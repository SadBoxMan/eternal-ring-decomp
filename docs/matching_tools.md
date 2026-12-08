# EE matching tools (ER-015)

Written Thu 19 Nov 2026 by ER-015 (Opus 5.5, medium). Tools for matching one function at a time on this game's
toolchain (ee-gcc 2.9-ee-991111, `-O2 -G8 -fstrict-aliasing -fno-edge-lcm` since ER-264's ruling 3.25, patched ee-as `-r2`; `docs/decomp_recipes.md` 1).
All run natively from PowerShell with the repo's venv, in the main checkout or a worktree (`docs/build.md` 6). They
need a split and the unstripped build (`build/SLUS_200.15.syms.elf`): any `make regress` leaves both.

A masked compare is a working aid, never proof (ruling `docs/decomp_recipes.md` 3.1). **The proof is the function
placed in `src/` and `make regress` green.**

| Tool | Job |
|---|---|
| `tools/cmpfunc.py` | compile C with the build's settings, compare functions with the original, report differences and relocations |
| `tools/place.py` | swap a function's `INCLUDE_ASM` line for C in the right `src/` file, and back; extract a placed function to a scratch file |
| `tools/clones.py` | list a function's strict clone family (`tools/census.py` keys) and try its placed C on every member |
| `tools/eematch.py` | the shared code (Makefile settings, compile, object reader, compare, report) |
| m2c (`mipsee` target) | first drafts from splat's asm (section 5); not in this repo, run from Twinblade's copy |
| `tools/m2c_bulk.py` | m2c in bulk (ER-050): draft, clean, compile and compare many functions, per-function result table (section 6) |
| `tools/ordersearch.py` | register-blind score and diff; statement-order search (permute, hill-climb, switch cases, declarations, groups); gcc scheduler dumps (ER-117, section 8) |

## 1. The loop

```
.venv\Scripts\python.exe -E -s "C:\Users\lukea\Claude\Projects\Project Twinblade\tools\m2c\m2c.py" -t mipsee-gcc-c asm\nonmatchings\text_001000C0\func_00131090.s
#   write build\scratch_in\func_00131090.c: #include "common.h", the externs, the function
.venv\Scripts\python.exe -I tools/cmpfunc.py build/scratch_in/func_00131090.c
#   edit until MATCH
.venv\Scripts\python.exe -I tools/place.py c func_00131090 build/scratch_in/func_00131090.c
.venv\Scripts\python.exe -I tools/regress.py
```

`build/scratch_in/` is gitignored (under `build/`), so scratch files never reach git. If regress fails, put the asm
back with `tools/place.py asm func_X`.

## 2. `tools/cmpfunc.py`

```
python -I tools/cmpfunc.py <file.c> [func ...] [--addr 0x...] [--full] [--context N] [--cflags "..."]
```

- **A scratch file** (anywhere outside `src/`) is compiled with exactly the Makefile's `CC`, `CFLAGS`, `CPPFLAGS`
  and `AS` / `ASFLAGS` (read through `make --eval`, so a flag change in the Makefile reaches the tool at once) into
  `build/scratch/`. With no names, every `func_XXXXXXXX` in it is compared.
- **A `src/` file** is built with the real rule (`make build/src/<file>.o`); name the function(s).
- **Per-file flags (ER-205, Tue 24 Nov 2026).** A scratch compile uses the `CFLAGS` of the function's home `src/`
  file, so a Makefile target-specific line (`$(BUILD)/src/text_001CA8D8.s: CFLAGS += -fedge-lcm`, ruling 3.21)
  reaches scratch copies with no flag given. The home is the `src/*.c` file that defines each function the scratch
  file defines, or pulls it in with `INCLUDE_ASM`; the flags are asked of make itself (`CFLAGS` as it applies to
  `build/src/<home>.s`), so there is no second list in Python. A scratch file with no known function gets the global
  `CFLAGS`; one holding functions from files with different flags is refused (split it). The same applies to
  `ordersearch.py` (every mode, `dump` included) and `m2c_bulk.py`'s compiles (`eematch.scratch_cflags`). A `src/`
  file compiled with `--cflags` now keeps its own flags too (before, it fell back to the global ones). `--cflags`
  still comes last on the gcc line, so it overrides (`--cflags=-fno-edge-lcm` turns the edge LCM back off). ER-192's
  wrapper `C:\rs\wt\er192_runs\os_elcm.py` (ordersearch with `-fedge-lcm` added) is no longer needed. Proofs:
  func_001CA9A8 as a scratch copy (the file's types and externs plus the function) MATCH through cmpfunc and
  `ordersearch score` with no flag (DIFF, 43 words, with the tools before ER-205 and with `--cflags=-fno-edge-lcm`);
  a whole-file scratch copy of `text_0014C840.c` gives a byte-identical cmpfunc report before and after (30 MATCH).
- **Per-file compiler and assembler (ER-401, Tue 8 Dec 2026).** The same question to make also brings back `GCC_DIR`, `CC`, `AS` and the other
  flags of the home file (`eematch.file_settings` / `scratch_settings`), so a scratch copy of a function of Sony's nine libraries is built
  with their own pair (ruling 3.61) and everything else with the game's. A script that runs gcc itself must take these from
  `eematch.scratch_settings(file)` (or `file_settings("src/sdk/libdma.c")`), not from `eematch.settings()`, which is the game's; older scratch
  scorers under `C:\rs\wt` do not. Proof: func_001D4A68 and func_001D46E0 (libdma) as scratch copies MATCH; 2 words off with the tools before.
- `--addr` for a function not named after its address; `--full` prints every word with its relocation note;
  `--cflags` adds gcc flags to a scratch compile (experiments only: a flag in the build needs a ruling; a value
  starting with `-` needs the `=` form, `--cflags=-fno-edge-lcm`).
- Exit 0 = every compared function matches, 1 = a difference, 2 = compile error (gcc's message is printed).

**What it compares.** Our function's bytes (size from the symbol, trailing alignment zeros dropped) against the
original at its address, for the length of the game's function (its size from the syms ELF, so a length difference
shows). Words without a relocation must be equal. Where a relocation applies, the fixed part of the instruction
must be equal and the game's target is resolved and checked:

| Relocation | Check |
|---|---|
| `R_MIPS_26` (`jal`, `j`) | the game's target equals the symbol's address (`func_` / `D_` name, or a name of the syms ELF) |
| `R_MIPS_HI16` + `R_MIPS_LO16` | the game's `%hi` / `%lo` pair gives the symbol's address plus our addend. A `%lo` with no `lui` of its symbol pending before it (a `lui` shared between branches, `func_0014DDD8` +0x94) is paired with the last `HI16` of the same symbol seen, else the first one anywhere in the function; the note says "shares the HI16 at +0x..." (ER-065; before it, "no HI16 before it" and a false DIFF) |
| `R_MIPS_GPREL16` | `_gp` (0x00360B70) plus the game's offset equals the symbol's address (`.sdata` / `.data` symbols of an owned run are found by name in our object) |
| `R_MIPS_LITERAL` (`.lit4`) | the game's literal word has the same value as ours; its place in `.lit4` is judged by `make regress` |
| section-relative `.rodata` (jump tables, strings) | not checkable here; listed under "not checkable" with the game's address |

**Report.** `MATCH` or `DIFF` with the first difference and the count, then ours | game side by side in R5900
disassembly (rabbitizer), `!!` on each differing word, and a note under each relocation. Example (a wrong offset):

```
DIFF   func_0014D918 at 0x0014d918: ours 0x18 bytes, game 0x18: first difference at +0x8, 1 word(s) differ
     +0004  8c830130 lw          $v1, 0x130($a0)        | 8c830130 lw          $v1, 0x130($a0)
  !! +0008  c4410098 lwc1        $f1, 0x98($v0)         | c4410094 lwc1        $f1, 0x94($v0)
```

Checked (ER-015): every placed function tried (`func_0014D918`, `func_0014F618`, `func_00150818`, `func_001115E0`,
`func_0014A948`) reports MATCH with the jal, `%hi` / `%lo`, `$gp` and `.lit4` checks all ok; a deliberate wrong
offset is reported at the right word.

**Parallel runs (ER-321, recipes 2.83; line added by ER-330):** a scratch compile writes `build/scratch/<stem>.s` / `.o` in the scoring root, so two runs whose files share a stem read each other's objects and can report false MATCHes: give every parallel scratch file a unique stem (the function's address in it). A clean `regress` deletes `build/`, so score in a separate worktree while a regress may run.

## 3. `tools/place.py`

```
python -I tools/place.py c   func_X scratch.c [--dry-run]   INCLUDE_ASM line -> the C of scratch.c
python -I tools/place.py asm func_X [--dry-run]             C definition -> INCLUDE_ASM line (folder from the file)
python -I tools/place.py extract func_X [-o out.c]          placed C (+ the extern lines it names) -> scratch file
python -I tools/place.py where func_X                        which src/ file and line, C or asm
```

- `c` drops the scratch file's `#include` lines and any single-line declaration (extern, prototype, typedef at
  brace depth 0, ending in `;`) that the target file already has **above** the insertion point, and puts the rest
  (declarations, comments, the definition) where the `INCLUDE_ASM` line was. A declaration the file has only
  **below** is moved up (see 3.1). Comment lines are never dropped. The scratch file must define that function and
  no other.
- `asm` removes the definition and the comment directly above it; extern lines above stay and are listed (other
  functions may use them).
- Files are written with LF. The tool edits text only: run `make regress` afterwards.
- Checked (ER-015): `extract`, `asm`, `c` round trip on four placed functions (with comments and externs) leaves
  `src/` byte-identical (`git status` clean).

### 3.1 ER-065 fixes (Sun 22 Nov 2026)

- **Extern below the insertion point (6.3, `D_001FFB06`, `func_00145760`, `func_0012FB48`).** `place.py c` counted a
  line as already present when it was anywhere in the file. Now only a copy **above** the insertion point counts; a
  declaration whose only copy is below is written above the new function and its lower copy is deleted (one
  declaration, nothing lost, every function in between still sees it). Checked on a scratch file for
  `src/text_0014A968.c` (extern `func_0014B0D8`, whose file copy is below `func_0014A968`'s `INCLUDE_ASM`): the old
  tool dropped the line, the new one writes it above and removes the lower copy.
- **Comment lines (ER-063).** The old filter dropped any scratch line equal to a line elsewhere in the file unless it
  started with `/*` or `*`: a `//` comment, or the body line of a multi-line `/* */` comment, that matched another
  comment was lost (the old tool left `/* multi` without its closing line: an unterminated comment, so the definition below it was swallowed). Now only a single-line
  declaration at brace depth 0 is deduplicated (found with the same comment / string blanking as the definition
  finder); nothing inside a comment or a struct / initialiser body is.
- **Round trip.** `extract`, `asm`, `c` on `func_0014DDD8`, `func_0014D918`, `func_0012FB48`, `func_0014FF38`,
  `func_00145238` leaves `src/` byte-identical (`git diff` empty). A moved extern is the one thing `asm` does not
  undo (extern lines stay by design), so place-then-unplace of a function whose extern was moved leaves the
  declaration in its new place above the function.

Data: a function whose `.rodata` splat migrated (jump tables, strings used by one function) needs nothing more: the
migrated copy lived in the function's asm file and the C emits its own (`docs/decomp_recipes.md` 2.5). A standalone
`INCLUDE_RODATA` symbol the function takes over is still dropped by hand (`docs/build.md` 3.2).

## 4. `tools/clones.py`

```
python -I tools/clones.py func_X                  the strict family: members, size, census category, src/ file
python -I tools/clones.py func_X --try            retarget func_X's placed C to each member, compile, compare
python -I tools/clones.py func_X --try --place    also place every member that matched (then make regress)
python -I tools/clones.py --matched               families with a placed member and members still in asm
```

Strict key (`tools/census.py`): the instruction words with address parts masked, so a family is the same code
calling other functions or using other globals. `--try` compiles the placed function once, reads its relocations and,
for each member, the game's words at the same offsets: each `jal` / `j` target, `%hi` / `%lo` address and `$gp`
address names the member's symbol (a real symbol of the build at that address, else `func_` / `D_` + address).
Those names replace the original's as whole words in the C text (externs included), the function is renamed, and the
result is compiled and compared. A different `.lit4` value, a section-relative access or two names for one symbol are
reported (edit by hand). Output: `build/scratch_in/clones/<member>.c`. The census is refreshed on each run (1.5 s;
`--no-refresh` to skip).

Checked (ER-015, Thu 19 Nov 2026; masked compares, nothing placed but the proof function):

| Family | Members | Result |
|---|---|---|
| `func_0014A940` (`j func`, 8 bytes) | 20 (1 C) | **19 of 19 asm members MATCH** with retargeted C (callee renamed, e.g. `func_0014FE10 -> func_0012EEB0`) |
| `func_00150810` (a sibling call with a `$gp` float argument) | 2 (1 C) | `func_00153CC0` **MATCH** (`func_0012FA18 -> func_00130B60`, `D_0035BF20 -> D_0035C068`) |

These are the only two families with a placed member today (`--matched`); the tool is ready for each new match.
Note: the member's file may already declare a callee with another prototype (compile error at placement; fix the
extern), and the member inherits the original's comment (edit it: names and types stay Unconfirmed).

## 5. m2c on EE code (test, Thu 19 Nov 2026)

m2c is not in this repo. Twinblade's copy (`Project Twinblade\tools\m2c`, commit `708d2d2`, 16 Sep 2026) has a
**`mipsee` target** (`-t mipsee-gcc-c`, its `MipseeArch`). It runs natively with our venv's Python, no install:

```
.venv\Scripts\python.exe -E -s "C:\Users\lukea\Claude\Projects\Project Twinblade\tools\m2c\m2c.py" -t mipsee-gcc-c <asm file> [--context ctx.h]
```

(`-E -s`, not `-I`: under `-I` Python does not put the script's folder on the path and `import m2c` fails.) It reads
splat's `asm/nonmatchings/<file>/<func>.s` as they are (numeric registers, `glabel`, `li.s`, migrated jump tables).

Six game functions tried, one per kind (census picks):

| Function | Kind | m2c output |
|---|---|---|
| `func_00100E00` | integer, `$gp` globals, 5 calls, loop | usable draft (loop as `goto`, externs and `unk` struct fields) |
| `func_00131090` | jump table (`jr` on a register) | clean `switch`; **after one fix (the callee takes `arg0` as well, which the report's `$a1` showed) it matches** under cmpfunc (masked; not placed) |
| `func_001BBEB8` | MMI-flagged, `$gp`, calls | usable draft |
| `func_00113920` | 128-bit `lq` / `sq` copy loop | usable draft (`s128` type) |
| `func_00111480` | COP1 with square root | draft with one `M2C_ERROR`: rabbitizer writes `sqrt.s` as `c1 0xc0004`, which m2c does not know; it still finds the NaN check and the `sqrtf` fallback call (`func_001E42E0`) |
| `func_0010DFD0` | VU0 macro (`lqc2`, `vmulax`, ...) | every instruction `M2C_ERROR`: m2c has no COP2. Such code is inline `__asm__` by ruling (`docs/decomp_recipes.md` 3.3) |

Verdict: **useful for integer, MMI, 128-bit and COP1 code**; COP1 square roots need the one line by hand, VU0 macro
code is out of m2c's reach. Not tried: a `--context` header (Twinblade's bulk tools generate one), larger functions,
how often a raw draft matches (that is ER-016's measurement). ER-050 did these: section 6.

## 6. `tools/m2c_bulk.py` (ER-050, Sat 21 Nov 2026)

```
python -I tools/m2c_bulk.py --file text_00145120                 every INCLUDE_ASM function of src/text_00145120.c
python -I tools/m2c_bulk.py func_00145208 func_00145428          named functions
python -I tools/m2c_bulk.py --list picks.txt                     one name per line (# comments); --file / names mix
   [--ctx none|src|harvest] [--single] [--depth 2] [--rounds 4] [--par 4] [--label NAME] [--m2c DIR] [--timeout 120]
   [--plain]                                                     also write placeable plain C for each MATCH (6.2)
   [--tag ER-NNN]                                                task code for the plain comment (6.6)
   [--gcc-timeout 120] [--no-passthrough]                        gcc / ee-as kill time; skip the pass-through retry (6.6)
   [--no-slot-move] [--no-const]                                 skip the tail-j slot rewrite / the const variant (6.10)
   [--no-store-sort] [--no-ruling-314]                           skip the offset-order store variant / the ruling 3.14 variant (6.12)
   [--no-frame] [--no-packer] [--no-untouched] [--no-reg-bytes]  skip frame-sized locals / the packer order / the untouched-args
                                                                 retry / register byte arithmetic (6.18)
   [--store-limit 48]                                            most permuted store orders compiled per draft (6.18)
   [--no-narrow]                                                 skip the narrow-parameter variant (6.20)
   [--no-narrow-keep] [--no-rt-fix]                              narrowing only on a MATCH / m2c's own harvested return
                                                                 types (6.21)
   [--no-early-exit] [--no-s16-sign] [--no-game-ret]             skip the ER-188 draft fixes: early exit first, s16 sign
   [--no-stack-vec] [--no-global-base]                           test, the game's return type, stack vector, global
                                                                 base (6.22)
   [--no-while] [--no-untouched-draft] [--no-keep-words]         skip the while fix / the untouched-argument fix on the
                                                                 draft; ER-188's keep rule for the draft fixes (6.23)
   [--no-rodata-vec] [--no-extra-stores]                         skip the .rodata vector copy fix / the rescue of
                                                                 m2c's `/* extra? */` arguments (6.24)
   [--no-src-decls]                                              callee prototypes as before ER-291 (6.28)
   [--field-form cast|index|struct]                              spelling of M2C_FIELD when compiled (6.28; default cast)
python -I tools/sdata_consts.py [--all] [--names D_X ...]        census of the never-stored .sdata floats (6.10)
python -I tools/m2c_bulk.py --rerun-diffs build/m2c_bulk/<label> --chunk 8 --plain    an earlier run's same-size DIFFs in small lists (6.6)
```

**`make regress` deletes all of `build/`, `build/m2c_bulk/` included**: copy a run's folder out (e.g. to a scratch
folder outside the repo) before placing from it and running regress (ER-054 lost its first run that way).

Nothing goes into `src/`. Each run writes `build/m2c_bulk/<label>/` (gitignored: the drafts are game code; the
label defaults to the file names plus the context mode, and the run clears its own `asm/`, `c/`, `obj/`,
`harvest/` first): `results.md` (summary tables, then one row per function), `results.csv`, `results.json`, and
per function `c/<func>.c` (the kept draft, compilable as it stands), `c/<func>.m2c.txt` (m2c's raw output),
`c/<func>.diff.txt` (the cmpfunc-style report) or `c/<func>.err.txt` (gcc's message). A MATCH draft goes in with
`tools/place.py c func_X build/m2c_bulk/<label>/c/func_X.c` and `make regress` (the masked compare is a working
aid, not proof; ruling `docs/decomp_recipes.md` 3.1). The raw draft includes m2c's headers and uses its macros,
which the build does not have: place the `--plain` form instead (`c/func_X.plain.c`, 6.2).

**What it does for each function**

1. **Asm rewrites** (a copy in `asm/`; splat's files are untouched), each one instruction for one, so delay slots
   stay where they are:

   | splat / rabbitizer writes | m2c gets | Why |
   |---|---|---|
   | `li.s $fN, 1.5e+03` (a `.lit4` load; `tools/split.py` writes them so) | `lwc1 $fN, (M2CLIT_44BB8000)`; the cleaner puts the literal back as `1500.0f` (shortest decimal giving the same float32 bits) | m2c cannot parse `li.s`: **every function with a `.lit4` float failed** before (e.g. `func_00145120`, `func_00145578`, `func_00145760`) |
   | `c1 0xC0004` | `sqrt.s $f0, $f12` | rabbitizer's R5900 square root (COP1 S funct 4, source in the `ft` field, `fs` 0); other `c1` words are flagged, not rewritten |
   | `.word 0x46001064 # cvt.w.s $f1, $f2` | `cvt.w.s $f1, $f2` | rabbitizer prints the R5900 `cvt.w.s` as a word with the instruction in a comment (422 sites in 241 functions of the game's asm); m2c then saw an unset `$f1` ("second half of f64") |
   | `j func_X` with an instruction in its delay slot (ER-084) | `insn; j func_X; nop` (not for a `nop` slot or the stack pop `addiu $29, $29, N`, which m2c reads as the epilogue already; `--no-slot-move` turns it off) | m2c drops the delay slot of a tail `j`: func_001501D8's `daddu $a1, $zero, $zero` became `arg1`, func_00146EF0's `swc1` was left out (6.10). Safe: `j` reads no register |

2. **m2c** (`-t mipsee-gcc-c --valid-syntax`, run natively from the m2c folder, default Twinblade's copy) with a
   context header. `--ctx`:
   - `none`: no context;
   - `src`: the prototypes of the C functions in `src/` (definitions, then `extern` prototypes; a clash between
     files is reported and the first kept) and the `extern` data lines of `src/`;
   - `harvest` (default): `src` plus a signature for every target and its callees to `--depth` levels, inferred by
     m2c from each callee's own asm, **in rounds** (each round uses the previous round's signatures as context;
     stops when none change, at most `--rounds`). One round is not enough: a wrapper that passes its arguments on
     to its callee comes out as `(void)` until the callee's parameters are known (text_00145120: 193 signatures,
     changes per round 193, 65, 26, 7).
   The context always leaves out the function's own prototype; `s128` / `u128` are declared for m2c with
   `__attribute__((mode(TI)))` (a plain `s128 *` made the context fail to parse). A `src/` declaration whose type is
   a file-local typedef (a struct type such as ER-092's `G390`) is left out and listed: one such line made m2c refuse
   the whole context, and every run from 22 Nov 2026 17:04 to ER-130 fell back to `none` (6.12). The run checks the
   context once and prints a WARNING when m2c cannot parse it.

   **Return types from the game's call sites** (ER-175, 6.21; `--no-rt-fix`): after the last round, each harvested
   signature (never a `src/` prototype) whose return register class differs from what the game's callers show gets
   that class: `f32` when some call site reads `$f0` after the `jal` (and none `$v0`), `s32` when some reads `$v0`
   (and none `$f0`; a GPR type m2c gave, such as a pointer, is kept), `void` when no call site reads either and the
   callee itself writes neither in the 6 instructions before a `jr $ra` (epilogue restores skipped) or its delay
   slot, makes no call there and has no tail `j` (func_001C9B18, a `lq; sq` copy m2c typed `int`). Anything else
   (no direct call site, both read, or a callee that sets the register or ends in a call with no reader:
   func_0012E820, func_0012FAA8, recipes 2.36) keeps m2c's type. The scan reads the original ELF (function bounds
   from the build's symbols; ER-164's `rtscan.py` rules: a straight line of at most 24 instructions after the delay
   slot, stopping at a join, after a branch's delay slot or at the next call), 0.4 s for the whole game. The changes
   are listed in `rt_fix.txt` in the run folder.
3. **Fallback contexts.** Unless `--single`, each function is tried with `harvest`, then `harvest` without the
   harvested signatures that say `void` (a callee m2c thought returns nothing but whose `$v0` / `$f0` the caller
   uses: "Read from unset register"), then `src`, then `none`, until one matches; the best attempt is kept (match,
   compiles, fewest `M2C_ERROR`, nearest size, fewest differing words) and named in the Notes column. A function
   that calls (or names) a callee whose return type the call sites changed is tried first with `harvest, game
   return types`, then with m2c's own harvest and the rest as before (the caller may have seen m2c's type: recipes
   2.36, ruling 3.19), so no attempt of the old chain is lost (Notes: `return types from the game: func_X int ->
   void`, with `(not kept)` when another context won). With `--single` only the first is tried.
   **The draft's own prototypes** (ER-175): m2c writes a prototype into the draft for each callee the context does
   not declare (`M2C_UNK func_X(..);  /* extern */`, e.g. in the `none` and `src` attempts). Under each context, the
   draft is first compiled with those prototypes' return types from the call sites (same rules; Notes `draft
   prototypes with the game's return types: func_001C9B18 M2C_UNK -> void, ...`; context label `..., rt`), then as
   m2c wrote it; m2c runs once for both. When 2-4 prototypes change and that form does not match, each changed
   callee is also tried as m2c wrote it, the others changed (labels `..., rt0`, `rt1`, ...; Notes `(kept as m2c
   wrote: func_X)`): the caller may have seen m2c's type (ER-164's func_001C4838 matched with func_001C9B18 `void`
   and func_00101238 as m2c's `int`, ruling 3.19). Every form goes through the variants of step 6.

4. **Cleaning** into a scratch file: `#include "common.h"`, a generated `m2c_extra.h` (`f64`, `s128`, `u128`), m2c's
   own `m2c_macros.h` from the m2c folder (included by path, **never copied into this repo**: m2c is GPL-3), and the
   context prototypes. Then:
   - `extern M2C_UNK func_X;` (m2c declares a function whose address is taken as data) becomes
     `extern void func_X();`: under `-G8` a 4-byte extern is read `$gp`-relative, the game uses `lui` / `addiu`;
   - `extern T D_X;` that the asm reaches through `%hi` / `%lo` gets `__attribute__((section(".data")))`, which makes
     ee-gcc use `%hi` / `%lo` for it (checked on a scratch file). **A draft aid only**: a placed function uses the
     recipe form `extern T D_X[];` (`docs/decomp_recipes.md` 2.6); a section attribute in `src/` would need a ruling;
   - undeclared stack variables (`sp10`, a bare `sp` for a stack buffer m2c lost) are declared so the draft compiles,
     and listed in Notes (such drafts are unlikely to match);
   - `M2C_ERROR(...)` stays (m2c's header makes it `0`): counted, and the row's class says so;
   - **byte offsets** (ER-097, 6.10): m2c prints pointer + offset with the raw byte count (its `evaluate.py`
     `add_imm` / `handle_add_real`), which C scales by the pointer's element type. A `%hi` / `%lo` base in index
     arithmetic (`(arg0 * 0x2C8) + &D_X`, `&D_X + 0x252`) that the draft declares itself becomes `extern char D_X[];`
     (`&D_X` -> `D_X`, a read of its value -> `(*(T *)D_X)`); one that `src/` declares gets a `(char *)` cast on the
     operand instead. A parameter or local `T *v` (element size 2, 4 or 8 known) in `v += N;` / `v - N` steps by
     `N / sizeof(T)` elements (byte arithmetic through `char *` when N is not a multiple). Notes: `byte base: D_X`,
     `N pointer step(s) in elements`. A dereferenced sum with such a base (`*((arg0 * 0xC4C) + D_X)`) gets m2c's type
     back as `*(T *)(...)`; where m2c had none (`M2C_UNK`), the width of the function's only non-stack memory access
     in the asm, if it has exactly one (ER-114, func_001BCF48: `lhu` -> `u16`; Notes `byte base: D_X (deref as u16)`).
     **A register added to such a pointer** (ER-138; m2c's `handle_add_real` prints the raw register too): `v + i` /
     `v - i` / `i + v` with `i` a declared integer becomes `(T *)((char *)v + i)`; `v + (x * N)` / `v + (x << k)`
     becomes an element count when N is a multiple of `sizeof(T)` (`v + x` when equal), else the byte form. m2c's
     stack area `sp` counts as such a pointer (an `M2C_UNK` array: func_0012EAF8's `var_2 + sp`, a byte count, was
     scaled by 4). Notes: `N register offset(s) on a typed pointer in bytes`; `--no-reg-bytes` turns it off.

5. **Compile** with exactly the Makefile's `CC` / `CFLAGS` / `CPPFLAGS` / `AS` / `ASFLAGS` (`eematch.settings()`)
   into `obj/`, **compare** with `eematch.compare_function` (the cmpfunc check: relocation targets checked).
   (ER-224, 6.24) Before that, m2c's `*(void *)0x70000010` (a load from a literal address whose type m2c did not
   find, EE scratchpad in `text_001000C0`) is written `*(s32 *)0x70000010` (Notes: `N literal-address load(s) of type
   void as s32`). A draft that fails with "too many arguments" and holds m2c's `/* extra? */` arguments is rescued
   once (`--no-extra-stores`): each such call is matched by order to the game's `jal` of the same callee (only when
   the draft has as many calls to it as the asm has jals), and its n extras become `*(T *)((s8 *)sp + N) = v;` before
   the statement, N the n lowest offsets the game stores to N($sp) since the previous jal (delay slot included),
   below the draft's first named stack local, T from the store (`sw` s32, `swc1` f32, `sd` s64, `sh` s16, `sb` s8);
   where that does not fit, or the call sits in a loop test or after a `}`, the extras are dropped. Notes: `extra?
   arguments: N as stores into sp, M dropped` (`: still no compile` when the rescue did not compile either).

6. **Two shape variants** on a compiled draft that does not match, both from confirmed recipes
   (`docs/decomp_recipes.md` 2.1):
   - **return-wrapper**: ours shorter than the game's and the draft is `void f(..) { ...; g(..); }`: try
     `M2C_UNK f(..) { ...; return g(..); }`. A call whose value is returned gets a frame and `jal`, a void tail call
     a sibling `j`; m2c gives the void form when it cannot tell that `$v0` is passed on;
   - **frame-sized locals** (ER-147, before the store orders; `--no-frame`): when the draft has m2c's stack locals
     (`M2C_UNK sp[64]`, `spXX` variables), one array sized from the game's frame takes their place: `M2C_UNK
     sp[L / 4];` with L the offset of the lowest callee-saved register slot in the game's prologue (`sd` / `sw` /
     `sq` of `$s0`-`$s7`, `$fp`, `$ra`, `swc1` of `$f20`+, before the first jump or branch), or the whole frame when
     nothing is saved; `&spXX` -> `&sp[XX / 4]`, `spXX` -> `sp[XX / 4]` (another scalar type T: `(*(T *)&sp[XX / 4])`).
     Skipped when an `spXX` is an array or lies outside L. Kept when it matches or comes no further off (size, then
     words), and is then the draft the later variants start from (Notes: `locals sized from the game's frame (0xL
     bytes)`; the Plain column reminds to give the array the type the code reads: a part never read would be ruling
     3.13's unused local);
   - **packer order** (ER-151, `--no-packer`): every return / assignment right side and call argument that is a run
     of 3 or more ORed terms, each reading a parameter, is written as the flat list in parameter order (`a1 | a2 <<
     k2 | ...`, recipes 2.31); terms without a parameter, or an operator weaker than `|` outside parentheses, leave
     the expression alone. Kept as the frame fix is (Notes: `OR terms in parameter order (packer)`);
   - **ER-188 draft fixes** (6.22; ER-217's in 6.23), after the packer, in this order, each kept when it matches or
     comes closer (ER-217's rule, `--no-keep-words` for ER-188's: no farther in size and in words and nearer in one,
     or reaching the game's size from a size difference; then the base of everything below; when nothing below
     matches, the variants kept only on a MATCH run again from each earlier state, so no match is lost: Notes `draft
     fix dropped: ...`):
     **.rodata vector copy** (ER-224, `--no-rodata-vec`, 6.24: m2c's halves `spN = M2C_FIELD(&D_x, s64 *, 0);` /
     `sp<N+8> = M2C_FIELD(&D_x, s64 *, 8);`, the frame array's `(*(s64 *)&sp[k]) = ...` and the rescue's
     `*(s64 *)((s8 *)sp + N) = ...`, for an `INCLUDE_RODATA` D_x, -> one struct copy `spN = D_x;` with
     `extern const Vec4 D_x;` and the target file's own vector typedef (`Vec4` in `text_001000C0`, `Vec4A` in
     `text_00150878`; else `Vec4`, Unofficial, ruling 3.15); a second candidate as initializers when every copy is a
     named local at the top of the body; recipes 2.49 / 2.52),
     **while loop** (ER-217, `--no-while`: m2c's `if (c) { do { .. } while (c); }`, the if-block holding only the
     loop and both tests the same text, -> `while (c) { .. }`; kept also when exactly as far off, since the global
     base may need it), **early exit first** (only where the game has more forward branch-likelies than our build; `if (c) { ..; return
     X; } return Y;` at the end of the body -> `if (!c) { return Y; } ..; return X;`, up to 3 levels, a void
     function's last `if` -> `if (!c) { return; }`; recipes 2.43), **s16 sign test** (`t = x - 1; x = t; if (t &
     0x8000)` -> `if (--x < 0)` on an `s16`, else `(s16) t < 0`; recipes 2.46), **the game's return type** (a `void`
     draft ending in a call, where the game's callers read `$v0` / `$f0`: `return g(..);` typed `f32` / `s32`, the
     callee's prototype retyped too when it differs; recipes 2.42), **stack vector** (where the game moves floats
     through its stack locals: m2c's `sp` array typed `f32`; a call passing `sp` and then 1-4 values becomes the
     stores `sp[i] = v;` and the call with `sp` last, the callee cut after it as `f32 *`; recipes 2.46),
     **untouched arguments on the draft** (ER-217, `--no-untouched-draft`: a call whose arguments sit d registers
     higher in the game than in our build gets the function's own first d integer parameters first, added as `s32
     argN` when the function lacks them, and the callee d leading `s32`), **global base** (`M2C_FIELD(D_x, T *, off)`
     through `T *gb0 = (T *)D_x;` and `gb0[off / size]`, each access type in turn and same-size fields unified; the
     global's extern, in the draft or (ER-217) in its prototypes header, as `extern T D_x[];`; recipes 2.45);
   - **store order**: same size as the game's: first (ER-124) each run of 2 or more consecutive
     `M2C_FIELD(base, T *, off) = rhs;` lines at one indentation (inside blocks too; ER-138: also `*p = x;` at offset
     0 and `p[N] = x;` at N times the element size, for a parameter, local or `extern T D_X[];` of known element type)
     sorted by offset, in three modes (offset order, bytes last, bytes first; runs that read a field they write, or
     `*p` / `p[N]` of a pointer they store through, or call a function are left alone); then (ER-160) for runs made of
     2-3 sub-runs of one field type, each sub-run sorted or left as it is, every combination (at most 7: func_001359C0
     sorts its five function pointers and keeps its two floats as they are); then the other orders of each run of 2 or
     more plain assignments at one indentation (ER-147: inside if-blocks and loops too, as func_0012FF78; every order
     up to 4 statements, else reversed; at most 24 per run and `--store-limit` (48) per draft); kept only on a MATCH
     (Notes: `store order by offset (asc)` / `(by type)` / `store order permuted`);
   - **narrow parameters** (ER-172, 6.20; `--no-narrow`): where the game narrows an argument register (`$a0`-`$t3`)
     before writing it and before its first jump or branch (`andi $d, $aN, 0xFFFF` -> `u16`, `0xFF` -> `u8`; `sll $d,
     $aN, 16` then `sra` / `srl $e, $d, 16` -> `s16` / `u16`, by 24 -> `s8` / `u8`; recipes 2.18: a `u16` parameter is
     narrowed once on entry), the draft's parameter `argN` of another integer type gets that type, and m2c's narrowings
     of it in the body (`argN & 0xFFFF` / `0xFF`, `(u16) argN`, the shift pair; a bare one only as a whole operand)
     become plain `argN`; then the store orders of that form (at most `--store-limit`). Tried on a draft that does not
     match yet (after the frame and packer fixes). Kept on a MATCH (Notes: `narrow parameter: arg1 u16`) or (ER-180,
     6.21; `--no-narrow-keep` turns it off) when its best form is closer than the draft (size difference, then
     differing words, strictly less): the variants below (store orders, ruling 3.14, const floats) then start from
     it (Notes: `narrow parameter kept, closer: arg2 u16, ... (27 -> 1 words)`); if none of them matches, they run
     again from the draft as it was before the narrowing, and a match there wins (Notes: `narrow parameter dropped:
     a later variant matches without it`). Otherwise `narrow parameter tried (arg1 u16), no match (best: ...)` and
     the variants start from the draft as it was;
   - **ruling 3.14** (ER-121): when our build of the draft has a sibling `j` (read from the compiled `.s`) and the
     game's function has no `j` out of itself, `(void)&arg0; /* ruling 3.14 */` after the declarations (the first
     parameter), then (ER-138) the same with each of the first 3 locals declared at the top of the body (8- and 16-bit
     locals skipped: ER-100 found such a local goes to the stack), each followed by the store orders of that form (at
     most `--store-limit` in all); kept only on a MATCH (Notes: `ruling 3.14 (void)&g`, else `ruling 3.14 tried (arg0,
     g, ...), no match (best: ...)`; the Plain column says the ruling is used, for the list in recipes 3.14);
   - **const floats** (ER-101, 6.10): the draft compiled again with every `.sdata` float it reads that
     `tools/sdata_consts.py` finds never stored declared `extern const` (also in its prototypes header), then the
     store orders of that form; kept only on a MATCH (Notes: `const floats: D_X ...`). `--plain` declares those
     `extern const` and says in the Plain column when the target file declares one without `const`.

7. **Retries with a widened callee** (after the context fallbacks of step 3, on drafts that do not match):
   - **pass-through** (ER-066, 6.7; `--no-passthrough`): a same-size draft whose call arguments sit one register
     higher in the game is drafted again with the callee's prototype widened by a leading `void *`;
   - **untouched argument registers** (ER-147, `--no-untouched`): from the game's asm, the calls (before the first
     `jal`) to which the function hands an argument register (`$a0`-`$t3`) it never wrote and which the callee's own
     asm reads (a straight scan, one level of the callee's own callees); each such callee is widened with trailing
     `s32` parameters up to the highest register it reads (a `void` return becomes `M2C_UNK`: such wrappers often
     return the callee's value, and `return g(..)` does not compile against a void `g`), and the two best compiled
     attempts are drafted again. m2c drops the argument when the callee's context prototype is too short (a narrow
     `src/` prototype wins over the harvested one). A non-matching retry is kept when it is closer (Notes:
     `untouched-args retry: <prototype>`); `--plain` flags a file line narrower than the widened one, as for the
     pass-through retry. Floating-point arguments (`$f12`+) are not looked at.

8. **`--plain` declaration checks** (6.12, ER-160): the target file's own declaration of the function counts in
   either form, `extern T f(..);` or a plain prototype line `T f(..);` (func_0013E818's `void func_0013E818(void *);`
   was missed before: the plain file compiled, the placed file did not). When the plain drafts of one file declare a
   name in different ways (`extern s32 D_0035C554;` against `extern void *D_0035C554;` in text_001CB528), each form in
   turn (the most used first) is put into the other drafts, which are compiled again; the first form every draft
   matches with is written into all of them (Plain column: `one declaration for the file: ...`), else each such row
   names the clash. ER-188: a callee the target file declares only below the function's `INCLUDE_ASM` line is
   named in the Plain column (`the file declares func_X only below this function`): `place.py` keeps the file's line
   and drops the plain file's, so the placed call would be unprototyped (a float argument passed as a double,
   recipes 2.45); put a prototype above the function first.

Columns of the table: function, file, address, instructions and size band (`tools/census.py` bands), m2c gave a
draft, draft compiles, exact match, differing words, sizes, class (MATCH / diff / compile error / m2c failed /
M2C_ERROR in draft) with detail (the diff's kind: size +-N instructions, same instructions with other operands
(registers, offsets), same instructions in another order (scheduling), different instructions), flags from the asm
(`div/sqrt (ER-034)`, `VU0`, `jump table`, unknown `c1` words), notes (cleaning and variant used, context kept).
Speed at `--par 4`, all fallbacks and the harvest rounds included: 148 functions in 102 s (68 s for 100, 34 s for 48).

### 6.1 First runs (Sat 21 Nov 2026; masked compares, nothing placed)

**`src/text_00145120.c`** (100 asm functions, 3 to 255 instructions; game code; 14 with `div.s` / square root, 5
with a jump table):

| Mode | Drafts | Compile | MATCH |
|---|---|---|---|
| `--ctx none` (m2c alone, with the asm rewrites, cleaning and variants) | 100 | 93 | 19 |
| `--ctx src` (falls back to none) | 100 | 97 | 23 |
| `--ctx harvest --single` | 100 | 99 | 29 |
| `--ctx harvest` (all fallbacks; the default) | 100 | 100 | **32** |

4 of the 32 are members of `func_0014A940`'s clone family (`j func`), which ER-049 places by clone anyway.

**`src/text_0014A968.c`** (48 asm functions): default mode, 48 compile, **22 match**.

Both files together (148 functions, default mode):

| Result | Functions | Note |
|---|---|---|
| MATCH | 54 (36%) | 48 with the full harvest context, 6 with void returns left out; 9 use `.lit4` literals, 7 the return-wrapper form, 6 a permuted store order, 5 a function-address extern, 3 a `%hi` / `%lo` data extern |
| size differs | 49 | mostly medium and large functions: m2c's control flow and temporaries differ from the original's (not analysed one by one) |
| has `div.s` / `sqrt.s` | 15 | none can match until ER-034 (two `nop`s before each in the game, none from our gcc) |
| same size, order differs (scheduling) | 8 | permuter / hand work |
| same size, 1-2 words differ | 7 | the nearest misses: hand work first |
| same size, different instructions | 7 | |
| same size, operands differ (register allocation, offsets) | 6 | |
| `M2C_ERROR` left in the draft | 2 | |

| Band | Functions | MATCH |
|---|---|---|
| 3-8 | 23 | 17 |
| 9-16 | 17 | 13 |
| 17-32 | 29 | 19 |
| 33-64 | 33 | 4 |
| 65-128 | 36 | 1 |
| 129-256 | 10 | 0 |

So **up to 32 instructions, 49 of 69 drafts match as drafted (71%)**; from 33 instructions on, 5 of 79 (6%).

Failure kinds seen on reading single diffs (examples, not counted over all rows; Unconfirmed as classes):
- a store in the delay slot of a tail `j` that m2c left out (`func_00146EF0`: the game's `swc1 $f1, 0x54($a0)` after
  `j func_0012B238` is missing from the draft);
- wrappers that m2c gives the wrong return shape (fixed by the return-wrapper variant where the callee's type allows);
- store order and the registers of address loads (`func_001464A8`, `func_00146FE0`: same instructions, the
  `lui` / `addiu` pairs in another order and registers).

### 6.2 `--plain` and the first bulk placement (ER-054, Sun 22 Nov 2026)

With `--plain`, after the run every MATCH draft is turned into a file `tools/place.py c` takes as it stands,
`c/<func>.plain.c`, which is **compiled and compared again** (Plain column of the table; only a plain MATCH is meant
for placing):

| Draft (m2c `--valid-syntax`) | Plain form |
|---|---|
| m2c's headers, `m2c_extra.h`, the context header | `#include "common.h"` only |
| `M2C_FIELD(e, T *, off)` | `*(T *)((char *)e + off)` (m2c's macro uses `s8 *`: same arithmetic); offset 0 -> `*(T *)e`; `&M2C_FIELD(..)` -> the pointer; parentheses only before a postfix operator |
| `M2C_UNK`, `M2C_UNK8/16/32/64`, `f64` | `s32`, `s8` / `s16` / `s32` / `s64`, `double` |
| `extern T D_X __attribute__((section(".data")));` (the draft aid for `%hi` / `%lo`) | `extern T D_X[];` (recipe 2.6), `D_X` -> `D_X[0]`, `&D_X` -> `D_X` |
| `T func_X(..); /* extern */` | `extern T func_X(..);` |

Declarations: one `extern` line per function / symbol the body names, taken in this order from (1) the target
`src/` file's own extern lines or C definitions, so `place.py` drops lines the file already has and the new function
agrees with the file; (2) the run's own matched functions (their final signature, e.g. after the return-wrapper
variant); (3) the draft's own extern lines; (4) the prototypes header it was compiled with. Skipped (listed in the
Plain column): another `M2C_` macro left (`M2C_ERROR`, `M2C_BITWISE`, ...), `s128` / `u128` (`common.h` has none).
At the end the tool lists names that two plain drafts of one file declare differently (they clash when both are
placed). The comment above each function: `ER-054: drafted with m2c (tools/m2c_bulk.py --plain); names, types and
offsets are Unconfirmed readings.` Left as m2c wrote it: arithmetic on `void *` (a GNU extension ee-gcc accepts),
`temp_` / `arg` / `sp` names, m2c's own casts.

**First placement** (default context, `--plain`; five files, 241 asm functions; nothing compiler-steering added).
Every file placed, then `make regress` (-j4): **78 functions placed, all green** (3,606 match, SHA-1 unchanged),
5,460 bytes.

| File | Asm functions tried | Masked MATCH | Plain MATCH | Placed (regress green) | Same size, 1-2 words differ (all matched by ER-062, 6.3) | Place + regress |
|---|---|---|---|---|---|---|
| `text_00145120` | 96 | 27 | 25 | 25 | 4 (`func_00145238`, `func_00145248`, `func_00148B00`, `func_0014A8B0`) | 46 s + one fix + 43 s |
| `text_0014A968` | 48 | 22 | 19 | 19 | 2 (`func_0014B420`, `func_0014C620`) | 45 s |
| `text_0014C840` | 26 | 8 | 8 | 8 | 1 (`func_0014D380`) | 49 s |
| `text_0014D930` | 16 | 7 | 6 | 6 | 1 (`func_0014DDD8`) | 51 s |
| `text_0014E2E8` | 55 | 21 | 20 | 20 | 3 (`func_0014FF38`, `func_0014FF58`, `func_001501D8`) | 44 s + one fix + 45 s |
| **All** | **241** | **85** | **78** | **78** | 11 | bulk run 3 min 22 s (0.84 s per function, par 4) |

Two placements needed declarations aligned by hand (the build failed with conflicting types; fixed, compared with
`cmpfunc` on the `src/` file, then regress green): `func_001507B8` (m2c left out the argument that passes through
in `$a0` to `func_00131088`, whose file prototype takes it; written `func_00131088(arg0) == (s32) func_00150350`
as `func_0014F210` does, `arg0` as `void *`, and the caller's extern changed to match) and `func_00149920` (two
drafts guessed `func_0012F8C8` differently; the `s32` one that `func_00147850` uses kept, the other dropped).

Not placed (masked MATCH, plain form failed; all still `INCLUDE_ASM`):

| Function | File | Cause |
|---|---|---|
| `func_001462D8` | `text_00145120` | `s128` in the draft (no 128-bit type in `common.h`) |
| `func_001492D0` | `text_00145120` | calls `func_0012B238` with arguments; the file declares it `(void)` (ER-049's clone prototype) |
| `func_0014FE10` | `text_0014E2E8` | the file's extern for it is `void func_0014FE10(void)` (ER-049), the draft's definition differs |
| `func_0014B3A0`, `func_0014B3E0`, `func_0014B4C8` | `text_0014A968` | `func_0014BC88` (placed, its own draft has 1 parameter) is called with 2 |
| `func_0014E120` | `text_0014D930` | `func_0014E2C8` (an ER-049 clone, `(void)`) is called with arguments |

All seven are declaration clashes, not code differences: the clone prototypes `(void)` of ER-049 and m2c's
parameter count for a pass-through callee. Skipped by nature: 22 functions with `div.s` / `sqrt.s` (ER-034; none
matched as drafts); no VU0 inline asm in these five files.

### 6.3 The 11 near misses by hand (ER-062, Sun 22 Nov 2026)

All 11 same-size near misses of 6.2 are placed (commit `a751ee2`), `make regress` (-j4) green after each placement:
708 bytes, nothing parked, nothing compiler-steering. Drafts from `m2c_bulk.py --plain` run on the 11 names only
(label `er062`, default `harvest` context, 8 s).

| Function | File | What it took |
|---|---|---|
| `func_00148B00`, `func_0014A8B0` | `text_00145120` | nothing: plain MATCH in the small run (DIFF in ER-054's file-wide run) |
| `func_0014FF38`, `func_0014FF58` | `text_0014E2E8` | nothing: plain MATCH in the small run (return-wrapper form) |
| `func_00145238`, `func_00145248` | `text_00145120` | `func_00130FE0(arg0, func_X)`: m2c dropped the pass-through `$a0` |
| `func_0014C620` | `text_0014A968` | `func_0012FD10(arg0, 0xA6, 2, 5)`: m2c dropped `$a0` and read the constant `5` as a parameter |
| `func_001501D8` | `text_0014E2E8` | `func_0012FB48(arg0, 0)` (pass-through `$a0`) |
| `func_0014D380` | `text_0014C840` | `func_0014D8F8(arg0, (s32) func_0014D3F0)` (pass-through `$a0`, written as `func_0014CC68` calls it) |
| `func_0014B420` | `text_0014A968` | `x6C > x74` instead of `x74 < x6C`: the game loads `+0x6C` first (recipes 2.7) |
| `func_0014DDD8` | `text_0014D930` | the plain draft as it stood; the one flagged word is a cmpfunc limit (below) |

**Why the small run matched 4 more.** ER-054's run gave `func_00148B00`, `func_0014A8B0`, `func_0014FF38` and
`func_0014FF58` as DIFF; the run on 11 names gave plain MATCHes with the same tool. The harvested signatures differ
between the two runs (they come from the callees m2c reaches from the targets); which signature made the difference
was not traced (Unconfirmed). Rerunning a file's remaining same-size DIFFs in small lists is cheap (8 s here).

**The pass-through signature.** A same-size DIFF where every argument sits one register higher in the game
(`lui $a1` / `addiu $a1` against our `$a0`) means the function passes its own `$a0` to the callee untouched, and
m2c left it out. Give the function a parameter and pass it (recipes 2.8, 2.10).

**Two tool limits met (both fixed by ER-065, Sun 22 Nov 2026: see 3.1; the text below is what was seen):**

- `place.py c` drops a scratch extern line that the target file already has, also when the file's copy is
  **below** the insertion point. The placed function then uses a name not yet declared: a build error for a data
  symbol (`D_001FFB06`) or a callee whose type conflicts (`func_00145760`), and **no message at all** for a `void`
  callee taken as an implicit declaration (`func_0012FB48`; the code still matched). Fix by hand: move the file's
  extern line above the new function (or add it there). Check after every placement that the scratch file's extern
  lines are above it.
- `cmpfunc` pairs an `R_MIPS_LO16` only with an `R_MIPS_HI16` that comes before it. When two branches share one
  `lui` (`func_0014DDD8`: the `lui $v0, %hi(D_0035BEB0)` at +0x44 serves the `%lo` at +0x94 in another case), the
  `%lo` is reported "no HI16 before it" and counted as a difference although the instruction's fixed part is equal.
  `make regress` proved the function.

### 6.4 The files cut by ER-051 (ER-072, Sun 22 Nov 2026)

`--plain`, default context, the five files `text_001388E8`, `text_0013A410`, `text_0013B748`, `text_0013C510`,
`text_0013DBC0` (237 asm functions, 186 s at `--par 4`; label `er072`): 229 compile, **83 masked MATCH, 73 plain
MATCH**. All 73 placed (`make regress` green per file or file group); the other 10 masked MATCHes placed after aligning
declarations by hand (the file's own extern for the function was `(void)` / `(char *)` from an address-taking user, or
a pass-through callee argument m2c dropped; recipes 2.13). Two `place.py` extern-below cases met again (6.3) and
fixed by hand. 9 same-size near misses (1-2 words) left: `func_001390F8`, `func_00139AF8`, `func_0013CA60`,
`func_0013E678`, `func_0013E758`, `func_0013F258`, `func_0013F288`, `func_001431A0`, `func_001449D0`. 31 functions
carry `div.s` / `sqrt.s` flags. m2c drafts of two-table functions fail to compile ("multiple default labels"); the
hand versions are in recipes 2.13.

`cmpfunc` limit seen again: a `%lo` of a function address (`.text`-relative) whose `%hi` sits in another block is
"no HI16 before it" (8 functions here); all proven by `make regress`.

**Rerun (ER-078, Sun 22 Nov 2026; ee-as r3, `-fno-edge-lcm`).** `--plain --tag ER-078` over the same five files (148 asm
functions left, 141 harvested signatures, 145 s at `--par 4`, label `er078`): 141 compile, 3 masked MATCH, all placed
(func_00138BE0 after aligning the file's extern, func_001390F8, func_0013CA60 by the pass-through retry); 7 same-size
DIFFs of 1-2 words, all ER-072's near misses (`docs/decomp_recipes.md` 2.22 for the hand work).

### 6.5 `text_00150878` (ER-060 part 1, Sun 22 Nov 2026)

`--plain` over the whole file (1,448 `INCLUDE_ASM` functions; default `harvest` context, 1,628 harvested
signatures, par 4), with the ER-034 toolchain. **230 functions placed, 13,260 bytes, `make regress` (-j4) green after
each of five batches and on a clean split at the end** (commit `af8f897` for 229, then `func_001BEF18`); 1,448 ->
1,218 `INCLUDE_ASM`. Bands placed: 3-8 91, 9-16 54, 17-32 66, 33-64 18, 65-128 1; 6 with `div.s` / `sqrt.s`
(`func_001528E0`, `func_0015A228`, `func_0015C6C0`, `func_0015D7C0`, `func_00176FF8`, `func_001A5360`).

| Stage | Functions |
|---|---|
| m2c gave a draft | 1,447 (all but `func_00179B30`, below) |
| draft compiles | 1,068 |
| masked MATCH | 234 |
| plain MATCH | 230 |
| placed, regress green | 229 + `func_001BEF18` by hand = 230 |
| same size, 1-2 words differ (near misses, not tried) | 48 |
| same size, 3-8 / 9+ words differ | 71 / 116 |
| size differs | 598 |

Comment above each: `ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed
readings.` (the tool writes `ER-054:`; the tag was changed in the copied drafts, the tool is unchanged).

**Declarations aligned by hand** (two drafts of one file guessed a callee differently; build error "conflicting
types"; no code change, each proven by regress):

| Callee | Kept | Note |
|---|---|---|
| `func_0012B890` | `(void **, s32, s32, s32, s16, s32, f32)` (as `text_00145120`) | the other draft had `s32` for a constant argument |
| `func_0012C360` | `void *(void *, s32, s32, s32, void *)` | |
| `func_00153380` | `s32 (void *)` | value unused at both calls |
| `func_001132B0` | **`s32`** `(void *)` | a `void` prototype changed `func_001BE7E8`'s registers (`$v0` instead of `$v1`): see recipes 2.15 |
| `func_001CB808`, `func_001E9D08` | `extern s32 f();` (no prototype) | called with 2 / 3 and 2 / 4 integer or pointer arguments (variadic: Unconfirmed) |
| `func_00131088` | `(void *)`; `func_00156F80` passes `arg0` (pass-through, recipes 2.10) | the draft called it with none |
| `func_0014FE10` | `(void *, s32)`; `func_001546F8` takes `arg1` too and passes both | ER-049's `(void)` clone prototype again (ER-061) |

`func_001BEF18`: its draft called `func_001E9A10` by address, which ER-041 named `fptodp` (link error after the
merge). Written as plain C, the conversion as the argument of `extern void func_001BE0B0(void *, double);`
(recipes 2.10); placed, regress green.

**Not placed:**

| Function | Cause |
|---|---|
| `func_00179B30` | **cc1 loops for ever** on every draft context of it (killed by hand after 6,457 s and 27,150 s of CPU; the run then finished). `m2c_bulk.py` has no compile timeout (follow-up) |
| `func_00161568` | plain form: parse error |
| `func_001C46C8` | plain form: too many arguments (declaration clash) |
| `func_0017D290`, `func_001BF5B0` | plain form: `s128` (no 128-bit type in `common.h`) |
| `func_00177098` | VU0 (the file's only VU0 function); not a MATCH |
| 33 jump-table functions | none a MATCH as drafts |
| ER-041's seven: `func_00178C60` (size -351 instr), `func_001BB2C8`, `func_001BB750` (compile error: m2c's macro), `func_0015C0E0` (too many arguments), `func_0015BE00` (+1 instr), `func_00160CE0` (-9), `func_00189810` (-1) | rerun with the ER-041 names (label `er060b`): drafts call `dpadd` / `sqrtf` ... by name; need plain double C by hand (recipes 2.11) |

Near misses (same size, 1-2 words; not tried): func_00150A30 func_00153DA0 func_00154BD0 func_00157B08 func_00159830
func_0015D3E8 func_0015E628 func_0015E988 func_00163C68 func_00164220 func_00164C08 func_00164C50 func_00168328
func_00168358 func_00169480 func_001766E0 func_0017A2E0 func_0017CC28 func_0017D3E8 func_0017D6F0 func_001835E0
func_00189198 func_0018C730 func_0019BA90 func_0019C078 func_001AB480 func_001AED88 func_001AEF90 func_001AF2E8
func_001B42B0 func_001B4BE8 func_001B5E68 func_001B77B8 func_001BBD40 func_001BBEB8 func_001BCD68 func_001BCF48
func_001BE1E0 func_001BF260 func_001BFEB8 func_001C0570 func_001C1310 func_001C1580 func_001C4F68 func_001C4FF0
func_001C53D0 func_001C8920 func_001C8928.

**Time.** Bulk run 03:25-03:53 ET for 1,447 functions (about 1.2 s per function at par 4), then stalled on the
`cc1` loop until 13:17; placement and five regress rounds 13:22-13:25, full regress and commit gate after. The run's
folder holds 32,000 object files: copy only `results.*` and `c/` out of `build/` (copying all of it took minutes).

### 6.6 `text_001000C0` (ER-060 part 2, Sun 22 Nov 2026)

`--plain`, default context, `--par 4`, the whole file (525 asm functions, 623 s; label `er060b`), with a watchdog
beside it that kills any `cc1.exe` of the worktree running over 2 minutes (none was needed: no draft looped). Results:
525 drafts, 400 compile, **58 masked MATCH, 55 plain MATCH**. All 55 placed in two batches (28 + 27), `make regress`
(-j4) green after each; the other 3 masked MATCHes placed after aligning declarations by hand (third regress green):
**58 functions, 4,752 bytes**, nothing compiler-steering. The comment above each says `ER-060: drafted with m2c ...
Unconfirmed readings` (the tool writes `ER-054`; changed in the copies before placing, the tool is untouched).

| Function | What it took |
|---|---|
| `func_0012B6B0` | calls `func_0012BAE0` without setting `$f12`, and `func_0012BAE0` reads `$f12` (another draft, `func_0012F958`, passes a float there): given an `f32 fparg0` parameter passed through; same code (recipes 2.16) |
| `func_0012DA68` | uses `func_001314C8`'s `$f0`: `func_001314C8` / `func_00131508` (placed in batch 2 as `s32`, sibling `j func_001E3EC8`) and the file's `func_001E3EC8` extern made `f32`; same code |
| `func_00130758` | returns `func_001114E8`'s float as it is (no `cvt.w.s` in the game): `float func_00130758(void *)` |
| `func_00132CF8` | the file's extern was `void func_00132CF8(void)` (an address-taking user, recipes 2.10 / 2.13): changed to `(s8 *)`; three declarations moved above it |

`place.py`'s extern-below limit (6.3) met 3 times (`D_0035B8A0`, `D_0035B8A8`, and `func_00133290` / `func_00132E80` /
`func_00133098`); fixed by moving the file's line up. A small checker run after each batch (every `extern` line of a
placed draft must be declared above the placed definition) found the first two before the build; the third was a
plain prototype line (no `extern`), caught by the compile. No implicit declarations in the build log.

**Skipped:** the 14 functions recipes 2.11 / 2.12 park or leave for ER-069 / ER-070 / ER-071 / ER-073 (none was a
MATCH anyway), and the 29 VU0-flagged functions (none matched; they need inline asm, ruling 3.3).

**Left in asm (not placed):**

| Kind | Functions |
|---|---|
| same size, 1-2 words differ (rerun as a list of 18, label `er060c`: none matched, unlike ER-062's run; **all 18 placed by ER-081**, Sun 22 Nov 2026: a rerun with `-fno-edge-lcm` in small lists gave `func_00130CE0` by the pass-through retry, the other 17 by hand, recipes 2.18) | `func_00101238`, `func_00103E30`, `func_0010CAF0` (div), `func_00111660`, `func_00129ED8`, `func_0012A140`, `func_0012B238`, `func_0012C778`, `func_0012F838`, `func_0012F870`, `func_00130A88`, `func_00130AD0`, `func_00130CE0`, `func_00130FE0`, `func_00131000`, `func_001320B8`, `func_001321D8`, `func_001328D8` |
| same size, 3-8 words differ | 33 |
| same size, 9+ words differ | 53 |
| size differs | 238 |
| compile error (mostly harvested signatures: `void value not ignored` 32, too few / many arguments 35, `invalid use of void expression` 18) | 125 (13 of them with `M2C_ERROR`) |

The run's `results.md` / `.csv` (game code: not in git) are in the scratch folder of the ER-060 part 2 session only.

### 6.7 Timeout, pass-through retry, small lists; the rerun of three ER-054 files (ER-066 + ER-079, ER-064, Sun 22 Nov 2026)

**Tool changes (ER-066, with ER-079 folded in):**

| Change | What it does | Checked on |
|---|---|---|
| **gcc / ee-as timeout** (`--gcc-timeout`, default 120 s) | each compile starts **suspended inside a Windows job object** with kill-on-close, is resumed, and runs under a timer; on expiry the job is terminated, which ends cc1.exe with the driver, and the attempt is classed `TIMEOUT` (row class, or a note when another context compiled); the run goes on. `taskkill /T` alone is **not** enough: the MSYS-built gcc.exe starts cc1.exe outside the Windows parent chain (cc1's parent PID was not under the driver's), and a first version that used it left every timed-out cc1 running (7 orphans from two test runs, killed by PID) | `func_00179B30` (text_00150878, the draft cc1 that looped for 9 h in ER-060; draft only, nothing placed): `--gcc-timeout 30`, all four contexts `TIMEOUT`, run finished in 124 s, **no cc1 left**; the same draft at 10 s: 1 cc1 while running, 0 after; a normal draft still compiles; smoke run on `text_0014C840` |
| **Results in completion order** | each row is printed when its function finishes, with `[k/n, seconds]`; the tables keep the input order (ER-060's log stopped at the first slow function, so a hang looked like no progress) | every run below |
| **`--tag ER-NNN`** | the plain comment reads `/* ER-NNN: drafted with m2c ... */` (no tag: `/* Drafted with m2c ... */`; it was hard-coded `ER-054:`) | ER-066's runs |
| **Pass-through retry** (on by default; `--no-passthrough` skips it) | for a function whose best draft compiles at the game's size but differs: if a differing word is the game writing `$a1`..`$a3` where ours writes the register one lower with the same instruction (relocated immediates not compared), or ours has a `nop` there, the callee is the game's `j` / `jal` holding that word in its delay slot, else the next one within 16 words. Its prototype is **widened in m2c's context** by a leading `void *` (padded with `s32` up to the highest `$aN` the game sets), and the function is drafted again, so m2c itself reads the untouched `$a0` as the function's own `arg0` (recipes 2.10). Kept only on a MATCH; the Notes say `pass-through retry: <prototype>` or `pass-through retry tried, no match`. `--plain` declares the widened prototype and says in the Plain column when the target file declares the callee narrower, or declares the function itself differently (its address-taking extern, recipes 2.10): align that line by hand before placing | below |
| **`--rerun-diffs RUN --chunk N`** | takes an earlier run's same-size DIFFs (from `results.json`) and runs them in lists of N, each with its own harvest (`chunkNN/` folders; `c/` files and the tables gathered in the run folder). `--chunk` also works on any name list | below |

**Reproduction on ER-062's five** (Sun 22 Nov 2026): `src/text_00145120.c`, `text_0014A968.c`, `text_0014C840.c`,
`text_0014E2E8.c` set back to their state before ER-062 (`a751ee2^`) in the worktree, split, the tool run on the
ER-062 names, the files restored afterwards (never committed):

| Function | Without the retry | With it |
|---|---|---|
| `func_00145238` | diff (`lui $a0` against the game's `lui $a1`) | **MATCH** (`func_00130FE0` widened to `(void *, s32 *)`); plain: compile error, and the Plain column names the cause: the file's own `extern void func_00145238(void);` (ER-062 changed it by hand) |
| `func_00145248` | diff (same shape) | **MATCH**, plain MATCH |
| `func_0014D380` | MATCH already (today's context has the callee's two parameters) | (not needed) |
| `func_0014C620` | diff: not this shape (`arg0` is there; m2c read the constant `5` as a parameter `arg3`) | not tried (no shifted register) |
| `func_001501D8` | diff | retry fired (`func_0012FB48` widened to `(void *, s32)`), still a diff: m2c then wrote `func_0012FB48(arg0, arg1)`; it **ignores the delay slot of a tail `j`** (the game's `daddu $a1, $zero, $zero` there), the same m2c limit as `func_00146EF0` in 6.1 |

So the retry reproduces the two pure pass-through cases; the other three need what ER-062 did by hand.

**ER-064: rerun of `text_00145120`, `text_0014A968`, `text_0014C840`** (`--plain`, default context, the ER-034
toolchain and ER-041 names; 107 asm functions, 125 harvested signatures, 117 s at par 4; label `er064`):

| File | Asm functions | Masked MATCH | Plain MATCH | Placed (regress green) |
|---|---|---|---|---|
| `text_00145120` | 64 | 6 | 5 | 5: `func_001462D8`, `func_00146F10`, `func_00147D90`, `func_00149880` (by the pass-through retry: `func_0012FB48(arg0, 0)`), `func_00149C18` |
| `text_0014A968` | 27 | 6 | 6 | 6: `func_0014AF58`, `func_0014B3A0`, `func_0014B3E0`, `func_0014B4C8`, `func_0014BC40`, `func_0014C220` |
| `text_0014C840` | 16 | 2 | 2 | 2: `func_0014CC10`, `func_0014D338` |
| **All** | **107** | **14** | **13** | **13, 1,312 bytes** |

- `func_001462D8` (skipped by ER-054 for `s128`) and `func_0014B3A0` / `func_0014B3E0` / `func_0014B4C8` (ER-054's
  `func_0014BC88` clash) now come out plain: 4 of ER-061's 7 are done. `func_001492D0` is still the `func_0012B238`
  `(void)` clash (plain: "too many arguments").
- **None of the 15 `div.s` / `sqrt.s` functions matched as drafts.** The divides are not the cause any more: the
  drafts differ in shape (12 by size, 3 same size with other instructions). Example `func_00147F78`: m2c lost a stack
  buffer (declared `sp[64]` by the cleaner), so the frame is 0x180 against the game's 0xD0; hand work.
- Small lists: the 26 same-size DIFFs rerun with `--rerun-diffs er064 --chunk 8` (4 chunks, 42 s): **no new
  match**, and none of them is a 1-2 word near miss (10 have 3-8 words, 16 have 9+). The pass-through retry fired
  on 4 more (`func_00145FE8`, `func_001464A8`, `func_00146FE0`, `func_001497D0`) without a match.
- `place.py`'s extern-below limit (6.3, ER-065) met in **5 of 13 placements, 7 extern lines** (`func_001469B8`, `func_0012FAE8`
  in `text_00145120`; `func_0014BC88`, `func_0014B7C0` in `text_0014A968`; `func_0014D8F8`, `func_0014D068`,
  `func_0014D890` in `text_0014C840`): each extern line moved above the new function before the build (a scratch
  check listed every name a placed body uses that is declared only below it).

### 6.8 The near misses of `text_00150878` in small lists (ER-080, Sun 22 Nov 2026)

ER-060's run folder was gone (`build/` is wiped by every regress), so `--rerun-diffs` had nothing to read: the 48 names
of 6.5 went in as a list instead, `--list near48.txt --chunk 8 --plain --tag ER-080` (6 chunks, 70 s at par 4, today's
toolchain with `-fno-edge-lcm`). **16 masked / 15 plain MATCH** (func_00164220 needed its caller's extern aligned):
all placed, `make regress` green. The other 31 came out as 1-2 word DIFFs again and were matched by hand (recipes
2.20). So the small-list effect of 6.3 held here (16 of 48 that the file-wide run had as DIFF), where ER-060 part 2's
list of 18 gave none (6.6).

Kinds among the 31 hand matches (recipes 2.20): byte strides m2c scaled by a typed base or pointer (8), tail-call
delay-slot arguments m2c dropped (4), callee return types (4), store order (11, most found by a search over all
orders), compare order (1), `?:` / `u64` shapes (2), a field copied as `f32` not `s32` (1). The first two look
mechanical enough for the tool (follow-up).

Rerunning a file's 3-8 word DIFFs the same way was not tried (71 in this file, 6.5).

### 6.9 The five ER-054 files with the current toolchain (ER-083 + ER-085, Sun 22 Nov 2026)

`--plain` runs with ee-gcc r1, `-fno-edge-lcm` (ruling 3.11) and ee-as r3 (r4 merged afterwards, regress still
green), default context, `--par 4`. Lessons in `docs/decomp_recipes.md` 2.20.

| Run | Files | Asm functions | Masked MATCH | Plain MATCH | Placed |
|---|---|---|---|---|---|
| `er083` (43 s) | `text_0014D930`, `text_0014E2E8` | 38 | 7 | 5 (+2 needing a declaration fix) | func_0014E120, func_0014E160, func_0014E740, func_0014E960 (`func_0014F298` returns `s32`), func_0014FE10 (clone prototype); func_0014F550 / func_00150350 were placed on main by ER-069 part 2 the same hour |
| `er083` rerun (`--rerun-diffs --chunk 8`, 13 s) | same | 8 same-size DIFFs | 0 | 0 | func_0014FBA0 by hand afterwards (store order) |
| `er085` (106 s) | `text_00145120`, `text_0014A968`, `text_0014C840` | 94 | 1 | 0 (+1 needing a declaration fix) | func_001492D0 (`func_0012B238` given its two parameters) |

By hand from the `er085` drafts (same-size DIFFs of 3-8 words, then div / sqrt): func_00146EF0, func_0014C748,
func_0014D050, func_00148360 (store order, `perm` script: 97 orders), func_00149DD8, func_0014C4D8, func_0014D3D0,
func_00146350, func_00149978, func_00145918, func_00147CF8, func_0014CCD0: 12, plus the 3 above and 4 from `er083`,
19 in all. A small store-order script (every order of N statements, cmpfunc per try; notes folder
`ER-085_c/perm.py`) found func_00148360 and func_0014FBA0 in under 100 compiles each.

### 6.10 Tail-j delay slots, byte offsets, const floats (ER-084 + ER-055, ER-097, ER-101, Sun 22 Nov 2026)

Three changes in `tools/m2c_bulk.py` (6, steps 1, 4 and 6) and a new census tool, `tools/sdata_consts.py`. Nothing
placed in `src/` by this card. Checked in worktree `C:\rs\wt\er084`; the reproductions set `src/text_0014E2E8.c` /
`text_00145120.c` back to `a751ee2^` and `text_00150878.c` back to `9fbc9a3^` (before ER-080), split, ran the tool,
and restored the files (never committed).

**ER-084 + ER-055: the tail `j`'s delay slot.** m2c drops the instruction in the delay slot of a `j func_X`; the asm
rewrite now writes `insn; j func_X; nop` (a `nop` slot and the stack pop are left alone).

| Check | Before (`--no-slot-move`) | After |
|---|---|---|
| func_001501D8 (`a751ee2^`) | diff | **MATCH**, drafted `func_0012FB48(arg0, 0)` (plain: the old file's own `extern void func_001501D8(void);`, which ER-062 aligned by hand) |
| func_00146EF0 (`a751ee2^`) | diff (the `swc1` missing) | **MATCH** (plain: `func_0012B238`'s old `(void)` clone prototype, ER-085's fix) |
| func_0019C078, func_001C8920 (`9fbc9a3^`; 2 of ER-080's 4 slot cases) | diff | **plain MATCH** |

**How often (ER-055)**, counted over the original ELF's code (every function, from the build's symbol sizes): 759
tail `j` (to another function); slots: 578 stack pop, 41 `nop`, **140 other instructions in 139 functions** (`addiu` 57,
`sw` 20, `daddu` 16, `lw` 11, `addu` 8, `sra` 7, `sb` 5, `and` 4, `sh` / `sd` / `swc1` / `lh` / `lwc1` 2 each, `lhu`
/ `ori` 1). Of them still in asm on main: 83 slots in **82 functions** (of 2,045 `INCLUDE_ASM`). The bulk tables of
6.1-6.9 are gone (`build/` is wiped by every regress), so the count is over the code, not the old tables.

**ER-097: byte offsets** (the cleaning step in 6.4). m2c prints pointer + offset with the raw byte count (its
`evaluate.py`: `add_imm` keeps the immediate, `handle_add_real` adds register and pointer), so a typed base or pointer
is scaled by C. Rerun of ER-080's examples (`9fbc9a3^`, 10 functions, no hand edits):

| Function | Shape | Result |
|---|---|---|
| func_00168358, func_0017CC28, func_001BFEB8 (card) | `(arg0 * N) + &D_X` -> `extern char D_X[];` | **plain MATCH** |
| func_0019C078, func_001C8920 (card) | tail-j slot (ER-084) | **plain MATCH** |
| func_0017D6F0 | `&D_X + 0x252` -> `extern char D_X[];` | **plain MATCH** |
| func_001BBD40, func_001BCD68 | `var += 4` on an `s32 *` -> `var += 1` | **plain MATCH** |
| func_001C1310 | `arg0 + 4` on an `s32 *` -> `arg0 + 1` | masked MATCH (context `none`); plain skipped: the draft declares `fptodp` (an ER-041 name), which the plain form does not take yet |
| func_001BCF48 | byte base, but m2c's `*(sum)` loses the game's `lhu` width | diff (needs `*(u16 *)` by hand, as ER-080 did) |

**ER-101: const `.sdata` floats.** `python -I tools/sdata_consts.py` scans every instruction of the original's
`.text` ($gp-relative accesses with gp 0x00360B70, absolute `lui` pairs) and every aligned data word: 665 `.sdata` /
`.sbss` symbols, 449 read by `lwc1`; **396 of the 445 `.sdata` floats are never stored and never have their address
taken**, 45 more are never stored but sit within 0x40 bytes after an address-taken symbol (not used: a pointer could
reach them; the window is a guess), 4 are stored; all 4 `.sbss` floats are stored. **The list does not tell the two
kinds of recipes 2.21 apart**: func_00145918's `D_0035BCF0` / `D_0035BCF4`, func_00147CF8's `D_0035BD58` /
`D_0035BD54` and func_00147F78's `D_0035BD40` (which must stay plain) are all never stored. So `const` is a variant
(6, step 6): tried on a draft that does not match, kept only on a MATCH. Rerun over the five ER-054 files: tried on 36
drafts, **no new match**; the three recipe functions stay diffs either way (their drafts are 4 / 4 / 1 instructions
off for other reasons, which ER-085 fixed by hand). In text_001000C0 no draft reads one of these floats (that file
uses `.lit4` literals).

**A/B on main** (`src/` as on main f714a26, default context, `--plain`, par 4; main's tool against this one):

| Files | Asm functions | Masked MATCH before -> after | Plain MATCH before -> after | Lost | Time |
|---|---|---|---|---|---|
| `text_00145120`, `text_0014A968`, `text_0014C840`, `text_0014D930`, `text_0014E2E8` | 111 | 0 -> **6** | 0 -> **5** | none | 216 / 212 s |
| `text_001000C0` | 446 | 4 -> **17** | 2 -> **13** | none | 1,085 / 1,167 s |

The 19 new masked MATCHes (16 plain): 17 by the slot move (func_001464A8, func_00148BB0, func_0014C630, func_0014D028,
func_0014DEA0, func_0014F5F8, func_00128928, func_0012B1F0, func_0012B208, func_0012B218, func_0012CAD8,
func_0012CAF0, func_0012E3B0, func_001329F0, func_00132CC0, func_001339F8, func_00134070: two of them with a store
order), 2 by byte offsets (func_00101160, func_0012C7B8). Four that main's tool matched as well are still unplaced in
text_001000C0 (func_0012F7E0, func_0012F808, func_0012F8A0, func_0012FEB8). Plain failures: func_0014DEA0,
func_0012CAD8, func_00134070, func_0012F8A0 (the file's own address-taking extern, recipes 2.10); func_0012F808 is a
plain MATCH that needs `func_0012B5F8` widened in the file. The drafts and both `results.md` are in the dispatcher's
notes folder `ER-084_c/` (game code: not in git); nothing was placed.

### 6.11 The whole of `text_00150878` in lists of 8 (ER-098, Sun 22 Nov 2026)

ER-060's run folder was gone, so the 71 + 116 same-size DIFFs of 6.5 had no list; the whole file went in instead:
`m2c_bulk.py --file text_00150878 --chunk 8 --plain --tag ER-098 --gcc-timeout 30` (label `er098all`; 146 chunks,
1,166 functions, 2,692 harvested signatures, **3,436 s** at par 4, worktree `C:\rs\wt\er095`). The tool was main's
before ER-084 / ER-097 / ER-101 (6.10) landed; their tail-j slot and byte-offset changes would have saved some of
the hand work below (byte strides came up 6 times). Results and every chunk's drafts (game code, not in git):
`C:\rs\wt\er098_runs\er098all\` (copied out before each regress; 189 MB with the drafts).

| Stage | Functions |
|---|---|
| m2c gave a draft | 1,165 (all but `func_00179B30`, every context `TIMEOUT`) |
| draft compiles | 807 |
| masked MATCH | 18 |
| plain MATCH | 17 (+ func_001C4750: the file's extern aligned, 2.25) |
| same size, 1-2 / 3-8 / 9+ words differ | 3 / 66 / 140 |
| size differs | 580 |

- **All 18 placed**, and 50 more by hand from the drafts (recipes 2.25): 68 functions, 7,348 bytes for ER-098.
  The small lists turned only 18 of the file's 1,166 into MATCHes (ER-080's 48 near misses had given 16), but they
  gave a near-miss list to work from: all of the 1-5 word ones and most of 6-8 are now placed.
- **Field order is the biggest single cause** (20 of the 50): the drafts list stores in the game's schedule order;
  sorting each run of consecutive stores by offset gives the game's schedule. A scratch script
  (`asc_sort.py` in the dispatcher's notes folder `ER-095_096_098_c/`) does it on the drafts (three modes: offset
  order, bytes last, bytes first; it skips runs where a store reads a field the run writes) and recompiles: over the
  173 same-size DIFFs not matched by then, **6 new MATCHes** (5 of them 5-8 words, func_001898F0 9+), each confirmed
  plain and placed. Worth adding to `m2c_bulk.py`'s store-order variant (follow-up): today's variant tries only
  permutations of plain top-level runs up to 4 statements, not offset order of longer runs or runs inside blocks.
- `--rerun-diffs` could not be used (no earlier `results.json`); `--file ... --chunk 8` cost about the same as
  ER-060's file-wide run (1.2 s against 1.2 s per function) and needs no list.

### 6.12 Broken context, own declarations, offset order, ruling 3.14, soft doubles (ER-130, ER-124, ER-121, ER-114, Mon 23 Nov 2026)

Changes in `tools/m2c_bulk.py`; nothing placed in `src/`. Worktree `C:\rs\wt\er114`, branch `er-114-m2c-bulk-2`. The
reproductions set `src/` files back to old states in the worktree (`text_001000C0` at `9527f54^`, the five ER-054
files at `87fc92e^` and at `554b0ee^`, `text_00150878` at `acb6a6a^`), split, ran main's tool and this one, and
restored the files (never committed). Drafts and tables (game code, not in git): dispatcher's notes folder `ER-114_c/`.

**ER-130 (b): the context was broken, not `--list`.** ER-092's `typedef struct {...} G390; extern G390 D_001FF390;`
in `text_001000C0.c` (commit `1b84924`, 22 Nov 2026, 17:04) went into m2c's context, which m2c then refused as a whole
("Syntax error when parsing C context"). From then on every harvest draft failed (`0 signatures, N without a draft`)
and every `harvest` / `src` attempt fell back to `none`, silently: ER-112's "0 harvested signatures", ER-115's 9 of 17
and func_0012C3E8's lost `$a0` all come from this. `--list` and `--file` harvest alike; no file-wide harvest was
needed. Fix: `src/` declarations whose type the context does not know are left out and listed (here `G390`, `Vec4`:
4 lines), and the run warns when m2c cannot parse the context. Since the working context changes many drafts, the
pass-through retry (6.7) now runs on each compiled attempt in score order (at most 3), not only on the best one:
func_0012F900 matched only through the `none` draft's retry.

**ER-130 (a): the file's own extern for the target.** In the plain form: the file's line is declared when it agrees
with the definition (an unprototyped `()` agrees on parameters); with the same parameter count the definition is
compiled with the file's types (kept on a plain MATCH: nothing in the file changes; Plain column `definition takes
the file's own prototype`); otherwise the line is left out of the plain file and the Plain column says to align it
before placing (the plain compile used to fail "conflicting types").

| Check (old state) | Main's tool | This tool |
|---|---|---|
| ER-112's 17 `text_001000C0` names, `--list` (`9527f54^`) | 0 signatures, 9 masked / 8 plain MATCH | 19 signatures, **17 masked / 17 plain MATCH** (func_0012B218, func_0012CAD8 take the file's prototype; func_00134070, func_0012F8A0 flagged to align) |
| ER-112's five ER-054 names (`87fc92e^`) | 0 signatures, 3 masked / 1 plain | **5 / 5 plain** (func_0014C630, func_0014D028 get func_0012C3E8's `$a0`; func_0014DEA0 flagged: the file's `(void)` extern) |

**ER-124: offset order** (6, step 6). Recipes 2.25's five examples, `text_00150878` at `acb6a6a^`, no hand edits:

| Function | Main's tool | This tool |
|---|---|---|
| func_00187F78, func_001918B8, func_001AC938, func_001B3440, func_001898F0 | size -1 instr (context `none`) | **plain MATCH**, `store order by offset (asc)` (the working context alone gives same-size 5-9 word DIFFs) |

**ER-121: ruling 3.14.** ER-100's eight ruling 3.14 functions (five files at `554b0ee^`): **func_0014C110 plain MATCH**
with `(void)&arg0`; func_0014A0B8 (7 words), func_00148BE0 (6), func_00148D28 (6) become same-size near misses
(listed in Notes, not kept); func_00149EE8, func_0014A500, func_001485A8, func_0014B528 stay off. That is ER-100's
"1 MATCH, near misses" picture.

**ER-114: soft doubles and the lost width.** The plain form takes named declarations (`sqrtf`, SDK names), and writes
the GOFAST calls m2c names as plain double C (recipes 2.11: never call them by name): `fptodp(x)` -> `((double) x)`,
`litodp` / `dptofp` / `dptoli` / `dptoul` -> casts, `dpadd` / `dpsub` / `dpmul` / `dpdiv` -> `+ - * /`, `dpcmp(a, b) OP 0`
-> `(a OP b)`; any other use is skipped with the reason. **func_001C1310: plain MATCH** (`func_001BE0B0(arg0 + 1,
((double) ((f32) (func_001E9C70() & 0xFFFF) / 65535.0f)))`). **func_001BCF48: plain MATCH** (the deref width, 6
step 4). Not done: byte arithmetic for a register added to a typed pointer (`v + i * 4`; no example to check it on).

**A/B on main** (`src/` as on main `a739927`, default context, `--plain --gcc-timeout 30`, par 4, the runs side by side):

| Files | Asm functions | Masked MATCH old -> new | Plain MATCH old -> new | Lost | Compile | Time old / new |
|---|---|---|---|---|---|---|
| the five ER-054 files | 74 | 0 -> 0 | 0 -> 0 | none | 68 -> 74 | 51 / 171 s |
| `text_001000C0` | 425 | 1 -> 2 | 0 -> 2 | none (func_0012F900 after the retry change, rerun alone) | 291 -> 312 | 291 / 904 s |
| `text_00150878` | 1,095 | 16 -> 21 | 12 -> 21 | none | 691 -> 740 | 812 / 2,304 s |

New plain MATCHes on main (none placed; drafts in `ER-114_c/`): `text_00150878` func_00162108, func_00165080 (ruling
3.14), func_00180200, func_00183930, func_0018AAB8 (working context), and func_00157A50, func_001AEC58, func_001B75E0
(masked MATCHes whose plain form failed "too few arguments" before), func_00164948 (file's `extern s32
func_00164948();` to align); `text_001000C0` func_0012DB88 (offset order), func_0012F900 (file's extern
`(char *, int, int, int, int, float)` to align: the draft drops the float, which passes through in `$f12`; the
file's six parameters are the likelier reading, Unconfirmed). **The tool is about 3 times slower** with a context
that parses (more attempts compile, harvest drafts succeed). `make regress` PASS after the runs (ELF unchanged).

### 6.13 `text_001000C0` rerun with ER-114's tool (ER-137 + ER-125, Mon 23 Nov 2026)

Worktree `C:\rs\wt\er125`, branch `er-125-text-001000c0`, main `b95ea9a` (after ER-137's two placements). Runs and
drafts (game code, not in git): `C:\rs\wt\er125_runs\` (`er125file`, `er125rr`; ER-137's two-function run `er137`
was wiped by a regress before it was copied out, its two drafts were rewritten by hand in `C:\rs\wt\er125_scratch\`).

| Run | Command | Functions | Result | Time |
|---|---|---|---|---|
| `er137` | `m2c_bulk.py --plain --tag ER-137 func_0012DB88 func_0012F900` (par 2) | 2 | 2 masked / 2 plain MATCH (func_0012F900 flagged: the file's extern to align) | 6 s |
| `er125file` | `m2c_bulk.py --plain --tag ER-125 --file text_001000C0 --par 4 --gcc-timeout 30` | 423 (443 harvested signatures) | **0 MATCH**; 310 compile; same size 74 (1-2 words 2, 3-8 words 27, 9+ 45); size differs 236; no compile 113 | 599 s |
| `er125rr` | `--rerun-diffs build/m2c_bulk/er125file --chunk 8` (9 chunks) | 71 | **0 MATCH, none closer** than in `er125file` | 161 s |

- The whole-file run found nothing new: ER-114's A/B had already shown this file's only two plain MATCHes
  (func_0012DB88, func_0012F900, ER-137's share, placed first). Lists of 8 (`--rerun-diffs --chunk 8`) gave the
  same drafts as the file-wide harvest here.
- **The near-miss list was the useful output**: 27 of the 74 same-size DIFFs placed by hand (2,556 bytes), most in
  minutes (recipes 2.29). The biggest single cause (13 functions) was m2c's `M2C_UNK sp[64]`: drafts that differ only
  in `$sp` offsets. A scan for that is cheap: a same-size DIFF whose `!!` lines all mention `$sp` (9 here; 3 of them
  string-literal functions). Worth adding to `m2c_bulk.py` (follow-up): size the stack locals from the game's frame
  (the lowest saved-register slot) and retry.
- Left in the file: 396 `INCLUDE_ASM` (of the run's 423, after 27 placed). Of them by the `er125file` draft: same size
  47 (3-8 words 11: func_00111700, func_0012D9B8, func_00101898, func_001033F0, func_00128940, func_00125790,
  func_00134090, func_00101740, func_00103470, func_0012E6B8, func_00130B18; 9+ words 36), size differs 236, no
  compile 113. Parked causes: recipes 2.29.
- `make regress` PASS after every batch (ELF unchanged, 3,606 functions match).

### 6.14 The five ER-054 files rerun with ER-114's tool (ER-120, Mon 23 Nov 2026)

`m2c_bulk.py --plain --tag ER-120 --gcc-timeout 30 --par 4` over each of the five files (labels `er120_text_*`, 74 asm
functions, 109 s in all) and the same 74 in lists of 8 (`--list ... --chunk 8`, label `er120_chunk8`, 159 s): every
draft compiles (harvest context 66 / 79 signatures), **0 masked MATCH** both ways, as ER-114's A/B (6.12) found. Only
3 drafts were the right size (func_00145FE8, func_0014C840, func_0014D930: other cards), so `--rerun-diffs` had nothing
to take and ER-125's `$sp` scan (6.13) does not apply here. Runs copied out to `C:\rs\wt\er120_runs\` (game code, not in
git). All 52 placed functions came from these drafts by hand (recipes 2.30); the drafts' usual faults: a lost
pass-through `$a0` / `$a1`, split statements, `goto` blocks, `M2C_UNK sp[64]` locals.

| File | Asm before | Placed | Left |
|---|---|---|---|
| `text_00145120` | 34 | 24 | 10: func_00145D08, func_00147708, func_001486F0, func_0014A238 (parked); func_001469B8, func_001494A0, func_00147100 (not tried); func_00145FE8, func_00146598, func_00147F78 (ER-122) |
| `text_0014A968` | 12 | 11 | 1: func_0014BD70 (parked) |
| `text_0014C840` | 8 | 5 | 3: func_0014D1E0 (parked); func_0014C840 (ER-118); func_0014D3F8 (ER-122) |
| `text_0014D930` | 3 | 2 | 1: func_0014D930 (ER-118) |
| `text_0014E2E8` | 17 | 10 | 7: func_0014E450 (ruling question), func_0014FC68, func_0014FA18, func_0014F328 (parked); func_0014E608, func_0014EAD0, func_0014F7F8 (not tried) |
| total | 74 | 52 | 22 |

Fan-out: three helper agents worked in scratch files only (unique file stems: the compare tool keys its objects by stem;
no regress while they ran, it wipes `build/`), 24 functions, 22 matched; each was rechecked, its externs aligned with the
file and placed here. A whole-file check (`cmpfunc` on every C function of the file) after each declaration change
caught all prototype clashes before `make regress`.

### 6.15 `text_00150878` rerun with ER-114's tool (ER-137 + ER-113, Mon 23 Nov 2026)

Worktree `C:\rs\wt\er113`, branch `er-113-text-00150878`, from main `b95ea9a`. Runs and drafts (game code, not in
git): `C:\rs\wt\er113_runs\` (`er137`, `er113all` (10 GB with the objects), `er113re`, the hand files in `hand\`,
`place\`).

| Run | Command | Functions | Result | Time |
|---|---|---|---|---|
| `er137` | `m2c_bulk.py --plain --tag ER-137 --gcc-timeout 30` on ER-114's nine names | 9 | **9 masked / 9 plain MATCH** (func_00162108, func_00165080 with ruling 3.14; func_00164948 flagged: the file's extern to align) | 7 s |
| `er113all` | `m2c_bulk.py --plain --tag ER-113 --file text_00150878 --par 4 --gcc-timeout 30` | 1,086 (1,085 harvested signatures) | **12 masked / 12 plain MATCH**; 731 compile; same size 162 (1-2 words 1, 3-8 18, 9+ 143); size differs 557 | 1,740 s |
| `er113re` | `--rerun-diffs <er113all>\results.json --chunk 8` (21 chunks) | 162 | **0 MATCH**, none closer (161 same size, 1 size differs) | 298 s |

- All 21 plain MATCHes placed (9 + 12; 10 of the 12 new ones are tail-`j` slot moves, ER-084). func_00175D90's
  draft drops a pass-through: the game leaves `$a1` untouched for `func_001E9D78`, which func_00165F68 calls with two
  arguments, so it was placed as `(s32 arg0, s32 arg1)` passing `arg1` on (the draft's one-argument call conflicted
  with func_00165F68's declaration in the same file).
- **Lists of 8 add nothing now that the context parses**: `er113re` gave the same drafts as the file-wide harvest
  (as ER-125 found for `text_001000C0`, 6.13). ER-098's small lists were worth it only because the shared context was
  broken then (6.12).
- **Ruling 3.14 on ER-098's 72 'size -1 instr' drafts** (`C:\rs\wt\er098_runs\er098all`; a scratch script calling
  `m2c_bulk.sibcall_variant` on the old drafts, include paths rewritten to the copied run): 68 still asm; only 2 have
  the shape (our sibling `j`, the game's `jal`): func_001635F8 (41 words with `(void)&arg0`) and func_00166838 (28):
  **no match**. The other 66 were one instruction short for other reasons; the tail-`j` slot move (ER-084) took
  func_001635E0, func_001766D0 and func_0017CD10 of them as plain MATCHes in `er113all`.
- **15 more by hand** from the `er113all` near misses (recipes 2.31): the GS register packers (9 + 3), func_00152548,
  func_001A7CA8, func_001C20B0.
- **m2c's `M2C_UNK sp[64]` (ER-125's tip, 6.13): 7 more.** The scan for same-size DIFFs whose `!!` lines all
  mention `$sp` found one here (func_001C89F8); 494 drafts of the still-asm functions declare an m2c stack array
  (`M2C_UNK sp[...]`), 223 of them compile, 23 same size. By hand,
  sizing the local from the game's frame (the lowest saved-register slot) and then the usual fixes: func_001C89F8,
  func_001C8D58, func_0017D2D0, func_00157760, func_00192EE8 / func_00193440, func_001585C8 (796 bytes). A scratch
  script did the same over the 203 other compiling drafts with exactly `sp[64]` (frame size, then
  `m2c_bulk.offset_orders`): **no match
  on its own**; func_001585C8 went from 16 to 4 words and then matched by hand. So the frame fix is necessary but
  rarely enough: in this file most such drafts also differ in size (187 of the 203).
- Placed by this card: **43 functions, 3,316 bytes** (ER-137 9 / 576, bulk 12 / 660, hand 22 / 2,080). `make regress`
  PASS after each of five batches and after merging main (ELF unchanged).
- Left in the file: **1,052 `INCLUDE_ASM`**; by the `er113all` draft: same size 141 (1-2 words 1: func_001C4838;
  3-8 words 12: func_001540C0, func_001636A0, func_0017D6B8, func_0018B8A8, func_0018C9E8, func_001B34F8,
  func_001BE9C0, func_001C56F0, func_001C6F90, func_001C8600, func_001C8700, func_001C8758; 9+ words 128, among them
  func_001C2FC8, now 1 word: recipes 2.31), size
  differs 556, no compile or no draft 355. Parked causes: recipes 2.31 and 2.25.

### 6.16 ER-031's files and the game-unk files rerun with ER-114's tool (ER-154, Mon 23 Nov 2026)

Worktree `C:\rs\wt\er154`, branch `er-154-other-files`, main `058fece`. The nine files last bulk-run before ER-069's flag
(ER-072 / ER-078). Runs and drafts (game code, not in git): `C:\rs\wt\er154_runs\` (`er154_<file>`, `er154rr_<file>`,
copied out of `build/` after each run), hand files `C:\rs\wt\er154_scratch\`.

| Run | Command | Functions | Result | Time |
|---|---|---|---|---|
| `er154_<file>` | `m2c_bulk.py --plain --tag ER-154 --file <file> --par 4 --gcc-timeout 30`, each of the nine | 293 | **58 masked / 57 plain MATCH** (`text_001343E8` 32, `text_001CB528` 10, `text_0013DBC0` 8, `text_001388E8` 5, `text_001CA8D8` 3; three with ruling 3.14); 274 compile | 313 s |
| `er154rr_<file>` | `--rerun-diffs <er154_file>\results.json --chunk 8` | 70 | **0 MATCH**, none closer | 151 s |

- **The old context was the whole story here**: these files had no rerun since the context broke (6.12), and a third
  of `text_001343E8` (32 of 79) matched outright. Lists of 8 added nothing (as 6.13 / 6.15 found).
- **Check each plain MATCH inside its file with `cmpfunc` before regress.** Three things the plain step missed: a
  non-`extern` prototype of the target (`void func_0013E818(void *);`, conflicting types), a data extern of another type
  (`extern s32 D_0035C554` against the file's `void *`), and harvested callee prototypes that clash with the file's
  (`place.py` copies the plain file's externs; drop the ones the file already declares, and move a declaration the file
  has only below the function up, as `place.py` does for identical lines). And the Plain column's hint for
  func_00144B28 ("file declares func_0012F8C8 narrower") was wrong: the cause was the wrapper's return type (recipes
  2.34). Possible tool follow-ups: check non-`extern` prototypes and data externs in the plain step.
- **19 more by hand** from the near-miss list (recipes 2.34), most in minutes: 6 getters of one shape, 3 counters of
  one shape, 4 store orders (searches over 24 / 120), 3 branch / load orders, 2 pass-through / float-sixth prototypes,
  func_00144B28.
- Placed by this card: **76 functions, 7,676 bytes**. `make regress` PASS after every file and after merging main.

| File | Asm before | Placed | Left | Same size 1-2 / 3-8 / 9+ words | Size differs | No compile |
|---|---|---|---|---|---|---|
| `text_0013DBC0` | 86 | 12 | 74 | 2 / 5 / 12 | 53 | 2 |
| `text_001343E8` | 79 | 34 | 45 | 0 / 2 / 12 | 31 | 0 |
| `text_001CB528` | 49 | 10 | 39 | 0 / 2 / 8 | 21 | 8 |
| `text_001CA8D8` | 19 | 9 | 10 | 0 / 0 / 2 | 6 | 2 |
| `text_001388E8` | 18 | 8 | 10 | 0 / 2 / 2 | 6 | 0 |
| `text_0013C510` | 15 | 2 | 13 | 0 / 2 / 2 | 8 | 1 |
| `text_0013A410` | 11 | 0 | 11 | 0 / 1 / 2 | 7 | 1 |
| `text_001CA0F0` | 9 | 0 | 9 | 0 / 1 / 2 | 2 | 4 |
| `text_0013B748` | 7 | 1 | 6 | 0 / 0 / 0 | 5 | 1 |
| total | 293 | 76 | 217 | 2 / 15 / 42 | 139 | 19 |

By the `er154_<file>` draft. The two 1-2 word ones are ER-107's func_0013F288 / func_001431A0 (left alone, with
func_0013D088, func_0013AA28, func_0013BD90). 3-8 words: func_0013E760, func_0013F068, func_0013B2B0, func_00137658,
func_001CD680 (parked, recipes 2.34); func_00140C18, func_001416B8, func_00143230, func_001346D0, func_001CC848,
func_00139650, func_001397E0, func_0013CD68, func_0013CE28, func_001CA8B0 (not tried). Jump tables left in
`text_001343E8` (recipes 2.5, waits on the S3 cut): func_00134F70, func_00135DC0, func_00137CE0. `text_001C9B18` (VU0)
not run.

### 6.17 ER-154's 3-8 word list by hand (ER-158 + ER-159, Mon 23 Nov 2026)

Worktree `C:\rs\wt\er158`, branch `er-158-nine-files`, main `c194d93`. ER-154's run folders were gone, so the 12 ER-159
functions were drafted again: `m2c_bulk.py --plain --tag ER-159 --label er159 --par 4 --gcc-timeout 30 <12 names>`
(32 s, 12 compile, 0 MATCH; copied to `C:\rs\wt\er158_runs\er159\`). Of the 15 functions (3 of ER-158, 12 of ER-159),
**13 placed** by hand (recipes 2.36), 2 parked (func_00143230, func_00140C18: 3-4 words). `make regress` PASS after
each batch.

- **A small variant script did most of the work**: `C:\rs\wt\er158_runs\tools\var.py <template.c> <variants.txt>`
  substitutes `@KEY@` markers from blocks separated by `----` and runs `cmpfunc` on each, one line per variant (size and
  words differing). Not in the repo (outside it, our code only); a candidate for `tools/` if another card wants it.
- **`cmpfunc --cflags=-fno-schedule-insns`** (the `=` form: a value starting with `-` is refused otherwise) told
  sched1 from register choice in two cases (func_00137658, func_00143230); `gcc -S -da` dumps (`.regmove`, `.sched`,
  `.lreg`) showed the cause in func_00143230 and func_00140C18. Experiments only.
- Left in the nine files after this card: 217 - 13 = **204 asm**; same-size 3-8 words now func_00143230, func_00140C18.
- Bash heredocs on this machine eat backslashes (`\\` -> `\`, and `C:\rs` became a carriage return in a doc line once):
  write doc text with the Edit / Write tools, not `python - <<EOF` replacements.

### 6.18 Frame-sized locals, packers, untouched arguments, wider store orders, plain checks (ER-138 + ER-147 + ER-151 + ER-160, Mon 23 Nov 2026)

Changes in `tools/m2c_bulk.py` (6, steps 4, 6, 7, 8); nothing placed in `src/`. Worktree `C:\rs\wt\er138`, branch
`er-138-m2c-bulk-3`. The reproductions set `src/` files back to old states in the worktree, split, ran main's tool
(copied aside as `tools/_m2c_bulk_main.py`, never committed) and this one with the same arguments (`--plain --tag
ER-138 --gcc-timeout 30 --par 4`), and restored the files. States: `text_001000C0` at `9f76d66^` (before all of
ER-125's placements; the card named `2d4eea2^`, which already has 8 of them, func_0012FF78 and func_0012F540 among
them), `text_00150878` at `b18d16a^` (before ER-113's packers), `text_0013DBC0` / `text_001343E8` / `text_001CB528` at
`058fece` (before ER-154), `text_0014A968` at `554b0ee^` (before ER-100's func_0014B528). Runs and drafts (game code,
not in git): `C:\rs\wt\er138_runs\`.

**The card's examples** (41 functions in one list; labels `a_main` / `b1`, 56 / 55 s):

| Item | Examples | Main's tool | This tool |
|---|---|---|---|
| ER-147 frame-sized locals | ER-125's 13 `sp[64]` functions | 0 MATCH (4-16 words, mostly the 0x100-byte frame) | **9 plain MATCH** (func_0012C190, func_0012C718, func_0012FB90, func_0012D2D8, func_0012DF30, func_0012EB60, func_0012CB08, func_0012CBF8 (0x90: three arrays as one), func_001124E8); 4 left at 2-4 words with the frame right: func_0012FCA0, func_0012FD70, func_0012FE48 (`u16` parameter: m2c's `arg1 & 0xFFFF` puts the `andi` at the call, the game at entry), func_001307A0 (m2c dropped the `v[1] = 0.0f` store) |
| ER-147 store order inside an if | func_0012FF78 | 3 words | **plain MATCH** (`store order permuted`: 0x14, 0x30, 0x10) |
| ER-147 untouched argument registers | func_0012F540, func_0012FE10 | 3 / 7 words | **both plain MATCH** (func_0012F418 widened to 4 parameters, func_0012C500 to 5 and `M2C_UNK`, then the return-wrapper form) |
| ER-151 packer order | the nine func_001C6880 wrappers (func_001C68D0 ... func_001C6CE8) | 5-23 words each | **9 plain MATCH**; func_001C67D0 (recipes 2.31's tenth row) is a size difference, untouched |
| ER-160 offset order | func_001359C0 | 6 words | **plain MATCH** (`by type`) |
| ER-160 non-extern prototype | func_0013E818 (file: `void func_0013E818(void *);`) | plain MATCH, placement then failed | plain MATCH, flagged: the file's line differs and must be aligned (ER-154 changed it to `(s32 *)`) |
| ER-160 data extern clash | text_001CB528's 10 plain MATCHes (5 drafts `extern s32 D_0035C554`, 2 `extern void *`) | printed only | **one form for the file**: every draft matches with `extern s32 D_0035C554;`, their plain files use it (ER-154 kept `void *` and wrote the sums `(char *)D_0035C554 + ...`: same bytes) |
| ER-138 ruling 3.14 with a local | func_0014B528 | `(void)&arg0` tried, no match (70 words: the draft is far off) | `(void)&arg0`, `(void)&temp_f0` tried, no match. Scratch check on ER-100's finished C with its `(void)&g;` taken out (`t314.py`): `(void)&arg0`, `(void)&t` and `(void)&g` each MATCH, so the locals add a form but this function did not need one |

Why the offset-order variant missed func_001359C0 (ER-160): its run of seven stores mixes five function pointers
(0xC8, 0xC0, 0xC4, 0xCC, 0xD8) and two floats (0xE4, 0xB4); the game's C sorts the pointers and keeps the floats in
m2c's order, while the variant sorted the whole run (0xB4 first). The new `by type` mode sorts each sub-run of one
field type or leaves it, in every combination.

**Whole files, old states** (main's tool -> this tool):

| Files | Asm functions | Masked MATCH | Plain MATCH | Lost | Same size 1-2 / 3-8 / 9+ | Size differs | Time |
|---|---|---|---|---|---|---|---|
| `text_001000C0` (`9f76d66^`) | 423 | 0 -> **18** | 0 -> **18** | none | 2 / 27 / 45 -> 6 / 24 / 43 | 236 -> 219 | 595 / 787 s |
| `text_0013DBC0`, `text_001343E8`, `text_001CB528` (`058fece`) | 214 | 50 -> **56** | 49 -> **54** | none | 2 / 15 / 32 -> 2 / 18 / 31 | 105 -> 97 | 450 / 382 s |

- Main's tool on `text_001000C0` at `9f76d66^` gives exactly ER-125's `er125file` table (0 MATCH, 310 compile, 2 / 27 /
  45 same size, 236 size differs), so the old state is the one ER-125 worked from.
- The 18 in `text_001000C0`: 15 by the frame fix (three of them with a permuted store order after it), func_0012F540 and
  func_0012FE10 by the untouched-args retry, func_0012FF78 by the order inside its if-block. Of non-matches, 20 came
  closer and 3 went farther (func_0012EAF8: m2c's `var_2 + sp` was scaled by 4, a wrong draft that happened to have
  the game's size; written in bytes it is one instruction short).
- The 6 in the ER-154 files: func_00144020, func_00144100, func_001386E8 (frame), func_001359C0 (by type),
  func_001387C0 (permuted order), func_001417E8 (ruling 3.14 after the untouched-args retry; its plain form does not
  compile: the file declares `func_00131140` `void` and the draft tests its value).
- Notes over the two runs: frame fix kept on 116 drafts, register offsets written in bytes on 14, untouched-args
  retry kept on 10. No new match came from the register rewrite alone.
- New plain MATCHes still `INCLUDE_ASM` on main, not placed (each file has its owner): `text_001000C0` func_00115038,
  func_0012C938, func_0012C9D8, func_0012D318, func_00130180, func_00130DF0; `text_0013DBC0` func_00144020,
  func_00144100; `text_001343E8` func_001386E8.

**This tool on main** (`src/` as on main `c194d93`, labels `M_c0`, `M_s0`; no A run: main's tool had found nothing
more in these files, 6.13 / 6.15):

| File | Asm functions | Masked / plain MATCH | Same size 1-2 / 3-8 / 9+ | Size differs | Time |
|---|---|---|---|---|---|
| `text_001000C0` | 392 | **6 / 6**: func_00115038, func_0012C938, func_0012D318, func_00130180 (frame), func_0012C9D8 (frame; its definition takes the file's own prototype), func_00111700 (return-wrapper form: an older step; ER-125 had it parked as a prologue tie) | | | 690 s |
| `text_00150878` | 1,047 | **9 / 9**: func_0017D7F0, func_0018CA20, func_0019E438, func_001A24A8, func_001AF6A0, func_001AFB30 (frame, two with offset order after it), func_001C87E0 (untouched-args retry: `func_001DB898` widened to 3), func_00154CA8 (ruling 3.14 `(void)&arg0` and a permuted order; the definition takes the file's prototype), func_001524F8 (plain draft) | 1 / 13 / 135 | 531 | 2,423 s |

func_00130DF0 matched at `9f76d66^` but not on main (its context differs there). None placed by this card; ER-164 placed func_00111700 and func_001524F8, ER-171 the other 13 (recipes 2.40; still all MATCH when redrafted at 81b6239). ER-171's whole-file reruns at 81b6239 (labels `er171c0`, `er171s0`, 1,062 / 2,434 s): `text_001000C0` 386 functions, 1 new plain MATCH (func_00133F28, ruling 3.14, placed); `text_00150878` 1,037 functions, 0. The tool is slower again
(text_00150878: 2,423 s against ER-113's 1,740 s with the tool before this card; other sessions were loading the
machine for both, so the share of the new variants is not measured).

### 6.19 Return-type sweep over the game's `src/` files (ER-164 + ER-156, Mon 23 Nov 2026)

Worktree `C:\rs\wt\er164`, branch `er-164-return-types`, main `e7f5a42`. Lessons in `docs/decomp_recipes.md` 2.38,
ruling 3.19. Three scripts, our code only, outside the repo in `C:\rs\wt\er164_runs\` (candidates for `tools/`):

| Script | What it does |
|---|---|
| `rtscan.py <dis.txt> <src>` | reads `ee-objdump -d build/SLUS_200.15.syms.elf` and every `src/*.c`: for each function, how many game call sites read `$v0` / `$f0` before writing it (straight line after the `jal`, stopping at a join), whether the callee writes `$v0` / `$f0` in the last 6 instructions before its `jr $ra`, the return type of its C definition, and every declaration with its type; prints the declarations whose register class (void / GPR / FPR) differs |
| `declflip.py [--weak]` | for each such declaration, a scratch copy of the file with every declaration of that callee set to the real type, then `eematch` compares each placed caller in it (2 s for the whole list) |
| `flip.py <draft.c> <func>` | on an m2c draft: each callee prototype tried as `void`, `s32`, `f32`, one change at a time, greedy for 3 rounds, best kept |

**The list** (register class of the return value; "readers" = game call sites that read the register after the call):

| Function | Real type | Evidence | Declared otherwise in (before ER-164) | Done |
|---|---|---|---|---|
| func_0012FAE8 | `s32` | asm: ends `lbu $v0, 0x79($s0)` (recipes 2.32) | `text_0013C510`, `text_0013DBC0`, `text_00145120`, `text_0014D930`, `text_00150878` (`void`) | changed (ER-156; `text_0013C510` too, same bytes) |
| func_0012D568 | `float` | C definition returns `len` | `text_0014A968` | changed |
| func_00130A88 | `float` | C definition returns `r` | `text_0013DBC0`, `text_00145120` | changed |
| func_00130AD0 | `float` | C definition returns `r` | `text_0014A968` | changed |
| func_00130B60 | `f32` | C definition; 3 readers of `$f0` | `text_00150878` | changed |
| func_00130BF8 | `f32` | asm: the `sqrt.s` / `sqrtf` result stays in `$f0`; 1 reader (func_0014BA78) | `text_001388E8`, `text_0013A410`, `text_0014E2E8` | changed |
| func_0012E820 | `float` | asm: ends `mov.s $f0, $f4; jr $ra` (recipes 2.36) | `text_0014C840`, `text_0014E2E8` | changed |
| func_0012F5F8 | `s32` | asm; 4 readers (func_0012F1D8, func_0012F2F0, func_0012F418, ...) | `text_00150878` | changed |
| func_0012F8A0 | `s32` | C pass-through of func_0012B6B0; 1 reader (func_00133A60) | `text_0013DBC0` | changed |
| func_0012F8C8 | `s32` | C pass-through of func_0012B890; 75 readers | `text_00150878` | changed |
| func_00131140 | `s32` | asm; 39 readers | `text_0013DBC0`, `text_001000C0` | changed |
| func_00111C10 | `s32` | asm: ends `move $v0, $a1`; 2 readers (func_00116450) | `text_001000C0` | changed |
| func_00158AD8 | `s32` (a pointer, Unconfirmed) | asm: ends `move $v0, $s0`; 12 readers | `text_001000C0` | changed |
| func_00131020 | `void *` | C definition returns `r`; 9 readers | `text_00145120` | changed |
| func_001CC848 | `s32` | C definition returns -1 / 0 | `text_00150878` | changed |
| func_00130CE0 | `s32` in its definition | C pass-through of func_0012DAF8; **0 of 108** game call sites read `$v0` | all 11 declaring files (`void`) | **kept `void`**: `s32` breaks func_001397E0 (2 words), func_0013B840 (2), func_001486F0 (4), func_0014A500 (3), func_0014B528 (66), func_0014C968 (3), func_001535A8 (3) |
| func_00111480 | `f32` | asm; 35 readers of `$f0` | `text_001000C0` (`s32`) | **kept `s32`**: `f32` breaks func_001306C0 (5 words) |
| func_00101238 | `void` in its definition | C word copy, leaves loop garbage in `$v0` | - | **declared `s32` in `text_00150878`** for func_001C4838 (ruling 3.19) |
| func_00131000, func_00130FE0, func_0014FE10, func_0012FA68, func_001C1560 | `s32` in their definitions, a reading | C pass-throughs (a tail `j` either way, so the definition does not show a return type); 0 readers in 140 / 7 / 1 / 7 / 2 call sites | `void` in 14 / 3 / 4 / 2 / 1 files | left `void` (neutral in every placed caller; no game caller uses a value) |
| func_00113238, func_0012E3B0, func_001307A0, func_001321D8, func_001321E8 | `void` | C definitions | `s32` in `text_00150878` / `text_0014E2E8` | left (neutral in placed callers; func_00113238 is ER-093's ruling question for func_00119FE0, recipes 2.37) |
| func_001D0010 | Unconfirmed | a syscall stub (`li $v1, 43; syscall`); the one "reader" reads `$v0` after a second syscall | `text_00150878` | left `void` |

Weak cases (`declflip.py --weak`: the callee writes `$v0` / `$f0` just before `jr $ra`, but no game caller reads it; the
write may be scratch, so these are not evidence of a return type): 39 declarations, all left `void`. `void` is required
(the caller saw `void`) for func_0012B1B8 in `text_0014A968` (func_0014BF48, 6 words) and `text_00150878`
(func_00153FD0, 6), func_001BCD30 (func_001BBEB8, 10), func_001C1880 (func_001772E8, 3), func_00101270
(func_00101160, 6); the rest are neutral.

**Near misses rerun:** `m2c_bulk.py --plain --tag ER-164 --label er164 --par 4 --gcc-timeout 30` with `--file` for the
14 owned files other than `text_001000C0` (1,259 functions, 49 min; copied to `C:\rs\wt\er164_runs\er164\`): 877
compile, **2 plain MATCH** (func_0013F3B0 with ruling 3.14, func_001524F8; both new since the declarations of
func_0012FAA8 / func_0012E820 changed), same size 3 at 1-2 words, 10 at 3-8, 168 at 9+. `flip.py` on all 103 same-size
drafts at 16 words or fewer: **1 MATCH** (func_001C4838: func_001C9B18 set to `void`, its real type, while func_00101238 kept the draft's
harvested `int`; placed with ruling 3.19), 102
unchanged, so the remaining near misses are not return-type cases.

`text_001000C0` (free after ER-093 was merged): `--file text_001000C0 --label er164b` (392 functions, 9 min; copied to
`C:\rs\wt\er164_runs\er164b\`): **1 plain MATCH** (func_00111700, the return-wrapper form; its callee func_00111740
declared `s32`), 23 same-size drafts at 16 words or fewer, `flip.py` on all 23: no change.

Placed by this card: **4 functions, 732 bytes** (func_0013F3B0 184, func_001524F8 80, func_001C4838 408,
func_00111700 60). `make regress` PASS after each batch and after merging main.

### 6.20 Narrow parameters (ER-172, Mon 23 Nov 2026)

Change in `tools/m2c_bulk.py` (6, step 6: **narrow parameters**, `--no-narrow`); nothing placed in `src/`. Worktree
`C:\rs\wt\er172`, branch `er-172-m2c-u16`. A/B as in 6.18: main's tool copied aside (`tools/_m2c_bulk_main.py`,
never committed) against this one, same arguments (`--plain --tag ER-172 --gcc-timeout 30 --par 4`). Runs and drafts
(game code, not in git): `C:\rs\wt\er172_runs\`.

Why: m2c types the parameter `s32` and writes `arg1 & 0xFFFF` where it is used, so gcc puts the `andi` at the call;
the game's source had a `u16` parameter, which gcc narrows once in the prologue (recipes 2.18, func_001320B8). The
game's asm shows the narrowing before the first jump or branch, so the variant reads the type from there; it changes
only a parameter's type (no ruling needed) and is kept only on a MATCH.

| Run (state) | Functions | Main's tool | This tool | Lost | Time A / B |
|---|---|---|---|---|---|
| ER-147's 16 `text_001000C0` examples (`9f76d66^`) | 16 | 13 MATCH; func_0012FCA0 / func_0012FD70 / func_0012FE48 2 / 2 / 4 words | **16 MATCH**, the three plain MATCH (`narrow parameter: arg1 u16`, after the frame fix); func_001307A0 (a dropped store) is 2 words off in both | none | 32 / 33 s |
| whole `text_001000C0` (`9f76d66^`) | 423 | 19 masked / 19 plain MATCH; same size 1-2 / 3-8 / 9+: 6 / 24 / 42; size differs 219 | **22 / 22**; 4 / 23 / 42; 219 | none | 953 / 1,094 s |
| every function on main (`3f36447`) whose asm narrows at entry (30, list `narrow_main.txt`) | 30 | 0 MATCH | **1 MATCH: func_001CB388** (`text_001CA8D8`, `u16 arg2`, plain MATCH; still `INCLUDE_ASM` on main) | none | 161 / 164 s |

- Main's tool now gives 19 MATCHes at `9f76d66^` where 6.18 had 18: func_00133F28 is new in both A and B (not from this
  card; most likely the other `src/` files changed m2c's context since `c194d93`: not checked). Only the three examples changed rows between A and B.
- In the asm of the split (1,710 functions at `9f76d66^`, 1,679 on main) 36 / 30 functions narrow an argument
  register at entry; the variant compiled on 17 of `text_001000C0`'s drafts (one compile each, plus store orders on a
  same-size result). Not kept but closer with it (it is kept only on a MATCH): func_001CB300 27 -> 1 word (`arg2`,
  `arg3`, `arg4` `u16`), func_0012B7C0 15 -> 4, func_0012C578 / func_0012C630 9 -> 7, func_0012C500 16 -> 14.
- The B run on the whole file took 15% longer than A (other sessions were loading the machine; not measured apart).

### 6.21 Return types from the game's call sites; narrowing kept when closer (ER-175 + ER-180, Mon 23 Nov 2026)

Changes in `tools/m2c_bulk.py` (steps 2, 3 and 6 above; `--no-rt-fix`, `--no-narrow-keep`); nothing placed in
`src/`. Worktree `C:\rs\wt\er175`, branch `er-175-180-m2c-bulk-4`. A/B as in 6.20: main's tool copied aside
(`tools/_m2c_bulk_main.py`, never committed) against this one, same arguments (`--plain --tag ER-175 --gcc-timeout 30
--par 4`; A and B ran side by side, so the times are only rough). Every B row is from the final tool (the first B runs of the near-miss list and the 30, made before the draft-prototype form was added, gave the same results). Runs and drafts (game code, not in git):
`C:\rs\wt\er175_runs\`.

Why: m2c guesses a callee's return type from the callee's own asm (harvest) or, for a callee the context lacks,
writes its own `M2C_UNK` prototype into the draft; both can be wrong in both directions, and the type the caller saw
changes register allocation (recipes 2.36, 2.38). The game's callers show it: a caller that reads `$v0` / `$f0`
after the `jal` saw a value. ER-164's `rtscan.py` logic now runs inside the tool on the original ELF.

**The scan checked against placed code:** the scan places 729 of the game's 3,609 functions in a class (505 `s32`,
70 `f32`, 154 `void`; the rest are left to m2c). 196 of them have a C definition; 195 agree with it. The other:
func_001C2FC8 is `void` in its definition, and its only game call site reads its `$v0` (it ends in a call, so it
passes that callee's value on); the scan says `s32`, which is what that caller saw. Two first rules were dropped on
this check:
following passes (a caller returning with `$v0` untouched) made the `void` word copy func_00101238 `s32`; and
`void` from zero readers alone was wrong for 19 placed `s32` / `f32` functions that set the register early or end in
a call (func_0012FAA8, func_0014FE30). Hence the callee-side conditions in step 2.

| Run (state) | Functions | Main's tool | This tool | Lost | Time A / B |
|---|---|---|---|---|---|
| ER-164's 126 same-size near misses (`e7f5a42`, before ER-164 placed func_001C4838) | 126 | 4 MATCH | **5 MATCH: func_001C4838** (`ctx none, rt0`: func_001C9B18, func_001D03E0 `M2C_UNK -> void`, func_00101238 kept as m2c wrote it; ER-164 found this by hand with `flip.py`); func_0012B7C0 15 -> 4 words (ER-180) | none | 493 / 499 s |
| the same list on main (`d38fa97`; 118 still `INCLUDE_ASM` in A's run, 120 in B's: A's list had two names run together) | 118 / 120 | 1 MATCH | 1 MATCH; func_0012B7C0 15 -> 4 words, the other 117 shared rows unchanged; 0 of 142 harvested signatures changed, 1 row used a draft prototype change | none | 343 / 386 s |
| the 30 functions that narrow at entry (ER-172's `narrow_main.txt`, main) | 30 | 1 MATCH (func_001CB388) | 1 MATCH; **9 drafts kept closer**: func_001CB300 27 -> 1 word, func_0012B7C0 15 -> 4, func_0012C578 / func_0012C630 9 -> 7, func_0012C500 16 -> 14, func_0012C3E8 60 -> 58, func_0012F5F8 35 -> 34, func_0012F688 39 -> 38, func_0012F740 39 -> 33; func_0012C3E8 also with a draft prototype `M2C_UNK -> void` | none | 155 / 194 s |
| 14 smaller game files, whole (`text_0013DBC0`, `text_001343E8`, `text_001CB528`, `text_001C9B18`, `text_0013C510`, `text_001CA8D8`, `text_0013A410`, `text_001CA0F0`, `text_001388E8`, `text_0013B748`, `text_00145120`, `text_0014C840`, `text_0014D930`, `text_0014E2E8`; main) | 231 | 8 MATCH; same size 1-2 / 3-8 / 9+: 4 / 5 / 42 | **9 MATCH: func_0013C4E0** (`text_0013B748`, plain MATCH: harvested func_0013C468 `void -> s32`, its callers read `$v0`); 5 / 5 / 42; 4 of 152 harvested signatures changed, 15 rows used a changed type | none | 387 / 405 s |
| whole `text_001000C0` (main) | 385 | 0 MATCH (its earlier ones are placed); same size 1-2 / 3-8 / 9+: 1 / 13 / 38 | 0 MATCH; 1 / 16 / 37; 6 of 384 harvested signatures changed, 34 rows used a changed type; **12 drafts closer**: the 8 narrowing ones above in this file, func_0012FAE8 21 -> 15 words (harvested func_001651C0 `void -> s32`), func_0010CE20 21 -> 19, func_0010E690 257 -> 256, func_0010EC20 250 -> 249 (draft prototypes `M2C_UNK -> void`) | none | 848 / 894 s |

- New MATCH on main, not placed (drafts in the dispatcher notes `ER-175/`): **func_0013C4E0** (`src/text_0013B748.c`,
  11 instructions; the plain draft takes the file's own `extern void func_0013C4E0(void *);`).
- ER-180 "with ruling 3.14": the ruling 3.14 variant now starts from a kept narrowing; none of the nine kept drafts
  has the sibling-`j` shape that triggers it, so it was not exercised on them.
- `--single` tries only the first form (the game's types), so with `--single` a match that needs m2c's own type can
  be lost; without it the old chain is tried in full after the new forms.

### 6.22 Draft fixes from the hand matches: early exits, s16 sign tests, return types, stack vectors, global bases (ER-188, Tue 24 Nov 2026)

Changes in `tools/m2c_bulk.py` (step 6 above, **ER-188 draft fixes**, and step 8's late-declaration note); nothing
placed in `src/`. Worktree `C:\rs\wt\er188`, branch `er-188-early-exit`, commit `ac6fed4`. Runs and drafts (game
code, not in git): `C:\rs\wt\er188_runs\`.

Why: ER-184 and ER-189 matched 28 early exits by hand from m2c drafts (recipes 2.43, 2.46), ER-189 another 15 with
`--x < 0`, returned float values and stack vectors (2.46), ER-186 five globals used as base pointers (2.45). Each is a
mechanical rewrite of m2c's output, and the game's asm shows when to try it (forward branch-likelies, `lwc1` /
`swc1` at `N($sp)`, callers reading `$v0` / `$f0`). The fixes change only the draft's C (no ruling form).

**A/B on the examples:** the 9 files ER-184 / ER-186 / ER-189 placed in, set back in the worktree (`text_00150878` at
`fd75cc4^`, the 8 others at `c5ea17b^`; regress PASS on that state), main's tool (copied aside as
`tools/_m2c_bulk_main.py`, never committed) against this one on the 68 functions those cards placed, same arguments
(`--plain --tag ER-188 --gcc-timeout 30 --par 4`; labels `exA` / `exB`, 105 / 111 s).

| Run | Functions | Main's tool | This tool | Lost |
|---|---|---|---|---|
| ER-184 / ER-186 / ER-189's placed functions | 68 | 9 MATCH (8 plain) | **29 MATCH (28 plain)** | none |

- The 20 new: **16 by the early exit** (func_00131448 and 15 of ER-184's `arg0->x20` family, func_001A1838 two levels
  deep), **2 by the s16 sign test** (func_00141E20, func_00143C10, each with ruling 3.14 after it, as placed),
  **2 by the f32 stack array** (func_00130378, func_001303A8; drafted `void`, which gives the same bytes as the
  placed `float` here: the game ends in a tail call).
- Closer, not matching: func_0012D388 and func_00130120 10 -> 1 word (stack vector; the word left not examined),
  func_001C1630 13 -> 3 (global base), func_0013C468 22 -> 16, func_001CA630 24 -> 17, func_001BCCF8 / func_001BCD30
  11 -> 10, func_001308B8 28 -> 26. **Farther in words:** func_00132108 33 -> 50 (global base kept because its size
  came closer, 12 -> 4 bytes off: the keep rule compares the size first, as for the narrow parameter in 6.21).
- Not reached by any fix: func_001C1880 (needs `while` for m2c's `if` + `do while`), func_001BF198, func_00152D58
  (ER-186's counted loop), and the store-order cases (they need `ordersearch`).

**Whole files with this tool** (no A run: main's tool's last reruns found no MATCH left in these files, 6.18 / 6.21,
ER-189's `er189c0`):

| File (state) | Asm functions | Plain MATCH | Same size 1-2 / 3-8 / 9+ | Size differs | Time |
|---|---|---|---|---|---|
| `text_001000C0` (`4f4c8df`, label `rc0`) | 354 | **9**: func_00123D70, func_0012C020, func_0012C128, func_0012D3E8, func_0012DAF8 (f32 stack array), func_00125AF0, func_00126968 (global base), func_0012C578, func_0012C630 (the game's return type + narrow parameter) | 2 / 4 / 41 | 184 | 752 s |
| `text_00150878` (`4f4c8df`, `rs0`) | 1,012 | **12**: func_0016E368, func_001BF238, func_001C40F0, func_001C4E88, func_001C4F88 (global base), func_00153ED0, func_0018A3B0, func_0018FC10, func_001C1378 (f32 stack array), func_001C7538 (early exit), func_0018D168, func_00193B68 (older steps only) | 5 / 12 / 148 | 478 | 2,406 s |
| the 14 smaller game files (main `27e48e2` merged, `rsm`; `text_001CA8D8` scored without ruling 3.21's per-file `-fedge-lcm`, which eematch does not apply: ER-205) | 183 | **2**: func_00138370 (`text_001343E8`, plain draft after the frame fix), func_00144F90 (`text_0013DBC0`, s16 sign test) | 4 / 4 / 31 | 119 | 236 s |

- Relayed to the owners through DISP-05; the 9 of `text_001000C0` are placed on main (ER-196 / ER-197 / ER-198's card, recipes 2.47).
- Kept fixes over the two big runs (`rc0` + `rs0`): global base 94 drafts (array form 16), f32 stack array 61, stack
  vector 28, early exit 11, the game's return type 2, s16 sign test 1. A fix is kept when it comes closer, so most of
  these are steps toward a match, not matches.
- The plain note on callees declared below the function fired on 6 of the 21 MATCHes (func_0012C578, func_0012C630,
  func_0012D3E8, func_00153ED0, func_0018A3B0, func_001C4F88).
- Merging main or committing (the hooks run regress) while a run's folder is still being copied out of `build/`
  loses its tail: `rs0`'s `obj/` lost some scratch files that way (its `c/` and results were complete).
- Header copies (`.gret` / `.svec`) are named per attempt (function and context), so one context's copy cannot
  overwrite another's. `const_variant`'s `{func}.const.protos.h` is still per function only (older; not changed here;
  ER-217 made it per attempt, 6.23).

### 6.23 While loops, untouched arguments on the draft, the keep rule, per-attempt const headers (ER-217, Tue 24 Nov 2026)

Written by ER-217 + ER-209 (Opus 5.5, medium). Changes in `tools/m2c_bulk.py` (step 6 above); nothing placed in
`src/`. Worktree `C:\rs\wt\er217`, branch `er-217-m2c-r6`. Runs and drafts (game code, not in git):
`C:\rs\wt\er217_runs\`.

| ER-188 follow-up | Change | Switch |
|---|---|---|
| (a) func_001C1880 still 9 words with the global base | **while loop**: m2c's `if (c) { do { .. } while (c); }` (the if-block holding only the loop, both tests the same text) -> `while (c) { .. }`; first in the draft-fix chain, kept also when exactly as far off (the global base may need it). The global base's array form now also takes an extern that only the prototypes header declares (a copy under obj/, `.garr`): func_001C1880's `D_001F6B90` is declared there, so the array form was never tried on it | `--no-while` (both parts) |
| (b) func_00132108 33 -> 50 words kept because its size came closer | **keep rule** for the draft fixes (`_closer`): a MATCH; or reaching the game's size from a size difference; or no farther in size and in words and nearer in one. The best candidate inside one fix is picked by the same rule | `--no-keep-words` (ER-188's: size first, then words) |
| (c) func_0012D388 / func_00130120 at 1 word after the stack vector | **untouched arguments on the draft**, after the stack vector: a call whose arguments sit d registers higher in the game (`shifted_calls`: the game writes `$a<i+d>` where ours is the same instruction writing `$a<i>`) gets the function's first d integer parameters as new first arguments, added as `s32 argN` when the function lacks them (floats and integers take separate registers), and the callee d leading `s32` (draft line or a `.uarg` header copy) | `--no-untouched-draft` |
| (d) `const_variant`'s header per function | named per attempt (`<func>.<context>[.preN].const.protos.h`) | none (a fix of the file name, not a draft fix) |

Why (c) is a new fix and not ER-147's retry moved: the untouched-args retry re-drafts with m2c from a widened
context, so it runs before the draft fixes, never after one; and its callee scan reads the callee's splat asm, which a
placed callee no longer has (func_0012D318 and func_0012C9D8 were placed). The draft change uses only the compare
result, as the pass-through retry's detection does (that one finds d = 1 only, and func_00130120's is d = 3: `sp` in
`$a3`, three arguments passed on, as ER-189 placed it).

**A/B** as ER-188's (6.22): the 9 files set back in the worktree (`text_00150878` at `fd75cc4^`, the 8 others at
`c5ea17b^`, the rest of `src/` at main `0ee0500`; regress PASS on that state), main's tool (copied aside as
`tools/_m2c_bulk_main.py`, never committed) against this one on ER-188's 68 functions, which hold ER-186's six
(func_00152D58 and the five globals as base pointers of recipes 2.45); same arguments (`--plain --tag ER-217
--gcc-timeout 30 --par 4`). Labels `exA` / `exB` / `exC`, 107 / 113 / 100 s.

| Run | Functions | MATCH (plain) | Lost |
|---|---|---|---|
| main's tool (`exA`; the same rows as ER-188's `exB`, one for one) | 68 | 29 (28) | |
| this tool (`exB`) | 68 | **32 (31)** | none |
| this tool, `--no-while --no-untouched-draft --no-keep-words` (`exC`) | 68 | 29 (28), every row as `exA` | none |

- New: **func_001C1880** (while loop 9 -> 8 words, then `extern s32 D_001F6B90[];` from the header: the plain draft
  is ER-186's placed C line for line), **func_0012D388** (`s32 arg0` added, func_0012D318 gets it first),
  **func_00130120** (`s32 arg0, arg1, arg2` added). All three are placed on main already (ER-186, ER-189), so there is
  nothing new to place.
- Other rows changed: func_00132108 50 -> 33 words (the global base is refused: 12 -> 4 bytes off would have cost 17
  words), func_001CA630 17 -> 8 words (the array form from the header, `D_01B31D80`). No other row changed.
- All 68 are placed on main (that is how the set was chosen), so the set cannot give a new MATCH there; no
  whole-file rerun was made by this card.
- Also fixed: a run whose every named function is already placed stopped with an IndexError; it now says "nothing
  left to draft" and exits 1.

Not verified (ER-217): only the 68-function set (no whole-file run, so the new fixes' hit rate on the remaining
near misses is not measured); the while fix only met loops whose two tests are the same text (m2c can also write
the loop test with a different temporary: not handled); a function with more than four integer parameters in the
untouched-argument fix was not met; (d) changes only file names, so no run can show it beyond the A/B being equal.

### 6.24 `.rodata` vector copies as `extern const`, the `/* extra? */` rescue, void literal loads (ER-224, Tue 24 Nov 2026)

Written by ER-224 (Opus 5.5, medium). Changes in `tools/m2c_bulk.py` (steps 5 and 6 above); nothing placed in `src/`.
Worktree `C:\rs\wt\er224`, branch `er-224-vec-const`. Runs and drafts (game code, not in git): `C:\rs\wt\er224_runs\`.

Why: recipes 2.49 / 2.52 found that a function copying an `INCLUDE_RODATA` vector with `ld` / `sd` gets the game's
prologue only from a struct copy of an `extern const` vector (func_001A3D00, func_00126F00, func_00125B68); ER-214's
scan lists 346 unmatched functions with such a copy. m2c writes the copy as two `s64` halves, or, when the copy
lands in the lowest stack slots, as `/* extra? */` arguments of the next call, which do not compile.

| Change | What it does | Switch |
|---|---|---|
| **.rodata vector copy** (first of the draft fixes) | `spN = M2C_FIELD(&D_x, s64 *, 0);` + `sp<N+8> = M2C_FIELD(&D_x, s64 *, 8);` (also the frame array's `(*(s64 *)&sp[k])` and the rescue's `*(s64 *)((s8 *)sp + N)` spellings) for an `INCLUDE_RODATA` D_x -> `spN = D_x;` with `Vec4 spN;`, `extern const Vec4 D_x;` (the draft's extern, or the prototypes header's as a copy `.rvec.protos.h`) and the target file's own typedef (`Vec4` in `text_001000C0`, `Vec4A` in `text_00150878`, else `Vec4`: Unofficial, ruling 3.15). A named local used other than as `&spN`, or whose upper half is used, is left alone. Second candidate: initializers, when every copy is a named local at the top of the body above any label. Kept by the usual rule only (`_closer`: kept also when as far off, it took the halves the global base would have used, func_001254F8 80 -> 154 words) | `--no-rodata-vec` |
| **`/* extra? */` rescue** (before the compare) | a draft failing with "too many arguments" that holds m2c's extras: each call matched by order to the game's `jal` of the same callee (counts must agree); its n extras -> `*(T *)((s8 *)sp + N) = v;` before the statement from the game's n lowest stores to N($sp) since the previous jal (delay slot included), below the first named stack local; else dropped (also in a loop test or a line opening with `}`). A rescue that still fails keeps its draft and errors in `c/` | `--no-extra-stores` |
| **void literal loads** (clean step) | `*(void *)0x70000010` -> `*(s32 *)0x70000010` (gcc refuses a void value; only drafts that could not compile change) | none |
| `--plain` | the typedef line goes first in the plain file, the draft's `extern const` line before the file's own; Plain notes: the file's typedef line (drop the plain copy; it must sit above the function), or ruling 3.15 for an Unofficial one; a file line declaring D_x otherwise | |

**A/B** as ER-188 / ER-217's (6.22, 6.23): the 9 files set back in the worktree (`text_00150878` at `fd75cc4^`, the
8 others at `c5ea17b^`, the rest of `src/` at `af36081`; regress PASS on that state), main's tool (copied aside, never
committed) against this one on ER-188's 68 functions, same arguments (`--plain --tag ER-224 --gcc-timeout 30 --par
4`). Labels `exA` / `exB` / `exC`, 109 / 105 / 125 s.

| Run | Functions | MATCH (plain) | Lost |
|---|---|---|---|
| main's tool (`exA`) | 68 | 32 (31) | |
| this tool (`exB`) | 68 | **32 (31)** | none |
| this tool, `--no-rodata-vec --no-extra-stores` (`exC`) | 68 | 32 (31), every row as `exA` | none |

- Rows changed in `exB`: func_0013C468 16 -> 10 words, func_001308B8 26 -> 25 (both by the rescue: one context that
  failed to compile now compiles). The set has no `.rodata` vector copy, so it shows only that nothing is lost.
- **Known-good check**: func_0018C938 (`text_00150878`, placed by ER-213 with `extern const Vec4A` vectors, recipes
  2.53) set back to INCLUDE_ASM in the worktree only: this tool drafts a **plain MATCH** (rescue: 2 stores into sp;
  vector copy D_00355BF0, D_00355BD0, 9 -> 8 words; then a store order), `--no-rodata-vec --no-extra-stores` 12 words.

**The 28 `text_001000C0` functions of ER-214's scan** (main `21cb14c` merged, label `f28`; before this card all but 4
failed to compile, ER-188's `rc0`):

| Result | Functions |
|---|---|
| plain MATCH from the draft | none |
| **matched by hand from the draft** (cmpfunc, masked) | func_001037F8: the draft's vector copy (20 -> 8 words) plus `s32 t = arg0 + 0x10; arg0 = t - r;` for the align-up and the sum built in `arg0` (`arg0 += ...; return arg0;`). The copied local is never read (the game copies it and never loads it): ruling 3.13 covers only frame-sizing locals, so the dispatcher asks LuciDin |
| 8 words, same size | func_00126190 (rescue 4 stores + both vector copies, 12 -> 8): `$v0` / `$v1` swapped around the two copies; named `Vec4` locals are worse (26+ words) and initializers move the copies into the prologue |
| compiles, 28-80 words | func_00125F18 28, func_00125D00 29 (scheduling, same size), func_00125B68 39, func_00125A38 43 (2.52's ties), func_0010DC60 70, func_001276B0 73, func_001254F8 80 |
| `M2C_ERROR` (VU0 `lqc2` / `ldl` from sp) | func_001245A8, func_001045E8, func_0010AAA0, func_00121720, func_0011CF80, func_0011D9E0, func_00106A38 (these compiled only after the void-load fix) |
| still no compile (m2c-side causes) | `/* extra? */` rescued but other errors: func_00104D48, func_0010C090 (128-bit VU0 values), func_00106230, func_001145F8, func_001220A0 (subscripted scalar), func_0012A1A0 (`unksp24`); func_0010B188 (`saved_reg_s3`), func_00124BE8 (`unksp14`), func_0011E488, func_0011F818 (m2c declares `sp5F4` / `sp5E0` twice), func_00127868 (too few arguments to func_001E9910: its prototype has more parameters than the game passes), func_00127E28 (`*` on an integer from a byte offset) |

Compiling drafts went from 4 to 16 of 28 (9 diff, 7 with `M2C_ERROR`).

**func_00135378 (`text_001343E8`) and func_0013E2F0 (`text_0013DBC0`)** (label `f2`): their `.rodata` symbols
(D_003546F8, D_00354938) are **doubles**, not vectors: the drafts compare them with `dpcmp` (recipes 3.10 doubles), so
the vector fix does not apply. 106 words (same size) and 54 words (8 bytes long), as before.

Not verified (ER-224): no whole-file run (`text_00150878`'s 305 hits are ER-225's); the vector fix only handles 16-byte
copies (two halves at 0 and 8; larger structs not); the call-argument spelling where both halves are ordinary
arguments in the middle of a call (some `text_00150878` drafts) is not rewritten; the rescue's store scan is a
straight line (branches ignored) and relies on m2c giving extras in the order of the lowest stack offsets (true in
every case read: func_00125D00, func_00126190, func_0018C938); `vec_type` reads only the one-line-or-multi-line
`typedef struct { float/f32 v[4]; } __attribute__((aligned(16))) Name;` form.

### 6.25 Whole-file reruns with round 6 and the vector copies (ER-225, Tue 24 Nov 2026)

Written by ER-225 (Opus 5.5, medium). No tool change. Worktree `C:\rs\wt\er225`, branch `er-225-reruns`; every run
on main `557ee9f` (round 6 of 6.23 + ER-224's 6.24), arguments `--plain --tag ER-225 --gcc-timeout 30 --par 4`, run
one after another. Runs and drafts (game code, not in git): `C:\rs\wt\er225_runs\` (`rs6`, `rc6`, `rsm6`; the
small-file list `small.txt`; the table script `tab.py`).

| File (label) | Asm functions | Plain MATCH | Same size 1-2 / 3-8 / 9+ | Size differs | No compile | Time |
|---|---|---|---|---|---|---|
| `text_00150878` (`rs6`) | 987 | **5** (+2 MATCH whose plain draft differs): func_00150EF8, func_00196F40, func_001B5568, func_001BEF68 (`/* extra? */` rescue: stores into the frame array), func_00151F68 (older steps; not in ER-188's `rs0`, cause not checked); func_001BF7C8, func_001BFA50 (global as an array, plain 2 words short: see below) | 2 / 16 / 166 | 498 | 298 | 1,682 s |
| `text_001000C0` (`rc0` -> `rc6`) | 334 | **2**: func_0012D3B8, func_00130150 (stack vector + untouched arguments on the draft, 6.23 (c): the two fixes that matched func_0012D388 / func_00130120) | 0 / 6 / 50 | 217 | 59 | 671 s |
| the 14 smaller game files (`rsm6`; `text_0014A968` has no asm left) | 177 | **1**: func_00135740 (`text_001343E8`, `/* extra? */` rescue) | 4 / 5 / 31 | 116 | 20 | 218 s |

Small files one by one (plain MATCH; same size 1-2 / 3-8 / 9+; size differs; no compile): `text_001343E8` 31
functions (1; 0/0/9; 21; 0), `text_001388E8` 5 (0; 0/0/1; 4; 0), `text_0013A410` 9 (0; 0/0/2; 6; 1),
`text_0013B748` 3 (0; 0/0/0; 2; 1), `text_0013C510` 8 (0; 0/0/3; 4; 1), `text_0013DBC0` 43 (0; 2/4/7; 29; 1),
`text_00145120` 4 (0; 0/0/1; 3; 0), `text_0014C840` 2 (0; 0/0/2; 0; 0), `text_0014D930` 1 (0; 0/0/1; 0; 0),
`text_0014E2E8` 1 (0; 0/0/1; 0; 0), `text_001C9B18` 28 (0; 2/0/0; 26; 0), `text_001CA0F0` 7 (0; 0/1/0; 4; 2),
`text_001CA8D8` 1 (0; 0/0/0; 0; 1), `text_001CB528` 34 (0; 0/0/4; 17; 13). Same-size 1-2 word rows (scheduling or
operands): func_001766F8, func_001BFA90 (`rs6`); func_0013F288, func_001431A0, func_001C9B18, func_001C9B28 (`rsm6`).

- **Placed in `text_00150878`** (commit `e6f5908`, make regress PASS, 7 functions, 1,304 bytes): the 5 plain drafts
  (func_00196F40 and func_001B5568's frame array typed `f32 sp[4]`, the type the code writes; func_00196F40's is
  filled and never read, so it carries ruling 3.18; func_001B5568 passes `(s32) sp` to the file's
  `func_001C9B18(s32, void *)`), and func_001BF7C8 / func_001BFA50 by hand: the draft matched with `extern s8
  D_001FF890[]` (the array form of 6.22's global base), but the plain file takes the file's own `extern s32
  D_001FF890[]`, so `D_001FF890[621]` became a word access 4 x 621 bytes on. `((s8 *)D_001FF890)[0x26D]` folds the
  offset into `%lo` (recipes 2.45); a field on the file's T890 (`s8 x26D` added after `pad21F[0x4E]`, Unofficial)
  matches. Prototypes moved above first use by `place.py` keep the definitions' types (func_0012B540, func_001520F0,
  func_0012B218, func_0012E820, func_0012F9C0, func_001BE018).
- Relayed to DISP-05 for their owners: func_0012D3B8, func_00130150 (`text_001000C0`), func_00135740
  (`text_001343E8`). `text_001CA8D8` / `text_001CA0F0` (no writer) have no MATCH.
- **File flags:** drafts compile with their home file's Makefile flags (`eematch.scratch_cflags`, ER-205), so
  `text_001CA8D8` got ruling 3.21's `-fedge-lcm`. `text_001CB528` was compiled without it: ruling 3.23's Makefile
  line was not on main yet (ER-233 adds it). Rerun that file once it lands.

Not verified (ER-225): why func_00151F68 was missed by `rs0` (ER-206 also found it with a default run); the
same-size near misses were not examined.

### 6.26 `text_001CB528` rerun with its `-fedge-lcm` (ER-235, Wed 25 Nov 2026)

Written by ER-233 + ER-235 (Opus 5.5, medium). No tool change. Worktree `C:\rs\wt\er233`, branch `er-233-elcm`,
after commit `17b1f59` (ruling 3.23's Makefile line; func_001CCB08, func_001CD068, func_001CD360 placed, recipes
2.54). Arguments `--file text_001CB528 --plain --tag ER-235 --gcc-timeout 30 --par 4`, label `rcb7`; run and table
script in `C:\rs\wt\er233_runs\` (`rcb7\`, `tab.py`; game code, not in git). The flag reached every compile through
`eematch.scratch_cflags()` (as ER-225 found for `text_001CA8D8`).

| File (label) | Asm functions | Plain MATCH | Same size 1-2 / 3-8 / 9+ | Size differs | No compile |
|---|---|---|---|---|---|
| `text_001CB528` (`rcb7`, flag) | 31 | **0** | 0 / 0 / 3 | 15 | 13 |
| the same file in ER-225's `rsm6` (no flag) | 34 | 0 | 0 / 0 / 4 | 17 | 13 |

Against `rsm6` on the 31 common functions, five rows changed: func_001CB528 97 -> 94 differing words (1 word long
both times), func_001CCE58 1 word short -> 1 word long (58 -> 49 words), func_001CB918 1 -> 2 words long,
func_001CCF60 same size (40 words) -> 4 words long, func_001CD1D0 6 -> 4 words long. The 13 that do not compile fail
on m2c's context (`void value not ignored`, `invalid type argument of`, an undeclared `X`), with or without the
flag. Nothing to relay or place.

### 6.27 `text_00150878` rerun under ruling 3.25 (ER-262 with ER-265, Fri 27 Nov 2026)

Written by ER-265 (Opus 5.5, medium). No tool change. Worktree `C:\rs\wt\er265` (main `81fe5fa`, the whole build
`-fstrict-aliasing`), `--file text_00150878 --plain --tag ER-262 --gcc-timeout 30 --par 4 --label rs7`; run and
drafts (game code, not in git): `C:\rs\wt\er265_runs\rs7\`.

| File (label) | Asm functions | Plain MATCH | Same size 1-2 / 3-8 / 9+ | Size differs | No compile | Time |
|---|---|---|---|---|---|---|
| `text_00150878` (`rs6` -> `rs7`) | 959 | **4**: func_00157F38 (global base, store order), func_00158D40 (offset store order; 16 words in `rs6`, 10 at ER-162's rescore), func_00196468, func_001C0B28 | 1 / 9 / 163 | 476 | 306 | 1,773 s |

All 4 placed (commit `6a39c6d`, make regress PASS, 476 bytes). Near misses of the run (same size): func_00164120 2
words; func_001516E8 4 (11 at ER-162's rescore: frame array typed `f32`), func_00151670 4, func_001539A8 4,
func_00164068 5, func_001A0C60 5, func_001C8600 5, func_001C6720 7, func_001C6F90 / func_001C8758 3. Not worked by
hand (the weekly bar); func_0015C020 (ER-162: needs a fresh draft) is not among them.

### 6.28 Callee declarations as the `src/` files have them; field forms (ER-291 + ER-294, Mon 30 Nov 2026)

Written by ER-291 (Opus 5.5, medium). Worktree `C:\rs\wt\er291` (branch `er-291` from main `6f73607`); runs and
drafts (game code, not in git) in `C:\rs\wt\er291_runs\` (`NOTES.md`, comparison script `abcmp.py`, reports
`AB_sd.txt`, `AC_index.txt`, `AD_struct.txt`).

**ER-291, on by default (`--no-src-decls` turns it off).** Recipes 2.70's last row: an `M2C_UNK` (int-returning)
callee in a draft moved a constant from `$v0` to `$v1`; with the `void` that `src/` declares, the function matched.
Three changes, all off with the flag:

1. the `src` context also takes the top-level prototype lines without `extern` (`void func_X(void *);`, which
   `--plain` already counted since ER-160, 6.12); they were missing, so m2c drafted such callees `M2C_UNK`;
2. **the target's own file first**: 435 functions are declared differently in different `src/` files and the context
   keeps the first (`text_001000C0` before `text_00150878`); each draft's m2c context and prototypes header now give
   every function the target's own file declares that file's line (`own_file_decls`: extern lines, prototype lines,
   definitions; a line with a type the context does not know is left out, as before). A `harvest minus void`
   context never drops such a line;
3. **a `src decls` form** under each context, tried first: m2c's own prototypes in the draft (`M2C_UNK func_X(..);
   /* extern */`, for callees its context did not declare: the `none` context, `harvest minus void`) replaced by the
   `src/` declaration (own file first, then the context's), the others with the game's return types as the `rt`
   form does (Notes `draft prototypes as src/ declares them: func_X`, context label `..., src decls`). m2c runs once
   for all forms.

**ER-294, `--field-form cast|index|struct`, default `cast`.** The spelling of m2c's `M2C_FIELD(e, T *, off)`
whenever a draft is compiled, and in the kept draft and the `--plain` file (docs/toolchain.md 5.2: a cast of a byte
sum is not "in struct" for alias.c): `index` writes `((T *)e)[off / sizeof(T)]` (at offset 0 this folds to `*p`,
which is not marked either), `struct` writes `((struct { s8 _p[off]; T x; } *)e)->x` (a COMPONENT_REF, marked at
every offset; the anonymous struct is Unofficial). Only where `off` is a literal multiple of `sizeof(T)` and T is a
known scalar or a pointer; other fields keep `M2C_FIELD`. Applied at compile time, so the variants that read
`M2C_FIELD` (store orders, global base, `.rodata` vectors) work as before.

**A/B** (Mon 30 Nov 2026, 04:51-06:40 Eastern): the INCLUDE_ASM functions of the five largest files
(`text_00150878`, `text_001000C0`, `text_0013DBC0`, `text_001C9B18`, `text_001343E8`), 1,313 functions,
`--par 4 --gcc-timeout 30`, harvest context, no `--plain`; two or three runs at a time (2,278-2,976 s each).
Masked compares (ruling 3.1: not proof).

| Run (label) | MATCH | Gained / lost vs A | Compiles | Neither matches: closer / farther / same (size difference closer / farther) |
|---|---|---|---|---|
| A: the tool as on main (`A_base`) | 0 | - | 946 | - |
| B: ER-291 on, `cast` (`B_sd`) | 1 | **+1 / 0** | 946 (+-0) | 13 / 14 / 918 (7 / 7) |
| C: `--no-src-decls --field-form index` (`C_index`) | 0 | 0 / 0 | 946 | 9 / 5 / 932 (4 / 3) |
| D: `--no-src-decls --field-form struct` (`D_struct`) | 7 | **+7 / 0** | 946 | 64 / 51 / 824 (35 / 37) |
| F: ER-291 on, `--field-form index` (`F_sd_index`), counted against B | 1 | 0 / 0 vs B | 946 | 9 / 5 / 931 (4 / 3) vs B: the same as C against A, so the two changes do not interact here |

- **B's MATCH:** func_00156A10 (`text_00150878`, 35 insns): `text_00150878` declares `float func_00111480(float *,
  char *)`, the context had kept `text_001000C0`'s `s32 func_00111480(s32, s32)`. Plain form matches too
  (`E_156\c\func_00156A10.plain.c`; the file declares func_00111480 / func_00157708 only below the function). B's
  farther drafts include func_0017C500 / func_0019CA20 (the own file's func_001E9B0C prototype changed the stack
  vector fix's path) and func_001430E0, which is as far in C (sd off): **run-to-run noise of about one function**
  (Unconfirmed cause: harvest signatures differ between runs under load).
- **C (index):** no match either way; closer include func_001414A0 (12 -> 1 word), func_00132348 (7 -> 3),
  func_00153238 (19 -> 3); farther include func_00152FB0 (9 -> 21, parked in 2.70).
- **D (struct):** func_00163FC8, func_00164068, func_001BE8A8, func_001BE8F8, func_001BF5E8, func_001BF638,
  func_001BF9E8 (all `text_00150878`). Rerun with `--plain` (`G_struct7`): **6 plain MATCH**; func_00164068's plain
  form differs (operands; its kept draft matches under `ctx none`); func_00163FC8's file line `extern s32
  func_00163FC8();` must be aligned with the definition. Struct beats index because a field at offset 0 is marked
  too (5 of the 7 have an offset-0 or byte field: Unconfirmed as the cause). Default kept `cast`: 51 drafts come
  farther, and an anonymous struct per field in placed code is a style question (sent to the dispatcher for
  LuciDin).

## 7. Not verified

- ER-175 / ER-180 (6.21): func_0013C4E0 (new plain MATCH) is not placed, so not proven by `make regress`. The
  return-type scan is a straight line after each `jal` (as `rtscan.py`); calls through a pointer (`jalr`) are not
  counted, so a function reached only that way keeps m2c's type; a 64-bit value read through `$v1` is not looked
  at. The callee side looks only at the last 6 instructions before each `jr $ra` past the epilogue restores, so a
  value set earlier and kept in `$v0` (or in a branch arm) makes no difference to `void`: it is then left to m2c
  (safe side). The leave-one-out tries stop at 4 changed prototypes and leave one out at a time (a match needing two
  left as m2c wrote them is not found). Whole files rerun: `text_001000C0` and the 14 smaller files; `text_00150878`
  (1,037 functions) was not rerun. The narrowing kept as a base did not meet the ruling 3.14 shape.

- ER-138 / ER-147 / ER-151 / ER-160 (6.18): none of the new plain MATCHes is placed, so none is proven by `make
  regress`. The register byte rewrite gave no match on its own (14 drafts changed, among them func_0012EAF8, which it
  makes correct C and one instruction short); its `i + v` form and the `<<` form were not met. The packer variant was
  run on the ten recipe 2.31 functions only, not on a whole file; the ruling 3.14 locals on func_0014B528 only (a
  scratch copy of the finished C); `*p = x` / `p[N] = x` offset order on no example that needed it. The frame size
  is read from the prologue before the first jump or branch, and outgoing stack arguments (calls with more than 8
  arguments) are not allowed for: such a frame would be sized wrong (the variant is then just not kept). The
  untouched-args scan is a straight line through the asm (branches ignored), looks at calls before the first `jal`
  only, one callee level deep, integer registers only, and needs the callee's own asm (a callee already in C keeps its
  definition's prototype, which is right by construction). The per-file declaration unification tries the forms the
  drafts already have; it does not invent another (such as ER-154's `void *` with `(char *)` casts).

- ER-137 / ER-113 (6.15): the 66 'size -1' drafts of ER-098 without the ruling 3.14 shape were not classified one
  by one (the tail-`j` slot move is the likely cause for some, Unconfirmed for the rest). func_00175D90's second
  parameter is read from the game's untouched `$a1` and func_00165F68's two-argument call (`func_001E9D78` looks like a
  string copy: Unconfirmed, not named).

- ER-130 / ER-124 / ER-121 / ER-114 (6.12): none of the new plain MATCHes is placed, so none is proven by `make
  regress`; the A/B runs used the tool before the per-attempt pass-through change (that change only adds attempts;
  func_0012F900 rerun alone with the final tool). The type filter of the context keeps a declaration only when every
  type word is a basic type (a typedef from `include/` would also be left out; none met). (The offset sort's
  `M2C_FIELD`-only limit and the ruling 3.14 variant's first-parameter-only limit were lifted by ER-138, 6.18.) The
  soft-double rewrite was checked on func_001C1310 only
  (`fptodp`); `dpcmp` and the arithmetic forms are untested. The deref width needs exactly one non-stack memory
  access in the function.

- ER-084 / ER-097 / ER-101 (6.10): the slot move with a label on the delay-slot line (skipped by design, not met);
  the byte rewrites on a base declared in `src/` (the `(char *)` cast path; not met in the reruns), on a register
  added to a typed pointer (handled since ER-138, 6.18), and on struct-typed pointers (skipped); the census's lui
  pairing is per function and keeps the last `lui` per register (a pairing across a branch can be wrong, which can
  only add accesses). None of the 19 new matches is placed, so none is proven by `make regress` yet.

- The tools were checked on the functions named above only; relocation types other than the five handled
  (`R_MIPS_26`, `HI16`, `LO16`, `GPREL16`, `LITERAL`) are reported as "unhandled" (none met yet).
- `place.py c` on a function with `INCLUDE_RODATA` neighbours that it takes over: not met yet (the text edit works; the
  standalone symbol needs dropping by hand).
- m2c: the six-function sample above only.
- `m2c_bulk.py --plain` (ER-054): run on five game files (241 functions); its 78 plain MATCHes there are placed and
  proven by `make regress`. Not met yet: a plain draft with `M2C_BITWISE`, a struct-typed `%hi` / `%lo` extern, a
  `&M2C_FIELD` before a postfix operator (handled in code, untested).
- `m2c_bulk.py` (ER-050): its first run placed nothing (masked compares only); ER-054 placed the matches of these
  files. Drafts that
  match only with the `%hi` / `%lo` section-attribute extern need the recipe form before placement. Not tried on
  SDK code, VU0 / MMI functions, jump tables in `text_001343E8`, or functions over 255 instructions. The failure
  kinds in 6.1 come from reading a few diffs, not from a count.
- ER-066: the pass-through detection was checked on ER-062's functions and the ER-064 run only (one placed match,
  `func_00149880`); a callee reached through a register (`jalr`) is not looked for; a variadic callee prototype is
  left alone. The timeout's job-object kill was checked on `func_00179B30` only (Windows); outside Windows the
  tool kills the driver only (not tested). Why small lists matched 4 more drafts for ER-062 is still not traced
  (no new match from them in ER-064).

## 8. `tools/ordersearch.py`: register-blind score, order search, gcc dumps (ER-117, Mon 23 Nov 2026; ER-176 round 2, Tue 24 Nov 2026)

Written by ER-117 (Opus 5.5, medium). One tool for the near-miss work that several cards did with one-off scripts in
the notes folders. It builds on `tools/eematch.py` (the same compile and compare as `tools/cmpfunc.py`, in process),
runs candidates in parallel (`--par`, default 4) and is deterministic: candidates are scored in a fixed order, ties
keep the earlier one (as written first), random orders come from `--seed` (default 1), so a run gives the same
result at any `--par` (checked: a climb at `--par 1` and `--par 4` wrote the same log). It needs no model or tokens:
it is a plain script.

```
python -I tools/ordersearch.py score    a.c [b.c ...] [--func F] [--diff] [--regs] [--drift]
python -I tools/ordersearch.py perm     a.c [--lines A-B | --text F] [--before X,Y ...] [--samples N] [--all]
python -I tools/ordersearch.py climb    a.c [--lines A-B ... | --text F ...] [--before X,Y ...] [--range LO:HI]
                                            [--metric noreg] [--restarts N]
python -I tools/ordersearch.py switch   a.c [--lines A-B] [--key REGEX] [--search climb|all] [--restarts N]
python -I tools/ordersearch.py variants t.c [--search auto|all|climb] [--restarts N] [order blocks]   (ER-176)
python -I tools/ordersearch.py decl     a.c [--lines A-B] [--samples N]
python -I tools/ordersearch.py group    a.c --prefixes 'col.,uv.,v[,q['
python -I tools/ordersearch.py sub      a.c OLD NEW [OLD NEW ...] [-o out.c]
python -I tools/ordersearch.py dump     a.c [--passes sched|all] [--verbose 6]
```

`--help` on the tool and on each mode lists every option. The function is the one `func_XXXXXXXX` the file defines,
or `--func` (and `--addr` for a name that is not an address). The input file is never changed.

| Mode | Job | Replaces |
|---|---|---|
| `score` | compile, compare, then the **register-blind count** `equal E/G`: E of the game's G instructions line up with ours (difflib) once registers, branch targets, callee names and `lui` immediates are masked, and relocated immediates are masked (ours from our relocations; the game's from the `%hi(` / `%lo(` / `gp_rel` / `li.s` lines of the function's splat asm file). `--diff` prints the differing runs with game offsets, `--regs` keeps registers, `--drift` prints where the ours / game offset changes. Several files: one line each, in parallel | ER-093 `sc.py`, `try.py`, `drift.py`; ER-132 `normlib.py`, `regions.py`, `adiff.py`, `shifts.py`, `var.py`'s score; ER-123 `sdiff2.py`, `cmp.sh`; ER-089 `cv.py` |
| `perm` | every order of one block of lines, or `--samples N` random orders (the first as written) when there are more than `--max` (default 8! = 40,320); `--before X,Y` keeps line X before line Y; `--all` goes on after the first MATCH and lists every matching order | ER-089 `lineperm.py`; the `perm.py` of ER-085, ER-123, ER-132 and ER-093 |
| `climb` | steepest ascent over single-line moves (every line to every other place), block by block (each `--lines` / marker block in turn), passes over all blocks until none improves (`--rounds`, default 20) | ER-123 `climb.py`; ER-132 `climb2.py` (its per-range score: `--range`) |
| `switch` | one statement order shared by every `case` of a switch: lines whose `--key` (default: the left side of `x = ...;`) is found once in every case are reordered together; other lines (`break;`) keep their place | ER-093 `swperm.py` (`climb` / `all`) |
| `variants` | a template: every `@{a@\|b@\|c@}` group picks one alternative, searched together with the file's order blocks; every combination (`--search all`) or a climb (one group changed or one line moved per step); 8.4 (ER-176) | ER-132 / ER-158 `var.py` run by hand, set after set |
| `decl` | random orders of the local declarations (default block: after the function's opening `{` up to the first blank line; 200 samples) | ER-093 `declperm.py` |
| `group` | sort each run of lines starting with one of `--prefixes` by prefix, for every order of the prefixes | ER-132 `reorder.py`, `reorder2.py` |
| `sub` | apply `OLD NEW` string replacements (variable reuse, types, spellings; `\n` allowed) to a copy, then `score` it | ER-132 `var.py`; ER-158's `var.py` (one substitution set per call) |
| `dump` | gcc dumps with the Makefile's `CC` / `CFLAGS` (the home file's, ER-205: section 2) / `CPPFLAGS`: `-dS -dR -fsched-verbose-6` (default) or `-da` (every pass), into `<stem>_dump/` | ER-123 / ER-132 `dump.sh` |

ER-085's `perm.py` (DISP-02's notes folder, `ER-085_c/`: every order of a statement list between a head and a tail
file, serial, stops at the first MATCH) and the `perm.py` of ER-123, ER-132 and ER-093 (the same with constraints or
`@@PERM@@` templates, 4 threads) are all covered by `perm`. ER-176 read the last two (DISP-03's notes folder):
`perm_stores.py` (ER-080 / ER-095: every order of a statements file pasted at an `@@PERM@@` line, serial,
counting only candidates of the game's size) is `perm` with markers (a size difference already ranks last);
`permg.py` (ER-100 / ER-120, the same two files: every order of a block named by a file of its exact lines, found
in the source by text) is `perm --text F`, which ER-176 added (also on `climb` and `variants`).

**Blocks.** `--lines A-B` (1-based, inclusive, file line numbers; repeat it for several `climb` blocks), `--text F`
(`perm`, `climb`, `variants`: a file holding the block's exact lines, blank lines ignored and whitespace trimmed,
which must be found once and consecutive in the input), or mark the lines in the file: a line `/*ORDER*/` before
the block and a line `/*END*/` after it (several pairs for `climb`). The lines are moved as whole lines, so put one
statement on each.

**Restarts** (ER-176; `climb`, `switch` climb, `variants` climb): `--restarts N` runs N more climbs after the first,
each from a random start (every block shuffled, `--before` kept; for `variants` also a random alternative in every
group), random from `--seed`. The log marks each (`restart i/N: start [...]`, `restart i: stopped at [...]`);
`best.c` is the best over all climbs, and the run stops at the first MATCH.

**Scores** (tuples, lower is better): `words` (default) = (size differs, differing words in `--range LO:HI` game
offsets or in all, differing words); `noreg` = (size differs, game instructions not equal register-blind, differing
words). A size difference always ranks below any same-size candidate.

**Output.** Candidates are compiled from `--out` (default `<input dir>/<stem>_os/`) under unique names and deleted
(`--keep` keeps them); `best.c` is the best candidate so far, `match.c` the first MATCH, `log.txt` every improvement
with a header line (time, mode, file, function, metric, seed, par). Exit 0 when a MATCH was found (`score`: when
every file matches), 1 otherwise, 2 on a bad input or a compile error. Keep inputs outside `build/` (regress wipes
it); a draft's quoted `#include "hdr.h"` is found because the input's folder is on the include path.

**What register-blind masks** (as ER-093's `sc.py`, line for line): registers (`$v0` -> `R`), branch targets
(`. + 4 + (...)` -> `L`), callee names (`F`), every `lui` immediate (`HI`), and the immediate of a relocated word
(`LO`). With no splat asm file (a placed function), the game's words are masked where ours has a relocation, which is
right only where the two line up; the score line says so.

### 8.1 Proofs (Mon 23 Nov 2026)

- **func_0011BB90's store order reproduces.** Extracted with `tools/place.py extract` (plus the file's `G390`
  typedef; MATCH as extracted). `perm --lines 82-87 --all` over the six stores after the `memset` (`v[3]`, `xC4`,
  `x80`, `x88`, `x90`, `x94`): **3 MATCH orders of 720** (28 s), as ER-092 recorded (2.23). The three keep `x88`,
  `x90`, `x94` last in that order and differ in where `v[3]` falls among `xC4`, `x80`. From the reversed order (40
  words differ): `climb` reached MATCH in 91 compiles (4 s), also with `--metric noreg` and with
  `--range 0x40:0x60`; `perm` from the reversed order found the same 3 orders.
- **The register-blind score agrees with the script that made it.** func_00119FE0's parked draft
  (`ER-093_c/func_00119FE0_3words.c`, DISP-04's notes folder): ER-093's `sc.py` (copied, only its worktree paths
  changed) gives `3 word(s) differ | equal 1658/1659 (ours 1659)`, `score` gives the same line, and the `--diff`
  output is identical line for line; with registers kept (`sc.py ... full` against `--regs`) also identical.
- Also run: `switch` on the same draft from its own order keeps it (3 words, 44 compiles); from an alphabetical
  order of the eight pressure lines it climbed from a size mismatch to 34 words and stopped (a local optimum; ER-093
  climbed from m2c's order). `decl`, `group`, `sub` and multi-file `score` ran on func_0011BB90. `dump`'s `.s` equals
  the normal compile's apart from the `.file` line.

### 8.2 gcc dumps: reading a scheduler tie

Use `ordersearch.py dump a.c` (or by hand: the Makefile's `CC -B<GCC_DIR>/ -O2 -G8 -fstrict-aliasing
-fno-edge-lcm -Iinclude -S` plus the flags below; the dump files land beside the `.c`, named `<file>.c.<pass>`).

| Flag (this gcc's spelling) | Writes |
|---|---|
| `-da` | every pass: `.rtl .jump .cse .addressof .gcse .loop .cse2 .bp .flow .combine .regmove .sched .lreg .greg .flow2 .sched2 .jump2 .mach .dbr` (the files seen for func_0011BB90) |
| `-dS` / `-dR` | only `.sched` (first scheduler, before register allocation) / `.sched2` (after reload) |
| `-fsched-verbose-6` | the schedulers' working, into those two files (with a dash: this cc1 refuses `-fsched-verbose=6`) |

In `.sched` / `.sched2` each block has a dependence table (`insn code bb dep prio cost blockage units : ...`): `dep`
counts the insns it waits on, `prio` is its priority, and the list after `:` is the insns that depend on it (its
forward dependences). Then the cycle-by-cycle log: `Ready list (t = N): ...` and `--> scheduling insn <<<K>>>`. In
the logs read for this section, the insn issued first is the **last** one printed in the ready list.

When two insns are ready together, `rank_for_schedule` (`haifa-sched.c` in `C:\rs\toolchain\src-lf\ee\gcc`) decides,
in this order:

1. higher `INSN_PRIORITY`;
2. first scheduler only (before reload): the smaller register-pressure contribution (`INSN_REG_WEIGHT`; recipes
   2.35, func_001C8600);
3. interblock only: in-block before interblock, useful before speculative, more probable first;
4. the class against the last scheduled insn: 3 = independent of it or latency 1, 2 = anti / output dependent, 1 =
   data dependent with a longer latency; the higher class goes first (2.37, func_00119FE0 +0x16DC: class 3 against 2);
5. more forward dependences first (the `:` list; 2.35's func_001C8758, func_001B34F8);
6. original insn order (`INSN_LUID`).

Statement order reaches a tie directly only at step 6 (and through priorities and dependences, indirectly). A tie
decided at steps 2 to 5 needs different insns (types, temporaries, where a value dies), which `sub` tries one set at
a time.

### 8.3 Not verified

- `group` and `sub` were only checked to run and score (no case where they found an improvement); `decl` on a
  matching function only (it stops at the as-written MATCH).
- `switch` on ER-093's switch only; a `default:` label and cases with nested blocks were not met.
- The register-blind fallback for functions with no splat asm file (the game masked at our relocations) was run on
  func_0011BB90 only; where the code does not line up it can mask the wrong game words.
- `--range` counts differing words by game offset; with a size difference the offsets drift and the range means less.
- ER-132's `normlib.py` masking (negative offsets, `addiu -0x...`, zero offsets) is not reproduced: `score` follows
  `sc.py`, which masks from the asm file instead, so ER-132's `731 / 902` figures are not comparable with it.
- (ER-176) The `compiles` count in the final line could differ by a few between runs at `--par` above 1: `moves()`
  listed every adjacent swap twice, and when two threads scored the same text at once both compiled it before the
  cache held it. **Fixed by ER-209** (8.5): each move is listed once.
- (ER-217) `moves()` never moves an element to the **last place** of a block (`j` runs to n - 1, and "insert at
  j - 1" stops one short), except the element next to it (by the swap). With 6 lines it lists 21 of the 25 single
  moves (with 4 lines, 7 of 9); the four missing ones are each of the first four lines moved to the end. Left as it
  is: adding them changes the neighbours of every climb, so earlier proofs would no longer be reproduced step for
  step. A climb can still reach those orders in two steps.

### 8.4 `variants` and restarts (ER-176, Tue 24 Nov 2026)

Written by ER-176 (Opus 5.5, medium) for ER-134's "orders plus variable reuse and types".

**Template.** Any line may hold groups `@{a@|b@|c@}`: each is replaced by one of its alternatives (`@|` separates
them; text with no C meaning, so `|` and `||` stay usable). The **first alternative is the as-written start**. An
alternative may be empty, so a group can add or drop text (`@{@|s32 t;@}` adds a declaration). A group must open
and close on one line; a stray `@{`, `@|` or `@}` is an error. **Named groups** `@name{...@}` share one choice
index wherever the name appears, each place keeping its own texts (and the same number of alternatives): that is
variable reuse or a new temporary, the declaration and every use switched together. Unnamed groups are independent
(the log calls them `L<line>#<n>`). The template may also hold order blocks (`/*ORDER*/` ... `/*END*/`, or
`--lines` / `--text`, with `--before`): they are searched together with the groups; marker lines stay in the
candidates as comments.

```
    @{float@|f32@} f;
    @t{@|s32 t;@}
...
        @t{D_00248880[0] = func_001E9C70() % 45 + 45;@|t = func_001E9C70(); D_00248880[0] = t % 45 + 45;@}
```

**Search.** `--search all` tries every combination (groups times every order of every block, `--before` kept);
`climb` is steepest ascent where a step changes one group to another alternative or moves one line inside one
block (all such neighbours scored, the best taken if it beats the current); `auto` (default) is `all` when the
combinations fit in `--max` (40,320), else `climb`. `--restarts N` adds N climbs from random starts (a random
alternative per group, a random order per block). Labels list only what differs from the as-written start
(`t=1:'s32 t;'; block 39-46 order [...]`). A MATCH from `variants` is proven like any other: place and
`make regress` (3.1); a candidate may change the meaning of the C (an alternative read before its store), which a
byte match settles but a near miss does not.

**Tried on func_0015C0E0** (ER-123's 33-word draft, `ER-123_c\func_0015C0E0.c` in DISP-03's notes folder; scratch
copies and template in `C:\rs\wt\er176_runs\c0e0\`, game-derived, outside git). Template: two order blocks (the
eight lines from `c = D_00354D80;` to `*(float *)(a0 + 0x14) = f;`, and the seven stores after `% 45`) plus four
variables: `f` as `float` / `f32`; a temporary `t` for the `func_001E9C70()` result (named group: declaration and
use); `D_00248880[2] = (s32)` of `f` or of `*(float *)(a0 + 0x14)`; `*(float *)(a0 + 0x14) =` `f` or `p[1]`.

| Run | Result |
|---|---|
| groups only (markers removed), `--search all` | 16 combinations, 16 compiles, 1 s: none better than as written (33 words) |
| groups + both blocks, `climb --restarts 3` | 1,376 compiles, 46 s: the first climb stays at 33; restart 1 reaches **31 words** (both blocks reordered, every group at its first alternative); restarts 2 and 3 stop at 41 and 35. **No MATCH** |

So these four alternatives do not move this function; the 31-word order (`v2\best.c`) is only a lower count, not
a lead that was checked by hand. ER-134 should bring its own alternatives (types of `c` / `s`, where `f` dies,
the `% 45` operands).

**Restarts on ER-093's switch** (ER-117's `sw_sorted.c`: the eight pad lines of func_00119FE0's switch in
alphabetical order, lines 60-101; ER-117's climb stopped at 34 words): `switch --restarts 8`: the first climb again
34 (logged inside the run), the restarts stop at 27, **11**, 19, 31, **11**, 26, 34, **11** words (1,287 compiles,
70 s). Three of eight restarts reach 11 words from random starts, so restarts do escape the 34-word optimum, but
none reaches ER-093's 3-word draft (which was climbed from m2c's order). **ER-117's climb proof** (func_0011BB90,
`climb --lines 82-87` from the reversed order) was rerun after the refactor: the same improvements in the same
order and the same MATCH.

Not verified (ER-176): `variants` on one function only, with no MATCH, so the tool has not yet been seen to find
one; `--search all` with order blocks was not run on a real case (the code path is shared with `perm`'s
enumeration, but untested here); `--text` was run only on `perm` (func_0011BB90's six stores given as a file:
it found block 82-87 and the same 3 MATCH orders of 720 as 8.1, 27 s), not on `climb` or `variants`; restarts
on `climb` were not run on a case that needed them (only `switch` and `variants`).

### 8.5 Each move listed once (ER-209, Tue 24 Nov 2026)

Written by ER-217 + ER-209 (Opus 5.5, medium). `moves()` (the neighbours of `climb`, the `switch` climb and the
`variants` climb) listed each adjacent swap twice: "line i one place later" and "line i + 1 one place earlier" give
the same order. It now keeps the first of the two and drops the other; nothing else in the list changes. A later
duplicate could never win, since ties keep the earlier candidate, so every climb takes the same path; it only
compiles less, and the count no longer depends on two threads scoring the same text at once.

**Proof** (ER-117's climb: func_0011BB90 from the reversed order, `climb --lines 82-87`, input copied from
`C:\rs\wt\er176_runs\p1\bb90_rev.c`; runs in `C:\rs\wt\er217_runs\climb\`, game-derived, outside git). Main's tool
(`tools/_ordersearch_main.py`, a copy, never committed) against this one, three runs each at `--par 4`:

| Tool | Compiles (3 runs at --par 4) | --par 1 | Path |
|---|---|---|---|
| main | 93, 94, 90 | (ER-176: 86 and 91 seen) | as written 40 words -> 7 -> 4 -> 3 -> 2 -> MATCH `[86, 87, 85, 84, 83, 82]` |
| ER-209 | **84, 84, 84** | **84** | the same lines (`best` / `MATCH` lines of the seven logs identical) |

Moves per block of 6 lines: 25 listed before, 21 now. The four adjacent swaps away from the end were listed twice;
the swap of the last two only once, because of the last-place gap in 8.3, which is a separate matter, left as it
is.
