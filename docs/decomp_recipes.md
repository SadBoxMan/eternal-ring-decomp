# Decomp recipes (Eternal Ring, SLUS_200.15)

Compiler and matching lessons, each added **the moment it is confirmed** on this game's toolchain. Only confirmed
items go here; anything still a reading stays in `docs/toolchain.md` (graded Unconfirmed) until a match proves it.
Rulings by LuciDin on matching tricks (`asm()`, `volatile` keep-alives, dead code) are recorded in their own section.

Started Tue 17 Nov 2026 by ER-011.

## 1. Toolchain and the byte check

### 1.1 The working pipeline (ER-011, confirmed on 3 functions, 33 words)

```
C:\rs\toolchain\ee-gcc-2.9-991111-r1\gcc.exe -BC:\rs\toolchain\ee-gcc-2.9-991111-r1\ -O2 -G8 -fstrict-aliasing -fno-edge-lcm -S file.c -o file.s
C:\rs\toolchain\ee-binutils-2.9-991111-r4\ee-as.exe -G8 -O2 -mabi=eabi file.s -o file.o
```

(`ee-gcc-...-r1` = with our compiler patch since ER-034 (2.9, ruling 3.7: `nop; nop; div.s`); the unpatched
`ee-gcc-2.9-991111` stays as a fallback. `ee-binutils-...-r4` = with all four gas patches since ER-070 (2.3, 2.7,
2.9, 2.19; rulings 3.4, 3.5, 3.8, 3.12); `-r3` has the first three, `-r2` the first two, `-r1` the first only; the
unpatched `ee-binutils-2.9-991111` gives an extra `nop` after FP compares. `-fstrict-aliasing` since ER-264, ruling 3.25 (it withdrew ER-035's `-fno-strict-aliasing`, ruling 3.6); the per-file `-fedge-lcm` lines of 3.21 / 3.23 still apply.)

or in one step, with a folder that holds a copy of `ee-as.exe` named `as.exe`:

```
gcc.exe -B<gcc dir>\ -B<as dir>\ -O2 -G8 -fstrict-aliasing -fno-edge-lcm -c file.c -o file.o
```

- Compiler: ee-gcc **2.9-ee-991111**, built from SSXModding/ps2-ee-toolchain `b595ded` under MSYS2
  (`docs/toolchain.md` 4.1). Assembler / linker: **binutils 2.9-ee-991111** from the same tree (`docs/toolchain.md`
  4.2). Both run natively from PowerShell.
- Flags **`-O2 -G8`** gave byte-identical code for `func_0012F7E0`, `func_001257E8` and `func_0012D3B8`
  (relocations masked, then exact after linking with `ee-ld`; `docs/toolchain.md` 4.3). `-O1` and `-G 0` give
  different code for them (ER-002). That `-O2 -G8` holds for the whole game is not yet shown: these are 3 small
  functions.
- **Assemble by hand with `-G8 -O2 -mabi=eabi`** (what the driver passes). Without `-mabi=eabi` the code is the same
  but e_flags lose `E_MIPS_ABI_EABI64`, so the object's header does not match the game's `0x20924001`.
- Use **Windows paths** for these MSYS2-built tools; Git Bash's `/c/...` path conversion breaks the driver's `-B`.

### 1.2 How to byte-compare a function (ER-011)

- Game file offset = vaddr - `0x000FF000` (one `PT_LOAD`; `docs/toolchain.md` 6).
- Drop trailing zero words after a function before comparing: ee-gcc aligns entries to 8 bytes, so a function of an
  odd word count is followed by one zero word, in our object and in the game alike.
- Unlinked object: mask `R_MIPS_26` to the top 6 bits (and check the game's `jal` target against the callee's
  address) and `R_MIPS_GPREL16` to the top 16 bits. Better: link with `ee-ld` and a small script that defines the
  callees and `_gp = 0x00360B70`, then compare exactly. `tools/toolchain/er011/er011_compare.py` does both for
  ER-011's three test functions (moved into the repo by ER-003).
- For placed functions the gate is `make regress` (ER-003): the whole ELF's SHA-1 plus `tools/func_check.py`,
  which compares every function of the linked build exactly, nothing masked (`docs/build.md`).
- **Matching tools (ER-015, Thu 19 Nov 2026): `docs/matching_tools.md`.** `tools/cmpfunc.py` compiles a scratch or
  `src/` file with the Makefile's own settings and compares functions with the original (side-by-side R5900 diff;
  jal, `%hi` / `%lo`, `$gp` targets and `.lit4` values checked); `tools/place.py` swaps INCLUDE_ASM and C;
  `tools/clones.py` tries a placed function's C on its strict clone family; m2c's `mipsee` target gives first drafts.
  `tools/m2c_bulk.py` (ER-050, Sat 21 Nov 2026) drafts, cleans, compiles and compares many functions at once
  (`docs/matching_tools.md` 6).
  ER-011's `er011_compare.py` is superseded (kept for its record).

### 1.3 The 1999 assembler and splat's output (ER-003, confirmed by the whole-ELF match)

ee-as 2.9-ee-991111 is older than the gas splat targets. Each limit below broke the first build and is handled in
the build; confirmed because the whole ELF now matches byte for byte.

| Symptom | Cause | Fix in the build |
|---|---|---|
| `illegal operands` on every line with `$v0`, `$sp`, ... | ee-as knows numeric register names only | yaml `mips_abi_gpr: numeric`, `mips_abi_float_regs: numeric` |
| `Bad expression` on `lw $2, %gp_rel(sym)($28)` | no `%gp_rel` operator (its `%gprel` is MIPS16-only) | yaml `use_gp_rel_macro(_nonmatching): False` (splat writes `lw $2, (sym)`), plus `.extern sym, 4` for each such symbol (`tools/gen_gp_externs.py`): under `-G8` ee-as makes a macro gp-relative only if it knows the symbol is small (`tc-mips.c` `nopic_need_relax`). Without the hint it silently emits `lui` + `lw`: no error, wrong size |
| `Unknown pseudo-op: .aent` | no `.aent` | `alabel` macro writes the label only (3 alternate entries) |
| `Unknown pseudo-op: .incbin` | no `.incbin` | `.vudata` split as `data` (words), not `databin` |
| warnings on quoted labels, `\()` | splat's default `macro.inc` is for modern gas | our `include/macro.inc`; `nonmatching` is a no-op (no token pasting) |
| one word off by one: `.float 5.605193857e-45` (`0x00000004`) assembles to `0x00000003` | ee-as misreads denormal floats | `tools/split.py` makes spimdisasm write denormal floats / doubles as `.word` |

Also confirmed: MMI and VU0 macro mnemonics as rabbitizer 1.16.2 writes them assemble byte-identically with ee-as;
the GCC-style `.align 3` before functions and `.align 2` before branch labels (splat `EEGCC`) add nothing.

### 1.4 Linker facts (ER-003, confirmed)

- **`.reginfo` is link-once**: bfd keeps the first input object's `.reginfo` and drops the others (so masks are
  not OR-ed). crt0 must be the first object `ee-ld` opens: first on the command line, and the objects before
  `-T` (a script's own file names would be opened first).
- An output section's alignment is the largest of its inputs'; the game's alignments come from empty aligned
  input sections in `src/elf_layout.s`.
- An object on the command line that the script does not place becomes an orphan and lands at the end of a
  section of the same name (a dropped `pad_` bss object grew `.bss` by `0x14` until it was left out of the link).
- splat's `bss_size` counts from the end of the load image (`0x0035C410`), not from `.sbss`.

## 2. Code-shape lessons

**Aliasing setting (ER-264, Thu 26 Nov 2026):** the lessons up to 2.63 were found under `-fno-strict-aliasing`
(ruling 3.6; `text_00150878` under `-fstrict-aliasing` from 3.24). Since ruling 3.25 the whole build is
`-fstrict-aliasing`: every placed function still matches, but a lesson about memory order that cites
`-fno-strict-aliasing` (a load that cannot pass a store of another type, a value read into a local first) may
not be needed now: accesses of different types (other than `char`, a union member or a whole struct) no longer
depend on each other (2.64's alias-set row).

- **Empty function** (ER-003, 127 functions): `void f(void) {}` at `-O2 -G8` gives `jr $31; nop` (8 bytes) and
  matches; splat writes these as C on its own. Confirmed by the whole-ELF match.

### 2.1 First real code (ER-014, Wed 18 Nov 2026; 17 functions proven by `make regress`, commit `9ac95fd`)

Every item below is **Confirmed**: the named function is placed in `src/` as C and the whole-ELF SHA-1 plus
`tools/func_check.py` pass. 15 of the 17 matched on the first or second try with plain C; nothing compiler-steering
is used.

| Lesson | Proved by |
|---|---|
| **`-O2 -G8` holds on real code**: branches, loops, `$gp` globals, `%hi` / `%lo`, COP1 arithmetic, calls, stack buffers all match with the Makefile's flags | all 17 |
| **Write the C plainly; gcc does the delay slots.** gcc fills `jr` / branch delay slots itself (`.set noreorder` blocks) and uses branch-likely (`bnel`) with the load in the slot for `if (p == NULL) return 0; return p->x ...` | `func_00134460`, `func_001450F8` |
| **Sibling calls (`j func`) come only from a call whose value is not used** in tail position: a `void` callee called last. A call whose value is returned (`return f(x);`) always gets a frame and `jal` (also tested on scratch code: `int g(int a){ return h(a+1); }`). So a game function that returns a value on early exits but ends with `j func` was written as `if (...) return -1; ... f(...); }` with **no return after the call** (falling off the end, legal C89) | `func_00194D08` (two separate `if (...) return -1;` give the layout; `if (a \|\| b) return -1;` gives a different branch shape); plain void tail calls: `func_0014A940`, `func_0014C820`, `func_00150810`, `func_00150818` |
| **Early-exit layout**: two separate `if (x) return -1;` statements give `bnel` + a shared `jr $31; li -1` block; one `if (a \|\| b) return -1;` gives `beqz` + a different order | `func_00194D08` |
| **Store order is not source order.** The scheduler moves stores; for three stores into one struct the game order (0x2C, 0xF, 0x24) came from source order 0x2C, 0x24, 0xF. When stores differ only in order, permute the source statements | `func_0014C810`; `func_00103848` matched only when written as indexed float stores `a0[0x24..0x2B]` in address order |
| **`0.0f` stores are `sw $0`**; `1.0f` (and any float whose low 16 bits are 0, e.g. `4.0f`) is `lui $1` + `mtc1`, **no `.lit4` entry** (gas expands `li.s`) | `func_00103848`, `func_00115000` |
| **Unsigned vs signed shows in constants**: a `u32` counter compared with -1 after `n--` gives `lui $3,0xFFFF; ori $3,0xFFFF` (`li 0xffffffff`), an `int` gives `addiu $3,$0,-1` | `func_00101200` (`while (n-- != 0)` with `u32 n`) |
| **`u8` vs `char`**: `char` is signed (`lb`), so a byte read as `lbu` needs `u8`; `s16` gives `lh`, `u16` `lhu` | `func_001450F8`, `func_00194D08`, `func_00134460` |
| **Loops**: gcc keeps a down-counting `bgez` loop when written so (`for (i = 0x20; i >= 0; i--) { ...; p += 0x180; }`); an up-counting index loop over the same records became a pointer-compare loop instead (`slt` / `bnez`). Up-counting loops with a variable bound stay up-counting (`slt` + `bnez`, increment in the delay slot) | `func_00125A00` (down), `func_00125CC0` (up), `func_0016E390` (down, indexed `p[8 + i]`) |
| **r5900 short-loop `nop`s come free**: ee-as pads loops of 6 instructions or fewer with `nop`s before the branch (the r5900 short-loop erratum); C needs nothing special | `func_00101200`, `func_0016E390`, `func_00125A00` |
| **`$gp` vs `%hi` / `%lo`**: `extern int x;` / `extern float x;` / `extern T *x;` (8 bytes or less) gives `$gp`-relative access under `-G8`; `extern float a[];` (incomplete array) gives `lui` / `addiu` (or `lui` / `lwc1 %lo`). ee-gcc emits its own `.extern sym,size` lines, which sit fine beside `gp_externs.inc` | `func_00115000` (both kinds), `func_00125A00`, `func_00150818` |
| **Small stack buffers**: `float v[4];` passed by address gives a 0x20 frame with `v` at `0($sp)` and `$ra` at `0x10($sp)` (`sd`/`ld`, 64-bit saves) | `func_00111548` |
| **Saved registers** are `sd` / `ld` (64-bit); argument copies into `$s` registers are `daddu $s, $a, $0` | `func_00150818` |
| **Float return values** stay in `$f0`; `float` arguments go in `$f12`, `$f13`, ... alongside integer arguments in `$a0`-`$a3` (EABI) | `func_0014D918`, `func_00111548`, `func_00150818` |

### 2.2 Blockers found by ER-014 (Confirmed; each parks a class of functions until fixed)

**Status (ER-024, Wed 18 Nov 2026):** the `.lit4` and jump-table blockers are fixed by the per-file data split
(`docs/build.md` 3.2; matching side in 2.5), except for jump tables in `text_001343E8` (2.5; gone since ER-403, 2.117). The FP-compare `nop`
is handled by the toolchain since ER-026 (Thu 19 Nov 2026; ruling 3.4, 2.3, 2.6): write plain C.

| Blocker | Evidence | Functions it parks | Fix (needs a card) |
|---|---|---|---|
| **Float literals (`.lit4`)**: gas, not gcc, turns `li.s` with a constant whose low 16 bits are not 0 into a `.lit4` entry **in the C file's own object**. `.lit4` is one asm data subsegment, so the new entry lands at the start of `.lit4` and shifts every literal by 4 | test build with `func_0014A948` written with `1500.0f`: map shows `.lit4 0x2c08` (was `0x2c04`), `text_00145120.o(.lit4)` 4 bytes at `0x00358B80`, func_check reports `D_00359DC4` and others MOVED (+4). Reverted, not committed | every function with such a float constant (`func_0014A948`, `func_001115E0` and, from the census, most COP1 functions) | split `.lit4` per C file (splat `.lit4` subsegments named after each C file) or move each file's literals out of the shared pool; the literals of one function are adjacent in the pool, and gas does not merge equal literals (0.01 appears twice in a row for `func_001115E0`) |
| **Jump tables (`.rodata`)**: a `switch` compiles to the right code (masked compare matched), but gcc emits its own table into the C file's `.rodata`, which would shift the shared `.rodata` subsegment the same way | masked compare: `func_0017D930` (89-entry table, 20 cases return 1) and `func_0014F618` (6 cases) match apart from the `%hi` / `%lo` of the table | every function with a jump table or string literal (66 game functions use `jr` on a register) | the same per-file data split for `.rodata` (`docs/game_seams.md` 8.4) |
| **FP-compare hazard `nop`**: when a `c.cond.s` is followed by `bc1t` / `bc1f` whose delay slot gcc leaves empty (gcc's output is in `.set reorder` there), our ee-as inserts a `nop` between them; the game has none (107 `bc1f` + 22 `bc1t` with an empty slot, all without the `nop`). Where gcc fills the slot itself, the game has the `nop` (1,069 cases), which our gas also gives (it comes from `mips_emit_delays` at `.set noreorder`). So Sony's assembler skipped this check for the r5900 in reorder mode only. In our source (`gas/config/tc-mips.c`, `append_insn`) the check is `! cop_interlocks`, and `cop_interlocks` lists only 4300 / 5400 | `func_001115E0`: our object has `c.lt.s; nop; bc1f; nop`, the game `c.lt.s; bc1f; nop` | the 129 game functions with that pattern | patch ee-as (see 2.3) |

### 2.3 Patched assembler (ER-014; adopted by ER-026, now the build's assembler)

**ER-026 (Thu 19 Nov 2026):** the patch is `tools/toolchain/patches/ee-as_r5900_fpcc_reorder.patch`, applied by
`tools/toolchain/build_ee_binutils.sh`; the Makefile uses `C:\rs\toolchain\ee-binutils-2.9-991111-r1\`
(`docs/toolchain.md` 4.2). The paragraph "The build still uses the unpatched ee-as" below is history.

A gas built from a copy of the source (`C:\rs\toolchain\er014\`: `src/` copy, `b/` build, `ee-as.exe`,
`er014_gas.patch`) with one change in `append_insn` (`gas/config/tc-mips.c`, the FP-condition-code check):

```
-               && ! cop_interlocks)
+               && ! cop_interlocks
+	       && ! (mips_cpu == 5900 && ! mips_opts.noreorder))
```

i.e. for the r5900, no hazard `nop` between `c.cond` and `bc1x` when the branch is assembled in reorder mode; in
a `.set noreorder` block (gcc filled the delay slot) the `nop` stays. Results (Confirmed):

- `func_001115E0` assembles to the game's code with it (masked compare; still parked for `.lit4`).
- A scratch function whose slot gcc fills (`c.lt.s; nop; bc1f; li`) keeps its `nop`, as the game's 1,069 such
  cases do. A first version that skipped the check in both modes dropped that `nop` too: wrong.
- The whole ELF built with it (`make AS=C:/rs/toolchain/er014/ee-as.exe`) is still byte-identical and
  func_check passes on all 3,606 functions (the asm files are `.set noreorder`, so only C is affected).

Not verified: that this is how Sony's assembler was written (only that it gives the same output on these cases);
other hazard checks that might differ (`mtc1` / `ctc1` then use, HI / LO) have not been met yet. The build still
uses the unpatched ee-as; switching is LuciDin's call (toolchain change: `tools/toolchain/build_ee_binutils.sh`,
`docs/toolchain.md`, Makefile path).

### 2.4 Parked by ER-014 (one-line causes)

| Function | File | Cause |
|---|---|---|
| ~~`func_0014A948`~~ | `text_00145120.c` | matched by ER-024 (2.5) |
| ~~`func_001115E0`~~ | `text_001000C0.c` | matched by ER-026 (2.6) |
| ~~`func_001C12D0`~~ (ER-026) | `text_00150878.c` | matched by ER-034 (2.9: the `nop; nop; div.s` comes from the compiler, ruling 3.7) |
| `func_00142788` (ER-026, ER-034) | `text_001343E8.c` | the divides match since ER-034; the clamp tail does not: the game computes the clamped value in `$f0` and copies it with `mov.s $f2, $f0` (the `*p` register) before the store; about 30 C shapes tried (if / else, `?:`, temporaries, `*p` in place) |
| ~~`func_0017D930`, `func_0014F618`~~ | `text_00150878.c`, `text_0014E2E8.c` | matched by ER-024 (2.5) |
| `func_001C6F90` | `text_00150878.c` | epilogue scheduling: the game puts the first `$gp` store between `ld $31` and `ld $16`; ours puts both loads first. Tried 6 store orders and 5 loop forms (`while`, `do`, `for(;;)`, `u32`, `int` return); no plain-C variant found |

### 2.5 Functions with their own data (ER-024, Wed 18 Nov 2026; Confirmed by `make regress`, commit `8fcf48c`)

The game files own their `.lit4` and `.rodata` (five of them also `.sdata` / `.data`; `docs/build.md` 3.2), so a
function's own literals, jump tables and strings come from its C now.

| Lesson | Proved by |
|---|---|
| **Float literals: write them as literals.** `1500.0f` in C gives `li.s`, gas puts the word in the file's own `.lit4` in source order, between the asm functions' literals (which `tools/split.py` writes as `li.s` too). Nothing else to do; the `.lit4` words have no labels any more, so an `extern float` stand-in no longer links | `func_0014A948` (`func_0012FAE8(a0, 4, 0x7F, ... + 0x850, 1500.0f)`, a sibling call) |
| **Jump tables: a plain `switch`.** gcc emits the table into the file's `.rodata` (`.align 4`, 16 bytes); splat's migrated copy in the function's asm file is simply not included any more. Several case labels on one `return 1;` give one shared target; the default and the code after the `switch` follow the case bodies | `func_0017D930` (89-entry table, 20 cases return 1, else 0), `func_0014F618` (`switch` on a `u16` at offset 4, 6 cases return 0..5, else 6; the table is the last item of the file's `.rodata`, so the next file's 16-byte alignment makes the padding after it) |
| **Where the INCLUDE_RODATA lines go.** splat's order: a symbol it does not migrate sits just before the next function that has migrated rodata. `tools/split.py` checks that order on every split; when a C function takes over a standalone symbol, define it in C where the bytes need it and drop the INCLUDE line (the check allows that; `make regress` judges the place) | all game files (270 standalone symbols) |
| **No jump table in C in `text_001343E8`** (solved by ER-403, Tue 8 Dec 2026: the file is `text_00132200` now and starts 16-aligned, 2.117). Its `.rodata` starts at 0x003546D8 (8-aligned), and a gcc table would make the object 16-aligned and move it. Park such functions there ("jump table in text_001343E8: needs the file cut", one line) until the file is cut where its real files meet (S3 waits for matching, LuciDin 22 Nov 2026; again 25 Nov 2026, ER-221: 2.55). Since ER-051 that file ends at `0x001388E8`; the five files cut after it (`text_001388E8` ... `text_0013DBC0`) start 16-aligned and take C jump tables | the alignment rule (`docs/build.md` 3.2); func_0013D4D0 (ER-031, `text_0013C510`: 13-entry table 0..12, explicit `case 0:` / `case 12:` beside `default` give the 0-based range, since gcc indexes from the lowest case) |
| **Variables in owned `.sdata` / `.data`** can be read through `extern` in the same file (the INCLUDE_SDATA definition and gcc's `$gp` access agree) | `func_00150818` reads `D_0035BF20` (built and checked in `48f781a`) |

**String literals: verified (ER-149, 2.33).** A C function's string literal lands in the file's owned `.rodata` at the
function's place (gcc's `.rdata`, 8-byte aligned): ER-060's func_00100EE0 (`"\\ERDATA.BIN;1"`) was the first, ER-149
placed four more. Still not verified here: a function-local `static` or an initialised global defined in C.

### 2.6 FP compares with the patched assembler (ER-026, Thu 19 Nov 2026; Confirmed by `make regress`)

The c.cond / bc1 `nop` is now the toolchain's job (2.3): write the compare as plain C. Where gcc leaves the `bc1x`
delay slot empty (reorder), the patched ee-as gives the game's `c.lt.s; bc1f; nop`; where gcc fills it (noreorder),
the `nop` before the branch stays, as in the game. A control build with the unpatched ee-as fails (12 bytes longer).

| Lesson | Proved by |
|---|---|
| **A plain `if (x < y)` on floats** gives the game's reorder sites; an `if / else` that both store through the same pointer gives two `jr $31; swc1` tails | `func_001115E0` (steps `*a0` by 0.01 toward `a1`; the two 0.01 literals in the file's own `.lit4`), `func_0012EA28` (both kinds of site in one function: `bc1f; nop` and `c.lt.s; nop; bc1fl` with a filled slot) |
| **A variable read through `%hi` / `%lo`** although it lies in `.sdata` (`D_0035B94C`, -0.0): declared as `extern float D_0035B94C[];` (no size, so gcc does not use `$gp`). Reading only; how the original declared it is not known | `func_001115E0` |
| **Float constants with low 16 bits 0** (1.0, -1.0, 180.0, 360.0) come out as `lui $1; mtc1` from gas's `li.s`; others go to `.lit4` | `func_00148330` (two sibling calls `j func_00147F20` with 1.0 / -1.0) |
| **Short loops get 3 `nop`s before `bc1t` from gcc itself** (`.set noreorder; nop` x3; Unconfirmed reading: gcc's r5900 short-loop workaround, padding a loop to 6 instructions; the gcc source was not read), so `do { f -= 2pi; } while (pi < f);` matches as written | `func_0012E7B0`, `func_00131608` (wrap an angle into [-pi, pi]) |
| **Clamp with a return code**: `r = 0; if (hi < f) { f = hi; r = 1; } hi = -hi; if (f < hi) { f = hi; r = -1; }` | `func_0012EAB8` |

~~Still open (parked, 2.4): `mul.s; nop; nop; div.s` followed by `jr; nop`.~~ Solved by ER-034 (2.9): the
compiler emits every `div.s` / `sqrt.s` as `nop; nop; div.s`, an insn of length 3 that never goes in a delay slot
(ruling 3.7).

### 2.7 FP compares, batch 1 (ER-035, Thu 19 Nov 2026; Confirmed by `make regress`, commits `2fd12a0`, `187cff8`, `7707c5e`)

Two more toolchain facts came out of the first batch, each ruled by LuciDin (3.5, 3.6) and now in the build:
the patched ee-as `-r2` and `-fno-strict-aliasing`.

| Lesson | Proved by |
|---|---|
| **No `nop` between `mtc1` and the next instruction that uses its register.** The game never has one (1,454 game sites, 19 SDK, 0 with a `nop`); our ee-as added one in reorder mode (`gas/config/tc-mips.c`, the `INSN_COPROC_MOVE_DELAY` test, `cop_interlocks` lacks the r5900). Fixed in the assembler (`-r2`, ruling 3.5); write plain C. `mfc1` followed by a use of its GPR still gets the `nop` when the use is a branch, as in the game (`func_0012F550`); before a normal instruction the game has none (ER-034, 2.9, ruling 3.8) | `func_0012E908`, `func_0013DBC0`; the whole ELF unchanged |
| **Build with `-fno-strict-aliasing`.** This ee-gcc enables type-based aliasing at `-O2`; the game reloads a pointer after a store of another type (a float store, then `*a0` read again), which strict aliasing removes. With the flag the whole ELF is still byte-identical (all earlier C functions unchanged). Whether Sony passed the flag or its compiler defaulted to it is Unconfirmed | `func_0013DBC0` (matches only with it) |
| **`while (pi < f) f -= 2pi;` and `if (pi < f) do { ... } while (pi < f);` both exist and give different FP registers**: the `while` form keeps the constant in one register (`c.lt $f2,$f0` in loop and test); the `if` + `do` form copies it in the first branch's delay slot. Try both | `func_0012CD08` (`while`), `func_00130F50`, `func_0012E908` (`if` + `do`) |
| **Register numbers follow variables**: when the game uses different registers for the same value in two places, a fresh local for each use (instead of reusing one pointer variable) can give its allocation | `func_0013DBC0` (four `char *` locals) |
| **A value read back right after it is stored** (`*(float *)(e + 0x910) = 0.0f; z = *(float *)(e + 0x910);`) gives the game's `sw $0` + `lwc1` and a register kept for both later compares | `func_0013DBC0` |
| **`int` from a float difference, then a sign**: `i = f - old; if (i != 0) { r = 1; if (i < 0) r = -1; } else r = 0;` gives `slt` + `movz`; a `?:` gives another layout | `func_0012F550` |
| **`return a < b;` on floats** gives `c.lt; bc1t` over `li 1` / `move 0`; `if (x) return 1;` chains share one `jr $31; li 1` | `func_00123BA8` |
| **Branch layout: an `if / else if / else` chain, not early `return`s.** With `if (c) { f(); return; } g();` gcc put `g()` on the fall-through; the game has `f()` there, which the `else` chain gives (tails of the chain then share the epilogue) | `func_0013B840` |
| **Compare operand order picks the load order**: `a->x14 > a->x18` loads `+0x14` first, `a->x18 < a->x14` loads `+0x18` first (same `slt`) | `func_0013B840` |
| **`f = p->a + s * p->b; p->a = f;` then clamp `f` and store it again** gives the game's two stores and register use; `p->a += s * p->b;` or a reload of `p->a` gives other registers | `func_00133098` |
| **Two functions identical but for one callee and one `.sdata` constant** match with the same C (`func_0011B9D0` / `func_0011BAB0`): try the twin as soon as one matches | `func_0011BAB0` |

**`div.s` and `sqrt.s` always have two `nop`s before them in the game** (754 `div.s` and 59 square-root words that rabbitizer prints as `c1 0x...` in game code, 19 `div.s` in the SDK; none without). Our compiler and assembler give none, so every function with a float divide or square root is parked for ER-034 (cause not known: a gcc option, Sony's assembler, or a compiler build; nothing in cc1's strings names it). This widens ER-034's `mul.s; nop; nop; div.s` to all divides and square roots. `sqrtf()` compiles to the game's inline `sqrt.s` + `c.eq.s` NaN check + call to `func_001E42E0` (so that libm function is `sqrtf`), but needs the symbol name `sqrtf` and the `nop`s. **The `nop`s are solved by ER-034 (2.9, ruling 3.7); the `sqrtf` name by ER-041 (2.11).**

### 2.8 Bulk m2c placement (ER-054, Sun 22 Nov 2026; Confirmed by `make regress`, 78 functions)

| Lesson | Proved by |
|---|---|
| **m2c drafts in plain C match as placed**: unknown fields as `*(T *)((char *)p + off)`, unknown types as `s32`, `.lit4` literals written as float literals, `%hi` / `%lo` data as `extern T D_X[];` (`tools/m2c_bulk.py --plain`, `docs/matching_tools.md` 6.2) | the 78 ER-054 functions in `text_00145120`, `text_0014A968`, `text_0014C840`, `text_0014D930`, `text_0014E2E8` |
| **One prototype per callee per file.** Drafts made one at a time guess a callee's parameters differently; in one file they must agree. Where a callee's value is used, keep the declaration that returns it; an argument m2c dropped because it passes through untouched in `$a0` can be written explicitly with no change to the code | `func_00149920` (`func_0012F8C8` as `s32`), `func_001507B8` (`func_00131088(arg0)`) |
| **Arithmetic on `void *`** (m2c's `arg0 + 0x90`) compiles as byte arithmetic in ee-gcc (a GNU extension) and matches; kept as m2c wrote it | `func_0014FF98` |

### 2.9 Divides, square roots and mfc1 (ER-034, Sun 22 Nov 2026; Confirmed by `make regress`)

Two more toolchain facts, each ruled by LuciDin (3.7, 3.8) and now in the build: ee-gcc `-r1` and ee-as `-r3`
(`docs/toolchain.md` 4.1, 4.2). Evidence: notes folder `ER-034_evidence.md` (dispatcher's folder).

| Lesson | Proved by |
|---|---|
| **Every `div.s` / `sqrt.s` is `nop; nop; div.s`, from the compiler.** Census of the whole `.text`: 754 `div.s` and 59 `sqrt.s` in game code, 19 `div.s` in the SDK, each with exactly two `nop`s after the last real instruction (whatever it is: `lwc1`, `mtc1`, `mul.s`, another `div.s`, ...; 3 sites after `jal sqrtf; nop` and a label still have two after the label), and **none in a delay slot** (133 are followed by a branch / `jr`, always with a `nop` in its slot). gcc chooses delay slots itself, so an assembler alone cannot give that. The `divsf3` / `sqrtsf2` patterns of `mips.md` now output `nop\n\tnop\n\tdiv.s` with length 3 (`tools/toolchain/patches/ee-gcc_r5900_fdiv_nops.patch`), which also keeps them out of delay slots. Write plain C | `func_001C12D0` (control: the stock compiler gives `jr; div.s`, ELF SHA-1 fails), `func_00149330`, `func_001304C8`, `func_001536A0` |
| **No `nop` between `mfc1` and a normal instruction that uses its GPR.** The game has 58 such sites (45 game, 13 SDK) with the use directly after, none with a `nop`; the 11 sites whose user is a branch (gcc's noreorder blocks) keep the `nop`. Our ee-as added it in reorder mode (`INSN_LOAD_COPROC_DELAY` test, `cop_interlocks` lacks the r5900). Fixed in the assembler (`ee-as_r5900_mfc1_reorder.patch`, `-r3`); write plain C | `func_001B8BC0` and its byte-identical copies `func_001B8CD8`, `func_001B8FF0` (`(int)(f) & 0xFFF` table index; control: r2 fails) |
| **`(int)x * 2pi` and `(float)(int)` conversions** (`cvt.w.s` printed as `.word`, `mfc1`, `mtc1`, `cvt.s.w`) come from plain casts | `func_001304C8` (`f - (int)(f / 2pi) * 2pi`) |
| **A call's value used in a table index: put it in a local first.** `D[(int)(f(x) * k) & 0xFFF]` makes gcc compute the table address before the call (kept in `$s0`, bigger frame); `a = f(x); return D[...]` computes it after, as the game does | `func_001B8BC0` |
| **A sign as a nested `?:`**: `sign = (d == 0.0f) ? 0.0f : ((d < 0.0f) ? -1.0f : 1.0f); return (sign < 0.0f) ? -s : s;` gives the game's shared zero register and return copy; the `if` chain (ER-035's `func_0012F550` shape) does not here | `func_001304C8` |
| **Clamp into the bound itself**: `lim = (v < -lim) ? -lim : ((lim < v) ? lim : v);` gives the game's `b; mov.s` / `bc1fl; mov.s` pair with the result in `lim`'s register | `func_00149330` |
| **Angle wrap on memory**: `*a0 += d; while (pi < *a0) *a0 -= 2pi; while (*a0 < -pi) *a0 += 2pi;` gives the game's one store after each loop (gcc keeps `*a0` in a register in the loop) | `func_00149330` |

Parked by ER-034 (one-line causes): `func_00142788` (2.4); `func_0012BF08` (only `$s3` / `$s4` swapped between
the result flag and the `out` pointer; 6 orders of declarations and initialisation tried); `func_0019B6D0` (the angle
stays in `$f0` instead of `$f12` before the call, and `$s2` / `$s3` swapped for the struct base of `D_001FF390`; a
struct type for it fixed the rest; 6 tries); `func_00163158` (FP register choice in the first block and the three
add tails; 8 tries, close). `func_0012BDA8` (the twin of `func_0012BF08` with an extra call) not tried.

Still blocked after ER-034 (from ER-035's list of 46): 12 functions call `sqrtf` (`func_001E42E0` needs that name)
and 11 call the soft-double routines (libgcc names): both ER-041; 3 have VU0 code. **Names in since ER-041 (2.11).**

### 2.10 Near misses by hand (ER-062, Sun 22 Nov 2026; Confirmed by `make regress`, commit `a751ee2`, 11 functions)

| Lesson | Proved by |
|---|---|
| **Arguments one register higher in the game = a pass-through `$a0`.** When the game loads the callee's arguments into `$a1`, `$a2`, ... where ours use `$a0`, ..., the function hands its own `$a0` to the callee untouched and m2c dropped it. Give the function the parameter and pass it first: `void f(void *arg0) { g(arg0, func_X); }` gives the game's `lui $a1; j g; addiu $a1` (sibling call), with no move for `$a0`. A trailing constant m2c read as a parameter (`$a3` set in the game) goes back in as a literal | `func_00145238`, `func_00145248` (`func_00130FE0(arg0, func_X)`), `func_001501D8` (`func_0012FB48(arg0, 0)`), `func_0014C620` (`func_0012FD10(arg0, 0xA6, 2, 5)`), `func_0014D380` (inside an `if`, with `jal`) |
| **Compare operand order picks the load order** (2.7) holds in m2c drafts too: m2c wrote `x74 < x6C`, the game loads `+0x6C` first, `x6C > x74` matches (same `slt`) | `func_0014B420` |
| **A `%lo` sharing a `lui` with another branch** (one `lui $v0, %hi(D_X)` reaching two `lwc1 %lo(D_X)($v0)` in different cases) comes from plain C with `extern f32 D_X[];` read in both cases; gcc shares the `%hi` itself | `func_0014DDD8` (`D_0035BEB0`) |
| **A taken address needs the same prototype as the definition.** A file that only takes a function's address may have declared it `(void)`; once the function is placed with a parameter, that extern must be changed to match (no code change) | `func_00145238`, `func_001501D8` |

### 2.11 Doubles and `sqrtf` (ER-041, Sun 22 Nov 2026; Confirmed by `make regress`, commits `48f1dc6`, `34893a6`)

The names gcc emits for these are in `symbol_addrs.txt` since ER-041 (`docs/census.md` 4.4): `sqrtf`, and libgcc's
GOFAST soft-double routines `dpadd`, `dpsub`, `dpmul`, `dpdiv`, `dpcmp`, `litodp`, `dptoli`, `dptoul`, `dptofp`,
`fptodp` (not `__adddf3` / `__ltdf2`: this ee-gcc is configured for GOFAST). Write plain C with doubles; never call
these routines by name. Committed matches: `func_00145428`, `func_00148210` (`text_00145120.c`), `func_0014D510`
(`text_0014C840.c`), `func_0014DAC8` (`text_0014D930.c`). Also proven in place and put back for their files' owners
(C in the dispatcher's notes folder `ER-041_c/`): `func_001399B8`, `func_001411E8`, `func_0012D568`.

| Lesson | Proved by |
|---|---|
| **`sqrtf` from `extern float sqrtf(float);` at file scope** gives gcc's builtin: `nop; nop; sqrt.s`, `c.eq.s` NaN test, `jal sqrtf` only on NaN. A declaration inside the function body gives a plain `jal sqrtf` | `func_0012D568` (`len = sqrtf(x*x + y*y + z*z); if (max < len) { scale(max / len, v, v); len = max; } return len;`) |
| **A float compared with a double constant** (`f < 0.0`, a `fabs()` result against a float literal) is promoted: `jal fptodp`, then `jal dpcmp` with the constant in `$a1` (0.0 as `$0`, 200.0 built with `ori` / `dsll32`, others from `.rodata`), then a branch on the sign of `$v0`; every comparison operator calls `dpcmp` | `func_001399B8`, `func_001411E8` |
| **`fabs()` of a double** (`extern double fabs(double);` at file scope) gives `dpcmp(d, 0)`, `bgez`, `dpsub(0, d)` | `func_001411E8` (`if (fabs(v[0]) > 200.0f) return;`) |
| **A sign as `?:`**: `s = (f(x) < 0.0) ? -1.0f : 1.0f;` loads `1.0f` after the call, as the game does; `s = 1.0f; if (...) s = -1.0f;` hoists the load above the call | `func_001399B8` |
| **The same sign test with the values swapped** (`(x < 0.0) ? 1.0f : -1.0f`), and a sign flip on the return (`return (g() < 0x1F) ? s : -s;`, not `if (...) s = -s; return s;`) | `func_0014D510`, `func_00145428` |
| **`if (!(d < 0.0f)) v = -v;`** gives the game's `bc1fl` with `neg.s` in the likely slot; a `?:` in the call's argument gives `bc1t` over two moves | `func_0014DAC8` |
| **A variable used as a call argument in one branch shares that argument register**: a value computed in the other branch needs its own variable to get the game's registers (`v` in `$f12` in branch 1, `w` in `$f2` in branch 2) | `func_0014DAC8` |
| **A pointer used in both branches loaded once before the test**: `p = *(char **)a0;` ahead of the `if` gives the game's single `lw` above the branch; `*(char **)a0 + 0x90` in each branch reloads it | `func_00148210` |
| **`if (*(s8 *)(a0 + 9) == 0) *(u8 *)(a0 + 9) += 1;`** gives `lb` for the test and `lbu; addiu; sb` for the increment | `func_0014DAC8` |
| **A prototype narrower than the game's argument**: `func_0012F8C8`'s third parameter was `s16` (from m2c); the game passes a plain `lw` there, which an `s16` parameter would truncate. Widened to `s32`; the other caller's `lh` value compiles the same | `func_00148210` |
| **Each branch's own call, not one call with a chosen pointer**: `if (a && g(...)) { f(p, A); return 1; } if (...) ...` lets gcc cross-jump the shared `jal f; li 1` tail with `$a0` / `$a1` set in each branch, as the game has; `fn = A; ... f(p, fn);` gives one setup | `func_001371C0` (masked MATCH only, see below) |

Placed since (ER-077, 2.14): `func_001371C0`, `func_0014DF08`, `func_0014EEF0`. Before that, `func_001371C0`
matched only on the masked compare: its double constant `D_00354718`
(`(double)0.17453293f`, 10 degrees) is gcc's anonymous `.rodata` entry in C, and `tools/split.py`'s order check
refuses dropping the `INCLUDE_RODATA` line (the C defines no symbol of that name). Placing it needs a decision on
that check, or the file cut (ER-031) first. Same blocker, not tried: `func_0014DF08` (`D_00354A28`, `(double)0.69813174f`,
40 degrees; the last `.rodata` item of `text_0014D930.c`) and `func_0014EEF0` (`D_00354A68`, `text_0014E2E8.c`).

### 2.12 Div / sqrt and FP compares, batch 2 (ER-063, Sun 22 Nov 2026, with the ER-041 names; Confirmed by `make regress`)

| Lesson | Proved by |
|---|---|
| **Two `$s` registers swapped between a result flag and a pointer argument: try a second `return`.** `if (out == NULL) return r; f(out, v); return r;` gives the game's allocation where `if (out != NULL) f(out, v); return r;` swaps them (same code otherwise; the extra use of `r` changes its priority: a reading). Moving `r = 0`, a local copy of `out`, `if (out)` or `else r = 0` did not (ER-034 tried 6 more) | `func_0012BF08` (parked by ER-034), `func_0012BDA8` |
| **A field read twice is not a pointer local**: the game reads `a1 + 0x80` / `+0x88` straight off the argument register each time; a `float *p = a1 + 0x80` costs an extra `$s` register and frame slot | `func_0012BF08` |
| **The vector being measured is read off the struct, not through the local pointer** that the calls got: `func_001C9FE8(v, v, m); len = sqrtf(*(float *)(a0 + 0x90) * ... );` with `v = a0 + 0x90` gives the game's `lwc1 0x94($s0)`; `v[1] * v[1]` reads through `$s2`. The clamp tail is `func_0012D568` written out (`if (max < len) { scale(max / len, v, v); len = max; }`) | `func_0012D470`, `func_0012D7C0` |
| **A local vector built from constants and then copied with signs** (`q = {0, 0, a, 0}; t = {-q[0], q[1], -q[2], 0}`) gives the game's `sw $0` stores, one `lwc1` of `q[0]` and that register stored for every zero of `t`: write it out like that, not `t = {0, 0, -a, 0}` | `func_0012D7C0` |

**Seen only in masked compares (Unconfirmed until a placement proves them under `make regress`):**

| Shape | Seen in |
|---|---|
| **A 16-byte `.rodata` vector copied with `ld` / `ld` / `sd` / `sd` is a struct assignment** from a shared `const` (several functions read the same `D_` symbol, so it is not a local initialiser): `typedef struct { float v[4]; } __attribute__((aligned(16))) Vec4; extern Vec4 D_X; Vec4 a = D_X;`. Without the alignment gcc copies with four `lw` / `sw`. The `INCLUDE_RODATA` line stays | `func_00126F00` (masked compare, all but 6 words; not placed, see below) |
| **A float constant kept in a saved FPR across calls** (`lui; mtc1 $f21` long before its two uses) is a local variable assigned the constant (`h = 1200.0f;` then `% n - h` twice); an `int` constant in `$s2` likewise (`n = 2400;`) | `func_00126F00` (masked compare) |
| **`lui 0xBF80; mtc1; ... neg.s` (a run-time `-(-1.0)`)** is `sc = -1.0f;` set in an earlier block and `-sc` at the use: local-alloc moves the single-use constant next to the `neg.s`. Set in the same block, CSE folds it to `+1.0` | `func_00126F00` (masked compare) |
| **A `u16` counter decremented in place gives the game's `lhu; andi 0xFFFF`** (`if (*(u16 *)(a0 + 0x7A) != 0xFFFF) *(u16 *)(a0 + 0x7A) -= 1;`); ER-035 had parked `func_00131D40` on that `andi` | `func_00131D40` (head matches; parked for the GCSE reload below) |
| **Two calls cross-jumped into one `jal`**: put the branch that ends in the call first (`if (a || f() != 0) { ...; g(a0, fn); } else { ... }`), so both call sites end in a jump to the same label and gcc merges them | `func_00131D40` (masked compare of that part) |

**Two toolchain differences found (the effects are measured; the causes in the original toolchain are readings; neither adopted, each needs a ruling and a card):**

- **GCSE removes a reload the game keeps.** At a join after `if (*(u16 *)(a0 + 0xE8) & 1) {...} else {...}` the game reads `a0+0xE8` again (`lhu` in both arms, `b; lhu` in the delay slot); our ee-gcc reuses the first load. With `--cflags=-fno-gcse` (diagnostic only) the head of `func_00113C30` matches and its size is right, and the reload of the counter in `func_00131D40` matches too. But the whole ELF built with `-fno-gcse` is not identical: `func_0012F550` (ER-035) needs GCSE's copy propagation. So the original compiler ran GCSE but did not remove redundant loads across joins (reading: an older or differently configured `gcse.c`; not checked in the source). **Solved by ER-069: the edge-based LCM, `-fno-edge-lcm` in `CFLAGS` since ruling 3.11 (2.17).** Parks `func_00113C30`, `func_00113ED8` (same head), `func_00131D40`, and after ER-041's merge `func_0012D600` (with `-fno-gcse` all but 7 words match), `func_0012EBB0` and `func_0012EEB0` (both match up to their six angle-wrap loops; the loops differ with and without GCSE, and a `static inline` wrap helper did not help).
- **ee-as does not swap a use of an `mtc1`-written FPR into a delay slot.** Where gcc leaves a `jal` in `.set reorder` (after a divide trap block, for example), gas fills the slot itself; ours refuses to swap `cvt.s.w $f12, $f12` after `mtc1 $a2, $f12` and emits `nop` (the swap check still applies the coprocessor-move delay that ruling 3.5 removed for `nop` insertion). Census of the game's asm: **288** sites with such a use in the slot after `mtc1; jal/j/branch` (265 `cvt.s.w`, 7 `mul.s`, 5 `mov.s`, 4 `add.s`, 3 `sub.s`, 4 `swc1`), **0** in the unswapped form (2 hits were `c.cond` before `bc1`, which cannot move). Script: notes folder `ER-063_drafts/census_mtc1_slot.py`. Parks `func_00126F00` (one word; 5 more words of `ld` order in its struct copies are still open after 7 shapes). **Solved by ER-070 (2.19, ruling 3.12): the cause was a typo in gas's swap test; ee-as r4 swaps.**

Parked by ER-063 (one-line causes; drafts in the notes folder `ER-063_drafts/`):

| Function | Size | Cause |
|---|---|---|
| `func_00113C30` | 676 | the GCSE reload of `a0+0xE8` (above); with it left aside: register numbering in both arms (an unused `float buf[16]` local gives the game's 0x80 frame and its `jal` instead of a sibling call: dead code, would need a ruling) |
| `func_00113ED8` | 760 | same head as `func_00113C30` (GCSE reload); not drafted further |
| `func_00126F00` | 476 | ~~gas delay-slot swap~~ (fixed by ee-as r4, 2.19) + struct-copy load order: 4 words with `-fno-edge-lcm` and r4 (ER-070) |
| `func_00131D40` | 732 | GCSE reload of the `u16` counter at +0x7A; the six angle-wrap loops' pointer reloads not yet matched (2 shapes) |
| `func_00124BE8` | 1860 | not attempted in depth: m2c lost arguments and a stack variable; needs a dedicated round (also reads a `.rodata` vector like `func_00126F00`) |
| `func_0012D600` | 448 | GCSE reload of `a[0]` / `a[1]` after each clamp; 7 words around the last call (`&m[8]` set before `sqrtf` in the game) also open |
| `func_0012EBB0` | 764 | matches to the angle wraps (same as `func_0012EEB0`); wrap loops: GCSE / load placement |
| `func_0012EEB0` | 676 | first 0x118 bytes match; the six wrap loops reload `out[n]` after each join in the game |
| `func_00120EF0`, `func_0011BB90`, `func_00119FE0` | 1348, 2068, 6636 | not attempted (large; ER-041 names now in place, `func_001E9B0C` is a plain call); best after the GCSE follow-up |
| `func_00106A38` | 4136 | VU0 inline asm (ruling 3.3) plus `sqrtf`; not attempted |


### 2.13 Jump tables in the files cut by ER-051, and a bulk pass (ER-072, Sun 22 Nov 2026; Confirmed by `make regress`)

88 functions placed in `text_001388E8` / `0013A410` / `0013B748` / `0013C510` / `0013DBC0` (commits `2bc2d39`,
`e9e8f1f`, `468ebef`, `cd450b0`, `0f3a1a8`, `b6690a2` (split.py), `979af8c`), 8,376 bytes: 73 plain
MATCHes of `tools/m2c_bulk.py --plain`, 10 more after aligning declarations, `func_0013D550`, `func_00138A20` and
`func_00139EE0` by hand, and ER-041's proven `func_001399B8` / `func_001411E8`. Jump tables placed: `func_00139B38`,
`func_0013AD40` (bulk), `func_0013D550`, `func_00138A20` (two tables), `func_00139EE0` (hand): 5 of 11.

| Lesson | Proved by |
|---|---|
| **gcc needs five case "nodes" for a table; a run of adjacent values on one body is one range node that counts 2.** With four (0, 9, 11-12 as one range: 1 + 1 + 2) gcc builds a compare tree; one more label beside `default` (ruling 3.9) gives the game's 13-entry table. Reading (Unconfirmed mechanism; gcc's `expand_end_case` / `add_case_node` source not checked): `case 0: case 1: case 2:` on one body counts 2, which is why `func_0013C750`'s inner switch (0..2, 3, 4) is a compare tree in the game (masked compare) | `func_0013D550` (`case 10:` beside `default`; which value of 1..8 / 10 the original listed is Unconfirmed, all give the same bytes) |
| **splat's function regex reads `void *func_X(` as the name `*func_X`**, and `tools/split.py`'s INCLUDE order check then fails ("splat expects func_X"). Write a pointer return type as `void* func_X(` (no code change) | `func_00139B38` |
| **A double right after a C jump table needs `.align 3`**: the asm table carried the pad word; gcc's table ends 4 bytes earlier, and the double moved -4 until `tools/split.py` gave 8-aligned items with 4 zero bytes before them `.align 3` (`docs/build.md` 3.2; dispatcher's yes, Sun 22 Nov 2026) | `func_00138A20` (`D_00354788`), `func_00139EE0` (`D_003547C8`) |
| **State handlers take (object, argument)** even when one ignores the argument: a caller that passes `$a1` on (`func_0013CB60`'s `func_0013D068(arg0, arg1)` in its switch) needs the callee's second parameter in the file's prototype; adding an unused parameter changes nothing in the callee | `func_0013D068`, `func_0013CB60` |
| **A `(void)` clone or a function whose address is taken, once its callee gets a parameter, passes it on**: `void f(void *arg0) { g(arg0); }` gives the same `j g` (2.10) | `func_00142600`, `func_00143F10` (ER-049 clones) |

**Seen only in a probe / masked compares (Unconfirmed until a placement proves them):**

- **A sibling `j` needs a jump to the epilogue after the call.** In a scratch probe (`build/t2.c`, not kept), a call in
  a block that falls straight into the epilogue got `jal` + epilogue, while the same call followed by more code (a
  later case) got `j`. `func_0013C750`'s last call is `j func_0012F9C0` in the game and `jal` in every shape tried (4):
  the original's block order or structure is not found yet.

**Not placed (one-line causes; C in the dispatcher's notes folder `ER-072_c/`):**

| Function | Cause |
|---|---|
| ~~`func_0013C750`~~ | **placed by ER-078 (2.22: an explicit `return;` at the end)**; was: the last tail call (`j` in the game, `jal` ours, above) + register choice in case 0 |
| `func_0013D088` | (ER-078: the slot comes from an `s32` return; now parked on aliasing, 2.22); was: one delay slot: the game's `beqz n, return` takes the epilogue's `ld $ra`, ours fills from the fall-through; then everything shifts (3 shapes) |
| ~~`func_0013FCF8`~~ | **placed by ER-087 (2.22)**; was: GCSE hoists the `u16` reload of `+0x6E` above the table (2.12's toolchain difference; with `-fno-gcse`, diagnostic only, only one block's store order is left); its double `D_00354968` has `.align 3` now |
| `func_0013AA28`, `func_0013BD90`, `func_0013DF90` | the order-check blocker is gone (ER-077, ruling 3.10); drafted by hand in ER-077 and parked on GCSE (2.14) |

### 2.14 Anonymous double constants (ER-077, Sun 22 Nov 2026; Confirmed by `make regress`, commits `2ed4058`, `78be147`)

Ruling 3.10 is in `tools/split.py` (`docs/build.md` 3.2): a C function's float compared with a double constant
that the split had as a standalone `D_` symbol may now drop that symbol's `INCLUDE_RODATA` line; gcc writes the
constant anonymously in the same place. Placed: `func_001371C0` (`D_00354718`, ER-041's C), `func_0014DF08`
(`D_00354A28`), `func_0014EEF0` (`D_00354A68` = 300.0), 1,328 bytes. Each split prints the symbols taken over.

| Lesson | Proved by |
|---|---|
| **Write the double literal as the source had it; delete the `INCLUDE_RODATA` line and nothing else.** `fabs(x) > 0.69813174f` (a float literal promoted) gives `ld` of `(double)0.69813174f` from `.rodata`; `300.0f` is loaded from `.rodata` too, where 200.0 is built with `ori` / `dsll32` (2.11; reading, Unconfirmed: 300.0's high half `0x4072C000` needs three instructions) | `func_0014DF08`, `func_0014EEF0` |
| **A clamp that reads the field three times** (`f = (f < -c) ? -c : (f > c) ? c : f;` with `f` the struct field itself, a CLAMP-macro shape) gives the game's `bc1tl` with the store of `-c` in the likely slot and `bc1fl` / `mov.s` for the upper bound; a local copy, an `if` / `else if` chain or a `lo` / `hi` pair gives other registers or 1 more word (5 shapes) | `func_0014DF08` |
| **Stack vectors in declaration order**: four `float[4]` and a `float[16]` declared in the order the game's offsets use (0x00, 0x10, 0x20, 0x30, 0x40) matched first time | `func_0014EEF0` |
| **Extern declarations above the first use**: `tools/place.py c` skips an extern line that the file already has, even when the file's copy sits below the placed function; add it to the placed block (an identical second declaration is legal C) | `func_0014EEF0` (`func_00131088`, `func_0014E608`) |

**Seen in drafts only (Unconfirmed until a placement proves them; drafts in the dispatcher's notes `ER-077_c/`):**

- **A `?:` with one double arm makes both arms double.** `w[1] += cond ? -r * 3.0f : r * 0.2;` gives the game's
  `func_0013DF90` code: `fptodp(w[1])` before the test, then `dpadd` in both branches (the float arm converted).
- **A byte variable read by absolute address** (`lui` / `lbu %lo`) needs `extern u8 D_001FF451[];`: a plain
  `extern u8` is reached through `$gp` under `-G8` (`func_0013DF90`).
- **A `static inline` max helper** (`return (b < a) ? a : b;`) gives `func_0013AA28`'s `bc1f` with the default in
  the delay slot where `?:` and `if` forms give the inverted branch; whether the original had such a helper is
  Unconfirmed (and not a ruled trick: it is ordinary C, but say so if it is ever used to place a function).

**Parked (one-line causes):**

| Function | Cause |
|---|---|
| `func_0013AA28` | GCSE (2.12): `a1 + 0x90` kept in a saved register across the switch because case 6 computes it too (one extra `sd` / `ld`); with `-fno-gcse` (diagnostic) 16 words left. Placing it also needs `_anon_takeovers` to accept `D_00354800`'s 8 zero bytes after the double (16-byte symbol; tried, reverted as unproven) |
| `func_0013BD90` | GCSE (2.12): case 1 re-reads `*(u16 *)(E0 + 0xA8C)` after the `if` in the game, ours reuses the value on one path; with `-fno-gcse` that matches, the cases' shared tail (`6C = 0; 6E = N`) is still cross-jumped with the wrong case |
| ~~`func_0013DF90`~~ | **placed by ER-087 (2.22: -fno-edge-lcm, ee-as r4, init store order)**; was: GCSE (2.12): the game re-reads `*(s8 *)(a0 + 8)` after `if (s != a0[8]) { a0[8] = s; ... }`, ours reuses it; with `-fno-gcse` 86 words left (init-block registers, a `ld` schedule) |

### 2.15 Bulk placement in `text_00150878` (ER-060, Sun 22 Nov 2026; Confirmed by `make regress`, 230 functions)

| Lesson | Proved by |
|---|---|
| **A callee's return type matters even when the value is unused.** With `extern void func_001132B0(void *);` a caller that calls it as a statement kept a later value in `$v0`; the game uses `$v1` (why: a reading, gcc treats `$v0` as set by an `s32` call). `extern s32 ...` matches in that caller and in the six other callers | `func_001BE7E8` (the other callers: func_00195E88 func_00196CE0 func_00197368 func_0019A3E0 func_0019BDC0 func_001BE7E8 func_001BE830) |
| **A callee called with different argument counts in one file** (a variadic-looking routine): declare it without a prototype, `extern s32 f();`; integer and pointer arguments compile the same | `func_001CB808`, `func_001E9D08` callers |
| **A float passed to a `double` parameter** gives the game's `jal fptodp` between the float call and the callee: write the plain call with the prototype `(void *, double)` | `func_001BEF18` |

### 2.16 Bulk pass over `text_001000C0` (ER-060 part 2, Sun 22 Nov 2026; Confirmed by `make regress`, 58 functions)

| Lesson | Proved by |
|---|---|
| **A sibling-call wrapper's return type does not show in its own code**: `return g(x);` compiled as `j g` is the same for `s32` and `f32`. m2c guesses `s32`; a caller that reads `$f0` after calling it (or a `cvt.w.s` that the game lacks) shows it is `f32`. Fix the wrapper, its callee's extern and the caller together; no byte changes in the wrapper | `func_001314C8`, `func_00131508` (`f32`, `j func_001E3EC8`), `func_0012DA68`, `func_00130758` |
| **A float passed through in `$f12`** works like the integer `$a0` of 2.10: the function never sets `$f12` before calling a callee that reads it, so give it an `f32` parameter and pass it on (no move is emitted) | `func_0012B6B0` (to `func_0012BAE0`) |

### 2.17 Reloads after joins: `-fno-edge-lcm` (ER-069, Sun 22 Nov 2026; ruling 3.11)

The first toolchain difference of 2.12 ("GCSE removes a reload the game keeps") is solved: it is this ee-gcc's
**edge-based LCM** (`-fedge-lcm`, on by default; Cygnus, 27 Sep 1999), which deletes a partially redundant load
after a join by copying the value on the other incoming edge. The game keeps those loads. `CFLAGS` now has
`-fno-edge-lcm` (`docs/toolchain.md` 5.1); GCSE still runs, so func_0012F550 is unaffected. Evidence: notes folder
`ER-069_evidence.md`.

| Lesson | Proved by |
|---|---|
| **Write the reloads as plain C.** A field read again after an `if` that stored it on one path (`if (a[0] < lo) a[0] = lo; if (hi < a[0]) ...`), a flag word tested before and after an `if / else`, and an angle wrapped in place on an argument pointer (`while (pi < out[0]) out[0] -= 2pi;`, six loops in a row) now compile with the game's reloads. No `volatile`, no copies | func_0012EEB0 (`make regress` with it placed, scratch; control without the flag fails); func_00144488, func_0014F550, func_00150350 (placed) |
| **`-fno-gcse` is no longer a diagnostic to reach for**: where it helped (2.11), `-fno-edge-lcm` gives the same code and keeps the whole ELF identical | func_00113C30, func_0012D600, func_0013FCF8 (masked compares: same words as `-fno-gcse`) |

Parked functions this moves (all in files owned by other cards in wave 4; listed for their owners; the
`text_001000C0.c` ones were taken by ER-086 in wave 5: three placed, the rest parked, 2.18):

| Function | File | With the flag (masked compare) |
|---|---|---|
| func_0012EEB0 | `text_001000C0.c` | **MATCH** with ER-063's C unchanged; placing it needs the `(void)` clone func_0012F158 and its extern changed to `(float *, float *)`, passing both on (2.13; same `j`) |
| func_0012EBB0 | `text_001000C0.c` | not re-tried (same wrap loops as func_0012EEB0) |
| func_0012D600 | `text_001000C0.c` | 7 words, right size: `&m[8]` goes to `$s0` before `sqrtf` in the game, and the order of the first call's `$a0` / `$a1` setup |
| func_00113C30 | `text_001000C0.c` | 80 words, right size: the register numbering in both arms (ER-063's note: an unused `float buf[16]` gives the 0x80 frame, dead code needs a ruling) |
| func_00113ED8, func_00131D40 | `text_001000C0.c` | not re-tried (same head as func_00113C30; the `u16` counter reload) |
| func_0013FCF8 | `text_0013DBC0.c` | 9-10 words, right size: case 0 (the game loads and negates `D_0035BB68` first and reuses `$f0` for `+0xE90` / `+0xE94`); all 120 orders of its five stores and 3 other forms tried |
| func_0013AA28, func_0013BD90, func_0013DF90 (ER-077) | `text_0013A410.c`, `text_0013B748.c`, `text_0013DBC0.c` | ER-077's drafts give the same words as its `-fno-gcse` diagnostic: 16 / 155 / 86 words left, all C shape (2.14 notes; func_0013AA28 also waits on `tools/split.py`'s 16-byte takeover) |
| func_00144488, func_0014F550, func_00150350 | `text_0013DBC0.c`, `text_0014E2E8.c` | **placed by ER-069** (m2c `--plain` drafts, census MATCHes only with the flag), `make regress` green on main 937b403 + the flag; control without the flag fails (`.text` 24 bytes longer). An 8-byte shift seen when all three were placed on the pre-merge tree did not come back |

**Seen, not understood:** func_00145D08 (`text_0013DBC0.c`) wraps `+0x190` of a loaded pointer: the game reloads
and stores the field on every loop pass and copies the pointer to `$v0` for the second loop. Neither setting gives
it in 4 source forms (with the flag `loop.c` keeps the field in a register in the loop, as func_00149330's in 2.9).

### 2.18 `text_001000C0` after the flag: GCSE-parked, near misses, large ones (ER-086 + ER-081 + ER-073, Sun 22 Nov 2026; Confirmed by `make regress`, 21 functions)

21 placed (2,996 bytes), commits `435ff7d`, `5d9343c`, `8833293`, `9dc6ca5`: func_0012EEB0, func_0012EBB0,
func_0012D600 (ER-086) and all 18 ER-060 part 2 near misses (ER-081; one plain MATCH of a `m2c_bulk.py` small-list
rerun, 17 by hand). Nothing compiler-steering.

| Lesson | Proved by |
|---|---|
| **The order of the argument moves shows the parameter order.** EABI puts the first float in `$f12` wherever it sits in the list, but gcc loads the argument registers in parameter order: the game's `$a0`, `$a1`, then `mov.s $f12` (in the `jal` slot) is a callee declared `(float *, float *, float)`. `func_001CA048` was `(float, float *, float *)` from an earlier draft; with the float last func_0012D600 matches and its four other callers (func_0012D470, func_0012D568, func_0012D7C0, func_00130B60) compile the same | func_0012D600 |
| **A pointer local set just before a call that needs it after a `sqrtf`**: `p = &m[8]; len = sqrtf(...); f(out, p, len);` gives the game's `addiu $s0, $sp, 0x30` in the NaN branch's slot, reusing `m`'s saved register; `&m[8]` written in the call, or `sqrtf` inside the call, computes it after | func_0012D600 |
| **`sqrtf` into a local when the other argument reads memory**: `len = sqrtf(...); out[1] = f(-r[2], len);` loads `r[2]` after the square root, as the game does; `f(-r[2], sqrtf(...))` computes `-r[2]` first and keeps it in a saved FPR (one more `swc1` / `lwc1` pair) | func_0012EBB0 |
| **An angle reduced in one variable that is the call argument**: `a = *(float *)(p + 0x50); a += pi; a -= (float)(s32)(a / pi2) * pi2; a -= pi; f(m, D, a);` keeps `a` in `$f12` throughout, as the game does; `a = field + pi` (load and add in one) or the reduction written inside the call use `$f0` / `$f1` | func_0010CAF0 (three times) |
| **A `u16` parameter is narrowed once on entry** (`andi $s1, $a1, 0xFFFF`) and the narrowed copy is tested and passed on; an `s32` parameter masked in the body tests the raw register | func_001320B8 |
| **A base pointer read once and stepped from a second pointer** needs its own variable: `t = *(s16 **)(a0 + 0x70); max = t[0]; p = t + 1;` gives the game's `lw $v0` then `addiu $a0, $v0, 2`; reading into the stepping pointer and incrementing it reuses one register | func_00111660 |
| **m2c's typed pointer plus byte offset**: drafts that wrote `s32 *p; p += 4;` or `D + 0x10` on an `s32 []` scale by the element size (+0x10 where the game has +4). Fix the type or the step, not the offset | func_00101238, func_00103E30, func_0012A140 (`D_001F58C0 + 4`), func_00129ED8 (`char *` record pointer) |
| **A `u8` argument loads with `lbu`**: m2c's `(s8)` cast gave `lb`; the callee's parameter is `u8` | func_0012F838, func_0012F870 |
| **A float passed through in `$f12` on a value-returning wrapper** (2.16 with 2.1): the wrapper has a frame and `jal` because it returns its callee's value: `s32 f(char *a, f32 x) { return g(a, *(s32 *)(a + 0x130), x); }`. Callers in other files declare it `void f(char *, float)`: same code | func_00130CE0 |
| **Two pass-through wrappers that return their callee's value** (`return func_0012E3C8(a0, a1, 1);`, 0x1C bytes with a frame) need the file's `extern void` for them changed to `s32`; the callers' code does not change | func_00130FE0, func_00131000 (callers func_00132890, func_001328D8 and the rest of the file unchanged) |
| **A `(void)` clone whose callee gains a parameter passes it on** (2.13 again): `func_0012B238(void *arg0) { func_0012B218(arg0, 0xFF); }` and its ER-049 clone `func_001336D8(void *arg0) { func_0012B238(arg0); }` | func_0012B238, func_001336D8 |
| **Two separate early returns** (2.1) again: `if (field test) return 0; if (g(a0) == 0) return 0; ...` gives the game's `daddu $a0, $s0` in the `jal` slot; one `\|\|` condition lets gcc reuse `$a0` and leaves a `nop` | func_001328D8 |

**Seen only in drafts / masked compares (Unconfirmed until a placement proves them):**

- **A 48-byte struct with 4-byte alignment copied by assignment comes out as `ldl` / `ldr` / `sdl` / `sdr` pairs**
  (gas's `uld` / `usd`), the game's code for `s = *(S48 *)(fc + 0xC);` (func_00120EF0: `typedef struct { s16 x0; s16 x2;
  s32 x4; s32 x8; s16 xC; s16 xE; s32 rest[8]; } S48;`, field layout Unofficial; only the size and alignment matter).
- **Struct globals change which base register gcc keeps**: `extern G390 D_001FF390;` with `D_001FF390.fc` keeps the
  symbol base in a register across the loop body as the game does (`lb 0x219($s6)` / `lw 0x288($s6)` for
  `D_001FF890`); `*(char **)(D_001FF390 + 0xFC)` on a `char []` builds `D + 0x219`-style addresses instead
  (func_00120EF0, 327 -> 277 differing words). Struct layouts Unofficial.
- **Registers follow variables** (2.7) at a larger scale: func_00113C30's draft used one `t` for the head and the
  loop; a separate local for the head moved 80 -> 49 differing words, and reading the loop bound in the `for`
  condition (`i < *(u16 *)(a0 + 4)`, hoisted by loop.c with the game's `$v0` -> `$t3` copy) 49 -> 45.

**Open shapes found (the causes are readings):**

- **Loops on a field of a loaded pointer are not promoted to a register in the game.** func_00131D40's six angle wraps
  (on `*(char **)a0 + 0xA0..0xA8`) load and store the field on every pass (`lwc1; sub.s; c.lt.s; swc1` in the loop)
  and copy the pointer for each loop (`daddu $2, $3, $0`); our `loop.c` (`load_mems`, which runs when a loop has one
  exit, no call and an invariant address) keeps the field in `$f0` and stores it after the loop. `while`, `if` +
  `do`, an explicit temporary and `static inline` helpers (per pair and per loop) all give the promoted form (6 shapes).
  Same as func_00145D08 (2.17). func_0012EEB0's wraps (on an argument pointer) are promoted in the game too.
- **A constant scratchpad address hoisted out of a loop.** `*(s32 *)0x70000010 = 0;` and the read after the call are
  constant addresses in the game (gas macros: `lui $at` for the store, `lui $v0` for the load); `memory_address`
  forces constants into a register for CSE, and our loop.c hoists that register (`lui $s6, 0x7000; ori $s6, 0x10`
  before the loop), which spills the loop bound and renumbers the saved registers (func_00120EF0). A
  `#define SPR ((Spr *)0x70000000)` struct form does not change it.

**Parked (one-line causes; drafts in the dispatcher's notes folder `ER-086_081_073_drafts/`):**

| Function | Size | Cause |
|---|---|---|
| func_00113C30 | 676 | **placed by ER-089 (2.23)**; was: 45 words: which variable gets `$a0` / `$a1` in the head and the loop (the game copies the loaded id from `$v0` into `$a1` at the join); the 0x80 frame needs an unused `float buf[16]` (nothing touches `sp+0..0x3F`): dead code, needs a ruling |
| func_00113ED8 | 760 | **placed by ER-115 (2.27)**; re-parked by ER-089 (2.23): cross-jumped found tails; was: same head as func_00113C30 and the same untouched 0x40 bytes of stack (unused buffer, ruling); not drafted further |
| func_00131D40 | 732 | wrap loops not promoted in the game (above); head and table call: register choice |
| func_00126F00 | 476 | **placed by ER-094 (2.23)**: `extern const` vectors |
| func_00120EF0 | 1,348 | **ER-091 (2.23): 71 words, right size, re-parked**; was: 265 of 337 words: the scratchpad constant hoisted in ours (above) and the `D_001FF390` base CSE; structure, struct copy and data match |
| func_0011BB90 | 2,068 | **placed by ER-092 (2.23)**, by hand (no jump table in it after all); was: the m2c draft is 27 instructions short |
| func_00119FE0 | 6,636 | **parked by ER-093 (2.37) at 5 words, same size** (two tie-breaks: a sched2 class / dependent-count tie, a local-alloc `$v0` / `$v1`); was: surveyed only: 925 m2c lines, 53 calls, a jump table (in fact a compare tree), 36 literals; m2c's draft does not compile (`M2C_BREAK`) |

### 2.19 Delay slots filled by the assembler: ee-as r4 (ER-070, Sun 22 Nov 2026; ruling 3.12)

The second toolchain difference of 2.12 ("ee-as does not swap a use of an `mtc1`-written FPR into a delay slot") is
solved, and it was wider than `mtc1`: **our 1999 gas never swapped anything into a reorder-mode delay slot**, because
its "previous instruction is a sync" test reads `prev_pinfo && INSN_SYNC` (true for any instruction). ee-as r4
(`docs/toolchain.md` 4.2) tests the flag properly for the r5900 and never moves a `div.s` / `sqrt.s`. Evidence: notes
folder `ER-070_drafts/` (`ER-070_evidence.md`, `census_slots.py`).

| Lesson | Proved by |
|---|---|
| **A branch gcc leaves in `.set reorder` now gets the game's slot**: gas moves the instruction before it into the slot (`mtc1 $a2,$f12; jal; cvt.s.w $f12,$f12`), unless that instruction feeds the branch, sits after a gcc noreorder block (a filled slot, a divide trap), has a label on the branch, is an `mtc1` / `mfc1` / `c.cond` itself, or is a `div.s` / `sqrt.s`. Write plain C | func_00126F00 (masked compare: the slot after the first divide block matches; r3 gives a `nop` there and the rest one word late); whole ELF identical with all 685 placed functions |
| **Short loops are gcc's business, not gas's**: gcc pads loops of 6 instructions or fewer (`mips_r5900_lengthen_loops`) and the pad lands in the slot as a noreorder `nop`; a word-copy loop written `while (n-- != 0) *dst++ = *src++;` with `u32 n` gives the game's `bne; nop` with any assembler | func_00101238 (masked MATCH with r3 and r4; `s32 n` gives a different loop counter; not placed: `text_001000C0.c` is ER-060 part 2's this wave) |

Unconfirmed: which original tool kept `div.s` / `sqrt.s` out of slots (gas, as r4 does, or gcc wrapping its
`nop; nop; div.s` in `.set noreorder`); a later `div.s; Y; branch` site would tell.

### 2.20 Near misses and doubles in `text_00150878` (ER-080, Sun 22 Nov 2026; Confirmed by `make regress`, 51 functions)

ER-060's 48 same-size near misses: 16 matched as `m2c_bulk.py --plain` drafts when rerun in lists of 8
(`docs/matching_tools.md` 6.8), 31 more by hand; 1 parked. Also 3 of the 4 plain-form failures and 2 of ER-041's
seven (plain double C). Each lesson below is proved by the named functions placed and `make regress` green.

| Lesson | Proved by |
|---|---|
| **m2c's typed data base scales an index by the element size.** `(arg0 * 0x2C8) + &D_X` with `D_X` declared `s32` adds `arg0 * 0xB20` (the game's `addiu 0x2C8` became `0xB20`); likewise `&D_X + 0x252` and a loop pointer stepping `+= 4` on an `s32 *` (0x10 bytes). Declare the base `extern char D_X[];` and index bytes, or step an `s32 *` by 1 | func_00168358, func_0017CC28, func_001BFEB8, func_001BCF48, func_0017D6F0, func_001BBD40, func_001BCD68, func_001C1310 (`arg0 + 1` on an `s32 *`, and the `double` parameter of 2.15) |
| **A field copied as a float is `lwc1` / `swc1`**: m2c's `M2C_UNK32` copy compiled to `lw` / `sw`; `*(f32 *)(a0 + 0x84) = *(f32 *)(a0 + 0x4C);` gives the game's FPU copy | func_0015D3E8 |
| **An argument set in a tail `j`'s delay slot is one m2c leaves out** (6.1, 6.7): the wrapper passes a field, a constant or an offset pointer. Write it: `g(arg0, *(s32 *)(arg0 + 4))`, `g(0)`, `g((char *)arg0 + 0x48, arg1)` | func_0019C078, func_001C53D0, func_001C8920, func_001C8928 |
| **A callee's return type picks `$v0` or `$v1` for the caller's next value** (2.15, both ways): a `void` callee lets the caller reuse `$v0` right after the call; an `s32` callee makes it take `$v1`. Read the game's register and set the file's extern to match; the other callers in the file stay byte-identical (`make regress`) | `void func_00162CB8`: func_001AF2E8, func_0018C730, func_001B5E68, func_001B4BE8 (func_00183E90, func_001B8258 unchanged); `void func_001C9B18`: func_0017D290, func_001BF5B0, func_00161568; `s32 func_0012F9C0` in this file: func_00154BD0 (other files declare it `void`); `void func_00164220`: its caller's `extern s32 func_00164220();` was aligned to the definition |
| **Store order: try every order of the plain top-level stores.** Where the game loads constants in an order no source order up to 4 statements gives, a search over all orders (5 statements: 120 compiles, 6: 720, about 1 s each) found it; the pattern here was floats first, then words, then the byte | func_00189198 / func_001AED88, func_001835E0, func_001AEF90 / func_001B77B8 / func_001B42B0, func_001B4BE8, func_0015E628 / func_0015E988 (the `x34` / `x38` stores), func_001AB480 (`x4` before `x10`) |
| **A store moved before a computed value**: `*(s8 *)(a0 + 2) = 0;` first, the copy `x0C = x50` read straight off the struct, then the divisor `(f32)(x50 - x54)` gives the game's `sb` before `sw` (no order of the m2c draft's statements did) | func_00159830 |
| **Compare operand order picks the load order** (2.7, 2.10) again: `x6C > x74` | func_00153DA0 (also a pass-through `$a0`: `func_00131000(a0, func_001539A8)`) |
| **A three-way result as a nested `?:`** (`return (a > 0) ? 0 : ((a == 0) ? 1 : 2);`) gives the game's `bgtzl` with `li 0` in the likely slot and `movz` for the rest; `if / else if` chains give `bgtz` | func_00169480 |
| **A byte widened into a `u64` local, then shifted** (`u64 v = *(u8 *)(p + 0x87); return v >> 7;`) gives `lbu; dsrl`; the same as one cast expression gives `srl` (gcc narrows it) | func_0017D3E8 |
| **A negation before a call goes in its delay slot**: `r = -*(f32 *)(a0 + 0x30); *(f32 *)(a0 + 0x34) = r * f(ang);` gives the game's `jal f; neg.s`; `-x * f(ang)` negates after the call | func_00189810 |
| **A float scaled by a double constant**: `(float)(f(x) * 0.75)` gives `jal fptodp`, 0.75 built with `ori 0xFFA0; dsll32 14`, `jal dpmul`, `jal dptofp` (2.11); `fabs()` of a float difference compared with two float fields gives `fptodp`, `dpcmp`, `dpsub`, `dptofp` | func_00189810, func_0015BE00 (three shapes of the wrap and `fabs` match: a local, the field itself, or the field assigned first) |
| **An angle wrap as one expression**: `v -= (pi < v) ? 2pi : ((v < -pi) ? -2pi : 0.0f);` gives the game's `bc1t` / `bc1fl` pair with `sub.s` in the likely slot and `mtc1 $0` for the zero arm | func_0015BE00 |
| **Twins** (2.7): functions that differ only in one stored constant; once one matches, change the constant and compare the other | func_0015E628 / func_0015E988, func_00189198 / func_001AED88, func_001AEF90 / func_001B77B8 / func_001B42B0 |

**Seen in masked compares only (Unconfirmed until a placement proves them):**

- **A product kept for the next call**: `t = r * cos(b); a1[1] = a0[4] - t * sin(e);` (a temporary, as m2c wrote it) gives
  the game's `mul.s` right after the first call; the one-line product schedules it later (func_00160CE0's tail; the
  function is parked, below).
- **`d[1] = d[2] = 0.0f;`** (a chained assignment) gives `mtc1 $0` and two `swc1`, where two plain statements give
  `sw $0` twice (func_0015C0E0, parked).
- **A constant used twice in one expression** (`r * k + k` with `k = -0.7853982f`) is one `.lit4` load when `k` is a
  local assigned after the last call; assigned before a call it goes to a saved FPR (func_0015C0E0).
- **A function widened to pass its arguments through** (`func_00175DD0` to 5 arguments for `func_00167B20`;
  `func_001776D8` to `(s32, s32, char *)`, the `sprintf`-like `func_001E9D08` taking `$a2` untouched) keeps its own
  bytes (masked MATCH) (func_001C46C8's draft).

**Parked (one-line causes; drafts in the dispatcher's notes folder `ER-080_c/`; all four rechecked after main gained ee-as r4 (ruling 3.12): the same words differ):**

| Function | Cause |
|---|---|
| func_00150A30 | **Placed by ER-096** (2.25: `func_0012B890`'s float is its sixth parameter). Was: 2 words: the first `func_0012B890` call's delay slot takes `mov.s $f12, $f20` in ours, `daddu $t1, $0, $0` in the game (6 shapes: literal or local float, its place, `s32` return for func_00151330, early returns) |
| func_001C46C8 | **Placed by ER-095** (ruling 3.4 applied, 2.25). Was: matches (masked) only if `func_001776D8` returns `s32` to it while its own code ends in the void tail call `j func_00177858`: an `s32` definition with no `return` (ruling 3.4's shape) or an implicit `int` declaration across the original's source files; **needs LuciDin's ruling** (and `func_00175DD0` / `func_001776D8` widened as above) |
| func_00160CE0 | **Placed by ER-096** (2.25: two temporaries for the two `sin` products). Was: right size; `$f21` / `$f22` swapped between the wrapped angle and the hoisted `-3pi/4` loop constant (27 words; 9 shapes: loop forms, declaration order, `if` chain, the condition on either variable, the constant in a local) |
| func_0015C0E0 | ER-123 (2.28): 33 words, still parked. ER-096 (2.25): 36 words. Was: right size (268 instructions); about 46 words of scheduling in two blocks: the stores to `D_00248880` / `D_002488A0` around `func_001E9C70() % 45` and the setup before `func_0017D968` (vector copies of `D_00354D80` / `D_00354D70` as a 16-aligned struct, recipe 2.12's unconfirmed shape); store-order search over the six global stores (720 orders): no match, best 46 words (a regress ran during part of the search, so a few orders may not have compiled) |
| func_001BB2C8, func_001BB750 | **func_001BB750 placed by ER-123** (2.28); func_001BB2C8 down to 2 words (2.28, parked). ER-096 (2.25): func_001BB2C8 drafted by hand from the asm, 284 words; func_001BB750 not started. Was: not attempted in depth (289 / 300 instructions, integer loops with `/ 100` and `sqrtf`); the m2c drafts do not compile (`M2C_BREAK` from the divide trap); need a dedicated round |
| func_00178C60 | not attempted by ER-123 either (2.28: needs its own card and a `volatile` ruling); not attempted by ER-096 (time went to ER-098). Was: not attempted (0xE18 bytes, `sqrtf`; the card asks Opus, high) |

func_0017D290 and func_001BF5B0, left by ER-060 for `s128`, no longer need it: with today's context their drafts call
`func_001C9B18` with plain arguments (placed above); func_00161568's parse error is gone the same way. No typedef was
added.

### 2.21 The five small game files, round 2 (ER-083 + ER-085, Sun 22 Nov 2026; Confirmed by `make regress`, 19 functions)

19 functions placed in `text_00145120` (9), `text_0014A968` (2), `text_0014C840` (4), `text_0014D930` (2),
`text_0014E2E8` (6 with func_0014FBA0 from ER-083's small-list rerun), 2,280 bytes; `make regress` (-j4) green after
each batch and after merging main (ee-as r4). Branch `claude/recursing-hellman-1bca67`. Runs: `m2c_bulk.py --plain`
over `text_0014D930` / `text_0014E2E8` (label `er083`, 38 functions, 7 masked MATCH) and over the other three
(`er085`, 94 functions, 1 masked MATCH), then hand work on the same-size DIFFs of 3-8 words and the div / sqrt drafts.

| Lesson | Proved by |
|---|---|
| **The file's small `.sdata` floats can be `extern const`.** Where the game loads two `$gp` floats ahead of the stores that follow (or loads one once for two uses across a store), gcc with `-fno-strict-aliasing` reloads a plain `extern float` after each store; `extern const float` lets it keep the loads early, as the game does. Reading (Unconfirmed): the original declared these tuning values `const`. Not every one is: func_00147F78's `D_0035BD40` is reloaded on both paths in the game (a `const` one gives 80 more differing words) | func_00145918 (`D_0035BCF0`, `D_0035BCF4`), func_00147CF8 (`D_0035BD58`, `D_0035BD54`); seen also in func_00145FE8 / func_00147F78 (parked) |
| **A branch-likely whose slot sets `$a0` from the copy in `$s0` means the next callee reads `$a0`.** func_00149978's `bc1tl ...; daddu $a0, $s0` over `jal func_001302C8`: with `func_001302C8()` gcc fills the slot without `likely` (`$a0` dead on the fall-through); with `func_001302C8(arg0)` (the pass-through of 2.10, no move emitted) `$a0` is live on both paths and gcc uses `bc1tl`. Checked against `func_001302C8`'s asm: it reads `0($a0)` | func_00149978 |
| **Parameter order in a prototype changes the scheduling of a call's argument setup.** `func_0012B890`'s float argument declared before the last `int` (`(void **, s32, s32, s32, s16, f32, s32)`) gives func_00149DD8's `mov.s $f12` before the `jal` with `daddu $t1, $zero` in the slot; float last gives the reverse. EABI passes both the same way, so the other four calls in `text_00145120` compile to the same bytes either way (only that file's prototype was changed; `text_0014A968` / `text_0014C840` keep the old order) | func_00149DD8 |
| **A callee that returns `s32`** moves a later temporary from `$v0` to `$v1` (2.15 again): `func_0012F9C0` (`extern s32`), func_00149DD8's counter `lhu $v1` | func_00149DD8 |
| **m2c reads a constant in a tail `j`'s delay slot as a parameter** (the `$t1` of `j func_0012B890; addiu $t1, $zero, 1`): write the constant | func_0014C4D8, func_0014D3D0 |
| **A two-state `switch` (0, 1) as the game's compare tree (`==1`, `<2`, `!=0`) needs `case 2:` listed beside the default** (ruling 3.9, extended by LuciDin in the ER-085 session). Without it gcc tests `==0` first | func_0014CCD0 |
| **`p = table; for (i = 0; i < 3; i++) if (x == *p++) ...`** gives the game's loop (load before the loop, `bnel` with the next load in the likely slot); a `do` / `while` with `i++` first, an index or `p` stepped in the `for` header give other code | func_00146350 |
| **A `(void)` clone's callee given its real parameters** (2.13): `func_0012B238(void *, void *)` in `text_00145120` (its clones func_00147D88 / func_00149C10 pass both on) let func_001492D0 in; `func_0014FE10` is `s32 (void *, s32)` in `text_0014E2E8` as in the other files, its clone func_0014FE08 passes both on. Two of ER-061's clashes | func_001492D0, func_0014FE10 |
| **m2c's `arg0 + 0x4C` on a `void **` scales by 4** (0x130 in our build): the drafts' `void **` arguments need `(char *)arg0 + off` before any pointer arithmetic | func_0014CCD0, func_00145FE8 (draft) |

ER-069's 8-byte ELF shift (func_00144488 / func_0014F550 / func_00150350 placed together) did **not** reproduce: on main
3967dfb plus this branch the three placed together (func_00144488 temporarily) gave `make regress` PASS. ER-069
part 2 placed all three on main the same day (52a553d), so they count there, not here. Its cause stays unknown.

Parked by ER-085 (one-line causes; C in the dispatcher's notes folder `ER-085_c/`):

| Function | Cause |
|---|---|
| func_00147F78 | 4 words: FP register choice in the `else` arm's `*= D_0035BD3C` pair (the game holds the constant in `$f1`; ours in `$f0` / `$f2`); about 20 shapes incl. `const` (m2c's lost stack buffer is solved: `float m[16], v[4], w[4]`, 0xD0 frame) |
| func_00145FE8 | 5 words: the top block's `lhu 0x8C` / `sw 0x2C` order and the register of the `0x94 + 0xB0` sum; needs `const` floats and `func_0012B890`'s new order; 20 shapes |
| ~~func_00149EE8, func_0014A500~~ | placed by ER-100 (2.24: store order and ruling 3.14) |
| func_0014D3F8 | 13 words: the angle constant chosen by the `200.0f` tests lands in `$f1`, the game's in `$f0` (shared with `-200.0f`); 3 branch shapes, 4 expression shapes, all 120 declaration orders. ER-100 (`-dl` dump): our `r = a * pi / 180` chain is tied into one register (pi, product and the block-local `r` all in `$f20`); the game keeps pi in `$f1`, the product in `$f0`, only `r` in `$f20` |
| ~~func_001459A8, func_001485A8, func_0014A0B8, func_00146DF8, func_0014B528~~ | placed by ER-100 (2.24) |
| func_00146598 | still parked: ER-119 got it to 2 words (2.26) |

ER-100 rechecked func_00147F78 and func_00145FE8 (ee-as r4 changes nothing): both are local-alloc ties. func_00147F78:
`K * x98` ties the product to K's register, while the game's product is in x98's, and `x98 * K` drops K to `$f2` (108
shapes: const or not, a local, order, operand order, `*=`, temporaries, a pointer local, a static inline helper).
func_00145FE8: the `lhu 0x8C` / `lw 0x28` order before the first call (720 orders of the top six statements: no change)
and the `x94 + xB0` sum register. Stock flags tried as diagnostics on all three (-fno-regmove, -fno-schedule-insns(2),
-fno-gcse, -fno-caller-saves, -fno-expensive-optimizations, -fno-peephole, -fno-cse-follow-jumps, -fno-thread-jumps,
-fno-strength-reduce): none fixes any of them.

### 2.22 ER-031's five files, round 2 (ER-078 + ER-087, Sun 22 Nov 2026; Confirmed by `make regress`, 11 functions)

11 placed in `text_001388E8` / `0013C510` / `0013DBC0`, 2,820 bytes, commits `01a795c`, `1351c2c`, `cd3a1ec`, `053ae27`,
`b071688` (branch `claude/wizardly-allen-6330f3`; `make regress` (-j4) green after each and after merging main with
ee-as r4): 3 plain MATCHes of `m2c_bulk.py --plain --tag ER-078` over the five files (148 asm functions, label
`er078`, 3 masked MATCH), 5 of ER-072's 9 near misses, and the jump-table functions func_0013C750, func_0013FCF8,
func_0013DF90 (6, 7 and 8 of the 11). Jump tables still open: func_0013AA28, func_0013BD90, func_0013D088.

| Lesson | Proved by |
|---|---|
| **An explicit `return;` as a void function's last statement gives a sibling `j` for the call before it.** func_0013C750's last case ends `if (x == 0x14) { func_0012F9C0(arg0, 4); return; } } break; }`; the game has the epilogue and `j func_0012F9C0`, then a second epilogue for the `break` paths. Without a statement after the `switch` the call block falls into the epilogue (`jal` + one shared epilogue, 3 words short); with `return;` after the `switch` gcc keeps a jump to the return label after the call and makes it a sibling call. ER-072's probe reading (2.13: "needs a jump to the epilogue after the call") is this | func_0013C750 |
| **A negated global taken into a local first** (`n = -D_0035BB68;` before a run of copies, `... = n;` last) gives the game's early `lwc1` / `neg.s` with the constant kept in its own FPR while `$f0` / `$f1` carry the copies; then the five stores in game order came from a search over all 120 orders (2.20). The same search without the local (ER-069, 120 orders) had not matched | func_0013FCF8 (case 0) |
| **A value-returning function whose `$v0` is live at the epilogue** fills a `beqz`'s slot from the epilogue (`ld $ra`) where a void one fills it from the fall-through: func_0013D088 is `s32` (the file's prototype already said so) and has no `return` value (ruling 3.4's shape); 4 bytes short as `void`, right size as `s32` | func_0013D088 (masked compare only, parked below) |
| **A callee that returns `s32` stops a cross-jump** (2.15, 2.20 again): with `void func_0013C468` the game's `li $v1, 5; sh $0, 0x6C; sh $v1, 0x6E` tail became `$v0` in ours and was merged with the other cases' `6C = 0; 6E = N` tails; `s32` gives `$v1` and the game's layout | func_0013BD90 (masked compare of the tails, parked below) |
| **m2c drops a constant in a tail `j`'s slot** (2.20) also in two-instruction wrappers: `j func_0012FB48; addiu $a1, 1` is `func_0012FB48(arg0, 1)` with the pass-through `arg0` (2.10); the callee's file prototype was `(void)` and the already placed clone `func_0013F280` passes both on (2.13) | func_0013E758, func_001449D0, func_0013F258 |

**Seen in probes and diagnostics only (Unconfirmed; evidence in the dispatcher's notes `ER-078_087_c/README.md`):**

- **Struct field access lets a global scalar's load move above a store through the struct.** A scratch probe with the
  build's flags: `*(float *)(a0 + 0x30) = ...; ... G ...` keeps `G`'s load after the store; the same with `S *a0;
  a0->x30` loads `G` first (gcc 2.95's fixed-scalar / varying-struct rule in `alias.c`; reading). This is likely why
  main's 2.21 `extern const float` works, and suggests the original source used struct types.
- **Pointer arguments scheduled as if they did not alias.** func_0013D088's last 4-12 words (an `arg1 + 0xA4` float
  against `arg0` floats) match only with `-fargument-noalias(-global)`; func_0013F288 matches and func_0013AA28 goes
  9 -> 5 words with `-fstrict-aliasing`, which ruling 3.6's func_0013DBC0 forbids. The whole ELF built with
  `-fargument-noalias` is 8 bytes longer (first moved function func_00144308; not traced). Diagnostics only, nothing
  adopted.
- **Settled by ER-106 (`docs/toolchain.md` 5.2) with ruling 3.25.** The type-based reorders are strict aliasing, the
  compiler's `-O2` default (3.6 had needed the flag off only while edge LCM was on). Argument aliasing is not in the
  game: `-fargument-noalias` changes 26 placed functions, `-global` 114; the 22 Nov 8 bytes were func_00140B88's extra
  instruction plus alignment (first moved symbol func_00140C18, not func_00144308); func_0013D088 is placed without
  it. The global-vs-field effect is C shape: a struct field (2.56) or an **index** (`((f32 *)p)[off / 4]`) is "in
  struct" for `alias.c`, the cast `*(f32 *)(p + off)` is not; an m2c census with index-form fields gave +4 matches,
  0 lost (func_0013AFC8 still matches that way, masked, and is still INCLUDE_ASM).

**Parked (one-line causes; C in the dispatcher's notes folder `ER-078_087_c/`):**

| Function | Cause |
|---|---|
| func_0013D088 | right size; 12 words, all `arg1 + 0xA4` accesses ordered against `arg0`'s fields (above); `extern const` floats fixed the `$gp` loads |
| func_0013AA28 | 9 words: case 2's `+0x30 + D_0035BA94` sum register (`$f2` in the game), two type-based reorders (above); `const` only for D_0035BA9C / D_0035BAA0 (all five const is worse); still needs `_anon_takeovers` widened for `D_00354800` (16 bytes) |
| func_0013BD90 | tails fixed (`s32 func_0013C468`); about 150 words: `p` in `$v1` (game `$v0`), case 2's vector setup and `cvt` order, case 5's `sqrtf` schedule, 8 bytes short (separate `p` locals: 125 words, 4 short) |
| func_001431A0 | 2 words: the tail's `daddu $a0, $s1` before `sw $0, 0x2C($s1)` in the game (8 shapes); block 1 needs `func_00131000` as `s32` (2.18) |
| func_0013F288 | 2 words: `addiu $v0, 0xA0` before `lw 0xE4` in the game (7 shapes; matches with the `-fstrict-aliasing` diagnostic) |
| func_00145D08 | not re-tried: the open shape of 2.17 / 2.18 (loops on a field of a loaded pointer are not promoted in the game) |

### 2.23 `text_001000C0`: register choice by variable reuse, const vectors, struct globals (ER-089 + ER-094 + ER-091 + ER-092, Sun 22 Nov 2026; Confirmed by `make regress`, 3 functions)

3 placed, 3,220 bytes, commits `6633092` (func_00113C30, 676), `bfe48ae` (func_00126F00, 476), `1b84924`
(func_0011BB90, 2,068); branch `er-089-text-001000c0`, `make regress` (-j4) green after each. First use of ruling
3.13 (func_00113C30's `float buf[16]`, commented; without it the frame is 0x40 and 129 words differ). Nothing else
compiler-steering. Drafts of the parked two and the two helper scripts: notes folder `ER-089_092_drafts/`.

| Lesson | Proved by |
|---|---|
| **One variable reused for two jobs sets the register of both.** func_00113C30's part index (`id`) and its later vertex-scan pointer share `$a1` in the game; written as one variable (`id = (s32)(q + 0x80)`, `*(float *)(id + 0x30)`, `id += 0x40`), its allocno spans the scan, conflicts with the `$a0` temporary there and inherits the call argument's `$a1` preference; the head, the loop's copy and the skip loop's `-1` / mask registers all follow (17 -> 7 words). Likewise the looked-up id read into `w` (the masked-word temporary) and the skip loop's quotient into `j` (the scan counter) closed the last 7. Separate variables for the head and the loop are much worse (71-87 words). Reading (Unconfirmed): the original reused a few general temporaries | func_00113C30 |
| **A struct's array member indexed by a variable is addressed base first** (`t->tab[t->sel]`: `addu $a0, $a0(t), $v0`), where any pointer-arithmetic form (`*(char **)(t + sel * 4 + 0x80)`, `((char **)(t + 0x80))[sel]`) gives index first; the address tie then moves the following registers (45 -> 33 words). Layout `Anm` Unofficial | func_00113C30 |
| **A sum written integer-first ties to the product**: `rec = (char *)(id * 0x50 + *(s32 *)(a0 + 8));` gives the game's `addu $v0, $v0(product), $v1`; `ptr + id * 0x50` in any pointer form ties to the base | func_00113C30 |
| **Load order of a record's fields picks which one reuses the record's register**: the last field read takes it (`m`, `cnt`, `p` in func_00113C30; func_00113ED8's twin wants `m`, `p`, `cnt`) | func_00113C30 (6 orders tried) |
| **`.rodata` vectors as `extern const`**: func_00126F00's three 16-byte `Vec4` copies (`D_003543C0` / `D_003543B0` / `D_00354390`, `INCLUDE_RODATA` in the file) issue each copy's `%lo` `ld` before its `+8` `ld` only when declared `const`; plain `extern Vec4` swaps two of the three pairs (4 words). Statement and declaration orders (320 tried) do not | func_00126F00 |
| **A global work area as a struct, not char-array offsets**: `D_001FF390.xB0` keeps the symbol as the base (`addiu $a0, $s4, %lo(D_001FF390)` per block, `%hi` in a saved register) where `*(s32 *)(D_001FF390 + 0xB0)` folds symbol + offset into one constant and bases later fields on it (`D+0x88`, offsets -8 / 0x3C) (532 -> 93 words). A declared array indexed by constants (`D_001FF340[5]`) behaves the same. Layout `G390` Unofficial (fields named by offset; `fc` and `bits` are func_00120EF0's) | func_0011BB90 |
| **A global read once into a local when the game keeps it across stores**: the pad word `D_0035B828` loaded once and tested eleven times from `$a2`; read directly, gcc reloads it after every store through `D_001FF390` | func_0011BB90 |
| **A counter stepped in place** (`D.xB0--; if (D.xB0 < -25) D.xB0 = -25;`, or `--D.xB0 < -25`, or `D.xB0 = D.xB0 - 1`): one register through load, add, store and test; a temporary (`x = D.xB0 - 1; D.xB0 = x;`) gives a second register (93 -> 9 words) | func_0011BB90 (all eight clamp blocks) |
| **Store order search again** (2.20): the six stores after func_0011BB90's `memset` matched in 3 of 720 orders (`v[3]`, `xC4`, `x80`, `x88`, `x90`, `x94`; the game's emitted order is the scheduler's); the three final negations in index order | func_0011BB90 |
| **A loop-local pointer to a global** (`g = &D_001FF390;` at the bit test, then `g->bits[i / 8]`, `g->fc`): the game materializes the base inside the loop instead of reusing the head's; and a function pointer read into a local before a store gives the game's `lw 0xD0` before the `sh` (265 -> 71 words, right size) | func_00120EF0 (masked; parked, below) |

**Parked (one-line causes; drafts in the notes folder `ER-089_092_drafts/`):**

| Function | Size | Cause |
|---|---|---|
| func_00113ED8 | 760 | **placed by ER-115 (2.27)**: `goto found;` to a call after the loop (sibcall USE stops the cross-jump), record pointer in `k`; was: right instructions, 4 words short: our post-reload cross-jumping merges the two `func_001C9F60` found tails (both blocks end `set $a1; call` at jump2, `-dS -dJ` dumps), the game keeps both; plus one `nop` before the game's loop top. 8 found-path forms tried |
| func_00120EF0 | 1,348 | **re-parked by ER-116 (2.27)**, 72 words with three regions fixed; was: right size, 71 words: the store block after the struct copy (the game re-materializes `&D_002029D0` / `&D_00202A50` / `&D_001FF8B0` more often than our CSE; about 700 statement orders searched, struct forms worse) and a `rec` / bit-index saved-register swap |

### 2.24 The five small game files, round 3 (ER-100, Sun 22 Nov 2026; Confirmed by `make regress`, 31 functions)

31 placed in `text_00145120` (15), `text_0014A968` (6), `text_0014C840` (2), `text_0014D930` (1) and `text_0014E2E8`
(7), 7,816 bytes. `make regress` (-j4) was green after each of five batches and after merging main. Branch
`er-100-five-files`, worktree `C:\rs\wt\er100`. A `m2c_bulk.py --plain --tag ER-100` run over the five files (label
`er100`, 111 asm functions) gave 0 masked MATCH; the 25 same-size DIFFs rerun in lists of 8 also gave 0. Then by hand:
19 here, and 12 by two helper agents working from the drafts (each one checked here before it was placed). Notes and
the C of the parked ones are in the dispatcher's notes, `ER-100_notes.md` and `ER-100_c/`.

| Lesson | Proved by |
|---|---|
| **The compiler has Cygnus' early sibling-call pass** (`gcc/sibcall.c`, `calls.c` "CYGNUS LOCAL sibcall/law"). It refuses every tail `j` in a function whose frame has a stack local (`frame_offset`), that uses ADDRESSOF (a local or parameter whose address is taken, later put back in a register), alloca or varargs. Per call, it also refuses when the call sits in a loop statement or is not followed by the exit. So a game function with `jal f` + epilogue, where plain C gives `j f`, had one of these in its source. Where the frame shows no local, an address-taken variable is the only blocker found: `(void)&arg0;` changes nothing else (ruling 3.14). A narrow local (`u16`) given `&` went to the stack instead: take a parameter's address | func_00149EE8, func_0014A500, func_0014A0B8, func_0014B528, func_00148BE0, func_00148D28, func_0014C110, func_001485A8 |
| **An unused local that sizes the frame also stops the sibling call** (ruling 3.13, and `frame_offset` above): func_0014E258's 16 spare bytes, func_001490B0's 0x20, func_0014FBD0's 0x40 | func_0014E258, func_001490B0, func_0014FBD0 |
| **A callee's real return type, read from its asm, changes the caller's FP register choice.** `func_0012E820` ends in `mov.s $f0, $f4`, so it returns `float`. Declared so in `text_00145120`, it gave func_001459A8's float-to-int conversion (`cvt.w.s` into the s16 argument of `func_0012B7C0`) the game's `$f1` / `$f0` pair; the file's other callers kept their bytes | func_001459A8 |
| **A float passed to an `s16` parameter** compiles to the game's `cvt.w.s; mfc1; sll 16; sra 16`; no cast is needed | func_001459A8 (`D_0035BCB0` to `func_0012B7C0`) |
| **A callee's real parameters, read from its asm**: `func_0012FA18` reads `$a1`, so it is `(void *, s32, float)`. The ER-014 wrapper func_00150810 then passes its second argument on (same bytes, recipes 2.10) | func_0014F728 |
| **An `s8` parameter is re-extended on entry; an `s16` argument is narrowed at the call.** func_0014F298's `sll 24; sra 24` at the top and `sll 16; sra 16` before the `jal` come from `(char *, s8, s32, s32, f32)`, with the `s32` passed to `func_0012B890`'s `s16` parameter | func_0014F298, func_0014F2E0 |
| **A pre-decrement test of a `u16` field**: `if ((s16)(*(u16 *)(p + 0x74) -= 1) < 0)` gives the game's `sll 16; bgez`, with the unextended value stored | func_00148BE0 |
| **A 64-bit flag set needs a 64-bit constant**: `*(u64 *)(p + 0x70) \|= (u64)0x8000 << 34` gives `ori; dsll32 2`, where an `int` shift overflows to `lui 2` | func_00148BE0 |
| **One local per branch** where the game uses `$v1` in one arm and `$v0` in the other: a shared local becomes one global pseudo | func_0014C560 |
| **Store order by search** again: permutations of up to 7 statements, or two stores inserted anywhere among the rest | func_0014A0B8, func_00149EE8 / func_0014A500, func_0014B528, func_00149C80, func_0014C968, func_0014A968, func_0014E2E8, func_001464A8, func_00146FE0, func_00148F40 |
| **A float parameter first in a callee prototype** changes the argument load order (recipes 2.21 again): `func_0012DA68` as `(void *, f32, s32, s32, f32)` in `text_0014A968` | func_0014B528 |
| **`case N:` beside the default** (ruling 3.9): func_001485A8's 5-entry jump table ends with `case 4: default:`, and func_0014B528's compare tree needs `case 2:` | func_001485A8, func_0014B528 |

**Parked by ER-100's helper (needs a ruling; Unconfirmed reading):** func_0014C840 (26 words) and func_0014D930 (18
words) match only with `-fstrict-aliasing`, as a diagnostic (ruling 3.6 forbids it). The game moves the `*arg0` load
above stores of other types and keeps those stores in source order; 120 orders and more were tried for each. This is
the same family as 2.22's func_0013F288 / func_0013AA28. Not attempted: func_00146598, func_00145578 (79 words; both taken by ER-119, 2.26) and
the 86 drafts whose size differs.

### 2.25 `text_00150878` round: whole-file small-list rerun, field order, ruling 3.4 (ER-095 + ER-096 + ER-098, Sun 22 Nov 2026; Confirmed by `make regress`, 71 functions)

71 functions placed in `text_00150878`, 8,284 bytes, `make regress` (-j4) green after each of three batches and
after merging main. Branch `er-095-text-00150878` (worktree `C:\rs\wt\er095`), commits `6d882d1` (ER-095),
`00617c8` (58), `db5bf40` (12). ER-095: func_001C46C8 (1). ER-096: func_00150A30, func_00160CE0 (2). ER-098: 68,
from a rerun of the whole file in lists of 8 (`docs/matching_tools.md` 6.11): 17 plain MATCHes, func_001C4750, and
50 by hand from the drafts (all same-size DIFFs of 1-5 words and most of 6-8; 6 from the 9+ band). Drafts of the
ones left are in the dispatcher's notes folder `ER-095_096_098_c/`.

| Lesson | Proved by |
|---|---|
| **Fields are stored in ascending offset order.** m2c drafts list the stores of a setter in the game's schedule order; the C that compiles to that schedule writes them in offset order (bytes and words alike), and the scheduler reorders them. Try ascending first, before any order search: a script that sorts each run of consecutive `M2C_FIELD(...) = ...;` stores of a draft by offset and recompiles found 6 matches outright (notes `asc_sort.py`; a tool follow-up). Where a store reads a field written in the run, keep that pair's order (func_00181210's `x58` first) | func_00153FD0, func_001522B8, func_0015A440, func_00187F78, func_0018F170, func_001882B8, func_0018D9C8, func_00190688, func_001918B8, func_001984E8, func_00181210, func_00199660, func_001535A8, func_001BFF20, func_001898F0, func_001AC938, func_001AD8F0, func_001B1198, func_001B3440, func_001B5298 |
| **Stores of a function's float parameters go in parameter order** (`p+0x10 = a; +0x14 = b; +0x18 = c; +8 = d` for `(s32, f32 a, b, c, d)`), not offset order | func_001652E8 |
| **A global's address kept in a register (`lui; addiu %lo`, then plain offsets) needs a base-pointer local**: `char *g = (char *)D_X; g[0x164] = 1;` or `s32 *p = D_X; p[0x68] = 0;`. With the symbol written in each expression gcc folds `%lo` plus the offset into each access | func_001663D0, func_00163790, func_001BE948, func_001BE218, func_001BFF20 |
| **gcc turns each simple `if (c) x = k;` into a `movz` / `movn`**; a run of the game's `movz` that all target one register is a run of independent `if`s, not an `else if` chain (branches, with a `movz` only at the end) or a nested `?:`. func_001BB2C8's selector: `if (m < 2 \|\| m > 21) sel = 5; if (m >= 2 && m <= 5) sel = 3; ...` gives the game's chain | func_001BB2C8 (draft), func_001BB750 (placed by ER-123, 2.28) |
| **`func_0012B890`'s float is its sixth parameter** (2.21's lesson, now in this file too): `(void **, s32, s32, s32, s16, f32, s32)`; with the float last, the first call's delay slot differs. The file's four other callers compile to the same bytes with their last two arguments swapped | func_00150A30 (func_00150988, func_001512E8, func_00156F28, func_00156F80 unchanged) |
| **One temporary per product**: `t = r * sin(b); ... t2 = r * sin(b);` gives the game's FPR allocation where reusing `t` swaps `$f21` / `$f22` between the wrapped angle and the hoisted loop constant (ER-080's 9 shapes all reused `t`). Same in func_001602A0 | func_00160CE0, func_001602A0 |
| **A chained assignment `a = b = x;`** stores `b` before `a` with one load (`x30 = x34 = x38;`) | func_00159578 |
| **One pointer local per branch** (`char *p` in the `if`, `char *q` in the `else`) gives the game's `$v1` / `$v0`; one shared local takes `$a1` | func_00154710 |
| **A loop strength-reduced from the top**: the game's pointer starting at `base + 0x10E`, stepping `-2`, with a counter from 63, is `for (i = 63; i >= 0; i--) arr[i] = 0;` with `arr` at `+0x90` (a pointer local also matches) | func_001663D0 |
| **A callee's parameter type narrows the caller's load**: `lhu` of an `s32` global as the first argument (`lw` of the same global later) means the parameter is `u16`: `func_0012F5F8(u16, ...)`; the `0xFFFF` store is `*(u16 *)p = 0xFFFF` (`ori`, not `addiu -1`) | func_00158130 |
| **A parameter converted at the call** (`sll` / `sra` after the branch, not on entry) is declared wider than the callee's: func_001512A0's third parameter is `s32`, passed on to `func_0012B890`'s `s16`. Its extern in the file changed (`s32` return as well: the `void` form loses the frame) | func_001512A0 |
| **`s16 *t = ...; t += i; return t[0xC8];`** gives `addu $v0, $v0, $a1` (the sum in the base register); every one-expression index form gives `addu $a1, $a1, $v0` | func_0017D788 |
| **A 16-byte constant copied to the stack and passed by address** is a struct copy (`ld` / `sd`): `typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec4A; Vec4A v = D_00354D70; f(x, &v);` (a two-`s64` struct matches too; the float vector is the reading kept: Unconfirmed). First aligned type in the repository | func_00158DC0 |
| **0x80 bytes of unused frame** with nothing stored there (`addiu $sp, -0x90`, `$ra` at `0x80`): ruling 3.13's frame-sizing local, `char buf[0x80];` with the ruling named in a comment | func_001668E0, func_001668A8 |
| **A 0x80-byte sprintf buffer** where m2c declared `sp[64]` (0x100): size the buffer from the game's frame | func_00165388 |
| **`if (f() == 0) { return ...; } return 0;`** gives the game's `bnel` with the zero in the likely slot (the `!= 0` early return gives `bnez`) | func_001C8758 (still 2 words, notes), func_001C8700 (notes) |
| **A `switch` that `break`s** gives a tail `j` in each case; `return` in the second case gives `jal` | func_00176388 |
| Recipes 2.10 / 2.20 again: byte strides (`char` bases, `p += 0xA0`), a pass-through `arg0` (func_00154050, with `func_00131140` made `s32` in the file), an unused first parameter (func_001C8C80's `(void *, char *)`), a field copied as `f32`, compare order (func_00176818: `arg0[7] <= arg0[6]`), twins (func_00199660 / func_00181210, func_001984E8 / func_001918B8), pointer returns written `char* func_X(` (2.13) | func_0017D0B8, func_0017CD20, func_001C2400, func_001C3030, func_001C3060, func_001602A0, func_001604C8 / func_0015DDB8, func_0017CA10, func_0017D3B8, func_0017D608, func_00150878 |

**ER-095 (ruling 3.4 applied).** `s32 func_001776D8(s32, s32, char *)` falls off the end after `func_00177858(...)`
(the sibling `j`), with the `PORT NOTE` 3.4 asks for; its third argument passes through to `func_001E9D08` in
`$a2`. `func_00175DD0` widened to pass five arguments on to `func_00167B20` (same bytes). func_001C46C8 then
matches: the `s32` callee makes it read `D_0035B828` into `$v1`.

**File declarations changed** (each proven by `make regress`): `func_0012B890` (float sixth; five callers' last two
arguments swapped), `func_00131140` `s32`, `func_001512A0` `s32 (void **, s8, s32, f32)`, `func_001C4750`
`(char *, s32, s32)` (its five callers pass the message strings without the `(s32)` cast), `func_00154050 (char *)`.

**Left (same size; drafts in notes `ER-095_096_098_c/`):** func_001C6F90 (3 words), func_001C8758 (2),
func_001C4838 (4), func_001C8700 (5), func_0016E368, func_0017D6B8, func_0018B8A8, func_0018C9E8, func_001540C0
(7), func_001636A0 (8, and a 0x10-byte frame difference), func_001C56F0 (calls three functions the file defines
`(void)` with an argument), func_001C6880 / func_001C6B18 / func_001C6BD8 (64-bit packing), func_001A7CA8,
func_001B34F8, func_001BE9C0, func_001C20B0, func_001C8600 (not tried); about 130 of 9+ words (only the sorter
tried them).

### 2.26 The five small game files, round 4 (ER-112 + ER-119, Sun 22 Nov 2026; Confirmed by `make regress`, 6 functions)

6 placed, 656 bytes, branch `er-119-five-files` (worktree `C:\rs\wt\er119`), commits `87fc92e` (ER-112: func_00148BB0,
func_0014C630, func_0014D028, func_0014DEA0, func_0014F5F8) and `f69bb83` (ER-119: func_00145578); `make regress`
(-j4) green after each and after merging main. ER-112's rerun (`m2c_bulk.py --plain --tag ER-112`, label `er112`, 5
functions) gave 3 masked MATCHes; func_0014C630 / func_0014D028 came out one instruction short this time (the run
harvested no callee signatures, so `func_0012C3E8` lost its pass-through `$a0`), and all three plain forms clashed
with their file's own declarations. All five were written by hand into each file's declarations from the drafts (ER-084's
drafts in the notes `ER-084_c/` agree) and each matched first try. func_0014DEA0 needed its file's
`extern void func_0014DEA0(void)` changed to `(char *)`.

| Lesson | Proved by |
|---|---|
| **A callee called with two arguments by one caller and one by another takes both** (recipes 2.10 / 2.24 again): func_00145578 sets `$a1` from its own `arg1` before each `jal func_00145F70`, which never reads `$a1`. `func_00145F70(void **, void *)` (second parameter unused) lets it compile; its other caller func_00145208 passes its own second parameter through (same bytes, no move emitted) | func_00145578, func_00145208, func_00145F70 |
| **The store order the game emits was the source order here**, not ascending offsets (2.25): case 1 `x30, x6C, x6E, xE`; the counter block `x10 -= 1, x30, x74, xD, x6E, x6C, xE`. Ascending was not tried first; the emitted order matched at once except the `x30` pair below | func_00145578 |
| **`extern const` again** (2.21): `D_0035BCEC` is loaded ahead of the `x10` decrement's store in the game; plain, gcc keeps the load after it (`x30` written first gives the load early but swaps the two stores) | func_00145578 |
| **A limit written out in each comparison** (as a `DEG2RAD(x)`-style macro would expand: `if (w < -(D * 3.1415927f / 180.0f)) w = -(...); else if (... < w) w = ...;`) gives the game's registers where a `lim` local puts the quotient in a fresh register (`$f3` against the game's `$f1`). Reading (Unconfirmed): the original used such a macro | func_00146598 (success branch; parked, below) |

**Parked: func_00146598** (0x2EC, right size, 2 words): one load pair in each of two blocks. The game loads the pi
literal before `D_0035BD28` in the `x6E == 0` block and after it in the clamp `else` block. In our build both orders
come from sched2 and both follow `D_0035BD28`'s const-ness: `const` (needed for the first block, where the loads of
`D_0035BD28` / `D_0035BD2C` must move above the `x10` store) gives pi first in both blocks; plain gives
`D_0035BD28` first in both. The sched2 dump shows why: with a plain extern the load gets an anti-dependence on the
later `x30` store, which raises its priority over the pi load (whose `$f1` is reused by the `D_0035BD24` load).
Tried: const on either or both globals, struct-typed stores in the first block (recipes 2.22's fixed-scalar rule,
with and without const), argument and statement orders, locals, 13 forms of the `else` block. C and the variant
script: notes `ER-119_c/`.

### 2.27 `text_001000C0` round 2: cross-jumped tails, ER-084's plain matches (ER-112 + ER-115 + ER-116, Sun 22 Nov 2026; Confirmed by `make regress`)

ER-112's share in this file: the 17 plain MATCHes of ER-084's A/B run (notes `ER-084_c/`), each rechecked with
`cmpfunc` on this branch and placed (944 bytes, commit `9527f54`). A fresh `m2c_bulk.py --plain --list` run on the 17
names harvested no signatures (`0 harvested signatures`; the list form does not harvest the file's callees) and gave 9
MATCHes, so the ER-084 drafts were used. Three needed the file's declarations aligned: `func_0012B5F8`'s third
parameter widened from `u8` to `s32` (func_0012F808 passes its own `arg1` there; func_0012F838 / func_0012F870 still
match), `func_00134070` declared with one parameter (its asm never reads `$a1`), `func_0012F8A0` declared `s32` with an
`s32` second parameter (it returns `func_0012B6B0`'s value; `src/text_0013DBC0.c` still declares the old prototype,
same code there). func_00113ED8 (ER-115, 760 bytes, commit `8196aa8`) by hand. ruling 3.13's `buf[16]` as in
func_00113C30; nothing else compiler-steering.

| Lesson | Proved by |
|---|---|
| **A call in tail position outside any loop keeps a `(use (const_int 0))` after it** when Cygnus' sibling-call pass refuses the sibcall (here for the 3.13 frame; 2.24), and that USE stops jump2's cross-jumping (`jump.c` `find_cross_jump` compares insn codes: USE against CALL_INSN fails). A call inside a loop statement is never a sibcall candidate and gets no USE, so two identical `call; jump epilogue` tails inside loops are merged (only the call and the `$a1` add must match). The game's func_00113ED8 keeps both `func_001C9F60` found tails: its first found path is `goto found;` to the call after its do-while (`found: func_001C9F60(...); return;`). The game's lone `nop` before the loop top was the compiler's own `.align 3` on the loop label, back in place once the 3 words of the tail returned | func_00113ED8 (func_00113C30's end call shows the same USE in `-dR` dumps) |
| **Order of passes after reload**: sched2 runs before jump2's cross-jump (`toplev.c`), so cross-jump sees the final instruction order without delay slots; a jump2 merge cannot be undone by statement order alone | func_00113ED8 (`-dS -dg -dJ -dR` dumps) |
| **Global allocation inherits preferences through deaths** (`global.c` `expand_preferences`): a pseudo set in the insn where another dies takes over its hard-register preferences if they do not conflict. In func_00113ED8 the part index (`$a1`, from `func_001C9B18(a2, id)`) passes `$a1` to the product, to the record pointer, then to whichever record field load carries the pointer's death after sched1, so the loop count took `$a1` (game `$a0`) or the loads came in the wrong order (sched1 prefers the load with the death, `INSN_REG_WEIGHT`). Holding the record pointer in `k` (the vertex count, `$v0` in the game too) makes it conflict with the count, so the preference stops: 2 words to MATCH. Recipes 2.23's variable reuse again | func_00113ED8 |
| **ER-084's drafts and the file's declarations**: an address-taking extern (`void f(s8 *, s32)` for a callback) or a narrowed callee parameter blocks a plain MATCH; read the callee's asm for the real parameters and return | func_0012CAD8, func_00134070, func_0012F8A0, func_0012F808 |

**Seen only in masked compares (Unconfirmed until a placement proves them), func_00120EF0:** call arguments read
from a record before a store to the scratchpad must be read into locals first (`w1 = ...0x118; w0 = ...0x114;
SPR->hit = 0; f(..., w0, w1, len)`): with `-fno-strict-aliasing` the store blocks the loads otherwise, and this also
gives `obj` the game's `$a1`; `byte = &(g = &D_001FF390)->bits[i / 8];` gives the game's `g + 0x140` first; the
`x219` read first in the compare gives the game's `bnel` operand order.

**Parked (one-line cause; drafts and notes in the notes folder `ER-115_116_c/`):**

| Function | Size | Cause |
|---|---|---|
| func_00120EF0 | 1,348 | right size, 72 words (the three fixes above in): `rec` / `bit` saved registers swap (global-alloc priority `bit` 2·6/19 = 0.632 against `rec` 5·47/358 = 0.656: the `w0` / `w1` copies lengthen `bit`'s range); the `&D_001FF890` `%hi` temp and the `lhu` / `lb` temps take `$v1` / `$v0` swapped; the store block after the struct copy, where the game re-materializes `%hi` of `D_002029D0` / `D_00202A50` / `D_001FF8B0` (reading: reload rematerializing unallocated HIGH pseudos, so register pressure; 1,500 statement orders plateau at 71-73 words, struct forms 115+) |

### 2.28 `text_00150878` hard ones: base pointers in loop bodies, `abs()`, one reused variable (ER-123, Sun 22 Nov 2026; Confirmed by `make regress`, 1 function)

func_001BB750 placed (1,200 bytes, commit `7e34c0d`), by hand from the asm; its twin func_001BB2C8 is down to 2 words
and func_0015C0E0 to 33 (parked below). Drafts, the register-blind diff (`sdiff2.py`), the order hill-climber
(`climb.py`) and the permutation search (`perm.py`) are in the dispatcher's notes folder `ER-123_c/` (our C only).
gcc's own pass dumps settled most of it: `gcc.exe -B<GCC_DIR>/ <CFLAGS> -I<include> -S -da file.c` writes one RTL
dump per pass (`.gcse`, `.loop`, `.cse2`, `.sched`, `.sched2`, ...); `-dS -dR -fsched-verbose-6` adds each scheduled
block's dependences, priorities and ready lists (the option is spelled with a dash, not `=`).

| Lesson | Proved by |
|---|---|
| **A global's base pointer assigned inside each loop body** (`for (...) { p = D_002029D0; q = D_00202A50; ... }`) gives the game's `lui $s5` / `$s6` / `$s7` at entry with each loop's `addiu %lo` from them. Assigned before the loop, the pointer keeps its own `%hi` and gcse inserts a second one at the end of the block for the later uses, so cse2 leaves a copy (`lui $v0; daddu $s7, $v0`) that cannot move above the first call; inside the loop, loop.c hoists the assignment after gcse, one `%hi` register remains, and it is scheduled above `jal func_001BBD40` (its value crosses calls). Function-wide base locals (2.25) hold whole addresses instead. The pointer is live code, not a steering trick (Unconfirmed as the original spelling; a loop-scope local reads the same) | func_001BB750 (func_001BB2C8's draft: prologue exact) |
| **`abs()` is gcc's `move; bgez; negu`** (expand_abs); `if (x < 0) x = -x;` becomes `slt` / `movz`. Inside a branch, `if (v < 0) { neg = 1; v = abs(v); }` gives the game's `bgez v; ...; addiu neg, 1; bltzl v; negu v`; two plain `if`s become two `movz` | func_001BB750 |
| **One variable for three values** (the scaled factor `w = w * k * 9 / 500 + k`, the loop-3 result `w = (s32)sqrtf(...) << 4`, the loop-4 sum) gives the game's `$a2` throughout; separate variables put `w` in `$v1` (probably because the shared pseudo then conflicts with loop 4's `a[i]` temporary in `$v1`: a reading, not traced in the dumps) | func_001BB750 |
| **A pointer local assigned twice loses its alias base** (alias.c forgets the base of a register set twice with unrelated values), so a load through it cannot move above an earlier store; a second local for the second assignment (`pF` at entry, `pG` before the late `D_001FF390` checks) lets the `lw 0x19C` rise above the `sh` to `D_00202AD0` as in the game | func_001BB750 |
| **A table read as `->p[i].chance` / `.value`** (eight `s16`, then eight `{s16 chance; s16 value;}` pairs; Unofficial names) gives `addu ptr, i*4` with the pointer first; `[8 + i * 2]` gives `addu i*4, ptr` (2 words) | func_001BB750 |
| **`rand % 256 <= v - 1`** gives the game's `addiu v, -1; slt; bnel` (the `< v` form gives `slt; beqz`) | func_001BB750 |
| **A scalar `extern s32 D_X;` is `$gp`-relative under `-G8`**; the game's `lui; lw %lo` needs `extern s32 D_X[];` and `D_X[0]` | func_001BB750 (`D_001FF530`) |

**Parked (one-line causes; drafts in notes `ER-123_c/`):**

| Function | Size | Cause |
|---|---|---|
| func_001BB2C8 | 1,156 | 2 words: in the last loop the game has `or` before `lw $a2, 0xC($s4)`, ours the reverse. sched1 gives the game's order; sched2 (after reload, where alias analysis no longer knows the two base registers `$s3` / `$s4`) adds a memory anti-dependence from that `lw` to the `sh` of the bit mask, which lifts the `lw` to the `or`'s priority (7) and it wins the tie on dependent count (3 against 2). About 120 spellings of the block (statement order, types, struct fields, `const`, pointer reassignment, loop shapes) leave the same 2 words; the twin func_001BB750 has the same order and matches because its block ends in a call. Everything else matches with the lessons above (w reused as the sum too; the `D_00202A50` base for the `[7]` test in one local and the loop's own copy in another) |
| func_0015C0E0 | 1,072 | 33 words (was 36: `d[3] = 1.0f` right after `f`). Left: before `func_0017D968` the game builds `D_00354D80`'s full address before its first `ld` and converts `(s32)f` last; after `% 45` the `10` and `%hi(D_002488A0)` registers are swapped. Tried: 360 orders of the first block, hill-climbs of both blocks, the conversion from `p[1]` / `a0 + 0x14`, `p` and `d` as `Vec4`, `f` sharing `y` / `k` / `r`; reading `D_002488A0` as part of `D_00248880` changes the size (separate symbols) |
| func_00178C60 | 3,608 | not attempted by ER-123: 902 instructions, 30 calls, stack records passed to `func_00178700` with 64-bit GIF-tag constants, and a busy-wait on hardware registers (`*(s32 *)0x1000A000 & 0x100`, `0x10003020`) that needs `volatile` reads (a ruling); the ER-098 m2c draft (run `er098all`, chunk47) is 366 instructions short (stores into the stack records lost). A card of its own |

### 2.29 `text_001000C0` round 3: m2c's stack arrays, parameters it drops, prologue ties (ER-137 + ER-125, Mon 23 Nov 2026; Confirmed by `make regress`, 29 functions)

29 placed (2,744 bytes), commits `a785de7` (ER-137: func_0012DB88, func_0012F900), `9f76d66`, `2d4eea2`, `c3c5fe4`,
`c22dc69`, `3f6597f`, `92232b1` (ER-125: 27 by hand from the near misses of a whole-file `m2c_bulk.py --plain` rerun
with ER-114's tool, `docs/matching_tools.md` 6.13). Rulings used: 3.13 (func_001198C0, func_00101ED0), 3.16
(func_001116D0, func_001116E0). Nothing else compiler-steering.

| Lesson | Proved by |
|---|---|
| **m2c writes every stack local as `M2C_UNK sp[64]`**, so the frame comes out 0x100 bytes too big and the draft differs only in `$sp` offsets. Size the locals from the game's frame: the lowest saved register's slot is the locals' size (`sd $s0, 0x10($sp)` = 16 bytes, a `f32 v[4]`; 0x40 = a `f32 m[4][4]`; 0x60 = a 0x60-byte packet). A word m2c reads at `sp+0x30` next to a 0x40 array is the matrix's last row (`m[3]`). Several locals are laid out in declaration order from `$sp` upward (func_0012CBF8: `m[4][4]` at 0, `r[4][4]` at 0x40, `v[4]` at 0x80) | func_0012C190, func_0012C718, func_0012FB90, func_0012D2D8, func_001307A0, func_0012DF30, func_0012EB60, func_0012CB08, func_0012CBF8, func_001124E8, func_0012FCA0, func_0012FD70, func_0012FE48 |
| **A frame bigger than the locals, with nothing read there** is ruling 3.13's unused local; any size within the 16-byte rounding gives the frame (func_001198C0: 0x101 to 0x110 bytes; func_00101ED0: 0x71 to 0x80), so the size and type are Unconfirmed | func_001198C0, func_00101ED0 |
| **Parameters m2c drops**: an argument register the function never touches but its callee reads is a pass-through parameter (`$a0` / `$a1` / `$a2` and `$f12`): func_0012F540 passes `$a0` / `$a1` on, func_0012FE10 `$a0` / `$a2`, func_0012F900 its float 6th parameter (the file's callers pass `0.1f`), func_0012EAF8 `$a0` | func_0012F540, func_0012FE10, func_0012F900, func_0012EAF8 |
| **A wrapper with a frame and `jal` returns its callee's value** (2.18 again): func_0012FE10 returns func_0012C500's value, which returns func_0012C360's; the file's `extern void` for func_0012C500 became `void *` (callers unchanged) | func_0012FE10, func_0012F900 |
| **A data symbol bigger than 8 bytes is not `$gp`-relative**: `extern s32 D_X;` gives `addiu $a2, $gp, ...` where the game has `lui` / `addiu`; `extern char D_X[];` (unsized) gives the game's pair | func_0012F540 (`D_0035B9A0`) |
| **The EE timer count register** (`0x10000000`, Timer 0 `T0_COUNT`) needs `volatile` (ruling 3.16) for the game's order of the `lui` and the `$gp` store and for the read after the `mult` | func_001116D0, func_001116E0 |
| **A clearing loop over records compares with `slt`** (signed) when written with an index (`for (i = 0; i < 0x200; i++) f(D + i * 0xA0, 0x28);`); a `char *` loop compares with `sltu` or changes shape | func_001194B8, func_00119510 |
| **m2c's copy of a parameter into a second variable** moved the parameter's move above the second register save; computing from the parameter itself gives the game's prologue. A `?:` on the result gives `movn` / `movz` where `if / return` gives a branch, and the operand order of `<` with `?:` picks `movz` over `movn` | func_0012E5C0, func_00131020 |
| **A `u8` field store of 0xFF**: m2c's `s8` store wrote `-1` (`addiu $a1, $zero, -1`); the field is `u8` (`addiu ..., 0xFF`) | func_0012B890 |
| **A loop count loaded from a `u16` but kept in an `s32`** has no `andi` after the decrement | func_00113238 |
| **Field store order inside a block**: three stores after a NULL test went out in the game's order only as `0x14, 0x30, 0x10` (offset order and the other four orders did not); `m2c_bulk.py`'s store variants missed runs inside an `if` (they try them since ER-147, `docs/matching_tools.md` 6.18) | func_0012FF78 |
| **A 4x4 transpose** reads well as `f32 (*arg1)[4]` with `t[i][j] = arg1[j][i]`; the flat `arg1[j * 4 + i]` form is 4 words off and `t[i * 4 + j]` 1 word | func_0012EAF8 (its extern in the file now takes `f32 (*)[4]`; func_0012CBF8 and func_0012CD08 pass matrices already) |
| **splat's function regex needs `void* func_X(`** for a pointer return (`void *func_X(` is not seen as a function and `tools/split.py`'s order check fails); the repo already spells it that way | func_00131020, func_0012FE10 |

**Parked (one-line cause; the run's drafts in `C:\rs\wt\er125_runs\er125file\c\`, game code, not in git):**

| Function | Size | Cause |
|---|---|---|
| func_00111700 | 60 | prologue tie: the game saves `$s0`, moves `$a1` into it, then saves `$s1`; ours saves both first and gives `$a1` `$s1` (`$a0` passes through to func_00100EC0); 6 spellings of the locals and types |
| func_0012FEE0 | 84 | 2 words: the same prologue tie (the `s8` parameter's `sll` before the `$s1` save); 4 spellings |
| func_0012D9B8 | 96 | 4 words: the game schedules the `0.0f <= f` compare above the `sh` of 0x5C; 5 statement orders and types |
| func_0012E428 | 96 | 7 words: the game's NULL test falls through to `b` with the zero in its slot; 6 spellings of the root walk (a `static` helper inlines smaller) |
| func_00130B18 | 72 | 8 words: our float temporaries are `$f0`-`$f2`, the game's `$f1`-`$f3` (also with `f32` parameters) |
| func_001033F0, func_00103470, func_00112638, func_00112CC8 | | **placed by ER-149 (2.33)**; was: string literals ("TEXT0.PSS", "Cannot Read MI2 File\n", ...): a function that defines `.rodata` data was not verified yet (2.5) |

### 2.30 The five small game files, round 5 (ER-120, Mon 23 Nov 2026; Confirmed by `make regress`, 52 functions)

52 placed in `text_00145120` (24), `text_0014A968` (11), `text_0014C840` (5), `text_0014D930` (2) and `text_0014E2E8`
(10), 14,520 bytes; `make regress` (-j4) green after each batch and after merging main. Branch `er-120-five-files`,
worktree `C:\rs\wt\er120`, commits `4443a18`, `67f010f`, `111d5c1`. The fixed `m2c_bulk.py --plain --tag ER-120` (6.12) over the five files (74 asm functions,
labels `er120_text_*`) and again in lists of 8 (`er120_chunk8`) gave **no MATCH**: every draft compiled, only 3 were
the right size (all three belong to other cards: func_00145FE8 ER-122, func_0014C840 / func_0014D930 ER-118). All
52 came from the drafts by hand, 30 here and 22 by three helper agents working in scratch files (each one checked here,
its declarations aligned with the file, and placed). Runs (game code, not in git): `C:\rs\wt\er120_runs\`.

| Lesson | Proved by |
|---|---|
| **The m2c drafts of these state machines are usually right in content and wrong in shape**: most "size -N" drafts had lost a pass-through `$a0` / `$a1` (the callee takes the caller's own argument: func_00148FF8, func_001475E0, func_0014A238's `func_0014A948`), split one statement in two, or kept `goto`s. Written as `switch (*(s16 *)(p + 0x6E))` with fall-through cases, `+= 1` and early returns, most matched within a few tries | most of the round |
| **Store order: ascending offsets again** (2.25), pointer stores first and a byte store last; where not, a permutation (permg) found it. Sometimes the game's emitted order is the reverse of the source order (func_00147F20's `0xE` then `0xF`; func_0014E0A8's `0x234` before `0x194`) | func_001498D8, func_00147F20, func_0014E0A8, func_00145120 |
| **A callee's real return type moves later temporaries** (2.15 again): `func_0012FAA8` is `s32` (its definition in `text_001000C0`); `func_0012FB48` is `void`; `func_00130B60` returns `f32`; `func_00130BF8` returns a float (its result is compared) | func_0014C3F8, func_00147DE0, func_001488A0, func_0014BA78 |
| **A float parameter before the last int** in a prototype changes the argument setup order (2.21 again). `func_00145FA8`'s definition reordered to `(void *, f32, s32, f32)` (same bytes, no other caller); `text_0014A968` now declares `func_0012B890` as `(..., s16, f32, s32)` like `text_00145120` (all 51 C functions of the file still match) | func_00145260, func_0014AAA8 |
| **Locals loaded together**: `f32 k = D; f32 x = p->a; f32 y = p->b; p->a = x * k; p->b = y * k;` gives the game's two loads before both stores; separate temporaries per arm (`a = p->48; r = a - k ... b = p->4C; q = b + k`) give its registers | func_001493F8, func_00149700 |
| **`extern const` for never-stored `.sdata` floats** (2.21) only where the game hoists the load above a store: `D_0035BDB8` / `D_0035BDBC` (not `D_0035BDC0`), `D_0035BED0` / `D_0035BEE8` / `D_0035BEEC` (the census lists these three as near an address-taken symbol: Unconfirmed) | func_001493F8, func_0014EC58 |
| **A 64-bit flag cleared with the complement of the flag set**: `&= ~((u64)0x8000 << 35)` builds the game's `lui 0xFFFB; ori; dsll; ori; dsll; ori` | func_0014AAA8, func_0014AFA8 |
| **An explicit empty `case 0:` beside the default** (ruling 3.9) gives a compare tree `==1, <2, <5` for a switch on a call result; `case 3: case 4: default:` sizes a 5-entry jump table | func_00149170, func_001475E0 |
| **Helper findings**: two identical call tails written in each arm (jump2 merges them; one call with locals does not schedule the same: func_0014B688); an explicit trailing `return;` turns the last call into the game's tail `j` (2.22: func_0014CA60, func_00147DE0, func_00147A28); a function that returns its callee's value must be `void` with a plain call when the game has a tail `j` (func_0014E7A8); `i` used after a loop gives the unfolded `+0x50` index (func_00150658); the degree-to-radian expression written at each use (2.26: func_0014DC98) | helper agents A, B, C |
| **Ruling 3.14 twice** (the call after a nested `if` is `jal` + epilogue in the game, frame without locals) and **ruling 3.13 twice** (helper B: `s32 buf[4]` sizing a 0x40 / 0x50 frame) | func_00148FF8, func_00147018; func_0014C658, func_0014CF60 |
| **`a > b` rather than `b < a`** swaps the two loads of a compare (`lh 0x6C` before `lh 0x74`) | func_001475E0, func_00145260, func_0014CD88 |

Parked (one-line causes; C in the scratch folder, not in git):

| Function | Cause |
|---|---|
| func_00147708 | 3 words: `x94 + D_0035BD58` ties the sum to the constant's register (game: the field's); 5 expression shapes; the ER-100 FP-tie family |
| func_0014FC68 | 3 words: the game loads `0x6E` above a float store through `arg1`, which `-fno-strict-aliasing` code should not allow: the ER-118 family |
| func_0014E450 | 4 words (helper C): case 2's `sw $0, 0x90` against the `D_0035BEC8` load (720 store orders); and it needs `do { ... } while (0)` around case 4's two calls to stop the sibling call (recipes 2.24: a call in a loop statement): **ruling question**, reading (Unconfirmed) a macro; also `func_0014F2E0`'s float before its last int |
| func_00145D08 | 19 words (helper A; 32 with pi / 2pi in locals, both loops right): the game copies the pointer to `$v0` for the second wrap loop (`daddu $v0, $a1` in the `bc1f` slot); 10 loop shapes |
| func_0014BD70 | 30 words: case 1's loads of `v[0]` / `v[2]` before the fields, and the `-1 / 1 / 0` select's registers (`movn` / `movz` on the constant-1 register) |
| func_001486F0 | `func_0012C578`'s 5th argument: 16 bytes (`-x70, 1.0, -x78, 0`) written to the outgoing stack area with no pointer register; a struct (plain or 16-aligned vector) goes by reference in our build, varargs promotes to double. The other caller (func_0014B688) passes four words in registers: the callee's prototype is open |
| func_0014A238 | the game keeps `%hi(func_0014A3B0)` in a saved register (`$s0` / `$s3`) across four calls for two `func_00131140` calls; ours rematerialises it (4 more saved registers in the game's frame) |
| func_0014FA18 | the table pointer chosen by `0xF` is stored to the stack and reloaded (`sw` / `lw 0x10($sp)`): an address-taken or volatile local, not tried |
| func_0014D1E0, func_0014F328 | (clones) several 16-float matrices in overlapping stack slots (block-scoped temporaries); not tried in depth |
| func_001469B8, func_001494A0, func_0014E608 (jump tables), func_00147100, func_0014EAD0, func_0014F7F8 | not attempted (time); drafts in `C:\rs\wt\er120_runs\` |

Not this card: func_0014C840, func_0014D930 (ER-118), func_00145FE8, func_00146598, func_00147F78, func_0014D3F8 (ER-122).
C of the parked ones: notes `ER-120_c/` in the dispatcher's notes folder (game code, not in git).

### 2.31 `text_00150878` rerun: GS register packers, pointer-return spelling (ER-137 + ER-113, Mon 23 Nov 2026; Confirmed by `make regress`, 43 functions)

43 functions placed in `text_00150878`, 3,316 bytes, branch `er-113-text-00150878` (worktree `C:\rs\wt\er113`),
commits `870aaf8` (ER-137's 9), `51d70b9` (12 plain MATCHes of the rerun), `b18d16a` (13 by hand), `8b7a4c3` (2 by
hand), `91803bf` (7 with m2c's `sp[64]`). Runs: `docs/matching_tools.md` 6.15. ER-137's func_00162108 and func_00165080 use ruling 3.14 (listed there).

| Lesson | Proved by |
|---|---|
| **GS register packers: OR the fields in parameter order, left to right** (`a1 \| a2 << k2 \| a3 << k3 \| ...`, as Sony's `SCE_GS_SET_*` macros are written). m2c's drafts group the terms as the scheduler left them (`a \| d \| (b \| c)`), which compiles to the same instructions in another order (5-23 words); the flat parameter-order list matched all nine `func_001C6880` wrappers outright. A first search over every order and grouping found a right-nested form for two of them; the parameter order is the reading kept | func_001C68D0, func_001C6938, func_001C69D8, func_001C6A90, func_001C6B18, func_001C6B60, func_001C6BD8, func_001C6C70, func_001C6CE8, func_001C67D0 |
| **A stack-passed packer argument is `u32`** (`lwu` from the caller's frame); m2c's `u32 arg_sp0` with its `(s64)` cast is right, an `s64` parameter gives `ld` | func_001C6938, func_001C69D8, func_001C6B60, func_001C6C70 |
| **A 64-bit value stored as two words**: `(s32) (v & 0xFFFFFFFF)` and `(s32) (v >> 0x20)` give the game's `lui 0xFFFF; dsrl32; and` and `dsra32`; m2c's `0xFFFF0000U >> 0x20` mask does not. The stores then go in the order the game schedules (`+0xC`, `+0`, `+8`, `+4` for func_001C6880; a 24-order search) | func_001C6880, func_001C6828 (its 32-bit OR written `a5 \| (a2 \| (a3 \| a4))`: the parameter order gives 5 words) |
| **Pointer returns are written `void* func_X(`** (recipes 2.13): with `void *func_X(` the split step does not see the definition and stops on the function order | the 12 pointer-returning functions above |
| **An unused middle parameter**: the game reads `$a2` and never `$a1`, so the function has three parameters (the pass-through retry drafted `(void *, s32 arg2)`) | func_00152548 |
| **A pass-through second argument** to a callee another function in the file calls with two arguments: give the wrapper the parameter and pass it on (the one-argument draft conflicted with the file's other declaration) | func_00175D90 |
| **m2c's `M2C_UNK sp[64]` (2.29, ER-125): size the local from the game's frame** (`addiu $sp, -0x30` with `$s0` saved at `0x10`: 0x10 bytes of locals, `s32 buf[4]`; `0x60` / `0x40`: `f32 m[16]`). Four words passed as `&v[0]` ... `&v[3]` are one array (the game's `ori $a2, $sp, 4` needs the 16-byte-aligned array at `sp+0`). After the frame, the usual fixes: offset-order stores, the `NULL` arm first, one reused variable | func_001C89F8, func_001C8D58 (unused first parameter), func_0017D2D0, func_00157760, func_00192EE8 / func_00193440, func_001585C8 |
| Recipes 2.25 again: `if (p == NULL) return -1;` before the call gives the game's `bnel` with `-1` in the likely slot; a base-pointer local (`char *g = (char *)D_001FEC00;`) gives the game's single `%hi` / `%lo` pair with plain offsets | func_001A7CA8, func_001C20B0 |

**Parked (one-line causes; hand files in `C:\rs\wt\er113_runs\hand\`, game code not in git):**

| Function | Cause |
|---|---|
| func_001C8600 | 2 words: the `sw $a1, 0($a0)` store goes first in ours, second in the game; all 120 orders of the five stores, and a chained `x8 = xC = 0` (24 orders), leave it |
| func_0018C9E8 | 2 words: `li $v0, 1` and `sh $zero` swapped in the taken branch (the `x18` pointer read first, before the test, gives the game's delay-slot load; 5 spellings of the branch) |
| func_001B34F8 | 4 words (was 7): `x70` read into a local first and `x10 = x4 = 0xC9` fix two places; the `D_00248880` store keeps `$v0` / `$v1` swapped and the `sw` scheduled after the `addiu` |
| func_001BE9C0 | 8 words: the base pointer of `D_001FF340` takes `$v0` (game `$v1`) and the `%hi` register the other; 5 spellings (`f32 *`, `s32 *`, `char *`, assigned before / after the store) |
| func_0018B8A8 | 7 words: the game loads the `D_002488A0` float before the first store; none of the 720 orders of the six stores does |
| func_001C2FC8 | 1 word: `addu $v0, $v0, $s0` against the game's `addu $v0, $s0, $v0` for the `D_001FEC00[idx + 0x118]` address (frame fixed with `char buf[0x80]`); 8 spellings of the index (`char *` / `s32 *` base, array or pointer sum, either operand first) |
| func_001C56F0 | not tried: it calls `func_001C6158`, `func_001C7328`, `func_001C8648` with an argument, but the file defines them `(void)` |

### 2.32 The five small game files, round 6 (ER-148, Mon 23 Nov 2026; Confirmed by `make regress`, 14 functions)

14 placed in `text_00145120` (6), `text_0014A968` (1), `text_0014C840` (1) and `text_0014E2E8` (6), 6,452 bytes, of
ER-120's 15 left (2.30); `make regress` (-j4) green. Branch `er-148-five-files`, worktree `C:\rs\wt\er148`, commit
`826c224`. A fresh `m2c_bulk.py --plain --tag ER-148 --list` over the 16 (label `er148`, 30 s) gave 0 MATCH and no
same-size draft (so the `$sp`-only scan of `docs/matching_tools.md` 6.13 had nothing to take); all 14 came by hand
from those drafts and ER-120's parked C, by three helper agents in scratch files (each placed here, declarations
aligned, the whole file checked with `cmpfunc`). Runs (game code, not in git): `C:\rs\wt\er148_runs\`.

| Lesson | Proved by |
|---|---|
| **A callee's real return type, again** (2.30): `func_00130BF8` returns `f32` (now so in `text_00145120` as in `text_0014A968`): that alone fixed the 3 words parked as an FP tie. `func_0012FA18` (returns `func_00165170`'s `s32`) and `func_0012FAE8` (returns `lbu 0x79`) are `s32` in `text_0014E2E8` now (6 words of `$v0` / `$v1`); the other files still declare `func_0012FAE8` `void` (no caller there uses the value) | func_00147708, func_0014F7F8 |
| **A field read into a local first** moves its load above a store through another pointer, under `-fno-strict-aliasing`: `u16 s = *(u16 *)(p + 0x6E);` before `arg1->x94 = ...`, then `*(s16 *)(p + 0x6E) = s + 1;` (`u16`: the game's `lhu`) | func_0014FC68 (parked at 3 words in 2.30) |
| **A stack slot that looks address-taken can be a plain spill**: all 9 callee-saved registers in use; written like func_00150658 (`tbl = flag ? A : B`, loop with `i`, values used after the loop), it matched with no trick | func_0014FA18 |
| **Overlapping "temporaries" can be the rows of one matrix**: `f32 m[4][4]` whose row 1 is filled and row 2 normalised, then `func_001CA078(m, m[1], m[2])` builds `m` in place; locals in declaration order `m, b[4][4], r[4][4], v[4], out[4]` | func_0014D1E0, func_0014F328 (clones: three offsets differ) |
| **A 16-byte "stack argument" can be an unused local**: `func_0012C578` reads only `$a0`-`$a3` (its other caller passes four words); the four stores to `sp+0` are a local filled and never read, which gcc keeps (no dead-store removal for stack memory). **Ruling 3.18** | func_001486F0 |
| **Ruling 3.14 also keeps a `%hi` CSE**: `(void)&arg0;` blocks the last call's sibcall and with it the game's `%hi(func_0014A3B0)` held in `$s3` across four calls (ours rematerialised it without) | func_0014A238 |
| **Shape fixes**: case 3 and case 4 as two plain fall-through cases re-reading `->E0->8C` (not `case 4:` inside case 3's `if`); `*(f32 *)(p + 0x48) *= k;` rather than locals loaded together; `x6E = 3; break;` in each place instead of `goto`s (the compiler merges the tail); a 5-entry jump table from `case 0: case 1:`, `case 2`, `case 3` and an empty `case 4: break;`; `if (k == 1) ret = 1; if (k == 0x10) ret = -1;` for a `-1 / 1 / 0` select; `extern const` for never-stored `.sdata` floats the game hoists (`D_0035BD08`, `D_0035BD0C`, `D_0035BD38`, `D_0035BDF4`, `D_0035BF10`) | func_001469B8, func_001494A0, func_00147100, func_0014E608, func_0014BD70 |
| **Prototypes aligned with the definitions**: `func_0014BD70(char *, char *, s32)` (the caller passes `1` in `$a2`, the function never reads it: third parameter Unconfirmed), `func_0014D1E0(char *, f32)`, `func_001469B8(char *, char *)`; `func_0012EEB0(float *, float *)` declared first here (types Unconfirmed) | the files' other functions still match |

Parked (C in the dispatcher's notes folder `ER-148_c/` and `ER-120_c/`, not in git):

| Function | Cause |
|---|---|
| func_00145D08 | 19 words (17 more shapes, none closer): the game copies the pointer to `$v0` for the second wrap loop and reloads / stores the field every pass with the loop constants hoisted; a real `while` / `do` keeps the field in a register for the whole loop, a `goto` loop gets everything but the copy (32 words), every `q = p` placement is removed by CSE. Reading (Unconfirmed): an inlined helper |
| func_0014E450 | 4 words: case 2's `sw $0, 0x90` against the `D_0035BEC8` load, and case 4's two calls need a `jal` where plain C gives a sibling `j`. Ruling 3.17 forbids `do { } while (0)`; a ruling-3.14 form (`(void)&arg0` or `&arg1`) blocks every sibcall, but the game keeps case 3's tail `j func_00131000` (37 words) |

Not this card: func_0014C840, func_0014D930 (ER-118), func_00145FE8, func_00146598, func_00147F78, func_0014D3F8 (ER-122).

### 2.33 `text_001000C0`: string literals, a stub's parameters, func_00124BE8 by hand (ER-149 + ER-071, Mon 23 Nov 2026; Confirmed by `make regress`, 4 functions)

4 placed (480 bytes), commit `fa319b4` (its message says 424 bytes and credits the `"\\ERDATA.BIN;1"` proof to
func_00100EC0; it is 480 bytes and func_00100EE0), branch `er-149-text-001000c0` (worktree `C:\rs\wt\er149`). Ruling 3.13 for func_001033F0 and
func_00103470 (`s32 buf[40]`: 0xC0 / 0xD0 frames, nothing reads `sp+0..0x9F`). Nothing else compiler-steering. No
`tools/split.py` change was needed.

| Lesson | Proved by |
|---|---|
| **A string literal in C needs nothing special.** splat had migrated each function's own string into its asm file (no `INCLUDE_RODATA` line), and gcc emits the literal into the object's `.rodata` (`.rdata`, `.align 3`) while compiling that function, so it lands at the same offset: the `.asciz ""` pads spimdisasm shows after `"TEXT0.PSS"` are only that 8-byte alignment. Two strings in one function come out in the order of first use | func_001033F0, func_00103470 (`"TEXT1.PSS"`, `"STAFF.PSS"`), func_00112638, func_00112CC8 (and ER-060's func_00100EE0) |
| **Strings of 8 bytes or less (with the NUL) go to `.sdata`**, not `.rodata` (`-G8`; tested: `"abcdefg"` in `.sdata`, `"abcdefgh"` in `.rdata`, both still `lui` / `addiu`). `text_001000C0`'s `.sdata` is shared asm, so such a function cannot be placed there until that run is owned (Confirmed by compile only; no such function placed) | scratch compile |
| **The parameters of a stub callee pick the caller's saved registers.** func_00100EC0 only returns 1 (an unused 0x80 frame), so its parameters cannot be read from its body. Passing it `arg0, arg1` (already in `$a0` / `$a1`: no move) gives `arg1` four references, so global allocation takes it first and it gets `$s0` as in the game; with `arg0` alone `arg2` / `arg3` win (priority 2/7 against 3/11, `-dg` dump); all four arguments fix the registers but reorder the prologue copies. The parameter list is Unconfirmed | func_00112638, func_00112CC8 |

**func_00124BE8 (ER-071, 1,860 bytes): parked at 7 words, right size.** Draft and notes: notes folder
`ER-149_071_c/` (`func_00124BE8_7words.c`; scratch variants `C:\rs\wt\er149_runs\er071s\`). m2c
(`m2c_bulk.py --plain --list`) gave a draft that did not compile (an `sp+0x14` local it never declared); by hand from
the asm, 378 -> 7 words. Seen only in masked compares (Unconfirmed until a placement proves them):

- **Records indexed by a shifted id: an array of records, not char arithmetic.** `D_0035B8EC[id - 200].x3C` on a
  0x100-byte record type gives the game's `sll 8` + `lui/ori -0xC800` (gcc distributes the constant out of an array
  index); `ptr + (id - 200) * 0x100 + 0x3C` keeps `(id - 200) << 8`. Likewise `D_00210F30[i].x8 = 0` keeps the field
  offset in the `sh` (record size 0x30) where char arithmetic folds `+8` into the `%lo`. Layouts Unofficial.
- **A pointer chain read twice** (`*(s32 *)(*(char **)(obj + 0xFC) + 0x30)` before and after a join, no pointer
  variable) gives the game's `daddu $a2, $v1` copy: GCSE's PRE reuses the first `obj + 0xFC` load, and the field load
  stays because PRE runs one pass (the two addresses are different registers when it hashes them).
- **`field += d * k`** re-reads the field, and PRE turns the second read into a copy of the first load (`mov.s $f2, $f0`).
- **A variable reused for the result keeps the saved copy.** The angle blend `t = a; a -= cur; if (pi < a) a = a - pi -
  cur; else if (a < -pi) a = t + 2pi - cur;` gives the game's `mov.s $f3, $f1` and the difference in `a`'s own
  register; a separate `d = a - cur` (all 32 spellings of copies), an inline helper and nested inline helpers do not
  (CSE and copy propagation remove the copy whenever the original is not overwritten). The fold subtracts pi, not 2 pi:
  that is what the game computes (a reading: an original slip; Unconfirmed).
- **A global read into a local before a store** (`k = D_0035B824;` ahead of `*(u16 *)(obj + 2) |= 1;`) gives the game's
  load order: gcc cannot move the load above a store that may alias it (`-fno-strict-aliasing`), and the order at
  allocation time decides the registers of the whole block.
- **An index kept in the pointer variable** (`c = (s8 *)(id - 200); base = D_0021E730; ... c += (s32)base;`) gives the
  game's `addu $a0, $a0, $v1` (index register = result); four separate increment blocks are cross-jumped into one by
  jump2, which the game does not do (its first block keeps its own copy).
- **Still open (the 7 words):** the `%hi` temporaries and the base of the three counter tables take `$v0` in ours and
  `$v1` in the game, which never reuses the register of the preceding `slt` result there; about 30 forms (types,
  statement and declaration order, `base[i]`, per-branch pointers, split pointer variables) leave it. Same family as
  func_00120EF0's `%hi` registers (2.27).

### 2.34 ER-031's files and the game-unk files rerun with ER-114's tool (ER-154, Mon 23 Nov 2026; Confirmed by `make regress`, 76 functions)

76 functions placed in nine files, 7,676 bytes, branch `er-154-other-files` (worktree `C:\rs\wt\er154`), commits
`6c5614d`, `d5326c8`, `85a83c4`, `f43db66`, `58a8433` (bulk, 57 plain MATCHes + 7 by hand), `7a1f02e`, `42e974f`,
`ba45b19`, `9506bec`, `1aab8aa`, `01796d6`, `04e5cba` (12 by hand). Runs: `docs/matching_tools.md` 6.16. Ruling 3.14 for
func_00134618, func_00136D88, func_00137428 (`(void)&arg0`, drafted by the tool; listed there). Nothing else
compiler-steering.

| Lesson | Proved by |
|---|---|
| **A getter on a 2-D record array keeps the base address whole**: `char *p = D_01B72600 + ((a0 * 4) + a1) * 0x1C0; return *(T *)(p + off);` gives the game's `addiu %lo(D_01B72600)` and the field offset in the load; the one-expression form folds the offset into `%lo` (2 words); a `struct[][4]` or `struct[]` type gives other code (recipes 2.25's base pointer, now for a computed index) | func_001CB218, func_001CB240, func_001CB288, func_001CB2B0, func_001CB2D8, func_001CB500 |
| **A 16-bit counter compared after the increment is an `s16` written `x += 1; if (x >= N)`**: the game stores the raw sum (`sh $v0`) and compares a sign-extended copy (`sll` / `sra` into `$v1`); m2c's `temp = u16 + 1; field = temp; if (temp >= N)` sign-extends in place (3 words). `++x >= N` matches too | func_00138D50, func_0013A1A0, func_0013BBC8 |
| **The callback-table setters store `0xC4, 0xC8, 0xF8, 0xC0, 0xCC`** (with `0xF` first in func_0013F318), not offset order, in two functions; a third (func_001359C0) is offset order for its five function pointers, with its two float stores (0xE4, 0xB4) left as m2c wrote them. Found by searching every order of the run (120 / 24); `m2c_bulk.py`'s offset-order variant sorted the whole run (ER-160 traced it; its `by type` mode gets it, `docs/matching_tools.md` 6.18) | func_00139CA8, func_0013F318, func_001359C0 |
| **A float store ordered after a load**: the game reads `(*arg0)->0xA4` before storing `arg1` at `p->0x4C`; with `-fno-strict-aliasing` C must read first (a local) | func_001387C0 |
| **The if / else the other way round** gives the game's `beql` where m2c's order gives `bnel` (the likely slot takes the other arm's store) | func_001407F0, func_00140978 |
| Recipes 2.10 / 2.25 again: a pass-through `arg0` (`func_0013D480(arg0, 2)`, the file already said `(void *, s8)`); `func_0012B890`'s float is its sixth parameter (`text_0013C510`'s prototype changed to `(void *, s32, s32, s32, s16, f32, s32)`, its two other callers swap their last two arguments: same bytes); four float stores in one order of 24 | func_0013C6D8, func_0013D688, func_0013F128 |
| **A wrapper returning a callee's `f32` is `f32` itself** (2.18 again): func_00144B28 returns func_00144D18's value (placed as `f32`); as `s32` gcc adds `cvt.w.s` / `mfc1`. The tool's Plain column blamed a narrower `func_0012F8C8` prototype; that change was not needed | func_00144B28 |

**File declarations changed** (each proven by `make regress`): `text_0013DBC0` func_0013E818 prototype `(s32 *)` (a
non-`extern` prototype line, which the plain step does not check: the plain file compiled, the file did not);
`text_001343E8` func_00136058 / func_001360A0 `(void **, s8 *)`, `extern float sqrtf(float);` above func_00135958;
`text_001388E8` func_00139450 `(void **)` (the second argument is never read), func_00138D50's definition takes the
file's `(s8 *, void *)`; `text_0013B748` func_0013BBC8 `(void **, void *)`; `text_0013C510` func_0012B890 (above).
`text_001CB528`: the drafts' `extern s32 D_0035C554` conflicted with the file's `extern void *`; the sums are
written `(char *)D_0035C554 + ...` (same bytes).

**Parked (one-line causes; drafts in `C:\rs\wt\er154_runs\`, hand files in `C:\rs\wt\er154_scratch\`, game code not in git):**

| Function | Cause |
|---|---|
| func_0013B2B0, func_0013E760, func_0013F068 | **Placed by ER-158 (2.36: the callees' return types).** 3-5 words, one shape in three functions: `x94 += xB0` then `func_0012D9B8(arg0, x94)`; the game loads `x94` into `$f1`, `xB0` into `$f0` and sums into `$f1`; ours sums into `$f0` (8 spellings on func_0013B2B0: `+=`, operand order, a temp, the sum inside the call; `xB0 + x94` gets the loads right, 3 words left) |
| func_00137658 | **Placed by ER-159 (2.36: the call in both arms).** 4 words: the game stores `x74` (a call's result) before loading `x6E` for its increment; ours loads first (`+= 1`, `++` and m2c's form) |
| func_001CD680 | **Placed by ER-159 (2.36: `arg0 << 4`).** 4 words: `D_0035C554 + arg0 * 16` summed into `$v0` with `$ra` saved after the shift in the game; 2 spellings of the sum |

### 2.35 `text_00150878` hard ones 2: struct arrays, `?:` returns, arguments the callee reads, a syscall stub (ER-152 + ER-153 + ER-132, Mon 23 Nov 2026; Confirmed by `make regress`, 5 functions)

5 functions placed in `text_00150878`, 828 bytes, branch `er-132-text-00150878` (worktree `C:\rs\wt\er132`), commits
`78e6ef7` (ER-152), `287f64f` (ER-153). Fresh drafts: `m2c_bulk.py --plain --tag ER-153 --label er153` on the 13
near misses and func_00178C60 (20 s; 14 compile, 0 MATCH). Hand files, near-miss drafts, the func_00178C60 draft
and this card's scripts (register-blind score, region diff, per-block order climber, group reorder) are in the
dispatcher's notes folder `ER-132_152_153_c/` (our C only).

| Lesson | Proved by |
|---|---|
| **An empty callee keeps its bytes whatever its parameters**: func_001C6158, func_001C7328 and func_001C8648 (`jr $ra; nop`) are called with a value in `$a0`; widened to `(void *arg0)`, the caller then matched as plain C on the first draft | func_001C56F0 (func_001C6158, func_001C7328, func_001C8648 unchanged) |
| **`base->arr[base->i]` with the array a struct member** gives the game's `addu base, i*4`; every pointer-sum or `s32 *` index spelling gives `addu i*4, base` (2.31's 8 spellings). `D_001FEC00` read this way is a struct with a word array at 0x460 (Unofficial field names, element count Unconfirmed) | func_001C2FC8 |
| **`return (f(p) == 0) ? a + b * k : 0;`** as one expression gives the game's `bnel` with the zero in the likely slot and the product in the game's registers; the `if (...) return ...; return 0;` form (2.25) fixed the branch but left `$v0` / `$v1` swapped (5 words) | func_001C8700 |
| **A call that takes the caller's parameter** (`func_00154840(arg0)`, whose definition reads `$a0`): passing it costs no instruction and puts the parameter copies in the game's prologue order (`sd $s0` before `sd $s1`); the zero-argument call gives them swapped | func_001540C0 |
| **A syscall stub is `void`**: func_001D03E0 (`li $v1, 0x64; syscall`: FlushCache in the PS2 kernel, Unconfirmed name) declared `void` lets the caller reuse `$v0` after the call (2.20); the file's extern changed, its other callers unchanged, and func_001636A0's own later declaration (`s32`) aligned to `void` (func_00164760 unchanged) | func_001636A0 |
| **Rulings 3.13 + 3.14 together**: an unused array whose address is taken (`s32 buf[4]; (void)&buf;`) gives both the game's 0x30 frame (0x10 bytes of locals) and its `jal` + epilogue for the last call; a scalar `(void)&x` is optimised away (no frame, sibling `j`) | func_001636A0 |

**Seen only in the func_00178C60 draft (same size, not placed; Unconfirmed until a placement proves them):**

- one base-pointer local per region for a global struct (`g0`..`g10`, each assigned once): one local assigned many
  times loses its alias base (2.28), so gcc reloads its fields after every stack store; the separate locals took the
  draft from 3 instructions too long to the game's size;
- a base pointer for the entry read of `D_001FF340` keeps `%hi(D_001FF340)` in a saved register for a later use of the
  symbol (the game's `daddu $s6`);
- an angle written inline in each call pair (`f(K - base) * c1; g(K - base) * c2`) takes the first saved FPR; one
  reused variable takes the last;
- `D_002488C0 + i * 0x180` inside the loop gives the game's strength-reduced pointer, set after the entry test (a
  walking pointer is set before it);
- two flag tests as nested `if`s give the game's two `bnel`; `!(f & 4) && !(f & 1)` folds into one `andi 5`.

**Parked (one-line causes; drafts in notes `ER-132_152_153_c/`):**

| Function | Cause |
|---|---|
| func_00178C60 | ER-132: same size (0xE18), 394 words differ, 731 of 902 instructions equal register-blind; left: register allocation (`alpha` in `$s6`, the game's `$s5`) and the load / store order of most stack-record blocks, the `D_0035C548` block (the game loads `x4` / `x6` before its products), the second digit loop's pointer, the `hp * 0x8A / 100` product (before the `== 100` test in the game). The draft's busy-wait uses `volatile` reads under ruling 3.16. Draft and tools in notes |
| func_001C8600 | 2 words: the `sw $a1, 0($a0)` kills `$a1`, so sched1's register-weight tie-break puts it first; the game behaves as if `x0`'s value did not die there (all 120 orders of 3 shapes, chained zeros, `s16` / `u16` `arg1`) |
| func_0018C9E8 | 2 words: `li 1` / `sh` swapped; the game's schedule needs no memory dependence between the `sh` through the loaded `x18` pointer and the `sw` to `+4`, which `-fno-strict-aliasing` always adds (11 shapes: `?:`, comma, `if` / `else`, temporaries) |
| func_001C8758 | 2 words: the `xC` load wins sched2's dependent-count tie over `x8` (its register is rewritten by `mfhi` later); 13 index spellings, `?:`, typed element pointers |
| func_0017D6B8 | 3 words (was 7): `*arg2` read first fixes the argument registers; `sw arg0` against `lhu 0x1E4` left (840 orders) |
| func_001C6F90 | 3 words: the three `$gp` stores against `ld $s0` (sched2 gives the load priority 5, the stores 4); 4 loop shapes x 6 orders, `s32` with `return 1` |
| func_001B34F8 | 4 words: the `x70` load has three dependents (copy, call, anti-dependence on the `D_00248880` store) and wins the tie over the `x24` load |
| func_001BE9C0 | 4 words (was 8): the `D_001FF340[0]` store first gives the game's `$v0` / `$v1`; then `sw $0` falls after the `swc1` (720 orders, base-pointer spellings) |
| func_001C4838 | 4 words: `0x8000` / `1` in `$v0` / `$v1` swapped; the `1` is a QImode pseudo (size 1), so local-alloc ranks it below the SImode `0x8000` (8 spellings of the store) |
| func_0018B8A8 | 7 words: the float read first moves the `lwc1`; the registers then differ (720 orders of each of two shapes) |

### 2.36 ER-154's files: the `x94 + xB0` shape and the near misses (ER-158 + ER-159, Mon 23 Nov 2026; Confirmed by `make regress`)

13 functions placed in seven files, 2,508 bytes (ER-158: 3, 560 bytes; ER-159: 10, 1,948 bytes), branch
`er-158-nine-files` (worktree `C:\rs\wt\er158`), commits `4486a32` (ER-158), `16928e2`, `e977c6e`, `87901ad` (ER-159).
Fresh drafts (ER-154's run folder was gone): `m2c_bulk.py --plain --tag ER-159 --label er159` on the 12 ER-159
functions (32 s; 12 compile, 0 MATCH). Scratch, drafts, a variant-trial script (`tools/var.py`: one template, many
substitutions, cmpfunc on each) and two RTL dumps are in `C:\rs\wt\er158_runs\` (our C only). Nothing
compiler-steering: no ruling form used.

| Lesson | Proved by |
|---|---|
| **An ignored return value still steers register choice: declare the return type the caller saw.** The call insn sets `$v0` (or `$f0`) even when the caller drops the value, so local-alloc gives the next pseudo the second register. The `x94 + xB0` shape (2.34's parked three): with `func_0012E820` declared `float` (it ends `mov.s $f0, $f4; jr $ra` in the game) the later `x94` load and the sum take the game's `$f1`, `xB0` takes `$f0`; with `func_0012FAA8` declared `s32` (its placed C) the `x6E` counter after the call takes the game's `$v1`. The file's `void` declarations gave `$f0` / `$v0`. No spelling of the sum could fix it (ER-154's 8 tries). **It cuts both ways**: in func_001397E0, `func_00130CE0` (placed as `s32`) must stay `void` as the file declares it, or the `count >= 0x22` test moves from the game's `$v0` to `$v1`; so the type to use is the one the game's caller behaves as if it saw, which is usually but not always the callee's own | func_0013B2B0, func_0013E760, func_0013F068, func_001397E0 |
| **A call written in both arms of an `if` / `else` keeps a store and a later load apart in sched1**: func_00137658's `x74 = func_0012E568(a, b)` with `a, b` chosen by the `if` (m2c's form, ER-154's tries) lets sched1 hoist the `x6E` counter load above the `x74` store; `x74 = func_0012E568(0xA, 0x1E)` / `x74 = func_0012E568(0x32, 0x50)` in each arm gives the game's store-then-load (the arms are merged after reload: the game's shared `jal; nop`). Found by compiling with `-fno-schedule-insns` (experiment only) | func_00137658 |
| **`arg0 << 4` is not `arg0 * 0x10` inside one address expression**: `*(s32 *)((char *)D_0035C554 + (arg0 << 4) + 0x20C)` gives the game's `addu $v0, base, index` (and the `sll` before `sd $ra`); `* 0x10` sums the other way round. A base-pointer local also matches; the file writes its other sums `<< 5` | func_001CD680 |
| **A byte parameter stored raw and narrowed only for a call is a full word**: the game stores `arg1`'s low byte (`sb`) from a plain copy and sign-extends only the call's copy; an `s8` parameter is extended on entry (2 words). `s32 arg1` with `(s8)arg1` in the call matches (the caller in `text_00150878` already declares `(s32, s32)`) | func_001CC848 |
| **A struct with an array member at the offset** (2.35 again, now for a counter array): `arg0->unk10[func_00111660(arg1)]++` gives the game's `addiu base, 0x10; addu base, index`; every pointer-sum and `s32 *` index spelling is one word shorter (7 tried) | func_001346D0 |
| **Global word array indexed, not m2c's byte offset**: `D_01B31D80[12] = arg0[0]` (and a `char *` base local, or a struct) keeps one `%lo(D_01B31D80)` base; m2c's `*(s32 *)((char *)&D_01B31D80 + 0x30)` makes a second base at +0x30 (6 words) | func_001CA8B0 |
| **m2c sized a 16-byte local 256** (`M2C_UNK sp[64]`): `f32 v[4]` gives the game's 0x40 frame; nothing else differed | func_0013CD68 |
| **Stores at a join come out in the reverse of their C order**: func_00139650 writes `x1C` then `x20` and the game stores `x20` first (filled into the branches' delay slots); `state = 1` written after the call goes into the `jal` slot as in the game | func_00139650 |
| Recipes 2.34 again: `s16` counters written `x += 1; if (x >= N)` (func_0013CE28, both counters); callback stores written `0xC4` first, then the game's order (func_001416B8: the first of 8 positions tried); a constant written inline twice instead of a temp (func_001397E0: a temp moves its `li.s $f20` ahead of the `x48` load) | func_0013CE28, func_001416B8, func_001397E0 |

**File declarations changed** (each proven by `make regress`): `text_0013DBC0` `func_0012FAA8` `void` -> `s32`,
`func_0012E820` `void` -> `float` (moved above func_0013E760; the later callers unchanged), `func_0013E760` `(void)` ->
`(s8 *, s32)`; `text_001343E8` `func_00131140` `void` -> `s32` (its type in most other files; func_00137658 tests its
result; the file's other callers unchanged); `text_001388E8` `func_0012E820` `void` -> `float` (func_00139560
unchanged). Unofficial names added: the type `Count346D0` (func_001346D0's object: a word array at 0x10, element count
Unconfirmed) and the locals `state`, `count`, `mode`, `ret` in func_00139650 / func_001397E0. `D_01B31D80` is read
as a word array (Unconfirmed).

**Parked (one-line causes; scratch in `C:\rs\wt\er158_runs\s\`, game code not in git):**

| Function | Cause |
|---|---|
| func_00143230 | **Cause corrected by ER-165 (2.39): a sched1 priority difference from the store -> load dependence under `-fno-strict-aliasing`, not a tie; matches with the `-fstrict-aliasing` diagnostic.** 3 words (was 8): the game copies the `xEC` pointer to `$a0` before the `x64` store and loads `xCC` through `$a0` after it. RTL dump: regmove rewrites the `xCC` load to use `$a0`, so the pointer dies at the copy; sched1's tie (equal priority and register weight, then insn order) keeps the store first and local-alloc ties the pointer to `$a0` (no copy). Reading `xCC` first gets the game's registers, the load then stays before the store (3 words). 29 spellings (temps, comma forms, struct type, callee and own return types). func_00140A20 (unplaced) has the same shape |
| func_00140C18 | **Placed by ER-165 (2.39: `func_0012DA68` declared `(void *, f32, f32, s32, s32)`, LuciDin's go).** 4 words (was 8): reading `D_0035BB90` into a local before the `x48` store fixed the first block; left: the `func_0012DA68` call loads `x6C` first (an `s16` argument is precomputed into a pseudo, RTL dump), the game loads `x30` first and puts the `lh` in the `jal` slot. A float-first prototype gets 3 words but contradicts func_0012DA68's definition `(void **, s32, s32, f32, f32)`; `s16`, `u16`, `s32` argument types and casts tried |

### 2.37 `text_001000C0`: func_00119FE0 by hand, a syscall stub's caller (ER-093 + ER-163, Mon 23 Nov 2026)

ER-163 (commit `39b555e`, branch `er-093-text-001000c0`, worktree `C:\rs\wt\er093`): `text_001000C0.c` declares
func_001D03E0 `void` like `text_00150878.c` (2.35); its five calls in the file (func_00104300 and four in
func_001124E8) compile to the same bytes. Confirmed by `make regress`.

**func_00119FE0 (ER-093, 6,636 bytes, 1,659 instructions): parked at 3 words, same size as the game** (5 at first; the 2-word spot fell to 2.36's lesson, below). By hand from
the asm with ER-073's m2c draft as a map (the draft did not compile: `M2C_BREAK` on the `% 5` divide check, and m2c
cannot read `li.s`; `m2c_bulk.py` gets past both). It is func_0011BB90's big sibling (2.23): the same D_001FF390 view
work area, counters and matrix tail, plus the DualShock 2 pressure bytes of the pad buffer D_001F6590 (8..0x13,
Unconfirmed reading), a slot-cycling selection on D_001FF890 and an item use through the 0x100-byte records at
D_0035B8DC. **No jump table** (the census's "jump table" is a four-case `switch` compiled as a compare tree: MIPS has no
`casesi`, so `CASE_VALUES_THRESHOLD` is 5). Draft, header (struct layouts, all Unofficial) and the scripts below in the
dispatcher's notes folder `ER-093_c/` (our C only). First draft: 1,320 / 1,659 instructions equal register-blind;
after the lessons below, 1,654 of the 1,659 words are equal. Nothing compiler-steering.

Seen only in masked compares (Unconfirmed until a placement proves them):

| Lesson | Effect here |
|---|---|
| **Spill slots follow declaration order.** The three pressure values that lose their register are stored at `sp+0xA4`, `0xA8`, `0xAC` in the order their locals are declared (reload allocates slots by pseudo number), after the spilled `btn` at `0xA0` | declaring `pA8up, pA8dn, pA0dn` first gave the game's slot map; with the next two rows, 1,543 -> 1,573 instructions equal register-blind |
| **`if (p >= 9) { ... } else { r = 0.0f; }`** gives the game's `slti; bnel ...; sw $0` (the single-store else-arm is placed last and reorg steals it into the likely slot); `if (p < 9) r = 0; else { ... }` gives `beqz` + `b` | eight pressure blocks (with the rows above and below) |
| **Duplicated code in both arms, merged by jump2.** The game's decay of `xB0` after `x70 = r[0]` / `x70 = 0`, and the `D_001FF340[1] = xE4 - xE0 - xE8` assignment under `if (!(xC7 & 1)) ... else if (x100 != 0) ...`, are written twice; cross-jumping merges only the tail that matches the fall-through block, so each arm keeps its head (two orphan `lui $a0` / `lui $a1` of `%hi(D_001FF340)` stay in the game) | the second copy of the assignment: 4 words short -> 2 short, 322 -> 211 differing words |
| **A flag set in both arms**: `if (btn & 0x4000) k = 0; else { func_001CA048(a, a, 2.0f); k = 1; }` keeps the game's `b join; daddu k, $0` (k = 0 in the slot). With `k = 1` before the call, jump.c hoists `k = 0` above the branch | 801 -> 322 differing words (everything after it realigned) |
| **`s32 fl; fl \|= (s16)(a & b);`** gives `and; sll 16; sra 16; or` (the game); an `s16 fl` accumulator ORs first and sign-extends after. Fixing it let loop.c hoist the third loop constant (0.6) and the frame got the game's fifth saved FPR (`$f24`) | frame 0x170 -> 0x180, prologue exact (1,573 -> 1,582 equal) |
| **A down-counting clear loop wants the pointer**: `bp = &D.bits[31]; for (i = 31; i >= 0; i--) *bp-- = 0;` gives the game's `sb; addiu -1; addiu -1; bgez`; `D.bits[i] = 0` keeps `addu i, base` in the loop | 211 -> 207 words |
| **`if (c) D.xC1 = 4; else D.xC1 = 1;`** (two stores, cross-jumped into one `sb`) gives the game's `beqz; b; li 4 / li 1; sb`; `D.xC1 = c ? 4 : 1` gives a filled-slot form; a variable for the value moves the register allocation (61 words) | same size as the game, 207 -> 153 words |
| **One variable per live range** (2.23 again): the 0x4000 flag, the two-shot loop counter, the decay copies (`x`) and the later length (`len`) each need their own local; sharing `k` / `t` put them in saved registers or `$f12` | `len`: 153 -> 133, `x`: 133 -> 94, the flag / counter split with the next row: 94 -> 56 |
| **The second `D_001F5910[D_0035B824 * 32]` test written `!= 0 ? D9E0 : CF80`** (the first `== 0 ? CF80 : D9E0`; gcc canonicalises the first either way) gives the game's cross-jump, where the second block keeps both calls and the first block's `func_0011D9E0` call is merged into it | 61 -> 56 words |
| **Statement order inside `switch` cases** decides the schedule of independent loads: one order shared by all four cases (`pA8up, pA8dn, pB4dn, pB4up, pA0dn, pB0up, pA0up, pB0dn`) found by a hill-climb from m2c's order plus one swap (`swperm.py`, 219 compiles, about 50 s) | the switch's 39 differing words -> 0 (56 -> 17 overall) |
| **Store order of five float stores into a struct global**: the game's offset order (`x90 .. xA4`), found by trying all 120 orders | 10 -> 5 words |

**The words left (two spots at parking time; the second is solved in the draft):**

- **+0x16DC, 3 words** (`sw $s4, 0x74($v0)` against `lui $a1, %hi(D_001FF890)` after the second `func_0017D968`
  call): in sched2 both have priority 11 and issue in the same cycle; `rank_for_schedule` picks the store first
  because its class is 3 (data dependence of cost 1 on the call) against the `lui`'s 2 (anti dependence on the call,
  cost 0 by `ADJUST_COST`), and it has 5 dependents against 1. The game issues the `lui` first. Same family as
  func_001C8758 / func_001B34F8 (2.35: dependent-count ties). 24 statement orders, struct / pointer spellings of the
  store, no `ret` variable: no change.
- **+0x195C / +0x1970, 2 words, solved in the draft with 2.36's lesson** (`lw $v0, 0xFC($s1)` / `lbu $a1, 3($v0)` for the first `func_00113ED8` call):
  local-alloc gives the `D.fc` pseudo the first free register `$v0`, the game `$v1` (the second call matches with
  `$v0`); no copy suggestion applies (`find_free_reg`, numeric `REG_ALLOC_ORDER`), so the game must have had
  something live in `$v0` there that our RTL lacks. Same family as func_00124BE8 / func_00120EF0 / func_001C4838
  (`$v0` / `$v1` swaps). 12 spellings (types of `fc` and `D_0035B8CC`, index forms like func_0011C858's
  `D_0035B8CC + idx * 32`, temporaries) and 200 random declaration orders: no change. **Cause found after ER-158's 2.36:** with func_00113238 declared `s32` in the caller's view, the preceding call becomes a call_value that takes `$v0`, and the `D.fc` pseudo gets `$v1` as in the game (3 words left). The game's func_00113238 leaves nothing meaningful in `$v0` (its matched definition is `void`), so the original caller most likely saw an implicit / K&R `int` declaration (a reading, Unconfirmed). Placing this needs a ruling first: the definition in the same file would have to become `s32` with no `return` (ruling 3.4's shape, but a new function and not a tail-call case). Declaring each other `void` callee `s32` in turn does not move the +0x16DC spot.

**Scripts** (notes `ER-093_c/tools/`, paths are this card's worktree): `sc.py` (compile + register-blind aligned diff,
relocations masked from the asm file's `%hi` / `%lo` / `gp_rel` / `li.s` lines), `try.py` (one line per variant, par
4), `swperm.py` (shared statement order across switch cases: climb or all), `perm.py` (every order of a line range),
`declperm.py` (random local declaration orders), `drift.py` (where the size drifts). One compile of this function
takes about 0.2 s at par 4.

### 2.38 Return-type sweep: callee declarations across `src/` (ER-164 + ER-156, Mon 23 Nov 2026; Confirmed by `make regress`)

Branch `er-164-return-types` (worktree `C:\rs\wt\er164`), commits `52b5d30` and the next. The full list (function, real type,
evidence, files) and the scripts are in `docs/matching_tools.md` 6.19. 4 functions placed, 732 bytes (func_0013F3B0,
func_001524F8, func_001C4838, func_00111700); 24 declarations in 11 files changed to the game's return type (5 of them ER-156's func_0012FAE8), plus one ruling-3.19 prototype.

| Lesson | Proved by |
|---|---|
| **Most wrong return types are neutral in matched code**: setting a callee's declaration to its real type changed no placed caller in 49 of 56 (file, callee) pairs, so a file's `void` for a value-returning callee usually does no harm once its callers match. It matters while a caller is being matched (2.36), so fix the declaration first, then draft | `declflip.py` over the list (6.19); 24 declarations changed, `make regress` PASS |
| **The caller's view decides, both ways, and the evidence is in the game's callers**: func_00130CE0 (a pass-through whose definition says `s32`) is read by none of its 108 call sites, and seven placed callers need it `void`; func_00111480 has 35 call sites that read `$f0`, yet func_001306C0 matches only with `s32` (what its file declares); func_001C4838 matches only with the `void` word copy func_00101238 declared `s32` (ruling 3.19). Read from the game: a callee whose callers read `$v0` / `$f0` returns a value; one no caller reads may have been declared `void` (or `int`) by the original source, whatever its definition does | func_00130CE0, func_001306C0, func_001C4838 |
| **A pass-through wrapper's definition says nothing about its return type**: `s32 f(..) { return g(..); }` and `void f(..) { g(..); }` both compile to the same tail `j`, so the `s32` of func_00131000, func_00130FE0, func_0014FE10, func_0012FA68, func_001C1560 is a reading (Unconfirmed). Use the callers (6.19) | the five wrappers |
| **An m2c draft's harvested prototypes can be wrong in both directions**: m2c infers `int` for a callee that leaves junk in `$v0` (func_001C9B18, a `lq; sq` 16-byte copy) and `void` for one whose value goes unused. `flip.py` (each callee prototype as `void` / `s32` / `f32`) on the 103 same-size near misses found one match; the other 102 do not move, so return types are not their cause | func_001C4838 |

Not compiler-steering: no new ruling form beyond 3.19 (asked and accepted in this card) and one use of 3.14
(func_0013F3B0, drafted with it by `m2c_bulk.py`).

### 2.39 `text_0013DBC0`: the pointer-copy shape, a floats-first prototype, a fresh bulk run (ER-165, Mon 23 Nov 2026; Confirmed by `make regress`, 8 functions)

8 functions placed in `text_0013DBC0`, 1,448 bytes, branch `er-165-0013dbc0` (worktree `C:\rs\wt\er165`), commits
`b16b38b` (func_00140A20, func_00140C18), `a134f36` (func_00142C38, func_00144020, func_00144100, func_001417E8),
`8191658` (func_0013FBF8), `0a87911` (func_0013F4C0). Fresh drafts: `m2c_bulk.py --plain --tag ER-165 --file
text_0013DBC0 --label er165` (68 functions, 146 s; 66 compile, 4 masked / 3 plain MATCH, the fourth after aligning a
declaration). Scratch, drafts, RTL dumps and the scripts below are in `C:\rs\wt\er165_runs\` (our C only): `var.py`
(ER-158's, with a `CF` env var passed to `cmpfunc`), `varp.py` (the same, 4 compiles at a time, sorted by words
differing), `reorder.py` (permute a callee's arguments at every call and rewrite its externs), `cmpall.sh` (cmpfunc on
every C function of a file or scratch copy), `flagbuild.py` (a diagnostic whole-ELF build with other CFLAGS, then
func_check). Ruling 3.14 once (func_001417E8, drafted by the tool); one prototype placed on LuciDin's go (below).

| Lesson | Proved by |
|---|---|
| **The argument registers are loaded in parameter order, so a prototype's int / float order shows in the caller**: EABI puts the floats in `$f12` / `$f13` wherever they sit in the list, but gcc moves the arguments into their registers in parameter order (an `s16` argument converted early is combined into its move, which keeps the move's place). The game's `lwc1 $f12; ...; li.s $f13; ...; lh $a1` (the `lh` in the `jal` slot) needs `func_0012DA68` as `(void *, f32, f32, s32, s32)`; the definition's m2c order `(void **, s32, s32, f32, f32)` and `text_0014A968`'s `(void *, f32, s32, s32, f32)` leave 4 / 3 words. The definition and the five other placed calls (`text_00145120` x4, `text_0014A968` x1) compile to the same bytes with the floats-first order (`reorder.py` + `cmpall.sh`: 101 / 101 and 52 / 52), so it fits all the evidence; aligning the definition and the other two files is a follow-up. Placed on LuciDin's go (Mon 23 Nov 2026) | func_00140C18 |
| **ER-158's "sched1 tie" in func_00143230 is a priority difference** (`-fsched-verbose-6`): regmove rewrites the `xCC` load to use `$a0`, the copy of the pointer for the call; under `-fno-strict-aliasing` the `sh` through the pointer and the `lw` through `$a0` have different base registers, so `true_dependence` keeps a store -> load dependence of cost 2: store priority 6, copy 5, the store goes first and the pointer dies at the copy. With `-fstrict-aliasing` (diagnostic only) the `s16` store and the pointer load are in different alias sets: no dependence, the store drops to priority 2, the copy goes first and the plain C matches. The same shape matches with the build's flags where the stores wait on something else (func_00140A20: an `ld` / `or` chain), so the copy is scheduled first anyway | func_00140A20 (placed); func_00143230 (parked) |
| **The callee's return type again (2.36)**: func_001417E8's counter after `func_0012F9C0` takes the game's `$v1` only with `extern s32 func_0012F9C0` (it ends `jal func_00165170; jr $ra`, passing that value back; `text_0013C510` and `text_00145120` already declare it `s32`); the file's `void` gave `$v0`. The file's other caller is unchanged | func_001417E8 |
| **A frame array m2c sized from the frame, typed as the code reads it**: func_00144020's 0x80 bytes are two 4x4 float matrices (`f32 m[2][16]`: one filled by `func_001D7820`, its row 3 by `func_001C9B18`, the other by `func_0012EAF8`); func_00144100's 16 bytes are `f32 v[4]`. Both match in m2c's `s32` form too; the float reading is kept (Unofficial layout) | func_00144020, func_00144100 |
| **Stores into a stack vector in offset order** (the first of 24 orders that matches; m2c's order leaves 5 words) | func_0013FBF8 |
| **The value stored in a loop held in a local set before the counters**: func_0013F4C0's `li $a2, 1` comes before `li $a1, 0xAA0` in the game and the address sums `off + base`: `one = 1; off = 0xAA0; i = 6; do { ... base[off + 0x88] = one; ... }` matches; a literal `1` puts the `li` after (2 words), `*(s8 *)(base + off + 0x88)` sums the other way round (1 word). Callbacks then in the first matching order of 120 (`0xC0, 0x164, 0xC4, 0xC8, 0xCC`) | func_0013F4C0 |

**Evidence for ER-106 (diagnostics only, nothing adopted):** a whole-ELF build with `-O2 -G8 -fstrict-aliasing
-fno-edge-lcm` (`flagbuild.py`, main `81b6239`) differs in **3 of 3,606 functions** (func_0012DB88 in `text_001000C0`,
func_00192EE8 and func_00193440 in `text_00150878`; not traced), and **func_0013DBC0, ruling 3.6's reason, is
identical** in its current C. Under strict aliasing these parked functions match as plain C: func_00143230;
func_0013F288 (ER-078's draft); func_001431A0 when its `x44` is read as a pointer (`(s32)*(void **)(arg0 + 0x44)`:
func_00142920 stores callbacks at 0x40 / 0x44; as `s32` it stays 2 words, the same type as the `s32` store at 0x2C).
Note in the dispatcher's notes folder: `ER-165_strict_aliasing.md`.

**Parked (one-line causes; scratch in `C:\rs\wt\er165_runs\s\`, game code not in git):**

| Function | Cause |
|---|---|
| func_00143230 | 13 words as natural C (3 with `xCC` read first): the store -> load dependence above; matches with the `-fstrict-aliasing` diagnostic (the ER-106 family). 6 more spellings tried here (`const` on the load, struct with a `const` member, `const` struct pointer, struct type, `volatile` store: all 13 words) |
| func_00140698 | **matches in two forms, both waiting on a ruling (LuciDin: park, Mon 23 Nov 2026)**: the game keeps two angles in memory at `sp+0x40` / `+0x44` in a 0xB0 frame (0x60 bytes of locals, the rest never read). (a) `f32 buf[16]; f32 a[2]; f32 buf2[4];` (two ruling-3.13 pads, 3.13 twice in one function); (b) m2c's `f32 sp[24]` with `sp[16]` / `sp[17]` read. Scalars give a smaller frame (72 words); `buf[16]` + `a[2]` alone 14 words. Also needed: the two clamps written `if (x < a) r = -a; else if (a < x) r = a; else r = x;` with one result variable each (2.23) |
| func_00143358 | 8 words: the second `func_00143F18` store (`0xC4`) moves up next to `0xC8` in ours (its value dies there); the game stores it last, in the tail `j` slot. All 720 orders of the six callback stores, the two stores' 110 positions, chain / copy / local forms tried |
| func_0013F288, func_001431A0 | ER-107's (above); not placed |

### 2.40 Round 3's plain MATCHes placed: frame arrays as typed locals (ER-171, Mon 23 Nov 2026; Confirmed by `make regress`, 14 functions)

Branch `er-171-place-13` (worktree `C:\rs\wt\er171`), commits `6f14ea4`, `e77f775`. 14 functions, 2,636 bytes:
`text_001000C0` func_00115038, func_0012C938, func_0012C9D8, func_0012D318, func_00130180, func_00133F28;
`text_00150878` func_0017D7F0, func_0018CA20, func_0019E438, func_001A24A8, func_001AF6A0, func_001AFB30,
func_001C87E0, func_00154CA8. Drafts (game code, not in git) and scratch: `C:\rs\wt\er171_runs\`.

| Lesson | Proved by |
|---|---|
| **`m2c_bulk.py`'s frame-sized `s32 sp[N]` splits into typed locals with the same bytes**: one `f32 [4][4]` per 16-word block passed to a matrix routine, one `f32 [4]` per vector, declared in the order the blocks sit in the frame (lowest first); `sp[k] = 0` on a vector's w becomes `v[3] = 0.0f` (still `sw $zero`). No ruling 3.13 local was needed in any of the 11 | the 11 frame drafts |
| **Size an out-parameter from the callee's asm, not from the frame**: func_0017D670 writes one float through `$a1` (`swc1 $f0, 0($s0)`), so its callers take `f32 h;` and `&h`; the 16-byte frame block m2c saw is the stack alignment (the frame rounds to 16 either way) | func_0018CA20, func_001AFB30, func_001A24A8 |

Not compiler-steering beyond ruling 3.14 (func_00154CA8, func_00133F28, both drafted with it by `m2c_bulk.py`).
Names `v`, `m`, `r`, `a`, `b`, `c`, `h` are Unofficial.

### 2.41 `text_001CA8D8`: a narrow-parameter draft finished by hand, `|=` and the `or` operand order (ER-179, Mon 23 Nov 2026; Confirmed by `make regress`, 2 functions)

Branch `er-179-001ca8d8` (worktree `C:\rs\wt\er179`), commit `ee31088`. 2 functions, 188 bytes: func_001CB388 (ER-172's
plain MATCH, `u16 arg2`, placed as drafted) and func_001CB300 (ER-172's narrowed draft, `arg2`-`arg4` `u16`, 1 word
off). Drafts (game code, not in git) and scratch: `C:\rs\wt\er179_runs\`.

| Lesson | Proved by |
|---|---|
| **`x |= a` and `x = a | x` give different `or` operand orders**: m2c's `*(u16 *)(p + 0x164) = (u16)(t | *(u16 *)(p + 0x164))` (with `t = arg2` copied to an `s32`) gave `or $v0, $v0, $a2`; the game has `or $v0, $a2, $v0`, which `*(u16 *)(p + 0x164) |= arg2;` gives. The swapped spelling `= (u16)(*(...) | t)` and `|= t` (the `s32` copy) both kept the wrong order; the copy `t` was not needed at all (the loop's `arg2 >> i` matches with the parameter itself) | func_001CB300 |
| **Four strength-reduced byte pointers stay as m2c wrote them**: a loop index with `p[0x124 + i * 4]` stores, a `q[0..3]` pointer, or a 4-byte struct array indexed by `i` all compile 5 instructions short (one pointer instead of the game's four) | func_001CB300 |

Not compiler-steering: plain C, no ruling used. Names `temp_4`, `var_*` are m2c's (Unofficial); the parameter types
come from the game's entry `andi` (Confirmed by the match), their meaning is Unconfirmed.

### 2.42 `text_001000C0` round-3 near misses: callee values the caller keeps, a float parameter's place (ER-181 + ER-183, Mon 23 Nov 2026; Confirmed by `make regress`, 12 functions)

Branch `er-181-183` (worktree `C:\rs\wt\er181`), commits `ea73097` (ER-181: `func_0012DA68` declared `(void **, f32,
f32, s32, s32)` in its definition and in `text_00145120` / `text_0014A968`, same bytes; `text_00150878` still has the
m2c order, not this card's file) and `9b45a99` (ER-183). 12 of the 14 same-size near misses of ER-171's run `er171c0`,
1,924 bytes: 3 by hand (func_0012FEE0, func_00130B18, func_00130D68), 9 by three helper agents from the m2c drafts
(each verified with registers before placing). Scratch (our C only): `C:\rs\wt\er181_runs\` (`s\`, `A\`, `B\`, `C\`).

| Lesson | Proved by |
|---|---|
| **Return the callee's value when the game leaves it untouched to the `jr $ra`**: a live `$v0` / `$f0` changes the caller's allocation and scheduling even with nothing after the call reading it. func_0012FEE0 (`void *`, `return func_0017D968(...)`) puts the `s8` parameter's `sll` after the `$s1` save (ER-125's parked "prologue tie", 2 words); func_00130B18 (`f32 r = func_0012D8B8(...); ...stores...; return r;`, the shape of the function before it) keeps the sums out of `$f0` (8 words). The return types are readings (Unconfirmed): the callers in other files declare them `s32` / `void` | func_0012FEE0, func_00130B18 |
| **A float parameter's place in the list moves a local-alloc tie** (2.39's lesson from the callee side): gcc copies the parameters in list order, so a float placed before the last int parameter delays that copy, shortens its life by one insn and gives it the earlier callee-saved register. func_00130D68's `arg1` / `arg3` take the game's `$s3` / `$s2` with the float after `arg0`, after `arg1` or before `arg3`; m2c's float-last order swaps them (4 words). The callers' load orders are scheduled around, so they do not pin the place; after `arg0` is kept (as func_0012DA68), Unconfirmed | func_00130D68 |
| **The callee's return type, again (2.36 / 2.38)**: an address set up after a `jal` in `$v1` where ours uses `$v0` means the callee returns a value the caller ignores. func_001107F8 (INCLUDE_ASM in this file; tail `j func_00104548`, which returns 0x105) declared `s32`; func_001636A0 (defined `void` in `text_00150878`; its last call is the syscall stub func_001D03E0) declared `s32` by ruling 3.19 | func_00128940, func_00101740 |
| **m2c's frame array holding `sw $0` then `lwc1` reloads is two vectors, the second built from the first** (`t = {-d[0], d[1], -d[2], d[3]}`: the inlined negate-x-and-z shape of func_0012D318): every element is read, so no ruling 3.18 store | func_0012CA68, func_00130040, func_00130848 |
| **A pointer taken from a parameter before another load stays in a saved register**: `v = a0 + 0x90` written before `o = *a0` gives the game's `addiu $s1, $a0, 0x90` (3 words otherwise) | func_00130848 |
| **`base[i].field` for `lw off(base + i * N)`**: a record-array type keeps the field offset in the load; the byte-offset sum folds it into the base. **`a & b` of two globals: the operand order is the load order** (seen in the `gp_rel` immediates) | func_00132278 |
| **An int counter over a record array** gives the game's pointer loop with a signed `slt` and an `addu` end pointer; a pointer loop written directly gives `sltu` | func_00101898 |
| `?:` for a sign choice at the return (an `if` gives a branch, 8 words; the float twin of func_0012E5C0) | func_0012E6B8 |
| **splat's function regex**: a pointer-returning definition must be spelled `void* func_X(` (as func_00103E30), or `tools/split.py` misses it and fails the order check | func_0012FEE0 |

The G390 layout (`D_001FF390`) moved from above func_0011B9D0 to above func_00101898, which names it (also what
ER-167 needs). Rulings used: 3.19 once (func_00101740). Unofficial names: `T32FB70` (an 8-byte record, callback at +4)
and `R180` (0x180-byte record, `x15B`), locals `v`, `t`, `d`, `q`, `o`, `p`, `r`, `lo`, `hi`, `sp`; `D_0032FB70`,
`D_00230880`, `D_0032F3A0` (a table of `void (*)(void)`) read as typed arrays (Unconfirmed).

**Parked (scratch in `C:\rs\wt\er181_runs\`, game code not in git):**

| Function | Cause |
|---|---|
| func_0012D9B8 | 4 words: the game schedules `sh $0, 0x5C($a0)` after `mtc1; sb 0x5A; c.le.s`, ours right after the `andi` (sched1 priority 16 against 10). **Matches as plain C with the `-fstrict-aliasing` diagnostic** (ER-106 evidence: under `-fno-strict-aliasing` the byte store and the halfword store get another dependence than the game's). 120 statement orders, struct types, a bitfield, `u16` / `s8` / `~2` spellings, a flag pointer, early return tried (`B\func_0012D9B8_best.c`) |
| func_00125790 | 5 words: in the second call's setup the game loads `D_0035B848` before `D_0035B8A0`, so the store base takes `$a0` and the `sw` comes before the argument moves; ours loads `D_0035B8A0` first (equal priority, tie not pinned). Every order of the setup lines, `s32 *` bases, reading the field back, `void *` prototypes, a `const` pointer tried (`A\func_00125790_best5.c`) |

### 2.43 `text_00150878` after round 3: early exits, a bare `return;`, float out values (ER-184, Mon 23 Nov 2026; Confirmed by `make regress`, 19 functions)

Branch `er-184-00150878` (worktree `C:\rs\wt\er184`), commits `fd75cc4`, `9c570f9`, `a16f355`, `168622b`. 19 functions,
2,008 bytes, all in `text_00150878`, by hand from ER-171's run `er171s0` drafts (`C:\rs\wt\er171_runs\er171s0_nm\`).
Scratch (our C only): `C:\rs\wt\er184_runs\s\`. **Of the run's 11 same-size near misses at 3-8 words, 8 are
ER-162's list** (func_0017D6B8, func_0018B8A8, func_0018C9E8, func_001B34F8, func_001BE9C0, func_001C6F90, func_001C8600,
func_001C8758): left to ER-162 as the card said. The other 3 are placed; 16 more came from the 9-16 word band.

| Lesson | Proved by |
|---|---|
| **Write the early exit first**: m2c's `if (p != NULL) { ...; return 0; } return -1;` gives `beqz` to the exit; the game's `bnel p, $zero` with the body's first load in the likely slot and the exit (`jr $ra; li -1`) falling through needs `if (p == NULL) return -1;` before the body. The same for a second test (`if (x <= 0) return -1;`) and for float returns (`return 0.0f;` / `return 1.0f;`). Found by scanning the drafts' diffs for a likely branch on the game side only: 16 of the 16 hits placed (func_001C8758's hit is ER-162's tie) | func_0017D640, func_001A1838, func_00155BA0 and 13 more (the `arg0->x20` NULL test family at 0x17D598-0x1AB410) |
| **A bare `return;` in a pointer-returning function** (ruling 3.20): func_0017D968's NULL path is `jal func_0017CF08; nop; b epilogue` with no `$v0` set; `if (p == NULL) { func_0017CF08(); return; }` gives it (`return NULL;` adds a word). At run time `$v0` still holds func_0017D0B8's NULL (func_0017CF08 is empty). Stores after it in the first matching order of 120 (`ordersearch perm`: the `id` store first) | func_0017D968 |
| **`f32` out values, not m2c's `s32` slot**: func_001A91A8's two stack values are floats (no `cvt.s.w`); `*arg1 = (b < a) ? a : b;` matches (also `if / else` with a result variable). In func_001A0D90 the same max needs `if (a < b) r = b; else r = a;` (the game's `bc1f` with `mov.s` in the slot and a second `mov.s`): `r = a; if (a < b) r = b;` is one word short and `?:` inside the return expression duplicates the tail | func_001A91A8, func_001A0D90 |
| **A halfword global that is not `$gp`-relative**: the game reads `D_001FF8B8` / `D_001FF8BA` with `lui` + `lh`, which `-G8` gives only for an object of unknown size: `extern s16 D_001FF8B8[];` read as `[0]` (m2c's `__attribute__((section(".data")))` not used). Two adjacent `s16`s, maybe one array (Unconfirmed) | func_0019CC70, func_001A9210 |
| Recipes 2.40 again: m2c's frame array split into `f32 m[16]` and `f32 v[4]` (the vector's `x80` copy is a float: `lwc1` / `swc1`) | func_00159B20 |
| `tools/split.py` (splat's C function pattern) does not see a definition spelled `void *func_X(`; the file's `void* func_X(` works | func_0017D968 |

Lead, not placed: func_00152D58 (14 words) goes to 10 with its compare written `x6C > x74` (the game loads `x6C`
first); the 10 left are the register allocation of the copy loop after it.

Ruling 3.20 used once (func_0017D968, `PORT NOTE`). Nothing else compiler-steering. Names `pp`, `p`, `v`, `m`, `d`,
`a`, `b`, `r`, `id`, `i` are Unofficial; the callee prototypes added (`func_0017D7A8` `s32 (void *, f32 *, f32 *, f32)`,
`func_001A0858`, `func_001A3738`, `func_001A4E18` `s32 (void *)`, `func_001A6640`, `func_0017CEC0`, `func_0017DA38`
`void (void *)`) are readings from the callers (Unconfirmed).

### 2.44 `text_001CA8D8` near misses by hand: narrow types from the stores, cached flag words, an indexed record pointer (ER-185, Mon 23 Nov 2026; Confirmed by `make regress`, 6 functions)

Branch `er-185-001ca8d8` (worktree `C:\rs\wt\er185`), commit `30a4403`. 6 functions, 568 bytes, all in
`text_001CA8D8`, by hand from ER-179's drafts (`C:\rs\wt\er179_runs\m2c_bulk_text_001CA8D8\`): func_001CA9A8,
func_001CAA58, func_001CAAC0, func_001CB3C0, func_001CB410, func_001CB478. Scratch (our C only):
`C:\rs\wt\er185_runs\s\`.

| Lesson | Proved by |
|---|---|
| **`addiu 0xFF` is a `u8` store, `addiu -1` an `s8` one**: m2c's `s8` fields stored `0xFF` give `li -1`; the game's `li 0xFF` needs `u8` fields. With them (and a 0x1C0-byte record type walked by a pointer), the ruling 3.14 retry that `m2c_bulk.py` had already tried matches | func_001CAA58 |
| **A shared base in a register: name it once**: the game builds `D_01B72600` in one register and takes both the flag byte (`base + 0xE00 + arg0`) and the record (`base + i * 0x1C0`) from it; `char *b = D_01B72600; char *f = b + 0xE00; f[arg0] |= ...` gives it (indexing `D_01B72600[0xE00 + arg0]` or `(D_01B72600 + 0xE00)[arg0]` folds the `0xE00` into the index, 7-14 words). The callee's value is returned (2.42): `void` gives a tail `j` | func_001CAAC0 |
| **A narrow parameter only stored needs no narrowing**: a `s8` / `u8` parameter written only by `sb` makes gcc extend it at entry (`sll; sra` / `andi`, +1-2 instructions); the game has none, so the parameter is `s32` (m2c's `+2` draft). A parameter that is tested and stored (func_001CB410) keeps its `andi 0xFF`: `u8` | func_001CB478, func_001CB410 |
| **Copy loop through a named destination pointer**: `char *d = p + 0x174; for (i...) d[i] = src[i];` keeps the game's two `addu` per pass; `p[0x174 + i]` strength-reduces to fewer instructions (-2) | func_001CB3C0 |
| **Flag words the game keeps in registers across the loop and reloads after the stores**: func_001CA9A8 loads `x164` / `x102` before the loop and again only at the end of the branch that stores; an experiment with `-fedge-lcm` gives the game's size (37 words still differ), so the edge-based LCM that ruling 3.11 turns off may be what placed them (reading, Unconfirmed). Plain C gives it with two locals read before the loop and re-read at the end of that branch (`on = p->x164; en = p->x102;`). Reading (Unconfirmed): the source cached the flags; live code, no ruling form | func_001CA9A8 |
| **`e = &arr[i]` at the top of the body keeps the counter's increment at the loop's bottom**: a pointer `e++` beside `i++` moves gcc's `addiu; slti` up into the first block (with everything else matching, 9 words for `arr[i].x` written each time). **`u16 m = 1 << i;` with `x = m | x`** gives the game's `or $v0, m, $v0` (a `s32` mask or `x |= m` swap it; 2.41's opposite case was a parameter) | func_001CA9A8 |

Ruling 3.14 used once (func_001CAA58, `(void)&arg0`, as `m2c_bulk.py` drafted). Nothing else compiler-steering. Unofficial
names: the record types `R1C0` / `P1C0` (one 0x1C0-byte record per pad port and slot, two views of it), `E4` (4-byte
entry, 16 at +0x124), fields `xNNN`, locals `p`, `b`, `f`, `d`, `e`, `m`, `on`, `en`, `i`. Readings (Unconfirmed):
the callees func_001D6308 `s32 (s32)` and func_001D6530 `s32 (s32, s32, void *)` (libpad; returned or passed through
as the callers use them); `D_01B72600` read as an array of 8 records (2 ports x 4 slots) with a flag byte per port at
+0xE00.

**Parked:**

| Function | Cause |
|---|---|
| func_001CAB10 | 0x704 bytes, the per-port / per-slot state machine on `x17A` (calls func_001CA8D8, func_001CA9A8 and ten libpad routines). m2c's draft does not compile (a `case` outside its switch, func_001D7030 given 3 arguments: the game passes 2). A clean `switch` draft by hand (`C:\rs\wt\er185_runs\s\cab10_b.c`) compiles 7 instructions short, 338 / 449 equal register-blind. Lead: case 0's compare tree on the controller ID (game: `<7`, `==0x100`, `<0x101`, `==7`, then `<5`, `<2`, `<4` with `x17A = 0x28` for 4) is not the draft's `switch (a) { case 4; case 7; case 0x100; }`; the frame keeps `port + 1` at `sp+0x10` |
| func_001CA8D8 | not tried (m2c draft 15 instructions short with 16 `M2C_ERROR`s) |

### 2.45 `text_00150878`: a counted sign loop, globals as base pointers (ER-186, Mon 23 Nov 2026; Confirmed by `make regress`, 6 functions)

Branch `er-186-00150878` (worktree `C:\rs\wt\er186`), commits `6fd3268` (func_0012DA68 declared `(void **, f32, f32,
s32, s32)` in `text_00150878`, its extern and one call; same bytes: every file now agrees), `4010d03`
(func_00152D58), `ddba55e` (func_001C1880, func_001C1630, func_001BCCF8, func_001BCD30), `68f4498` (func_001BF198).
6 functions, 1,076 bytes, by hand from ER-171's run `er171s0` drafts. Scratch (our C only): `C:\rs\wt\er186_runs\`
(`s\`: func_00152D58; `x\`: the rest and the two leads below).

| Lesson | Proved by |
|---|---|
| **m2c's pointer loop over a frame array, written as a counted `for` over two typed arrays**: func_00152D58's sign loop (`v[i] = s[i] >= 0 ? d : -d`, 3 elements) as m2c's `var_4` / `var_2` / `var_3 = 2` pointer walk keeps every instruction but takes the wrong registers (10 words after ER-184's `x6C > x74`); `f32 s[4]; f32 v[4]; for (i = 0; i < 3; i++) { f = d; if (!(s[i] >= 0.0f)) f = -f; v[i] = f; }` matches (also with `?:`; an `if / else` storing in both arms is larger). gcc reverses the counter itself (`li 2` ... `bgez`), so a down-counting `bgez` loop in the game is a plain up-counting `for` | func_00152D58 |
| **A callee declared later in the file is unprototyped at an earlier call**: the float argument then goes as a double (`lui` + `ld` into a GPR) and the function grows 2 words; `func_0012FAE8`'s prototype added above func_00152D58 (it stays at its old place too). A scratch draft with full prototypes hides this: check the placed function in the file (`place.py extract` + `ordersearch score`) | func_00152D58 |
| **A global used as a base address (`lui` + `addiu`, then loads off the register) is an array or struct access, not a byte-offset cast**: m2c's `M2C_FIELD(D_x, T *, off)` and `((u8 *)D_x)[off]` fold the offset into `%lo` (diff hint: `R_MIPS_LO16 D_x+0x24 ..., game uses D_x`). The forms that keep the base: the file's `extern s32 D_x[];` read with a constant index (`D_001F6B90[9]`), one typed pointer set from it (`s8 *p = (s8 *)D_x;` or `s16 *p = (s16 *)D_x;`), or a struct type cast (`((T890 *)D_001FF890)->x21D`, where the game rebuilds the address in each block). A scan of the run's diffs for that hint lists 12 drafts; 5 placed | func_001C1880, func_001C1630, func_001BCCF8, func_001BCD30, func_001BF198 |
| `ordersearch perm` over 4 byte stores (24 orders): func_001C1630's flags in the order 0x21, 0x20, 0x22, 0x23 (the first of 3 matching orders). `perm` on 9 lines is 9! = 362,880 compiles: use `climb` there | func_001C1630 |

Nothing compiler-steering; no ruling used. Unofficial names: `s`, `v`, `f`, `x`, `z`, `i`, `state`, `p`, `T890` and its
fields `x21C`-`x21E`. Readings (Unconfirmed): the `f32` frame arrays, `arg0` of func_001BF198 as `s32 *`, the
prototypes added (`func_0012D3E8` `f32 (void *, void *, f32)`, `func_001D8F10` `s32 (s32, s32, s32, void *)`,
`D_001F6BB0` as `s8 []`; `func_001C17F0` `void (void)`), `D_001F6B90` field 9 and `D_001FF890`'s bytes at 0x21C-0x21E.

**Leads, not placed (scratch in `C:\rs\wt\er186_runs\x\`, game code not in git):**

| Function | State |
|---|---|
| func_0017BC40 | 8 words (`k2_os\best.c`): stores match after a `climb` (the `x1A` halfword last); the clear loop over `D_003496E0` (32 records of 0x100 bytes, word 0) swaps its pointer and counter (`$v1` / `$v0` in the game). Index up or down, pointer, `do / while`, record type: all the same 8 words. `D_0034B6E0` also needs an extern above it (the file's is at func_0017BC40's caller) |
| func_001BF8E0 | 5 words (`h1_os\best.c`): 11 stores from `arg0` into `D_001FF390` (G390); a `climb` reaches 5, the `x30` load / `x138` store and the `x18` pair stay out of place. Pointer, index and m2c orders tried |
| func_00157B60 | 4 real words (`n1.c`; the score's other 4 are `$gp` relocations): `((R8 *)D_00330410)[sp[0]].x4` (2.42's record array) gives the right instructions; the index load and the table address take `$v0` / `$v1` the other way round. Operand order of the `&`, scalar `sp`, a table pointer tried |

### 2.46 Early exits and callee values in the other game files (ER-189, Mon 23 Nov 2026; Confirmed by `make regress`, 43 functions)

Branch `er-189-early-exit` (worktree `C:\rs\wt\er189`), commits `c5ea17b`, `47559a2`, `ed7cfc1`, `637781c`, `6289ff6`,
`10ba09c`. 43 functions, 7,400 bytes in eight files: `text_001000C0` 19 (3,140), `text_0013DBC0` 8 (1,672),
`text_001343E8` 6 (1,428), `text_001CB528` 3 (260), `text_001388E8` 2 (308), `text_0013C510` 2 (304), `text_0013B748`
2 (160), `text_001CA0F0` 1 (128). Sources: ER-171's `er171c0_nm` drafts (4 of 4 scanner hits placed), a fresh
`tools/m2c_bulk.py --plain` run over the smaller files (`er189small`: 8 plain MATCHes placed as they were, the rest by
hand) and over `text_001000C0` (`er189c0`: no MATCH, 19 placed by hand). Scratch (our C only): `C:\rs\wt\er189_runs\`
(`s\`, `p\`, the scanner `scan.py`, the M2C_FIELD converter `plain.py`).

| Lesson | Proved by |
|---|---|
| **2.43's early exit holds in the other files**: a game-side forward likely branch (`bnel` / `beql` / `bc1fl`) where ours has `beqz` / `bc1t` means the short path is written first and returns. Found by scanning the drafts' diffs for forward likely branches on the game side only (backward ones are loop rotation) | func_00133458, func_0010CBF8, func_00110198, func_001CCE00, func_001CD570, func_001CD5C8, func_00143480, func_00142860, func_00140868, func_0013E838, func_0013DEE8, func_00131448 |
| **The game's tail copies follow the source**: two paths that each end in the same call or test were written so (func_0010CBF8: both paths end in their own `func_001D7588` tail call; func_00133458: the success test in each state, which gcc cross-jumps; func_0013DEE8: both arms of a test fall to one `return 0`). A path that keeps its own literals and registers has its own local (func_0010CBF8's else path) | func_0010CBF8, func_00133458, func_0013DEE8 |
| **One result variable when `$v0 = 1` sits in the delay slot of every branch to the epilogue** (func_00110198: `r = 1` before the tests; the first two range blocks end `if (x >= lo) goto tail; goto one;`, because `a > hi` or-ed with `a < lo` folds into one unsigned range test) | func_00110198 |
| **m2c drafts `void` for functions that return the last call's `$f0`**: the callers declare them `float` (func_00130378, func_001302C8). Eight placed with the value returned (2.42). The **absolute value in double**: `d = f(...); if (d < 0.0) d = 0.0 - d; return d;` gives the game's `fptodp` / `dpcmp` / `dpsub` / `dptofp` | func_00130378, func_00130258, func_001303A8, func_001302C8, func_00130C80, func_00130D00, func_00131548, func_001315A8 |
| **m2c passes a stack vector's floats as call arguments** when the callee gets a pointer to it: a local `f32 v[4]` filled before the call (stores of `0.0f` come out as `sw $zero`) | func_0012D388, func_00130120, func_0012FFD8, func_00139A70, func_0013C468, func_00132108, func_001308B8 (2.42's two-vector shape) |
| **The callee's return type, again (2.36 / 2.42)**: `$v1` after a call where ours has `$v0` means the callee returns a value: func_0012F9C0 declared `s32` in `text_001000C0` (its asm returns func_00165170's value; no C definition yet), func_001E9A5C (`sdk/libc`) `void *`; func_0013C468 returns func_0012C360's value, which func_0013C4E0 uses. **func_0012DAF8 returns func_0012E820's float**: `text_001000C0`'s extern of it and the definition of func_00130CE0 (which returns its value) were retyped `float`, same bytes | func_00133458, func_001CA630, func_0013C4E0, func_00130C80 |
| **A float parameter's place, from the caller side (2.42)**: func_0012B890 with the float before the last int (as `text_0013C510` already had it) moves the `mov.s $f12` out of the `jal` slot; `text_001343E8`'s prototype and its five placed calls reordered, same bytes. The definition in `text_001000C0` and five other files still have the float last (follow-up) | func_00136968, func_0013C658 (its call written to the file's order) |
| **An s16 counter test `--x < 0`** gives the game's `sll 16` / `bgez`; m2c's `temp - 1 ... & 0x8000` is longer | func_00141E20, func_00143C10 |
| **An array index keeps `(i + c) * size` unfolded**: `t->x1A4[arg1 + 0x10]` gives `addiu 0x10; sll 1; addu; lh 0x1A4`; pointer arithmetic folds it to `+ 0x1C4` | func_0012FAE8 (func_0012F9C0 has the same shape) |
| Store orders from `ordersearch perm` / `climb` (a store the game makes first), and one spelling: the indirect call through `x4C` passed `arg0` (a reading: `$a0` still holds it at the `jalr`) | func_00143480, func_00142860, func_00140868, func_0013C468, func_00132108, func_00139488 |
| **Never commit or run `make regress` while an `m2c_bulk` run is going in the same checkout**: the pre-commit hook runs regress, which deletes `build/` with the run in it (section 6 of `docs/matching_tools.md` says so for regress; the hook does the same). ER-189 lost one `text_001000C0` run this way | (the run) |

Rulings used: 3.13 once (func_0011C518: `f32 buf[4]`; the frame has 32 bytes of locals, func_001CA018 stores 16),
3.14 five times (func_0013C9A8, func_001374C8, func_00140E00 drafted by `m2c_bulk.py`; func_00141E20, func_00143C10 by
hand). `G390` gained `x40` (`f32[4]`) and `xD8` (`char *`), layout-neutral. Unofficial names: `T11C` (the record
`x11C` points at), locals `v`, `q`, `t`, `p`, `b`, `a`, `d`, `r`, `n`, `buf`, `dy`, `z`; readings (Unconfirmed):
func_001EBAA8 / func_001E9E8C / func_001E9A5C as vsprintf / strlen / memcpy, func_001CA630's text area after
`D_01B31D80[19]`, func_00139488's callback argument, the return types above.

**Parked (scratch in `C:\rs\wt\er189_runs\s\`, game code not in git):**

| Function | Cause |
|---|---|
| func_0013EE58 (`text_0013DBC0`) | 2 words: case 1 matches with its test inverted (`== 0` first); in case 0 the game puts `addiu $v1, $s1, 0x90` before `addiu $v0, $a0, 1`, ours the other way (a sched tie). 360 orders, `+= 1`, a typed pointer, the switch value reused tried (`a13ee58_os\best.c`). **ER-251 (2.61):** the tie is a memory dependence `-fno-strict-aliasing` adds (the `sh` of `0x6E` against the float loads through `arg1 + 0x90`); MATCH with `-fstrict-aliasing` only (diagnostic), parked for a ruling |
| func_001CC9B0 (`text_001CB528`) | 11 words, same size: the early exits match; in the final loop over 16 records the base, counter and value take `$a1` / `$v1` / `$a0` where the game has `$a0` / `$a1` / `$v1` (a local-alloc tie). Declaration orders, `for` / `do`, compare spellings tried (`func_001CC9B0_best11.c`) |
| func_00134790 (`text_001343E8`) | One word short (`func_00134790_best.c`): the game copies the flag word `D_0035B830` into a second register for the first seven tests and keeps the first for the `0x100` test and the call; gcc propagates our copy away. **Placed by ER-251 (2.61):** the copy is an `s64` local |
| func_001CA6B0 (`text_001CA0F0`) | A varargs wrapper (`fmt, ...` saved to the stack, `va_list` passed to func_001CA630): needs `<stdarg.h>`, which the build does not have (no include path to the compiler's own headers) |

### 2.47 Base pointers, ER-188's relayed MATCHes and ER-189's remaining scanner hits (ER-197 + ER-196 + ER-198, Tue 24 Nov 2026; Confirmed by `make regress`, 35 functions)

Branch `er-198-hits` (worktree `C:\rs\wt\er198`), commits `6735b37` (ER-197: func_0012B890 declared `(void **, s32,
s32, s32, s16, f32, s32)` in `text_001000C0` (definition, extern, func_0012F8C8's call), `text_001388E8`,
`text_0013DBC0` (its `s16` was 4th) and `text_0014C840`; same bytes, every file now agrees), `fe96fbc`, `d1d2f00`
(ER-196), `f6f59d6` (ER-188's relayed MATCHes), `4334909`, `3aa654e` (ER-198). 35 functions, 9,984 bytes:
ER-196 5 (964), ER-188's list 9 (1,208), ER-198 21 (7,812). ER-198's 41 workable hits were drafted by four helper
agents (one per file group, cmpfunc only, `C:\rs\wt\er198_runs\A\` to `D\`), then placed and proven here; 25 matched
under cmpfunc, 21 placed (4 parked at placement, below). Scratch (our C only): `C:\rs\wt\er198_runs\` (`s\`, `A\` to
`D\`, the scan `bscan.py` / `bscan.txt`).

| Lesson | Proved by |
|---|---|
| **2.45's base-pointer forms in `text_001000C0` / `text_0013DBC0`**: one `s16 *p = (s16 *)D_001FF890;` for a halfword pair added to and clamped (`p[2] += n; if (p[3] < p[2]) p[2] = p[3];`, the clamp reloading `p[3]`); a struct-type cast indexed in a counted loop (`((T890 *)D_001FF890)->x294[i] = ...x294[i + 1]`: the game rebuilds the base after the loop and keeps the up-counting `slti` because the index is used); the file's own struct object (`D_001FF390.xE4`, G390 gaining `xC6`, `xCE`, `xEC`) keeps the base in a register across a whole function. The scan of the three runs' diffs found 7 hits in our files (9 more in `text_00150878`, not ours) | func_0012B020, func_0012B058, func_00117F88, func_0011C7A0, func_0013E410 |
| **A float computed in place keeps one register**: `f = n; f *= 0.125f; f += 1.0f;` (the square in an int `n`) and `f = t - x; if (f < c)` reusing the same float give the game's `$f2` chain; one expression or a new temporary takes other registers (4 to 15 words) | func_0011C7A0 |
| **The frame's bottom vector with nothing in it** (three `f32[4]` at sp+0x10 to 0x3F, nothing at sp+0) is ruling 3.13's frame-sizing local, declared first | func_0013E410, func_0013D378 |
| **A call in each arm of an `if / else` stays `jal`; a call followed by `return` becomes a sibling `j`.** Values the game holds across a load through the other pointer need the call's result kept in a local | func_00134BB0, func_001363C0, func_00139D28 |
| **The same-file declaration must agree with the new definition**: `extern void func_X(void);` lines written for function-pointer uses (func_00132E80, func_00133290, func_0013BA50, func_0013F580, func_0013E410) and `s32` / `void` externs of float functions (func_00130CE0 float, func_0013D378 f32, func_0012F9C0 s32 in `text_001343E8`) were given the definition's types; same bytes for every other function of the file | the whole-file checks |
| **A float parameter's place, again (2.42 / 2.46)**: func_0012B930 and func_0012B6B0 with the float before the last int in `text_001343E8` | func_00134958, func_00134F70 (parked) |
| **ER-188's relayed plain MATCHes placed as drafted**, except func_0012DAF8, defined as the file's extern has it (`float (void *, s32, f32)`, returning func_0012E820's value; the draft's `void (s32 *, void *, f32)` matched too). Credit: ER-188's `m2c_bulk.py` rerun (label `rc0`) | func_00123D70, func_0012C020, func_0012C128, func_0012D3E8, func_00125AF0, func_00126968, func_0012C578, func_0012C630, func_0012DAF8 |
| **Placement limits, each found only by `make regress`** (cmpfunc matched every one): a C jump table in `text_001343E8` (the file's `.rodata` is 8-aligned; the "No jump table in C in `text_001343E8` yet" row above); ruling 3.10's takeover refused by `tools/split.py` for a 16-byte symbol (D_00354720: a double plus 8 zero bytes, as func_0013AA28's D_00354800) and where a function with its own `.rodata` or an untaken symbol sits between the C function and the symbol (D_00354978, D_00354940). **Check `INCLUDE_RODATA` takeovers and jump tables before placing a batch** | func_00134F70, func_00137A10, func_00141EE8, func_0013F580 |

Rulings used: 3.10 once (func_00134958 takes over D_003546D8), 3.13 twice (func_0013E410 `f32 buf[4]`,
func_0013D378), 3.20 once (func_0013D378, with a `PORT NOTE`). Unofficial names: `T890` (`text_001000C0`'s, fields
`x294`, `x297`), `G390` in `text_0013DBC0` (only `xDC`, `xE0`, `xEC`), G390's new `xC6`, `xCE`, `xEC`, `R14` / `R14F`
(the 0x14-byte records of func_0012F2F0 / func_0012F418, read as menu records: Unconfirmed), every local. Readings
(Unconfirmed): the halfword pairs of D_001FF890 at +4/+6 and +8/+0xA, the prototypes the helpers read from call sites
(func_00135810, func_0012B540, func_00134B60, func_001313A8, func_0013B5B0, func_001318A0, func_001318D8),
func_0013D378's f32 return, func_0013BA50's `(char *, void *)`.

**Parked (scratch in `C:\rs\wt\er198_runs\`, game code not in git):**

| Function | Cause |
|---|---|
| func_00134F70 (`text_001343E8`) | MATCH under cmpfunc (`B\final_func_00134F70.c`); its C jump table makes the object's `.rodata` 16-aligned and moves the file's constants (8 zero bytes after D_003546D8). Waits for the file cut |
| func_00137A10 (`text_001343E8`) | MATCH under cmpfunc (`B\final_func_00137A10.c`); its literal must take over D_00354720, a 16-byte symbol: `split.py`'s 3.10 takeover accepts 4 or 8 bytes only |
| func_00141EE8, func_0013F580 (`text_0013DBC0`) | MATCH under cmpfunc (`C\final_*.c`); the literal's symbol (D_00354978, D_00354940) is not next to the function in splat's order, so the takeover is refused and the C constant lands elsewhere |
| func_00132480 (`text_001000C0`) | 17 words, same size (`s\func_00132480_best17.c`): `D_0032FC10` as an array of 0x14-byte records and the flag test read before the float stores give the size; the first half's scheduling (address stores against the three `* 180 / pi` values) is a tie; a climb over the first half tried |
| func_00126338 (`text_001000C0`) | 5 words (`A\best_func_00126338.c`, ruling 3.13 `s32 buf[8]`): the game loads D_0035B810 after the 0.25f constant |
| func_00125A38, func_001325E8, func_00129900 (`text_001000C0`) | 32 / 30 / 9 words (`A\best_*.c`): a copied D_0035B8A0 load; the `D_0035B830 & D_0035B834` copy in a `bc1fl` slot; a `%hi` register and one store swap |
| func_00137CE0 (`text_001343E8`) | 15 words (`B\best_func_00137CE0.c`): the game loads s32 fields before f32 stores through the other pointer (reads ahead of the stores give 8 words but steer the order: not offered) |
| func_001CD360, func_001CD068, func_001CCB08 (`text_001CB528`) | 6 / 7 / 52 words (`D\best_*.c`): the 6 and 7 need an `ok = i < 4` flag in the `for` test (plain but contrived: for LuciDin's judgement) and still miss the entry block's scheduling; func_001CCB08's shell sort would need ruling 3.18 for a stored-only flag array |
| func_00146598 (`text_00145120`), func_0013D088 (`text_0013C510`) | 132 / 150 words (`D\best_*.c`): the angle-wrap loops keep a second pi; case 1's xA4 store sits below later loads |
| func_0013FF70, func_00142118, func_00142F88 (`text_0013DBC0`) | best files in `C\` (the helper stopped when the machine was turned off; counts not recorded) |
| func_0013F748, func_00140250, func_001418B8 (`text_0013DBC0`) | not attempted |

### 2.48 `text_001CA8D8`: a 64-bit local for a byte compare, -fedge-lcm, a compare tree shaped by an empty case (ER-192, Tue 24 Nov 2026; Confirmed by `make regress`, 1 function placed, 1 rewritten)

Branch `er-192-cab10` (worktree `C:\rs\wt\er192`), commits `d52e6ad` (func_001CA8D8) and `8707afa` (ruling 3.21: the
file's `-fedge-lcm`; func_001CA9A8 as plain C). Scratch (our C only): `C:\rs\wt\er192_runs\`.

| Lesson | Proved by |
|---|---|
| **The game's `andi 0xFF` before comparing a stored byte with an old byte needs a 64-bit old value**: `old = p->x17C;` (lbu at entry) compared with the byte just stored (`t = buf[1] >> 4; p->x17C = t; if (old != 0 && (u8)t != old)`) gives no `andi` with `old` typed `u8` / `s32` / `u32` (combine knows the shifted byte's high bits are zero), and the `andi` with `old` typed `s64` (or `long`, 64-bit on this compiler): the compare is then made in DImode, where combine's recorded SImode bits of `t` do not apply (reading from this compiler's `combine.c`, Unconfirmed). 256 spellings of the shift and the compare all gave the same 35-word miss first | func_001CA8D8 |
| **`return 1;` once at the end of an if block, not after early returns, gives the game's tail**: `if (buf[0] == 0) { ...; copy; p->x102 = ~p->x102; } return 1;` puts `li $v0, 1` after the `sh` (the `nor` then takes `$v0`); two `return 1;` statements (`if (buf[0] != 0) return 1;` first) hoist the `li` above the `lhu` | func_001CA8D8 |
| **A 0x24-byte struct assignment between two byte-aligned blocks is the `ldl` / `ldr` + `sdl` / `sdr` copy** (4 doublewords and one `lwl` / `lwr` word): `typedef struct { u8 b[0x24]; } B24;` copied with `*(B24 *)((char *)p + 0x100) = buf;` | func_001CA8D8 |
| **`-fedge-lcm` shows as loop counters incremented at the exits**: with classic PRE (3.11's `-fno-edge-lcm`) the `slot + 1` of a `for` loop whose body has many exits is computed once at the top of the body and kept in a saved register; with edge LCM it stays at the increment and reorg copies `addiu $s0, $s2, 1` into each exit's delay slot, as the game has. The outer loop's `port + 1` is hoisted either way (spilled to `sp+0x10`). Also: flag words reloaded at joins with edge LCM let func_001CA9A8 match without cached locals (2.44) | func_001CA9A8, func_001CAB10's draft |
| **A byte flag at `D + port + 0xE00` with `lbu 0xE00(reg)`** (the address `D + port` built first) comes from a struct field: `((F *)(D_01B72600 + port))->f` with `typedef struct { char pad[0xE00]; u8 f; } F;` (indexing `((u8 *)D_01B72600)[0xE00 + port]` folds `0xE00` into the symbol) | func_001CAB10's draft |
| **An empty `case` above the others can shape a compare tree and vanish**: case 0's `switch (a)` (cases 2-3, 5-6 and 0x100 empty, 4 and 7 with bodies) gives the game's `== 0x100`, `> 0x100`, `== 7` only with one more empty case of 0x102 or more: gcc's balancer then splits the right side at 0x100, and the jump pass deletes the extra case's own test (its label is the default's). Which value it was cannot be read from the binary; the draft uses 0x200 (Unofficial). Ruling 3.9's explicit-case-label shape | func_001CAB10's draft |
| **Statement order can decide which `x17A = K` stores reload and cross-jumping merge**: the `0xFD` / `0xFE` stores are reloaded constants (`li -3` / `li -2`, QImode), and `p->x181 = 0; p->x17A = -3;` (in that order) gives the game's `sb x17A` then `sb x181` with the right shared tail (+26 words) | func_001CAB10's draft |

Plain C, no compiler-steering construct; ruling 3.21 (per-file flag) is new. Names `B24`, `F`, `old`, `t`, `buf`,
`port`, `slot`, `a`, `b`, `r` and the P1C0 fields `x168`-`x181` are Unofficial; readings (Unconfirmed): func_001D6780
reads a controller's 0x24-byte data block (byte 0 = status, byte 1 >> 4 = controller type), func_001D6BF0 with terms
1 / 2 returns the controller ID / extended ID (libpad's `scePadInfoMode` shape), `x102` = buttons (inverted), `x17A` =
the per-pad state. The case values 2, 3, 5, 6 and the extra 0x200 are Unofficial.

**Parked:**

| Function | Cause |
|---|---|
| func_001CAB10 | **Placed by ER-318 (2.84).** Was: 0x704 bytes, the per-pad state machine. Best draft `C:\rs\wt\er192_runs\cab10_best_elcm.c` (score with the per-file flag: `os_elcm.py` in that folder, diff in `cab10_best_elcm.diff.txt`): 0x6F8 bytes, 429 / 449 equal register-blind, the first 0x370 bytes exact but one `addu` operand order (+0x5C, `D + port` built as `port + D`). Left: which register reload gives the `-2` / `-3` constants in cases 0x6F and 0x83 (game `$v0` / `$a1`, ours the other way) and so which tails cross-jumping shares (case 0x82's `li 0x83` falls into the shared `sb $v0`); case 0xFE's `andi 0xFF` (a `switch (p->x17F)` with the load merged at the join; as `if`s it is closer but has no `andi`); a missing `nop`. 120 declaration orders changed nothing |

### 2.49 `text_00150878`: a record-array table, loads before stores, const `.rodata` vectors, the round-4 rerun, ER-188's rs0 list (ER-194 + ER-195, Tue 24 Nov 2026; Confirmed by `make regress`, 17 functions)

Branch `er-194-150878-r4` (worktree `C:\rs\wt\er194`), commits `4c53077` (func_00157B60, func_001BF8E0: ER-186's
leads), `6beb28e` (func_00162960, func_001A3D00, func_001BF748: ER-198's base-pointer scan hits in this file,
`C:\rs\wt\er198_runs\bscan.txt`), `f567ace` (func_0018D168, func_00193B68: the rerun's plain MATCHes), `ba9aa1e` (10 plain MATCHes of **ER-188's**
whole-file rerun with its new tool, label `rs0`, drafted at `4f4c8df`, relayed by DISP-05; placed as drafted from
`C:\rs\wt\er188_runs\rs0\c\`). **17 functions, 2,208 bytes.** Scratch (our C only): `C:\rs\wt\er194_runs\` (`x\` ER-186's leads, `b\` the scan hits).

**ER-194, the round-4 rerun** (`m2c_bulk.py --file text_00150878 --plain --tag ER-194 --par 4 --gcc-timeout 30`, label
`er194all`, run in a second detached worktree `C:\rs\wt\er194r` at `4c53077`, so this branch's `make regress` runs could
not wipe it; table copied to `er194_runs\er194all_results.md`): 1,010 functions, 2,289 s; 653 compile; **2 plain MATCH**
(func_0018D168, with the store order by offset; func_00193B68), placed as drafted; same size 3-8 words 8, 9+ 115; size
differs 528. A first attempt (Tue 24 Nov, 03:07 Eastern) failed from item 291 on: every m2c call returned no output and
the run exited (code 4) at 03:34. m2c worked again at 12:04 and the restart ran clean (1 `m2c failed`: func_001C3118).
Cause not found (Unconfirmed: the machine, or the shared m2c folder, at that hour).

**ER-188's rs0 list** (1,028 bytes): global base pointers func_0016E368 (`s32 *` over `D_0035C518`, the tail `j`'s
slot moved), func_001BF238 (`D_001F65E8`), func_001C40F0 and func_001C4E88 (`D_001FEC00`, return-wrapper form),
func_001C4F88 (`D_0034D178`; prototype of func_001D1B50 added above it); `f32` stack arrays func_00153ED0, func_0018A3B0,
func_0018FC10 (with offset store order), func_001C1378 (three soft-double calls written as C); early exit first
func_001C7538. Its func_0018D168 and func_00193B68 were already placed from this card's own rerun. Every prototype the
drafts put above first use has the same text as the file's other declarations (func_001C9F60 as at its later
extern; func_0017D670, func_00165170, func_001D1B50 have no C definition yet), so no same-file contradiction.

| Lesson | Proved by |
|---|---|
| **A table read as `base + i * 8` takes the game's registers when the global is declared as an array of records** (`extern R330410 D_00330410[]; ... D_00330410[i].x4`), not when a `char []` global is cast at the use (`((R8 *)D_00330410)[i].x4`, `(i + (R8 *)D_x)->x4`, a typed local pointer, a scalar index: all 8 words, the index load and the table address with `$v0` / `$v1` swapped). A local `R8 *t = ...; t += i; t->x4` got half way (5 words) | func_00157B60 |
| **Check the "relocation only" words before writing them off**: ER-186 counted 4 of func_00157B60's 8 words as `$gp` relocations; `cmpfunc` on the placed function showed `R_MIPS_GPREL16 D_0035B834 ..., game uses D_0035B830`: the two flag words of the `&` were in the wrong order (`D_0035B830 & D_0035B834`, the first loaded into the lower register). The scratch draft's m2c context had hidden it | func_00157B60 |
| **Loads the game issues before an earlier store come from temporaries in the source**: with `-fno-strict-aliasing` a load from `arg0` cannot pass a store into a global, so the game's `lwc1 0x8` / `lw 0x30` ahead of the `0x120` store mean `a = arg0->x8; b = arg0->x30;` were read first. From that order a `climb` matched in 134 compiles (the `0x10C` store before `0x130`); ER-186's climbs from m2c's order stayed at 5 words | func_001BF8E0 |
| **A struct copy from a `.rodata` vector needs the extern declared `const`**: `Vec4A a = D_00355E60;` with a plain extern puts the prologue's doubleword loads out of order (the `mov.s $f20, $f12`, or the second vector's first `ld`, one slot off); `extern const Vec4A D_00355E60;` (unchanging memory, free to schedule) gives the game's prologue. A local initializer with placeholder values showed the same order first, but the vectors are shared by several functions (`D_00355BE0` by both below), so they are named `.rodata` objects, not per-function initializers | func_001A3D00 (and func_0019D090's prologue) |
| **The sine table indexed straight from the global** (`D_001F0380[b + 0x400]`, the file's `extern float D_001F0380[]`) keeps the game's `addiu 0x400; sll 2; addu base` at each use; a local `f32 *tab` copy folds the `+0x400` into a `0x1000` load offset | func_00162960; func_0015C020's shape |
| Both records of func_001BF748 through one `char *` each (`D_00202990` source, `D_00202950` destination) and `D_001FF890`'s flag bytes through one `s8 *`, written 0x21A then 0x21B (the game stores 0x21B first; the other order is 2 words off) | func_001BF748 |

Nothing compiler-steering; no ruling used. Unofficial names: `R330410` and its fields `x0` / `x4`, locals `sp`, `i`,
`g`, `t`, `a`, `b`, `c`, `s`, `d`, `f`. Readings (Unconfirmed): `D_00330410` as 8-byte records; `func_0012F5F8`'s
prototype repeated above func_00157B60 (the file's own is further down; the same text); the loop in func_00157B60 as a
`u32` count to 9; `D_00355E60` / `D_00355E70` / `D_00355BE0` as 16-byte `const` float vectors; `D_00202950` /
`D_00202990` as records with a word at 0x20 and a byte at 0x24; the store order of func_001A3D00's `D_00248880` words
(`[1]`, the vector word, `[0]`, `[7]`: a `climb`'s result, not read from anywhere); func_00158AD8's prototype (as
`text_001000C0` declares it).

**Parked (scratch in `C:\rs\wt\er194_runs\`, game code not in git):**

| Function | Cause |
|---|---|
| func_0017BC40 | 8 words, a register tie in the clear loop over `D_003496E0` (32 records of 0x100 bytes). gcc dump (`x\k2_dump\k2.c.greg`): loop reduces the store address to a new pointer (pseudo 103) whose start is built from `lui` / `addiu` temporaries (101, 94) local to the block before the loop; **local-alloc gives those `$v0` before global-alloc runs**, so the counter (86, live across them once loop reversal put its `li 31` there) conflicts with `$v0` and gets `$v1`, and the pointer takes `$v0` by preference. The game has the temporaries and the pointer in `$v1`, the counter in `$v0`. About 30 shapes tried (index up / down, `while (--i >= 0)`, `do`, explicit pointers up / down, a pointer local in and out of the loop, byte-offset index, `(*)[64]` rows, `u32` counter, declaration orders; files `x\k*`, `x\c*`, `x\d*`): all the same 8 words. ER-198's scan also lists it (`D_003496E0+0x1f00`): that is the loop's start address, already the game's form. Needs Opus high |
| func_0015C020 | 13 words, same size (`b\c7.c`): the sine-table form of func_00162960, with both products in temporaries, gives the game's instructions; `j` and the `&D_001F0380[i + 0x400]` address take `$a1` / `$a2` the other way round (a local-alloc tie) and `lwc1 0x70` issues one slot early. A pointer for the address, `u32` indexes, fields read back, declaration orders tried |
| func_0019D090 | 8 words, same size (`b\m7_os\best.c`): with the `const` vectors the prologue matches; the stores into `D_002488A0` / `D_00248880` after the first call keep 8 words out of place after `climb`s from m2c's order and from the game's order with temporaries. `D_00248880`'s word at 0x1C and its byte at 0x1F are both written: its layout there is not known |
| func_001C1E38 | Not attempted: 190 instructions, a switch with shared tails (`goto`s in m2c's draft); the base-pointer hint (`D_001FEC00+0x10`) is a small part of its 156 words. Needs its own pass |

### 2.50 ER-198's near misses: reads ahead into locals, hidden placement limits, a toolchain nop (ER-202 + ER-203, Tue 24 Nov 2026; Confirmed by `make regress`, 1 function placed, 2 prototypes aligned)

Branch `er-202-near-misses` (worktree `C:\rs\wt\er202`), commits `c14ef34` (ER-203: func_0012B6B0 and func_0012B930
declared with the float before the last int in `text_001000C0` (definition, forward declaration, func_0012F8A0's and
func_0012F900's calls), `text_001388E8` and `text_0013C510` (externs and five calls); `text_001343E8`'s comment
updated; same bytes, every file now agrees) and `c56a962` (func_00142F88, 340 bytes). The 14 functions were worked
by three helper agents (one per file group, cmpfunc and `tools/ordersearch.py` at `--par 1`, scratch
`C:\rs\wt\er202_runs\A\` to `C\`, each with a `REPORT.md`; brief `BRIEF.md`), then placed and proven here. Five
reached MATCH under cmpfunc; one placed, four blocked (below).

| Lesson | Proved by |
|---|---|
| **2.21's `extern const` float, again**: `D_0035BC40` declared `const` lets the game's early `$gp` load stand; one local for `D_0035BC3C` shared by both clamps | func_00142F88 |
| **Values read into ordinary locals ahead of stores through another pointer** give the game's load-before-store order (with `-fno-strict-aliasing` gcc cannot move a load above a store, so the source read first). Plain C; ER-198 had held the form back as steering. A second float local per `case` where the game uses another register (sharing one put the sum in `$f13`) | func_00137CE0 (MATCH under cmpfunc, blocked), func_0013D088 (2 words), func_0013F748 (8 words) |
| **A `const` on a global can decide a scheduler tie** (step 5 of `rank_for_schedule`, 8.2): func_00126338 matches with `extern const int D_0035B810;` because the stores after the load no longer anti-depend on it, and step 6 (source order) gives the game's order. Not placed: func_001000C0 in the same `src/` file writes D_0035B810, so the `const` is only true if the original file boundary falls between them (LuciDin's judgement; a cast `*(const int *)&` does not work) | func_00126338 |
| **A callee's argument count from its own asm**: func_0010D8F8 never reads `$a4` (`$8`), so it takes 4 arguments; declaring 5 shifted every register word (func_00129900: 9 words to 2) | func_00129900 |
| **A `void` function whose epilogue has `ld $ra` in a `beqz` slot returns a value**: func_0013D088 gives the game's size only declared `s32` (as the file's extern already has it), `$v0` live at the epilogue; but the C then needs a bare `return;` (3.20) and falling off the end after a `switch` (3.4 covers only a plain call) | func_0013D088 |
| **Placement limits found again**: func_00142118's `.rodata` literal must take over D_00354980, which follows func_00141EE8's untaken D_00354978: `split.py` refuses (ER-201's change); func_00137CE0's C jump table in `text_001343E8` (2.5's "No jump table in C in `text_001343E8` yet" row, waits for the file cut) | func_00142118, func_00137CE0 |
| **Two hazard nops after `mtc1 $0, $f20` at a loop label's `.align 3`**: ee-as emits them from `mips_emit_delays` in `s_align`, a path ruling 3.5's copmove patch (which covers `append_insn`) does not reach; with the `.align` removed from gcc's `.s` by hand, ee-as r4 gives the game's words (helper C's check; not repeated here). A toolchain question, not C | func_0013FF70 |

Rulings used: 3.13 (func_00142118's `f32 buf[4]`, not placed). Unofficial names: every local of the drafts.
Readings (Unconfirmed): `const` on D_0035BC40 (and D_0035BBC0 .. D_0035BC08 in func_00142118's draft), D_0035BB7C
not `const`, func_0010D8F8 with 4 arguments, func_0012F550 `(u16, u16, u16, float *, float, float, float, int)`,
func_001418B8 `(char *, char *)`, func_001CB808 unprototyped, func_001D03E0 `(s32)`, the drafts' other prototypes.

**Parked (scratch in `C:\rs\wt\er202_runs\`, game code not in git):**

| Function | Cause |
|---|---|
| func_00142118 (`text_0013DBC0`) | MATCH under cmpfunc (`C\final_func_00142118.c`, 3.13); its literal takes over D_00354980, refused by `split.py` (after func_00141EE8's untaken D_00354978): waits for ER-201 |
| func_00137CE0 (`text_001343E8`) | MATCH under cmpfunc (`B\final_func_00137CE0.c`, plain C); its C jump table (`jtbl_00354730`) waits for `text_001343E8`'s cut |
| func_00126338 (`text_001000C0`) | 5 words; MATCH with `extern const int D_0035B810` (`A\best_func_00126338.c`), but func_001000C0 in the same file writes it: for LuciDin's judgement |
| func_0013D088 (`text_0013C510`) | 2 words, same size (`B\best_func_0013D088.c`): case 1's `mul.s` / `add.s` take `$f0` where the game has `$f2`; needs a ruling for falling off the end after the `switch` (with 3.20's bare `return;` in case 0); C jump table `jtbl_00354870` (the file takes tables) |
| func_00129900 (`text_001000C0`) | 2 words (`A\best_func_00129900.c`): `sw` of `b[0]` and `addiu $a1, sp, 0x10` swapped at +0x2B0; sched1 tie at step 5 (forward deps 35 against 34); a 994-compile climb found nothing |
| func_0013FF70 (`text_0013DBC0`) | 2 nops, 8 bytes long (`C\best_func_0013FF70.c`): ee-as's hazard nops at `.align 3` (above); needs a toolchain card |
| func_0013F748 (`text_0013DBC0`) | 8 words (was 25; `C\best_func_0013F748.c`): case 3's D_0035BB7C load ahead of the 0x40 load (tie), FP registers and store order in the `>= 0x3D` block |
| func_00132480 (`text_001000C0`) | 11 words (was 17; `A\best_func_00132480.c`, fresh temporaries for the second half): sched2 priority (step 1): the D_0032FC10 stores (priority 17 through output deps) beat the `+0xB8` / `+0x114` / `+0x118` address adds (16) for the `div.s` slots |
| func_001325E8 (`text_001000C0`) | 28 words, 4 bytes short (`A\best_func_001325E8.c`): loop.c hoists `b0 & b1` before the second `while`, so a plain `bc1f` slot where the game has `bc1fl`; reading the globals in the `if` fixes the size but loses the early loads |
| func_00125A38 (`text_001000C0`) | 32 words (`A\best_func_00125A38.c`): the game copies D_0035B8A0's register into `$a1` and builds the post-loop pointer from the copy; a register-allocation question |
| func_001CCB08 (`text_001CB528`) | 52 words, same size (`B\best_func_001CCB08.c`, 3.18 for `u8 f[16]`: the game makes the stores): the shell sort's inner loop exits (game `bnez` + `b L; copy`, ours `bnel` / `beql`, 6 words short in the closest shape) |
| func_00140250 (`text_0013DBC0`) | 186 words, 0x4B0 against 0x444 (`C\best_func_00140250.c`, fresh m2c draft): six angle-wrap loops keep the pointer and reload the float in the game; a loop.c / alias question |
| func_001418B8 (`text_0013DBC0`) | raw m2c draft only (`C\best_func_001418B8.c`): about 0x600 bytes, two irregular switches, soft-double compares against D_00354968 / D_00354970 (3.10 literals) |

### 2.51 Wider ruling-3.10 takeovers: a double plus its padding, a constant several functions away (ER-201, Tue 24 Nov 2026; Confirmed by `make regress`, 5 functions placed)

Branch `er-201-takeovers` (worktree `C:\rs\wt\er201`), commits `83ec9c4` (`tools/split.py`, `docs/build.md` 3.2) and
`c6eee81` (placements). `_anon_takeovers` now judges a takeover in address order (`docs/build.md` 3.2, "Wider
takeovers"). With no `src/` change the split's `asm/` and `linker/` trees are byte-identical to the old tool's.

| Lesson | Proved by |
|---|---|
| **A 16-byte standalone symbol can be a double plus 8 zero bytes of padding**: spimdisasm folds the pad before a 16-aligned jump table (or the next object's 16-aligned `.rodata`) into the double. The C literal takes over the double; `.align 4` makes the pad again, so only in files whose `.rodata` range starts 16-aligned | func_0013F580 (`D_00354940`), func_00142118 (`D_00354980`, the end of `text_0013DBC0`'s range) |
| **A constant need not sit next to its function in splat's order**: splat puts a standalone symbol just before the next function with migrated `.rodata`. Untaken standalone symbols in between move to the other side of the C function: write their `INCLUDE_RODATA` lines just before it (each split lists the moves; a line left in the old place is an order error) | func_0013F580 (`D_00354938` moved before it), func_00141EE8 (`D_00354978`; `D_00354968` / `D_00354970` moved before it) |
| **Not in `text_001343E8`**: its `.rodata` starts at 0x003546D8 (8 mod 16), so `.align 4` would move the whole object. LuciDin (Tue 24 Nov 2026): wait for the file's cut, no explicit `.space` padding | func_00137A10 (`D_00354720`), parked |
| **A placed draft needs every prototype the scratch file had**: cmpfunc on the scratch file matched, but in `src/` func_0012E7B0 was declared only further down, so its floats were promoted (`fptodp` calls, +0x18 bytes, the whole ELF moved). Copy the draft's whole extern block; duplicates of the same type are harmless | func_00142118 |

Also placed: ER-188's plain m2c MATCHes func_00144F90 (`text_0013DBC0`) and func_00138370 (`text_001343E8`, `s32 sp[8]`,
no jump table: its switch is a compare tree), as drafted (prototypes from the drafts). Rulings used: 3.10 (three
takeovers), 3.13 (func_00142118's `f32 buf[4]`), 3.14 (func_00141EE8). Unofficial names: every local of the
drafts. Readings (Unconfirmed): ER-198's and ER-202's prototypes and `const` readings as recorded in 2.47 and 2.50;
the drafts' prototypes of func_00142788 / func_001427F0 `(f32 *, f32, f32)`, func_00131088 `(void *)`, func_00144308
`(s8 *, void *)`. func_0013AA28 (`text_0013A410`): `D_00354800` meets the 16-byte rule (16-aligned range, the next
item a jump table at 0x00354810), not proven by a placement because the C is still 9 words off (2.22).

### 2.52 ER-202's ties read in the dumps, and ER-214's `.rodata` copy scan (ER-216 + ER-214, Tue 24 Nov 2026; nothing placed)

Branch `er-216-ties` (worktree `C:\rs\wt\er216`), docs only. The five `text_001000C0` / `text_001CB528` ties from
2.50 were reread with `tools/ordersearch.py dump` (sched, sched2, `--passes all`) and searched with `variants` /
`climb --restarts`; two moved (func_00125A38 32 to 14 words at the right size; func_00125B68, an ER-214 hit, 39 to
5), none matched. Scratch, best files and `REPORT.md`: `C:\rs\wt\er216_runs\` (game code, not in git).

| Lesson | Proved by |
|---|---|
| **A register copy the game keeps comes from a variable that is redefined after the copy**: `p = D_0035B8A0; b = p; p += 0x180;` keeps `daddu $a1` (copy propagation cannot fold `b`, p changes); `q = D_0035B8A0; b = q; p = q + 0x180;` and `p = (b = ...) + 0x180` lose it (cprop folds `b` into `q`). The extra word also puts the loop label on the game's alignment nop | func_00125A38 (right size, 14 words) |
| **A store that sits in a call's delay slot after the call's argument load**: read the argument into a local before the store (`e = *(void **)(p + 0xEC); D_0035B848->x4 = r; f(p, e, &v);`), as 2.50's reads ahead | func_00125A38, func_00125B68 |
| **2.49's `extern const` vector fixes the prologue again**: `extern const Vec4 D_003543A0;` makes the first 13 words of func_00125B68 the game's; its 0x182-pass loop is `i = 0x181; do { i--; ... } while (i >= 0);` | func_00125B68 (5 words) |
| **Classic PRE hoists an expression into a loop preheader** (2.48's `-fedge-lcm` family): the `.gcse` dump says `PRE/HOIST: end of bb 10, insn 551` for func_001325E8's `b0 & b1` (game: at the join after the second wrap loop, so dbr puts the `and` in a `bc1fl` slot). `-fedge-lcm` on a scratch compile is worse (79 words), so this file is not 3.21's case | func_001325E8 |
| **Reading a first-scheduler tie in full**: before reload, step 2 (register weight) counts every SET (stores too) as +1 and every REG_DEAD / REG_UNUSED note as -1, so the one store that carries the constant's REG_DEAD issues first among equal stores (func_00129900's `b[0]`). Step 5 counts anti dependences: 32 stack stores after a load from an unknown pointer all anti-depend on it, so a load can outrank a constant that feeds the same stores (35 against 33). The scalar/struct rule of `alias.c` never fires on these addresses (`rtx_addr_varies_p` is 0 for an address with no MEM inside), and the pending-list flush starts only past 32 memory references | func_00129900 |
| **After reload a hard register set twice has no alias base**: sched2 reruns `init_alias_analysis`; `$v0` set by `lui` / `addiu` for a table and later by `lw D_0035B830` gets no base value, so every store through it may alias every other store (prologue saves, `$gp` floats): output dependences that raise its priority | func_00132480 (reading; why the game's order differs is not found) |
| **An output dependence on a hard register can break a scheduler tie**: in func_00125B68's tail the game's D_0035B848 pointer is in `$a0`, which the delay-slot `daddu $a0, $v0` rewrites; that adds a forward dependence and the source order wins; ours allocates `$v1` and the D_0035B8A0 load goes first (4 forward deps against 3) | func_00125B68 (reading) |

Nothing compiler-steering; no ruling used (3.18's `u8 f[16]` stays in func_001CCB08's scratch draft). Unofficial: every
local name. Unconfirmed: the readings in the table; func_001139C8 and func_00115700 prototypes as the file declares
them; the dbr reading for func_001CCB08 below.

**ER-214's scan** (`C:\rs\wt\er216_runs\scan214.py`, output `scan214.tsv`): unmatched functions whose asm loads an
`INCLUDE_RODATA` symbol with `ld` (direct `%lo` or through an `addiu %lo` base): **346** (`text_00150878` 305,
`text_001000C0` 28, `text_0013DBC0` 5, `text_001343E8` 3, `text_001388E8` 2, `text_0013A410` 2, `text_0013B748` 1).
No ER-188 bulk draft among this card's files is a near miss (compile errors from other causes, or 20+ words with a
size difference), so the lists placed nothing; func_00125B68 was drafted by hand (above). For other owners:
`text_00150878` (ER-212) func_0018C938, 12 words at the right size (passes D_00355BD0 by value twice, copies
D_00355BF0), and func_0019D090 (2.49); `text_001343E8` func_00135378 (D_003546F8, 106 words), `text_0013DBC0`
func_0013E2F0 (D_00354938, 66 words), the rest of ER-201's hits are 3.10 doubles already worked (whether D_003546F8
and D_00354938 are vectors was not checked).

**Parked (scratch in `C:\rs\wt\er216_runs\`):**

| Function | Cause |
|---|---|
| func_00129900 (`text_001000C0`) | 2 words: the sched1 tie above (652 against 655 at step 5, 35 against 33 forward deps); callee declared `s32` or unprototyped: same deps. No plain C found that changes the counts |
| func_00125B68 (`text_001000C0`) | 5 words, right size: the tail's two `$gp` loads (register allocation of D_0035B848's pointer, above); about 390 variant compiles over orders, temporaries and types |
| func_00132480 (`text_001000C0`) | 11 words: sched2 priority from the `$v0` output dependences (above); variants climb with a table-pointer local and 4 restarts, 2,829 compiles |
| func_00125A38 (`text_001000C0`) | 14 words, right size: the game loads D_0035B8A0 into a temporary (`$v0`) and builds the loop pointer from it; ours loads straight into the pointer's register; n in `$a0` (game `$a2`) |
| func_001325E8 (`text_001000C0`) | 28 words, 4 bytes short: PRE's hoist of `b0 & b1` (above); `(b0 & 0x2000) && (b1 & 0x2000)` gives the size but other code (13 words) |
| func_001CCB08 (`text_001CB528`) | 52 words: inner-loop shapes tried (for with `&&` or `break`, `if / else`, locals, index j: 52; `while` + `break` 0x278; `while (k >= m && cmp)` 0x288); the game's `b L; copy` exits and plain `bnez` look like dbr choices from block layout and its liveness scan (Unconfirmed) |

### 2.53 `text_00150878`: a callee's int return in a void caller, cross-jumped tails, 64-bit flags (ER-212 + ER-134 + ER-213, Tue 24 Nov 2026; Confirmed by `make regress`, 8 functions)

Branch `er-212-150878` (worktree `C:\rs\wt\er212`), commits `d832ee1` (ER-212: func_0017BC40, new ruling 3.22),
`ed6c763` (func_001B8CB0, func_001B8DC8, func_001B8FC8, func_001C4E00), `e209b20` (func_0016E3C8), `2f27739`
(func_001C1E38), `01e1fb6` (func_0018C938, DISP-05's relay of ER-216's `.rodata` copy scan). **8 functions, 1,232 bytes.** Scratch (our C only): `C:\rs\wt\er212_runs\` (`k\` func_0017BC40,
`s\` the small ones, `e38\` func_001C1E38, `c0e0\` func_0015C0E0).

| Lesson | Proved by |
|---|---|
| **A loop's register tie after a call can come from the call's return value**: an `int`-returning call sets `$v0` (REG_UNUSED; that local-alloc then counts `$v0` as busy into the next insn is a reading, not checked in a dump: Unconfirmed), so the loop-start temporaries born right after the call take `$v1` and the counter, allocated later by global-alloc, gets `$v0`. A `void` call leaves `$v0` free and swaps the two (2.49's 8 words). func_0017A2E0 is a `void` function defined above in the same file (its own code leaves `0x00200000` in `$v0`), so the caller saw it as returning `int` (undeclared or declared elsewhere): ruling 3.22's cast. **Try this when a register tie sits right after a call to a function the file defines `void`** (2.36 / 2.38 / 3.19 are the cross-file form) | func_0017BC40 |
| **Cross-jumping makes shared tails, so write the copies the game merged**: gcc's jump pass replaces a block that ends like another block with a jump to it, and inverts `if (c) goto A; goto B; A:` around it. func_001C1E38's case 0 jumps into case -2's `x14 == 2` body (`beq` + fall into the else) only when both bodies are the same statements in the same order; its `x1C` paths jump into `default`'s; the `0x4B8` store with the `x10` / `x1C` updates is written in both arms of `v == 2` (only the store's address stays in each arm). The **first case body in the source is the one the compare tree falls into** (case 0 here) | func_001C1E38 |
| **A global struct read through a cast at every use keeps the symbol as the base** (2.45) **and lets gcse keep the `%hi` in a saved register across calls**: the game rebuilds `D_001FEC00` with `addiu $a0, $s3, %lo` after each join; a `char *g` local (0x238 bytes) or byte offsets on the symbol (base `D_001FEC00+0x10`, 147 words) do not. The cast is a `#define` used only by this function (`#undef` after it; `tools/place.py c` drops the `#undef`, add it by hand) | func_001C1E38 |
| **A one-bit test the game makes with `andi` + `sltu`** is `if (x & 0x40) return 1; return 0;`; `return (x & 0x40) != 0;` and `?:` give `srl` + `andi 1` | func_001B8CB0, func_001B8DC8 |
| **A `dsrl` on a loaded byte**: only a 64-bit return type with the byte read into a 64-bit local first (`v = b; return v >> 7;`) keeps the shift in DImode; `return (u64)b >> 7;` is narrowed by combine to `srl`, and 64-bit bitfields load a doubleword. The caller only tests `$v0` against zero | func_001B8FC8 |
| **2.49's `extern const` vector once more**: func_0018C938 copies D_00355BD0 / D_00355BF0 into two stack vectors for func_00158AD8; with plain externs 2 words differ, with both `const` it matches as first written. ER-216's scan (`C:\rs\wt\er216_runs\scan214.tsv`) lists 305 such copy functions in this file; only this one was tried | func_0018C938 |
| m2c's `s32 *` pointer steps (`D_001FEC00 + 0x24`) are element addresses (`&D_001FEC00[9]`); store pairs in the order a `variants` run found | func_001C4E00, func_0016E3C8 |

Rulings used: **3.22** (new) once (func_0017BC40). Unofficial names: `TEC00` and its fields `x0`-`x34`, `b4B4`,
`h4B6`, `w4B8`, the macro `EC00`, locals `p`, `pp`, `v`, `r`, `g`, `i`. Readings (Unconfirmed): func_001B8FC8's `u64`
return, func_001E3360 `s32 (s32, void *, void *)`, func_001C1CA8 / func_001C20B0 returning `s32`, `D_01ADE978` as a
table of 6 record pointers, the record behind `arg0 + 0x20` of func_001B8CB0 / DC8 / FC8 (a pointer at `0x11C` to flags
at `0x1E4`), the state values of func_001C1E38.

**Parked (scratch in `C:\rs\wt\er212_runs\`, game code not in git):**

| Function | Cause |
|---|---|
| func_0015C0E0 (ER-134) | 30 words, same size (`c0e0\t2_os\best.c`; was 31 with ER-176). Two scheduler ties: (1) the two struct copies' `ld`s, the `li 1` / `sw 0xC` and the `(s32)f` store before func_0017D968; (2) after `% 45` the `lui` of D_002488A0 has priority 55 against the div trap's 54 (`.sched2`, `b1_dump\`), so ours puts it between `div` and `beql` and the game does not. Template `t2.c`: `const` on either vector, where `f` dies, `p[1]` for `f`, a temporary for the call, `t % 45 + 45` / `45 + t % 45`, both order blocks (the `% 45` store inside); 5,049 compiles with 8 restarts, plus `t1.c` 3,132 |
| func_0015C020 | 6 words (was 13; `s\c020t_os\best.c`): the `x68 = j` store written after `g` fixes 2.49's `$a1` / `$a2` swap; left: the `0x70` load against the `0x60` store at the top, and `sb x2` / `sw x78` / `sw x68` in the tail (every order of each block, 1,260 + 120) |
| func_0019D090 | 8 words (unchanged; `s\d090t_os\best.c`): the `0.0625f` constant and multiply against the `0x1C` / `0x8` stores around the `div.s`; `t` folded in, `a.v[1]` reuse, `s8` / `u8` byte, word spellings, climb with 4 restarts (3,870 compiles) |
| func_001766F8 | 2 words: sched2 priority tie in the call branch: the `g[2]` store has an output dependence on the `g[0]` store (both may alias after reload), so it outranks the `li 2`; 336 shapes (direct indexing, a pointer, both branch layouts, argument spellings) |
| func_001BF700 | 2 real words (the other 2 are the `%hi` / `%lo` pairing): sched2 at the entry, the `lw 8($a0)` (8 forward dependences) beats the `lui` (3) at equal priority 28; base types, temporaries, climb with 3 restarts |
| func_001BEFD8 | 2 words: `sb 0x21A` falls after the `swc1 0x14` (game: before it); 15,360 combinations of flag-pointer types, a struct, a temporary and the tail order |
| func_00151670 | 4 words (2 real): FP local-alloc tie, `D_0035BF34` and the product take `$f0`, pi `$f1` (game the other way), and the loads follow; `const`, operand orders, temporaries, return shapes, declaration orders (432) |
| ER-162's eight (func_0017D6B8, func_0018B8A8, func_0018C9E8, func_001B34F8, func_001BE9C0, func_001C6F90, func_001C8600, func_001C8758) | Not retried: the round-4 rerun's and ER-188's 3-8 word lists are these, with ER-153's causes (scheduler ties, 2.35) standing; they stay ER-162's |

### 2.54 `text_001CB528` with `-fedge-lcm`: three loops matched as plain C (ER-233 + ER-235, Wed 25 Nov 2026; Confirmed by `make regress`, 3 functions)

Branch `er-233-elcm` (worktree `C:\rs\wt\er233`), commit `17b1f59` (the Makefile line of ruling 3.23 and the three
functions). Scratch (our C only): `C:\rs\wt\er233_runs\` (`s\` drafts, `rcb7\` the rerun, regress logs).

| Lesson | Proved by |
|---|---|
| **A second per-file `-fedge-lcm` line is written like 3.21's**: `$(BUILD)/src/text_001CB528.s: CFLAGS += -fedge-lcm` with a comment naming the ruling. cmpfunc, ordersearch and m2c_bulk pick it up for scratch copies with no flag given (ER-205's `scratch_cflags`): ER-198's and ER-202's drafts compared MATCH at once | func_001CD360, func_001CCB08 |
| **A search loop's `ok = i < 4` flag was only classic PRE's shape**: under 3.11's flag func_001CD068 / func_001CD360 came within 7 / 6 words only with the result of the `for` test kept in a local (2.47); with `-fedge-lcm` the plain `for (i = 0; i < 4; i++, e += 4) { if (*e == 0) { slot = i; break; } } if (i >= 4) return -2;` matches, and the `ok` draft still misses the entry block by 7 words. So ER-198's open question for LuciDin (is the flag contrived?) is moot | func_001CD068, func_001CD360 |
| **The shell sort's inner-loop exits (2.50: game `bnez` + `b L; copy`) were the edge LCM too**: ER-202's draft that parked at 52 words under 3.11 matches as is with the flag; ER-216's reading (dbr choices from block layout, Unconfirmed) was not needed. Two unused locals of the draft (`pa`, `pb`) were dropped; still MATCH | func_001CCB08 |

Plain C; func_001CCB08 keeps ruling 3.18's `u8 f[16]` (filled with zeros, never read; the game makes the `sb`
stores) with the `ruling 3.18` comment. Names `b`, `e`, `p`, `slot`, `n`, `m`, `gap`, `total` and the record
offsets are Unofficial; the callee return types `s32 func_001CE038(s32)` and `s32 func_001D3308(s32)` are read
from the use of `$v0` (Unconfirmed). ER-235's whole-file rerun with the flag (matching_tools 6.26) found no further
MATCH.

**Parked:**

| Function | Cause |
|---|---|
| func_001CC9B0 | 11 words, same size, with or without the flag (`C:\rs\wt\er189_runs\s\func_001CC9B0_best11.c`, 2.46's loop register tie): stays ER-162's |
| the file's other 28 asm functions | ER-237 placed 12 of them by hand (2.58); the rest are listed there |

### 2.55 S3 checked again: the cut still waits; func_00135740 placed (ER-221, Wed 25 Nov 2026; Confirmed by `make regress`, 1 function)

Branch `er-221-cut` (worktree `C:\rs\wt\er221`). **func_00135740 placed** (ER-225's plain m2c MATCH from the rsm6
rerun, as drafted; `func_001301F8` / `func_001CA018` externs and func_001CA048's prototype moved above it): 1 function,
208 bytes. **`text_001343E8` not cut** (LuciDin, Wed 25 Nov 2026, about 02:10 Eastern: "Don't cut yet", the seam has
no evidence). func_00134F70, func_00137A10 and func_00137CE0 stay parked ("needs the file cut").

| Lesson | Proved by |
|---|---|
| **S3's text start is still open after ER-198 matched func_00134BB0.** `.rodata` is pinned at 0x003546E0 (`jtbl_003546E0`), but `tools/seams.py --cuts --cut-set list` (with the five ER-051 seams) passes 0x00134B60, 0x00134BB0, 0x00134DB0 and 0x00134F70 alike; none of the four uses `.rodata` / `.sdata` / `.data` | the four `--cut-starts` runs (`C:\rs\wt\er221_runs\seams_*`) |
| **`.lit4` does not mark file starts here.** gas does not merge equal literals inside a file (0.1f at 0x003592D4, 0x003592D8, 0x003592DC, used by func_00134958, func_00134BB0, func_00134DB0), and the files' `.lit4` runs start only 4-aligned (0x003592C4, 0x00359504, 0x003599D4), so neither a repeat nor an alignment gap can show a seam | `$gp` loads read from `baserom/SLUS_200.15.rom` (`C:\rs\wt\er221_runs\lit4.py`) |
| **The start does not change the bytes**: every candidate puts func_00134F70 and everything after it in a file whose `.rodata` starts 16-aligned; only whether func_00134BB0's C moves differs. So the cut is a labelling ruling, not a matching one | reading of the layout (not built) |

Not verified: no cut was built (by the ruling); the claim that every start builds the same bytes is a reading.

### 2.56 `text_001000C0`: a struct-typed store frees a global load, memset's `void *`, a never-read vector copy; func_0013AA28 to 4 words (ER-223 + ER-229 + ER-222, Wed 25 Nov 2026; Confirmed by `make regress`, 5 functions)

Branch `er-223-regalloc` (worktree `C:\rs\wt\er223`), commits `ec10acb` (func_001037F8, ruling 3.18; ER-225's rc6
plain MATCHes func_0012D3B8, func_00130150 with the file's prototypes) and `4633ae3` (func_00125B68, func_00126190).
**5 functions, 520 bytes**, all in `text_001000C0`. The file's `Vec4` typedef moved to the top so functions before
func_00126F00 can use it (text only, no byte changed). Scratch (our C, best files, gcc dumps):
`C:\rs\wt\er223_runs\` (`b68\`, `a38\`, `f90\`, `aa28\`; game-derived, outside git).

| Lesson | Proved by |
|---|---|
| **A store through a struct type lets a later load of a fixed global scalar ignore it.** The first scheduler's true dependences use `true_dependence (..., rtx_varies_p)`, whose `fixed_scalar_and_varying_struct_p` (`alias.c`) says a `MEM_SCALAR_P` load at a fixed address (`D_0035B8A0`, a plain `extern char *`) cannot alias a `MEM_IN_STRUCT_P` store at a varying address. `((S848 *)D_0035B848)->x4 = r;` is such a store; `*(s32 *)((char *)D_0035B848 + 4) = r;` is neither, so the D_0035B8A0 load that follows it in the source got a forward dependence on the store and won the tie against the D_0035B848 load (3 against 2 forward deps at step 5). With the struct store both loads tie at 2, source order wins, the D_0035B848 pointer dies at the store before `$a0` is set for the next call, and local-alloc gives it `$a0` (5 words to MATCH). It works only for a store followed by a load (a true dependence): anti and output dependences (`write_dependence_p`) and GCSE (`load_killed_in_block_p`) pass `rtx_addr_varies_p` on the address, which is 0 for any address without a MEM inside, so the rule never fires there (2.52's reading holds for those) | func_00125B68 |
| **A library callee's real return type moves the caller's registers** (2.36 / 2.38 again): func_001E9B0C (memset by shape, `asm/nonmatchings/sdk/libc`) ends `jr $ra; daddu $v0, $a0`, so it returns its first argument. Declared `void *` (the file said `void`), the call sets `$v0` and local-alloc gives the two vector copies after it the game's `$v1` / `$v0` (8 words, same size, to MATCH; 5,040 statement orders had not moved it). The file's declaration is changed for every caller (func_0011BB90, its other caller, still matches); not a ruling case: the type is read from the callee's code | func_00126190 |
| **A copy the game keeps between a temporary and a variable that lives across a loop** (`lw $v0, D_0035B8A0; daddu $a1, $v0; addiu $s0, $v0, 0x180`): three passes remove it in turn. GCSE's global copy propagation replaces the variable `b` by the temporary after the loop when the temporary is never set again (a reused temporary, set again in the loop or after it, stops this); with `b = t;` written before `p = t + 0x180;`, **regmove's `optimize_reg_copy_1`** rewrites `p = t + 0x180` to `p = b + 0x180` (t dies at the copy, and local or global alloc then ties t to b); with `p = t + 0x180;` first and `b = t;` after, the copy and the game's three instructions stay. The reused temporary (the call result here) and the order p-then-b give the game's shape (14 to 13 words, 12 with b first) | func_00125A38 (parked, below) |
| **A load the game issues after a computed value but before the store of it** (`lw $v1, 0xE0($s1)` between the max's `mov.s` and the `swc1 0x30`): `m = maxf(...); q = *(char **)(a1 + 0xE0); *(f32 *)(a0 + 0x30) = m;` (2.49's loads-before-stores, placed after the value) | func_0013AA28 case 3 |
| **A value shared by several switch cases is a global pseudo, which local-alloc cannot tie**: func_0013AA28's `v` (the `+0x30 + D_0035BA94` sum, four cases) took the constant's `$f0` in case 2; written per case (the inline `maxf(*(f32 *)(a0 + 0x30) + D_0035BA94, D_0035BA98)` argument, a block-local pseudo) local-alloc ties the sum to the `+0x30` load's `$f2`, as the game does | func_0013AA28 case 2 |

Ruling used: 3.18 for func_001037F8 (`Vec4 v; /* ruling 3.18 */ v = D_003540D0;`, never read; LuciDin, Tue 24 Nov
2026, 15:55). Nothing else compiler-steering. Unofficial: `S848` (the record D_0035B848 points to; only `x4` known),
`RB` (scratch only), every local name. Unconfirmed: func_001E9B0C as memset (by shape; its return of `$a0` is read
from the code); `D_0024889C` as one `s32` word reached through `extern s32 D_0024889C[];` (2.28's `$gp` rule); the
prototypes of func_00115700 and func_001139C8 as written.

**Parked (scratch in `C:\rs\wt\er223_runs\`):**

| Function | Cause |
|---|---|
| func_00125A38 (`text_001000C0`) | 12 words, right size (`a38\best_func_00125A38.c`; `a38\alt13_func_00125A38.c` has the game's head instructions at 13): the head's registers, game `n` `$a2`, `w` (D_0035B848) `$a0`, `b` `$a1`, ours `$a0` / `$a2` / `$a1` or `$a0` / `$a1` / `$a2`: global-alloc takes `n` first (3 refs over 8 insns against 2 over 15 / 17), so it gets the first free `$a0`; the game's choice needs `n` to conflict with `$a0` / `$a1` or rank below `w` and `b`. Tail: the game's `lw $a1, 0xEC($a0)` reads the argument copy, which regmove gives only when the load comes after `a0 = p` in the RTL (an inline `p->xEC` argument), but then it must also come after the D_0035B848 store in the source, and the game has it before (the store sits in the call's delay slot). 120 head orders, 720 with the vector copy, 48 loop forms and types, 72 + 9 structural variants tried |
| func_0013AA28 (`text_0013A410`, ER-222) | 4 words, right size (`aa28\best_func_0013AA28.c`, 9 before; D_00354800's takeover already passes `split.py`): case 1's `li $v0, 2` before `swc1 0x94($s1)` and case 2's `D_0035BA9C` / `+0x54` load order. Case 1 needs the `0x6E($s0)` halfword store to be independent of the `0x94($s1)` float store (the `-fstrict-aliasing` diagnostic gives it; under ruling 3.6 the two stores keep an output dependence). Case 2: reading D_0035BA9C first gives the order but the game's FP registers (`c` `$f2`, `+0x54` `$f0`, `+0x94` `$f1`) need the `+0x94` load ahead of the subtraction in the first scheduler, i.e. independent of the `+0x30` store, which again only type-based aliasing allows; 48 temporaries / orders tried, 2 words left even with the diagnostic. All 10 placed functions of `text_0013A410` match with `-fstrict-aliasing` (diagnostic compile, nothing adopted) |

### 2.57 memset's `void *` in `text_00150878`; six same-size near misses read in the dumps (ER-239 + ER-236, Wed 25 Nov 2026; Confirmed by `make regress`, 3 functions)

Branch `er-239-nearmiss` (worktree `C:\rs\wt\er239`), commit `1002eb5`. **3 functions, 664 bytes**, all in
`text_00150878`. Scratch (our C, gcc dumps; outside git): `C:\rs\wt\er239_runs\` (`m239\`: the void / `void *`
rescore of ER-225's rs6 drafts; `place\`: the placed files; `f288\`, `f1a0\`, `fa90\`, `f6f8\`, `vcopy\`: ER-236).

| Lesson | Proved by |
|---|---|
| **2.56's memset `void *` carries over file by file**: both `extern void func_001E9B0C(void *, s32, s32);` lines of `text_00150878` changed to `void *`; all 9 placed callers unchanged. Rescoring ER-225's same-size rs6 drafts of the file's 20 unmatched callers both ways: 3 move to MATCH (func_00189360 8 words, func_00191E10 10, func_001A5DE0 4), func_00194F58 75 -> 71, func_001A64E8 39 -> 35, func_001A4710 17 -> 16, the other 14 unchanged. The pattern of all three: two `memset(v, 0, 16)` + `v[3] = 1.0f` vectors and two `.rodata` vector copies into one 64-byte frame, written as `Vec4A v[4]` (ruling 3.15's type) | func_00189360, func_00191E10, func_001A5DE0 |
| **A byte flag in a global word array, set through a pointer to the word** (`p = (u8 *)&D_00248880[7]; p[2] \|= 0x10;`) gives the game's `addiu 0x1C` + `lbu 2`; `*((u8 *)D_00248880 + 0x1E)` folds the offset into one `lbu 0x1E` (1 word short) | func_001A5DE0 |
| **Reading a tie at `rank_for_schedule` step 5 (forward dependences) names its cause.** In ER-236's five non-VU0 ties the instruction that issues too early has one or two extra memory dependences that `-fno-strict-aliasing` (ruling 3.6) adds and the game's compiler evidently did not: an anti-dependence (func_0013F288: the `0xE4` load against both float stores, 5 deps against `li 0xA0`'s 3), a true dependence after reload (func_001431A0: `sw $0, 0x2C($s1)` -> `lw 0x44($a0)`, priority 8 against the `a0` copy's 7), output dependences (func_001BFA90: `sw $0, 0($a0)` against the two `sh` through `D_001FF390`, 4 deps against `addiu`'s 3; func_001766F8: 2.53). No plain-C form removes them: for anti and output dependences 2.56's `fixed_scalar_and_varying_struct_p` never fires, and a pointer-to-`const` read does not help either, because `expr.c` marks an `INDIRECT_REF` unchanging only when it is also `TREE_STATIC` (`RTX_UNCHANGING_P (temp) = TREE_READONLY (exp) & TREE_STATIC (exp)`), so `write_dependence_p`'s unchanging-read exit is closed to pointer reads | parked, below |
| **func_001C9B18 / func_001C9B28 are libvu0's register-fixed vector copy** (`lq $6, 0($a1); jr $ra; sq $6, 0($a0)`, the whole file being VU0 inline-asm routines): every plain-C copy (`s128`, a vector struct, a temporary, extra parameters, a returned pointer; 8 forms) uses `$v0`; a diagnostic `__asm__ __volatile__("lq $6, 0x0(%1)\n\tsq $6, 0x0(%0)" : : "r"(a0), "r"(a1) : "$6")` body is a byte MATCH (scratch only). Ruling 3.3 allows inline asm only for VU0 macro / MMI instructions C cannot express, and `lq` / `sq` can be written in C, so placing them needs a ruling | parked, below |

Rulings used: 3.15 (`Vec4A`, the file's typedef) for all three; 3.18 for func_00189360 and func_00191E10 (their four
vectors are filled and never read; the game makes the stores). Unofficial: `v`, `p`. Unconfirmed: func_001E9B0C as
memset (by shape); the three functions' parameter types as m2c read them; `D_001FFB02` as an `s16` array; the
vectors as 4 floats each.

**Parked (diagnostics only, nothing adopted; scratch in `C:\rs\wt\er239_runs\`):**

| Function | Cause |
|---|---|
| func_0013F288 (`text_0013DBC0`) | 2 words (`li 0xA0` / `lw 0xE4` swapped at the top): sched2 step 5, the `0xE4` load has anti-dependences on the two float stores (5 forward deps against 3); MATCH only under the `-fstrict-aliasing` diagnostic (ER-165). 48 spellings (record type, index form, the pointer chain) and 144 orders with the vector reads first (worse) tried |
| func_001431A0 (`text_0013DBC0`) | 2 words (`sw $0, 0x2C($s1)` before the `a0` copy): sched2 gives the store a true dependence to `lw 0x44($a0)` (different base registers after reload), priority 8 against 7; MATCH only under the `-fstrict-aliasing` diagnostic with `x44` read as a pointer (ER-165). Needs func_00131000 declared `s32` (its definition's type; the file says `void`) even to reach 2 words (7 otherwise); 12 tail spellings (struct store, read ahead, `u32`) tried |
| func_001BFA90 (`text_00150878`) | 2 words (`sw $0, 0($a0)` before `addiu %lo(D_001FF390)`): sched2 step 5, output dependences of the word store on the two halfword stores (4 against 3); a MATCH under the `-fstrict-aliasing` diagnostic (new evidence for ER-106). 384 combinations (base-pointer type, set before or after the store, the halfword read ahead) tried |
| func_001766F8 (`text_00150878`) | 2 words: 2.53's cause stands (output dependence of `g[2]` on `g[0]`, both `s32`); not moved by `-fstrict-aliasing`, `-fargument-noalias` or `-fargument-noalias-global` (diagnostics); 32 struct-global spellings worse. Left to ER-162's tie study |
| func_001C9B18, func_001C9B28 (`text_001C9B18`) | 2 words each: the game's `$a2` temporary is libvu0's inline asm (`"$6"` clobber); diagnostic inline asm matches; needs a ruling beyond 3.3 |

### 2.58 `text_001CB528` by hand under `-fedge-lcm`: countdown loops, packet writers, a varargs call (ER-237, Wed 25 Nov 2026; Confirmed by `make regress`, 12 functions)

Branch `er-237-cb528` (worktree `C:\rs\wt\er237`), commit `9cf0ba2`: **12 functions, 3,456 bytes**, all plain C
under ruling 3.23's per-file flag. ER-235's three same-size near misses (func_001CD4C8, func_001CD620, func_001CDEA0)
and nine of its 13 drafts that did not compile (func_001CB750, func_001CBBC0, func_001CBD00, func_001CC0C8,
func_001CC6A0, func_001CD6B8, func_001CD8D8, func_001CDB60, func_001CDC08). Scratch (our C only):
`C:\rs\wt\er237_runs\` (`s\` the near misses, `nc\` the drafts and hand versions, `best\` the parked bests).

| Lesson | Proved by |
|---|---|
| **The 13 "no compile" drafts were m2c's own local types, not the file's declarations**: a `void *` local dereferenced bare (`*var_16`, "void value not ignored") or an `s32` local used as a pointer (`*temp_9`, "invalid type argument"), plus one `saved_reg_s1` (a varargs function, below). A cast at the line compiles them, but the drafts then score far off (wrong record strides, m2c's two stores at offset 0 for `*w++`); every match came from a hand rewrite | all 13 |
| **A `li N; ...; bgezl` countdown is gcc reversing an up-counting `for` whose index the body never uses.** Written `for (i = 15; i >= 0; i--)` the hoisted loop constant (`li 1`, `li -1`) lands after the counter's `li` (2 words); written `for (i = 0; i < 16; i++)` loop reversal emits the counter after the hoisted constants, as the game | func_001CBBC0, func_001CBD00 |
| **The slot search with the game's kept `slti` flag (`bnez $t5` after the loop) is still the plain `for ... break; if (i >= N) return -2;`** under the flag (2.54 again, 24-byte and 32-byte records) | func_001CDEA0, func_001CBE90 (head), func_001CC0C8, func_001CC6A0, func_001CC348 (head) |
| **Two early exits written apart give the game's shared `b; li -1` block**: `if (x4D6 == 0) return -1; if (arg0 >= 5) return -1;` matches, the `||` form misses by 10 words | func_001CD4C8, func_001CD620 |
| **The packet writers into the uncached buffer** (`q = (s32 *)(*(s32 *)(b + 0x4CC) \| 0x20000000)`, length word first): the write pointer is `(u8 *)((s32)(&((char *)q)[*q + 4]) \| 0x20000000)` (`(s32)q + *q + 4` and `(char *)q + *q + 4` reassociate to `q + 4` first), then `*w++ = ...` per byte; the record read for the second byte before the `0xFF` store; the last two bytes `w[0] = a; w[1] = b;` give the game's `sb 1; sb 0`. splat marks the `addiu $a0, $a0, 1` after the first byte as `%lo(D_20000001)`: our plain `1` assembles to the same word and func_check passes | func_001CDB60, func_001CD8D8, func_001CD6B8 |
| **A field the game reads before a store in source order needs its own local**: `a = b->x4CC; D_01B73E78[1] = b->x4C4; D_01B73E78[0] = a;` (the plain order is 10 words off) | func_001CDC08 |
| **The `0x4C0` allocation block** (`if (v == 0) { v = b->x4C0; p->xC = v; } if (v >= b->x4C0) b->x4C0 = v + p->x14;`): the game's then-arm `lw; daddu v; b; sw` needs a temporary (`u32 t = ...; p->xC = t; v = t;`); in func_001CC6A0, where the game loads D_0035C554 on each path and the then-arm skips the merge's load, it matched only with `b = D_0035C554;` in both arms of an `if / else` (Unconfirmed reading: the original may have had another shape; it is live code, no ruling form) | func_001CC0C8, func_001CC6A0 |
| **A reused local for a second allocation result costs registers**: func_001CC0C8 matched only with the second `func_001D3308` result in its own variable | func_001CC0C8 |
| **func_001CB808 is varargs** (`s32 func_001CB808(s32 mode, ...)`: `sd $a1-$t3` into the va area, the command read with `va_arg`, eight words copied into the send buffer D_01B73840, then func_001D23A8 with send / receive sizes 0xA0 / 0xA0 or 0x40 / 0x10). With the toolchain's own `stdarg.h` (scratch `-I` only) the head and copy loop match; see the parked row | func_001CB808 (scratch) |

Names (`p`, `b`, `e`, `q`, `w`, `slot`, `chunk`, `size`, `Rec` in scratch) and record offsets are Unofficial; callee
types (`s32 func_001CB918(s32, s32, u32)`, `s32 func_001CBA08(void)`, `s32 func_001CC9B0(u32)`, `s32 func_001CD468(s32)`,
`void func_001D3378(s32)`, `s32 func_001D0520(s32 *, s32)`, `s32 func_001D0500(s32)`) are read from their use
(Unconfirmed); func_001D0520 / func_001D0500 as a DMA send and its status poll, func_001D3308 / func_001D3378 as an
allocator and its free, are readings by shape (Unconfirmed). A declarations block now heads the file (three later
duplicates removed); every placed function of the file still matches (30 / 30).

**Parked (best files in `C:\rs\wt\er237_runs\best\`):**

| Function | Cause |
|---|---|
| func_001CBE90 | 8 bytes short, 82 words (`hbe90_O1.c`): the `0x4C0` block's then-arm reuse of D_0035C554 (func_001CC6A0's both-arms form makes it 4 bytes long and drops the kept `0x1FFFFF` register), the prologue's store order; 20 variants |
| func_001CC348 | same size, 181 words but 205 / 213 instructions line up register-blind (`hc348c.c`): the rounding loop's copy of `arg4`, the `0x4C0` block, the tail order of the chunk loop's three updates; about 12 variants |
| func_001CD9C8 | 16 words, same instructions (`hd9c8c.c`): one register rotation (game D_0035C554 `$t1`, `arg0` `$t2`, the record pointer `$t0`; ours `$t0` / `$t1` / `$t2`); 120 declaration orders, 5 address forms |
| func_001CB808 | 4 bytes short with `stdarg.h` (`hb808_v3.c`): the game computes `mode == 0` after the `0x80000` test (from a copy of `$a0`), ours at the top; 6 forms. Placing it also needs `stdarg.h` on the build's include path (`include/` holds none): a dispatcher / LuciDin decision |
| func_001CDFD0 and the 15 size-off drafts | not tried in this pass (ER-235's table, matching_tools 6.26) |

(ER-246 / ER-247 placed func_001CBE90, func_001CD9C8, func_001CDFD0 and eight of the size-off drafts; the rows
above are brought up to date in 2.59.)

### 2.59 `text_001CB528`: copies merged after allocation, reused locals, a constant in a local (ER-246 + ER-247, Wed 25 Nov 2026; Confirmed by `make regress`, 11 functions)

Branch `er-246-cb528-rest` (worktree `C:\rs\wt\er246`), commits `e6658ed` (ER-246), `000b9a8` and `08b4663`
(ER-247): **11 functions, 2,372 bytes**, all plain C under ruling 3.23's per-file flag. ER-246: func_001CD9C8,
func_001CBE90 (ER-237's parked close ones). ER-247: func_001CBE48, func_001CC8B0, func_001CCAB0, func_001CD1D0,
func_001CD468, func_001CDCE0, func_001CDF78, func_001CDFD0 (ER-235's M2C_ERROR draft), func_001CE038. Scratch (our C
only): `C:\rs\wt\er246_runs\` (`tools\var.py` the variant runner with a per-compile timeout, `tools\put.py` the
placer, `d9c8\`, `be90\`, `c348\`, `e247\` the tries, `best\` the parked bests). Every C function of the file still
matches (41 / 41); 8 asm functions are left in it.

| Lesson | Proved by |
|---|---|
| **Code the game shares between paths may be written out in each path: gcc's post-reload cross-jumping merges the copies, but register allocation has already counted every copy's references.** A pseudo's allocation priority is `floor_log2(refs) * refs / live_length` (the `.greg` dump lists it); written once, func_001CD9C8's record pointer (6 refs) lost to the global's pointer and the registers rotated; with switch cases 0 and 1 written out in full (no shared-tail `goto`) it has 8 and the three registers fall as in the game. func_001CBE90's `slot` lost `$s3` to `arg2` (2·7/202 against 2·4/84); writing any one failure exit as its own `{ func_001CC9B0(slot); return -1; }` (all 63 non-empty subsets of the six `goto fail;` sites were tried) gives it the game's register | func_001CD9C8, func_001CBE90 |
| **A callee-saved register holding several values means one reused local.** func_001CC348 keeps the slot loop's index in `$s0`, where it later holds the DMA id: written `i = func_001D0520(...)` (no separate `id`) the index crosses calls and the prologue, the argument copies and most registers match (181 -> 54 words). func_001CBE90 keeps the second `func_001CE038` size in the first one's `$s1`: `n = func_001CE038(arg2)` | func_001CC348 (scratch), func_001CBE90 |
| **The `0x4C0` block, game reloading `p->xC` only after the `0x4C0` store**: the source reads `p->xC` from memory in the second test (`if (p->xC == 0) p->xC = b->x4C0; n = p->x14; if (p->xC >= b->x4C0) b->x4C0 = p->xC + n; a = p->xC;`); gcse's PRE then reloads it on the store path only (17 -> 9 words in func_001CC348). Where the game loads D_0035C554 on both paths and keeps `0x1FFFFF` in `$s2` across calls (func_001CBE90), func_001CC6A0's if / else form gives the loads, but cse no longer follows the if / else to reuse the constant: with the limit in a local (`lim = 0x1FFFFF;` just before its first use; Unconfirmed reading, live code) it matches. Declaring `extern void *const D_0035C554` also brought func_001CBE90 to 12 words, but func_001CB528 in this file writes the global, so that form was dropped | func_001CBE90, func_001CC348 (scratch) |
| **func_001D3378 returns a value** (`$v0` set on every path of its asm; `text_00150878` declares it `s32`): the file's `void` reading is corrected at the top. With `s32` the register after its call in func_001CC348 matches; func_001CCAB0 / func_001CD468 test it | func_001CCAB0, func_001CD468, func_001CC348 (scratch) |
| **A struct copy of the 24-byte `+0x440` record is the game's `ldl` / `ldr` / `sdl` / `sdr` pairs** (`Rec24`, `s32 w[6]`, Unofficial); the source pointer in a local (`s = (Rec24 *)(b + arg0 * 0x18 + 0x440); *dst = *s;`) gives the game's `addu D, index` order, an inline source expression the reverse | func_001CDFD0 |
| **The failure block inside the last test** (`if (call(...) != 0) { fail: ...; return -1; } func_001D03E0(0); return slot;`) gives the game's block order; the success path first puts the fail block after it | func_001CD1D0 |
| **A packet's twin store order follows the scheduler, not the source**: func_001CD468's `e[0] = 0; e[1] = 0;` comes out as the game's `sw 4; sw 0` | func_001CD468 |

Names (`b`, `p`, `e`, `n`, `m`, `w`, `lim`, `slot`, `fd`, `Rec24`) and record offsets are Unofficial; callee types
(`s32 func_001D2BB0(s32, s32)`, `s32 func_001D2DC0(s32, s32, s32)`, `void func_001D2D08(s32)` as `text_00150878`
has it) are read from their use (Unconfirmed); func_001CE038 as open / seek-to-end / close of a file (the size rounded
up to 64) is a reading by shape (Unconfirmed).

**Parked (best files in `C:\rs\wt\er246_runs\best\`):**

| Function | Cause |
|---|---|
| func_001CC348 | same size, 7 words (`c348_7w.c`; was 181): with the lessons above only `b` (D_0035C554) and `n` (`p->x14`) swap `$a0` / `$v1`; `b`'s priority (2·6/20) beats `n`'s (1·3/11) and no reused local, declaration order or form tried moved it; about 60 variants |
| func_001CB918 | same size, 11 words (`b918_11w.c`): the `D_01B73E30[3]` rounding loop needs gcc's one-`nop` short-loop pad and a fresh base register at once; a base-pointer local gives the pad (12 words) but reuses the early base and swaps `andi` / `sw`; plus the `0x4000` arm's `lui` / `lw` order; about 40 variants, a shared `static inline` helper with func_001CBA08 tried too |
| func_001CBA08 | 4 bytes short, 39 words (`ba08_inline_39w.c`, `ba08_45w.c`): func_001CB918's tail (the same loop) |
| func_001CCE58 | same size, 6 words (`ce58_6w.c`): the `0x4D6` load's temporary takes `$v1` (game `$a0`, so `$v1` is busy there in the game) and the prologue's store order follows; the loop is `i = 4; while (--i != -1)`, the base a local; 12 head forms |
| func_001CCF60 | same size, 10 words (`cf60_10w.c`): func_001CCE58's twin (flag 1), the same temporary (game `$a1`) |
| func_001CB528 | same size, 55 words (`b528_55w.c`): the init (retry loop, a busy wait, four table clears); the loop counters and pointers fall in other registers (game counter `$a0`, pointer `$v0`) and the game does not reload D_0035C554 between the `0x200` and `0x240` clears; 5 forms |
| func_001CB808 | varargs, waits on ER-245 / ER-199 (`stdarg.h`); not tried |
| func_001CC9B0 | ER-162's; not tried |

(ER-249 placed func_001CC9B0 and brought func_001CB528 to 2 words; see 2.62.)

### 2.60 Three memset callers by hand; the struct-typed store scan (ER-244 + ER-240, Wed 25 Nov 2026; Confirmed by `make regress`, 4 functions)

Branch `er-244-structscan` (worktree `C:\rs\wt\er244`), commits `1552e48` (ER-244: func_00194F58, func_001A4710,
func_001A64E8 in `text_00150878`) and `6e2e030` (ER-240: func_00125790 in `text_001000C0`). **4 functions, 988
bytes** (476 + 160 + 264 + 88). Scratch (our C, templates, logs; outside git): `C:\rs\wt\er244_runs\` (`f58\`,
`a4710\`, `a64e8\`, `place\` the placed files; `s240\` the ER-240 scan: `in\` the list's best drafts, `diff\` their
scores, `st\` the struct-store templates and logs, `mkst.py` the template maker, `f790\`, `f4790\`, `f5ea0\`).

| Lesson | Proved by |
|---|---|
| **ER-239's three closer drafts were store orders and two spellings**, each found by `ordersearch.py perm` over the store block once the frame was `Vec4A v[N]` (ruling 3.15's type) and the copies `v[i] = D_...` (`extern const Vec4A`) | func_001A4710 (2 words to MATCH; 40 of 40,320 orders match, the placed one swaps only `[1]` / `[7]`), func_00194F58, func_001A64E8 |
| **A function pointer the game loads with `lui` / `lw %lo` is not a `$gp` scalar**: `extern void (*D_0034BFA0)(s8 *)` puts it in `.sdata` (`-G8`), so the load is `$gp`-relative and a word short; `extern void (*D_0034BFA0[])(s8 *)` and `D_0034BFA0[0](arg0)` give the absolute pair (every use in the asm reads offset 0: a table of handlers is a reading, Unconfirmed). With the compare written `*(f32 *)(arg0 + 0x54) > v[1].v[1]` (the game loads `0x54` first) the draft matches | func_00194F58 (2 words to MATCH) |
| **An angle wrap whose game code subtracts in every arm** (`sub.s` by `2pi`, by `0` from `mtc1 $zero`, and by `-2pi`, the last two sharing the cross-jumped tail and a `bc1fl` slot) is `if (pi < a) a = a - 2pi; else if (a < -pi) a = a - -2pi; else a = a - 0.0f;`. A `d` variable (m2c's form, every branch shape, `?:`) keeps `d = 2pi` alive across the compare, so it takes `$f2` and the shape and size differ (35-40 words, 108 spellings); per-arm constants die at once in `$f0`. `a - 0.0f` and `a - -2pi` are the game's own instructions, not steering (gcc 2.x folds neither for floats); flagged as a reading for LuciDin | func_001A64E8 |
| **Float zero stored with `mtc1 $zero` + `swc1`** (not `sw $zero`) comes from an `f32` local set to `0.0f` and stored twice (`z = 0.0f; v.x = z; v.z = z;`); the constant stored directly gives `sw $zero` | func_001A64E8 |
| **2.56's struct-typed store again**: func_00125790 is func_00125B68's two-call shape (`r = func_001139C8(((S848 *)D_0035B848)->x4, D_0035B8A0 + 0x35100); ((S848 *)D_0035B848)->x4 = r; ...`), 5 words to MATCH at the first try. The `S848` typedef moved up above it (text only) | func_00125790 |
| **The scan found no other list function of this shape.** The rule needs a store through a varying address *followed in the source* by a load of a fixed-address scalar global that the game issues earlier. In the list's best drafts the differing words are store / ALU / register ties, loads of record fields or arrays (array elements are `MEM_IN_STRUCT`, so a fixed array load is not "scalar"), global stores (output / anti dependences, 2.56: never this rule), or the stores are struct-typed already. 13 drafts with cast-pointer stores were rerun with every such store switchable to an anonymous struct field (`s240\mkst.py`, `variants --search auto`): none moved | the table below |
| **func_00125EA0** (same family, `text_001000C0`, not on the lists): struct stores plus a read-ahead local reach 3 words (`s240\f5ea0\t_os\best.c`; a `char buf[0x80]` for the frame, ruling 3.13, scratch only); the game's `lw $a1, 0x134($a0)` reads the argument copy, 2.56's func_00125A38 tail cause | parked |

Rulings used: 3.15 (`Vec4A`) in all three ER-244 functions; nothing compiler-steering. Unofficial: `v`, `p`, `q`, `a`,
`z`, `r`, `S848` (2.56's). Unconfirmed: func_001E9B0C as memset (by shape); D_0034BFA0 as a handler table;
func_001A1880, func_001A2528 `(void *, s32, f32)`, func_001A1B90, func_001A1E10, func_001A2000, func_001A21B8 as
`void` (`void *` argument) from their use; the parameter types m2c read; the per-arm subtraction as the original
spelling (the `d` form is equivalent C that does not match).

**ER-240 list, each tried** (best drafts copied to `s240\in\`; "struct" = every cast store switchable, `s240\st\`):

| Function | File | Tried | Result |
|---|---|---|---|
| func_00125790 | `text_001000C0` | struct store | **placed** |
| func_00125A38 | `text_001000C0` | not applicable | stores already `RB` / `S848`; 12 words, 2.56's register cause stands |
| func_00126338 | `text_001000C0` | not applicable | the load's stores are fixed-address globals (anti dependence): 2.50's `const` judgement stands |
| func_00129900 | `text_001000C0` | not applicable | no global scalar load after a cast store; 2.52's sched1 tie |
| func_00132480 | `text_001000C0` | struct (3 stores) | 11 words, unchanged (the stores follow the D_0035B830 load) |
| func_001325E8 | `text_001000C0` | struct (12 stores, 4,096) | 28 words, unchanged |
| func_00134790 | `text_001343E8` | struct (2 stores) | unchanged by the struct; reading the `0x100` test from D_0035B830 and the `0x200` test from `k` gives the right size at 42 words (was 4 bytes short): a lead, not a match (`s240\f4790\t_os\best.c`) |
| func_0013D088 | `text_0013C510` | struct (14 stores, 16,384) | 2 words, unchanged (an FP register choice) |
| func_0013EE58 | `text_0013DBC0` | not applicable | an `addiu` / store tie, no global load |
| func_0013F288 | `text_0013DBC0` | check (2.57) + struct | 2 words, unchanged: an anti dependence (2.57) |
| func_0013F748 | `text_0013DBC0` | struct (16 stores, climb) | 8 words, unchanged |
| func_00140250 | `text_0013DBC0` | not applicable | 186 words, size off; no store form to try |
| func_001418B8 | `text_0013DBC0` | not applicable | raw m2c draft only |
| func_001431A0 | `text_0013DBC0` | check (2.57) + struct | 2 words, unchanged: the store-to-field-load dependence is after reload (2.57) |
| func_0013FF70, func_00137CE0 | `text_0013DBC0`, `text_001343E8` | not applicable | ee-as hazard nops (2.50); MATCH under cmpfunc, blocked only by the file cut |
| func_00151670, func_0015C020, func_0015C0E0, func_0019D090 | `text_00150878` | struct where cast stores exist (`C020` 7, `C0E0` 16) | unchanged (6, 30 words); `51670` FP alloc and `D090` global stores: not applicable |
| func_001766F8, func_001BFA90 | `text_00150878` | check (2.57); struct for `BFA90` | unchanged: output dependences |
| func_0017D6B8, func_0018B8A8, func_0018C9E8, func_001B34F8, func_001BE9C0, func_001C6F90, func_001C8600, func_001C8758 | `text_00150878` | not applicable | struct-typed stores already, or the moved word is a global store or an ALU word; `18B8A8` loads array elements (not scalar) |
| func_001BB2C8, func_001BEFD8, func_001BF700 | `text_00150878` | struct (1, 7, 7 stores) | unchanged (2, 2, 4 words) |
| func_001C9B18, func_001C9B28 | `text_001C9B18` | not applicable | libvu0's `lq` / `sq` copy (2.57's ruling question) |
| func_001CC9B0 | `text_001CB528` | **skipped** | another card owns the file |
| func_00142118, func_001C4838, func_001CCB08, func_00125B68 | | not applicable | already placed |

### 2.61 A flag word copied into a 64-bit local; func_0013EE58 needs type-based aliasing (ER-251, Thu 26 Nov 2026; Confirmed by `make regress`, 1 function)

Branch `er-251-pair` (worktree `C:\rs\wt\er251`), commit `41c0ae0` (func_00134790 in `text_001343E8`). **1 function,
296 bytes.** Scratch (our C, templates, logs; outside git): `C:\rs\wt\er251_runs\` (`f4790\` the variants runs and
`final.c`, the placed C; `fee58\` func_0013EE58's template, dump and `strict_file.txt`; `strict_list.txt` ER-240's
list under `-fstrict-aliasing`; `strict_all\` every placed function under it).

| Lesson | Proved by |
|---|---|
| **A copy the game keeps in a second register can be a wider local.** The game loads `D_0035B830` once into `$a2`, copies it (`daddu $v1, $a2, $zero`) and tests the copy seven times, the first register once (`0x100`), and loads the global again for `0x200` and later. gcc propagates an `s32` copy of an `s32` away (every spelling of two `s32` locals, `u32`, `u16`); `s32 m = D_0035B830; s64 k = m;` keeps it, with the tests on `k`, the `0x100` test on `m` and the `0x200` one on the global. Found by `ordersearch.py variants` (32 combinations, 2 MATCH: the first test on `k` or on `m`). The 64-bit type is a reading (Unconfirmed: a `long` in the original source); nothing steers. ER-244's "right size" lead (`0x100` from the global, `0x200` from `k`) was a coincidence of where the one reload falls. func_0012D318 takes two arguments (its definition), so the game's `$a2` is only where the load landed | func_00134790 (MATCH) |
| **func_0013EE58's tie is a memory dependence that `-fno-strict-aliasing` adds.** In case 0 the `sh` of `0x6E + 1` (an `s16`) gets a true dependence on the next float load through `arg1 + 0x90` (`.sched2`: insn 32 -> 35), so the increment's `addiu` has priority 11 against the pointer's 9 and issues first; the game issues the pointer first, which needs no such dependence. MATCH with `-fstrict-aliasing` (diagnostic `--cflags`), not with `-fargument-noalias` (94 words). No plain C under ruling 3.6 separates an `s16` store through `arg0` from `f32` loads through `arg1` (8.2's steps; 2.57's pointer-to-`const` note) | parked |
| **`-fstrict-aliasing` as a diagnostic over the whole game** (`cmpfunc.py` per `src/` file with `--cflags=-fstrict-aliasing`, relocations masked, not a build): of the 1,371 C definitions in `src/` (this branch) 1,367 still match; 4 differ: func_0012DB88 (`text_001000C0`, 10 words), func_00140A20 (`text_0013DBC0`, 11), func_00192EE8 and func_00193440 (`text_00150878`, 15 each). **func_0013DBC0, ruling 3.6's evidence, matches either way now.** Of ER-240's 30 drafts (`C:\rs\wt\er244_runs\s240\in\`), 13 parked ones MATCH with the flag: func_00129900, func_00132480, func_0013EE58, func_0013F288, func_001431A0, func_0017D6B8, func_0018B8A8, func_0018C9E8, func_001BB2C8, func_001BE9C0, func_001BEFD8, func_001BF700, func_001BFA90; func_00140250 goes from 186 words (size off) to 1, func_001325E8 28 -> 18, func_0013F748 8 -> 5, func_0019D090 8 -> 3; func_0015C020 6 -> 28 and func_0015C0E0 30 -> 39 get worse. Reading (Unconfirmed): the game's compiler used type-based aliasing (this gcc's `-O2` default) and the 4 functions above have another spelling (a `char` access aliases everything). **A ruling question for LuciDin**; nothing adopted, no flag changed | `strict_all\*.txt`, `strict_list.txt` |

Rulings used: none. Unconfirmed: the `s64` copy as the original type; func_0013EE58's cause (read from the dumps and
the flag diagnostic). Unofficial: `k`, `m`, `d`, `v`, `p`. Not verified: the strict-aliasing counts come from
masked per-function compares, not a whole-ELF build (no `make regress` with the flag was run), and ER-240's drafts
are the 25 Nov copies (other cards may have newer ones).

### 2.62 `text_001CB528`: edge-LCM hoists a base past a loop; one local per section base (ER-249, Thu 26 Nov 2026; Confirmed by `make regress`, 1 function)

Branch `er-249-cb528-init` (worktree `C:\rs\wt\er249`), commit `d66ba31`: **func_001CC9B0 placed** (1 function, 252
bytes; ER-189's 11-word loop register tie, 2.46), plain C under ruling 3.23's per-file flag. func_001CB528 (the module
init) went from 55 words to **2 words, same size**, and is parked. Scratch (our C only): `C:\rs\wt\er249_runs\`
(`tools\var.py` the variant runner with a per-compile timeout, `b528\` and `c9b0\` the tries with their RTL dumps,
`best\` the bests). Every C function of the file still matches (42 / 42); 7 asm functions are left in it.

| Lesson | Proved by |
|---|---|
| **Under `-fedge-lcm`, gcse's PRE hoists a loop-invariant `base + const` written after a single-block loop to before that loop** (the `.gcse` dump: `PRE: redundant insn ... (expression 13)`, the new insn in the loop's preheader). The game computes the `0x240` table base right after the `0x200` loop, so in the source that base was not an expression at gcse time: it came from loop.c's strength reduction (a giv's initial value, placed after gcse). An offset local stepped in the loop (`p = c + j + 0x240; ... j += 4;`) beside the down counter gives the game's code; an index the counter itself drives is reversed (`bgez`, below). Unconfirmed reading of the original shape | func_001CB528 (scratch) |
| **The game's `li N; li -1; ... addiu -1; bne $i, $(-1)` counters are written counting down to -1** (`for (i = N - 1; i != -1; i--)`; `i = N; while (i--)` gives the same code). An up-counting `for (i = 0; i < N; i++)` whose index is used is reversed by loop.c into `bgez` (2.58's countdown), and `i != N` is not reversed at all (`bne` against N, counting up). func_001CC9B0's loop is the reversed kind: `for (i = 0; i < 0x10; i++)` gives its `bgez` | func_001CB528 (scratch), func_001CC9B0 |
| **One local per section base, as the game's registers show**: a pointer local reused across sections is one pseudo, so it conflicts with everything live in any of them. func_001CC9B0's late `D_0035C554` base, written in the early base's local, conflicted with `arg0` (`$a0`) and took `$a1`; in its own local `c` it gets the game's `$a0` and the counter `$a1`. func_001CB528's three bases (after the first call, after the third call, for the `0x200` / `0x240` clears) in three locals: 37 -> 8 words | func_001CC9B0, func_001CB528 (scratch) |
| **global.c's first pass skips a hard register that a conflicting allocno prefers** (`regs_someone_prefers`; the `.greg` dump's `;; N preferences: R`): loop 4's `-1` took `$a1` because the `D_0035C554` load temporary beside it preferred `$v1`. `p = D_0035C554; p += 0x440;` (the load into the pointer itself) gives the game's `$v1` | func_001CB528 (scratch) |
| **A chained store `x4BC = x4C0 = 0x5010` gives the game's store order** (`sw 0x4BC; ...; sh 0x4D4; sw 0x4C0`); two statements in any of the 24 orders do not | func_001CB528 (scratch) |
| **The compare's operand order sets the load order**: `if (*(u32 *)(q + 0x4C0) <= *(u32 *)(p + 0xC))` loads `+0x4C0` first, as the game; `p->xC >= q->x4C0` the reverse. The read through a second pointer `q = c` (the store goes through `c`) is needed: with one pointer the function is 8 bytes short | func_001CC9B0 |

Plain C, no compiler-steering construct, no ruling used. Names (`a`, `b`, `c`, `p`, `q`, `i`, `j`, `t`, `r`, `Sys`
in scratch) and record offsets are Unofficial; func_001CB528's `j` offset local and `while (n--)`-style counters are
readings (Unconfirmed); func_001D21F8 `s32 (s32 *, s32, s32)` is read from its use (Unconfirmed).

**Parked (best files in `C:\rs\wt\er249_runs\best\`):**

| Function | Cause |
|---|---|
| func_001CB528 | same size, 2 words (`b528_2w.c`): the game issues `li $a1, 0x5010` before `addiu $a0, $s1, %lo(D_01B73440)`, ours the reverse. Sched1 and sched2 rank the address higher because its store (`0x4CC`) heads the may-alias chain `0x4CC` store -> `D_01B73440[0]` store -> the later `b`-relative stores. Tried: the 72 orders the chain allows; the constant in a local (cse rematerializes it at its use); struct-typed `b` stores with a scalar-flagged `*(s32 *)D_01B73440` (alias.c's fixed-scalar / varying-struct rule frees the chain, but the stores then follow insn order: 36 placements, always 2 words, the D store or the `li` out of place); `extern s32 D_01B73440` as a scalar (it goes `$gp`-relative, 0x21C bytes: the game's object is an array or larger than 8 bytes); the clear written through the stored field. `-fno-schedule-insns2` (scratch only) leaves the same order. A dependency the original had and we lack; not found |

### 2.63 `text_00150878` under type-based aliasing (ruling 3.24); the scheduler tie-break order checked with a scratch cc1 (ER-162, Thu 26 Nov 2026; Confirmed by `make regress`, 15 functions)

Branch `er-162-ties` (worktree `C:\rs\wt\er162`), commits `9f1ee7d` (ruling 3.24's Makefile line, 7 functions),
`558c442` (6), `5f4c34b` (1), `605c042` (1). **15 functions, 3,648 bytes**, all in `text_00150878`; every C function of
the file matches (583). Scratch (our C, dumps, logs; outside git): `C:\rs\wt\er162_runs\` (`d\` the 17 starting drafts, `r2\`
the reruns, `place\` / `place2\` the placed C, `rs6\` ER-225's drafts rescored, `gccx\` the scratch cc1).

| Lesson | Proved by |
|---|---|
| **`text_00150878` was compiled with type-based aliasing** (ruling 3.24): with `-fstrict-aliasing` on this file 7 of ER-162's parked functions match as drafted, four of them in plain offset order (the climbed orders were only needed without the flag), and all 568 functions placed before still match once func_00192EE8 / func_00193440 write their two zero stores as floats (`0.0f`: the record is four floats; matches either way). Same evidence as ER-251's whole-game diagnostic (2.61) | func_0017D6B8, func_0018B8A8, func_0018C9E8, func_001BB2C8 (ER-133), func_001BE9C0, func_001BEFD8, func_001BF700 |
| **Under the flag a field's type decides a tie.** A pointer and an `int` are in different alias sets, so a pointer store no longer has an output dependence on an `int` store (func_001766F8: `x8` / `arg1` as `void *`, 2 words to MATCH; the 336 shapes of 2.53 were all `s32`), and a pointer load no longer has an anti-dependence on an `int` store to a global (func_001B34F8: `x70` as `void *`, then the plain inline store; 4 words to MATCH). **Try a pointer type where a value is passed on to a callee as an address** | func_001766F8, func_001B34F8 |
| **func_0015C0E0 (ER-134, 30 words) is plain C under the flag**: ER-212's template (`const` on either vector, where `f` dies, the `% 45` operands, both order blocks) climbed again with the flag on reached MATCH in 246 compiles with **both** copied `.rodata` vectors `extern const` (2.49's rule; the file's D_00354D70 declaration is now `const`, func_00158DC0 unchanged). Its 2.53 causes (the struct copies' `ld`s, the `D_002488A0` `lui` against the div trap) were memory dependences the flag removes | func_0015C0E0 |
| **ER-225's rs6 drafts rescored under the flag** (118 same-size drafts of still-unplaced functions): 4 MATCH as drafted (func_00160F28, func_001BFA90, func_001C04D8, func_001C8388), func_00152980 18 -> 4 words (then MATCH by a 720-order `perm`), func_00158D40 16 -> 10, func_001516E8 13 -> 11. func_00160F28 needs the draft's byte arithmetic on the table (`(f32 *)(i * 4 + (char *)D_001F0380)`; `&D_001F0380[i]` is 4 bytes short); func_001BFA90 needs `D_001FF390` declared `u16[]` (a cast `((u16 *)D_001FF390)[220]` on the `s32[]` declaration is 4 bytes long), so the file's declaration changed and its five other uses got `(s32 *)` casts (every function still matches) | the five placed |
| **The stock `rank_for_schedule` order is the game's.** A scratch cc1 (b-gcc-r1 rebuilt with one patched `haifa-sched.c`, each step switched off by an environment variable; diagnostic only, never the build's compiler) built the whole ELF byte-identical with nothing switched off (control) and with the class step (step 4 of matching_tools 8.2) off; with the register-weight step (2) off only 940 of 3,606 functions match, with the dependent count (5) off 455, with it reversed 1,134. So the ties parked below are not a different tie-break in the original compiler. `-fno-schedule-insns` (no sched1) breaks 302 of the file's 568 placed functions, so sched1 ran too | `gccx\fc_*.txt`, `nosched1_150878.txt` |
| **The register weight counts every SET, stores included** (`+1` per SET, `-1` per REG_DEAD / REG_UNUSED note; `haifa-sched.c` near line 5150): a store of a value that dies there weighs 0, a store of a constant or of a live value 1, so among equal-priority stores sched1 issues the one that kills a register first | func_001C8600 (parked) |
| **local-alloc's size factor counts words** (`PSEUDO_REGNO_SIZE`: QImode and SImode are both 1), so a QImode constant does not rank below an SImode one by size (2.35's reading of func_001C4838 corrected); the order comes from `floor_log2(refs) * refs / life`, the life measured in sched1's insn order | func_001C4838, func_00151670 (parked) |

Ruling used: **3.24** (new). Readings (Unconfirmed): `x8` / `arg1` of func_001766F8 and `x70` of func_001B34F8 as
pointers (from the alias effect, not from a use), `D_001FF390` as a halfword array, `D_002488A0` as `f32[]`,
func_001C8388's callees as `s32 (s32)` / `s32 (void *, void *)` (rs6's prototypes). Unofficial: `SZ`, `SB`, `S9`,
`SE`, `S34`, `TED90`, `Pair`, `Tbl` and their fields, the m2c `temp_*` names.

**Parked (best files in `C:\rs\wt\er162_runs\`, game code not in git):**

| Function | Cause |
|---|---|
| func_001C8600 | 2 words: sched1's register weight. The `x0 = arg1` store kills `$a1` (weight 0), every other store weighs 1, so it issues first; the game's order (the `xC` zero store first) needs `x0`'s value to stay live or the `xC` store to kill a register, which no form tried gives (18 shapes with the zero in a variable or the loop bound read back). MATCH with the scratch cc1's weight step off (diagnostic; that compiler breaks 2,666 functions) and with `-fno-schedule-insns` (breaks 302 of the file) |
| func_001C8758 | 2 words: sched2 step 5, the `xC` load has 3 forward dependences (the `subu`, the block end, and an output dependence on the game's own `mfhi $v0`, which sets its register again) against the `x8` load's 2; the registers are the game's, so no spelling changes the count |
| func_001C6F90 | 3 words: the epilogue order needs the `D_0035C3E4` store at sched2 priority 5 (the `$ra` / `$s0` loads are 5, the zero stores 4); only an output dependence on the later stores gives a store 5, and stores to three different symbols never conflict (`base_alias_check`); not moved by the flag |
| func_001C4838 | 4 words: local-alloc gives `0x8000` `$v0` because sched1 issues `li 0x8000` and `li 1` in one cycle (both ready, highest priority), so the `1` lives across the `addu` (life 6 against 4 in the `.lreg` order); the game needs the `1` born after the `addu`; 5 more store spellings tried |
| func_00151670 | 4 words: local-alloc ties the product to `D_0035BF34` (4 refs over 6 insn steps, priority 0.67) and gives it `$f0` before pi (2 refs over 2 steps, 0.5); the game's registers need pi loaded directly before the `mul` (1.0), but sched1 issues pi in the cycle after `D_0035BF34` because it sits deeper than the 180 constant |
| func_0019D090 | 2 words (`r2\d090b_os\best.c`; 8 before the flag, 3 at its first rescore): `sb $0, 0x1F` falls after the two stack `swc1` and `sw $0, 4`; under the flag the byte store is ordered only against stores that may overlap it, so the rest is a scheduler tie; 3 climbs (16,153 compiles) and 5 byte spellings |
| func_0015C020 | 21 words under the flag (6 before it, `d\func_0015C020.c`): the 2.53 template and a climb from the 6-word best (6 restarts each, 8,338 compiles) stop at 21; the loads and stores its old order relied on are now free to move, so it needs a fresh draft under the flag |

### 2.64 The whole build under `-fstrict-aliasing`: two more spellings, 10 parked functions placed in a test build (ER-256, Thu 26 Nov 2026; test builds only, nothing adopted)

**Adopted as ruling 3.25 (option A) and landed by ER-264** (Thu 26 Nov 2026, branch `er-264-strictalias`, commits `b3639b9` (spellings), `52443c5` (flag), `c4c9408`, `e166b89`, `1174d0c` (the 10)): `make regress` PASS at each step, whole ELF SHA-1 `6087a8ca...`, 3,606 / 3,606; the 10 functions (3,664 bytes) placed as below, their scratch comments replaced by headers, no narrow ruling used.

Branch `er-256-strictalias` (worktree `C:\rs\wt\er256`; main merged at `ced74d9`, after ruling 3.24): docs only, the
real build is unchanged. Test builds: a copy of the Makefile with `-fno-strict-aliasing` swapped for
`-fstrict-aliasing` in `CFLAGS` (3.21 / 3.23 / 3.24's per-file lines kept; `C:\rs\wt\er256_runs\Makefile.strict2`),
built into `build/` itself (the generated linker script names `build/...` objects, so `BUILD=` cannot move it), and a
scratch copy of the tree (`er256_runs\testtree\`) for the placed drafts. Scratch (our C, patches, logs, dumps;
outside git): `C:\rs\wt\er256_runs\` (`README.md` lists it).

**1. The whole ELF under the flag (main `7e2d739`, real `src/`):** the same size (2,485,924 bytes), SHA-1 differs;
`func_check` 3,604 of 3,606 match, no address-named symbol moved; all 65 differing bytes lie inside 2 functions
(headers, data and every other function identical). Before ruling 3.24 (main `ebea48f`) the same test gave 4
functions (ER-251's list, confirmed exactly); 3.24's `0.0f` rewrite of func_00192EE8 / func_00193440 (2.63) took two
of them, and this card found the same spelling independently.

| Function | File | Words differing (of size) | Cause (sched dumps / diff) |
|---|---|---|---|
| func_0012DB88 | `text_001000C0` | 10 (of 34) | `*(s32 *)(arg0 + 0x24) = 0` (and 0x2C) are int stores into a float record: under strict aliasing they no longer depend on the float loads `arg1[2]` / `arg2[2]`, so `sw $0, 0x24` issues first (the same as 2.63's func_00192EE8) |
| func_00140A20 | `text_0013DBC0` | 11 (of 27) | sched1 (`.sched`, block 1): under `-fno-strict-aliasing` insn 47 (`$5=[$4+0xcc]`, the `void *` load, base `$4` after the argument copy) depends on store 35 (`[r85+0x70]`, the `s64` flag word) and issues at t=6; under the flag the two are in different alias sets, 47 issues at t=4 and the allocation changes (`$v1` / `$a1`) |

**func_0013DBC0 (ruling 3.6's evidence) is identical under the flag** (0 of 76 words), as ER-165 and ER-251 found.

| Lesson | Proved by |
|---|---|
| **This gcc's alias sets** (`c_get_alias_set`, `gcc/c-common.c`): every type gets its own set, signed and unsigned variants share one, arrays take their element's; set 0 (aliases everything) only for `char` types, an access through a union member (`u.f`, `p->f` with a union type), a `BIT_FIELD_REF`, and a whole-struct or whole-union access. Every pointer type has its own set (`void *`, `char *`, `f32 *` all differ), and the prototype's pointer types do not matter, only the type of the access. Under `-fstrict-aliasing` `true_dependence` returns "no conflict" for two accesses in different sets before it looks at addresses | the two rows above |
| **func_0012DB88's zeros written `0.0f`** (2.63's rule): `*(f32 *)(arg0 + 0x24) = 0.0f;` gives the same `sw $zero` and keeps the store in the float set; its 0x10-0x2C records read as two float vectors, `(x, 0, z, 0)` and `(0, 1, 0, 0)`. MATCH under both settings | `f2db88\v1.c` |
| **A union access keeps a dependence that type-based aliasing would drop**: func_00140A20 with `typedef union { s64 d; void *p; } W64;` and `((W64 *)(t + 0x70))->d \|= 0x2000000000000LL;` (or the load `((W64 *)(t + 0xCC))->p`, or both) MATCH under both settings. No other plain spelling keeps it in this gcc: a `char` access cannot express a 64-bit `or` or a pointer load, and struct-field types give the field's own set. Reading (Unconfirmed): the flag word was a union in the original; the type and its name are Unofficial | `f0a20\u70.c`, `uCC.c`, `both.c` |
| **With the two spellings the whole ELF is byte-identical under both settings** (stage E1: SHA-1 OK, 3,606 / 3,606 with the current Makefile and with the flag everywhere): the spellings are neutral today and make the switch safe | `logs\E1_nostrict.*`, `logs\E1_strict.*`, `stageE1_spellings.patch` |
| **10 parked functions match in the linked image under the flag, and the whole ELF stays byte-identical** (stage E2: SHA-1 OK, 3,606 / 3,606, 3,664 bytes newly in C): in `text_001000C0` func_00129900, func_00132480 (ER-240's drafts), func_0012D9B8 (ER-183's `B\func_0012D9B8_best.c`); in `text_0013DBC0` func_0013EE58 (ER-251's `fee58\d.c`), func_0013F288, func_001431A0 (ER-240's), func_00140250 (below), func_00143230 (ER-165's `s\3230.c`); in `text_001CB528` ER-248's func_001CCE58 (6 words without the flag) and func_001CCF60 (10) (`er246_runs\best\`). Without the flag the same tree minus func_00140250 (too long there) has exactly the 9 others differing and every other function matching (stage E3). ER-251's other 8 (all `text_00150878`) were placed by ER-162 under 3.24 | `logs\E2_strict.*`, `logs\E3_nostrict.*`, `stageE2_all.patch` |
| **func_00140250's last word is a sum's operand order**: under the flag ER-240's draft is the right size with 1 word left (`addu $v0, $v0, $s5` against the game's `$s5, $v0`); `e = (char *)(i * 0xA0 + *(s32 *)(arg0 + 0xE0) + 0xA0);` (the base read as `s32` and the sum in integers, as func_00144020 in the same file reads that field) MATCHes under the flag. Without the flag the draft is 0x4B0 bytes (game 0x444) | `rescore\f0250\v4.c` (v2, v5: other casts, also MATCH) |
| **Placing the drafts together needed declarations aligned** (test tree only; the whole ELF shows no placed function moved): func_00131000 declared `s32` (its definition's type; ER-236 found func_001431A0 needs it) in all four of `text_0013DBC0`'s declarations; func_00130FE0 `s32`; the later `extern s32 func_0012D9B8(void *, f32)` of `text_001000C0` made `(char *, f32)`; the func_00140250 draft's own prototypes of func_001CA018, func_001C9F60, func_0012EAF8, func_001C9EE8 and its own earlier `extern` replaced by the file's | `stageE2_all.patch` |
| **Not moved by the flag**: func_001CB528 (2 words both ways: ER-249's may-alias chain is not type-based), func_001CC348 (7), func_001CB918 (11), func_001CBA08 (45), func_0013D088 (2). func_0013AA28 4 -> 2 (ER-241's number confirmed; not placeable alone). From ER-251 (not rerun here): func_001325E8 28 -> 18, func_0013F748 8 -> 5 | `rescore\*.txt`, `rescore_x\rescore.txt` |

**Ruling question for LuciDin (3.6 again, after 3.24), the options and their evidence:**

| Option | What changes | Evidence for | Evidence against / cost |
|---|---|---|---|
| **A. Whole build: `-fstrict-aliasing`** (this gcc's `-O2` default; 3.6 withdrawn, 3.24's line then redundant) | First the two spellings (neutral today, stage E1), then `CFLAGS = -O2 -G8 -fno-edge-lcm` (or `-fstrict-aliasing` written out), then the 10 placed file by file with their owners | Whole ELF byte-identical with the flag and the spellings (stage E1); 10 parked functions, 3,664 bytes, match as placed (stage E2); 3.24 already shows the largest file was built this way; 3.6's own reason (func_0013DBC0) matches either way; earlier evidence: ER-100, ER-165, ER-183, ER-223, ER-236, ER-251, ER-162. Reading (Unconfirmed): the game was built with the compiler's default | func_00140A20 then needs the union type (a type reading, like 3.15's vector type: LuciDin's view wanted); later drafts lose the reloads `-fno-strict-aliasing` gave for free, and a draft that needs them needs a typed spelling |
| **B. Per-file `-fstrict-aliasing`** (as 3.24) | `text_001000C0`, `text_0013DBC0` (all 8 of the non-`CB528` gains and both breakers) and `text_001CB528` (ER-248's two) | The same gains | With 3.24's `text_00150878` the four files are 751,408 of the 843,888 bytes of game code before the SDK (89%) and still need the same two spellings, so it isolates nothing; every other file is neutral (they match either way), so per-file lines buy no safety over A. `text_0013A410` alone (ER-241) gains nothing placeable |
| **C. Neither** (3.6 stays outside `text_00150878`) | Nothing (the two spellings may still land: neutral) | Nothing to change or re-check | The 10 stay parked: no plain C under 3.6 found for any of them (ER-236's and ER-251's dump readings: the dependences come from the flag itself) |

Not verified: the drafts were not re-audited for other rulings (3.13 / 3.14 / 3.18 uses) or for names; no game run (the
ELF is byte-identical, so there is nothing to run); func_0014C840 and func_0014D930 (ER-100: "match only with
`-fstrict-aliasing`") not re-scored: ER-100's tuned drafts were not found, and ER-164's m2c drafts need headers that
no longer exist. Rulings used: none (test builds only). Unofficial: `W64`, `d`, `p`, `e`, `t`, `v`. Unconfirmed: the
float-vector and union readings, the `s32` base in func_00140250.

### 2.65 Every parked draft rescored under ruling 3.25 (ER-265 + ER-262, Fri 27 Nov 2026; Confirmed by `make regress`, 10 functions)

Branch `er-265-rescore` (worktree `C:\rs\wt\er265`), commit `6a39c6d`: **10 functions, 2,364 bytes**, no new drafting
except one m2c rerun for plain forms. Scratch (our C, tables, scripts; game code, outside git): `C:\rs\wt\er265_runs\`
(`rescore.py` the rescorer, `tall\rescore.csv` every file scored, `best_all.csv` / `rescore_table.csv` the best per
function, `place\` the placed C, `rs7\` ER-262's run, `rx1\` the plain rerun).

**The rescore.** `rescore.py` walks the draft folders of ER-188 (`rs0`, `rc0`, `rsm`), ER-189, ER-198, ER-223,
ER-225 (`rs6`, `rc6`, `rsm6`), ER-240 / ER-244 (`s240`), ER-251 and ER-256 for every `.c` file that defines a still
unplaced function (3,442 files), rewrites the include paths of the removed worktrees to their `_runs` copies and runs
`tools/cmpfunc.py` on each (30 s timeout, process tree killed; none hit it). Best per function (1,423 functions):
**11 MATCH**, 265 same size, 784 size differs, 363 with no file that compiles; 19 same-size drafts closer than their
best before. 3 of the 11 (func_00134F70, func_00137A10, func_00137CE0 in `text_001343E8`) matched before and still
wait for the S3 cut (ER-238).

| Lesson | Proved by |
|---|---|
| **A flag change makes every parked draft worth one cheap rescore**: functions of the ER-188 / ER-198 / ER-225 / ER-240 lists match as drafted under the flag (25, 12, 17, 140 (size), 7, 13 (size), 27 (size) words before), with no change to the drafts | func_001017B0, func_00125A38, func_00125EA0, func_001325E8, func_00140D00, func_00196468, func_001C0B28 (+ func_00126338 below) |
| **func_00126338 no longer needs `extern const`** (2.50): with `-fstrict-aliasing` the `int` load of D_0035B810 does not anti-depend on the stores after it (other types), which was what the `const` bought; plain `extern int D_0035B810` (the file's own line) MATCHes, so the open question about the `const` falls away | func_00126338 |
| **A raw m2c draft that matches is placed through a fresh `m2c_bulk --plain` run of the function**: ER-188's `rc0` / `rsm` drafts use m2c's macros; a named-function run on the current tool (`rx1`) gave plain files that MATCH | func_001017B0, func_00140D00 |

Placement edits: `text_001000C0`'s `G390` gets `char *xF8;` at 0xF8 (`padF0[0xC]` split as `padF0[8]`, same layout;
Unofficial name) and func_00126338's `x160` / `x162` are `bits[0x20]` / `bits[0x22]` of the file's type; the later
`extern void func_001325E8(s8 *, void *);` takes the definition's `(char *, char *)` (only its address is passed).
Rulings used: **3.13** (func_00125EA0 `char buf[0x80]`, func_00126338 `s32 buf[8]`, func_00140D00 `sp[12..15]` of
its frame array), **3.25**. func_00125A38 and func_00125EA0 came off ER-242's Thursday / Friday list (LuciDin, Fri 27
Nov 2026, in the ER-265 session). Readings (Unconfirmed): all names, types and offsets of the drafts (m2c's `temp_*` /
`var_*`, the frame arrays, `S848`).

**Closer, not matched** (same size; before -> after; best files in `rescore_table.csv`): func_0019D090 8 -> 3,
func_00133FC0 20 -> 4, func_0013F748 8 -> 5, func_0014E450 11 -> 5 (ruling 3.17's function), func_00145FE8 11 -> 7,
**func_0014C840 26 -> 8** (ER-188's `rsm` m2c draft, ER-266's function; func_0014D930 32 -> 14, same draft folder). Unchanged:
func_0013AA28 2, func_0013D088 2, func_001C8600 / func_001C8758 2, func_001C9B18 / func_001C9B28 2, func_001C6F90 3,
func_00151670 4.

Not verified: the 363 functions whose drafts do not compile were not looked at (m2c context errors, as before); the
closer drafts were not worked by hand.

### 2.66 The parked register and scheduler corners read from the compiler's source (ER-248 + ER-122 + ER-204 + ER-263 + ER-161, Sat 28 Nov 2026; Confirmed by `make regress`, 9 functions)

Branch `er-fable-1` (worktree `C:\rs\wt\erfable`), commits `4828605`, `3dcf3cf`, `1e7a6b2`, `b551042`, `60ffcf4`,
`b9afa89`, `d9ff5d1`, `6435312`, `4d991c1`, `f02d93b`: **9 functions, 4,584 bytes** (func_001CC348 852, func_001CB528
548, func_00146598 748, func_0014E450 436, func_0014D3F8 276, func_00145FE8 752, func_00147F78 660, func_00145D08 252,
func_001C6F90 60), and func_00177730's third parameter. Model: Fable 5.2, high. Scratch (our C, dumps, notes; game
code, outside git): `C:\rs\wt\erfable_runs\` (`NOTES.md` the running notes, `tools\sc.py` the scorer with a
per-compile timeout, one folder per function). The mechanisms below were read in the toolchain's source
(`C:\rs\toolchain\src-lf\ee\gcc`: `global.c`, `local-alloc.c`, `gcse.c`, `flow.c`, `loop.c`, `sibcall.c`, `calls.c`,
`reload1.c`, `haifa-sched.c`, `config/mips/mips.c`) and then checked on the functions.

| Lesson | Proved by |
|---|---|
| **A field read twice with a store between is one load when the store is in another alias set (ruling 3.25); that changes who wins a register.** func_001CC348's `0xC` / `0x4C0` address fields read as `char *` and the `0x14` size read in both places it is used (no `n` local): the pointer store does not kill the int load, gcse's PRE keeps one load of the size, and its reaching pseudo (2 sets + 2 uses = 4 references) outranks the D_0035C554 base in `global.c` (priority = floor_log2(refs) * refs / live length), so the base takes `$a0` and the size `$v1` as in the game (7 words to MATCH). With a local for the size, or `u32` fields, the size has 3 references and loses | func_001CC348 |
| **A register copy the game keeps right after a load (`daddu $v0, $a1, $zero`, then one loop on each register) is PRE's reaching-register copy: the source reads the same memory twice.** func_00145D08 wraps `arg1->xE0->x190` into (-pi, pi] with the `0xE0` pointer read again in every expression; the float stores do not kill the pointer load under 3.25, so the second loop's load becomes a copy of the first. Plain `while` loops, no helper function, no `goto` (19 words to MATCH; ER-148's question to LuciDin about a helper is moot) | func_00145D08 |
| **A type reading can free a scheduler chain.** func_001CB528's `D_01B73440[0] = 0` as an `int` store may alias the `b`-relative stores around it (unknown base), which chains `0x4CC` store -> table clear -> `0x4BC` / `0x4C0` stores and lifts the table address's priority over the `0x5010` constant. With the table read as pointers (`extern void *D_01B73440[]`; `f32[]` and `char *[]` also match) the clear leaves the int alias set, the chain goes, the two insns tie on priority and the constant wins on forward dependences (2 against 1): `li 0x5010` first, as the game (ER-249's 2 words to MATCH) | func_001CB528 |
| **`const` on one `.sdata` float and not on its neighbour can decide a load order.** In func_00146598's clamp `else` block the plain (non-const) D_0035BD28 load is depended on by the `0x30` float store after it, which gives it 3 forward dependences, the same as the pi literal (whose register is set again later): the tie falls to insn order and the game's load comes first. With `const` the load has 2 and the literal goes first. D_0035BD2C stays `const` (ER-119's success-branch reading) | func_00146598 |
| **The sibling-call pass takes a call only if its block runs straight into the return label** (`sibcall.c`: the block's single successor must be the exit block or the last block, and that last block may hold only labels, notes and a USE). A `return;` right after the call jumps to the return label (the game's tail `j`); a `break` out of a `switch` jumps to the switch's own end label, a block of its own, so the call stays `jal` + epilogue. func_0014E450 needs exactly that: case 3 `{ call; return; }`, case 4 `{ call; } break;`. Ruling 3.17's `do { } while (0)` and ruling 3.14's `&` are not needed there. Other things that stop a sibling call (read, not all tried): the call inside a loop statement, a call through a cast or pointer (`fndecl` is null), a call nested in another call's argument, a non-zero `frame_offset`, ADDRESSOF / alloca / varargs, and any insn after the call in its block (for example the callee's value copied into a pseudo: the `#if 0` in `sibcall.c`) | func_0014E450 |
| **A wrapper's parameter order follows the callee it forwards to when the registers cannot tell.** func_0014F2E0 forwards `(..., arg2, f, arg3)` to func_0012B890, whose float sits before its last int; with func_0014F2E0 declared the same way (`char *, s8, s32, f32, s32`: the registers are identical, the definition and its other caller still match) func_0014E450's argument moves come out in the game's order (the float move before the last int, which takes the delay slot) | func_0014E450, func_0014F2E0, func_0014EAD0 |
| **local-alloc ties an insn's output to the first operand that is a block-local pseudo dying there** (`combine_regs`; a pseudo set in several blocks has `reg_qty` < 0 and is never tied). (1) A conversion written out in each arm of a choice (`if (d > 200.0f) r = A * pi / 180; else if (d < -200.0f) r = B * pi / 180; else r = C * pi / 180;`) gives every arm its own load, tied to its own product, and leaves `r` (set in three blocks) untied; cross-jumping merges the three tails after allocation (recipes 2.59). One variable chosen first and converted once has its product tied to pi instead (15 words to MATCH). (2) Two fields scaled by one factor: `{ f32 k = K; x90 *= k; x98 *= k; }` loads both fields before either store, so each product ties to its own load and the factor keeps its own register (ER-100's 4 words to MATCH) | func_0014D3F8, func_00147F78 |
| **PRE inserts its edge copies in expression-index order, and the index is the order of first appearance in the function** (`gcse.c` `pre_edge_insert`). In func_001CB918 the game has `lui %hi(D_01B73E20)` before the D_0035C554 load in the `0x4000` arm, so the tail writes the D_01B73E20 address first: `D_01B73E20[1] = D_0035C554->x4C8; D_01B73E20[0] = D_01B73E30[1]; ...` (the left side of an assignment is expanded before the right), with no temporary for the `0x4C8` read (11 words to 1 instruction short, below) | func_001CB918, func_001CBA08 (scratch) |
| **A scheduler tie that needs a store to wait on every earlier memory insn is a volatile store** (ruling 3.26, new): func_001C6F90's `D_0035C3E4 = 1` goes between the epilogue's two loads only at sched2 priority 5, and stores to different symbols never depend on each other (`base_alias_check`); with D_0035C3E4 and D_0035C3E8 `volatile` it matches, and the two placed users of D_0035C3E4 still match | func_001C6F90 |
| **Two m2c drafts needed only statement pairs swapped** once every parked draft was rescored (2.65): func_00145FE8's `x94 = -D_0035BCA4` before `xB0 = D_0035BCF0`, and `x28` before `x2C` at the exit (7 words to MATCH); its macros were written out by script | func_00145FE8 |

Compiler facts read on the way (each explains a parked cause below):

- `mips.c` `mips_r5900_lengthen_loops` pads a backward conditional branch with nops while the label is 6 or fewer
  insns back; `reorg` then takes one nop into the delay slot in each of its two passes and drops it again while
  another nop still precedes it: 3 nops leave 1 pad, 2 leave none, 5 leave 3 (func_001CC348's loop).
- `flow.c` `split_edge` puts an edge's new block right before the successor's label, that is after a
  NOTE_INSN_LOOP_BEG: with `-fedge-lcm` an insertion on the edge into a loop makes `loop.c` call the loop "phony"
  and skip it (no invariant is moved out). `gcse.c` runs one pass (`MAX_PASSES 1`).
- `reload1.c` gives a constant that got no hard register a spill register at each use, and hands the spill
  registers out round-robin (`last_spill_reg`): in func_001CAB10 `$v0` and `$a1` alternate.
- haifa: one memory-unit insn a cycle next to the ALU ones; a float constant load (`li.s`) is a memory-unit insn.

Rulings used: **3.23**, **3.25**, **3.26** (new, func_001C6F90). No narrow ruling (3.13 / 3.14 / 3.18) was needed.
Declarations aligned at placement (only addresses are taken through them): the later externs of func_00146598 and
func_0014E450 take the definitions' `(char *, char *)`; func_0014D3F8's earlier extern takes `(void **, char *)`;
func_00147F78's earlier `extern void` becomes `extern f32` (it returns func_00130758's value; its callers
func_00147100, func_001474C8 and func_00147A28 still match). func_0014D3F8's home is `text_0014C840.c`.

Readings (Unconfirmed): every name, type and offset of the placed C; `char *` for func_001CC348's `0xC` / `0x4C0`
fields (the file's other functions read them as `u32` and match); D_01B73440 as a table of pointers; D_0035BD28
not `const` beside a `const` D_0035BD2C; func_0014F2E0's parameter order; func_00177730's `char *` third parameter;
the two flags as volatile (ruling 3.26's reading: shared with an interrupt handler); the `DEG2RAD`-style macro.
Unofficial: the locals' names (`p`, `b`, `d`, `r`, `k`, `m`, `v`, `o`, `s`, `q`, m2c's `temp_` / `var_` in
func_00145FE8).

**Parked (best files in `C:\rs\wt\erfable_runs\`, game code not in git):**

| Function | Cause |
|---|---|
| func_001CB918 | 1 instruction short, 59 / 60 equal with registers (`b918\w0.c`; ER-246's same-size draft was 11 words): only the loop's pad `nop` before `bnez` is missing. The game's rounding loop is 4 insns at the pad pass (3 nops, 1 left) with its base `addiu $v1, $s1, %lo(D_01B73E30)` before the loop label; ours has the base inside the loop then (5 insns, 2 nops, none left) and `reorg` only afterwards redirects the branch past it. The loop pass skips the loop ("phony": the edge-LCM insns sit after its LOOP_BEG note), and a base written before the loop is merged with the entry's base by cse (same extended block). The game's sched1 order (`sw` before `andi`, the `andi` in `$v0`) says the base still died inside the loop at sched1: that fits a PRE of the base's `lo_sum` (a copy left in the loop, deleted as a no-op move after allocation), which one gcse pass cannot do while the `high` part is set in the loop. Not found in plain C: about 40 loop and guard forms; ER-282 (2.69): two gcse passes do not do it either, nor 18 more forms |
| func_001CBA08 | 1 instruction short, 79 / 80 equal with registers (`b918\ba08_x1.c`; 39 / 45 words before): the same loop, the same cause (ER-282, 2.69) |
| func_001CAB10 | **Placed by ER-318 (2.84).** Was: (ER-283, 2.80: the 0xFE node's reload takes `$v0` when the tree's 0xC8 constant is live into `ready:`; parked on merging three copies of `ready:`.) 0x6F8 against 0x704, 429 / 449 register-blind (ER-192's draft, unchanged). New reading: the state constants and some compare-tree constants get no hard register and are reloaded at each use into `$v0` / `$a1` round-robin; ours and the game agree on every such choice up to +0x1A0, and the first difference is the 0xFE node of the switch's compare tree at +0x1B4 (game `li $v0, 0xFE`, ours `li $a1, 0xFE`). From there the rotation is one step off, which gives every later difference (case 0x65's -3 in `$a1`, case 0x6F's -2 in `$v0` so that its store cross-jumps into case 0x82's tail, case 0x83's -2 in `$a1`, the 3 missing instructions). One reload more or less before that node: not found (exit tests nested / as a switch / operands swapped, 0xFE / 0xFD spelled unsigned, `x168` / `x16C` in locals: the rotation does not move) |
| func_001C8600 | 2 words: sched1's table read again: the `x0` store is `[arg0] = $a1` (arg1's copy combined away, so the store carries REG_DEAD `$a1`: weight 0) and the last arg0 store in insn order carries REG_DEAD arg0 (weight 0); both are ready together and insn order picks `x0`. The game's order needs the `x0` store not to kill arg1, or a second death on the `xC` store; cse folds every zero-in-a-variable spelling |
| func_001C8758 | 2 words, ER-162's cause stands (the `xC` load's third forward dependence through `mfhi $v0`); not moved |
| func_0019D090 | 2 words (`e263\d090_best.c`), ER-162's cause stands; not worked |
| func_00151670 | 4 words: local-alloc must rank pi above [D_0035BF34, product]; sched1 issues the three memory-unit insns D_0035BF34, pi, 180 by priority, so pi lives 3 steps and loses; not found |
| func_00178C60 | same size 0xE18, 370 words under 3.25 (394 before), 735 / 902 register-blind (`ordersearch score`); the four record groups in every order: no gain; about 94 difference clusters, not worked further |
| func_001C4838 | already placed (ER-164, ruling 3.19); ER-263's "4 words" is its form without 3.19, not tried |

### 2.67 ER-118's two strict-aliasing functions: only the callback store order (ER-266, Sat 28 Nov 2026; Confirmed by `make regress`, 2 functions)

Branch `er-266` (worktree `C:\rs\wt\er266`), commit `7a87b80`: **func_0014C840 (296 bytes, `text_0014C840.c`) and
func_0014D930 (328 bytes, `text_0014D930.c`), 624 bytes**, plain C, no narrow ruling. Model: Opus 5.5, medium.
Scratch (our C, logs; outside git): `C:\rs\wt\er266_runs\` (`r0\` the rescored ER-188 drafts, `c840\`, `d930\`).

| Lesson | Proved by |
|---|---|
| **Under ruling 3.25 the rest of these two m2c drafts was already right; only the order of the callback-pointer stores was not.** ER-188's `rsm` drafts (8 and 14 words) written out in plain C gave 8 and 16 words; `ordersearch climb` over the store block matched func_0014C840 in 134 compiles (the four stores in offset order 0xC0, 0xC4, 0xC8, 0xCC) and left func_0014D930 at 4 words (two callbacks' registers swapped), which one swap of the 0xCC / 0xD8 lines matched (0xC4, 0xC8, 0xC0, 0xD8, then the 0xE4 float, 0xE0, 0xCC). A climb moves one line a step, so a swap of two lines far apart is worth one direct try when the diff shows two values exchanged | func_0014C840, func_0014D930 |
| **The store's pointer type does not matter here**: `*(void **)` and the callee's own function-pointer type (`void (**)(char *, void *)`, as m2c wrote) both MATCH func_0014C840; all the stores share one base and differ in offset, so alias sets do not decide their order | `c840\typed.c` |
| **Both still need the flag**: the placed C under `--cflags=-fno-strict-aliasing` is 26 and 18 words off, ER-100 / ER-118's counts, so 3.25 is what placed them (ER-118's ruling question is settled) | `cmpfunc --cflags=-fno-strict-aliasing` on `c840\a_os\best.c`, `d930\b.c` |

Declarations added above each function (only addresses are taken, or the calls match the definitions further down
the file): func_0012B1B8 `(void *, s32, s32, s8)` and func_0012F978 `(void *, s32, s8)` (as other files declare
them), func_00130848 `(char *, f32)`, and the same-file callees as defined. Readings (Unconfirmed): every name, type
and offset of the placed C (`char *` parameters, the `s8` / `u8` flag bytes, the callback slots at 0xC0-0xE0).
Unofficial: the local `p`.

### 2.68 `text_00150878`: rs7 near misses by hand, operand and store orders (ER-268, Sat 28 Nov 2026; Confirmed by `make regress`, 4 functions)

Branch `er-268` (worktree `C:\rs\wt\er268`), commit `c8f7cef`: **4 functions, 1,044 bytes** (func_00164120 116,
func_001516E8 276, func_001539A8 352, func_001A0C60 300), all from ER-262's rs7 m2c drafts (`C:\rs\wt\er265_runs\rs7\c`)
under ruling 3.25, no narrow ruling. Model: Opus 5.5, medium. Scratch (our C, dumps; outside git): `C:\rs\wt\er268_runs\t\`
(`p*.c` the placed forms, `v*.c` the tries).

| Lesson | Proved by |
|---|---|
| **An `addu` whose operands come out reversed (`$v0 = idx*4 + base` against the game's `$v1 = base + idx*4`) is fixed by a block-local base pointer**: `{ char *p = D_X; f(*(s32 *)(p + (*(s32 *)(p + 0x60) << 2) + 0x20), ...); }` (or the index in its own local) gives the base as the first operand and the sum its register; every spelling as one address expression (array index, `+ 0x20` first or last, `(s32 *)` arithmetic) keeps m2c's order | func_00164120 (2 words to MATCH) |
| **A store that may alias a load (both `f32` under ruling 3.25) cannot move above it**: m2c wrote `sp[7] = 0` before `sp[6] = p[2]`; the game's `sw $zero, 0x1C` comes after the `p[2]` load, so the source writes the zero store last (as an `int` store it would leave the alias set and float free: 11 words) | func_001516E8 (4 words to MATCH) |
| **A callee parameter declared `s8` makes the caller sign-extend an `s32` it passes** (`sll` / `sra`); the game passes func_001516E8's `arg1` straight through, so func_0012B540's third parameter is `s32` in this file too (as in `text_001000C0.c`; the file's other two callers pass constants and still match) | func_001516E8 |
| **gcc loads a compare's left operand first**: m2c's `x74 < x6C` loads 0x74 first; the game loads 0x6C first, so `x6C > x74` | func_001539A8 (4 words to MATCH) |
| **Independent stores are worth permuting by script** (each try is one cmpfunc): func_001A0C60's two zero stores to D_00248880 (x4 before x1C) and three stores of one float (sp[10], sp[9], sp[8], the reverse of the game's output order) matched in 1 of 12 orders | func_001A0C60 (5 words to MATCH) |

Readings (Unconfirmed): every name, type and offset of the placed C; func_0012B540's `s32` third parameter.
Unofficial: the locals' names (`p`, `t`, `n`, `o`, `id`, `f`, `w`).

**Parked:**

| Function | Cause |
|---|---|
| func_00151670 | 4 words, 2.66's cause stands (local-alloc ties the product to pi, the game's to D_0035BF34). Tried: the product re-read per compare, `t` loaded first then scaled, `pi * D` order, `t /= 180` apart, `return` forms (early `return 1`, `return a && b`, nested `if`), pi in a local, `extern const f32 D_0035BF34`: none moves it (best files `C:\rs\wt\er268_runs\t\v670_*.c`) |
| func_00164068 | 5 words: a register swap at `D_00340960[24] = -1; D_0035C4A8 = D_00340960;`. The `-dl` dump: the address (`lui` + `lo_sum`, tied: 5 references) outranks the `-1` (2 references) in local-alloc and takes `$v0`; the game gives `-1` `$v0`, the address `$v1`, in the same sched1 order. Not found in 16 forms (a pointer local, the global store first, a `-1` local, `0xFFFFFFFF`, `char *` offsets, the pointer read back through D_0035C4A8, D_0035C1D0's store moved) (`v068_*.c`) |

### 2.69 The rounding loop's pad `nop`: two scratch compilers ruled out, no plain-C shape (ER-282, Sat 28 Nov 2026; diagnostic only, nothing placed)

Branch `er-282` (worktree `C:\rs\wt\er282`), docs only. Model: Opus 5.5, high. Scratch (our C, dumps, scripts;
outside git): `C:\rs\wt\er282_runs\` (`NOTES.md` the full notes; `gccx\` the scratch cc1). func_001CB918 and
func_001CBA08 stay parked 1 instruction short (2.66's drafts, unchanged).

**The scratch cc1** (as ER-162's, 2.63; never the build's compiler): a copy of `b-gcc-r1` relinked with two patched
sources, each switched by an environment variable and stock when unset: `gcse.c` `MAX_PASSES` from
`ERX_GCSE_PASSES`, and `flow.c` `split_edge` putting a new block before a `NOTE_INSN_LOOP_BEG` that precedes the
successor's label (`ERX_SPLIT_LOOPBEG`). The control (nothing set) builds the whole ELF byte-identical, before and
after the second rebuild. The variables reach cc1 only when set inside the MSYS2 bash; set from Git Bash in front
of `gcc.exe` they were silently lost.

| Test | The two drafts | Placed C functions (1,426), whole build |
|---|---|---|
| `MAX_PASSES 2` (and 3, drafts only) | identical to 1 pass: gcse's pass 2 does nothing ("0 substs, 0 insns created") | **5 change**, each one instruction longer: func_00129900 (`text_001000C0`), func_001BF198, func_001BF7C8, func_001BFA50 (`text_00150878`), func_001CC348 (`text_001CB528`). So the original compiler did not run two gcse passes |
| the edge block before `LOOP_BEG` | the loop is no longer phony and loop.c hoists the base, but cse2 makes it a copy of the entry base (`move $4, $7`) and sched1 puts the `andi` before the `sw`: not the game | **2 change**: func_001CB528, func_001CC348 |
| `-fno-edge-lcm` (scratch compile flag) | 58 / 76 words, far worse | not run (ruling 3.23 stands) |

Why two passes cannot help (read in `gcse.c` and the dumps): pass 1's PRE replaces the loop's redundant `high` by a
copy in place (`pre_delete`: `r114 = r152`), and the loop's `lo_sum (r114, D_01B73E30)` follows it in the same
block. gcse's copy propagation is global only (a copy is propagated only when it is available at the block's
entry), so pass 2 still sees a `lo_sum` of a register set in the loop: not transparent, nothing to move.

**What the game's loop needs** (reading; Unconfirmed which compiler difference gives it): the game's preheader
computes the base afresh (`addiu $3, $17, %lo(D_01B73E30)`, after the edge-LCM `lw D_0035C554` / `lui`), the loop
uses `$3` and the join recomputes `$17`'s base again. That is edge-LCM PRE of the loop's `lo_sum` when its operand,
at gcse time, is a register set outside the loop that is not the entry's high pseudo (PRE's own reaching register
for the high would do): partially redundant (backedge only), inserted on the entry edge, with a copy left in the
loop that dies at the `sw` (sched1's order) and is deleted after allocation. No pass of this gcc gives that operand:
cse1's extended block ends at every label (`cse_end_of_basic_block`) and the loop label is entered by fall-through;
`pre_delete` always leaves the copy in place; loop.c calls the loop phony; jump2's cross-jumping and the post-reload
passes move nothing out of a loop head; live-range splitting is off (`toplev.c`, `flag_live_range = 0`). The second
test above also confirms 2.66's sched1 reading: with the base live across the loop the `andi` goes first.

**Plain C tried** (stock compiler; about 40 forms by the Fable batch before): func_001CB918, 14 loop forms (a goto
loop with its guard, a goto loop testing at the top, `for (;;)` with a `break` at the top or at the bottom, a guard
on the local and `do`-`while`, a pointer declared inside the loop body, `+= 1`, `x = x + 1` with `!= 0`, the
increment in a `for` header, `while (++x & 0xF);`, a `(u32)` cast, stores [4] then [3]): 12 compile identical to
the draft, the top-test goto and the store swap are worse. func_001CBA08, 4 of the same forms: 3 identical, the
goto worse. Every spelling still writes the address as a symbol reference inside the loop, which is what fixes the
result. Not found; parked with the cause above.

### 2.70 Early returns retire ruling 3.14; the rescored drafts' store orders, pointer fields and dropped parameters (ER-286, Sat 28 Nov 2026; Confirmed by `make regress`, 46 functions placed, 28 rewritten)

Branch `er-286` (worktree `C:\rs\wt\er286`), commits `e869d1e`, `118f8a1`, `853cc36`, `e4c0f5e`, `47e4175`, `dcc78b1`,
`d0b87cd`, `1d0119e`, `57ca7c0`: **ruling 3.14 has no uses left** (all 28 rewritten, the functions still match) and
**46 parked functions placed, 6,184 bytes** (commit `e4c0f5e`'s message says 296 bytes for its four; they are 268).
Model: Opus 5.5, high. Scratch (our C, scripts, notes; outside git): `C:\rs\wt\er286_runs\` (`NOTES.md`; `v\` the
3.14 variants; `r0\`, `r1\` the rescored drafts of ER-265's `best_all.csv`; `c8350\` the clone family; `tools\`).

| Lesson | Proved by |
|---|---|
| **A `return;` anywhere in a function keeps a call that ends an `if` arm a `jal`.** Read in the source: every CODE_LABEL starts a basic block (`flow.c` count_basic_blocks); `jump.c` (lines 3797-3811) redirects a jump to the last of a run of consecutive labels but stops at NOTE_INSN_FUNCTION_END, which `function.c` (line 6243) emits before the return label; `sibcall.c` takes a call only if its block's single successor is the exit block or the last block. With no `return;` the return label is unused and deleted, the if-end labels collapse into the last block and every tail call becomes a sibling `j`. With a `return;` the return label stays, the last if-end label is a block of its own before it, and a call ending an `if` arm or a `switch` case stays `jal` + epilogue. A call that is the function's last top-level statement, or is followed by `return;`, is still a sibling call. So m2c's nested guard `if (c) { ... call(); }` written as `if (!c) return; ... if (d) call();` gives the game's code with no `(void)&arg0` (25 functions; one level of guard is enough, a second level makes the last call top-level again) | func_00134618, func_00136D88, func_001374C8, func_00133F28, func_0013C9A8, func_0013F3B0, func_00140E00, func_001417E8, func_00141E20, func_00141EE8, func_00143C10, func_00147018, func_001485A8, func_00148BE0, func_00148D28, func_00148FF8, func_00149EE8, func_0014A0B8, func_0014A238, func_0014A500, func_0014B528, func_0014C110, func_00154CA8, func_00162108, func_00165080 |
| **A returned call value is never a sibling call** (the copy of the value is not skipped: the `#if 0` in `sibcall.c`; recipes line 109). For a last unconditional call: func_001CAA58 as `s32` (its caller in `text_001000C0` already declares it so) with `return func_001D6308(arg0);`; func_00137428 as `s32` returning func_00131140's value (no caller evidence: LuciDin's go in the ER-286 session) | func_001CAA58, func_00137428 |
| **A frame-sizing local already stops the sibling call** (`frame_offset`): func_001636A0's ruling-3.13 `s32 buf[4]` needs no `(void)&buf`; func_00152778's game frame (16 spare bytes, ruling 3.13) is what makes its call a `jal` | func_001636A0, func_00152778 |
| **A rescored draft is worth a statement-order search before anything else.** Callback-slot and field-init stores match in one `ordersearch perm` (or a `climb` for long blocks); the second store of a shared callback usually goes right after the first. In the func_0017CF10 / func_0017D328 family the byte store at `0x78`, written last, comes out first | func_0013B748, func_00133FC0, func_00144E68, func_001CA370, func_00119F30, func_001621A8, func_0015BAA8, func_001B6288, func_001348B8, func_0013D5D0, func_00181A58, func_001822C0, func_001B1960, func_001989A8, func_001BADD0 |
| **A field load that the game issues ahead of an `int` store is read through a pointer type** (2.66 (d)): the func_0017D968 family's `0x70` argument read as `(s32)*(char **)(p + 0x70)` leaves the `s32` alias set of the `D_00248880` store; with the `0x4` field read again after the first `if` (no flag local, m2c's `var_2`) and a store-order perm, 23 clones match | func_00188350 and 22 more (commit `853cc36`) |
| **A float zero held in an FP register and a constant shared by several stores come from locals**: `f32 z = 0.0f;` gives the game's `mtc1 $zero, $f1` + `swc1`, `s32 n = 1;` one register for the three stores of 1 | func_00186D70, func_0019A408 |
| **m2c drops a pass-through first parameter and misreads arguments**: the GS packet pointer (func_001C6660), an unused `arg0` (func_00152778), 96.0f passed as an int to func_0017CF10, a callback called with itself instead of `(arg0, arg1)` (func_00153CD0: the game leaves arg1 in `$a1` and calls through `$a2`) | func_001C6660, func_00152778, func_00181A58, func_00153CD0 |
| **One loop counter for index and argument**: m2c's goto loop with `var_5 = var_17` is `for (i = 0; (bits & 1) && i < 8; i++)`; the game keeps `i` in one saved register and passes it | func_0012B7C0 |
| **A sign function compares against the zero it returns**: `r = 0.0f; if (t != 0.0f) { if (t < 0.0f) r = -1.0f; else r = 1.0f; }` (or early returns); m2c's `r = 1.0f` before the `< 0` test makes a copy of the zero | func_00130420 |
| **2.66 (b) again**: two fields scaled by one factor in a block-local `f32 k` match func_00152FB0's float block; its last 2 words are a call argument (below) | func_00152FB0 (scratch) |
| **Fields read in each expression**: func_0015C700's `x30 += x74; x38 += x74; x34 += x78; x78 -= x7C;` (m2c's two temporaries give the wrong register ties) | func_0015C700 |
| **Scratch files must declare callees as `src/` does**: an `M2C_UNK` (int-returning) func_0017D328 in a draft's protos header moved a constant from `$v0` to `$v1`; with `void` func_001B1960 matched | func_001B1960 |

Rulings used: **3.13** (func_00152778, new use), **3.15** (func_001989A8's `Vec4A v[2]`, new use), **3.25**. Ruling
**3.14: no uses left.** Declarations added above the placed functions (callees defined later in the same file, as
their definitions say; `extern s32 func_00165170` / `func_001651C0` above the clones, which would otherwise be
implicit `int` with a promoted float); `func_00158480` declared `void` as `text_00145120` does; func_0012B7C0's
definition takes `u8 arg2` (the game masks it; other files declare `s32` and pass constants).

Readings (Unconfirmed): every name, type and offset of the placed C; the `char *` reading of the clones' `0x70` field;
func_001CAA58 / func_00137428 returning their callee's value; func_00153CD0's two-parameter callback; func_00152778's
unused first parameter and `void` return; func_001CA370's `s32` parameters with `/ 2`. Unofficial: the locals' names
(`p`, `t`, `f`, `g`, `k`, `z`, `n`, `r`, `a`, `i`, `v`).

**Parked (best files in `C:\rs\wt\er286_runs\`):** (ER-290, 2.71, placed all but func_0013AA28 and func_00152FB0)

| Function | Cause |
|---|---|
| func_00152FB0 | MATCH only with `extern void func_0012B238();` (unprototyped) called `(arg0, arg1)`: the game passes arg1 in `$a1`, but func_0012B238's definition (`text_001000C0`) takes one parameter and never reads `$a1`. **LuciDin: park** (Sat 28 Nov 2026, ER-286 session; no new ruling). Diff in `fp\func_00152FB0_unproto.diff` |
| func_0013AA28 | 2 words, case 2's `D_0035BA9C` / `0x54` load order: `const` or not, a local for the constant (3 places), the compare's order (`aa28\`) |
| func_0013D088 | 2 words, `x4C * func_001314C8()`'s output register: 7 spellings (`d088\`); also still needs a ruling for falling off the end (2.50) |
| func_00125818 | 3 words: our reaching copy of `D_0035B8A0` (`daddu $a1, $v0`) where the game loads `$a1` directly; one base local is far worse (109 words) (`c5818\`) |
| func_001BE770 | 6 words, the four `.sdata` loads' order (`q\e*.c`) |
| func_001379A0, func_00143358, func_0013EB28 | 4, 4, 3 words: the second store of a shared callback (`0xC4`) must be the last insn before the tail `j` (its delay slot); climbs over the store blocks (`r0\*_os`, `r1\*_os`) |
| func_001C6720 | 25 words: the game leaves `$a2`, `$t1` and one stack slot unset before func_001C69D8, so this caller saw another parameter list for it (`gs\c6720.c`) |
| func_001300B0, func_00158680 | not worked (int zero stores read back as floats; a `$f20` / `$f21` swap) |

### 2.71 Recipes 2.70's parked short list: sched1's register weight, indexed loops, a 32-bit parameter, ruling 3.27 (ER-290, Sun 29 Nov 2026; Confirmed by `make regress`, 9 functions)

Branch `er-290` (worktree `C:\rs\wt\er290`), commits `9faf747`, `8ac9ee5`, `480dd65`, `3196ae8`, `298b328`, `88c2b7c`,
`163726f`: **9 of 2.70's 11 parked functions placed, 2,168 bytes**, `make regress` PASS at every commit. Model: Opus 5.5,
high. Scratch (our C, scripts, dumps, notes; outside git): `C:\rs\wt\er290_runs\` (`NOTES.md`; `trio\`, `d088\`,
`c5818\`, `e770\`, `c6720\`, `b0b0\`, `p8680\`, `aa28\`).

| Lesson | Proved by |
|---|---|
| **Before reload the scheduler prefers a store that ends its value register's life.** Read in `haifa-sched.c` (`rank_for_schedule`, `find_insn_reg_weight`) and the `-dS` dumps: before reload the ready list is ranked by priority, then `INSN_REG_WEIGHT` (sets minus `REG_DEAD` / `REG_UNUSED` notes: a store whose value register dies there weighs 0, other stores 1, lower first), then the last-insn class, the number of dependents, then the original order (luid); the r5900 issues two insns a cycle (`ISSUE_RATE` 2). After reload the weight is not used and sched2 keeps sched1's order. So of two stores of one shared value, the one written last goes with the "killers" and the first waits behind every other weight-1 store. The callback setters' game order (other callbacks, the zero stores, the shared callback's 0xC4 store last, in the tail `j`'s delay slot) comes from writing the zero stores first, then 0xC4, then 0xC8 and the other callbacks: `B4 C0 E0 zeros C4 C8 F8 CC` (func_0013EB28: the zeros, C4, then `2C = 1` (ends the shared 1), 5A, C8, C0, E0, CC). 2.70's climbs could not reach it (three lines move at once) | func_001379A0, func_00143358, func_0013EB28 |
| **Loops over fixed-size records: write the index loop.** func_00125818's eleven `addiu -1` / `bgez` pointer loops over 0x180-byte records at `D_0035B8A0` are `for (i = a; i < b; i++) *(u16 *)(D_0035B8A0 + i * 0x180 + 2) \|= 1;`: loop.c's strength reduction and decrement-and-branch give the pointer step and the counters, with `D_0035B8A0` loaded once into its own register. m2c's pointer loops keep a GCSE copy of it (2.70's 3 words). A struct-array form matches too | func_00125818 |
| **Plain C in address order** before anything else: func_001BE770's four `.sdata` words copied into `D_0034CBA0` read as an `s32` array match as written (ER-286's `s32 *` local gave 6 words, a `char *` array 3) | func_001BE770 |
| **A missing zero-extension is a 32-bit parameter.** func_001C6720 passes the colour's top byte (`arg2 >> 24`, `u32`) to func_001C6A90 with no `andi 0xFF`: that parameter is 32-bit. func_001C6A90's definition (same file, its only caller) takes `s32 arg4` written `((u64) ((s64) arg4 << 0x20) >> 8)`, same bytes; with it func_001C6720 matches (the extra `andi` had also moved `$s0` / `$s1`). A type reading of our own definition, not a declaration that contradicts it | func_001C6720, func_001C6A90 |
| **Two vectors in natural order**: func_001300B0's `a[1] = 0` stored with `sw $zero` and read back for `b[1]` / `b[3]` is plain `f32 a[4], b[4]` code in source order (ER-225's rc6 draft had another order); `a[0]`, `a[2]`, `a[3]` are stored and never read: ruling 3.18 | func_001300B0 |
| **One float local for a difference and then a scale**: `k = r - d; k = x4 * k / r;` gives the game's single `$f21` (one expression: 9 words) | func_00158680 |
| **A local reused in another block goes to global-alloc**: func_0013D088's product in `w` (also set in its `if` block) took `$f0` from the call result's copy preference; a block-local product was tied by local-alloc to the 0x4C load and swapped `$f1` / `$f2`; the product written inline matches, with `D_0035BACC` / `D_0035BAD0` as `extern const` (2.21: the two argument loads go ahead of the 0xA4 store). `void` loses the `ld $ra` in the beqz delay slot at +0x94, so the function stays `s32` and falls off the end after its switch: **ruling 3.27** (new), plus 3.20's bare `return;` in case 0 | func_0013D088 |

Rulings used: **3.27** (new, func_0013D088), **3.20** (func_0013D088, new use), **3.18** (func_001300B0, new use), 3.25.
Declarations added above the placed functions: the callbacks and callees each file defines later, as their definitions
say; `extern const f32 D_0035BACC / D_0035BAD0` (only func_0013D088 uses them); `extern float func_00130CE0` and
`func_00130AD0` as `text_001000C0` defines them.

Readings (Unconfirmed): every name, type and offset of the placed C; the 0x180-byte record reading of `D_0035B8A0`;
func_001C6A90's `s32 arg4`; func_0013D088's `s32` return and its `(void *, s32)` parameters (from the existing extern).
Unofficial: the locals' names (`a`, `b`, `r`, `d`, `k`, `i`, `w`, `v`).

**Parked (best files in `C:\rs\wt\er290_runs\`):**

| Function | Cause |
|---|---|
| func_0013AA28 | **Placed by ER-292 (2.80): one reused temporary.** Was: 2 words, case 2. The game has the `D_0035BA9C` load first but the registers of the 0x54-first order (0x54 `$f0`, `D_0035BA9C` `$f2`, 0x94 `$f1`). Local-alloc runs on sched1's order and sched2 keeps it (the two loads tie at priority 9): plain C gives the registers with 0x54 first (2 words), a local `k = D_0035BA9C` gives the order and then `D_0035BA9C` `$f0`, 0x54 `$f1`, 0x94 `$f2` (5 words; `aa28\k1`-`k4`, `m1`-`m5`, `const` and non-`const`). No spelling found gives both |
| func_00152FB0 | unchanged (2.70: LuciDin, park; an unprototyped func_0012B238 declaration) |

### 2.72 The rest of ER-265's rescore: a statement-order climb over every draft, return / break subsets, m2c's misreadings of size-differs drafts (ER-289, Sun 29 - Mon 30 Nov 2026; Confirmed by `make regress`, 124 functions)

Branch `er-289` (worktree `C:\rs\wt\er289`), commits `32e467b` to `d339d1a` plus the merge of main `bdd560f`:
**124 functions, 17,912 bytes** (84 in `text_00150878`, 26 `text_001000C0`, 6 `text_0013DBC0`, 4 `text_001343E8`,
2 `text_0013A410`, 1 each in `text_001388E8` and `text_0013C510`). Model: Opus 5.5, medium. Scratch (our C,
scripts, notes; outside git): `C:\rs\wt\er289_runs\` (`placed.txt` the ledger, `listed.md` the rest, `tools\`).
Two commit messages give wrong byte counts (`baa7e57`: 628, true 748; `ee55e8f`: 528, true 532). A second,
detached worktree `C:\rs\wt\er289s` was the scoring root, so that a commit's clean regress never wiped the
`build\` and `asm\` that running searches read.

| Lesson | Proved by |
|---|---|
| **An automatic climb over every run of plain statements finds what one search per draft found by hand.** `tools\autoclimb.py` marks each run of 2+ consecutive statement lines (same indent, no control flow or declarations) as a block and runs `ordersearch climb` over all of them with a whole-run time box; restarts (`--restarts 8`) found two more. 172 same-size drafts: 8 MATCH straight, 6 more after a hand step; over the size-differs drafts a climb found 5 (a draft of the wrong size can still climb to the right one) | func_001388E8, func_0012D8B8, func_001A33B8, func_00159290, func_0015ACF8, func_0017C1D0, func_00159E88, func_001611B0, func_0015A800, func_0015B070, func_001373E0, func_0019C150, func_001AEF18, func_0012F160, func_00163FC8, func_0010E3C0, func_00159748, func_00130BF8 |
| **Recipes 2.71's register weight decides most store pairs: of two stores of one value, the one written last is emitted first.** Write the store the game issues first as the later statement (float zero locals, a value stored to two fields, the 0x30 / 0x38 pair of the record setters) | func_0015D388, func_0015D288, func_00127658, func_0017FAC8, func_0019E1D0, func_0019E870, func_0012C500, func_0015B180 |
| **State switches: write some case's `return;` as `break;`** (2.70's sibling-call rule made mechanical). `tools\rbvar.py` tries every subset of a draft's bare `return;` lines as `break;` in the home file; 4 of 4 hand cases and 8 of 126 drafts in a batch matched | func_00142058, func_00142CE0, func_00153128, func_00142DF0, func_00151AA8, func_00134DB0, func_00133750, func_00150C00, func_00151E70, func_001381D0, func_001423E0, func_00156B60 |
| **A symbol whose address the game materialises (`lui` + `addiu`, then small offsets) is held in a pointer local.** gcc folds `sym + off` into each `%lo` unless the address is in a pseudo: write `g = (char *)D_001FF890;` (set it again after a join where the game rebuilds the address from the shared `lui`), and `g += 0x30;` where the game adds the offset in its own `addiu`. Same for an address used by a load and a store | func_00179AE8, func_0012B090, func_0017CB10, func_00107BE0, func_0010E028 |
| **A scalar global the game addresses with `lui` (not `$gp`) is declared as an array** (`extern f32 D_0035B948[];`, used as `[0]`): a sized scalar of 8 bytes or less is small data under `-G8` | func_0010CE20, func_001BDD80, func_001BDE70, func_001BDDF8, func_001BDC08, func_001BDC88 |
| **m2c's misreadings in the size-differs drafts**: a flag local returned at the end is early returns; a `u16` loop counter is an `s32` copy of the count; an `s8` / `s16` parameter the game never extends is `s32` (where the file's own extern said `s8`, the extern was aligned: the callers pass constants); dropped arguments restored from the callee's declaration (func_0017D7A8's four); a callback called through a table with one argument (m2c passed the pointer as a second); stores and loads typed per case in an access-size switch (m2c typed them all as bytes); `else if` so both tail calls are sibling calls; index loops (2.71) | func_001576D8, func_0017D670, func_001BAEE0, func_00131470, func_00125C60, func_0011CE58, func_00152560, func_0017D768, func_0012B1B8, func_0013F2D8, func_001B8F18, the 25 dispatchers of func_0017DBE8's shape, func_001BDD08, func_001BDB88, func_00155978, func_0013CC68, func_001653E0, func_0017D730 |
| **Frame-only bodies are ruling 3.13**: an empty function in a frame (only the `addiu $sp` pair), and func_00104378's spare frame bytes (the frame also keeps its last call a `jal`) | func_00100EC0, func_00100ED0, func_001576C8, func_0016B5D8, func_00104378 |
| **The Vec4 / Vec4A frame forms of 2.57 recur**: two cleared vectors and two `.rodata` copies passed to func_00158AD8, a single `.rodata` copy for func_001C9B18 (func_00158CF0 needed `text_00150878`'s `Vec4A` typedef moved above it) | func_00182358 (3.15, 3.18), func_001B99B0, func_00125D00, func_00158CF0 |
| **`tools\clones.py --matched --try` still finds clones**: two game ones (func_001301F8 of func_00130C80, func_00133868 of func_0014FC68, written with this file's declarations); the rest of its hits are SDK functions (follow-up) | func_001301F8, func_00133868 |
| **Index-form field accesses** (toolchain.md 5.2, ER-106): func_0013AFC8 matches with every field written `((T *)p)[off / sizeof(T)]`; the cast form is 22 words off. The same conversion over 145 other drafts of 40 words or fewer gave no further MATCH by itself | func_0013AFC8 |
| **Callee declarations as `src/` writes them** (2.70) moved few drafts: 6 of 172 improved, one to a MATCH (func_0010CE20 with func_001D75C8 `void`); prototypes that use a file's own typedefs cannot go into a scratch header | func_0010CE20 |
| **splat's order check reads `void *func_X(` as the name `*func_X`**: write a pointer-returning definition as `void* func_X(` (or the split fails) | func_0012C500 |

Also placed: ER-291's relayed plain m2c MATCH func_00156A10 (commit `d1ca887`, 140 bytes; the message says 132), with func_00111480 / func_00157708 declared above it.

Readings (Unconfirmed): every name, type and offset of the placed C; func_00165218 / func_00165280 returning
func_00164CA0's value (LuciDin's go in the ER-289 session; their sibling func_001650E8 is declared `s32` by the
file); func_00163FC8 `void` (the file's later extern changed from `s32` to `void`, as `text_001000C0` declares it);
func_001D75C8 `void` in `text_001000C0` (as `text_0013DBC0` declares it); func_0012B1B8's and func_0013F2D8's
last parameter `s32` (their same-file externs changed from `s8`); `*(u8 *)&D_0035B810` as a byte read of an int
global (func_00127658). Unofficial: the locals' names.

Rulings used: **3.13** (5 new uses), **3.15** (func_00182358, func_001B99B0, func_00158CF0, func_00125D00's
`Vec4`), **3.18** (func_00182358), 3.25. No new ruling was needed.

Not placed: the table in `C:\rs\wt\er289_runs\listed.md` (word counts and causes). The VU0 helpers of
`text_001C9B18` (lqc2 and VU0 macros) wait for a first use of ruling 3.3's inline `__asm__`.

### 2.73 ER-289's automatic-only drafts by hand: declarations read from the callee, volatile hardware polls, loader and clamp families (ER-301 part 1, Tue 1 Dec 2026; Confirmed by `make regress`, 55 functions)

Branch `er-301` (worktree `C:\rs\wt\er301`), commits `80ddf9c` to `a53222e`: **55 functions, 7,936 bytes** (45 in
`text_001000C0`, 6 `text_001343E8`, 1 each in `text_001388E8`, `text_0013A410`, `text_0013B748`, `text_0013C510`),
including ER-297's func_00132348. Model: Opus 5.5, medium. Scratch (our C, scripts, notes; outside git):
`C:\rs\wt\er301_runs\` (`placed.txt` the ledger, `listed.md` the other 200 with word counts and causes, `h\` the
hand forms, `e301_cast\` / `e301_index\` the m2c_bulk rerun, `tools\`). Scoring root: the detached worktree
`C:\rs\wt\er301s`, as ER-289's. Commit-message byte errata: `5247f2f` says 532, true 748; `e7e9955` says 360, true
380 (`msg_errata.txt`). Today's m2c_bulk (src declarations, cast and index field forms) moved 12 of the 253 drafts a
little and matched none: every placement here is hand work.

| Lesson | Proved by |
|---|---|
| **Read a callee's parameter types from the callee's own code.** func_00165170 stores its first argument with `sw $4, 0x2C`: the `(s16, ...)` of `text_001000C0`'s extern was a misreading, and with `s32` the callers that pass a whole word (`lw`) match; the callers that pass an `s16` load are unchanged. func_001651C0 does the same (`text_00150878` still declares both `(s16, ...)`) | func_00132348, func_0012F990 |
| **A pass-through float parameter**: func_0012F990 leaves `$f12` as it came in, so its last parameter is an `f32` passed on (as `text_00145120`'s extern says), not a value it sets | func_0012F990 |
| **Busy-waits and register writes on the DMA / GIF registers are ruling 3.16**: m2c drops `volatile`; with it the game's `lui` / `ori` address per access and its loops match (the three nops in each short loop come from the assembler) | func_00101DC8, func_00101CC0, func_00104478, func_001044D8, func_00104548, func_00111D28 |
| **One float local carried through each step** (2.71's single local, longer): `v = t * t; v *= k; v += 1; clamp; v = n - m;` gives the game's register reuse where m2c's temporaries do not | func_00120BE0, func_00120B30 |
| **m2c's misreadings, again**: a 64-bit flag built from int shifts (`(u64)0x8000 << 34`, `~((u64)4 << 48)`); a returned value of a `void` callee (a plain call keeps the sibling `j`); a callee argument it dropped (func_00134460 takes arg0); `--x == 0` for its comma expression; a printf (func_001E9C10, Unconfirmed) called with an argument, so the file's extern is made variadic, which also gives the `double` promotions of func_001016B8 | func_00134730, func_001343E8, func_00132200, func_00132060, func_001163F8, func_00103518, func_00103878, func_00103C70, func_00103DB8, func_00103E50, func_001016B8 |
| **A same-file extern that contradicts the definition is aligned to it** when no caller's code changes: the `(void)` externs of func_00135FE0 / func_0013C258 (used as callback addresses) now name the parameters; func_0012F5F8's `(u16, s32, s32, ...)` becomes `(u16, u16, u16, ...)` (the game masks both button words). Where a caller's code depends on the extern (func_00111CB0's `s32`: its caller loses 2 words with `void`) it stays and the function is listed | func_00135FE0, func_0013C258, func_0012F5F8 |
| **A value the game reads once goes in a local, read where the game reads it**: a loop-invariant base (the `0xE0` record base of func_0012C2E8), a global stored and passed (`D_0035B9EC`), a step factor (func_00126728), a call result taken before the other operands (func_0012CE18, as func_00130258), a square root before `-v[1]` is read (func_00130590), pointers read after a call (func_00133648); and a reread kept in its own local (func_001269A8) | func_0012C2E8, func_00133648, func_00126728, func_0012CE18, func_00130590, func_001269A8 |
| **Addresses the game builds go in pointer locals** (2.72): `arg0 + 0x90` held from the start (func_001307E0), the scratchpad base `(s32 *)0x70000000` with an offset (func_00120C80, as func_0010E028), `D_001FFD90` (func_00126728), the second record of `D_0035B8A8` (func_001275B0), `D_001FF340` and its 0x10 vector in a loop (func_0011CEF8); a scalar the game does not reach through `$gp` as an array (`D_001FF52C[]`) | func_001307E0, func_00120C80, func_001275B0, func_0011CEF8, func_001268F0 |
| **An int sum for a record address** where the pointer forms give other registers: `(char *)(arg3 * 0xA0 + *(s32 *)(... + 0xE0))`, the field read as `s32` as m2c read it | func_0012FD10 |
| **Recursion**: `return f(x);` to itself is turned into a loop by tail-recursion elimination; the game keeps the `jal`, so the call goes through a local | func_00134B60 |
| **Families from one placed member**: func_0012F550's clamp-step shape for the `s32` / `s16` / `u8` versions; func_0010E3C0's statement order for its twin func_0010E350; func_001114E8 / func_00111548's distance shapes; func_001163F8's loader shape for five more | func_0012F5F8, func_0012F688, func_0012F740, func_0010E350, func_001114E8, func_00111578 |
| **Flags as m2c read them**: a test result stored in an int and tested (`r = d <= 1750.0f; if (r)`) gives the game's `$v0` set and test; the two differences in a stack vector where the game stores them | func_00136EC0, func_00136F50, func_0013B3F0, func_0013CCE8 |
| Also plain shapes: an index loop with a signed compare (func_00129F18, 2.71), a struct copy of a named 0x80-byte block (func_0010C630), a real `case 4: break;` in a five-entry jump table (func_00131140), state switches with breaks (func_00138CB0, func_0013C258), a rotated loop entered with a `goto` (func_0012DA18), a `for` list walk (func_001318D8), func_001131C0's four weights, the record search func_00132938 | func_00129F18, func_0010C630, func_00131140, func_00138CB0, func_0012DA18, func_001318D8, func_001131C0, func_00132938 |

Rulings used: **3.16** (6 new uses, the DMA / GIF registers), 3.25. No new ruling was needed. Declarations changed in
the card's files: `text_001000C0` func_00165170 `(s32, s32, void *, f32)` (moved above func_0012F990, one copy),
func_001E9C10 `(s32 *, ...)`, func_0012F5F8 `(u16, u16, u16, s32 *, ...)`; `text_001343E8` func_00135FE0
`(void **, s8 *)`; `text_0013B748` func_0013C258 `(s8 *, void *)`; callees defined later in a file are declared above
their callers as their definitions say.

Readings (Unconfirmed): every name, type and offset of the placed C; the register names of 0x1000A000 / 0x1000A010 /
0x1000A020 / 0x1000A030 / 0x10003010 / 0x10003020 (GIF DMA CHCR / MADR / QWC / TADR, GIF MODE / STAT); func_001E9C10
as a printf and D_0035B918 / D_0035B950 as its formats; func_001131C0's weights as a Hermite basis; func_0012F990's
`f32` pass-through; func_00131140's state 4. Unofficial: the locals' names, the typedefs `B80C630` and `PkC630`.

**Ruling questions (parked, not placed):** func_0013B170 and func_00138540 pass `arg1` to func_0012B238, whose
definition takes one parameter (func_00152FB0's cause; `text_00145120` already declares it `(void *, void *)`);
func_00103BA0 passes a third argument to func_00103C20, which reads two; func_0010C6C8 has a `pref`. Not placed: the
table in `C:\rs\wt\er301_runs\listed.md` (200 functions, word counts, 29 with causes).

### 2.74 Ruling 3.3's inline asm: the convention (ER-299, Tue 1 Dec 2026; Confirmed by `make regress`, 26 functions; convention confirmed by LuciDin in the ER-299 session, Tue 1 Dec 2026, before 20:54 Eastern)

The first use of ruling 3.3 (VU0 macro / MMI instructions as inline `__asm__`). Everything below was read from
scratch compiles with the build's own ee-gcc r1 and ee-as r4 (`C:\rs\wt\er299_runs\s1\`: `t1.c` to `t4.c`, `all1.c`,
`cc.sh`, `cmp.py`); background on how other PS2 projects write it was not used.

**What the toolchain does with inline asm (Confirmed):**

| Fact | Read from |
|---|---|
| ee-gcc has **no register class or constraint letter for the VU0 registers** (`mips.h` letters: d y e t f h l x a z b); naming `$vf16` or `vf16` as a clobber is an error (`unknown register name`). So VU0 registers are always written by name in the template and are invisible to gcc: their values live across asm statements and across calls (func_001C9B38 loads vf1-vf4 for later helpers) without gcc knowing | `t3.c`, `t4.c`; `gcc/config/mips/mips.h` |
| ee-as accepts `vfN` and `$vfN`, the field suffixes (`$vf16x`), `ACC`, `Q`, `vnop`, `vwaitq`, `qmtc2.ni` and `vsqrt` (which splat writes as `.word 0x4B1103BD`); all 28 bodies of `text_001C9B18` written as raw text assemble to the original words | `all1.c`: 28 / 28 same words |
| gcc copies the template into the `.s` between `#APP` / `#NO_APP` and emits the epilogue `j $31` in reorder mode; **ee-as r4 then moves the last instruction (the `sqc2`) into the delay slot** (ruling 3.12's swap). Nothing needs to be written for the slot | `t1.c` |
| With no outputs, `__asm__` and `__asm__ __volatile__` give the same words (gcc treats an asm without outputs as volatile) | `t1.c` `fa` / `fd` |
| A **`"memory"` clobber changed nothing** in these leaf helpers | `t2.c` `mc_001CA048` |
| **One asm per instruction moves the C around it**: in func_001CA048 gcc emits the `mfc1 $v0, $f12` for the scalar operand right before the `qmtc2` statement, after the first statement's `lqc2` (the game has it first). **One block for the run gives the game's order**: gcc materialises every input operand before the block | `t2.c` `pi_001CA048` (differs) / `func_001CA048` (MATCH) |
| A ninth argument (EABI: on the stack) given as an `"r"` operand: gcc emits the game's `lw $v0, 0($sp)` before the block | `t2.c` func_001C9E28 (MATCH) |

**The convention (proposed by ER-299, confirmed by LuciDin as written):**

1. **Only VU0 macro / COP2 (`lqc2`, `sqc2`, `qmtc2`, `qmfc2`, `ctc2`, `cfc2`, `v*`) and MMI instructions go in the
   asm.** Everything else stays C: argument loads, `mfc1` of a float argument, address arithmetic, branches, calls.
   The compiler makes those from the operands (`lw` of a stack argument, `mfc1` of an `f32` given as `"r"`).
   Plain MIPS loads and stores (`lq` / `sq` included) are not covered: ER-243's open question.
2. **One `__asm__ __volatile__` per run of consecutive VU0 / MMI instructions**, normally the whole body in these
   helpers. Not one per instruction: gcc may schedule C between separate statements (the row above). `__volatile__`
   is written out although an asm without outputs is volatile anyway: it says the statement has effects gcc
   cannot see (the VU0 registers).
3. **Operands:** general registers only, as `"r"` inputs, in parameter order (`%0` = the first pointer argument),
   written `0x0(%1)` so the line reads as the splat listing does. VU0 registers by name, `$vfN` (splat's spelling).
   No clobber list unless the block writes a general register that is not an operand; a `"memory"` clobber only
   if the bytes need it (it changed nothing here). Outputs (`qmfc2`, `cfc2` into a C variable) as `"=r"` when a
   function needs them (none in `text_001C9B18`).
4. **Shape of the C:** the function's own prototype with `argN` names (`void *` for vector pointers, `f32` for a
   float), `void` unless the game uses the return; the asm block is the body. Each function gets the comment
   `/* ER-NNN: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */`; a line in the template gets a C comment
   only if the compiler's part (an `mfc1`, an `lw`) would otherwise surprise a reader.
5. **Counting:** a function placed this way counts as matched like any other (ruling 3.1: C in `src/`, proven by
   `make regress`); it is listed in ruling 3.3's use list so the inline-asm functions can be told apart.

**Placed (branch `er-299`, commit `e57ef38`): 26 of `text_001C9B18`'s 28 functions, 1,408 bytes**, every one
written by `C:\rs\wt\er299_runs\s1\gen.py` straight from the splat listing (the template lines are the game's
instructions in its order; only the general registers become operands) and byte-compared in a scratch build
first (`all2.c`: 24 / 24, plus the two placed by hand): func_001C9B38, func_001C9B50, func_001C9B60,
func_001C9B78 (VU0 register loads: vf1-vf4, vf5-vf7, vf8-vf11, vf12 / vf13 for the later helpers),
func_001C9B88, func_001C9BF0, func_001C9C58, func_001C9D00 (transform by vf1-vf4 and divide by w; the last
two do three vectors), func_001C9DB0, func_001C9E28 (vf5-vf7 then vf8-vf11 with a clamp, a multiply and
`vftoi0`; the second has nine arguments), func_001C9EE8, func_001C9F60, func_001CA090 (matrix products),
func_001C9F90, func_001C9FE8, func_001CA000, func_001CA018, func_001CA030, func_001CA060, func_001CA048,
func_001CA078 (vector multiply, add, subtract, scale, cross product), func_001C9FA8, func_001C9FB8,
func_001C9FC8, func_001C9FD8 (`vftoi4` / `vftoi0` / `vitof4` / `vitof0`), func_001CA0C0 (normalise). The
readings in brackets are Unconfirmed (read from the instructions, nothing run).

Not placed: **func_001C9B18 and func_001C9B28**, the `lq $6` / `sq $6` copies (ER-243). Plain MIPS, not VU0 /
MMI, so not covered by 3.3 as written; an asm block with a `"$6"` clobber matches (`t2.c`). LuciDin (ER-299
session, Tue 1 Dec 2026): **not now, park them**; ER-243 stays open.

Readings (Unconfirmed): every prototype (`void`; `void *` vectors; the callers in `text_001000C0` declare some
of them with `float *`, `s32 *` or an `s32` return, which this file does not need). Unofficial: the `argN` names.

### 2.75 ER-289's parked near misses and ER-291's index-form drafts: register weight, ARRAY_REF addresses, a 64-bit switch index, return values (ER-302 + ER-297, Tue 1 Dec 2026; Confirmed by `make regress`, 9 functions)

Branch `er-302` (worktree `C:\rs\wt\er302`), commits `e5cf8c4`, `541e335`, `0e052fb`, `de00f27`, `061d600`: **9 functions,
1,624 bytes** (func_00165170 80, func_001651C0 84, func_00176F98 96, func_00164890 148, func_0017D7A8 68, func_001BDAC0 196, func_00153238 328 in
`text_00150878`; func_00142788 104, func_001414A0 520 in `text_0013DBC0`). Model: Opus 5.5, high. Scratch (our C,
dumps, notes; outside git): `C:\rs\wt\er302_runs\` (`NOTES.md`, one folder per function, `tools\`).

| Lesson | Proved by |
|---|---|
| **The store written last takes the base pointer's death, and sched1 ranks it first.** In func_00176F98 the game issues the `0x1C` int store before the `0x8` float store; both have priority 2 and their value registers die there (weight -1 each), but the last store in source order also carries `REG_DEAD` of `arg0` (weight -2), so it wins (recipes 2.71's rule seen from the base side). The `0x1C` read written early into a local (`n = x1C - 2;`) and the store `x1C = n;` written last, then one climb (`0x8` before `0x50`) | func_00176F98 |
| **An array read as two-dimensional changes the parameters' live lengths.** func_00164890's `D_00330940` index `arg1 * 4 + (arg0 << 9)` written `D_00330940[arg0][arg1]` (`extern s32 D_00330940[][0x80]`): the ARRAY_REF expansion uses `arg1` first, so its pseudo lives shorter, wins global-alloc's priority tie and takes `$s0` as in the game (the 1-D spellings tie at refs 2 / live length 13 and give `arg0` `$s0` by pseudo number) | func_00164890 |
| **`dsll32` / `dsra32` before a jump-table load is a 64-bit switch index** (MIPS64 truncation; `long` is 64-bit on the EE): func_001BDAC0's `switch (c & 0xFFL)` (or `(s64)(c & 0xFF)`) gives the game's size; the rest was the case order (case 0's body after case 3: blocks are laid out in source order), the shifts in locals ahead of the switch, and recipes 2.72's store order | func_001BDAC0 |
| **A multiply the game issues before a branch (in its delay slot) belongs with the load**: func_0017D7A8's `a = x118 * 0.5f;` ahead of the `arg2` test, not inside it | func_0017D7A8 |
| **A clamped value left in `$f0` and copied to another register for the store is a return value.** func_00142788 returns it as `f32` (the only caller ignores it; LuciDin's go), with the load in its own variable assigned again before the store (`x = *arg0; v = x + d; clamp v; x = v; *arg0 = x; return x;`); without the return, v takes the load's `$f2` by preference | func_00142788 |
| **A compare the m2c draft widens may still need a signed variable**: func_001414A0's saved `u16` held in an `s32` keeps `slt` (two `u16` operands are shortened to an unsigned compare); func_00153238's `sp[2] > D_0035C014` loads `sp[2]` first. Both drafts are ER-291's index form; in the home file they also needed the callees declared (an undeclared func_0012EA28 is an implicit `int` with its floats promoted to double: 16 bytes more) | func_001414A0, func_00153238 |
| **A callee that stores its first argument with `sw` takes an `s32`** (DISP-07's lead from ER-301): func_00165170 / func_001651C0's four externs in `text_00150878` changed from `s16` (the placed callers pass constants and do not change; the 38 unplaced callers' drafts score the same). The two callees then match in func_001650E8's shape: returning func_00164CA0's value (their callers use it), the stores in a climbed order (`0x3` and the pointer at `0x4` late, `0x8` last), func_001651C0's `s32` third argument stored as a pointer (`(void *)arg2`; as an `s32` store it is 5 words off: the alias set moves the `D_0035C4C4` reloads) | func_00165170, func_001651C0 |
| **A same-file callee's callers decide its return type.** func_00164890's caller func_001BE678 matches only when the call sets `$v0` (the 1 goes to `$v1`): ruling 3.22's cast. func_00153238's two callers call it unprototyped (`extern s32 func_00153238();`, no arguments, `$a0` / `$a1` passed through) and need the int: ruling 3.4's fall-off-the-end shape, on LuciDin's choice | func_001BE678, func_00152AC8, func_00152B88 |

Rulings used: **3.4** (func_00153238, LuciDin's choice in the ER-302 session), **3.13** (func_00164890 `s32 buf[32]`,
func_001BDAC0 `s32 buf[20]`), **3.22** (func_001BE678 calling func_00164890, which is defined earlier), 3.25. No new
ruling. Declarations: the `extern s32 func_00164890(s32, s32, s32)` in `text_00150878` removed (the definition is
`void`, above its caller); `extern f32 func_00142788` in `text_0013DBC0` (was `void`); func_0012B208, func_0012EA28
(`text_0013DBC0`) and func_0012CE88, func_0012FB90, func_0012EAB8, func_001308B8 (`text_00150878`) declared as
their definitions or the other files have them (no other use in those files); func_001BDB88 / DC08 / DC88 declared
`void` above func_001BDAC0.

Readings (Unconfirmed): every name, type and offset of the placed C; `D_00330940` as `s32 [][0x80]`; func_001BDAC0's
64-bit switch index (`0xFFL`; the `(s64)` cast matches too); func_00142788's `f32` return (LuciDin's go);
func_00153238's `s32` return (ruling 3.4); func_001414A0's `s32` local; func_001651C0's third argument stored as a pointer. Unofficial: the locals' names (`x`, `y`,
`z`, `n`, `c`, `w`, `m`, `h`, `v`, `t`, m2c's `sp`).

**Parked:**

| Function | Cause |
|---|---|
| func_0016B6C8 (**placed by ER-380, 2.104**, ruling 3.40) | 4 words (`b6c8\a1.c`, 10 / 9 instructions; ER-289's drafts 4 words, 9 / 9). The game's `addu $v1, $v0, $a0` puts the table base first; cse puts a pseudo with a constant equivalent (the `D_00342E80` address) second in every `plus` (`cse.c` fold_rtx), so a pointer sum (`D + i * 0x2C8`, a base local, `&D[i]`) always comes out `prod + base`. Only combine's reassociation of an ARRAY_REF address (`extern s32 D_00342E80[][0xB2]`, `D[i][0xAD] = 0`) gives base-first, and then the returned pointer (a pointer sum, `prod + base`) is not rtx-equal to the store address, so postreload cse cannot turn it into the game's copy `daddu $v0, $v1` (the second store through `$v0`). About 30 spellings tried (`b6c8\`): struct / 2-D array element stores, return through `- C`, pointer-to-array locals |

### 2.76 ER-289's automatic-only drafts, the rest: helper batches, the angle wrap, struct copies, extern alignment (ER-301 part 2, Tue 1 - Wed 2 Dec 2026; Confirmed by `make regress`, 297 functions)

Branch `er-301b` (worktree `C:\rs\wt\er301b`), commits `fdf0de9` to `f4687a9` (30 code commits): **297 functions, 82,408 bytes**
(text_00150878 270, text_0013DBC0 14, text_001343E8 7, text_0013A410 2, text_001388E8 2, text_0013C510 1, text_001CA0F0 1; the 13 in the
five other files are part 1's listed drafts). `text_001000C0` moved to ER-308 + ER-306 during the card (DISP-08, Tue 1 Dec 2026, about 23:20 Eastern): untouched here. Model: Opus 5.5, medium; the
main session placed by hand and checked helper batches (fan-out agents, 25 drafts each, method
`C:\rs\wt\er301b_runs\AGENT.md`). Scratch (our C, scripts, notes; outside git): `C:\rs\wt\er301b_runs\`
(`placed.txt` the ledger, `listed.md` the rest, `h\` the hand and helper candidates, `tools\`). Scoring root: the
detached worktree `C:\rs\wt\er301bs`. Every helper MATCH was placed by the main session and proven by the regress;
helper candidates that needed a not-allowed form are listed as ruling questions, not placed.

| Lesson | Proved by |
|---|---|
| **The angle wrap is three subtractions**: `if (3.1415927f < t) t -= 6.2831855f; else if (t < -3.1415927f) t -= -6.2831855f; else t -= 0.0f;` (or the nested conditional `t -= (pi < t) ? 2pi : ((t < -pi) ? -2pi : 0.0f)`). m2c's `w = 2pi; if (!(pi < t)) { w = 0; if (t < -pi) w = -2pi; } t - w` merges the subtraction; the game has a `sub.s` in each path under `bc1tl` / `bc1fl`. The `- 0.0f` is real code (IEEE: not folded) | func_00192F88, func_0019D7A8, func_001904F8, func_00158F18, func_0018D1D8, func_001C0A90, func_0015B7F8, func_001B0270, func_001B39E0 and more |
| **A 0xA0-byte `ld` / `sd` copy is a struct assignment** (`typedef struct { s64 v[20]; } Blk160;`, Unofficial; one typedef for the file) | func_001929F0, func_00193148, func_00198158, func_0019B610, func_00192D30, func_001941C8 |
| **Hardware-register writers and busy-waits are ruling 3.16** (DMAC enable 0x1000F520 / 0x1000F590, SIF channel 0x1000B000 / 0x1000B400, GIF DMA / STAT busy-waits as `while ((*(volatile s32 *)0x1000A000 & 0x100) \|\| ...) { }`) | func_001C7578, func_001C75C0, func_00177350, func_00177480, func_001775B0, func_001666D8, func_00166788, func_00167858, func_001672D8, func_001C7BD8 |
| **Store and branch shapes**: a store written in each branch keeps the game's branch (one store after a choice gives `movn`) or lets the compiler cross-jump it as the game does; the branch the game falls through to written first; `a \|\| b` as two early returns; m2c's result variable as early returns; a `fail:` label reached by goto; a `return` inside a switch case blocks the sibling call | func_0017A298, func_00152A10, func_00155820, func_001432E8, func_001B9938, func_00194440, func_001919E8, func_00143790 |
| **A zero store written as `0.0f`** when an f32 reload of the same object must stay after it (strict aliasing keeps an s32 store free to move) | func_00140AC0, func_0015C020 |
| **A switch value from an unsigned shift held in an `s32`** gives the game's `srl` then signed compares; an empty `case 0:` beside the implicit default gives its compare tree (ruling 3.9's extension) | func_0017D328 |
| **Table indices kept unfolded**: `(char *)t + ((i + 0x400) << 2)`, or the index in its own local (`c = a + 0x400`), keeps the game's add-then-shift where gcc would fold `+ 0x1000` | func_001B9F20, func_00161FC8, func_0015B8D8, func_0017C0C8, func_001B8DF0 |
| **m2c's misreadings, again**: dropped parameters (func_0017D7A8 takes four; func_001666D8's first is s32), extra arguments (func_001E9D08 takes four), `(u64)0x8000 << 34` flags, an `s32[]` global scaled as a pointer (cast to `char *`), `extern T D_X __attribute__((section))` written as `extern T D_X[]` (recipe 2.6) | func_00157718, func_001775B0, func_001BCF68, func_001B9080, func_0019D5C0, func_001B8D68, func_001B8C50 |
| **Extern alignment, each neutral for every placed function** (regress PASS before placing): a same-file or cross-file extern changed to its definition's type, or to the type the callee's code shows, when every caller passes constants or is unchanged | func_001666D8 (s32, void *), func_00131000 s32, func_001E28D0 and func_001E9C10 variadic, func_00193020, func_0017D408, func_0013DCF0, func_001314C8, func_001C17F0, func_00153380, func_00166410, func_001BD370 |
| **Locals are laid out in declaration order** (first declared at the lowest address) | func_00194E40 |
| **splat's order check reads `void *func_X(` as `*func_X`** (recipe 2.72): write `void* func_X(`, or the split fails | func_00193020 |
| **Ruling 3.10 literal takeovers, wider**: the split accepts a matching double literal in place of a standalone `.rodata` double (its `INCLUDE_RODATA` line dropped) also far from its old place, once the run of standalone constants before it in address order sits above the C function (splat orders standalone symbols before the next function with its own `.rodata`): func_0015F1A0 / func_0015F2B0 needed `D_00354B88` to `D_00354DD0` moved above them | func_0015F1A0, func_0015F2B0, func_0013A888, func_0013A050, func_00139170, func_00135378 |
| **A string literal that lies in the function's own `.rodata`** (no `INCLUDE_RODATA` line) is plain C; a string inside another symbol's run (`D_003558F0` in `D_003558D8`'s) has no name to link: listed | func_001941C8, func_001C8BB8, func_001C3EE8, func_001727D0; func_00174C30 (listed) |
| **Not yet placeable (listed with their C)**: a C jump table in `text_001343E8` moves its `.rodata` (waits for the file's cut, build.md 3.2: func_00135DC0, func_00137028); a `(s64)` float cast calls `__fixsfdi`, which the build has only as `func_001E6E10` (func_001BF418: needs the libgcc name in the symbol files) | listed |
| **Helper batches** (fan-out agents, 25 drafts each, a written method with the allowed shapes and the rulings; the main session vets each candidate against the rulings, places, regresses, commits): 75 drafts of 13-30 words gave 61 MATCH, the next 100 (31-52) 76, the next 100 (52-78) 58, then 46 of 123 (78-125, incl. part 1's) and 28 of 87 (125-200); each round about 2% of the weekly bar | this card |

Rulings used: **3.9** (func_0017D328), **3.13** (func_00166370, func_001BE3D0, func_001BE380, func_001BD0C0,
func_001635F8, func_001BD028, func_001717A8), **3.15** (the Vec4A copies), **3.16** (the hardware registers above),
**3.18** (func_00195AD8), **3.22** (func_0017BBB8), 3.25. No new ruling was needed.

**Ruling questions (parked, not placed):** func_001C0368 (MATCH only with func_0017D968's first parameter seen as
s32; the same file defines it s16 and it extends: the case 3.19 left open); func_0015BA28 (MATCH only as s32 with
ruling 3.20's bare return in a function the file has void); func_00193AA0 / func_00196498 / func_00196D08 /
func_001956A0 / func_00199D48 / func_00195EB0 (2 words each: a float passed in $f12 to a callee whose definition
takes one argument); func_001BE0B0 (the body matches as (void *, f32), the file's extern and its placed callers use
double); func_001C6E30 (matches only with two more volatile flag globals, a 3.26 extension); func_001BE700 (falls off
the end, 3.27-type); func_001430E0 (func_0012B238 with two arguments, ER-307 a); func_001C6530 (12 arguments to an
8-parameter callee); func_001C8B48 (a wait loop on D_0034D008 + 0xC: volatile, 3.26-type, still 18 words).

Readings (Unconfirmed): every name, type and offset of the placed C; the hardware register names; func_00110748 as
s32; func_0019D090's parameters; the string literals' callers as printf-like. Unofficial: the typedefs Blk160,
T162CB8, T157C58, and the locals' names.

Not placed: `C:\rs\wt\er301b_runs\listed.md` (word counts and causes).

### 2.77 Ruling 3.3's inline asm inside C functions: operands, splits in padded loops, scratchpad pointers; ER-306's table walkers (ER-308 + ER-306, Wed 2 Dec 2026; Confirmed by `make regress`, 12 functions; the two additions to 2.74 confirmed by LuciDin in the ER-308 session, Wed 2 Dec 2026, about 14:40 Eastern)

Branch `er-308` (worktree `C:\rs\wt\er308`), commits `e2cf336`, `07ff412`, `141bf9c`: **12 functions, 6,172 bytes** in `text_001000C0`
(ER-308's 9: func_0010DFD0 84, func_0010FE20 140, func_0010FEB0 128, func_00107A60 384, func_0010FB18 776, func_00122B68 1,132,
func_00122FD8 1,840, func_00123708 676, func_001239B0 504; ER-306's 3: func_00111AB0 168, func_00111B58 184,
func_00111C10 156). Scratch, notes and evidence: `C:\rs\wt\er308_runs\` (`NOTES.md`;
`s1\`-`s6\` the scratch compiles, `s3\loop1-4.c` the synthetic loop, `whole\` the whole-file test). func_00122FD8 was drafted by a
fan-out helper and checked here. The first test of 2.74 on functions that mix VU0 with ordinary C.

**Additions to 2.74's convention (LuciDin: "yes" to both):**

1. **Operands of a block inside a C function are C expressions** (`arg0 + 0x10`, `a.v` of a stack `Vec4`, a scratchpad
   pointer, a global), **written destination first** (outputs, then inputs: libvu0's `out, m, in` order, as ER-299's
   helpers). The order decides the registers: func_0010FEB0 / func_0010FE20 in `in, m, out` order are 4 words off.
   The asm writes C locals through those pointers with **no outputs and no clobbers**: the bytes need exactly that
   (func_0010FB18: gcc moved the first scratchpad read above the asm that writes it, into the loop preheader, which it
   does only because the asm declares no memory effect; a `"memory"` clobber changed nothing in func_001239B0).
2. **One block per run, except in a loop whose padding shows more statements.** gcc's R5900 short-loop errata pass
   (`mips_r5900_lengthen_loops`, `config/mips/mips.c` 8701-8763) pads every loop of 6 or fewer insns between label and
   branch with `7 - distance` nops and **counts each asm statement as one insn**. func_00107A60's list loop has no
   padding in the game: with 1-4 statements gcc pads it (with 3-4 the one nop lands in the delay slot and blocks the
   game's branch-likely fill), with >= 5 it matches; it is written **split by operation** (vector loads, one
   multiply-add chain per vector, stores: 6), the matrix load a statement of its own. func_001245A8's vertex loop shows
   the opposite: one padding nop and an unfilled delay slot, which **one** block gives word for word (a synthetic copy,
   `s3\loop1-4.c`, and the real function). So the count is read per loop from the padding; one block wherever the
   bytes allow it.

| Lesson | Proved by |
|---|---|
| **Scratchpad addresses through a pointer local** (`s32 *sp = (s32 *)0x70000000; sp[4] = 0;`) are not hoisted: a constant address in the source is forced into a register by `memory_address` at expand time and loop.c hoists it (recipe 2.23's open problem), while `(plus (reg sp) k)` is folded only later by cse. Each access then gets its own `lui`, as in the game; where the pointer stays in a saved register (used across a call or as an asm operand) the game shows `lui $sN, 0x7000` + offsets | func_0010FB18 (MATCH); func_001245A8 326 -> 361 of 399 and the twins func_00109738 / func_00109B88 251 -> 265 of 276 register-blind with only this change |
| **The triangle family reuses one float temporary** for several quantities (denominator -> t -> determinant; squared length -> `sqrtf` of it: `t = a.a; t = sqrtf(t);`); an accumulation split in two statements where the game adds into the same register | func_001239B0, func_00123708, func_00122B68, func_00122FD8 |
| **The dominant-axis choice is nested ifs, each branch with its own full computation**: gcc cross-jumps the identical tails, which is why the game shares only the last loads | func_00123708, func_00122B68 |
| **Prototype interleave of float and pointer parameters** changes only the order of argument moves (EABI assigns the registers per class): func_00122988 declared `(float *, float, float *, float *, float)` | func_00122B68 |
| **An `s32` return on a callee's extern can move a register after the call** (the call is seen to set `$v0`): func_001C9B38 / func_001C9B88 declared `void` as their definitions in `text_001C9B18` (the file had m2c's `s32` declarations; func_00111620 unchanged) | func_0010FB18 |
| **ER-306: a second copy of a base pointer is a cursor local** (`char *p = (char *)arg1; TblHdr *h = (TblHdr *)p;` declared before the first call), the entries indexed (`e[i].off`: gcc's strength reduction builds the entry pointer, the game's extra copies), the offset added as integers (`e[i].off + arg1` gives the game's `addu $a0, $a0, $s2`; `base + off` swaps the operands). No helper needed for these three; func_00111CB0 matches only through a `static inline` helper (allowed by LuciDin, Unofficial name `inline_00111C10`) and with `void` or `s32` without a return: parked for ER-307 (d) (`C:\rs\wt\er308_runs\b\MATCH_func_00111CB0.c`) | func_00111AB0, func_00111B58, func_00111C10 |
| **ee-gcc emits `mult1` (the second multiplier, HILO1) and `por $2, $0, $0` + `sq` (a 128-bit zero) itself**: the MMI words in func_0012DDA0, func_0012DF90, func_0010F488, func_0010F1A0, func_001045E8 need no asm | `config/mips/mips.c` 1786 |

**Not placed** (readings in `C:\rs\wt\er308_runs\NOTES.md`): func_001245A8 (8 words: loop C's D_001FF890 base, a
loop.c movable-count threshold; best `s5\agent_v28.c`); func_00109738 / func_00109B88 (273/276 register-blind: the
hoisted `la $s2, D_0035B920` lands on the wrong use; `s4\agent_g.c`); func_0012DDA0 / func_0012DF90 (frame holes
nothing touches, and func_0012DF90 reads as func_0012DF30 + func_0012DDA0 inlined: Unconfirmed); not drafted
(large plain-C bodies): func_001145F8, func_0010AAA0, func_0010F488, func_0010F1A0 (GIF-tag bitfields), func_001045E8.
**Blocked by ER-307 (c), a `pref` in each** (alone at a loop head, outside the VU0 runs): func_00121438, func_00122580,
func_0010C090, func_001220A0, func_00109FD8, func_0010A530, func_00106230, func_00121720, func_0011CF80, func_0011D9E0,
func_0010B188, func_00106A38, func_0011F818, func_0011E488, func_00104D48. `text_00150878`'s one function: later.

Readings (Unconfirmed): every prototype, arg4 / arg5 of func_00122FD8 as radius / height, the triangle / sphere /
cylinder readings. Unofficial: local names (`q`, `a`, `b`, `c`, `n`, `t`, `u`, `v`, `w`, `sp`, `p`).

### 2.78 The packet-builder family: GIF packets as typed stack structs, inline-helper frames, loop.c's move threshold (ER-314, Thu 3 Dec 2026; Confirmed by `make regress`, 5 functions; rulings 3.28 and the 3.22 extension, and the inline helpers, by LuciDin in the ER-314 session)

Branch `er-314` (worktree `C:\rs\wt\er314`), commits `86d4b83`, `3f9291e`, `da1a9e3`, `a543ba3`: **5 functions, 5,240 bytes** in
`text_001000C0` (func_0010F1A0 744, func_0010F488 736, func_0010AAA0 1,764, func_0012DDA0 400, func_001245A8 1,596). Model:
Opus 5.5, high; all five were drafted or finished by fan-out helpers (method `C:\rs\wt\er314_runs\AGENT.md`) and checked and placed here.
Scratch, notes and evidence: `C:\rs\wt\er314_runs\` (`NOTES.md`; `h\<tag>\` the helpers' files; `tools\loopinfo.py`).

| Lesson | Proved by |
|---|---|
| **A GIF A+D packet on the stack is a typed struct**: the tag as a union of a 128-bit word and the GS manual's u64 GIFtag bitfields, cleared with `tag.q = 0` (ee-gcc's own `por $2,$0,$0` + `sq`; the 128-bit type needs `mode(TI)`, ruling 3.28), then the bitfield stores; the pairs as `struct { u32 d[2]; u32 a[2]; }`, **written high word first** (`a[1]`, `a[0]`, `d[1]`, `d[0]`): u64 fields give `sd` and 64-bit constants (182 words), ascending order 78-130 words. The QWC `(s32)tag.NLOOP + 1` is the `andi 0x7FFF` + `dsll32` / `dsra32` pair. Hardware registers 3.16 | func_0010F1A0, func_0010F488 |
| **An inlined function's frame is a stack temp addressed through one pseudo**: a `static inline` helper's locals are rebuilt (`addiu $aN, $sp, k`) at each call while one of them (the first used) keeps a saved register, and a slot the helper never touches is a frame hole; the outer function's arrays passed into it by pointer stay in saved registers. func_0012DDA0's mix (`&m` in `$s3`, `d[1]` as `0x64($s3)`, `&a` / `&b` in `$s1` / `$s0`, the rest rebuilt) and both holes (one the unused row 3 of the outer `c[4][4]`, one a 3.13 pad) come out only this way: plain C keeps every address in a register (104 words), a whole-body helper rebuilds every address (98) | func_0012DDA0 (helper `inline_0012DDA0`, Unofficial) |
| **`addu $d, prod, base` (base second) needs integer arithmetic**: `(f32 *)(arg2 * 0xA0 + *(s32 *)(arg0 + 0xE0))`; with a `char *` base gcc's `pointer_int_sum` always puts the pointer first whatever the source order | func_0012DDA0 |
| **loop.c's move threshold decides which invariants are hoisted** (`loop.c` 697 / 1827 / 1924): a movable moves when `threshold * savings * lifetime >= insn_count`, threshold `1 + n_non_fixed_regs` with a call in the loop (64 read from the dumps), **lowered by 3 after each move**, counted again in loop pass 2. A user variable set after the loop's `continue` branches is never movable (`maybe_never`); a struct-cast access (`((T890 *)D_001FF890)->x288`, recipe 2.45) puts the base in a temporary that is. `tools\loopinfo.py` in the notes folder prints the counts and decisions. **func_001245A8 needed loop C at 62 insns in pass 2** (ours 60: -50.0f hoisted at 64 >= 60, then `&D_001FF340` at 61 >= 60 into a saved register): its angle wrap written through a `static inline float` helper (LuciDin's go) adds an argument and a return copy that survive to pass 2 and coalesce later, so only -50.0f moves; the same helper in its other two wraps adds a word | func_001245A8, func_00177098 |
| **A hand-reversed counter is an up-counting `for` in the source** (recipes 2.45 again): `n = 0x7F; do ... while (--n >= 0)` and `for (i = 0; i < 0x80; i++)` give the same final loop, but different pass-2 insn counts (64 vs 66), which moved a hoisted `&D_002CEAC0` into a 9th saved register; with the `for` the size and every instruction match register-blind, and a separate counter (not the later packet-count variable) gives the pointer its `$a0` | func_00177098 (scratch, 7 words) |
| **The packet builders' statement shapes** (func_0010AAA0): the scratchpad pointer local reused as the packet loop's vertex pointer (recipe 2.23); the packet vertex count its own local; the GIF tag's constant part its own local (`t = f | 0x30004000;`: as one expression fold reassociates it and loop.c does not hoist it); the six header stores in a searched order; `func_001C9FB8` takes two arguments | func_0010AAA0 |
| **A store's type can free sched1**: the 0xD4 scratchpad store written as `s32` (not `char *`) is no longer ordered after the `char *` record load under -fstrict-aliasing, which puts the two multiplies together (the second gets HI1 / LO1: the game's `mult1`) and lets the PRE-inserted `la D_0035B920` move past the first call as in the game | func_001045E8 (parked, 1 word short) |

Rulings used: **3.3** (func_0010AAA0's one block), **3.13** (func_0010AAA0 `s32 pad[8]`; func_0012DDA0's helper `f32 pad[4]`),
**3.16** (func_0010F1A0 / func_0010F488), **3.22** extended (func_0010AAA0 calling func_0010CAF0, defined later),
**3.28** new (the 128-bit type), and LuciDin's go for `static inline` helpers (Unofficial names) in func_0012DDA0 /
func_0012DF90 and func_001245A8 (Thu 3 Dec 2026, 04:32 and about 05:10 Eastern). func_001245A8 also changed two
shared types layout-neutrally: `G390`'s `padF0[8]` split for `xF4`, `T890` extended with `x288`.
Declarations added: `extern f32 D_0032F530[]`, `extern const Vec4 D_00354140` / `D_00354170` (INCLUDE_RODATA kept, as
D_003540D0), `D_0035B898`, `D_0035B920[2]`, `D_001F58F0`, `D_001F5910[][8]`, and func_001119B8 / func_0010DC60 /
func_001C9FB8 / func_001C9B78 / func_001C9C58 / func_0012F160 as their definitions.

Readings (Unconfirmed): every name, type and offset of the placed C; the GIFtag field layout (only NLOOP, EOP, NREG,
REGS0 are used), func_0010AAA0's flag `f` as the PRIM FGE bit, func_0012DDA0's split into helper and caller and its
`c` as a 4x4 matrix, func_001245A8's wrap as a helper. Unofficial: the typedefs T10F1A0Q / Tag / Ad / U / Pk, T10AAA0,
`inline_0012DDA0`, `inline_001245A8`, the locals' names.

**Parked** (readings and best files in `C:\rs\wt\er314_runs\NOTES.md`):

| Function | Best | Cause |
|---|---|---|
| func_0012DF90 | MATCH but 2 nops (`h\w\BEST_func_0012DF90_2nops.c`) | `inline_0012DF30` + `inline_0012DDA0` + func_0012EB60 rebuild it; ee-as's hazard nops after `mtc1` at the loop's `.align 3` (2.50, ER-215): place after ER-215 |
| func_001145F8 | **1 word**, 421/421 register-blind (`h\y\F_best.c`) | the address `addu`'s operand order at +0x13c (`$v1, $v1, $a1` vs the game's `$v1, $a1, $v1`); the index `n` doubles as the flush count (func_00104478's second argument: `$a1`) and the u16 is read into `b`, the s32 packet pointer reused (a global pseudo: `$v0`, its copy kept) |
| func_001045E8 | 210 words, 469/471 register-blind (`h\q\F_best2.c`) | one delay-slot fill in the packet loop (the size word), register swaps |
| func_00109738 / func_00109B88 | 274/276 register-blind (`h\x\f3.c`) | gcse's PRE merges the bottom `la D_0035B920` into a copy at the outer loop's entry; the game hoists it only to the packet loop |
| func_00177098 (`text_00150878`) | 7 words (`v\BEST_func_00177098_7words.c`) | the buffer toggle's `$v0` / `$v1`; not placed (ER-312 owns the file) |
| func_00120EF0 | not retried | ER-131's 72-word start file is in no notes folder; only ER-086's 265-word draft survives |

### 2.79 ER-301 part 2's near misses: callee return types read from the callee, a pointer local set inside a loop, a wrong constant behind a "threading artefact"; the fade-clamp family parked (ER-312, Thu 3 Dec 2026; Confirmed by `make regress`, 38 functions)

Branch `er-312` (worktree `C:\rs\wt\er312`), commits `278a042`, `ae8dc09`, `6c1bf85`, `25394e4`, `9f2f9ec`, `361584e`, `e89e604`, `ed2cdee`, `cf53a17`, `22bba60`,
`2b08122`, `9c86d5d` (main merged at `4cfa231`): **38 functions, 24,988 bytes** (36 in `text_00150878`, 2 in `text_001343E8`):
9 of the 25 near misses, func_00136760 (a parked 42-word draft, by flip.py) and ER-314's func_00177098 by hand (3,844 bytes), 27 of ER-301 part 2's 56 not-worked drafts by four checked
helper batches (21,144 bytes). Commit `22bba60`'s message says 2,920 bytes; the true count is 3,904. Model: Opus 5.5, high. Scratch (our C, scripts, notes; outside git): `C:\rs\wt\er312_runs\`
(`placed.txt` the ledger, `listed.md` the rest, `h\` the near misses, `h2\` the rescored ER-301 drafts, `h3\` the
helper round, `tools\`). Scoring root: the detached worktree `C:\rs\wt\er312s`. Of ER-301 part 2's 25 near misses of
1-3 words, two matched as they stood once the home file had moved on (func_00110748 `s32`, ER-301 round 4), one more
after aligning a declaration to its candidate; the rest needed the lessons below or are listed.

| Lesson | Proved by |
|---|---|
| **A callee's return type decides `$v0` / `$f0` around the call: read it from the callee's code.** A call to a function declared `s32` sets `$v0` (a `REG_UNUSED` value), a `void` one does not, a `float` one sets `$f0`; that moves the next value's register. func_001C80D0 ends in a tail call: declared `void` (it was `s32`), the 0xA8 load takes `$v0` as in the game. func_00130CE0 is defined `float` in `text_001000C0`; `text_00150878` declared it `void`, and with `float` the float global loaded after the call stays out of `$f0`, so `cvt.w.s` writes `$f0` (reload's scratch of `fix_truncsfsi2`) as in the game. func_00158480 returns its record in `$v0` (`daddu $2, $16` before the epilogue) and func_0012C3E8 returns func_0012C360's pointer: declared `void *`, two drafts match (func_00136760 was 42 words as `void`). `tools\flip.py F cand.c` scores one variant per callee with the other return type (a scoring-only `#define` cast); over ER-301 part 2's 65 parked drafts of 60 words or fewer it found func_00136760 and moved func_00163A58 (7 to 2) and func_001BE4D8 (14 to 3) | func_001C8A30, func_00154598, func_001543B0, func_001361B0, func_00136760 |
| **A pointer local set inside the loop** keeps the game's fresh `lui` / `addiu` for a second loop's base and the constant offset with the index: `for (...) { g = (char *)D_001FF890; *(s16 *)(g + 0x30 + i * 2) = 0; }` (loop.c hoists `g`; set before the loop, cse reuses the first part's `%hi`, and the plain `D + 0x30 + i * 2` folds `0x30` into `%lo`) | func_001BAF58 |
| **Read the game's branch targets before calling a difference an artefact.** func_001C2258's case -3 branches to a `b` whose delay slot loads 0x7D0; ER-301's candidate set 0x5208 and called the 1-word difference a threading artefact. With 0x7D0 it matches | func_001C2258 |
| **`x += 1; if (x >= 9)` on an `s16` field** stores the unextended sum and tests the extended one, as the game (a `t = x + 1; x = t; if (t >= 9)` local swaps the registers) | func_00174AD0 (listed: ruling question) |
| **The same lesson finished another card's draft**: ER-314's func_00177098 (7 words, `$v0` / `$v1` in the buffer toggle after func_00104478) matches with func_00104478 declared `s32` in `text_00150878`; it is defined `void` in `text_001000C0` and the caller ignores the value: ruling 3.19 as written. Its VU0 block follows 2.74 / 2.77 (ruling 3.3) | func_00177098 |
| **A literal's value is invisible to cmpfunc; only the whole-ELF SHA-1 sees it.** func_001551E8's ruling-3.10 takeover of D_00354AF8 matched by cmpfunc with `0.17453292f`, but the regress failed on one `.rodata` byte: the game's double holds the float `0.17453293f` (one ulp higher). Read the game's constant (`struct.unpack('<d', ...)`) and write the shortest literal that round-trips it | func_001551E8 |
| **Helper batches on the not-worked large drafts** (`AGENT312.md`: 2.76's method plus these lessons; scoring against a frozen copy of `src\` so placements do not disturb them): 16 of 28 drafts of 127-187 words matched, then 11 of 27 of 193-785 words (one not reached); each round about 3% of the weekly bar. Shapes they found: a `.rodata` table copied as a named struct (ldl / ldr), `x -= (x - k > 0.0) ? k : 0.0f` with a double zero, a `goto` loop where a do / while hoists constants, Vec4A frames with never-read vectors (ruling 3.18), named record types through macros for rebuilt base addresses, struct-assignment swaps in a sort, C switches whose jump tables land where the game's `jtbl_` symbols are (func_001BD4C0, func_001554F8: whole-ELF identical) | the 27 helper placements |
| **A `.c` that only compiles against an old extern is not a near miss**: func_0013FF70's 2-word candidate (ER-301) took two parameters where the file's extern and the body (`$a1`) take three; rewritten from the game's code it is 62 words (an `.align 3` loop pad and the `m[0] == 0` path's layout) | func_0013FF70 (listed) |

**The fade-clamp family (parked; resists at high).** func_0015CE60, func_00161328, func_0015A4F0, func_0015E728,
func_00159C70, func_0015AE00 (and func_0015C818, func_001598A8 from the helpers; func_00161680, func_0015D038, func_0015EB70 not reworked) share a
three-channel 255 / 0 clamp whose third channel's tail is shared by both branches. The game loads the first operand
(0x48) first and gives it `$f0`, tied to the result, with 0x8C in `$f1`. local-alloc ranks a quantity by
`refs * log2(refs) / live length` and breaks ties by quantity number (`local-alloc.c` `QTY_CMP_PRI`), so the later-born
load always wins `$f0`: loading 0x8C first into a local (`w = *(0x8C); v = *(0x48) + w;`) gives the game's registers
with the two loads swapped (func_0015CE60 2 words, `h\0015CE60\i.c` / `q1.c`); 25 forms tried (accumulate, operand
order, a block-local result for cross-jumping, statement order). Next step for an xhigh session: find what makes the
two loads equal in priority (same live length) or what orders them after allocation (sched2's tie-break,
`rank_for_schedule`).

Rulings used: **3.3** (func_00177098), **3.10** (func_001551E8: D_00354AF8 / D_00354B00), **3.13** (func_001729E0),
**3.15** (Vec4A frames: func_001A04D8, func_001AE078, func_0015DE00, func_001960A8, func_00199FC8, func_001ADA10,
func_00194520, func_0015BAE0, func_00160518, func_001B1BC0, func_0019EBC0, func_001A75D0), **3.16** (func_0016ACF0,
func_0016AE58, func_001C7CD8, func_00167410, func_0016BC38), **3.18** (func_0015DE00, func_001ADA10, func_00194520,
func_00160518, func_001B1BC0), **3.19** (func_00177098), 3.25. No new ruling.

**Ruling questions (listed, not placed; C kept):** func_00174DC0 and func_00174AD0 (calls to func_00177858) and
func_0017BCB8 (a call to func_001789C8) match only when the call sets `$v0` (3.22's int cast); the callees are in the
same file and still `INCLUDE_ASM` (declared `void`, their code returns no value): 3.22's extension (ER-314) names a
callee *defined* later in C, so whether it covers an asm callee is LuciDin's call. func_00163A58 is the same case
(func_001649C0, 2 words left). func_001C4B40 matches only with func_00101200 (defined `void` in `text_001000C0`) seen as
`s32`: 3.19 would cover the extern, but the file's shared extern with `s32` breaks the placed func_0017D968 (tested), and
a call cast for a cross-file callee is not covered. func_00174F08 calls func_0016CA38 (same file, one parameter) with 8
arguments; func_00193C10 passes `&v[0]` to func_001A07F8 (same file, `void (void)`); func_001C92D0 matches only with an
empty nested loop that the game has.

Declarations changed (each neutral for every placed function: regress PASS): `text_00150878` func_00104478 `s32`
(ruling 3.19, new), func_001A8C70
`(char *, char *, f32 *, f32)` (was `(s32, s32, s32, f32)`; its caller func_001A8A00's casts adjusted), func_00130CE0
`float` (its definition), func_00158480 `void *`; `text_001343E8` func_00158480 `void *` (new), func_0012C3E8 `void *`
(new); func_001C80D0 `void (void *)` (new, above func_001C8A30). `text_00145120` still declares func_00158480 `void`
(not this card's file; follow-up). The helper placements added externs for callees the file did not declare, as
their definitions say, or `void` where the result is unused and the callee is still asm (listed in each function's comment).

Readings (Unconfirmed): every name, type and offset of the placed C; func_001C80D0 `void`; func_00158480 and
func_0012C3E8 returning pointers; func_001C2258's case -3 value 0x7D0 read from the branch. Unofficial: the locals'
names.

Not placed: `C:\rs\wt\er312_runs\listed.md` (word counts and causes).

### 2.80 local-alloc's three-quantity sort; a reused temporary makes a global pseudo; a shared constant keeps a reload register busy (ER-283 + ER-292, Thu 3 Dec 2026; Confirmed by `make regress`, 1 function placed, 1 parked with its cause)

Branch `er-283` (worktree `C:\rs\wt\er283`), commit `c82380c`: **func_0013AA28 placed, 792 bytes** (`text_0013A410`).
Model: Opus 5.5, xhigh. Scratch (our C, dumps, model, notes; outside git): `C:\rs\wt\er283_runs\` (`NOTES.md`;
`aa28\` with `model\la.py`, a model of local-alloc that reproduces both of ER-290's allocations; `cab\` for
func_001CAB10). Read in `C:\rs\toolchain\src-lf\ee\gcc` (`local-alloc.c`, `global.c`, `reload1.c`, `cse.c`,
`jump.c`, `flow.c`, `haifa-sched.c`) and checked in the `-da` dumps.

| Lesson | Proved by |
|---|---|
| **local-alloc sorts 2 or 3 quantities with a hand-written exchange that compares fixed quantity numbers.** `block_alloc` orders a block's quantities by `QTY_CMP_PRI` (floor_log2(refs) * refs / life * 10000; higher first), but for `next_qty` of 2 or 3 it does `if (qty_compare (0, 1) > 0) EXCHANGE (0, 1); if (qty_compare (1, 2) > 0) EXCHANGE (2, 1); if (qty_compare (0, 1) > 0) EXCHANGE (0, 1);` with the quantity numbers 0, 1, 2 (not `qty_order[...]`). With 3 quantities the result is q0 first, unless p1 > p0 and p2 > p1 (then q2, q1, q0); 4 or more get a real qsort. Quantities are numbered in birth order, and each is then given the first free register over its life widened by 2 on each side (`fake_birth` / `fake_death`, to avoid false dependences for sched2). So with 3 values in a block, the value born first nearly always gets the first register | func_0013AA28 (case 2: D_0035BA9C loaded first gets `$f0`; the 0x54-first order gets the game's registers but keeps the 0x54 load first) |
| **A temporary reused for two values is a global pseudo, which takes one quantity out of local-alloc.** func_0013AA28's case 2 keeps `x30 + D_0035BA94` and then D_0035BA9C in one `float v` (set in two blocks): local-alloc is left with 2 quantities (0x54 tied to the `sub.s`, and the 0x94 load: `$f0`, `$f1`), and global-alloc gives `v` `$f2` for both uses, with the D_0035BA9C load still first. A model of the allocator (`aa28\model\la.py`) found that no 3-quantity order sched1 can produce gives these registers; a one-variable-per-value spelling cannot match. Recipes 2.77's reused triangle temporary is the same habit | func_0013AA28 |
| **reload_cse_regs runs before sched2** (right after reload) and deletes no-op moves and loads of a value a register already holds; it forgets everything at each label. So a copy that becomes a no-op after allocation never reaches sched2, and sched2 sees the final insns | func_0013AA28 (reading) |
| **A reload register is chosen round-robin over the function's spill registers, but only among registers free at that insn**: `allocate_reload_reg` starts after `last_spill_reg` and skips any spill register a live pseudo holds there. func_001CAB10's 0xFE compare node takes `$v0` (not `$a1`) only when the tree's 0xC8 constant (`$a1`, set in the right subtree) is still live through the 0xFD / 0xFE / 0xFF nodes, which it is in the game: its `ready:` code stores 0xC8 with `sb $a1, 0x17A`. With that, and the 0x28 / 0x46 tail written `else if (p->x17A == 0x28) p->x17A = -3; else p->x17A = -2;` (the -3 reload first in insn order), every reload register matches the game: 0xFD `$v0`, 0xFE `$v0`, -2 `$v0`, -3 `$a1`, -3 `$a1`, -2 `$v0`, -2 `$a1` | func_001CAB10 (scratch `cab\c2.c`) |
| **cse carries a register into code only along one path with no label in between**: `cse_end_of_basic_block` stops at every CODE_LABEL except one it reaches by a conditional jump that is that label's only use and follows a BARRIER (`-fcse-follow-jumps`), or by a jump around a block (`-fcse-skip-blocks`). Constants are not gcse candidates (`want_to_gcse_p`). So a constant set in a switch's compare tree can be reused in a case body only if nothing else jumps to that code | func_001CAB10 (the tree's 0xC8 in case 0xC9 and `ready:`, 0x78 in case 0xFE) |
| **flow puts `(use (const_int 0))` after a call that is followed by a label**; at sched1 that insn takes the second ALU issue slot, which can decide whether an independent insn (here edge LCM's `slot + 1`) goes before or after the call | func_001CAB10 (`cab\c2_dump`) |

Rulings used: none (plain C). Reading (Unconfirmed): func_0013AA28's every name, type and offset; the reused `v` as
the original's temporary. Unofficial: `maxf`, `v`, `q`, `m`.

**Parked:**

| Function | Cause |
|---|---|
| func_001CAB10 | **Placed by ER-318 (2.84).** Was: The 0xFE node's `$a1` / `$v0` (ER-204, 2.66) is solved in scratch, but not as one block of code. The game's `ready:` code reuses the compare tree's 0xC8 register, which cse can do only if no `goto` targets `ready:` while it runs (the row above). The game's single `ready:` block, entered by jumps from cases 0xFF / 0xFE and by fall-through from 0xFD, therefore reads as three copies merged by jump2's cross-jumping. Three copies (written out, `cab\c2.c`, or a `static inline` helper, `cab\c7.c`) give every reload register of the game, but jump2 merges only two (0x784 bytes, 434 / 481 register-blind; ER-192's 0x6F8, 429 / 449). The cause: case 0xFD's copy falls into the loop latch, so flow puts a USE after its call and edge LCM's `slot + 1` stays after the call. The other copies end in `break`, so sched1 moves the increment above their call, and `find_cross_jump` stops at the call. Not found: a source shape whose three copies have identical tails (tried: `break`, `continue`, `goto next` endings; a `default: break;`). Still left from ER-192: the `addu` operand order at +0x5C; with three copies the 2 / 6 constants trade `$fp` / `$s7` (more uses), which a full merge should undo |

### 2.81 The packet builders' near misses: the shared `x101` lookup's `addu` tie, PRE on a small-data address, call-crossing pointer reuse (ER-319, Thu 3 Dec 2026; nothing placed, 4 functions parked with their causes)

Branch `er-319` (worktree `C:\rs\wt\er319`), docs only. Model: Opus 5.5, xhigh. Scratch, dumps and the best files:
`C:\rs\wt\er319_runs\` (`NOTES.md`; `a\` func_001145F8, `b\` func_001045E8, `c\` func_0010C970, `d\` the twins,
`e\` func_00120EF0; `tools\dl.py` (differing lines with registers), `tools\scanpat.py` (the pattern scan below)).
Read in `C:\rs\toolchain\src-lf\ee\gcc` (`local-alloc.c`, `global.c`, `cse.c`, `gcse.c`, `loop.c`, `regmove.c`,
`optabs.c`, `expr.c`) and checked in the `-da` dumps.

| Lesson | Proved by |
|---|---|
| **The `x101` table lookup (`tab[x101] + i * 64 + 4`, then `== 0xFFFF` / `continue`) has two game forms.** func_00113C30 (placed) has `addu rA, rA, rB` (the sum tied to the shift); **11 unplaced functions** have `sll rA, i, 6` ... `lw rB, 0x80(...)` ... `addu rB, rA, rB` (the sum tied to `tab`, the shift still the first operand): func_00103F68, func_001045E8, func_00104D48, func_0010C970, func_001145F8, func_0012BA30 (`text_001000C0`), func_00165B48, func_00165CA0, func_00165D68, func_00165E08, func_00165EA8 (`text_00150878`). No C form found gives the second (open problem below) | `tools\scanpat.py`; func_0010C970 `c\d1.c` (9 words, all in that block) |
| **The operand order comes from the source; the destination from local-alloc's tie.** Pointer forms (`tab + (i << 6)` in any order: `pointer_int_sum` puts the pointer first) give `(plus tab ishift)`; integer forms, `i * 64` (expand_expr's EXPAND_SUM puts a MULT first) and array indexes give `(plus ishift tab)`. `block_alloc` then ties the output to the first input operand that dies there (`combine_regs`, which fails only for a non-local or non-dying operand, a class or mode mismatch, or an output that already has a quantity) | func_001145F8 `a\pA.c`, `a\iA.c`, `a\y_best.c` |
| **local-alloc sorts 2-3 quantities with a fixed exchange that can only give the orders [0,1,2], [0,2,1], [2,1,0]** (recipes 2.80); 4 or more get a qsort by priority. The lookup block's game registers (index `$v0`, tab / sum `$v1`, the xE4 pointer `$a0`) need [1,2,0], so the game had **four** local quantities there: the shift was a block-local temporary (with it, `c\f1.c` gets exactly those registers) whose tie at the add nevertheless failed | func_0010C970 `c\d1.c` vs `c\f1.c` |
| **A global `n = i << 6` gives the right `addu` but only three local quantities** (wrong block registers; in func_001145F8 the local 0xFFFF constant then takes `$a1`). `x = load; n = x;` before the test does not keep `x` local: cse.c 7745 swaps a copy whose destination outlives the source (`n` then loads directly). A separate loaded-value variable survives only when it outlives the index (func_001145F8's `b`, reused as the flush pointer) | `c\e1.c`, `c\g1.c`, `a\jA.c` |
| **gcse's PRE treats a small-data address as an expression** (`want_to_gcse_p` excludes REG, SUBREG, CONST_INT, CONST_DOUBLE and CALL, not SYMBOL_REF): under ruling 3.11's classic Morel-Renvoise PRE a `la D_0035B920` computed every iteration is inserted at the earliest anticipatable point (`PRE/HOIST: end of bb 2`), which can lie outside several loops; gcse's copy propagation also folds a pointer variable set from the symbol back into the reaching register. A copy that cse ties to an `la` in the same extended block survives, and loop.c moves it when it has two uses (loop.c 900-935 substitutes single-use copies with no label between) | the twins, `d\g1_dump`, `d\g4\V6_dump`, `d\g3\v00.c` |
| **A packet loop's record pointer in a call-crossing variable** (`o`, the vertex loops' pointer) gets a saved register (the game's `$s0`), which also changed which registers the -1 constant and the counter's save copy took, and so the entry `beq`'s delay-slot fill: func_001045E8's missing word | func_001045E8 `b\w2.c` (size right) |
| **The 3.22 int cast is not neutral in the buffer toggle**: func_001045E8 needs func_00104478 called as its `void` definition (the cast swaps `D_0035B898`'s `$v0` / `$v1`), where func_001145F8's draft has the cast | `b\t2.c` vs `b\x6.c` |

Rulings used: none new; the drafts keep 3.3, 3.18 and 3.22 where ER-314 had them. Readings (Unconfirmed): every
name, type and offset in the drafts; the lookup as an animation table selected by `x101`. Unofficial: the locals'
names, `T1045E8`, `T10C970`.

**Parked** (best files and full readings in `C:\rs\wt\er319_runs\NOTES.md`):

| Function | Best | Cause |
|---|---|---|
| func_001145F8 | 1 word (`BEST_func_001145F8_1word_ER314.c`) | the shared lookup's `addu` (above) |
| func_001045E8 | **6 words, size right** (`BEST_func_001045E8_6words.c`; was 210 words, 4 bytes short) | (1) the shared lookup's `addu`; (2) the loaded value gets `$t0` where the game has `$v0` (159 variable combinations tried, `b\g6\`); (3) the second func_001C9EE8 call's rematerialised `lui %hi(D_001F5880)` gets reload register `$t3` (game `$a1`): loop.c hoists the high part, it gets no hard register, reload's round-robin choice differs |
| func_00109738 / func_00109B88 | 274/276 (`BEST_func_00109738_274of276.c`) | the game has no function-top `la D_0035B920`: the top rebuilds `la $v1` each iteration, the bottom uses `la $s2` hoisted only to the packet loop, `p` (scratchpad) in `$fp`. Ours: PRE hoists the address out of the outer loop, and its register either takes `$fp` (`p` spilled, 278 words) or is spilled (275). `LEAD_func_00109738_mirrored_v00.c` (`pb = D_0035B920;` right after the top) gives the game's structure mirrored (`$s2` used at the top) |
| func_0010C970 (test bed, not on the card) | 9 words (`BEST_func_0010C970_9words.c`) | only the shared lookup's block |
| func_00120EF0 | not advanced | the pointer local changes nothing (the draft already has one `lui` per access); 262 words are ER-131's lost rounds |

**Open problem for a Fable batch:** a natural C shape for the 11-function lookup in which the shift is a
block-local temporary that does not die at the add (or loses its REG_DEAD note before local-alloc) while the
loaded value is a global variable. Whatever works in func_0010C970 should carry over unchanged.

### 2.82 A helper round over `text_00150878`'s parked drafts: clamps through a temporary, values reread at each use, a constant held early, an uninitialised local and a redundant test the game has (ER-322, Thu 3 Dec 2026; Confirmed by `make regress`, 40 functions)

Branch `er-322` (worktree `C:\rs\wt\er322`), commits `5198feb`, `0449ec7`, `a1dc405`, `fa6b490`, `7bf7d0c`, `c8a7953`,
`10be5f0`, `c383191` (main merged at `6197046`): **40 functions, 12,808 bytes**, all in `text_00150878`. Model: Opus 5.5,
medium; ten Opus-medium helper batches (A-J, about 200-350k tokens each) with `AGENT322.md` (ER-312's `AGENT312.md`
re-pointed, plus the rulings list below). Scratch (our C, scripts, notes; outside git): `C:\rs\wt\er322_runs\`
(`placed.txt` the ledger, `listed.md` the rest, `s\<func>\` the starting drafts with today's rescore and `flip.txt`,
`h\<tag>\<func>\` the helpers' candidates, `tools\`). Scoring root: the detached worktree `C:\rs\wt\er322s`.
Scope: 112 drafts: ER-312's parked (T1, 34 after leaving out the fade-clamp family (ER-320), func_00163A58 (ER-310) and
the two `text_0013DBC0` drafts), ER-301 part 2's worked-and-parked at 4-29 words (T2, 35; added by DISP-08 in the
session) and at 30-130 words (T3, 43). Placed: T1 5 (1,668 bytes), T2 19 (5,008), T3 16 (6,132). The flip sweep
(`flip.py` on every same-size draft of 60 words or fewer) found no new match on its own: ER-312 had already taken its
yield; every placement came from the helpers' shapes.

| Lesson | Proved by |
|---|---|
| **A clamp through its own temporary keeps a shared result variable's merged store.** `t2 = a + b; if (!(t2 < lim)) v = lim; else v = t2;` where `v` is also set in the other branch: the final store stays one, and the temporary gets the game's register. The same shape against a zero local (`lim = 0.0f`). The parked fade-clamp family (ER-320) has the same tail and was not tried here: worth trying there first | func_0015A2A8, func_001634D8, func_001610B0, func_00161EA8 (func_00159F58: 6 to 3 words) |
| **A value reread at each use, not held in a local**, lets gcse make the game's register copies (`mov.s`); a held local gives one register and no copy | func_001B5C68 |
| **A constant held in a local set early** (`v = 0x3C40;` at the top, passed as `(s16)v` to the second call, as the sibling func_00166410) goes through a pseudo, so sched1 sets `$a1` before `$a0` as the game; set next to the call it does not | func_001665C0 |
| **A pointer local set right before the call that uses it** (not before an earlier test) gives the game's argument order | func_001B8AF0 |
| **The next counter value in its own local** (`for (i = 0; i < n; i = k) { k = i + 1; ... }`) frees `i`'s register for an inner counter, and stops gcc reversing a short inner loop | func_001BE250 (func_001570F8: 48 to 34) |
| **A separate down counter copied from the count** (`n = count; if (n) { i = n; do { ...; i--; } while (i); }`) gives the game's `lhu` into `$v0` then the copy | func_001BAE58 |
| **A table read written straight into the call argument** (no base-pointer local) gives the base-first `addu` that recipes 2.75 found no spelling for in func_0016B6C8 | func_001621E0 |
| **Each switch case adds its whole offset and breaks** (`p = (u32 *)((char *)p + (expr)); break;`, no shared `goto add`): jump2 merges the adds as the game | func_001BCFB0 |
| **A `(u32)` cast on a masked argument** sets the `and`'s operand order | func_001C7630 |
| **A count read as an array element each pass** (`i < ((s16 *)D_0035C4E4)[0x119]`) schedules its `lh` before the sum's store and puts the `sw` in the delay slot; read through a pointer local it does not (Unconfirmed reading: the array access is kept apart from the fixed scalar by alias analysis) | func_0016C9F0 (its twin func_0016C9A0: 15 words, listed) |
| **Stores written in each arm of an if / else** keep the game's separate tails (no cross-jump); **an `if (!flag) return;` guard before a switch** keeps each case's call a `jal` | func_001627A0, func_001527B0 |
| **Read callee and data types from the code, as ER-312 began**: a handler table whose one entry is defined `s32` (`D_0034BFA0`, `s32 (*[])(s8 *)`); an asm callee that tail-calls an `s32` function returns its value; an asm callee that never sets `$v0` is `void` (func_00161EA8: the file's extern was `s32`); a cross-file asm callee whose last value is left in `$v0`, declared `s32` under ruling 3.19 (func_001014F8) | func_001AB6C8, func_00181310, func_001BE4D8, func_00161EA8, func_001C5188 |
| **Pointer locals set per block or inside the loop** (recipes 2.79) rebuild `%hi` bases where the game does | func_00165420, func_00156890, func_00166260, func_001BA920 |
| **The file's record typedefs through a local macro** (recipes 2.45) keep a global's `%hi` in one register; a new typedef for the same layout where the file's comes later (`T17D108`, Unofficial) | func_001C20E8, func_001C0900, func_0017D108 |
| **A double literal can still replace a standalone `.rodata` double (ruling 3.10)**: func_001627A0's `0.02` (D_00354E30, 16 bytes with its padding) and func_00157258's `0.01f` promoted (D_00354B88, earlier said to be refused); when the takeover leaves lower-address constants after the function, split.py asks for their `INCLUDE_RODATA` lines to move above it (D_00354E18 / E20 / E28) | func_001627A0, func_00157258 |
| **Splat's order check reads a pointer-returning definition only as `T* func_X(`**: `u32 *func_001BDEE8(` fails the split | func_001BDEE8 |
| **place.py drops a candidate's trailing `#undef`**: put it back after the function (`tools\undef.py` in the runs folder) | func_001C20E8, func_001BA920, func_001C0900, func_0017D108 |

**LuciDin's two answers in the session** (Thu 3 Dec 2026; the dispatcher may number them as rulings):
- func_00166838 (about 10:17 Eastern, "Place it"): a local set only for arg0 0-3 and read uninitialised otherwise, as
  the game passes whatever its register holds. Plain C with no added code; a `PORT NOTE` says a PC build must give it a
  defined value.
- func_00158AD8 (about 10:55 Eastern, "Place it"): after a search loop that already returns 0 at 0x200, the game's own
  `if (i >= 0x200) return 0;`, which can never be true; gcc keeps it only when written. Commented in the code.

Rulings used: **3.9** (func_0019C2A0: 51 words without), **3.10** (func_001627A0: D_00354E30; func_00157258:
D_00354B88), **3.13** (func_001BAE58 `s32 buf[4]`, func_00166838 `char buf[0x80]`, func_001BE4D8 `char buf[0x80]`,
func_001C5188 `s32 pad[8]`, func_00166260 `char buf[0x20]`; each checked: the frame differs without), **3.15** /
**3.18** (func_001621E0: Vec4A frame, v[3] copied and never read), **3.16** (func_001665C0, func_001C7630), **3.19**
(func_001C5188: func_001014F8 `s32`; 2 words as void), **3.22** (func_001BE4D8: func_00164378 and func_00164240, both
defined void earlier in the file), 3.25. No new ruling number.

Declarations changed (each neutral for every placed function: regress PASS): `D_0034BFA0` `s32 (*[])(s8 *)` (was
`void`); `func_00161EA8` `void (void *)` (was `s32`); `func_001B8AF0` extern `(char *)` as its definition. Externs added
as their definitions say (func_00113C30, func_001CD468, func_001CD570, func_0010E350, func_001766F8, libm's
func_001E3DE0 / func_001E3EC8 as `text_001000C0` has them) or `void` for asm callees whose result is unused
(func_00192BB0, func_001B8958). D_001FF350 as `extern s32 D_001FF350[];` (no section attribute).

Readings (Unconfirmed): every name, type and offset of the placed C; the record typedefs `T1BE250`, `T17D108`,
`T1BA920` and macros (Unofficial names); func_00164240 / func_001014F8 / func_0017C0C8's table returning values.

Not placed: `C:\rs\wt\er322_runs\listed.md` (72: word counts and causes). Two match but wait on tooling:
func_00157E40 (needs `D_0035C4A2` as a split symbol: today D_0035C4A0 is one 4-byte symbol with no C user) and
func_001BF290 (calls libgcc's `__fixsfdi` by its address name func_001E6E10, as func_001BF418 / ER-311).
Closest left: func_001BAD68, func_001671A0, func_00167998, func_00155CA8 (2 words, sched2 / cse ties), func_00159F58,
func_00166BE8, func_001A8C70 (3), func_00163158, func_001C78A0 (4), func_00153798, func_00176A98 (5).

### 2.83 The return-type flip sweep over the other files: a callee's definition type, not only void / s32; a timer setup by hand; parallel scratch compiles need unique stems (ER-321, Thu 3 Dec 2026; Confirmed by `make regress`, 3 functions)

Branch `er-321` (worktree `C:\rs\wt\er321`), commits `7454c55`, `cbb5afc`, `7d4c7ee` (main merged at `6d25149`; merged into main by DISP-08), then
DISP-08's add-on `text_001000C0`: `9fdc9cb` (main merged again before the docs): **3 functions, 920 bytes**
(func_00138E90 in `text_001388E8`, 444; func_001CA0F0 in `text_001CA0F0`, 124; func_00130DF0 in `text_001000C0`,
352) and one declaration aligned. Model: Opus 5.5, medium. Scratch (our C, scripts, notes; outside git): `C:\rs\wt\er321_runs\`
(`placed.txt`, `listed.md` the rest, `fl\<func>\flip2.txt` per draft, `u\<func>\` the deduped drafts with
`score.tsv`, `tools\`). Scoring root: the detached worktree `C:\rs\wt\er321s`. The card's files (every game file but
`text_001000C0`, `text_00150878`, `text_001CA8D8`, `text_001C9B18`) held only 36 `INCLUDE_ASM` functions, in eight
files; the five ER-054 files and `text_00145120` have none left.

| Lesson | Proved by |
|---|---|
| **Flip a callee to its definition's type, not only void <-> s32.** ER-312's `flip.py` tries the other one of `void` / `s32`; func_0012D3E8 is defined `f32` in `text_001000C0` and ER-301's draft declared it `s32`, so `flip.py` would only have tried `void` (which also matches, but is not what the callee returns). `tools\flip2.py F cand.c` tries, per callee, void <-> s32, the definition's return type and every return type another `src/` file declares, then every callee at its definition type at once (scoring-only `#define` casts, as `flip.py`). With `f32 func_0012D3E8(void *, void *, f32)` (the definition's signature) ER-301's 6-word helper draft matches: the `f32` return keeps `$v0` free across the call, so case 0's registers are the game's | func_00138E90 |
| **Rescore every old draft against today's file before flipping.** One grep over `C:\rs\wt\*_runs` for the pool's names (16 s; a Python walk of the same folders timed out at 15 minutes) found 3,700+ scratch files; cut to the definition plus file-scope declarations and deduped by text, 2,343 drafts. Scored with the home file's declarations winning above the function (`var3.py`: the draft's extern of a name the home file declares earlier is dropped; `INCLUDE_*` lines declare nothing in C), func_0013F748's best draft (ER-202) is 5 words today (8 under ruling 3.6). Raw m2c drafts mostly do not compile in today's files (`M2C_UNK`, `saved_reg_s0`, conflicting prototypes): they are not near misses, and no flip will make them so | func_0013F748 (listed) |
| **A word-indexed hardware register pair**: `((volatile u32 *)0x10000010)[arg0 << 11] = arg1;` gives the game's separate `lui` / `ori` for each address and the shared `sll 13`; the byte-offset form `*(s32 *)(0x10000010 + (arg0 << 13))` lets gcc fold both addresses into one `lui` with offsets 0x10 / 0x20 (23 words), and the `\|` form is 2 words off. Without `volatile` 3 words differ (ruling 3.16). The addresses read as EE Timer 0's mode / compare registers and `arg0 + 9` as the INTC timer cause (Unconfirmed); the stride, 0x2000 bytes, is kept as shipped | func_001CA0F0 |
| **Parallel scratch compiles need unique file stems.** `tools/cmpfunc.py` compiles a scratch file into `build/scratch/<stem>.s` / `.o` of the scoring root, so two runs whose files share a stem (`c__v3__full.c` in four flip runners, `u000__v3__full.c` in every function's folder) read each other's objects: the first parallel flip of `text_001000C0` reported three false MATCHes (func_0012CC68, func_001155C8, func_00115C08; 10, 41 and 24 words when rerun alone). `var3.py` / `flip2.py` now put the function's address in every stem; both rescores were rerun (same best scores) and the flips rerun (the three gone). Every placement here was proven by the regress anyway | the three false MATCHes (rerun) |
| **A matched raw draft rewritten with typed locals**: ER-138's plain m2c draft of func_00130DF0 matched as it stood with one `s32 sp[32]` frame array whose words 20-23 are never used. It is the body of ER-314's `inline_0012DDA0` without the inlining: `f32 m[4][4]; f32 t[4]; f32 pad[4]; f32 d[4]; f32 e[4];` with ruling 3.13's frame pad in the same place, and the dot product re-reading `arg0 + 0x20` (through the `c2` pointer: 2 words). Without the pad: 29 words | func_00130DF0 |
| **Raw drafts from old runs need their headers**: m2c_bulk drafts include `C:/rs/wt/erNNN[s]/build/m2c_bulk/.../m2c_extra.h` and the protos header of their run's scoring root (map to `C:\rs\wt\erNNN_runs\`), and `m2c_macros.h`, which a scratch builder that drops `#include` lines must inline. Even so, 108 of `text_001000C0`'s 218 functions have no draft that compiles against today's file (m2c's argument counts and types clash with the file's placed declarations): their flips wait on a hand draft | listed |
| **No other flip moved a draft.** `flip2.py` ran on 21 drafts of 20 functions in the first files (the recorded bests, the rescore's finds and the notes' named bests; func_00134690 and func_001427F0 call nothing) and on 72 drafts of `text_001000C0` (best per function at 80 words or fewer): every other variant left the words unchanged, made them worse, or did not compile (a `void` callee whose value the draft uses). The remaining near misses in these files are register / schedule shapes, ruling questions or tooling waits (`listed.md`) | listed |

Rulings used: **3.16** (func_001CA0F0), **3.13** (func_00130DF0). No new ruling. Declaration changed: `text_00145120` func_00158480 `void *`
(its code returns the record in `$v0`; as `text_00150878` / `text_001343E8` since ER-312; its caller func_00149AB8
ignores the value and still matches). func_00138E90's file-scope externs follow its draft; `func_0012D3E8` is new to
`text_001388E8`, declared as its definition.

Readings (Unconfirmed): every name, type and offset of the placed C; 0x10000010 / 0x10000020 as EE Timer 0 mode /
compare; func_001CFE40 / func_001D09B8 as an interrupt handler add and enable. Unofficial: none new.

Ready but blocked (MATCH in scratch today): func_00134F70, func_00137A10, func_00137CE0 (S3 cut, ER-238) and the jump
tables func_00135DC0 / func_00137028 (the same cut). Ruling questions: func_001430E0, func_0013B170,
func_00138540 (ER-307 a), func_00140698 (frame form) unchanged; func_00103BA0 (ER-307 b) matches as drafted; new:
func_0010E550 matches with the same-file asm func_00108A18 seen as `s32` (its code ends `$v0 = (D_0035B898 < 1)`, stored
back, which a `void` toggle also leaves: the code does not decide; ER-310's asm-callee question). Not drafted in compiling form: func_001CA408, func_001CA6E8,
func_0013C510, func_0013B5B0, func_0013EBA8, func_00140160; no compiling draft: func_0013BD90, func_0013A490. Not
placed: `C:\rs\wt\er321_runs\listed.md`.

### 2.84 `text_001CA8D8`: func_001CAB10 placed: copies with no call cross-jump, a base cursor against cse and PRE, exit store order (ER-318, Thu 3 Dec 2026; Confirmed by `make regress`, 1 function)

Branch `er-318` (worktree `C:\rs\wt\er318`), commit `a44c65b`: **func_001CAB10 placed, 1,796 bytes** (the per-pad
state code; ruling 3.21's `-fedge-lcm` file; ER-192's draft, ER-204's and ER-283's readings). Model: Fable 5.2, high.
Scratch (our C, dumps, notes; outside git): `C:\rs\wt\er318_runs\` (`NOTES.md`; `cab\` with every variant; `flat.py`,
`adiff.py`, `dump.py`, `sc.py`). Read in `C:\rs\toolchain\src-lf\ee\gcc` (`flow.c`, `jump.c`, `haifa-sched.c`,
`cse.c`, `gcse.c`, `expr.c`, `optabs.c`, `local-alloc.c`, `config/mips/mips.c`, `mips.md`) and checked in the `-da` dumps.

| Lesson | Proved by |
|---|---|
| **Copies that jump2 must merge should hold no call.** `flow.c` puts `(use (const_int 0))` after a call that ends a basic block (a label or a barrier follows it), and gcse finds its blocks before it inserts on edges. A copy that falls into the loop latch therefore has `call; USE; slot + 1`, a copy that ends in `break` has `call; slot + 1; jump`. sched1 issues two insns a cycle: without the USE the three argument moves and `slot + 1` fill cycles 1 and 2 and `slot + 1` lands before the call; the USE (no dependence on the call) takes that slot and `slot + 1` goes after it. `find_cross_jump` then meets a call against an add. The way out is in the source, not the scheduler: copy only the part that has to be on its own cse path (here the actuator-alignment test with its `p->x17A = 0xC8`), and put the part with the calls behind one label (`goto read;` from cases 0xFF / 0xFE, case 0xFD falls into it). The three copies then end in stores, `slot + 1` and the jump to the latch, are scheduled alike and merge into the game's block (0x784 to 0x708 bytes) | func_001CAB10 (`cab\h1.c`) |
| **Two tails that merge into a third stay apart from each other**: `find_cross_jump` lowers its minimum by one at a label, and the jump chains hold only labels that existed when the pass began (`max_jump_chain`), so the jumps to a label made by cross-jumping are not compared with each other. Cases 0xFF and 0xFE keep their own `lbu x181; sb $a0, x17E` in front of the shared block, as in the game | func_001CAB10 |
| **The store that carries a pointer's death goes first (2.71), so an exit's order is set by what is stored last**: `p->x17E = 0xFF; p->x17A = K; break;` gives the game's `sb x17A`, `slot + 1`, `sb x17E` tails (cases 0xFE and 0xFD share one) and case 0xFF's `li 0x82; slot + 1; sb x17A; sb x17E`; the other order gives 0x708 bytes | func_001CAB10 (`cab\h1_s*.c`, 15 combinations) |
| **cse puts a known constant second.** `fold_rtx` swaps a commutative pair when the first operand is known constant in the current cse block and the second is not; a register just loaded with a symbol's address counts. So `base + index` keeps the base first only if the base register was set in another block: a direct `D_01B72600 + port` is built (port + base) at expand (`expr.c`: a constant term goes last), and `d = D_01B72600;` in the same block as `d + port` is swapped by cse | func_001CAB10's +0x5C (`cab\a_j.c`; ER-192's last word) |
| **PRE moves `base + port` out of a loop unless one operand is set in the loop.** A base pointer set once before the loops keeps the base first but gcse hoists the sum to the slot loop's entry edge, where it is spilled (0x70C). With the base set again in the loop after the sum, the sum is not available on the back edge and stays. Both sets have the same REG_EQUAL address, so `update_equiv_regs` (`local-alloc.c`) still marks the pseudo equivalent to the constant and reload loads it at each use: the game's two `lui` / `addiu` pairs, base first | func_001CAB10 (`cab\a_a.c`, `a_n1.c`, `a_t12.c`) |
| **A `madd` needs its addend set in another block** (`mips.c` `r5900_madd_profitable_p` refuses when an insn linked in the same block sets it): the base must not be assigned between the flag test and `p`'s computation | func_001CAB10 (`cab\a_t1.c`, `a_t4.c`) |
| **A pseudo set twice has no known base for the alias pass**: with the cursor, `p->x170` was loaded again on every pass of case 0xC8's `for (i = 0; i < p->x170; i++) buf[i] = i;` (the byte store may alias it); the count in a local gives the game's single load | func_001CAB10 (`cab\c1p.c`: 4 words) |

Shape placed: `d = D_01B72600;` before the loops; `if ((((F *)(d + port))->f >> slot) & 1) { d += ((port * 4) + slot)
* 0x1C0; p = (P1C0 *)d; d = D_01B72600; ...`. cse turns the three statements into `p = d + ...; d = base`, the same
RTL as a plain `p = (P1C0 *)(d + ...)` followed by a redundant `d = D_01B72600;` (`cab\c1n.c`, also a match); as
a cursor every statement has an effect. No form with a single assignment of the base was found, and by the two rows
above there is none (the base must be unknown to cse at the sum and set in the loop after it; `cab\t13.c`, which
reads `d` before it is ever set, matches and is not valid C). Put to LuciDin as a reading to confirm: **Accepted by LuciDin** (Thu 3 Dec 2026, 10:27 Eastern, in the ER-318 session: "Accept it"); it stays an Unconfirmed reading of the source, not a ruling for other functions.

Rulings used: **3.9** (the inner switch's empty cases beside the implicit default, ER-192's shape; `case 0x200`'s
value is Unofficial), 3.21 (the file's flag). No `asm`, `volatile`, dead code or new flag.
Readings (Unconfirmed): every name, type and offset; the cursor `d`; the three copies of the alignment test with
`goto read` (a macro would read the same); the local `n`; the exits' store order; func_001D6810 / func_001D6978 as
the state and request-state reads, func_001D6BF0 the mode-table query, func_001D6CF8 the main-mode set, func_001D7060
/ func_001D7080 enter / leave pressure mode, func_001D6E40 the actuator alignment, func_001D6DA8 the actuator
write, func_001D7030 the pressure-mode query (libpad shapes, from the call patterns only). Unofficial: `F`, `d`, `n`,
`read`, `buf`, `old`, `r`, `a`, `b`, the `P1C0` field names.

Not verified: why `slot + 1` outranks the x17E store at cycle 1 of case 0xFF's exit (seen in the sched dump, not
traced); the libpad readings above against an SDK header.

### 2.85 The stubborn ties in `text_00150878`: store order and store types against the schedulers, a second return tail against cse, a test that reads its own target against jump.c's conditional move (ER-333, Thu 3 Dec 2026; Confirmed by `make regress`, 8 functions; ER-311's 4 placed too)

Branch `er-333` (worktree `C:\rs\wt\er333`), commits `61603d7`, `2b19795`, `599a36e`: **8 of the 11 ties, 2,604 bytes**,
all in `text_00150878` (the 2-5 word ties ER-312 and ER-322 had left); main merged at `b3e5777` and ER-311's four ready
matches placed in `cee2399` (1,412 bytes; recipes 2.86; commit `cee2399`'s message says 1,260, true 1,412). With them the card adds **12 functions, 4,016 bytes**. Model:
Opus 5.5, high. Scratch (our C, scripts, dumps, notes; outside git): `C:\rs\wt\er333_runs\` (`NOTES.md`, `placed.txt`,
`w\<func>\` candidates, `d\<func>\` standalone dumps, `ruling\`, `tools\`). Scoring root: the detached worktree
`C:\rs\wt\er333s`. Read in `C:\rs\toolchain\src-lf\ee\gcc` (`haifa-sched.c` `rank_for_schedule`, `cse.c`
`cse_end_of_basic_block`, `jump.c`, `c-common.c` `c_get_alias_set`) and checked in the `-da` / `-fsched-verbose-5` dumps.

| Lesson | Proved by |
|---|---|
| **Store order is a scheduler tie that can be searched, not guessed.** `rank_for_schedule` orders ready insns by priority, then (sched1 only) register weight (a store whose value dies there frees a register), then the class against the last scheduled insn, then the count of dependents, then insn order. Equal-priority stack stores therefore come out in source order among equal weights, and a value stored several times dies at the store written last. `tools\permst.py` compiles every order of a block standalone (cpp + cc1 with the build's flags, about 0.06 s each; `--regs` matches registers too, `--base` another base register) and `tools\permclimb.py` hill-climbs larger blocks; check every hit in the real file. Two draw-call setups match with the plain order floats 12-15, then colours 10, 9, 8, 11 (the order the placed siblings write); a callback table matches with its fields in ascending offset order. ER-301 had tried "all 720 orders of the six stack stores" of func_00167998 without the float stores in the set | func_00167998, func_001671A0, func_00155CA8 |
| **The type of a store decides what it orders against (-fstrict-aliasing).** Stores of different alias sets do not depend on each other, so sched1 / sched2 may move them past each other; s32 stores through unknown pointers chain in source order. Read the type from what the slot holds: out-parameters that receive buffer addresses stored as `*(char **)` (the callers still read words: parameters `void *`, the file's extern aligned, func_001C8920 / func_001C89F8 / func_001C8A30 unchanged); a field cleared as a float, `*(f32 *)(arg0 + 0x40) = 0.0f;` (the sibling objects keep f32 channels at 0x40), which lets the s32 counter D_0035C06C keep `$v1` | func_001C78A0, func_00153798 |
| **A second copy of an early-exit tail puts a label in front of the next test.** `if (x == 0xFFFF) { clear; return 0; } if (tab[x] & 0x20) { set; return 1; } clear; return 0;` (jump2 merges the two clear tails): cse handles the code after the label as a new block (`;; Processing block` in the cse dump), so the index is read again as in the game; with one shared tail cse reuses the first read (2-3 words over 21 forms, ER-312 / ER-322) | func_001BAD68 |
| **jump.c's if / else to conditional move rewrite needs a test that does not read the assigned variable.** `if (arg0 == 0x64) return 13; return 0x64;` becomes xori / movn (the two `$v0` tails merge first); `if (arg0 == 0x64) { arg0 = 13; } else { return 0x64; } return arg0;` keeps the game's li / beql. Two other spellings with the parameter reused also match | func_00166BE8 |
| **A float left in `$f0` at the end may be the return value.** func_00163158's third clamp takes `$f0` (game) only when nothing else holds `$f0` at its birth (local-alloc widens the 0x8C load's life past its death). As `f32` returning that clamp it matches; its other path then falls off the end after an if / else, which LuciDin accepted in the session (Thu 3 Dec 2026, about 16:03: "Accept, place it", the 3.4 / 3.27 kind; **the dispatcher numbers the ruling**), with a `PORT NOTE` | func_00163158 |
| **A byte flag through a `u8 *` local** (`f = (u8 *)&D_00248880[7]; f[2] \|= 4;`) gives the game's extra `addiu` (size right, 97 to 42 words, a climb 40; not placed) | func_001A8F58 (listed) |

Parked (best files and passes in `NOTES.md`): func_001A8C70 (2 words, `w\a8c70\best2.c`: a real-file climb moved
`g[6] = 0` after the flag byte, which fixed the sched2 tie between the h[2] store and the div.s (equal priority; the
store won on dependents because it may alias the f32 stack stores, the s8 flag store and the arg2[2] load); the g[6]
store and the flag byte now come out swapped; 15 positions of `g[6] = 0` and a second climb tried), func_00159F58 (3
words: sched2 tie, equal priority and dependents, sched1's order puts the index shifts first; a real-file climb of
1,035 compiles and 20 expression forms), func_00176A98 (5 words: cse puts the known-constant base D_001FF890 second
(2.84) because the early-return label is reached by a followed jump; a store / shift tie and a register).

Rulings used: **3.13** (func_001BAD68: `s32 buf[4]`, 21 words without; func_00174C30's `s32 buf[20]`, ER-311's file),
**3.16** (func_001671A0, func_00167998: the GIF busy-waits), **3.32** (func_001BF290, func_001BF418 through ER-311's names), 3.25; LuciDin's new fall-off answer for func_00163158
(above; number pending). Declarations changed (each neutral for every placed function: regress PASS): `func_001C78A0`
extern `(void *, void *, s32 *, void *, s32 *)` (was `(void *, s32 *, s32 *, s32 *, s32 *)`); `func_0016B438` prototype
added above func_00167998 as its definition. Readings (Unconfirmed): every name, type and offset of the placed C; arg0
reused as func_00166BE8's result; func_00163158's f32 return; the 0x40 float field of func_00153798's object;
func_001C78A0's address slots.

### 2.86 Float-to-integer casts call libgcc by name; a migrated string is a literal; a split symbol's halves (ER-311, Thu 3 Dec 2026; Confirmed by `make regress` in a test build, 4 functions; placed by ER-333)

Branch `er-311` (worktree `C:\rs\wt\er311`), commit `40c2bc9` (tooling only; `src/text_00150878.c` belongs to
ER-333). Runs and the four functions' C: `C:\rs\wt\er311_runs\` (`place\`, `regress*.log`). Model: Opus 5.5, medium.

- **`(s64)` float cast.** Our ee-gcc compiles `(s64)f` to a call to `__fixsfdi` (optabs.c `fixsfdi_libfunc`; the
  r5900 has no DImode float conversion). The game's call sites (func_001BF418, func_001BF290; 5 more callers still
  asm: func_00110CB0, func_00118FF8, func_00128EB8, func_00129F78, func_001C9680) call `0x001E6E10`, whose code is
  libgcc2's `__fixunssfdi` line for line (`L_fixunssfdi` in `C:\rs\toolchain\src-lf\ee\gcc\libgcc2.c`: `fptodp`,
  0 for a negative value, the high word by `a * 2^-32` and `dptoul`, back through `__floatdidf` = `func_001E6F08`,
  the low word added or subtracted). `(u64)` casts give a different shape (0x170 bytes against the game's 0x178),
  so the game's source used `(s64)`. **LuciDin's ruling (Thu 3 Dec 2026, before noon, in the ER-311 session): both
  names (numbered ruling 3.32 by DISP-09).** `symbol_addrs.txt` names the address `__fixunssfdi` and the new `aliases.ld` (appended to the linker
  script by `tools/gen_ld.py`) says `__fixsfdi = __fixunssfdi;`. Write the cast, never a call by address name.
  Control: with the four placed and `aliases.ld` emptied, the link fails on undefined `__fixsfdi`. Why the game's
  libgcc has no `__fixsfdi` of its own (a libgcc built without it, or an SCE alias) is Unconfirmed.
- **`(u32)` float cast.** Compiles to a call to `fptoui` (fp-bit's `float_to_usi` under US_SOFTWARE_GOFAST):
  func_001BF290's three `(u32)f[i]` match the game's calls to `0x001E9910`, now named `fptoui` (census 4.4's layout
  reading, proven by this placement). Write the cast, not `func_001E9910(x)`.
- **A string spimdisasm migrated into the function's own file** (`D_003558F0` "Save Data" sits in
  func_00174C30's INCLUDE_ASM `.rodata`) is a string literal in the C, not an `extern char D_x[]`: the symbol goes
  away with the INCLUDE_ASM line. The function uses the literal twice and gcc emits it once, where the symbol was
  (the split's order check passes and `make regress` is green; what makes the 4 zero bytes after it was not checked). The card's "split
  `D_003558F0` out of `D_003558D8`" was already true in today's split: no yaml change was needed.
- **Two variables in one split symbol.** `D_0035C4A0` was one 4-byte `.sbss` symbol; the code stores and loads
  `D_0035C4A0` and `D_0035C4A0 + 2` with `sh` / `lhu`, and the table `D_003305F8` points at each. Name both halves in
  `symbol_addrs.txt` (`// type:u16 size:0x2`): splat then writes two labels, the table says `.word D_0035C4A2`, and
  func_00157E40's C can declare `extern u16 D_0035C4A2;` (ER-322's reading, Unconfirmed: reorg would not put a
  store to `sym + 2` in the jal delay slot; with its own symbol the draft matches).

Not verified: the other five `0x001E6E10` callers (still asm) against `(s64)` casts; `func_001E6D20` (`__fixunsdfdi`
by its code) and `func_001E6F08` (`__floatdidf` by its code) stay address-named (no C caller needs them).

### 2.87 Hand drafts for ER-321's never-drafted functions: arrays for lui-addressed floats, a reused float local, uninitialised reads the game makes, pointer locals per reload (ER-330, Thu 3 Dec 2026; Confirmed by `make regress`, 6 functions)

Branch `er-330` (worktree `C:\rs\wt\er330`), commits `f7fca93`, `d14fe08`, `030f71f` (main merged at `289ea23`): **6 of
the 8 functions, 3,820 bytes**, all written by hand from the asm (no draft of any of them compiled in today's files):
func_0013C510 (`text_0013C510`, 328), func_0013B5B0 (`text_0013A410`, 336), func_00140160 (`text_0013DBC0`, 236),
func_0013EBA8 (`text_0013DBC0`, 684), func_0013A490 (`text_0013A410`, 1,016), func_0013BD90 (`text_0013B748`, 1,220).
Model: Opus 5.5, medium; two Opus-medium helper agents (A, B; two rounds each) with `AGENT330.md`. Scratch (our C,
scripts, notes; outside git): `C:\rs\wt\er330_runs\` (`listed.md`, `h\<tag>\F\` the helpers' candidates, `w\` the main
session's, `tools\` with `mk.py` (a draft in place of the INCLUDE_ASM line of a copy of the home file, scored),
`climb.py` (a statement-order hill climb scored by cmpfunc's word count in the real file)). Scoring root: the
detached worktree `C:\rs\wt\er330s` (a clean regress in `er330` deletes `build\`, which held running scorings).

| Lesson | Proved by |
|---|---|
| **A float global the game reaches by `lui` / `%lo`, not `$gp`, is an array in the C**: `extern f32 D_0035BB84[];` read as `D_0035BB84[0]`; a scalar extern of 4 bytes is put in small data by `-G8` and loaded through `$gp` | func_00140160 |
| **A float local reused for two values** (`t = 0.2f; v[2] = t;` then `t = func_0012E640(...)`): with a literal or a second local, cse keeps 0.2f live in `$f21` for the later `* 0.2f` and the frame and saves differ. Accepted by LuciDin as a reading in the session (Thu 3 Dec 2026, "Accept, place it"), as ER-318's cursor (2.84): every statement has an effect; not a ruling for other functions | func_0013EBA8 |
| **Uninitialised reads the game makes, under ruling 3.30**: func_0013B5B0 stores the callee-saved `$f20`, saved and restored but never written, into `*arg2` (the distance it computed is in `$f2`); only `*arg2 = m;` with `m` never set gives the `$f20` save and the 0x70 frame (LuciDin confirmed 3.30 covers it in the session). func_0013EBA8's state `s` is left unset when func_00130780 returns below 0 or above 4 (the game then reads `$s0` unset, whatever the caller left in it): a switch with no `default`. Both with a `PORT NOTE` | func_0013B5B0, func_0013EBA8 |
| **A pointer local per reload**: when the game reloads a field pointer (0x130) after each call, a separate local for each reload (`p1`, `p` / `q` around a call, `p5`) gives its registers; one shared local is held across the calls | func_0013BD90 |
| **One `&&` test with a single `return r;`** keeps the game's callee-saved register order in a recursive search; three early returns swap `$s2` / `$s3` | func_0013B5B0 |
| **A chained ternary for a clamp with a dead zone** (`z = (lim2 <= y) ? y : (y <= -lim2) ? y : (y < 0.0f) ? -lim2 : lim2;`) gave the game's branches where if / else forms were 45 words off; the `.lit4` value spelled `-0.69813174f` (`-0.6981317f` rounds one bit off) | func_0013A490 |
| **Which accesses go through a base-pointer local decides the saved registers**: func_001CA6E8 went from 110 to 35 words by choosing per site between `D_01B31D80[k]` and `g[k]` (an exhaustive sweep of 128 mixes, `w\` + "a6e8" + `combo.py`) and loading `y` before `x`. What is left: the game keeps `%hi(D_01B31D80)` in `$s7` and rebuilds the base from it at its last two uses (the base pointer looks spilled to its constant equivalent), while ours gives the pointer a saved register | func_001CA6E8 (listed) |

Rulings used: **3.10** (func_0013BD90: `0.2617993950843811` for D_00354848, its INCLUDE_RODATA dropped; split.py
accepted it, regress PASS), **3.13** (func_0013EBA8: `f32 pad[4]`, 26 words without), **3.16** (none placed; the
func_001CA6E8 drafts), **3.30** (func_0013B5B0, func_0013EBA8). No new ruling number. Declarations changed (each
neutral for every placed function: regress PASS): `text_0013B748`'s `extern void func_0013BD90(void);` now
`(char *, char *)` as its definition (its callers pass it only as a function pointer). Externs added above the new
functions as their definitions in `src/` say; new to their files: `func_0014FE00`, `func_00131470` (text_0013C510),
`D_0035BA80`, `D_0035BA88`, `D_01ADE4C0[]` (text_0013A410), `D_0035BB84[]`, `D_0035BB88[]`, `func_0012F550`,
`func_0012FFD8` (text_0013DBC0).

Readings (Unconfirmed): every name, type and offset of the placed C; func_0013B5B0 as a nearest-node tree search and
its stored value as meant for the distance; func_0013BD90's states and 0.2617994 as 15 degrees; func_0013A490's
func_001E3DE0 / func_001E3EC8 as cos / sin, D_01ADE4C0 as a shared target point and -0.69813174 as -40 degrees;
func_00140160's unused `arg1`. Unofficial: none.

Not placed (`C:\rs\wt\er330_runs\listed.md`): func_001CA408 (18 words, same size: the two groups of packet stores
come out in another order; climbs plateau at 18-22; a store that may alias the `g` loads keeps each load after the
stores written before it), func_001CA6E8 (35 words, 4 bytes short: the base-pointer register above).

### 2.88 The store-order sweep over the other files: two callback stores in offset order (ER-337, Thu 3 Dec 2026; Confirmed by `make regress`, 1 function)

Branch `er-337` (worktree `C:\rs\wt\er337`), commit `a726511`: **func_00134690 placed, 60 bytes** (`text_001343E8`).
Model: Opus 5.5, medium; no helpers. Scratch (our C, scripts, the list; outside git): `C:\rs\wt\er337_runs\`
(`listed.md`, `w\<func>\`, `tools\` = ER-321's `var3.py` / `sc.py` re-pointed at the er337 worktree and ER-333's
`permst.py` / `permclimb.py`). The card's nine files held 13 asm functions; 8 were out of scope (ER-238's five S3-cut
MATCHes, all five still MATCH today; ER-307 a's func_00138540; ER-243's two libvu0 copies). Of the other five only
func_00134690 had a store-order cause; func_001378D8 (9 words) is a float register choice, func_001CB918 /
func_001CBA08 the pad-buffer loop base (ER-282), func_001CB808 varargs (not drafted): `listed.md`.

| Lesson | Proved by |
|---|---|
| **Callback pointer stores in ascending offset order**, as 2.85's callback table: `*(void **)(arg0 + 0xCC) = func_00134718;` before `*(void **)(arg0 + 0xD4) = func_001346D0;` gives the game's registers (`$a2` for 0xCC in the return's delay slot, `$v0` for 0xD4); the other order swaps the two `addiu` and stores (4 words). All 24 orders of the function's four statements compiled in today's file (`w\34690\p*.c`): one matches. The store types do not decide it here (an `s64` 0x70 field or a function-pointer slot type match as well). ER-301 had listed "all 24 store orders tried" with m2c's drafts (an int `0x8000 << 0x22`); why those missed it was not checked | func_00134690 |

Rulings used: none (plain C). Declarations added above it: `extern s32 func_001346D0();` (old-style: its record type
is defined after it) and `extern void func_00134718(void *, void *);` as the definitions say. Readings (Unconfirmed):
every name, type and offset of the placed C. Unofficial: none.

### 2.89 ER-330's two parked drafts in `text_001CA0F0`: the packet cursor as a pointer slot; edge-based PRE for a `%hi` held in a saved register (ER-338, Thu 3 Dec 2026; Confirmed by `make regress`, 2 functions)

Branch `er-338` (worktree `C:\rs\wt\er338`), commits `973ed69`, `3e43fc6`: **2 functions, 680 bytes** (func_001CA408, 228;
func_001CA6E8, 452), and `text_001CA0F0` now built with `-fedge-lcm` (LuciDin's new ruling in the session, Thu 3 Dec
2026, about 20:28 Eastern, "Accept"; numbered **ruling 3.34** by DISP-09). Model: Opus 5.5, high; no helpers. Scratch
(our C, scripts, dumps; outside git): `C:\rs\wt\er338_runs\` (`a408` and `a6e8` candidates, `a6e8\d_*` standalone `-da`
dumps, `tools\stc.py` a standalone cpp + cc1 scorer (the function's normalised instructions against the split asm,
per-compile timeout, unique stems; leaf functions only: no branch or delay-slot handling), `tools\climb2.py` a
statement-order climb scored by it, `tools\sc6.py` a real-file cmpfunc scorer with `--cflags=` passed through,
`elcm_test.diff` the test build). Read in `C:\rs\toolchain\src-lf\ee\gcc` (`gcse.c` `pre_insert` /
`pre_insert_copies`, `global.c` allocno priorities, `loop.c` `move_movables`, `regmove.c`, `alias.c`, `expr.c`
INDIRECT_REF, `haifa-sched.c` `rank_for_schedule`) and checked in the `-da` dumps (`.gcse`, `.loop`, `.flow`, `.lreg`,
`.greg`, `.sched2`).

| Lesson | Proved by |
|---|---|
| **The packet cursor is a pointer slot.** D_01B31D80[0] holds the packet write pointer: read and written as `*(s32 **)g`, its store is not ordered against the `s32` packet stores (2.85's store-type lesson), and the natural order matches: each vertex's RGBA, UV and XYZ words in qword order, the cursor written back last. ER-330's `int` cursor store chained with the packet stores (18 words at best over every climb). Found by a standalone statement-order climb (`climb2.py`, about 0.06 s a compile) on its first restart | func_001CA408 |
| **The same slot type frees a load.** func_001CA6E8 loads `x` right after the cursor store in the game; as an `s32` store the `x` / `y` loads wait a cycle for it (sched2's ready list in the `-dR` dump: not ready until t+2), as a pointer store they do not. Its read for the DMA size is `(s32)*(s32 **)D_01B31D80` (the pointer-difference form `(*(s32 **)D_01B31D80 - (s32 *)D_01B325D0) >> 2` matches too) | func_001CA6E8 |
| **A `%hi` held in a saved register for a whole function comes from edge-based PRE.** The game keeps `%hi(D_01B31D80)` in `$s7` from the prologue to the end and rebuilds `&D_01B31D80` from it after the loop. That needs the code after the loop to address the array directly (a fresh `lo_sum` on the shared `%hi`; through a pointer local the whole address stays in a saved register: ER-330's 35 words) and one pseudo carrying every `%hi` use. Classic (Morel-Renvoise) PRE, this build's `-fno-edge-lcm`, inserts a new `high` at the end of the prologue block (PRE_OPTIMAL and not PRE_REDUNDANT) that cse2 turns into a copy: that reaching register has 3 refs over a 164-insn life and loses the last call-saved register to the loop's hoisted constants -1 and 10 (3 refs over 60 / 62); reload then rebuilds the `lui` at each use (99 to 101 words, 8 bytes long). Edge-based PRE copies from the existing computation instead, copy propagation leaves the prologue's own pseudo carrying all 5 uses, and it outranks -1 and 10: `$s7` as in the game, -1 in `$fp` (allocated last), 10 rebuilt in the loop before the `bnel`. With `-fedge-lcm` the same draft went from 101 words to 7, then to a match with the pointer slot | func_001CA6E8 |
| **Read the allocation before trying shapes.** The greg dump's `Register N, refs = R, live_length = L` lines give global-alloc's order (priority `floor_log2(R) * R / L`) and `;; Register dispositions` the result; with nine call-saved registers wanted by ten or eleven pseudos, the losers are what reload rematerialises. ER-330's sweep of 128 base-or-direct mixes could not reach the game under classic PRE, whatever the mix | func_001CA6E8 |

Rulings used: **3.16** (func_001CA6E8: the DMA channel 2 busy-wait and registers, as in ER-330's drafts); **new**:
`-fedge-lcm` for `text_001CA0F0`, as 3.21 / 3.23 for the two files after it (LuciDin, Thu 3 Dec 2026, about 20:28
Eastern, "Accept"; ruling 3.34). Evidence: func_001CA6E8 matches only with it (the same C is 99 words
without); every function already placed in the file (func_001CA0F0, func_001CA170, func_001CA370, func_001CA408,
func_001CA630, func_001CA8B0) matches either way (cmpfunc on the whole file, both settings); a whole-ELF test build
with the line passed before the ruling (SHA-1 identical, 3,606 functions) and the commit gate passed at `3e43fc6`.
Reading (Unconfirmed): `text_001CA0F0` was compiled with the compiler's default, like `text_001CA8D8` and
`text_001CB528` (the file boundaries are the split's, not the original's). Makefile: one target line beside 3.21's /
3.23's. Declaration added: `extern void func_001CA4F0(void);` above func_001CA6E8 (still asm; no argument registers
are set before its call).

Readings (Unconfirmed): every name, type and offset of the placed C; D_01B31D80 as a debug text state (word 0 the
packet write pointer, 4 / 5 the text origin, 6 / 7 the box size, 8 the depth, 12-14 the colour, 19 the text length,
the text itself from word 20 on, filled by func_001CA630); func_001CA408 as one character of a 16-per-row font sheet
sent as a GS sprite (UV, RGBA, XYZ words per vertex; characters up to 0x20 drawn as 0x80); D_01B325D0 as the packet
buffer with a GIF tag at its head (`0x8000 | count`, `0x30AB4000`, `0x413` read as NLOOP with EOP, a textured sprite
PRIM with 3 registers in packed mode, and UV, RGBAQ, XYZ2); func_001CA6E8 as the debug text draw. Unofficial: none.

### 2.90 `text_001CA0F0`'s last asm functions: a GIF A+D packet through a `u32` pointer with `*(u64 *)p` stores; a TEX0 value written field by field; a varargs wrapper with the compiler's `stdarg.h` (ER-341, Fri 4 Dec 2026; Confirmed by `make regress`, 1 function; the varargs match in a scratch build only)

Branch `er-341` (worktree `C:\rs\wt\er341`), commit `197758b`: **func_001CA4F0 placed (320 bytes)**; func_001CA6B0 matched in a
scratch build only (not placed: `<stdarg.h>`, ER-199 / ER-245). Model: Opus 5.5, medium; no helpers. Scratch (our C,
outputs; outside git): `C:\rs\wt\er341_runs\` (`a4f0` drafts d1-d6 and `final.c`, `a6b0\v1.c`, `tools\sc6.py` ER-338's
real-file cmpfunc scorer pointed at this worktree).

| Lesson | Proved by |
|---|---|
| **Step the pointer, store through a cast.** The game writes the GIF tag's four words with `sw` and then ten A+D doublewords with `sd`, adding 4 or 8 to the pointer after every store (no offsets folded). One `u32 *p` with `*p++` for the tag words and `*(u64 *)p = v; p += 2;` for each doubleword gives exactly that (d4 / d5). A second `u64 *q = (u64 *)p` with `*q++` folds the steps into store offsets and reschedules the run (d1: 65 words, 0x20 bytes short); `*(u64 *)p` with the TEX0 value as one constant is the right size but 32 words off (d6) | func_001CA4F0 |
| **Write a GS register value field by field.** The TEX0 doubleword is built in the game from two separate constants (`0xBC28 << 19` = 0x5E1400000, the PSM / TW / TH / TCC fields, and `0x8000 << 48`, CLD 4) ORed with the three loaded fields in their own order. The expression `tbp | tbw << 14 | 0x14 << 20 | 8 << 26 | 7 << 30 | 1 << 34 | cbp << 37 | 4 << 61` (each operand cast to `u64`, as libgraph's `GS_SET_TEX0` macro writes it; the zero fields left out, which changes nothing: d4 and d5 both match) matches; folding the constants by hand into one or two literals gives other combine trees (d1, d6). Unconfirmed reading: the game used such a macro | func_001CA4F0 |
| **`-fedge-lcm` matters here too.** func_001CA4F0's matching C is 46 words off under `-fno-edge-lcm` (ruling 3.34's file flag, from ER-338, is needed by two functions now) | func_001CA4F0 |
| **A `fmt, ...` wrapper matches with the compiler's own `stdarg.h`.** `void func_001CA6B0(void *arg0, ...) { va_list ap; va_start(ap, arg0); func_001CA630(arg0, ap); va_end(ap); }` is a MATCH (scratch cmpfunc, both `-fedge-lcm` and `-fno-edge-lcm`) with `-IC:/rs/toolchain/src-lf/ee/gcc/ginclude` (the EE gcc's `stdarg.h` + `va-mips.h`, EABI branch: `$a1`-`$t3` saved with `sd` at 0x58-0x88 of a 0x90 frame, `$a1` the `va_list`). Placing it waits on ER-199 / ER-245 (whether `include/` may hold that header, or the build gets the compiler's include path) | func_001CA6B0 (scratch only) |

Rulings used: **3.16** (func_001CA4F0: the DMA channel 2 (GIF) busy-wait and registers); **3.34** (the file's
`-fedge-lcm`). Makefile: the ER-338 comment now names ruling 3.34 (comment only). The forward declaration
`extern void func_001CA4F0(void);` above func_001CA6E8 was dropped (the definition now comes first).

Readings (Unconfirmed): every name, type and offset of the placed C; D_01B31D20 as a 6-qword packet buffer sent
uncached (`| 0x20000000`) and by physical address to DMA channel 2 (QWC 6); the tag as NLOOP 5 with EOP, one A+D
register (REGS 0xE); the five registers as TEX0_1 (0x06: base D_01B31D80[16], width D_01B31D80[18], PSMT4, 256 x 128
(TW 8, TH 7), TCC 1, CLUT base D_01B31D80[17], CLD 4), TEX1_1 (0x14, value 0x60), PABE (0x49, 0), ALPHA_1 (0x42, value
0x44) and TEXCLUT (0x1C, value 1); so func_001CA4F0 reads as the debug text's font texture setup before its sprites
(func_001CA6E8 calls it). func_001CA6B0 as a printf-style wrapper over func_001CA630 (vsprintf into the text buffer).
Unofficial: none.

### 2.91 ER-321's never-drafted functions in `text_001000C0`: GS packet helpers through a cursor, loop bounds re-read in the condition, a 3.10 literal's earlier `.rodata` above the function, a callee's arity from its code (ER-339, Fri 4 Dec 2026; Confirmed by `make regress`, 48 functions)

Branch `er-339` (worktree `C:\rs\wt\er339`, scoring worktree `C:\rs\wt\er339s`), commits `0e29110`, `243031f`, `676bd27`, `7c92e8b`, `da0f3b3`, `678ce2e`, `a6ed5b9`, `94b373b`, `692b618`, `1ee8825`, `666712f`, `afd11a1` (main merged
at `fc8012e`): **48 functions, 19,288 bytes**, all in `text_001000C0`: 46 of ER-321's 108 functions with no compiling
draft, the near flips func_0010F9C8 (by hand: plain C) and func_00110418 (helper B), and of ER-334's four
`__fixunssfdi` callers func_00118FF8 and func_00110CB0. Model: Opus 5.5, medium; twelve Opus-medium helper agents
(A-L, about 230-330k tokens each) with `AGENT339.md`; every match rescored in today's file and placed here. A fresh
`m2c_bulk` run (today's declarations) gave no MATCH: 46 of 91 drafts compiled. Scratch, drafts and the ledger (outside
git): `C:\rs\wt\er339_runs\` (`listed.md` the rest with best scores and causes, `placed_sizes.txt`, `parked.tsv`,
`h\<tag>\<func>\` the helpers' files, `w\` the main session's, `tools\` ER-330's `mk.py` / `sc.py` / `climb.py`).

| Lesson | Proved by |
|---|---|
| **The GIF A+D packet helpers** (a tag of 0x8001 / 0x8002, 0x10004000, 0xE, 0, then 64-bit register values, sent by func_00104548): an `s32` / `u32` cursor with `*p++` for the tag words, the values through `((s64 *)p)[k]` or `*(u64 *)p`, each `s32` parameter cast to 64 bits and ORed in field order, the register number written in each branch, then `p += 4` and the count `(p - D) / 4`. With `u64` parameters the OR tree combines differently (19 words); func_001109C8 needs a second `u64 *q` cursor with `*q++` and the count from it | func_00110B00, func_001107F8, func_00110948, func_00110A50, func_001108B8, func_00110748, func_001109C8 |
| **A 0xFFFFFFFF word through a `u32 *`** gives the game's `lui` / `ori`; `-1` through `s32 *` gives `addiu` (22 words) | func_001119B8 |
| **Loop bounds re-read from memory in the condition** (`i < *(u16 *)(arg0 + 4)`, the inner `j < *(u16 *)q`): gcc hoists and copies them as the game does; a count local does not | func_0010C8C0, func_0012BAE0, func_00103CD8, func_00103EC8 |
| **A value written as two statements where one expression folds**: `off = x6 * 0x60 + 0x10; off = x134 - off;` (one expression folds to `x134 - 0x10 - m`); `j = ((s32)(w & 0xEFFFFFFF) - 5) / 4; j--;` (the cast keeps the division signed) | func_0010CA48, func_0010C8C0, func_00115700, func_00115968, func_00115AC8 |
| **A ruling-3.10 literal that replaces an `INCLUDE_RODATA` symbol needs the earlier `.rodata` items above the C function**: gcc emits the literal where the function stands, so `tools/split.py`'s order check fails ("splat expects rodata ...") until the `INCLUDE_RODATA` lines of the symbols before it (D_00354360 to D_00354410) are moved above the function; the replaced D_00354470's line is dropped | func_00127E28 (`-= 0.1`) |
| **A callee's argument count read from its code**: func_001BCE20 (asm, `text_00150878`) writes `$a2` before reading it and `text_00150878` calls it with two arguments; `text_001000C0`'s extern (ER-265) declared three. Aligned to two parameters (LuciDin's go in the session), func_00126338's two calls pass two (still match) and func_0012AA70 matches as plain C. Also `extern void func_0012AA70(s32)` (was `s16`: the game never sign-extends the argument) | func_0012AA70, func_00126338 |
| **A pointer local set after a float conversion shares only the `%hi`**: func_00110CB0 reads its clock bytes through `q = (u8 *)D_001F65E8;` written after `f = (t % 3600) / 3600.0f;`, so gcse shares only the high part with the first block (the game's `daddu $s4` copy); with constant offsets gcse sees `HIGH(sym+3)` (405 words), with `q` set before the conversion cse shares the whole address (410) | func_00110CB0 |
| **`G390` fields, not char offsets, give the rebuilt base registers**: G390 moved to the top of the file and extended layout-neutrally (`x1A8`, `x1B8`, `x1BA`, `x1BC`, `x1BE`); a char-offset form of func_001014F8 is 98 words | func_001014F8, func_00100E00, func_0012AA70 |
| **A `void` definition whose placed callers were written against an `s32` extern**: the extern goes, the callers keep their `$v0` through ruling 3.22's cast (the callee is now defined earlier in the file) | func_00111F50 (callers func_00119458), func_001107F8 (func_00128940, func_00129900); func_00101A58 calls func_001014F8 so |
| **No `section(".data")` attribute on new externs**: the helpers' `extern u16 D_001F6592 __attribute__((section(".data")))` became `extern u16 D_001F6592[];` read as `[0]` (also D_002103C0); where the file already declares a symbol so, its line was moved above the new function rather than repeated (D_00202D30) | func_00101A58, func_00128478 |
| **Float zeros through an `f32 z = 0.0f` local** where the game stores them from an FP register (a constant gives `sw $0`) | func_00128478, func_00119D10, func_00127E28, func_00110CB0 |
| **Unaligned 16-byte copies** (`ldl` / `ldr`) are struct copies of a 4-float struct without `aligned(16)` (the file's `Vec4` is aligned and gives `ld` / `sd`) | func_001082A0, func_00118FF8 |

Rulings used: **3.10** (func_00127E28: `0.1` for D_00354470), **3.13** (func_00114C98: `s32 pad[16]`), **3.16**
(func_0010F9C8, func_001119B8, func_001082A0, func_00109610, func_00111F50, func_00107E48, func_00107BF8: DMA channel
and GIF status registers), **3.22** (func_00101A58 calling func_001014F8; func_00119458 calling func_00111F50;
func_00128940 and func_00129900 calling func_001107F8), **3.28** (func_001129B0: the file's `T10F1A0Q`), **3.32**
(func_00118FF8, func_00110CB0). No new ruling. LuciDin's answers in the session (Fri 4 Dec 2026): func_001012C8 "Park
it" (it matches only with a 3.22 cast on its last call, whose only effect is to stop the sibling call), func_00125330
"Park it" (an argument-count cast), prototype-dropping casts "Not now"; func_001BCE20's two parameters "Align, place
both" (func_00125330 then needs ER-310, below).

Declarations changed (each neutral for every placed function: regress PASS): `G390` moved to the top and extended
(above); `extern void func_001BCE20(u16, void *)` (was three parameters) and func_00126338's calls; `extern void
func_0012AA70(s32)`; the `s32` externs of func_00111F50 and func_001107F8 removed (callers through 3.22);
D_00202D30's line moved above func_00101A58; D_00354470's `INCLUDE_RODATA` dropped and D_00354360-D_00354410 moved
above func_00127E28. Externs added above the new functions as their definitions in `src/` say, or as read from the
callee's code where it is still asm (func_00104D48 not used by a placed function).

Readings (Unconfirmed): every name, type and offset of the placed C; the GS register readings (TEX2, TEST, FOGCOL,
BITBLTBUF / TRXPOS / TRXREG, RGBAQ, TEX0 field order); 0x10009000 / 0x1000A000 as the VIF1 / GIF DMA channels and
0x10003020 as GIF_STAT; the scratchpad layouts; func_00110CB0's clock / hour-table reading; func_00129F78's
out-of-range `m[4].v[3]` store (parked); the guessed return types of still-asm callees (func_00165580 `s32`,
func_001C17F0 as defined, func_00101C00 `void`, func_001122E8 / func_00120EF0 not used by placed code). Unofficial:
the typedefs T12B180, T12B180b, T1082A0, T101A58, T101A58B, T103CD8, T109090, T1091B8, T1129B0, T118FF8, T127E28,
T128478 and the locals' names.

**Not placed** (`C:\rs\wt\er339_runs\listed.md`: 40 of the 108 with best scores and causes, plus func_001012C8 and
func_00128EB8): within 5 words func_0010C790 (1), func_0012B5F8 (1), func_00111780 (2), func_00117418 (2),
func_00113460 (2, needs a prototype-dropping cast), func_0012A1A0 (3, needs func_00111480 declared `f32`),
func_00100C30 (3), func_00131D40 (3), func_00122988 (4), func_0012B240 (4, prototype-dropping cast), func_00112E18
(5), func_0012A658 (5), func_00126CA0 (5); ER-334's func_00128EB8 7 words (register allocation; also needs 3.22 casts
on func_0010D8F8 / func_00110748) and func_00129F78 26 words (tail schedule); func_00125330 MATCH but waits on ER-310
(the same-file asm func_001220A0 seen as `s32`). Most others are register / schedule shapes (the packet helpers that
compute every value before the stores: func_00110588, func_00110678, func_00115CE8, func_00116140). Not drafted: 14
with a `pref` (ER-307 c), func_00111480 / func_00111CB0 / func_00108A18 (rulings), and the five largest
(func_001000C0, func_00117630, func_00117FC0, func_00101F20, func_00119FE0).

### 2.92 `-fedge-lcm` cannot be added to any other file; a stripped-file scorer for old drafts (ER-342, Fri 4 Dec 2026; Confirmed by scratch compiles and whole-ELF scratch builds, nothing placed)

Read-only scan, branch `er-342` (worktree `C:\rs\wt\er342`, docs only). Scratch (our C, scripts, logs; outside git):
`C:\rs\wt\er342_runs\` (`listed.md` the full listing). Model: Opus 5.5, medium; no helpers.

| Lesson | Proved by |
|---|---|
| **No other file can take ruling 3.21 / 3.23 / 3.34's per-file `-fedge-lcm` today.** Of the files built under 3.11, the six that still hold asm all lose placed functions with the flag (single-object `cmpfunc` of main `f785d28`, same-file `j` / `jal` target shifts not counted): `text_001000C0` 32 of 345, `text_00150878` 163 of 1,036, `text_0013DBC0` 14, `text_001343E8` 5, `text_0013A410` 2, `text_0013C510` 2; a whole-ELF scratch build with the flag on each of them is not byte-identical. `text_001C9B18` is neutral (whole ELF SHA-1 identical, 3,606 / 3,606) but its two asm functions are `lq` / `sq` copies the flag cannot change. And over 4,492 old drafts of 355 asm functions that compile against today's files, none matches only with the flag (475 closer, 924 further, 3,093 the same) | `listed.md` tables; `placed\classified.txt`, `elf\summary.txt` |
| **A draft can be scored in a stripped copy of its home file.** Cut every other function body to its prototype (static and inline functions kept whole, other `INCLUDE_ASM` lines dropped) and put the draft at the end: gcc 2.95 compiles each function on its own, so the result is the same as the whole-file compile (295 placed functions, both flags, 0 disagreements) at about 0.26 s a compile instead of about 6 s for `text_00150878`. Putting the draft last also lets it see names today's file declares only below the function; for names the file declares above it the file's declaration wins, for the rest the draft's (the file's later declaration is dropped) | `tools\var5.py`, `tools\strip.py`, `tools\valstrip.py` |
| **A whole-ELF scratch build with a per-file flag needs no Makefile edit**: `make -f Makefile -f x.mk -j4 ...` with `build/src/<file>.s: CFLAGS += -fedge-lcm` in `x.mk`. Make does not track flags, so delete `build/src/<file>.*` first (a first run that globbed a relative path deleted nothing and gave seven identical ELFs) and check that the compile line in make's output carries `-fedge-lcm` last | `tools\elftest.py` |

Reading (Unconfirmed): func_001C6FE0 (`text_00150878`) keeps `%hi(D_0034D068)` in `$s6` and rebuilds the address from
it after a call, 2.89's edge-PRE pattern, and its old draft goes from 65 words (size off) to 21 with the flag; yet
its neighbours func_001C5B38, func_001C73A8 and func_001C7CD8 are placed and lose with the flag. **Dropped by ER-350 (2.105): func_001C6FE0 matches without the flag.** So either the split's
`text_00150878` holds more than one original file, or the pattern has another cause; not checked.

Limits: 350 of the 705 functions have no draft that compiles against today's files (mostly calls with other argument
counts or types than today's declarations); for `text_001000C0` / `text_00150878` only up to 8 draft bodies per
function were scored; the compare is a masked word count.

### 2.93 The Fable batch on `text_00150878`: a division's zero check is a store barrier; indexed loops; one variable, one pseudo; a call's return register against local-alloc; a global read beside its pointer; the x101 lookup read twice (ER-284 + ER-285 + ER-328, Fri 4 Dec 2026; Confirmed by `make regress`, 13 functions)

Branch `er-284` (worktree `C:\rs\wt\er284`), commits `78efd11` (func_00178C60, 3,608 bytes), `58eb002` (func_00164068, 92),
`f1154e8` (func_00151670, 116), `6ebbc5f` (func_00176A98, 264); main merged at `c07211a`: **4 functions, 4,080
bytes**, all in `text_00150878`, `make regress` PASS at each commit. Model: Fable 5.2, high; no helpers. Scratch (our C,
scripts, dumps, notes; game code, outside git): `C:\rs\wt\er284_runs\` (`NOTES.md`; `c60\` every step b0-b21 / c1-c6 and
`place_c60.c`; `t\` the ER-285 functions; `tools\`: `sc.py` a stripped-home scorer (ER-342's `strip.py`, about 1.1 s a
compile, per-compile timeout), `reg.py` words per region, `adiff.py` a difflib-aligned listing for drafts of another
size, `dump.py` / `rtl.py` `-da` dumps one line per insn, `climb.py` a statement-order hill climb with 4 workers,
`tryorders.py` a scorer for a list of named orders). Read in `C:\rs\toolchain\src-lf\ee\gcc` (`haifa-sched.c` `sched_analyze_2` /
`flush_pending_lists` / `rank_for_schedule`, `local-alloc.c` `block_alloc` / `QTY_CMP_PRI` / `update_equiv_regs`,
`cse.c` `fold_rtx`) and checked in the `-da` / `-fsched-verbose=5` dumps.

| Lesson | Proved by |
|---|---|
| **A division's zero check is a barrier for stores.** `sched_analyze_2` handles `TRAP_IF` with `flush_pending_lists (insn, 1)`: the check depends on every store that precedes it in the insn stream, and every later load or store depends on it; sched1 and sched2 both keep that. So the place where a quotient is computed decides which stores fall on each side of the game's `beql $x, $zero` / `break`. Each bar of func_00178C60 is `col...; len = (cur << 7) / max; v[0]...; v[1].x = (len + 0x71C) * 16; ...`: the colour stores before the check, the corner stores after it, all in natural order. With the division written inside `v[1].x = ...` at the end, the corner stores were pinned before the check (30, 35 and 74 words in three sprites); the animated bar has both lengths first, then uv, colour, corners | func_00178C60 (`c60\b13` to `b20`; `spec_r5.py`, `spec_r7b.py`) |
| **Read the source order from the game's store order.** Among stores of equal priority sched1 issues first those that kill a register (the last store of a value in source order), in source order, then the rest in source order. A sprite's records come out as: killing stores, then the other fields grouped as the source wrote them (colour, uv, corners in the first sprite; uv, colour, corners in the bars). The quad's `sw` of the z constant falls right after the uv stores only if `q[i].z` / `q[i].w` of all four corners are written before the x / y: the killing z store then precedes every x / y store in sched1's order and local-alloc gives corner 0's x the argument register `$t0`, whose reuse lifts that one store's priority in sched2 (37 words to 0). `col.g = col.b = 0x60;` writes b first, so the g store kills and goes first | func_00178C60 (`b1`, `b9_*`, `b11_*`, `b21_a`) |
| **A loop that steps a pointer and a coordinate was written with an index.** The game's digit loops count down in `$s0` and step `s` and `x` at the bottom; a draft with `s++` / `x += 0x100` gets `x + 0x100` moved by PRE (a saved register and a copy) and one pseudo for both loops. `for (i = 0; i < 3; i++) { if (buf[i] != ' ') { f(&uv, buf[i]); v[0].x = i * 0x100 + 0x78A0; ... v[1].x = i * 0x100 + 0x79A0; ...` is strength-reduced by the loop pass, after gcse: fresh givs per loop, no PRE, the counter reversed. That alone moved the alpha value from `$s6` to the game's `$s5` in the whole function (global-alloc's priority order), and with it most one-word differences elsewhere | func_00178C60 (`b4`: six of the fifteen regions to 0 words) |
| **One user variable is one pseudo: reuse joins its conflicts.** `k` used again for the HP gauge colour took `$a3` in the first block (its second life conflicts with `$a2` there); a separate local gives the game's `$a2` (7 words). Conversely the percentage in `i` (the loop counter's saved register, though no call is crossed) and `len` reused for three bars are the game's reuse | func_00178C60 (`b2`, `c3_len`) |
| **Count the divisions and constants the game left dead.** cse replaces each division's own `li 100` by an earlier register but leaves the load, and only one zero check survives: three dead-looking `li $x, 0x64` in the game's else arm are three divisions in the source (`col.g = hp * 0x30 / 100 + 0x40; col.b = hp * 0x30 / 100 + 0x40;` written out twice, not through a local). The two arms' last stores `sw $v0, 0x28` are then cross-jumped into the join, which a shared local cannot give (its pseudo takes `$a0`). The HP-full arm reads the frame counter three times as one expression each (a macro reads the same): gcse's reaching-register copy and three compiler temporaries, where one `t` or three locals gave other registers | func_00178C60 (`b6_*`, `b7`, `c2_inl`) |
| **A call that sets its return register keeps the next-born quantity out of it.** With `INSN_SCHEDULING`, `block_alloc` first tries each quantity with its life widened by one insn at both ends (`fake_birth` / `fake_death`), so it avoids a hard register that is set or dies in the insn just before or after. A value born in the insn after a call takes `$v1` / `$f1` when the call sets `$v0` / `$f0` (a callee declared as returning a value), and `$v0` / `$f0` when the callee is `void`: func_00164068's D_00340960 address (the `-1` then gets `$v0`: 5 words to MATCH, the callee func_001649C0 called as returning int) and func_00151670's D_0035BF34 load (pi then gets `$f0`: 4 words to MATCH, func_0012CC68 declared `f32`). ER-268's reading of func_00164068 (the address outranks the `-1`: 5 references against 2) is right and is not what the game changes; with two or three quantities the order is by `QTY_CMP_PRI` with ties to the earlier-born one. **Where a register choice differs right after or before a call, try the callee's return type** (rulings 3.19 / 3.22) | func_00164068, func_00151670 |
| **A global's element read through the global, beside a pointer local for the same symbol, keeps the base first.** `fold_rtx` swaps `base + index` when the base register is a known constant (recipes 2.84). In func_00176A98 `k = ((u8 *)D_001FF890)[*(u8 *)(g + 0x261) + 0x262];` with `g = (char *)D_001FF890` matches the game's `addu $v0, $a2, $v0`: cse rewrites the symbol-plus-offset address through the pointer's register as a related value, and that form is not swapped; `g + idx + 0x262`, `(g + 0x262)[idx]` and `idx + g` all give the index first | func_00176A98 (`t\c76a98_a` to `_g`) |
| **A variable set twice is not tied to the next result.** `v = tbl[k].c; v = v * m / 8;` loads the table value into the register its address dies in (`lh $v0, 4($v0)`) and puts the product in `$v1`; as one expression local-alloc ties the load to the product and both take `$v1` (4 words). Same lesson as 2.66's multi-block `r` | func_00176A98 (`t\b76a98_D`) |
| **splat's order check reads `#define NAME(x) ... {` as a definition** (its `C_FUNC_RE` runs to the next `{`): put a line ending in `;` (the externs) between a function-like macro and the function, or the split fails with "INCLUDE / function order differs" | func_00178C60's `ER284_TRI` |

Parked again (ER-285's rest; none worked beyond reading today's dumps, the causes of 2.63 / 2.66 / 2.85 stand):

| Function | Words | Read today |
|---|---|---|
| func_001C8758 | 2 | sched2's first cycle: the `xC` load has 3 forward dependences (the `subu`, the `mfhi $v0` output dependence, the block-end jump) against the `x8` load's 2, so it goes first; the `x4` load is held after the zero check by the barrier above. No source form found that changes the count; nothing compiled |
| func_001C8600 | 2 | ER-263's sched1 table read again (`x0`'s store carries REG_DEAD `$a1` and wins on register weight); the game's plain order needs arg1 and arg0 to stay live past their stores. Nothing new compiled |
| func_0019D090 | 2 | not worked (the stripped scorer needs the draft's `Vec4A` typedef dropped) |
| func_00159F58 | 3 | ER-333's sched2 tie (the `j + 0x400` add against the two index shifts); not worked beyond reading the game's head |
| func_001C9680 (ER-334; **placed by ER-367, 2.98**) | first draft | never drafted before: a hand draft from the asm (`C:\rs\wt\er284_runs\c9680\a.c`: the four 4 x 4 byte-matrix rotations, the two step blocks, the colour word with three `(s64)` float casts, recipes 2.86) is 0x48C against 0x498 bytes under the file's flags (0x4A4 with `-fedge-lcm`, further off). Open: the game keeps `%hi(D_00202E30)` / `%hi(D_00202C00)` in `$s4` / `$s3` from the prologue and `&D_00202C00` in `$s2` across the three calls (ours builds both addresses at the end); the first test reads the loaded D_0035B830 and the later ones a copy in `$t2`, with no `andi` moved up (ours moves two); the operand order of the colour word (the game ORs `1 << 32` to the first cast at once and `0x80 << 24` last). Closer under classic PRE than under `-fedge-lcm`, so not evidence for ER-349's split |

Rulings used: **3.16** (func_00178C60: the DMA channel 2 / GIF_STAT busy-wait, as ER-132's draft), **3.19**
(func_00151670: `extern f32 func_0012CC68(f32 *, void *, s32, void *);` in `text_00150878`; the callee is still asm in
`text_001000C0` and leaves its last func_001E41B8 result in `$f0`, the precedent of 2.82's func_001014F8: when it is
decompiled, try `f32` first; if it is `void` this extern is a 3.19 use as it stands), **3.22**'s extension
(func_00164068: `((s32 (*)(void))func_001649C0)();`, the `void` callee defined later in the file; its sibling
func_00163FC8 keeps the plain call and still matches), 3.25. No new ruling, no `asm`, no `volatile` beyond 3.16, no dead
code. Declarations: func_00164068 and func_00151670 use the file's own; `extern void func_00176A98(void);` added above
func_00178C60 (it had relied on an implicit declaration; MATCH either way); `place.py` dropped three later duplicate
externs (D_0035C338, func_001BCD30, D_0035B8F0).

Readings (Unconfirmed): every name, type and offset of the placed C; func_00178C60 as the HUD gauge draw (the stack
records, the bar lengths `len` / `len2`, the triangle wave as a macro, the digit buffer `u8 buf[16]`, the per-block
base pointers g0-g10 of ER-132's draft: one pointer variable or the global written inline do not match, 167 / 702
words); func_0012CC68's `f32` return; func_001649C0 seen as returning int by func_00164068 only; func_00176A98's table
of 0x100-byte records at D_0035B8DC. Unofficial: `ER284_TRI`, `ER132Rgba` / `ER132Vtx` / `ER132Uv` and their fields,
`T176A98`, the locals' names.

Not verified: why only one of several identical zero checks reaches the output (seen in both builds, not traced to a
pass); the adjusted-lifetime reading against `fake_birth` values in a dump (read in `local-alloc.c`, confirmed by the
two matches and by the control: the same C with a `void` callee is 5 and 4 words off); func_00178C60's g0-g10 against
fewer pointers (only one and none were tried); the 2.93 levers against the other files' parked drafts.

**ER-328 (same session, about 16:25-16:51 Eastern; the dispatcher's add-on): the shared x101 lookup, 9 functions, 5,012
bytes.** Commits `1a336dd` (func_0010C970 216, func_001045E8 1,884, func_001145F8 1,684; `text_001000C0`), `4c54285`
(func_00165CA0 200, func_00165D68 160, func_00165E08 160, func_00165EA8 192), `c736e63` (func_00165B48 344;
`text_00150878`), `2a9d57f` (func_0012BA30 172; `text_001000C0`); main merged again at `cfc5040`; `make regress` PASS
at each. Scratch: `C:\rs\wt\er284_runs\x101\` (the test bed's variants d1 to m_*, `p_*.c` the placed files), `C:\rs\wt\er284_runs\tb\`, `C:\rs\wt\er284_runs\ba30\`.

| Lesson | Proved by |
|---|---|
| **The x101 lookup is read twice in the source: the test, then the assignment** (recipes 2.81's open problem). `if (flag) { if (*(u16 *)((i << 6) + (s32)T->tab[T->x101] + 4) == 0xFFFF) continue; n = *(u16 *)((i << 6) + (s32)T->tab[T->x101] + 4); } else n = i;` with `T` written out as `(*(T **)(arg0 + 0xE4))` each time: no local for the table pointer, the sum or the value. Read in the `.lreg` dump: the second read survives to register allocation, so the address sum lives into the next block (a global pseudo, tied neither to the shift nor to the table) and the block has **five local quantities** (pointer, index, shift, table, value), which local-alloc sorts by priority (qsort) instead of its fixed three-way exchange, which can never give the game's order (index `$v0`, table / sum `$v1`, the xE4 pointer `$a0`, the shift `$a1`). After reload, reload's own cse pass turns the second load into a move from the first value's register: the game's `daddu $a1, $v0, $zero` in the branch's delay slot. The integer order `(i << 6) + (s32)tab` keeps the shift first; the pointer order is 1 word off. With one read into a local the block has three quantities and the registers of 2.81 (9, 6 and 1 words) | func_0010C970 (`x101\m_m6_in.c`; `m_m1` and `m_m2`, the flag tested twice, match too), func_001145F8, func_001045E8 |
| **How it was found: count the block's quantities.** The game's registers needed the order [index, table, pointer]; with three quantities `block_alloc` can only produce [0,1,2], [0,2,1] or [2,1,0] (2.80). A probe that made the value block-local (`n = (u16)x;` before the test: every register right, one `andi` extra) confirmed that the block needs more quantities; the game's plain move is what reload's cse makes of a second read, not a cast | `x101\g_n_prec_s32.c` (1 word), `d1__full_dump` |
| **loop.c's move threshold can turn on one insn.** func_001045E8's second `%hi(D_001F5880)` was moved out of the vertex loop at `61 * 5 = 305 >= 304` insns (loop pass 2; threshold 64, less 3 after the first move, life 5), so reload rebuilt it into `$t3`; the game keeps it in the loop (`lui $a1` / `addiu $a1, $a1`). With the record pointer taken into a local between the two func_001C9EE8 calls (`q = *(char **)(arg0 + 0xE0) + i * 0xA0;`, the first call still written inline) the high part's life drops and it stays (2 words to MATCH). Read the `Loop from ... real insns` / `Insn N: regno R (life L) ... moved` lines of the `.loop` dump before trying shapes | func_001045E8 (`x101\c45e8_e2.c`; a local before both calls is 20 words) |
| **Five list builders and a lookup test, by hand from the asm, matched on the first or second compile** once written the game's way: a pointer global reread at every byte store (a `u8` store may alias it), `(i << 2) + ptr` as an integer sum through a pointer local where the game loads the pointer once, stores in the order b, c, a (the last kills the pointer and goes first), a struct-cast access for a base the loop pass should hoist (2.45), the next index in its own local (2.82) | func_00165CA0, func_00165D68, func_00165E08, func_00165EA8, func_00165B48, func_0012BA30 |

ER-328 left: func_00103F68 (88 instructions: the same lookup, then two 14-bit fields of a 64-bit word stepped by
+/-0x100 and +/-0x20, read as GS TEX0 bitfields; not drafted) and func_00104D48 (1,338 instructions; not started).
Rulings used by the placed drafts, as ER-314 / ER-319 left them: **3.3** and **3.18** (func_001145F8), **3.22**
(func_001145F8: func_0010CAF0 and func_00104478; func_001045E8: func_0010CAF0, the extension); the six by hand are
plain C. Readings (Unconfirmed): every name, type and offset; the lookup as a per-model index table selected by
`x101`; D_0035C4EC as a list of 4-byte records (value, index, count). Unofficial: `T10C970`, `T1045E8`, `Tag16`,
`T1145F8` / `T1145F8E`, `T165D68`, `T165EA8`. Not verified: why cse1 / gcse leave the second read in place (seen in the dumps of func_0010C970 and
func_001045E8, not traced); the 2.81 twins func_00109738 / func_00109B88 and func_00120EF0
were not touched.

### 2.94 `text_001000C0`'s near misses: a table entry as an integer sum, a load's type as its scheduler rank, a function table's return type, a pointer stepped with a copy (ER-351, Sat 5 Dec 2026; Confirmed by `make regress`, 7 functions)

Branch `er-351` (worktree `C:\rs\wt\er351`), commits `47e9bb4` (func_0012CC68, 156 bytes), `1603fe7` (func_0010C790 304,
func_0012B5F8 180), `523fd41` (func_00117418, 536), `15bbea5` (func_00131D40, 732), `173d0e1` (func_00100C30, 464),
`ea43102` (func_00127840, 36): **7 functions, 2,408 bytes**, all in `text_001000C0`, `make regress` PASS at each
commit. Model: Opus 5.5, high; no helpers. Scratch (our C, scripts, dumps; outside git): `C:\rs\wt\er351_runs\`
(`listed.md` the ledger with every best file and cause; `tools\` ER-284's stripped-home `sc.py`, `perm.py` a
statement-order permuter over it, `place.py`, `dump.py`). Read in `C:\rs\toolchain\src-lf\ee\gcc` (`haifa-sched.c`
`rank_for_schedule`, `local-alloc.c` `combine_regs`, `c-common.c` `c_get_alias_set`) and checked in `-da` /
`-fsched-verbose-5` dumps (this cc1 spells the option with a hyphen, not `=`).

| Lesson | Proved by |
|---|---|
| **A table entry read as an integer sum, base first, index shifted: `*(T *)((s32)base + (i << 2))`** gives the game's `addu $v0, base, shift`. `base[i]`, `base + i * 4`, `(s32)base + i * 4` and `(i << 2) + (s32)base` all give the shift first (1 word). The same in a sum of two terms: `(D_0035B824 << 4)` where `* 16` swapped an `addu` | func_0012B5F8, func_0010C790; func_0012A658 (5 to 4 words) |
| **A load's type decides where the scheduler puts it among equal-priority loads.** `rank_for_schedule` breaks priority ties by the number of insns that depend on an insn, then by luid. In this gcc `c_get_alias_set` gives every pointer type its own alias set (char, unions, bitfields and whole-struct copies are set 0), so a `char *` load gains a dependence on every later `char *` store and is issued before loads of other types; the source order of the loads did not matter. Reading the record's first word as the `u16 *` it is (it points to the object counts) puts it after the 0x48 word as the game has it; D_0035B8F0 read as `(*(u16 **)&D_0035B8F0)[2]` does the same in func_00100C30 (then a 720-order permutation found x20E cleared before x28C) | func_00117418, func_00100C30 |
| **A function table's return type is a call's return type** (2.93's call lever on an indirect call): D_0032F550 holds func_00132020 and func_00132060, both defined `s32`; declared `extern s32 (*D_0032F550[])();` the call sets `$v0` and local-alloc gives the table base the game's `$v0` (as `void`: 3 words). No prototype: the call passes two arguments as the game's code does, both entries read one | func_00131D40 |
| **func_0012CC68 returns `f32`**: `arg0[1] = t = func_001E41B8(sp[0], sp[2]); arg0[2] = arg0[3] = 0.0f; return t;` (the game's `mov.s $f1, $f0` copy). As `void` 10 words, `return arg0[1];` 9, the assignments as separate statements 2. func_00151670's `extern f32 func_0012CC68(...)` in `text_00150878` now agrees with the definition (no longer a 3.19 use) | func_0012CC68 |
| **A pointer stepped past a header, with the base kept in a copy: `q = p; p += 0x10; f(q + ((T *)p)[i - 1].a);`** loads into `$v0` and copies to `$a1` (the game's `daddu`); a separate `t = p + 0x10` or reading the pointer twice gives `addiu` from one register (7-8 words) | func_00127840 |
| **local-alloc ties a result to its first operand only if that operand is a block-local quantity that dies there** (`combine_regs`: a pseudo with no quantity, i.e. live in another block or dying twice, is skipped and the second operand is tried). func_00122988's last sum ties to its second operand in the game; a variable shared with an earlier block gives that (last block MATCH) but moves the earlier block's registers (2 words): parked | func_00122988 (not placed) |
| **sched1 moves register insns across calls**: in this gcc a call does not end a basic block, so a function with calls and no branches is one block, and a pseudo set from a call-saved register can be lifted to the top (func_0010DC60's `arg0 + 0x50` from insn 46 to 14 in the `.sched` dump), which changes global-alloc's live lengths and its s1 / s2 choice: parked | func_0010DC60 (not placed) |

Rulings used: none of the narrow ones (no 3.13 / 3.16 / 3.18 / 3.22 in the placed code). No `asm`, no `volatile`, no
dead code, no attribute. Declarations changed (each neutral for every placed function: regress PASS): G390's padding
`pad180[0x28]` split into `pad180[0x14]`, `x194`, `x198`, `x19C`, `x1A0`, `pad1A4[4]` (layout unchanged); externs moved
above the new functions instead of repeated: D_001F5840 (above func_0010C790), D_0035B8AC (func_00117418),
D_001FF890, D_002488C0, D_0035B8F0 (func_00100C30); `extern s32 (*D_0032F550[])();` new (no earlier declaration).

Readings (Unconfirmed): every name, type and offset of the placed C; func_0012CC68's `f32` return; D_0032F550 as a
table of two-argument int functions (its entries are defined with one parameter); D_0035B8F0 / D_0035B848's word 0 as
a pointer to u16 counts. Unofficial: `T100C30`, `F890`, `T127840`, the locals' names.

**Parked** (best files and causes in `C:\rs\wt\er351_runs\listed.md`; for Thursday's Fable batch unless noted):

| Function | Words | Cause |
|---|---|---|
| func_00111780 | 2 | sched2 luid tie: the game issues PSM's `dsrl` before TBW's but TBW's `andi` before PSM's; argument locals in all 120 orders, cast types and mask forms give one or the other |
| func_00122988 | 4 (1 with `z*z + (x*x + y*y)`) | the last sum's tie (above) |
| func_00126CA0 | 2 with func_00115800 as `s32` | needs the same-file asm func_00115800 (its code returns no value) seen as `s32`: ER-310's open question (ER-355 found the same flip); left: sched1 issues the 0.1f load after the first call's `$a1` load, so `$a2` precedes `$f12` at the first func_00115408 call (the second pair, same source, matches) |
| func_0012A658 | 4 | sched1's preheader order: the hoisted `&D_00206370` is born before the D_0035B8A4 load, so global-alloc ranks it lower (`$t7` / `$t6` swapped); pointer locals 11-15 words |
| func_00112E18 | 5 | the xE0 store (a `char *` field) is independent of the u16 load and fills its load delay; only an alias-set-0 access would keep it after the load |
| func_00128EB8 (ER-334) | 7 | global-alloc: the constant 1 (`$s0`) and the loop counter (`$s2`) swapped in the last group (do / while / unsigned forms no change); also needs func_00104D48 (same-file asm, returns no value) as `s32` (ER-310) |
| func_0010DC60 | 8 | sched1 across calls (above); also reads D_001FF350 through the file's `section(".data")` declaration (DISP-08's open question) |
| func_00131930 | 8 | reload's stack-slot order for four spilled call arguments; pointer locals in 48 orders 14+ words; needs the file's extern third parameter as `s32` |
| func_00132A08 | 9 | registers around the `sel` copy (the game keeps the shift in `$a1`, the copy in `$t0`); all 120 orders of the tail statements tried; needs the file's `extern void func_00132A08(void)` unprototyped (`()`), its one caller calls it with no arguments |
| func_00129F78 (ER-334) | 26 | the tail: the row copies are whole-struct copies (alias set 0, barriers for the `s64` stores), and the game's order of stores around them gives 30 words; ER-339's best stays |

Not verified: the dependents-count reading for func_00117418 / func_00100C30 was read in the `-fsched-verbose-5`
dependence lists of func_00117418 (8 dependents for the `char *` loads against 3) and only confirmed by the result for
func_00100C30; func_0010DC60's and func_0012A658's causes were read in the dumps and not turned into a MATCH.

**ER-361 (same session, the dispatcher's add-on, Sat 5 Dec 2026 about 15:30-15:35 Eastern): ER-355's scratch MATCHes
in this file, 9 placed, 1,468 bytes.** Commit `66850dc`, `make regress` PASS: func_00126E40 (108), func_00115C08 (112),
func_00115C78 (112), func_00115B78 (140), func_0012B0D0 (172), func_00115670 (140), func_001270E0 (156), func_001155C8
(164), func_0011C3A8 (364). ER-355's drafts (recipes 2.96: index loops; func_0011C3A8 a side try with struct casts)
were cleaned to the file's style (m2c's `M2C_FIELD` written out as casts, its 128-bit `s128` as the file's `T10F1A0Q`,
its own D_0035B8A4 `s32` extern dropped for the file's `char *` one, its G390 copy replaced by two new fields in the
file's G390, `xC8` and `x103`, split out of padding, layout unchanged) and rescored: every one still MATCHes. func_0011C3A8's
`extern s8 D_001FF900 __attribute__((section(".data")))` became `extern s8 D_001FF900[];` read as `[0]` (2.91's rule:
no new section attributes). Rulings used: **3.13** (func_001155C8: `s32 pad[30]`, frame only; 12 words without, ER-355),
**3.28** (func_0012B0D0: three 128-bit row copies through `T10F1A0Q`, as func_001129B0). Scratch `C:\rs\wt\er351_runs\x361\`.

Not placed: **func_0010E550** (MATCH only with the same-file asm func_00108A18 seen as `s32`: ruling 3.19 covers
other files only, so this is ER-310's open question, already listed there; its C is ER-355's
`r\func_0010E550\u000_0010E550__s5__full__fl_00108A18_s32.c`); **func_00114450** 10 words (16 shapes: the game sets
the return register from `arg1` in the first branch's delay slot and keeps the loop bound in a copy; the table entry as
2.94's integer sum did not move it); func_00126CA0 as above (2 words, ER-310). Readings (Unconfirmed): every name, type
and offset; G390's `xC8` as an `s16` counter and `x103` as a byte flag; D_001FF890's fields `x285` / `x288` (Unofficial
type `T11C3A8`).

### 2.95 ER-333's close ones in `text_00150878`: a flag byte as an int bitfield (alias set); the scheduler's register weight reads the source order; typed stack records per call; ER-355's five matches placed (ER-336 + ER-360, Sat 5 Dec 2026; Confirmed by `make regress`, 7 functions)

Branch `er-336` (worktree `C:\rs\wt\er336`), commits `a8498d8` (func_001A8C70, 344 bytes), `f9075c4` (ER-360: five
functions, 1,140 bytes), `a23b5e1` (func_0016AFB8, 1,148 bytes): **7 functions, 2,632 bytes**, all `text_00150878`,
`make regress` PASS at each commit. Model: Opus 5.5, high; no helpers. Scratch (our C, scripts, dumps; outside git):
`C:\rs\wt\er336_runs\` (`w\<func>\` candidates and climb logs, `tools\`: ER-284's stripped scorer `sc.py` re-pointed,
`par.py` scores many files with 4 workers, `climbsem.py` a statement-order climb that only tries orders passing a
semantic check (`depsem.py`: a scalar assigned before it is read, calls in order; `w\a8f58\sem.py` simulates the stack
vectors), `deps.py` forward dependents of each insn from a dump's LOG_LINKS). Read in `C:\rs\toolchain\src-lf\ee\gcc`
(`haifa-sched.c` `rank_for_schedule`, `find_insn_reg_weight`, `priority`, `insn_cost`; `c-common.c`
`c_get_alias_set`; `config/mips/mips.md` r5900 units: load 2, store 2, fdiv 6) and checked in `-da` /
`-fsched-verbose=5` dumps.

| Lesson | Proved by |
|---|---|
| **A byte that is part of an int word: store it as a bitfield of a `u32`, not through `char *`.** `c_get_alias_set` gives every char access alias set 0 (it conflicts with every load and store whose base is not provably different), but a COMPONENT_REF of a bitfield takes `DECL_BIT_FIELD_TYPE`'s set (int). func_001A8C70's `sb $zero, 0x1F` as `*((s8 *)g + 0x1F) = 0` was output-dependent on the h[2] f32 store (unknown bases after reload), which put a path h[2] store -> sb -> v[0].x store under the h[2] store and tied its priority with the div.s (6 + prio(v.x) each; the store then won on dependents, 7 against 4). As `((T248880F *)&g[7])->b3 = 0` (the word at D_00248880 + 0x1C read as four 8-bit fields, Unofficial) the path is gone and the div.s goes first. func_001A8F58's `lbu / ori 4 / sb` at 0x1E reads the same way (`f->b2 \|= 4` through a `T248880F *` keeps its 40 words, size right) | func_001A8C70 (`w\a8c70\v3\pu.c`) |
| **sched1's register weight decides among equal-priority insns, and it reads the source order.** `find_insn_reg_weight`: +1 for every SET (a store too), -1 for every REG_DEAD / REG_UNUSED note; lower weight first, then the class against the last insn, dependents, LUID. So a store, a copy or an add that is the *last use* of a register in source order goes before the others: write last the statement the game schedules first. func_001A8C70: `g[6] = 0` before the flag byte makes the byte store the last use of the D_00248880 base (the game's order). func_0016AFB8: `r = arg0 + 0x6FC` and `y = arg1 + 0x7A4` as the last uses of arg0 / arg1 (l, tp, bt moved above the first call), and each UV constant stored twice written so that the store the game makes first is the second in the source (`uv.u0` before `uv.v0`) | func_001A8C70, func_0016AFB8 |
| **A sprite routine's stack data is separate typed records per call.** func_0016AFB8 builds the same calls as func_00178C60 (func_0017B000 with four corners, func_00178700 with two): `ER132Vtx v[2]; ER132Vtx q[4]; ER132Rgba col; ER132Uv uv; s32 cx[4]; s32 cy[4];` in that order (declaration order = rising stack offsets), the ER132 typedefs and func_0017B000's prototype moved above it. One `s32 v[24]` array was 111 words | func_0016AFB8 |
| **2.93's levers held twice more.** One variable, one pseudo: the triangle wave's result in its own local `k` (`if (n < 0x10) k = n; else k = 0x20 - n;`), then `k = k * 4 + 0x40; col.a = k;` (the game's copy in the delay slot and `$a1`). Read twice instead of a local: `n = D_0035C51C - D_0035C51C / 32 * 32;` gives the game's `subu $a0, $a0, $v0` (n tied to the loaded value); `% 32` ties it to the masked value (3 words). A pointer local per read of D_01ADE810 (ER-322's 2.79 reading) | func_0016AFB8 (`w\6afb8\v9\t4.c`, `v8\a6.c`) |
| **A climb must check semantics.** `climb.py` (move one line) happily read `y` before assigning it, and func_001A8F58's ER-333 best file (40 words) stores v[1].w after the copy that reads it (C semantics changed; its 42-word `p1.c` is the valid one). `climbsem.py` with a block-specific check; func_0016AFB8 went 112 -> 95 (l / tp / bt above the first call) -> 52 (tail forms) -> 29 -> 6 (two climbs from different starts) -> 2 (one UV store moved) -> MATCH (all 720 orders of the second block with the UV pair first: natural order u0, v0, u1, v1, v[0].x, v[0].y, v[1].x, v[1].y) | func_0016AFB8 |
| **ER-360 (ER-355 f1): five scratch matches placed.** m2c scaffolding removed (func_001C7360's typedefs / include); the twins func_001BB1D8 / func_001BB250 take the file's `u16 *` extern and its `s32` D_0035B8DC / D_0035B8EC (cast to the record type); func_0016DFF8's never-read table copy carries ruling 3.18; func_001C81C0's two messages are string literals ("pts is not used(a)\n", "(b)\n"): splat had migrated D_00356A70 / D_00356A88 into its asm file, so the externs failed to link (2.86) | func_0016DFF8, func_001BB1D8, func_001BB250, func_001C7360, func_001C81C0 |

Parked (best files in `C:\rs\wt\er336_runs\w\`):

| Function | Words | Cause / what was tried |
|---|---|---|
| func_001A8F58 | 41 (`a8f58\s1.c`, semantically valid) | head block only: sched1 issues the arg2[1] load third (priority 8 against the arg2[0] stores' 6: nothing orders it after them, the frame stores and the parameter's base never alias), where the game loads it after v[1]'s stores into the same `$f0`; every later difference (the D_0035B810 load, 128.0 in `$f1`, the copies' registers) follows. Read orders of arg2, locals for the two values, a semantic climb (20 lines, no gain), the bitfield flag (tail already matched). Fable |
| func_0017B380 | 117 (`7b380\b_h1_best.c`, 121 before) | the head's nine scratchpad stores climbed (121 -> 117); the packet constants 0x60 / 0x14 / 6 / 8 are hoisted into saved registers in another assignment (global-alloc of constant pseudos), and the first packet's store order is not the lever (a climb over its eight stores: no change). Shares func_0017B000's cause (ER-312). Fable |
| func_001589C0 (ER-360; ER-367 2.98: parked, cause found) | 4 (`er360\c589.c`) | the loop's first test re-reads hdr[0] where the game reuses the `n` load through a register copy of arg0; seven forms of the header reads, none moved it |
| func_00163A58 (ER-360; **placed by ER-367, 2.98**) | not rescored | ER-355's drafts carry a `#define` cast of func_001649C0 and externs that conflict with today's file; needs a rebuild against the file before it can be scored |
| func_001C9680 (ER-334, optional; **placed by ER-367, 2.98**) | 244 (0x48C / 0x498) | ER-284's first hand draft rescored only; not worked |

Rulings used: **3.16** (func_0016AFB8: the GIF busy-waits, as func_00178C60), **3.18** (func_0016DFF8: the `.rodata`
table copy never read), 3.25. No new ruling, no `asm`, no `volatile` beyond 3.16, no dead code. Declarations:
`T248880F` added above func_001A8C70; the ER132 typedefs and `func_0017B000`'s prototype moved from above
func_00178C60 to above func_0016AFB8 (place.py dropped the later copies); `extern s32 D_0035C51C;` added. Readings
(Unconfirmed): every name, type and offset of the placed C; the word at D_00248880 + 0x1C as four 8-bit bitfields
(func_001A8C70 / func_001A8F58 / text_001000C0's whole-word writes; D_002488A0 is D_00248880 + 0x20 and is probably
the same struct); func_0016AFB8's records as func_00178C60's; func_001BB1D8 / func_001BB250's clear-then-fill of
arg1 as written in the source (the game makes both loops). Unofficial: `T248880F` and its fields, `T16DFF8`,
`T1BB1D8`, `T1BB250`, the locals' names. Not verified: why sched1 hoists func_001A8F58's arg2[1] load in the game's
build too (the cause above is read from our dumps only).

### 2.96 Recipes 2.93's levers over the parked drafts: return-type flips where the first difference sits at a call, index loops, the division barrier (ER-355, Sat 5 Dec 2026; scratch only, nothing placed: every MATCH is in a file owned by another card)

Branch `er-355` (worktree `C:\rs\wt\er355`, docs only). Model: Opus 5.5, medium; three helper batches (Opus, medium).
Scratch (our C, scripts, tables; game code, outside git): `C:\rs\wt\er355_runs\` (`ER-355_RESULTS.md` the full
tables; `tools\`: ER-342's `var5.py` / `strip.py` / `sc.py` repointed, `agg.py` best ER-342 score per asm function,
`rescore.py` / `scorenew.py` 4-worker rescoring, `cls.py` the lever classifier, `flip.py` / `fliprun.py` the
return-type flipper). Pool: the 650 functions still `INCLUDE_ASM`; their best old draft (ER-342's tables, 299 near
misses rescored on today's tree, no change from the tree alone) plus 1,279 drafts from the runs folders ER-342 had not
harvested (er284, er330, er333, er338, er339, er341).

| Lesson | Proved by |
|---|---|
| **Flip a callee's return type only where the first difference sits at its call.** Every callee of 173 drafts as `void` / `s32` / `f32` (1,132 compiles): 2 MATCHes, both among the 13 drafts whose first differing word is within three words of a game `jal` with the same mnemonic on both sides (a register choice); the other 160 drafts gained nothing (at most 3 words). func_0010E550: 6 words to MATCH with the asm callee func_00108A18 seen as `s32` (the file's extern says `void`); func_001C6E30: 2 words to MATCH with func_001C6E00 as `void`. func_00126CA0 5 to 2 with func_00115800 as `s32`. A pair of flips on top of the best single one never helped | `a\flip\`, `a\flipn\` |
| **Index loops (2.93's third lever) fit m2c's pointer walks broadly.** Of 23 near misses whose draft steps a pointer in a loop, 10 match once rewritten as a counted `for` with the element written `base[i]` / `base + i * size` (records as a struct of the stride's size where the stride is a shift), and the counters as the game counts (`while (--n != -1)` where the game tests `-1`): func_0016DFF8, func_001BB1D8, func_001BB250 (`text_00150878`); func_00126E40, func_00115C08, func_00115C78, func_00115B78, func_0012B0D0, func_00115670, func_001270E0 (`text_001000C0`), func_001155C8 with ruling 3.13's frame array. Where one index served several steps it merged the induction variables and made the function smaller (func_001570F8) | `h1\`, `h3\` |
| **The division barrier applies only where the game has an integer division beside stores.** Of 8 drafts with a `div` and a differing store, one matches by moving the remainder into a local before the store the game puts after the check (func_001C7360, 11 words); func_001768F0 gains 20 words (the quotient before the branch). ER-352's four GS-packet helpers have **no integer division at all**: lever (b) does not apply to them | `h2\` |
| **Side tries that matched** (2.93's other lessons): func_001C81C0, a shared goto tail written out twice (gcc's cross-jump merges the copies as the game has them); func_0011C3A8, fields of D_001FF390 / D_001FF890 through struct casts (one shared `%hi`, `%lo` again per block) | `h2\` |

**Not placed (owners' files):** `text_00150878` (ER-336): func_0016DFF8, func_001BB1D8, func_001BB250, func_001C7360,
func_001C81C0; func_001C6E30 waits on ER-310's 3.26-extension question (its draft needs `volatile` on D_0035C3F0 /
D_0035C3F4, 51-64 words without). `text_001000C0` (ER-351): func_00126E40, func_00115C08, func_00115C78,
func_00115B78, func_0012B0D0, func_00115670, func_001270E0, func_001155C8 (ruling 3.13), func_0011C3A8 (needs fields
xC8 / x103 in the file's `G390`, or the draft's own type), func_0010E550 (func_00108A18's extern as `s32`: an asm
callee's declaration; its placed callers must still match). Every MATCH re-scored by the card itself (`v\`). The
helper drafts still carry m2c's scaffolding; placing means cleaning to the file's style and `make regress`.

Readings (Unconfirmed): every name, type and offset in the drafts; func_00108A18 and func_00115800 returning a value;
the record sizes and array offsets of func_001BB1D8 / func_001BB250. Unofficial: T1BB1D8, T1BB250, R1589C0, T162D80,
G390_355, G890_355, their fields and the locals' names. No ruling asked; no `asm`, no new `volatile`, no dead code.

Not verified / limits: only each function's best draft was flipped or rewritten; 329 functions have no draft that
compiles (ER-350); `flip.py` sees calls written `func_X(` only (cast or pointer calls missed: func_0012A1A0's
func_00111480 was not reached); func_0017AB90 not tried (helper budget); text_001CB528's three asm functions have no
draft anywhere, func_001CA6B0's drafts do not compile in the stripped scorer; no scratch MATCH has been through
`make regress`.

### 2.97 The GS-packet helpers' cursor reset; the five largest functions of `text_001000C0`, four placed (ER-352 + ER-353, Sat 5 Dec 2026; Confirmed by `make regress`, 8 functions)

Branch `er-352` (worktree `C:\rs\wt\er352`), commits `2eb6c93` (ER-352: func_00110588 236, func_00110678 204, func_00115CE8
348, func_00116140 340), `7c61188` (func_00119FE0 6,636), `5f47993` (func_00117630 2,392), `f81b009` (func_00117FC0
4,148, and the declarations for func_001000C0), `d07b51d` (func_001000C0 2,928): **8 functions, 17,232 bytes**, all
`text_001000C0`, `make regress` PASS at each commit. Model: Opus 5.5, high; ER-353's four new drafts by four Opus-medium
helpers (method `C:\rs\wt\er352_runs\AGENT352.md`, about 125k-365k tokens each), each rescored and placed here.
Scratch (our C, scripts, dumps; outside git): `C:\rs\wt\er352_runs\` (`w\588`, `w\678`, `w\140`, `w\ce8` the packet
helpers, `w\678\e\` the 432-program enumeration, `w\fe0\` func_00119FE0's port, `h\<func>\` the helpers' files and
NOTES.md, `place\` the placed files, `integ\` home-file copies for scoring with declaration changes, `tools\` ER-351's
stripped scorer `sc.py` (now with an `ER352_HOMEPATH` override), `side.py` a compact listing, `rb.py` a register-blind
count, ER-336's `par.py` / climb tools). Read in `C:\rs\toolchain\src-lf\ee\gcc` (`cse.c` `fold_rtx`'s associative
fold, `local-alloc.c` 359) and checked in `-da` dumps.

| Lesson | Proved by |
|---|---|
| **The GS-packet helpers that "compute every value before the stores" chain their group bases: re-set the header cursor from the pair cursor after each group.** The game's GIF A+D packets with several groups of register pairs step from one group to the next (`addiu $3, $2, 0x20`, later `addiu $3, $3, 0x20`, the end `addiu $2, $3, 0x30`), which lets sched1 issue the group stores late and gives the game's registers. cse's associative fold (`fold_rtx`, "is known to be of similar form", cse.c about 5763) rewrites `q + 32` as `p + 64` (and the end as `p + 112`) whenever q's value is recorded as `p + 32` and p's pseudo is still valid; only an assignment to p invalidates that entry. The matching shape, plain C with every assignment read: the tag words through `s32 *p` with `*p++`, then `q = (u64 *)p;`, a group as `q[0] .. q[k]`, then `q += n; p = (s32 *)q;` after each group, and the end in a new local `r = p + 12;` for the count `(r - D) / 4`. Checked in the `.cse` dump of func_00110678: control (no resets) `(set (reg 86) (plus (reg 84) 64))`, `(set (reg 87) (plus (reg 84) 112))`; the shape `(plus (reg 86) 32)`, `(plus (reg 86) 48)` | func_00110588, func_00110678, func_00115CE8, func_00116140 |
| **The end pointer must be a new local, and p must die once.** `p = (s32 *)(q + 6)` as the end gives every instruction right but p then dies twice, so local-alloc leaves it to global-alloc (`REG_N_DEATHS == 1` is local-alloc's condition, local-alloc.c 359) and it takes `$t7` where the game keeps `$v0` (45 words, all registers). The end as an expression, `((s32 *)(q + 6) - D) / 4`, folds the +0x30 into the address of D at tree level (one word short). A first probe matched with `p = (s32 *)q;` never read (dead code); a search over 432 cursor programs with no dead assignment (`w\678\e\gen.py`) found 24 matches, all with p re-set from q and the end through a third pointer; one idiom (`q += n; p = (s32 *)q;` ... `r = p + 12;`) was used for all four | func_00110678 (`w\678\e\e0141.c`), func_00116140 (`w\140\c3.c`) |
| **ER-093's func_00119FE0 draft matches under ruling 3.25.** Its last 3 words (recipes 2.37's +0x16DC sched2 tie) are gone under `-fstrict-aliasing`; the other spot needs func_00113238 seen as `s32`, which ruling 3.22's cast now covers (a `void` callee defined earlier in the file). Porting a draft that had its own header: G390's fields split out of padding (layout unchanged), the file's `char` / `void *` globals through casts to the draft's types (same code), and **prototypes above the function for callees defined later in the file**: without them func_0011B9D0 / func_0011BAB0 were implicit-int calls and the function grew by 24 instructions | func_00119FE0 |
| **A pointer local set right before the read it serves** (`g = D_001FF890; side = *(s8 *)(g + 0x219);`) gives the game's early `lui` and late `addiu` (110 -> 22 words); a global counter updated through a temporary with the counter stored first (`k = D_0035B8C4; D_0035B8C4 = k + 1; D_00202F60[k] = p;`); a pointer table read as `char *` (as `s32` its store schedules after the counter store: 8 words, alias sets) | func_00117630, func_00117FC0 |
| **Chained assignments give the game's reverse store order** (`col[0][0] = col[0][1] = col[0][2] = c;` stores the last element first); loops of two passes sharing the earlier loops' `i` / `j` (j outer) where the game keeps one saved register for all; 3.22 casts on both packet helpers it calls (none 105 words, one 79 / 73, both 47) | func_00117FC0 |
| **A boot state machine with an irreducible flow is labels and gotos**, and its loops whose game code is not rotated or hoisted keep goto exits and goto back edges: with `break` gcc's `expand_end_loop` moves the exit test to the top, with `do { } while` loop.c hoists the D_00202B00 / D_00202950 addresses and the -2 out of the loop (ruling 3.36). A `u64` / `s16` union view of the card status record (D_001FEC00) with func_00101200's 3.22 cast gives the game's `$v1` in the copied loop test, so jump2 does not merge the two tests (664 words without the cast) | func_001000C0 |
| **A callee's unread parameter shows only in its callers**: func_001000C0 loads D_0035B824 into `$a0` before calling func_00117418, func_00117630 and func_00117FC0, whose code never reads `$a0`; defined `(s32 arg0)` the callees compile to the same bytes and the caller matches with no cast on the argument count (LuciDin's go) | func_00117418, func_00117630, func_00117FC0 |
| **Unread rodata between a function's own literals is a dropped statement.** gcc emits a string constant when the statement using it is expanded, and jump.c deletes a never-run statement later: the literal stays. The game's func_001000C0 block has `"host0:%s"` after its last literal (splat shows a following `""`, which is only the padding to the next 8-byte boundary); `if (0) { ... "host0:%s" ... }` after the VOICEALL load gives the byte-identical ELF (ruling 3.37). gcc shares identical literals within a file (`"Re-check"` written twice is one string, as in the game). splat's order check does not accept a function's own migrated rodata symbol as a separate `INCLUDE_RODATA` after the function | func_001000C0 |

Rulings used: **3.16** (func_00115CE8, func_00116140: the GIF busy-wait as ER-339's drafts; func_001000C0: the DMA
channel 2 wait), **3.22** (func_00119FE0: func_00113238; func_00117630: func_0010CD98, func_0010CE20; func_00117FC0:
func_00110748, func_001107F8, func_0010CD98; func_001000C0: func_00101200, func_001014F8, func_00119D10, func_00119F30,
func_0010E3C0, func_00104378, func_00117418), **3.30** (func_00117FC0: `uv` and the u64 `tag` passed unset, as the game
passes them; PORT NOTE), and three new from LuciDin in this session (Sat 5 Dec 2026): **3.35** (func_00108E00 declared
`s32`), **3.36** (goto loop exits / back edges), **3.37** (the host0 literal). No `asm`, no `volatile` beyond 3.16.

Declarations changed (each neutral for every placed function: regress PASS): G390 gets `xC1`, `xC3`, `xC7`, `x102`,
`x10C`, `x120[4]`, `x16C`, `x170`, `x172`, `x174` to `x190`, `x1A4`, `x1AC`, `x1B0`, `x1B1`, `x1B2` out of padding
(`bits[64]` becomes `bits[0x2C]`: no placed code reads past `bits[0x22]`), layout unchanged; func_00117418,
func_00117630, func_00117FC0 defined `(s32 arg0)` (LuciDin's go, about 20:00 Eastern); func_0010F768's extern `s32`
(still asm; it tail-calls the `s32` func_001CEC80; LuciDin's go); `extern s32 func_00108E00(...)` (3.35); prototypes and
externs moved above the new functions with their later duplicates dropped (D_001FF180, D_001FF100, D_002059F0,
func_001D73D0, func_001D7450, func_001D7340, func_001650E8, func_0017D968, func_0010F768); externs for still-asm callees
as read from their code (func_0010FF30 `s32`, func_00107F50, func_00106A38, func_00104D48, func_0010EC20, func_0010E690,
func_0010E550, func_001BA848 `void`); other-file callees as their code or definitions read (func_001BA920 to
func_001BAB58 `void (s32)`; func_00158C70, func_0016E638, func_00174F08 `s32`, still asm).

Readings (Unconfirmed): every name, type and offset of the placed C; the GS register readings of the helpers (PABE,
ALPHA, TEST, FOGCOL; BITBLTBUF / TRXPOS / TRXREG / TRXDIR); func_001000C0 as the boot / title state machine and its
card-status union; func_00117630 / func_00117FC0's 0x180-byte object records and 0xA0 sub-records; the unread
parameters' meaning (D_0035B824); func_00108E00 / func_0010F768 returning a value; the host0 statement's call (a
guess, Unofficial). Unofficial: T119FE0, T119FE0R, T119FE0S, T119FE0P, T119FE0V, V890, V4360, T117630, T117FC0,
G117FC0, T1000C0, T1000C0F, T1000C0C, the labels retry / done / title / menu / start / load, and the locals' names.

**Parked:**

| Function | Best | Cause |
|---|---|---|
| func_00101F20 (the title loop, 1,194 instructions) | 0x1234 / 0x123c, 847 words (`C:\rs\wt\er352_runs\h\func_00101F20\func_00101F20_fin.c`, NOTES.md) | every block and the branch layout of its three sections match, the frame (0x280) and all spill slots too; left: the title entry (sched1 sinks `state = 5` / `prev = 0` / `fade = 0` past the calls and the game passes func_001109C8's zeros as register copies; the two `[0]` stores then reuse a rematerialised `%hi`: the 2 missing words), reload's register choices (cnt reloaded twice at `cnt % 32`, the title pad addresses, the state-4 caller-saved set shifted by one), the title background's store order. Its loop-exit gotos are now covered by 3.36. Its draft was scored before func_00108E00 became `s32` (3.35) and func_00117630 / func_00117FC0 were placed: rescore against today's file first (**ER-368, 2.100: rescored, then 118 words, size right; parked again**) |

Not verified: the reading that the game's original had a never-run dev-host statement (only its literal is evidence);
why sched1 keeps func_00101F20's title-entry stores at their source places in the game.

### 2.98 ER-367's near misses and ER-334's last caller in `text_00150878`: a loop constant held in a local, flag tests that read the global, a sibling's RGBAQ form, a header copy against cse's canonical register (ER-367, Sat 5 Dec 2026; Confirmed by `make regress`, 2 functions)

Branch `er-367` (worktree `C:\rs\wt\er367`), commits `fd3d5ae` (func_00163A58, 428 bytes), `668d7e3` (func_001C9680,
1,176 bytes): **2 functions, 1,604 bytes**, both `text_00150878`, `make regress` PASS at each commit. Model: Opus 5.5,
high; no helpers. Scratch (our C, scripts, dumps; outside git): `C:\rs\wt\er367_runs\` (`NOTES.md`; `w\589\`, `w\a58\`,
`w\c9680\` the candidates; `tools\`: ER-336's `sc.py` / `par.py` / `dump.py` / `rtl.py` / `adiff.py` repointed, and
`perm.py`, every order of a statement list with `i<j` order constraints, scored with `sc.py`). Read in
`C:\rs\toolchain\src-lf\ee\gcc` (`cse.c` `make_regs_eqv`, `gcse.c` `pre_delete` / `hash_expr_1`, `loop.c`
`move_movables`, `haifa-sched.c` `rank_for_schedule` / `insn_cost`, `local-alloc.c` `block_alloc` / `QTY_CMP_PRI`) and
checked in `-da` / `-fsched-verbose-5` dumps.

| Lesson | Proved by |
|---|---|
| **A constant stored in a loop: the game's order (constant before the counter) comes from a local set before the loop.** loop.c's `move_movables` emits a hoisted invariant before the loop's `NOTE_INSN_LOOP_BEG`, so after the `i = 3` of a `for` loop; with equal priorities both schedulers keep that order (`li $s0, 3` then `li $v1, -1`; the game has the reverse). `m = -1; for (i = 3; i >= 0; i--) ((s32 *)D_0035C4A8)[i + 8] = m;` with a fresh local gives the game's order (2 words to MATCH); the draft's `v` reused for it moves other registers (8 words: one variable, one pseudo). No change from counter forms (pre-decrement, do / while, `i != -1`), struct or pointer forms of the store, `~0` / `0xFFFFFFFF` | func_00163A58 (`w\a58\h1.c`) |
| **A flag test that reads the global itself rather than a local copy.** With `flags = D_0035B830;` and `flags & K` tests, classic PRE (ruling 3.11's `-fno-edge-lcm`) copies `flags & 0x20` and `flags & 0x80` up into earlier blocks (gcse dump `PRE/HOIST ... copying expression`), where the game tests each in its own block. Written `D_0035B830 & K` at each test, the compiler loads once, keeps the value in `$t2` for the next three tests (the game's `lw $v0` / `daddu $t2, $v0` / `andi $v0, $v0, 0x10`) and hoists nothing; the tests after the stores through `p` still reload, as the game. Which pass makes the copy was not traced | func_001C9680 (`w\c9680\m1.c`) |
| **Write a shared idiom the way its placed siblings write it.** The RGBAQ word as func_00110CB0 / func_001BF418 write it, `((s64)(f32)a \| c17) \| (((s64)(f32)c << 16) \| ((s64)(f32)b << 8)) \| c16` once per store (C00[0], C00[30], E30[0], E30[30]), gives the game's call order (0x50, 0x58, 0x54), `&D_00202C00` built before the first call into `$s2` and both `%hi`s in `$s4` / `$s3` from the prologue; ER-284's single `v` with `<< 24` / `<< 32` literals was 3 words short (0x48C), a `b = D_00202C00` pointer local got the size (2-6 words, the `%hi` registers then tie in global-alloc). Then: `c17` / `c16` set at the top fall in the first block and move its `lui`s (12 words); set after the rotation blocks, 8 (the hoisted `&D_00202E30` takes the slot after the third call, where the game has the alpha constant); `c17` a local and the alpha the literal `((u64)0x80 << 24)`: MATCH. A signed alpha literal (`(s64)0x8000 << 16`, `(s64)0x80 << 24`, `0x80000000`): 26 words; both constants literal: 50. Why the unsigned literal changes the tail was not traced | func_001C9680 (`w\c9680\n\w5.c`) |
| **A header read twice: cse's canonical register is the one that lives longest, or the next in the chain once the first is changed.** func_001589C0 (not placed): `n = hdr[0]` is canonicalised to `MEM(arg0)` (arg0 outlives hdr, `make_regs_eqv`), so `arg0 += 0x10` invalidates it and the loop's duplicated first test loads hdr[0] again (ER-360's 4 words). A block-local copy made before hdr, both after the call (`h = arg0; hdr = arg0;`), is next in the chain once arg0 changes, so `h[0]` read after the step stays through h and the first test reuses it: the game's `daddu $v1, $s0` / `lw $a0, 0($v1)` exactly, 7 words, `$v0` / `$v1` swapped. sched1 issues the hdr[1] load first (priority 7, its chain runs through the cursor's anti-dependences: sum, `arg0 += 0x10`, `rec = arg0`, `arg0 += n * 0x10`) and the copy second (6); local-alloc then gives the copy (one-slot life) `$v0`. `rec = (R1589C0 *)(h + 4)` breaks the chain (copy first, the game's registers) but makes rec an `addiu`; separate cursor variables make hdr the canonical register (56-70 words) | func_001589C0 (`w\589\s\y1.c`, `z1.c`) |
| **Score a size-differing draft by aligned lines.** A 3-word size gap made every later word differ (244 words); `adiff.py`'s aligned-line count (51 -> 46 -> 27) tracked the real progress until the size was right | func_001C9680 |

Parked (best files in `C:\rs\wt\er367_runs\w\589\`; for Thursday's Fable batch):

| Function | Words | Cause / what was tried |
|---|---|---|
| func_001589C0 | 4 (ER-360's `c589.c`) / 7 (`s\y1.c`, the game's shape) | sched1's priority (above): the game issues the copy before the hdr[1] load. About 50 forms tried: header reads in every order (`perm.py`), separate cursor variables, the header as the parameter, rec forms; none lowers the load's priority without breaking `rec = arg0`'s copy |

Also checked (card item 4): **D_002488A0 is not part of a struct with D_00248880 / `T248880F`** as far as the code
shows: text_001000C0's init clears them with two calls (`func_00101200(D_00248880, 8); func_00101200(D_002488A0,
8);`), splat's data split reads 0x00248880-0x0024889F as words and 0x002488A0-0x002488BF as floats, and `T248880F`
types only the word at D_00248880 + 0x1C. Reading (Unconfirmed): two 8-word objects. No declaration changed.

Rulings used: **3.22**'s extension (func_00163A58: `((s32 (*)(void))func_001649C0)();`, the `void` callee defined
later in the file, as func_00164068; 5 words without), **3.32** (func_001C9680's three `(s64)` float casts through
`__fixsfdi` = `__fixunssfdi`), 3.25. No new ruling, no `asm`, no `volatile`, no dead code, no attribute.
Declarations: `extern s8 D_0034D1B8[4][4];` added above func_001C9680 (no earlier declaration; the still-asm
func_001C92D0 reads it too); func_00163A58's seven callee externs above it, the same types as the file's later lines.
Readings (Unconfirmed): every name, type and offset of the placed C; D_0034D1B8 as a 4 x 4 `s8` matrix (the game
addresses its last row as `D_0034D1C4`, splat's label for D_0034D1B8 + 0xC); the ints at `p + 0x50` / `0x54` /
`0x58` as an RGB colour; D_0035C4A8's word layout in func_00163A58. Unofficial: the locals' names (`tmp`, `c`, `c17`,
`m`). Not verified: which pass makes func_001C9680's `$t2` copy; why the `u64` alpha literal changes the tail;
func_001589C0's cause is read from our dumps only.

### 2.99 The fade-clamp family: the third clamp's sum through its own temporary (a tied local quantity); a placed sibling's clamp section for three old drafts; a difference written `-c + n` against cse2 (ER-320, Sun 6 Dec 2026; Confirmed by `make regress`, 11 functions)

Branch `er-320` (worktree `C:\rs\wt\er320`), commit `37b4ff1`: **11 functions, 5,564 bytes** (10 in `text_00150878`,
5,368 bytes; func_001378D8 in `text_001343E8`, 196), `make regress` PASS (and the hook's run at the commit). Commit
`37b4ff1`'s message says 6,188 bytes; the true count is 5,564. Model: Opus 5.5, high; no helpers. Scratch (our C,
scripts, dumps; outside git): `C:\rs\wt\er320_runs\` (`w\<func>\` the candidates, `place\` the placed files, `tools\`:
ER-367's `sc.py` / `par.py` / `perm.py` / `dump.py` / `rtl.py` / `adiff.py` re-pointed, `ownt.py` the own-temporary
rewrite of every `v = e; if (!(c)) v = lim;` site, `tidy.py`). Read in `C:\rs\toolchain\src-lf\ee\gcc` (`local-alloc.c`
`block_alloc`, `QTY_CMP_PRI`, `qty_compare_1`) and checked in `-da` dumps (`.lreg`, `.cse2`, `.combine`).

| Lesson | Proved by |
|---|---|
| **The family's cause: the third clamp's sum was a global pseudo, so its loads were untied.** Read in func_0015CE60's `.lreg` dump: in the 255 arm, channels 1 and 2 add into a block-local sum that is then copied into the shared clamp result (`v1 = a + b; if (!(v1 < lim)) t1 = lim; else t1 = v1;`), so local-alloc ties the first load to the sum (it dies in the add) and both take `$f0`, the game's form. Channel 3 added straight into the variable that the clamp and the shared tail store use (`v3`), which lives through several blocks: a global pseudo, so local-alloc cannot tie either load to it, sorts the two untied loads by `QTY_CMP_PRI` and gives `$f0` to the shorter-lived one, the later load (ER-312's 2 words; 3 in natural order). Written like channels 1 and 2, `s = *(f32 *)(p + 0x48) + *(f32 *)(p + 0x8C); if (!(s < lim)) v = lim; else v = s;`, the sum is local again: the 0x48 load is tied to it in `$f0`, `v` gets `$f0` (the copy is then deleted) and jump2 still cross-jumps the `bc1fl` / `mov.s` / `swc1` tail with the other arm. Only the 255 arm needs it; both arms written so also match. ER-312's reading (register choice against load order) described the symptom: 'the later-born load wins `$f0`' holds only for loads that are not tied | func_0015CE60, func_00161328, func_0015E728, func_00159C70, func_0015C818 (`ownt.py`), func_0015A4F0 (plus the k products stored in natural order 0x84, 0x88, 0x8C) |
| **A placed sibling's clamp section finishes an old draft.** ER-301's never-reworked drafts were 59-113 words off (sizes wrong). func_0015D038 took func_0015CE60's form (the 0 arm's third clamp plain, a store in each arm) and `d[3] = 1.0f` right after its memset, as `p[3]` (2 words without: the store order before the branch); func_00161680 and func_0015EB70 took func_00161328's (the 0 arm with its own sums and its own result `r2`, which gets the game's `$f1`; one store after the if / else). Then the heads: func_00161680 reads the 0x10 field into a local before the 0x30 store and writes the 0x20 store before the 0x24 one (the store sched1 issues first is the second in the source, 2.95); func_0015EB70 reads both table values into locals first and the flag word at each test (2.98). func_0015EB70 with one result for both arms, as func_0015CE60: 6 words (`$f2` where the game has `$f1`) | func_0015D038, func_00161680, func_0015EB70 |
| **A difference written `-c + n` is not merged by cse2.** func_001598A8 converts the unsigned `n - c` to float twice (libgcc-free expansion: `bltz` / `srl` / `or`); the game computes the `subu` again in the first conversion's join block. Ours kept two `(minus n c)` through cse1, gcse and loop, and cse2 merged them (one word short). With one of them written `-c + n` the RTL is `(neg c)` and a `plus`, which cse2 does not hash with the `minus`; combine then folds it into the game's second `subu`. Either occurrence matches. Plain C, no ruling | func_001598A8 |
| **The same tail in another file.** func_001378D8 reads 0x48 into its own temporary in each arm (`w` and a separate `w2`) and clamps into the shared `v`, a store in each arm; one temporary for both arms, or 0x48 read once before the if, stay at ER-337's 9 words | func_001378D8 |

**Parked: func_0015AE00 (13 words, best `C:\rs\wt\er320_runs\w\0015AE00\o_0.c`; for Thursday's Fable batch).** The
own temporary fixed its clamp tail (21 to 13 words); what is left is in the head: the `j + 0x400` table value and the
0x28 / 0x74 loads swap `$f5` / `$f6`. Read in the `.lreg` dump: the table value is tied to its product (4 references,
life 16 insns) and the 0x74 load is untied (2 references, life 4), so `QTY_CMP_PRI` is 2 x 4 / 32 = 2 x 1 x 1 / 8, a
tie (2500 each); `qty_compare_1` breaks it by quantity number, the earlier-born table value goes first and takes `$f5`.
The game's registers need the 0x74 load allocated first (then the table value cannot have `$f5` and the 0x28 load takes
it): one insn more of life for the table value, or one less for the load. Tried, all 13 words: 120 orders of the table
reads, 96 read / product forms, 360 orders of the head's statements, 40 declaration orders, the reads written inline,
operand orders, the 0x70 and 0x18 statements written four ways (sched1 issues the same order for all). Priorities
computed by hand from the dump's insn order (the compiler does not print them).

Rulings used: **3.15** / **3.18** (func_0015D038: two `Vec4A` copies of `.rodata` vectors never read, as the game's
stores), 3.25. No new ruling, no `asm`, no `volatile`, no `goto`, no dead code, no attribute. Declarations:
`text_001343E8` gains `extern f32 D_0035BA04;` and `extern void func_0012D388(s32, f32);` (its definition in
`text_001000C0`; `s32` also matches: a tail call); `text_00150878` gains `extern void func_00162960(char *arg0);` above
func_00159C70 (the file's own type). Readings (Unconfirmed): every name, type and offset of the placed C; the fields as
an RGB colour fading in steps toward 255 or 0. Unofficial: the locals' names. Not verified: the global-alloc
preference that puts the clamp result in `$f0` through the copy (seen in the output, not traced in `.greg`).

### 2.100 func_00101F20, the title loop: zeros passed as copies of `$a0` are a once-set local; why sched1 moves the title entry's sets across calls; menu stores in index order (ER-368, Sun 6 Dec 2026; scratch only: parked again, 0x123c / 0x123c, 118 words)

Branch `er-368` (worktree `C:\rs\wt\er368`), docs only. Model: Opus 5.5, high; no helpers. Scratch (our C, scripts,
dumps, notes; outside git): `C:\rs\wt\er368_runs\` (`NOTES.md`; `func_00101F20_er368_best.c` the best draft;
`w\r0\` the rescore, `w\t1\` every step, `w\mini\` the small test files and their `-da` dumps; `tools\`: ER-352's
`sc.py` / `adiff.py` / `climbx.py` / `dump.py` / `rtl.py` repointed, `reorder.py` (rewrite a line block by key
substrings)). Read in `C:\rs\toolchain\src-lf\ee\gcc` (`cse.c` `cse_insn` costs, `reload1.c`
`reload_cse_simplify_set` / `reload_cse_simplify_operands` / `allocate_reload_reg`, `haifa-sched.c`
`sched_analyze_1` / `_2`, the CALL_INSN case, `rank_for_schedule`, `adjust_priority` / `birthing_insn_p`, `flow.c`
`find_basic_blocks_1`'s `(use (const_int 0))`) and checked in `-da` / `-fsched-verbose-5` dumps.

Rescore first: ER-353's `func_00101F20_fin.c` no longer compiled against today's file (its own `D_001FEC00` /
`func_001C1E38` / `func_001C47C0` / `func_00108E00` externs conflict); with the file's `T1000C0` union
(`D_001FEC00.a.` / `.b.`) and the file's declarations it scores as before, 0x1234 / 0x123c, 847 words.

| Lesson | Proved by |
|---|---|
| **`a0 = 0; a1 = a0; a2 = a0` before a call is a local set to 0 exactly once, on a path cse cannot follow into the call's block, and unset on another path** (ruling 3.38). `if (a) goto t; z = 0; h(); t: g(z, z, z);` gives exactly `move $4,$0; move $5,$4; move $6,$4`. Read in the dumps: cse1 stops at the join label, so the moves stay `(set a0 z)` `(set a1 z)` `(set a2 z)`; gcse's cprop cannot propagate (z = 0 is not available on every path); regmove rewrites the later two as copies of `a0`; `update_equiv_regs` gives z (one set, a constant) a REG_EQUIV, so reload writes the 0 into `a0`'s own set. Every other form tried gives three `move $n,$0`: `g(0,0,0)`, a zero local (63 local / parameter type pairs), z = 0 on both paths (cprop), K&R / varargs / pointer prototypes, an inline helper (this cc1 does not inline a helper that calls). reload's own cse never turns a constant 0 into a register (both reload functions skip cheap constants). The same three-copy call is in func_00103160 (at its entry: no join) and func_00116450: open | func_00101F20 (`w\t1\c1.c`: the copies right; `w\mini\y1.c`, `y4.c`) |
| **Where the once-set zero goes matters to the block before the label.** `fog = 0;` right before `title:` (after func_00164760) gives the copies and the right size by luck, but a set of a pseudo that crosses no call depends on the previous call (`haifa-sched.c` about 3334), which raises that call's priority to 2 and moves demo's store after it (`jal; nop; lw; sw` where the game has `lw; jal; sw`). Set before `demo = demo == 0;` (it then crosses the call) the movie block stays the game's | `w\t1\b.c`, `c1.c` |
| **Why sched1 moves `state = 5` / `prev = 0` / `fade = 0` across the title's calls.** In this gcc a set of a pseudo is held after the previous call only if the pseudo crosses no call (`REG_N_CALLS_CROSSED == 0`), and a *use* of such a pseudo before the next call (about 3501); the title's loop variables cross calls, so their sets have no dependence, priority 1, and only fill free issue slots (issue rate 2). Before the first call there is one free slot, and the hoisted 1.0f constant (priority 2: a load-type insn of cost 2) takes it; `adjust_priority`'s boost needs a register set once (`birthing_insn_p`), which these are not. Moving `fade = 0;` after the last call gives the right size (847 -> 167 words: the same instructions as the game, in another order) | `w\t1\k1.c`, `c1v_dump` |
| **The menu-item stores are in index order.** Both menu blocks match with `col[3]` first and then `rect[0], rect[1], rect[4], rect[5], rect[6]` (each a store that kills its constant), then `col[0..2]`, `uv[0..3]`, `rect[2]`, `rect[3]`, `rect[7]` last (the jal's delay slot): every order of the first six was compiled (720 each), the index order is the only best. The killing-first rule of 2.93 / 2.95 holds; ER-353's climbed orders were local optima | `w\t1\m3.c` (153 -> 139 words) |
| **reload picks spill registers round-robin through the whole function** (`allocate_reload_reg`, `last_spill_reg`, reload1.c about 5442), so a reload's register (the game's second `lw` of `cnt` at `cnt % 32`, where ours inherits one load) can follow from any earlier reload difference. Reading `cnt` twice in the source (`cnt - cnt / 32 * 32`) does not give it | `w\t1\r1.c` |

Probes that did not work (title entry): `state = k5;` with k5 set to 5 once after func_00164760 gives the game's title
entry exactly (the use of a pseudo that crosses no call holds `state`'s set before the call) but breaks the movie block
as above (`q1.c`); `state` alone as memory (a one-field struct) still moves past the call, `cnt` and `state` as memory
shrink the function (0x1214); a fourth argument `state` (probe only: no other caller sets `$a3`).

**Parked:**

| Function | Best | Left |
|---|---|---|
| func_00101F20 (the title loop) | 0x123c / 0x123c, 118 words (`C:\rs\wt\er368_runs\func_00101F20_er368_best.c`) | the title entry 0x444-0x4c8 (29 words): sched1 order of `state = 5` (game: before func_001109C8), `fade = 0` / `cnt = 0` (before func_00110748), `done = 0` (between func_00110748 and func_00101200); the title background 0x6e8-0x77c (15): the constant registers of `rect[4]` / `rect[0]` / `rect[2]` and the uv pair's `$f0` / `$f1` (every order of its first seven stores and a full climb: no gain); 0x7a4-0x8cc (74): the game reloads `cnt` twice at `cnt % 32` (one word more), and ours then needs an alignment `nop` before a later loop label: everything between is the one-word shift. The last may follow from the first two (round-robin reloads). For Fable: the title entry needs a source form that gives `state = 5` a dependence or keeps the 1.0f hoist out of the first slot without touching the movie block |

Rulings used: 3.22, 3.36 (ER-353's), **3.38** (new, LuciDin in this session). No `asm`, no `volatile` beyond the draft's
3.16 busy-waits. Readings (Unconfirmed): every name, type and offset in the draft. Unofficial: `fog`. Not verified:
whether func_00103160 / func_00116450's copies come from the same form (their call is at or near the function entry);
the round-robin reading for the `cnt` reload (read in the source, not traced in a dump).

### 2.101 func_00103160 and func_00116450: the three-copy zero call with no join is a zero reset under a condition that leaves no trace (ruling 3.39); func_00116450's spill slots and the open `i + 1` (ER-373, Sun 6 Dec 2026; Confirmed by `make regress`, 1 function; func_00116450 parked)

Branch `er-373` (worktree `C:\rs\wt\er373`). Model: Opus 5.5, high; no helpers. Scratch (our C, scripts, dumps,
notes; outside git): `C:\rs\wt\er373_runs\` (`NOTES.md`; `func_00103160_placed.c`; `func_00116450_er373_best.c`, the
parked draft; `func_00116450_er373_k1_probe.c`; `w\a\` func_00103160's steps, `w\b\` func_00116450's steps and the
`-da` dump of `d3`; `mini\` the small tests, `mini\da5\` the dumps of the 3.39 form; `tools\`: ER-368's tools
repointed, plus `perm4.py` (compile every order of N exact lines that sit together in a draft)). Read in the `-da`
dumps (jump, cse, cse2, combine, regmove, lreg, greg, gcse).

| Lesson | Proved by |
|---|---|
| **`a0 = 0; a1 = a0; a2 = a0` with no join before the call (func_00103160's entry) is `z = 0; if (<cond>) z = 0; g(z, z, z);`** (ruling 3.39, new). Read in the dumps: jump1 turns `if (cond) z = 0;` into the conditional move `z = cond ? 0 : z`; cse and cse2 keep it (they do not fold it, though z is known to be 0), so the argument moves stay `(set a0 z)` `(set a1 z)` `(set a2 z)`; combine, which runs after cse2, folds the conditional move to `(set z 0)` (the first set is merged away and the condition's load is dead and deleted); regmove rewrites a1 and a2 as copies of a0, and reload writes the 0 into a0's own set as in 2.100. The condition leaves nothing in the game, so it is a guess (Unofficial): `D_0035B828`, `D_0035B834` or a local's word all give MATCH; a condition on an address the function uses elsewhere (`D_001F6B90[11]`) shares its base register and breaks the loop (89 words). 3.38's form (`if (cond) z = 0;` with no first set) gives `movn $a0,$0,cond`, because the conditional move then keeps z's unset value as its other arm. Three `move $n,$0` from: a plain zero local, `if (z) h();`, `while (z)`, `for (z = 0; z < 0; ...)`, `switch (z)`, `z = z && G`, `r = g = b = 0`; this cc1 does not inline a static inline helper that calls (as 2.100) | func_00103160 (`w\a\e4.c`, `f103160.c`); `mini\m5.c`, `m10.c`, `m14.c`, `mini\da5\` |
| **func_00103160's four 0x180000000 stores in index order** (`D_00202C00[0]`, `[30]`, `D_00202E30[0]`, `[30]`): the one best of the 24 orders (the others 6-13 words) | `w\a\d0_p3.c` (`perm4.py`) |
| **func_00103160's 0xE0 frame is ruling 3.13's unused array**: `s32 buf[37]` to `buf[40]` give it; 36 or 41 cost 10 words | `w\a\b36.c`, `b37.c`, `b41.c` |
| **func_00116450's spill slots follow the declaration order.** The game's 0x80-0xA0 hold arg0, arg1, i, ret, hd (arg1 + 0x10), f (arg1 + 0x90), then the three later sections' counts (hd->x2, x6, x4, read up front); a ruling-3.13 `s32 buf[32]` below them gives the 0x160 frame; the slots after them (0xA4-0xBC: next r, o + 0x120, hd + 0x128, next o, i + 1, r + 0x50, i * 0x180) are gcse's PRE registers and loop.c's givs. The inner search loops keep the object pointer across the call (`oj = &D_0035B848->x30[j];` before the compare, stores through it after func_001038F8): written as an index after the call, the base is reloaded | `w\b\d1.c`-`d3.c` |
| **Open: where PRE puts `i + 1`.** In ours gcse's PRE merges each inner `j = i + 1` with the bottom `i++` and hoists `i + 1` to the top of every outer loop body (the same top-and-join pattern it gives `o + 0x180` / `r + 0x80` in both builds), so i stays hot, takes `$fp`, and n0 spills; the game keeps i spilled (0x88) and n0 in `$fp`, computes `i + 1` once before each first inner loop (0xB4, reused by the later inner loops) and recomputes `i++` at the bottom from the spilled i. No change from: the increments in the body, the `for` or a `while`; inner starts `j = i; ++j < n`, `j = i, j++`, `1 + i`, `n > j`, `++j`, an explicit `m = i + 1`, `j = 1; i + j < n`; duplicated increments with `continue`. Index-based o / r lose strength reduction (worse). A separate counter for section 1 makes it spill and lines up its join, but the game uses one slot for all four sections' counters and the final `for (i = 7; i >= 0; i--)`. Edge LCM places it differently again (mini test only; the file is ruled `-fno-edge-lcm`) | `w\b\h1.c`-`h3.c`, `f2.c`, `f4.c`, `f5.c`, `g1.c`, `k1.c`; `mini\q1.c`-`q5.c`, `s1.c`-`s5.c`, `t1.c`, `q1e.s`; `w\b\d3__full_dump\` (`PRE: redundant insn 797 (expression 25)`) |

**Parked:**

| Function | Best | Left |
|---|---|---|
| func_00116450 (the model / object setup over four tables, 1,010 instructions) | 0xfac / 0xfc8, 990 words (`C:\rs\wt\er373_runs\func_00116450_er373_best.c`; every block written, the 3.39 zero copies right, the frame and saves right once i spills) | the outer loops' `i + 1` placement above and everything downstream of the register allocation (game: i spilled, n0 `$fp`, p `$s7`, q `$s6`, r `$s5`, o `$s2`, inner loops `$s0`, `$s1`, `$s3`, `$s4`). Not checked in detail: section 4 (the game loads the -1 of `((s32 *)p)[2] != -1` with `lui` / `ori`) and the tail (func_00111C10, the fixup loop). For Fable |

Rulings used: 3.13 (both), 3.16 (func_00103160's busy-wait), **3.39** (new, LuciDin in this session). No `asm`, no
other `volatile`. Readings (Unconfirmed): every name, type and offset in both functions. Unofficial: `z`, its
condition `D_0035B828 != 0`, the `T116450*` type names. Not verified: none of func_00116450 beyond the scores above.

### 2.102 The rest of ER-328 and the packet builders: a scratchpad pointer local for a constant-address store, TEX0 fields stepped on a local copy, an int / pointer slot as a union (alias set 0), the twins' bottom copy lost to gcse's second cprop pass (ER-356, Sun 6 Dec 2026; Confirmed by `make regress`, 2 functions; func_00104D48 matches in scratch only, parked on ER-307 (c))

Branch `er-356` (worktree `C:\rs\wt\er356`), commits `004e351` (func_00103F68, 348 bytes) and `75a4e54` (func_00112E18,
756 bytes): **2 functions, 1,104 bytes**, both `text_001000C0`, `make regress` PASS at each commit. Model: Opus 5.5,
high; one Opus-medium helper for func_00104D48 (method `C:\rs\wt\er356_runs\AGENT356.md`, about 420k tokens). Scratch
(our C, scripts, dumps, notes; outside git): `C:\rs\wt\er356_runs\` (`NOTES.md`; `func_00103F68_placed.c`,
`func_00112E18_placed.c`; the parked drafts `PARKED_func_00104D48_MATCH_with_pref_and_ldsd_asm.c` (with
`PARKED_func_00104D48_home_with_T1082A0_moved.c`, the home file it was checked in), `BEST_func_00109738_*.c`,
`BEST_func_0017B380_105w_union_slot.c`, `BEST_func_0017B000_108w_union_slot.c`; `w\` every step; `h\func_00104D48\`
the helper's files and NOTES.md; `tools\` ER-373's tools repointed). Read in the `-da` dumps (gcse, loop).

| Lesson | Proved by |
|---|---|
| **A store to a constant scratchpad address in a loop goes through a pointer local set once at the top** (`sp = (char *)0x70000000; ... *(s32 *)(sp + 0xD4) = (s32)rec;`): the game's `lui $at` / `sw 0xD4($at)`. Written inline (`*(s32 *)0x700000D4 = ...`, any type) loop.c hoists the whole address into a register (one register more in the loop, 86 words, 8 bytes long) | func_00103F68 (`w\f68\b2.c`) |
| **Two 14-bit fields of a 64-bit word stepped as bitfields of a local copy**: `t = p->tex0; t.TBP0 += dx; t.CBP += dy; p->tex0 = t;` with `u64` bitfields laid out as the GS manual's TEX0 gives one `ld`, the game's extract / `dsll32` / `dsra32` (the field promoted to int) / add / mask / insert for each field, and one `sd`. The next entry as `q = p + 1; p = q + p->n;` (the game's `addiu p, 0x20` early, the shifted count added last); `p = p + 1 + p->n` folds to `(n + 1) << 5` (62 -> 30 words). Then the frame (3.13 `s32 buf[8]`, 0x20) and the preheader order store, count, pointer (one of 6 orders) | func_00103F68 (`w\f68\s2.c`, `c1.c`, `g_s3.c`) |
| **A slot read both as an int and as a pointer, typed as a union, puts its accesses in alias set 0** (ruling 3.25's union reading, LuciDin: covered, Sun 6 Dec 2026). func_00112E18's xE0 store (`char *`) was independent of the u16 load and filled its load delay (ER-351's 5 words); as `union { char *p; s32 i; } xE0;` (placed code reads the field as `*(s32 *)` and as `*(char **)`) it stays after the load: MATCH. The same on the scratchpad packet cursor 0x700000E4 of func_0017B380 / func_0017B000 keeps the packet `sd` stores before the cursor store as the game has them (117 -> 105, 121 -> 108 words); what is left there is the order inside each group (no longer the source order: the stores are independent of each other) and the constants' registers | func_00112E18 (`w\12e18\e1.c`); `w\7b380\u_b.c`, `w\7b000\n1.c` |
| **The twins' `la D_0035B920` (2.81): the game's bottom copy survives to loop.c, ours does not.** gcse's PRE turns the bottom occurrence into a copy of its reaching register R; with one use and no label between, loop.c's large-loop substitution (`loop.c` about 897-935: `reg_single_usage`, `no_labels_between_p`) deletes the copy before the move threshold is consulted (the `.loop` dump lists no movable for it). A pointer variable `pb = D_0035B920` set anywhere in the packet loop (after the header block, before / inside / after the vertex loop) becomes a PRE copy too and is then replaced by R in gcse's second cprop pass (`COPY-PROP: Replacing reg 101 ... with reg 235`, after PRE). The game: R spilled and rematerialised at both of its uses (`la $3` at the top, `la $s2` in the packet preheader), so its bottom copy was moved. Also: today's file declares func_001C9FB8 below the twins (an implicit int call unless its extern is moved up). Best rescored: 0x44c / 0x450, 138 words (the top right, the bottom rebuilt) | `w\tw\v1_*.c`-`v5_*.c`, `v5_pre__full_dump\` |
| **func_00104D48 (1,337 instructions) matches in scratch** with its 8 `pref` as one-line inline asm (ER-307 (c)) and one plain `ld` / `sd` pair inside a ruling-3.3 VU0 block (the scratchpad loop's 64-bit copy: every plain-C form lets cse fold `q + 8` into the load, 955+ words). LuciDin (about 06:35): park both questions for now. The helper's shapes, all plain C: a second-count read again through the table where the test uses `e->x0`, `n = n1 - e->x0; MAT(...); n1 = n;` around the second matrix run, `rec->x30` / `x34` read after the remainder loop, a `for (;;)` with `continue` / `break` for the packet loop, the tag constant in a separate variable per path, locals declared i, k, first, sel (spill slots follow), func_0010CE20 called under 3.22. Placing needs `T1082A0` / `D_001FF330` moved above it | `PARKED_func_00104D48_MATCH_with_pref_and_ldsd_asm.c` (checked by this session against today's file with the move) |

Rulings used: **3.13** (func_00103F68: `s32 buf[8]`, 52 words without), **3.25**'s union reading (func_00112E18,
LuciDin's yes in this session that it covers an int / pointer slot). No new ruling, no `asm`, no `volatile`, no
`goto`, no dead code in the placed C. Declarations: func_00103F68 has its own typedefs (T103F68, T103F68X, T103F68R;
T10C970 is defined later in the file); func_00112E18's local type T112E18A gets the union field. Readings
(Unconfirmed): every name, type and offset of the placed C; the two fields as GS TEX0's TBP0 and CBP (a double-buffered
texture page stepped by +/-0x100 and +/-0x20 when D_0035B8E4 flips the 0x15B toggle). Unofficial: T103F68, T103F68X
and its field names, T103F68R, the locals' names.

Not verified: func_00104D48's draft in a whole-ELF build (scratch cmpfunc only; it cannot be placed yet); why the game's
bottom copy in the twins kept a second use or a label (the reading above is from our dumps only).

**Parked:**

| Function | Best | Left |
|---|---|---|
| func_00104D48 | MATCH in scratch (`C:\rs\wt\er356_runs\PARKED_func_00104D48_MATCH_with_pref_and_ldsd_asm.c`) | LuciDin's rulings: `pref` as inline asm (ER-307 (c)) and the `ld` / `sd` inside the VU0 block; then a whole-ELF regress |
| func_00109738 / func_00109B88 | 0x44c / 0x450, 138 words (`BEST_func_00109738_138w_0x44c_structure.c`; the twins differ by one constant) | the bottom copy of PRE's register (above). For Fable |
| func_0017B380 / func_0017B000 (`text_00150878`, ER-366) | 105 / 108 words with the union cursor slot | the store order inside each packet group and the constants' registers. For Fable (ER-366) |

### 2.103 The union lever over the parked drafts: the probe as a diagnosis, plain-C readings behind it (a 64-bit bitfield, a flag word set on a local copy, a struct field against a global float, 32-bit stream reads) (ER-376, Sun 6 Dec 2026; Confirmed by `make regress`, 4 functions; no union placed)

Branch `er-376` (worktree `C:\rs\wt\er376`), commits `3728120` (func_00144218 236 bytes, func_001BDFA0 116) and `ef34da6`
(func_00131930 1,036, func_0013D838 404): **4 functions, 1,792 bytes** in `text_0013DBC0`, `text_00150878`,
`text_001000C0`, `text_0013C510`; `make regress` PASS at each. Model: Opus 5.5, medium; no helpers. Scratch (outside
git): `C:\rs\wt\er376_runs\` (`listed.md` the ledger of all 301 functions; `a\*.tsv` every score; `w\` the hand steps;
`tools\`: `lib376.py` an in-process stripped-home scorer with a tree-killed 40 s timeout, `gather.py` / `score1.py`,
`mut.py` the union probe, `muts.py` the same with a struct).

**Method.** 12,597 gathered drafts of 314 asm functions, rescored on today's tree; 301 functions have one that compiles.
A draft whose code does not change under `-fno-strict-aliasing` cannot gain from a union's alias set, and one that does
not change with every access wrapped either (that second test fails to compile on some drafts, which then rest on the
first): 168 functions ended there (top five drafts each, more for the close ones). The other 133 were probed: one
lvalue group at a time read through `((union { typeof(x) a; } *)&x)->a`, up to three rounds. The probe is a diagnosis and
is never placed: a gain says "this access orders differently", then the reading is looked for in plain C.

| Lesson | Proved by |
|---|---|
| **A flag in a 64-bit word is a bitfield, not `\|= mask`.** The actor's 0x70 word: placed code counts in an s16 at 0x74 and sets bits 48-50 with `ld` / `sd`, so the type is `s32 x70; s16 x74; u64 f48 : 1, f49 : 1, f50 : 1;`. `f49 = 1` gives the same `ld` / `or` / `sd`, ordered as an access that may alias everything (the union probe's result), where `*(u64 *)p \|= mask` is free against the callback-pointer stores (15 words). Only the 64-bit reading of this actor word was seen, so a union was not allowed here (2.102's condition) and turned out not to be needed | func_00144218 (`w\144218\`) |
| **Several flags set together: on a local copy of the struct** (`flags = *(T *)p; flags.f48 = 1; ...; *(T *)p = flags;`, func_00103F68's form). Three bitfield stores in place left four spill slots in another order (8 words, ER-339 / ER-351's parked cause); the copy MATCHES. The zeros at 0x90-0x9C as floats (ER-339's) are needed too | func_00131930 (`w\131930\u.py`) |
| **A field through a struct pointer against a scalar global of the same type.** `*(f32 *)((char *)p + 0x98) = v` and a load of the `f32` global D_0035BB00 stay in source order; `p->x98 = v` lets the load pass the store, as in the game (read as gcc's fixed-scalar / varying-struct rule, `fixed_scalar_and_varying_struct_p`; not checked in a dump). Also the clamp `x = (lim < x + d) ? x + d : lim` with the sum written twice (the game's two `mov.s`; a local for the sum is one instruction short), a byte read again as the argument, the state set after the call | func_0013D838 (`w\13d838\t2.py`) |
| **A stream of words read as `u32` with shifts**: `*p & 0xFFFF`, `*p >> 16` compile to `lhu` but carry the int alias set, so they stay after the int stores; `*(u16 *)` loads move above them (25 words) | func_001BDFA0 (`w\bdfa0\t.py`) |
| **The struct probe (`muts.py`, 845 drafts of 184 functions) found no further placeable match.** func_0016B5E8 51 words (size off) -> 16 at the game's size with the three head stores as `*(s32 *)&D_00342E80[arg0 * 0x2C8 + off]`; its probe form 6 | `w\16b5e8\` |

Drafts whose named cause is a store order or a store against a load (words; "both" = int and pointer readings seen):

| Draft | Cause in the ledgers | Before | After (probe) | Both |
|---|---|---|---|---|
| func_00144218 | the 64-bit OR's registers | 15 | **MATCH, placed** (bitfield) | no |
| func_001BDFA0 | both stores before the u16 loads | 25 | **MATCH, placed** (`u32` reads) | no |
| func_00131930 | spill-slot order | 8 | **MATCH, placed** (local copy) | no |
| func_0013D838 | clamp one instruction short | 58 | **MATCH, placed** (struct field) | no |
| func_0017B380 / func_0017B000 | stores against the 0xE4 slot | 105 / 108 (union in) | 103 / 106, `*(s32 *)(r3 + 0x10)` | slot yes (2.102); r3 + 0x10 no |
| func_00108798 | `sd` order | 31 | 29, the scratchpad 0xE4 slot | slot yes (2.102) |
| func_0017AA60 | slot stores | 48 | 41, scratchpad 0x94 | not checked |
| func_0017ADC0 | slot stores | 44 | 44 (a 66-word draft reaches 48, slot 0xE0) | not checked |
| func_00108E00 / func_00108518 / func_00120EF0 | header / block store order | 102 / 157 / 145 | 101 / 150 / 145 | no |
| func_001A7000, func_001AEC70, func_001AEDB8 | D_002488A0 store order | 13, 14, 14 | no gain on the best draft | no |
| func_0012A1A0, func_00193C10, func_0013F748, func_00159F58, func_001A8F58 | a store or load tie | 3, 9, 5, 3, 40 | no gain on the best draft | - |
| func_001589C0, func_001A3DD8, func_0017AB90, func_00181838 | store orders | 4, 30, 38, 56 | no gain | - |
| func_00129F78, func_001683B0, func_001A4A68 | store orders | 26, 31, 31 | not alias-sensitive | - |

Rulings used: none new; no union, `asm`, `volatile`, `goto` or dead code in the placed C. Declarations: func_00131930's
extern is now `(char *, char *, s32)` (its code never masks the third argument; both placed callers still match).
Readings (Unconfirmed): every name, type and offset; the 0x70 word's layout. Unofficial: T144218, T131930, T131930F,
T131930P, T131930Q, T13D838 and their fields. func_00140A20's W64 union (3.25) sits on the same actor word; a bitfield
there was not tried (ER-381, 2.104: it matches, the union is gone).

Not verified: drafts below the probed ones; 13 gathered functions with no compiling draft and the asm functions with no
gathered draft at all; why the bitfield access orders like a union (result only, no dump read).

### 2.104 A table row's address formed and never used sets the base-first sums; func_00140A20's union as a bitfield (ER-380 + ER-381, Sun 6 Dec 2026; Confirmed by `make regress`, 2 functions placed, 1 rewritten)

Branch `er-380` (worktree `C:\rs\wt\er380`), commit `c29db85`: func_0016B5E8 (220 bytes) and func_0016B6C8 (36; ER-309,
parked in 2.75) in `text_00150878`, func_00140A20 rewritten in `text_0013DBC0`: **2 functions, 256 bytes**; `make regress`
PASS. Model: Opus 5.5, medium; no helpers. Scratch (outside git): `C:\rs\wt\er380_runs\` (`w\e1.py` to `e7.py` the form
batches, `tools\lib380.py` ER-376's scorer re-pointed, `tools\sc.py` a side-by-side listing).

| Lesson | Proved by |
|---|---|
| **Base-first sums with the offset outside (`addu $4, base, idx`; `sw 0x2B4($4)`) and register copies of the sum: every store is `*(s32 *)&D[arg0 * 0x2C8 + off]`, and the bare symbol was in a register before the first.** Alone, the first such store builds `D + 0x2B4` as its own constant and the next are offsets from that (`-0x24`); a struct access gives the sum index-first. Read (Unconfirmed, no dump): with the bare symbol's load before them, cse writes each `D + off` as that register plus `off`, combine moves `off` out of the sum, and reload's cse turns the equal sums into the game's copies. Taking the row's address first (`T *row = &((T *)D)[arg0];`, never used) does that, and is deleted: **ruling 3.40** | func_0016B5E8 (6 words to 2), func_0016B6C8 (2 words to MATCH; 2.75's cause: "no spelling gives base-first and the copy") |
| **A sibling of nine instructions is the test bed.** func_0016B6C8 has the same three instructions in question; each form compiles alone there, and the answer carried over unchanged | func_0016B6C8 |
| **A byte loop that runs down in the game is written up.** `for (i = 0; i < 8; i++) row.x2C0[i] = 1;` (gcc reverses it) puts the hoisted `li 1` before the counter's `li 7`; written down, the two are swapped (2 words) | func_0016B5E8 |
| **func_00140A20's 0x70 flag is the same bitfield as func_00144218's** (`f49 = 1` on T144218, 2.103): MATCH, so 3.25's W64 union is gone | func_00140A20 |

Forms that do not match without the unused local (func_0016B6C8, `e2.py` to `e7.py`): row pointers really used (one, two,
reassigned), base pointers, 2-D and struct-of-array casts, volatile, bitfield, union and float fields, `static inline`
setters and getters, the row returned. An empty `static inline` function taking the row's address also matches (a
debug call compiled out?), and in func_0016B5E8 a never-used read of a row field gives the same words as the pointer.
Which of these the original had is not known.

Rulings used: **3.40** (new). No union, `asm`, `volatile` or `goto`. Readings (Unconfirmed): every name, type and offset;
D_00342E80 as a table of 0x2C8-byte rows. Unofficial: `T16B5E8` and its fields, `row`. Not verified: the cse / combine
reading above in a dump; the other functions that read D_00342E80 (func_0016B6F0, func_0016E910, func_0016EBF8,
func_0016FD70, func_00170D18, all asm) were not tried.

### 2.105 `text_00150878`'s functions that never had a compiling draft were mostly ordinary: written from the asm in the placed neighbours' style, 375 placed (ER-350 + ER-382, Mon 7 Dec 2026; Confirmed by `make regress`)

Branch `er-350` (worktree `C:\rs\wt\er350`; scoring worktree `C:\rs\wt\er350s`): **375 functions, 246,752 bytes**, all
`text_00150878` (429 `INCLUDE_ASM` -> 54), `make regress` PASS at each commit. Model: Opus 5.5, medium; 31 helper
batches (Opus, medium, 170-400k tokens each; method `C:\rs\wt\er350_runs\AGENT350.md`). Scratch (our C, scripts; game
code, outside git): `C:\rs\wt\er350_runs\` (`listed.md` the ledger of what is left, `h\<tag>\` every candidate, `tools\`:
`sc.py` the scorer, `placer.py` vets and places every `F_MATCH.c`, `lit310.py` moves the INCLUDE_RODATA lines for ruling
3.10, `c318.py` adds ruling 3.18's comment, `elfdiff.py` the differing words of the built ELF).

**Method.** Recount first: 290 of the 429 had no draft that compiled. The cause was not the functions: m2c garbles calls
through a function table (`jalr`) and stack vectors, so its drafts never compiled and every later sweep skipped them.
Repairing those drafts was not worth it: a fresh C function from the asm, imitating the placed neighbours, matched in one to
ten compiles. 268 of the 290 are placed. The old near misses then fell to the same lessons (helper Z 17 of 20,
X 12 of 12, BB 22 of 22, AA 20 of 22, CC 17 of 19, DD 17 of 17), most of them parked several times before. **A raw m2c draft is
not a near miss; its word count says nothing.**

| Lesson | Proved by |
|---|---|
| **Score at the function's own place, with every other body cut to its prototype** (`sc.py`, 1 s): declaration conflicts with lines above and below show up, so a scratch MATCH places. Not seen by it: `.rodata` (literal values, order, alignment) and a symbol another body has already addressed (func_001694A0). Check the whole-ELF SHA: a wrong double literal (0.01 for 0.005, func_001B86C0) passed every function check | the regresses |
| **Flag bytes of the word at D_00248880 + 0x1C: the `T248880F` bitfield where floats move across the store, `u8 *p` where they stop there** (2.95's alias sets) | func_001B4570, func_00189200, func_001AEC70, func_001B6738, func_0018B1E8 |
| **Vec4A chains.** `a = b = c = x` emits a, c, b when x dies; three equal stores emitted 0, 2, 1 are `v[0] = v[1] = v[2] = x`; 2, 0, 1 the reverse. A chain of `0.0f` gives `mtc1 $0` + `swc1`, plain statements `sw $0`; `D[2] = 0.0f;` before a plain 0.0f gives the game's `sw $0` / `lwc1` reload (cse reads the stored zero) | func_0018C1F8, func_0018BEC0, func_0018E7B0 |
| **A vector built one stack slot up and copied down: a run-time initialiser of a vector with named fields** (`Vec4F a = { 0.0f, p[25], 0.0f, 1.0f };`). An initialised struct that wraps an array emits two CLOBBER insns (scheduling barriers), a flat one emits one, so `Vec4A` does not match (ruling 3.15, extended) | func_001A3608 and 8 more |
| **Declare a local inside the block that uses it.** A local reused in two sections is a multi-block pseudo: global-alloc takes it and the in-place register chains are lost. The reverse (one variable for several lives) is right where the game keeps one saved register | func_001ACA68, func_00198F08, func_001BC810, func_00171AA8 |
| **A remainder: `r = f(); r %= 32;` or `n % 32` at each use keeps it in `$v0`; `r = f() % 32;` moves it. A product across calls: `s = f(); m = mem; m *= s; m *= g();`.** `x - x / 64 * 64` frees a register where `% 64` does not; `x % 2` in place of `x & 1` on a short field makes the game's reread | func_00188AA8, func_001AA548, func_0016EBF8, func_001BA848 |
| **The angle wrap has three forms** (in place, into a second local, a nested ternary on the field); the registers of the input and the result say which | func_001A4EA0, func_001A47B0, func_0018AAE0 |
| **Write the same call or store in both arms** (gcc cross-jumps them) for argument order, FP registers and branches that if-conversion would take; a default in the last `else`, not on top | func_001969F8, func_00163840, func_00193C10 |
| **The function's own type**: `void` instead of `s32` moves `bgezl` / `bgez` and the epilogue's delay slots; a value kept in `$v0` while temporaries avoid it is returned | func_00193828, func_0016EBF8, func_001C73F0 |
| **Fix the callee's definition instead of casting the call.** Where the game passes more arguments than a placed definition takes, the definition is wrong: give it the parameter, unused or passed on (the code does not change). ER-310 had filed several of these as ruling questions | func_0016B5D8, func_001668A8, func_001C8900, func_001A07F8, func_001524D8, func_001C1610; func_001C6BD8's family (`u32`, not `s64`, arguments); ER-310's six calls with a float (func_00193AA0, func_001956A0, func_00195EB0, func_00196498, func_00196D08, func_00199D48) and func_00156420, func_00156178, func_0017A898, func_001C0368 |
| **A table's rows read base-first: `((T_A *)D)->r[i].f`**, a struct holding the whole table | func_0016E910, func_0016B6F0 |
| **gcse numbers its registers in hash order, bucket = (14029 + regno + const) mod ((insns / 2) \| 1)** for `reg + const` in SImode: two spill slots or saved registers swapped in otherwise equal code mean the draft's insn count before gcse is off, and no statement order helps. A helper's reading of `gcse.c`, supported by two probes that hit the needed table size and matched; the probes' extra code is not placeable | func_00167B20 (8 words) and func_00169FC8 (4), both parked; `h\Y\var.py` prints the count |
| **A division with no zero check of its own points to an inlined helper** (a `static inline` one: 30 words to 4) | func_001C8120, func_001C8460 |
| **A function that matches in scratch but is 16 bytes off in `.rodata`** may mark an original file boundary: func_001BBF40's string starts on a 16-byte boundary. func_001694A0 reads D_0035C230 through `$gp` and func_00169020, just above it, through `%hi`: one file cannot do both once the first is compiled. func_001C6FE0 matches with the normal flags, so ER-342's reading (a `-fedge-lcm` file) is dropped. func_001BE0B0 is defined `f32` where five placed callers in this file need it as `double`. All four for ER-349 | parked / placed |
| **Audit for locals that are set and never read with a modern compiler** (`gcc -fsyntax-only -Wunused-but-set-variable`): ee-gcc's `-Wall` does not see them, and func_00175DD8 was committed before its ruling that way | `tools\audit.py` |

**LuciDin's rulings in the session** (Mon 7 Dec 2026): **3.41** (func_00177858 as `s32`), **3.42** (the dead re-read of
func_0016EBF8 / func_0016FD70), **3.43** (the unused random draw), **3.44** (func_001C8678's volatile fields), **3.45**
(func_0017ADC0's end), **3.46** (volatile on D_0035C3EC / F0 / F4 and func_001C87C0's field), **3.15** extended to `Vec4F`.
Refused: a no-op `b3 |= 0` that leaves no instruction (func_0018CAD0; func_00163368 is the same); func_0019DD48's two
are placed because the game makes that load and store.

Rulings used, by function (from the comments in the C; 3.10's literals were worked out from the `.rodata` words and are
proven by the whole-ELF SHA):

| Ruling | Functions |
|---|---|
| 3.9 | func_001C1928 |
| 3.10 | func_0015ED58, func_0015F958, func_00180228, func_001808E8, func_00184338, func_00187640, func_0018C780, func_00191640, func_00197B28, func_00198F08, func_0019ACD8, func_0019D380, func_0019D808, func_001A3A40, func_001AA0F8, func_001B0C80, func_001B2910, func_001B3E80, func_001B6CD8, func_001B86C0 |
| 3.13 | func_00156420, func_00165580, func_0016E910, func_00171880, func_00171AA8, func_00172390, func_001748E0, func_001BE5A0, func_001C2B10 |
| 3.15 | func_0019B808, func_0019D380, func_001A3490, func_001A3608, func_001A3DD8, func_001A3FC8, func_001A4A68, func_001A7BD0, func_001A9DF8 |
| 3.16 | func_00166CD0, func_001680F0, func_001683B0, func_001686A8, func_0016BFB0, func_0016C2D8, func_0016DA60, func_00175DD8, func_001789C8, func_0017A898, func_0017AB90, func_0017ADC0, func_001C53D8, func_001C5F40, func_001C6530, func_001C6E00, func_001C6E30, func_001C77A8, func_001C79D8, func_001C7FF0, func_001C8460 |
| 3.18 | func_00163840, func_00164398, func_0017DCC0, func_0017F3C0, func_0017F580, func_0017FAF0, func_00181460, func_00181578, func_00181AF0, func_00181CA8, func_00182F00, func_00183170, func_001845B8, func_00184830, func_00186258, func_00187BD8, func_00189A00, func_0018AAE0, func_0018B3E8, func_0018C780, func_0018D500, func_0018F298, func_0018F6D0, func_0018FC78, func_001914A8, func_00192438, func_001956A0, func_00195EB0, func_00196D08, func_001973F8, func_00197850, func_00198F08, func_00199760, func_00199D48, func_0019B270, func_0019BB08, func_001A0330, func_001A12C0, func_001A3490, func_001A37C0, func_001A3A40, func_001A3DD8, func_001A47B0, func_001A5F00, func_001A6D30, func_001ACA68, func_001B0398, func_001B0728, func_001B1248, func_001B19F0, func_001B2358, func_001B30D8, func_001B3B08, func_001B3E80, func_001B4730, func_001B62E8, func_001B6738, func_001B8030, func_001B8958, func_001B9AF8 |
| 3.22 | func_0016B6F0, func_0016C2D8, func_0016CAC0, func_0016EBF8, func_0016FD70, func_00170D18, func_00171D38, func_001731F0, func_00173738, func_001741C8, func_00195318, func_001BE5A0, func_001C4240, func_001C4390 |
| 3.29 | func_0015A6E0, func_0019E590, func_001C8120, func_001C8460 |
| 3.30 | func_00151330, func_00157018, func_0016BFB0, func_0016C2D8, func_00171AA8, func_00171D38, func_0017CFF8, func_00193658, func_001A1B90, func_001BA038, func_001BC318, func_001BD790, func_001BEB18 |

Readings (Unconfirmed): every name, type, offset and parameter of the placed C; the statement orders found by a search
(`tools\perm.py`). Unofficial: every `T<address>` / `G<address>` / `Vec4F` / `inline_<address>` name and field.

Not verified: the causes marked as readings above beyond the matches themselves (no dump read except for the gcse lesson);
where a helper reported a compiler reason, only the match was checked. Left: `C:\rs\wt\er350_runs\listed.md`.

### 2.106 `text_001000C0` and the small files by ER-350's method: the m2c-only drafts were ordinary functions here too, 111 placed (ER-383, Mon 7 Dec 2026; Confirmed by `make regress`)

Branch `er-383` (worktree `C:\rs\wt\er383`; scoring worktree `C:\rs\wt\er383s`): **111 functions, 45,080 bytes** (101 `text_001000C0`, 1 `text_001343E8`, 1 `text_0013A410`, 1 `text_0013C510`, 7 `text_0013DBC0`), `make regress` PASS at each commit that landed. Model: Opus 5.5, medium; ten helper
batches A to J (Opus, medium, 170-340k tokens each; method `C:\rs\wt\er383_runs\AGENT383.md`, 2.105's method repointed).
Scratch (our C, scripts; outside git): `C:\rs\wt\er383_runs\` (`placed_sizes.txt`; `listed.md` what is left; `RULING\` the
MATCHes that wait on a ruling; `h\<tag>\` every candidate; `tools\sc.py`, `placer.py`, `perm.py`).

2.105's finding holds: of 120 functions given to helpers, most known only by an m2c draft 20-200 words off, 108 were
matched and placed (the rest are below), usually in under ten compiles. Three more followed from definitions fixed here.

| Lesson | Proved by |
|---|---|
| **Give a callee the parameter its callers pass** (2.105): func_0012B238 and func_00103C20 take one more, unread. Closes ER-307 (a) and (b), and func_001430E0 of ER-310 | func_0013B170, func_00138540, func_001430E0, func_00103BA0 |
| **Read the callee's own parameter type before asking for a cast**: func_00113238 takes `u8`, not `s8` (its code is the same); ER-339's "prototype-dropping cast" question was that | func_00113460, func_00113688 |
| **func_00111480 is `f32`** once its one wrapper func_001306C0 returns `f32` too (ER-164 had tried the callee alone) | func_00111480, func_0012E488, func_0012A1A0 |
| **A halfword load that stays after a pointer store: read the word** (`*(s32 *)` into a u16 field; 2.103's lever). A union also matched and was not needed | func_00119670 |
| **The scratchpad packet family**: the 0x700000E4 cursor as 2.102's int / pointer union, the tag parameter 64-bit, register pairs written [0] [1], [4] [5], [2] [3], [6] [7]; uv, then position, then colour in the vertex loop | func_00108518, func_00108798, func_00108E00, func_00109398 |
| **An inlined body of another function of the file** (3.29): a local vector at a non-zero stack offset, its address rebuilt at each use | func_0012CB70 (func_00130180), func_0012CE88 (func_0012FB90), func_0012D138 (func_001306E8) |
| **A struct's fields typed apart** (`char *`, `s16 *`, `s32`) let their stores pass each other; 972 statement orders had found nothing | func_0012C208 |
| **An 8-bit bitfield store** in place of a `u8` store moved the scheduling around it (27 words to MATCH) | func_0012C360 |
| **`-0.0f` is read from `.sdata` through `lui`**: where the symbol is still in the shared asm, `extern const f32 D[]` matches as well; the literal itself moves every later `.sdata` symbol | func_00123DF8 (D_0035B970) |
| **A 64-bit constant chosen by if / else** through a GS register struct written whole (`*(s64 *)&tex`) stays a branch; a plain `s64` becomes `movz` | func_0010E468, func_00128A18 |
| **Two constants in swapped `$v0` / `$v1` just after a call**: the callee returns `s32` (3.22 on a `void` one of this file); `lui` far ahead of its `ori`: that argument is 32-bit | func_0010C4C0 |
| **Globals read late, after a float store, are `extern const f32`** | func_00142A68, func_001418B8 |
| **A wrong bit in a literal passes every function check**: func_001418B8's two floats were one step low; only the whole-ELF SHA saw it | the gate |

Declarations changed (regress PASS): G390's padding split for `xC5`, `xCC`, `xDC` (layout unchanged); `func_00113238(char *,
u8)`; func_00111480 / func_001306C0 `f32`; func_0012B238 and func_001336D8 / func_001378D0 two parameters; func_00103C20 three;
`func_00115E48` all `s32`; func_001032D8's `extern s32 func_001CA6E8` (3.19); func_001427F0 `f32`; func_0010D468 and func_001132B0
`void`; func_00108E00 `void`, so 3.35's extern is gone (func_00117FC0 through 3.22); `symbol_addrs.txt`: D_0035C480 / 84 / 88
as single floats.

Rulings used, by function. For LuciDin to look over: 3.4 on func_0010F768 (`s32` by its extern, ends in a plain call); 3.20 on
func_001141D0; 3.25's union on four more packet builders; func_0010E468's whole-written struct (no ruling claimed).

| Ruling | Functions |
|---|---|
| 3.4 | func_0010F768 |
| 3.10 | func_0013E2F0, func_001418B8 |
| 3.13 | func_001032D8, func_001040C8, func_001141D0, func_001144B8, func_00123C28, func_00124BE8, func_001276B0, func_0012A8C8, func_0012E198 |
| 3.16 | func_001032D8, func_00107F50, func_00112160, func_00115E48 |
| 3.18 | func_001150C8, func_001276B0 |
| 3.19 | func_001032D8 |
| 3.20 | func_001141D0 |
| 3.22 | func_001038F8, func_00103A28, func_001040C8, func_0010C4C0, func_0010F768, func_0010F898, func_00113110, func_00119318, func_00119670, func_0011C858, func_00127868, func_00128A18 |
| 3.25 | func_00108518, func_00108798, func_00108E00, func_00109398 |
| 3.28 | func_00103598, func_001036D0, func_001038F8, func_00103A28, func_001126A0, func_00113920 |
| 3.29 | func_0012CB70, func_0012CE88, func_0012D138 |
| 3.30 | func_001040C8 |

**Questions that wait on LuciDin** (nothing of these is placed; the C is in `C:\rs\wt\er383_runs\RULING\`):

| # | Question for LuciDin | Functions | State |
|---|---|---|---|
| 1 | `pref` as one-line inline asm (ER-307 (c); parked by LuciDin on 6 Dec) | 18 functions, 36,960 bytes: func_00106230 2,052, func_00106A38 4,136, func_00109FD8 1,368, func_0010A530 1,392, func_0010B188 3,848, func_0010C090 1,072, func_0010C6C8 200, func_0010E690 1,420, func_001152D8 304, func_00115408 448, func_0011CF80 2,652, func_0011D9E0 2,728, func_0011E488 5,008, func_0011F818 4,884, func_00121438 744, func_00121720 2,428, func_001220A0 1,248, func_00122580 1,028; also func_00104D48 | not drafted (func_00104D48 matches in scratch, func_0010E690 starts as its drafted twin func_0010EC20) |
| 2 | func_00109FD8 (same file, still asm, its code returns nothing) declared `s32`: 3.41's kind | func_0010EC20 (1,404) | MATCH; 4 words as `void` |
| 3 | A callee of this file called with no prototype, so a float goes as a double (the game does it: `fptodp`, then the value in an integer register). Asked on 4 Dec: "Not now" | func_00127198 (1,044, callee func_0012DDA0); func_001198E8 (792, func_00123BA8 and func_0010B188); func_0012B240 (764, func_001131C0) | func_00127198 and func_001198E8 MATCH in scratch; func_0012B240 4 words |
| 4 | `goto` in a function with no loop (3.36 covers loops): three ways to a shared tail, laid out in an order no if / else gives | func_00124370 (568) | MATCH with it; 50 words without |
| 5 | A base variable set again, inside the loop, to the constant it already holds (`s = (char *)0x70000000;`) | func_00108B40 (700) | MATCH with it; 35 words without (at that stage) |

func_00108B40 was placed by mistake in `9406f9d` and taken out again in `fcd9dd7`. Now that func_00108A18 and func_00115800
are C (`void`), 3.22 as it stands may cover func_0010E550 and func_00126CA0 (left alone: the card reserves both).

**Left in asm in these files:**

| Waits on | Functions |
|---|---|
| Thursday's Fable list (not touched) | func_00111780, func_00122988, func_0012A658, func_00128EB8, func_0010DC60, func_00132A08, func_00129F78, func_00114450, func_00101F20, func_00116450, func_00109738, func_00109B88 |
| The card's ruling list (not touched) | func_0010E550, func_00125330, func_00126CA0, func_00104D48, func_001CA6B0, func_001CB808, func_00140698 |
| Other answers of LuciDin | func_001012C8 ("Park it", 4 Dec); func_00111CB0 (ER-307 (d)); func_001C9B18, func_001C9B28 (ER-243); func_00134F70, func_00135DC0, func_00137028, func_00137A10, func_00137CE0 (ER-238's S3 cut, all MATCH in earlier scratch) |
| ER-215 (the assembler's hazard nops) | func_0013FF70, func_0012DF90 |
| Parked by this card | func_00120EF0 (54 words, from 145; `h\F\func_00120EF0_best54.c`: the store block's order, and a `%hi` the game rebuilds); func_001CB918 (7 words) and func_001CBA08 (35, one instruction short; not scored again): ER-282's loop base |

Readings (Unconfirmed): every name, type, offset and parameter of the placed C; the compiler reasons above, which come from the
helpers' reports (only the matches were checked). Unofficial: every `T<address>` and `inline_<address>` name and field.

**ER-393 (same session and branch, Mon 7 Dec 2026, 15:46 Eastern on): 3 more placed, 1,940 bytes.** Commits `b7f8843`, `ac492dc`,
`make regress` PASS. This replaces the func_0010E550 / func_00126CA0 note and func_00120EF0's row above.

- func_0010E550 (176): 3.22 as it stands, on the first of its two calls of func_00108A18, now `void` C earlier in the file.
- func_00126CA0 (416): 3.22 on its second call of func_00115800, and **func_00115408's parameters in the other order, the float
  before the int**. In this EABI ints and floats take separate registers, so the order shows only in the order the
  arguments are set up; about 45 other forms left the same 2 words. Its extern and four placed calls are changed (all still
  match); func_00115408 itself is still asm, so the order is Unconfirmed.
- func_00120EF0 (1,348): func_0012C208's record fields typed apart, `D_00202A50.xC` stored first (54 words to 2); then the
  object pointer loaded as `void *`: as `char *` it depends on the later store of a `char *` field (the helper's reading).
- func_001CB918 stays at 7 words (about 33 fresh compiles): the loop's pad `nop`, ER-282's cause. func_001CBA08, the same loop,
  was not tried again.

Rulings used: 3.22 (func_0010E550, func_00126CA0). Unofficial: T120EF0, T120EF0R, T120EF0B, T120EF0C and their fields.

### 2.107 `text_00150878`'s near misses: gcse's table size read as an insn count, a word read for two halfwords, alias sets that hold a load back, splat told which function owns a shared string (ER-390, Mon 7 - Tue 8 Dec 2026; Confirmed by `make regress`, 11 functions)

Branch `er-390` (worktree `C:\rs\wt\er390`), commits `122fd80`, `3da3b00`, `e5445fc`: **11 functions, 12,128 bytes**, all
`text_00150878` (54 `INCLUDE_ASM` -> 43), `make regress` PASS at each commit. Model: Opus 5.5, high; no helpers. Scratch (our C,
scripts; game code, outside git): `C:\rs\wt\er390_runs\` (`listed.md` what is left; `tools\`: ER-350's scorer re-pointed, `gm.py`
the insn count and table size before gcse, `batch.py` a four-thread scorer for a dictionary of candidates (216 in 14 s), `allcmp.py`
every C function of a changed copy of the home file, `dump.py` / `rtl.py` the RTL dumps).

| Function | Bytes | What closed it |
|---|---|---|
| func_001750F0 | 3,144 | 3.22: the call before the first wrong register (func_00177730) seen as returning int |
| func_001C3118 | 2,152 | `function_owner` in `symbol_addrs.txt`; func_001C2FC8 as `s32` (ER-390's ruling 2) |
| func_00169FC8 | 2,112 | the busy-waits (ER-390's ruling 1) |
| func_00167B20 | 1,488 | the busy-waits and four parameters in locals |
| func_0017BCB8 | 1,036 | 3.22 on two calls of func_001789C8, which is C now; ER-312's `goto` is a plain `return 1;` |
| func_001689C0 | 788 | func_001119B8 seen as returning int (3.19, the whole file's extern: neutral elsewhere), three parameters in locals |
| func_0016D7A8 | 692 | three parameters in locals |
| func_001BCE20 | 292 | a pointer field, below |
| func_00158480 | 268 | func_00101200 called undeclared (ER-390's ruling 4) |
| func_001C8B48 | 112 | the wait loop on 3.44's record (T1C8678), its xC volatile (ER-390's ruling 3) |
| func_001BABE8 | 44 | a word read, below |

| Lesson | Proved by |
|---|---|
| **2.105's gcse lead is a usable lever: count the insns.** The table size is M = (n / 2) \| 1, n = the insns, jumps and calls in the `.cse` dump; two saved registers or spill slots swapped in otherwise equal code mean M is wrong. (1) `gm.py` prints n and M. (2) The hash of `reg + const` is (14029 + regno + const) mod M (the frame pointer counts as register 1), so the M that swaps two of them can be worked out. (3) In scratch, pad with dead assignments (`p1 = 5;`) until it matches: that gives the window of n, never the C. (4) Find the missing insns in plain C. **A parameter copied to a local adds one each** when it lives across blocks (func_0016D7A8 129 -> 132, func_001689C0 145 -> 148, func_00167B20 292 -> 296) | func_0016D7A8, func_001689C0, func_00167B20, func_00169FC8 |
| **The busy-wait as `((reg & mask) >> shift)` adds two insns a wait and leaves none** (combine folds the shift into the test). func_00169FC8 needs only that (488 -> 496). About 30 other spellings were tried (bitfields, loop shapes, inline helpers): some change the code, the rest do not give the match. LuciDin ruled it for func_00169FC8 and func_00167B20 only. Against a file-wide reading: in all 63 waits placed before this card it breaks func_00167410, func_00168E28 and func_00175DD8 | `waits\w.py`, `w2.py`, `w3.py`, `all.py` |
| **Two halfwords side by side, the first read as `lh` and copied: the source read the word.** `w = *(s32 *)&p[0x32]; x = w; p[0x32] -= p[0x33] < x ? p[0x33] : x;` A plain `x = p[0x32]` leaves an HImode copy that cse hands to the later `-=`, where the game loads the halfword again | func_001BABE8 |
| **A store that holds a load back: give the field another type.** `p->x8 = arg1` (`s32`) and the later load of a `u32` share an alias set, so the load waits a cycle; with x8 a pointer it goes first, as in the game (9 words to MATCH). Found in the `-fsched-verbose-5` dump: the load was not ready when its address was | func_001BCE20 |
| **A peeled loop test that vanishes was cross-jumped.** jump.c copies the exit test in front of the loop; if register allocation gives both copies the same registers, jump2 merges them again and the function comes out short (0x114 for 0x124). Fix the registers, not the loop | func_001BCE20 |
| **`tools/split.py`'s order check was right about func_001C3118; splat's guess of the owner was not.** A string that two functions read is "standalone" to splat, and so is everything after it up to the next function's .rodata, jump tables included. gcc pools equal strings and writes them with the first function that uses them, so the owner is that function: `D_00356608 = 0x00356608; // function_owner:func_001C3118` in `symbol_addrs.txt` (a splat attribute) says so, no INCLUDE_RODATA lines are then expected, and the later users write the same literal. No check was changed | func_001C3118, func_001C3980 and the other user |
| **A `const` object defined in C must be followed by a function before the next INCLUDE_RODATA.** That macro ends in `.section .text` behind gcc's back; gcc still believes it is in `.rdata` and writes the next string into `.text` (16 bytes; seen in the first test build) | D_003568C0 |
| **A jump table that becomes C can expose a 16-byte boundary after it** (as func_001BBF40's string in 2.105): func_001BE700 matches in the scorer, but the string after its table, func_001C1928's, starts at 0x356500, not at the next multiple of 8. The asm table carried the zeros. For ER-349 | func_001BE700 (parked) |

**LuciDin's four rulings in the session** (asked together; ER-390's 1 to 4 are rulings 3.50 to 3.53, numbered by DISP-11; the code comments say ER-390's ruling 1 to 4).

Rulings used: **3.13** (func_001BCE20), **3.16** (func_00167B20, func_001689C0, func_00169FC8, func_0016D7A8), **3.19**
(func_001689C0), **3.22** (func_001750F0: one call; func_0017BCB8: two), **3.30** (func_00169FC8), ER-390's 1 (func_00167B20,
func_00169FC8), 2 (func_001C2FC8, for func_001C3118), 3 (func_001C8B48), 4 (func_00158480). No `asm`, no `goto`, no dead code.
func_0016CAC0 has its PORT NOTE (a 16-byte buffer overrun by a text of at least 22 bytes).

Parked (best files in `C:\rs\wt\er390_runs\`; the rest of the file in `listed.md`):

| Function | Words | Cause |
|---|---|---|
| func_00170AC0, func_0016FB60 | 7, 9 (both with their externs as `void`: neutral) | Read in the sched2 dump: the game's order fits a block boundary, or an issue slot taken, after the first three insns of the `x10 == 1` arm, by something that leaves no instruction (3.42's family: func_0016EBF8 / func_0016FD70). Dead conditionals, one-pass loops, `% 32`, casts: no change or worse. For Fable |
| func_0019B6D0 | 14 | PRE's copy of `%hi(D_001FF390)` goes the other way: in the game the first use is already a copy, so something stood in a block before it. 312 loop / access forms |
| func_00166A60 | 3 (2 with `if (arg0 == 0x7F) r = 6; return r;`, r unset) | the last compare's `li 0x7F` survives, its branch does not |
| func_001BE700 | MATCH in the scorer | the 16-byte boundary above (solved by ER-403's cut, 2.117); also a fall-off-the-end after a `switch` (3.27's kind, not asked) |
| func_001C4B40 (placed by ER-403, 2.117) | MATCH (ER-312) | func_00101200 as `s32` after the file's `void` extern (func_00158480's way only works above it); a block-scope extern is a compile error |

Readings (Unconfirmed): every name, type and offset of the placed C; the busy-wait form as a register macro naming a field by mask and
shift (a guess, not checked against any SDK header); the word at 0x64 of func_001BABE8's record; x8 of T1BCE20 as a pointer; D_003568C0's
type. Unofficial: T1750F0, T1750F0L, T1750F0G, T1750F0H, T1BCE20, the L1750F0 / G1750F0 / H1750F0 macros, the locals' names.

Not verified: that the original copied those parameters to locals or wrote the waits so: both only give gcse the right count,
and other plain C with the same count would match as well. func_001BCE20's alias-set cause was read in our dumps only.

### 2.108 `text_001000C0`'s `pref` functions, 17 of 18 placed: the VU0 mesh walkers and packet builders, gcse's hash order, floats between the pointers (ER-391, Tue 8 Dec 2026; Confirmed by `make regress`)

Branch `er-391` (worktree `C:\rs\wt\er391`; scoring worktree `C:\rs\wt\er391s`): **18 functions, 36,960 bytes**, none drafted by hand before,
`make regress` PASS at each commit. **func_00106A38 (4,136 bytes) came out again on 8 Dec (ER-397b)**: its asm form waits on
question 5 (2.112), so 17 functions, 32,824 bytes stay. Model: Opus 5.5, medium; four helper batches (227-345k tokens each, 8-18 minutes;
method `C:\rs\wt\er391_runs\AGENT391.md`). Scratch (outside git): `C:\rs\wt\er391_runs\`.

**The `pref` form** (3.47), settled on func_0010C6C8: `__asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(src)); /* ruling 3.47 */`,
the offset as the game has it. It moved nothing around it; the functions were otherwise ordinary.

| Lesson | Proved by |
|---|---|
| **Floats between the pointers**: an int argument set in the `jal` slot after the float arguments = the prototype has floats between the pointers (EABI: ints and floats take separate registers, so only the set-up order shows). func_00123C28 is `(void *, f32, f32, void *, f32, f32)` | func_00121720, func_0011E488, func_0011F818; the placed func_00120D08 still matches |
| **gcse's hash order decides spill slots** of hoisted expressions (`i + 1`, `obj + 0x180`, `n - 1`): register number + constant, modulo a table sized by the insn count (2.107). Move declarations, or write some scratchpad accesses as a constant address and others through a pointer | func_001220A0, func_0011E488, func_0011F818, func_0010B188 |
| **Scratchpad**: a pointer local (`s32 *sp = (s32 *)0x70000000;`) gives `lui $at` absolutes; plain constants get hoisted into registers | func_00121438, func_0011CF80; in scratch func_00106A38 |
| **A callee defined with the parameter its caller passes** (2.106): func_00106230 gets a second, unread one | func_0010E690 |
| **An asm loop in four statements**: with one block gcc pads the loop and the game has no padding (2.77's rule 2) | in scratch func_00106A38 |
| **Floats as `"r"` operands** give the game's `mfc1`, then `qmtc2.ni` / `ctc2.ni` | in scratch func_00106A38 |
| **A packet flush loop with no bottom test on the keep-going path**: `while (1) { ...; if (cnt != 1 && size < LIM) { cnt--; continue; } flush; if (--cnt == 0) break; }` | func_0010C090, func_0010B188 |
| **A field the G390 struct lacks**: a typed struct cast (`((T *)&D_001FF390)->x166`); a byte offset stops the base being hoisted (496 words to 89) | func_0011CF80 |
| **`switch` after two calls**, bodies shared by case 1 and 2: written out under both labels, in both if / else arms | func_0011CF80, func_0011D9E0 |
| **Remainder loop**: `n = x % 3; if (n != 0) { i = n - 1; do { } while (--i != -1); }`, n its own local | func_0010C6C8 |
| **Signed `%` with `div` before `divu`**: `k = C / arg; a = (s32)(u % arg) * k % C;`, k its own local | func_001152D8, func_00115408 |

A hint for Thursday's func_00109738 / func_00109B88 (the helper's, not tried): the hoisted `la D_0035B920` came out right in
func_00109FD8 as a local `char **q = D_0035B920;` set before the loop, used at the bottom, the global left at the top.

Answers to open points:

- **func_00109FD8 is `void (char *, void *)`**: `$v0` holds only its loop test. It is C now, so ER-392's question 2 (func_0010EC20) falls
  under 3.22 as it stands (placed by ER-375, 2.113).
- **func_00115408's parameter order is neither confirmed nor refuted**: its definition matches with the float or the int first.
  Only func_00126CA0's call (ER-393) shows it, so it stays Unconfirmed.
- **func_0010B188 is `(char *, char *, f32)`** and defined above func_001198E8, which calls it as if it had no prototype (ER-392's question 3).
- func_001220A0 matches as `void` and as `s32` with no return; placed `void` (func_00125330: placed by ER-375, 2.113).

| Ruling | Functions |
|---|---|
| 3.47 | all 17 |
| 3.3 | all but func_0010C6C8, func_0010E690, func_001152D8, func_00115408 |
| 3.13 | func_00106230, func_00109FD8, func_0010A530, func_00121438, func_001220A0 |
| 3.18 | func_0011CF80, func_0011D9E0, func_0011E488, func_0011F818, func_00121720, func_001220A0 |
| 3.22 | func_0010C090, func_0010E690, func_0011CF80, func_0011D9E0, func_0011E488, func_0011F818, func_00121720, func_001220A0 |
| 3.30 | func_0011CF80, func_0011D9E0, func_0011E488 |
| 3.54 | func_00106230, func_00109FD8, func_0010A530 |
| 3.56 | func_0010E690 (3.55 waits with func_00106A38) |

For LuciDin to look over (plain C, placed): func_0010C090's `n = 0xFFFF;` before a test that compares with it, n then reused as a count
(2 words off with the plain constant); the scratchpad written two ways in func_0011E488 / func_0011F818 / func_001220A0 (the gcse row).

As-shipped oddities, read from the code only, nothing run (PORT NOTE in the C where marked \*): func_0011E488 clears 0x40 words of a
0x20-word array and runs into the next (\*) and can read `kind[j]` unset (\*); func_0010B188 can use a stale packet pointer (\*);
func_0011CF80 / func_0011D9E0 skip strips by the outer counter where func_00121720 uses the inner one, and can read `hobj` unset (\*).

Declarations changed (regress PASS): func_00123C28 (above); T1082A0 and D_001FF330 moved up above func_00106230.

Readings (Unconfirmed): every name, type, offset and parameter of the placed C, and the compiler reasons above, which come from the
helpers' reports (only the matches were checked). Unofficial: every `T<address>` name and field and the local names.

### 2.110 Sony's smaller libraries (libcdvd, libpad, libmc, libdma, libgraph, libsdr): 95 of 142 placed, C found for the other 47 (ER-395, Tue 8 Dec 2026; Confirmed by `make regress`)

Branch `er-395` (worktree `C:\rs\wt\er395`; scoring worktree `C:\rs\wt\er395s`): **95 functions, 15,188 bytes** (libpad 27 of 30, libmc 20 of 22,
libcdvd 19 of 44, libdma 12 of 21, libgraph 12 of 18, libsdr 5 of 7). Model: Opus 5.5, medium; five helper batches (138k to 335k tokens each).
Written from the game's asm only. Scratch: `C:\rs\wt\er395_runs\` (`AGENT395.md` the method, `h\` the drafts, `RULING\` the 47 that wait, `tools\sc.py`
the scorer, `tools\place395.py` the placer).

**Flags (ruling 3.49).**

| File | Flag | Evidence |
|---|---|---|
| libdma, libpad, libcdvd, libsdr, libmc | `-G0` for `-G8` | their 4-byte variables lie in `.data` and are reached through `%hi` / `%lo`, never `$gp`: D_003512B8 (func_001D4820: 4 words off with -G8), D_00351350 (libpad), D_003513D0 to D_00351424 (libcdvd), D_00351FA0 to D_00351FF0 (libsdr), D_00352008 (libmc) |
| libgraph | `-fno-gcse` | func_001CE130 and func_001CE8D8 match only with it (77 and 165 words off without); every other function of the file matches either way. No `-G0`: nothing in the file tells it from `-G8` |

`-fno-gcse` is libgraph's alone: functions of libpad, libcdvd, libmc and libdma stop matching with it.

Data: the six files own their `.rodata` (libgraph 0x00356AF0, libdma 0x00357230, libpad 0x00357328, libcdvd 0x00357428, libsdr 0x00357CD0, libmc 0x00357D48).

| Lesson | Proved by |
|---|---|
| **A field's type decides whether its load may cross a register store**: `void *` where `u32` had cost 16 words (144 statement orders had found nothing) | func_001D4830 |
| **A library function called only for effect is `void`**: declared `s32`, func_001D4630 pushed the next `lui` to `$3` | func_001DA350 and others |
| **Index local plus a struct that wraps the two buffers** (`p->x0[i]`) gives `sll 7; addu base, idx`; `p[cond]` becomes `movz` | func_001D6700 |
| **A 128-bit field as a plain struct member, not a union**, lets the `sq` schedule among the other stores | func_001D6530 |
| **An out-parameter that receives an address: `s32 *`, storing `(s32)&D_X`**; pointer-typed stores gave 8 wrong words | func_001E2E58 |
| **Two calls in if / else that stay two `jal`**: `if (..) r = f(a); else r = f(b); return r;` | func_001CEB88 |
| **`split.py` reads a definition returning a pointer only as `T* func_X(`** | func_001D4718, func_001D6700 |
| **A string two functions share stays an `INCLUDE_RODATA` symbol until every user is C** (a literal adds a second copy: 16 bytes) | func_001DA928 (D_00357598) |

Rulings used: **3.3** func_001CEC80 (`cfc2`); **3.13** func_001D6280; **3.16** func_001D4740, func_001D4830, func_001D4A40, func_001CE130, func_001CE548,
func_001CE7F0, func_001CEBE8, func_001CEC80, func_001CF2C0; **3.28** func_001D6530, func_001CE8D8; **3.37** func_001D6280 (the string
"libpad : tPadDma Structure Invalid", which no code reads; the statement round it is Unofficial); **3.49** as above.

**Questions for LuciDin.** Nothing of these is placed. All 47 match in scratch; the C is in `RULING\`.

| # | Question | Functions | Bytes |
|---|---|---|---|
| 1 (**answered: 3.61; all 17 placed by ER-401**, 2.115) | The SDK-only compiler (ER-399, `docs/toolchain.md` 4.6) | 17: libdma func_001D46E0, func_001D4A68, func_001D4B40, func_001D4C28, func_001D4D10, func_001D4DD8, func_001D4EC8, func_001D4FC8, func_001D5090; libpad func_001D6308, func_001D6DA8, func_001D6E40; libmc func_001E2D00, func_001E3360; libsdr func_001E2788; libgraph func_001CF440; libcdvd func_001D85A0 | 5,244 |
| 2 (**answered: 3.63; with "1 + 2" and "2 + ER-215" below all 23 placed by ER-402**, 2.116) | `volatile` on seven libcdvd variables: D_003513E0, D_003513E4, D_003513E8, D_003513EC, D_003513F0, D_00351420, D_00351424 (the last for func_001D8090 and func_001D8148 only). Read (Unconfirmed) as semaphore numbers and command flags shared with the end-of-command callbacks; the functions placed that use them still match | 9 on this alone: func_001D8148 (splat's block holds two functions, the second at 0x001D8220), func_001D8390, func_001D8418, func_001D8C38, func_001D8F10, func_001D90E0, func_001D97C8, func_001D9EF0, func_001DA508 | 2,752 |
| 1 + 2 | both | 6: func_001D8700, func_001D89F0, func_001D9228, func_001D98D8, func_001D9A58, func_001D9CF8 | 3,304 |
| 2 + ER-215 | `volatile`, and `.p2align` for `.align` (`docs/toolchain.md` 4.5) | 8: func_001D8090, func_001D8B70, func_001D9498, func_001D9580, func_001D9640, func_001D9708, func_001D9FA8, func_001DA0F8 | 1,444 |
| 3 (**answered: 3.62 and 3.65; all five placed by ER-402**, 2.116) | `sync` (a plain MIPS instruction C cannot give) as one line of marked inline asm, as 3.47 for `pref`; func_001CE280 as one block `sync`, `cfc2`, `ori`, `ctc2`, `sync.p` (2.112's question 4) whose register is an input the block writes | 5: func_001CE280, func_001CE608, func_001CEF98, func_001CF180, func_001CFC28 | 1,652 |
| 4 | a loop whose whole body is a comma expression in its `while` condition (the ordinary `while (1)` / `break` is 71 words off) | func_001DA6C0 | 376 |
| 5 | func_001E28D0 (variable arguments): gcc's `<stdarg.h>` (ER-199 / ER-245), a compiler that saves `$f12` to `$f18` in a varargs prologue (our gcc leaves them out for the R5900; libc's func_001E9C10 follows our rule), and 3.13 + 3.30 | func_001E28D0 | 528 |

Two notes for the toolchain cards:

- **func_001D9228 needs one thing more than ER-396's patch**: the loop's length counted by `get_attr_length`, because a block move is several
  instructions (`C:\rs\wt\er395_runs\gcc\ee-gcc_sdk_looppad.patch`).
- **The eight of "2 + ER-215" are a second, independent symptom of 4.5's cause**: after `b; slot; .align 2; label:` our gas moves a volatile `lw $4` into the
  next `jal`'s slot, where the game has `lw; jal; nop`. With `.p2align` in the `.s` all eight match. 4.5's other fix was not tried on them.

Readings (Unconfirmed): every type, prototype and parameter; that `volatile` marks callback-shared variables; why libgraph lacks GCSE.
Unofficial: every `T...` name, field and local name.
Not verified: the 47 in `RULING\` only by per-function compares, not linked; the helpers' compiler reasons beyond the matches themselves.

### 2.111 libmpeg and libipu: 115 of 124 placed (ER-396, Tue 8 Dec 2026; Confirmed by `make regress`)

Branch `er-396` (worktree `C:\rs\wt\er396`, scoring worktree `C:\rs\wt\er396s`): **115 functions, 22,504 bytes** (105 libmpeg, 10
libipu; the last five with ruling 3.61's tools). Opus 5.5, medium; five helper batches A to E. Method `C:\rs\wt\er396_runs\AGENT396.md`; scratch in the same folder
(`RULING\` = the C that waits, `tools\gen.py` writes the source files from it).

**Flags: `-G0` for all four files (ruling 3.49).** No function of either library uses `$gp`, and their small globals are read through
`lui`. `-fno-edge-lcm` stays: func_001E2180 is 37 words off with edge LCM on. `-O3`, `-fno-strict-aliasing` and `-g` changed
nothing in the functions tried.

**Files.** libmpeg is three C files and one assembly file now; the file names are Unofficial.

| File | From | Why cut there |
|---|---|---|
| `libmpeg` | 0x001DAA88 | |
| `libmpeg_001DB848` | 0x001DB848 | func_001DBEF8's jump table makes the object 16-aligned, and libmpeg's `.rodata` starts at 0x003577F8. The seam lies between func_001DB2C8 and func_001DB898; func_001DB848's side is Unconfirmed |
| `libmpeg_mmi` (asm) | 0x001DDF30 | hand-written MMI, 18 units (ruling 3.3; counted by ER-398) |
| `libmpeg_001DECF8` | 0x001DECF8 | the C after it |

| Lesson | Proved by |
|---|---|
| **A global's `lui` before the call whose result it stores = a type conversion** (`s32` global, `u32` function): gcc then expands the left side first. With equal types the `lui` follows the call | every reader that calls func_001E0478: func_001DCE60, func_001E07F0, func_001E0F20 |
| **`jal` + epilogue at the end = the value is returned; `j` = `void`.** `return f();` gives no sibling call in this gcc | func_001DAFE8, func_001DEEF0 against func_001DCF40 |
| Neighbouring struct fields of different pointer types let a store move past `addiu`s | func_001DC448 |
| The same product computed again for each address = arguments of an inlined helper (3.29) | func_001DCB50 |
| A comparison with a constant kept in a register, then `movn`: `n = n <= 10 ? n : 0;`, not an `if` | func_001E08B8 |
| A limit written out each time (`x < arg2 * 8`) hoists differently from a local | func_001DAD18 |
| One variable per life, declared inside each block | func_001DB2C8 |
| Bit fields taken from one word: lowest bits first | func_001DC6A8, func_001DCCF8 |

Rulings used: 3.49 (the four files); 3.61 (func_001E15C8, func_001E1C98, func_001E1FD0, func_001E2328, func_001E23F0); 3.16 (every function with `volatile`: IPU and DMA registers); 3.29 (func_001DCB50,
`inline_001DCB50`). **For LuciDin to look over:** 3.4 on func_001DB898 (`s32`; `return 0` on the error path, and the other path ends in a
plain call, the game's tail jump; PORT NOTE in the code). func_001DC1C8 uses one local for two values, which its match
depends on (plain C, nothing dead).

**Left (9):**

| Waits on | Functions (bytes) |
|---|---|
| question 1 | func_001E1E28 (424) |
| question 2 | func_001E2578 (524) |
| question 3 | func_001E0478 (376) |
| ER-398's `sync; ei` question | func_001E1D78 (176, not drafted) |
| `sync`, as question 4; also 3 words off | func_001DCF60 (812) |
| the compiler: GCSE's constant propagation, below | func_001E0978 (556), func_001E1170 (952), func_001DD290 (1,736) |
| parked: 6 words, the shifted value one register off (about 290 forms) | func_001DAA88 (144) |

| # | Question for LuciDin | Function |
|---|---|---|
| 1 | `volatile` on a RAM counter (D_00351F00) that an interrupt handler increments and a wait loop polls, 3.26's kind | func_001E1E28: MATCH |
| 2 | `volatile` on two constant tables (D_00351F20, D_00351F70) copied to the IPU's input register: the game reads one entry four times | func_001E2578: MATCH; 69 words without |
| 3 | Either a mask that emits nothing (`(c & 0xF0000000) >> 28`, 3.50's kind) or a `static inline` wait test | func_001E0478: MATCH with either; 10 words without. The function contains func_001DFF48's body, but inlining that whole body did not match |
| 4 | `sync` as one marked line of inline asm, as 3.47's `pref` | func_001DCF60 |

**GCSE's constant propagation (unresolved).** A scratch ee-gcc without it (the lines under `CONST_INT:wip` in `gcse.c`) turns the written C of
func_001E0978 and func_001E1170 into MATCHes and takes func_001DD290 from 282 words to 2, but loses func_001E1FD0 and func_001DED20. So it is not simply off; perhaps Sony's
compiler propagates less far (a guess). Details: the notes folder, `ER-396_sdk_compiler.md`.

Readings (Unconfirmed): every name, type, field and parameter. Unofficial: every `T<address>` name, `inline_001DCB50`, the file names. func_001DBC90 and
func_001DB258 take a parameter they do not read, because their callers pass it.

### 2.112 The SDK's VU / VIF block and libvu0: 41 of `vudev`, 21 of `libvu0` (ER-397, Tue 8 Dec 2026; Confirmed by `make regress`)

Branch `er-397` (worktree `C:\rs\wt\er391`), commit `bb7dd54` and the next one, which took four out again: **62 functions, 5,192 bytes** (`vudev` 41, 3,444 bytes; `libvu0` 21, 1,748 bytes).
Model: Opus 5.5, medium, no helpers. Written from the game's asm only. Scratch: `C:\rs\wt\er397_runs\` (`h\a\` the drafts, `RULING\` what waits).

**Flags: none changed.** Nothing in either file tells -G8 from -G0: no `$gp` access, and the one datum used (D_003513A0) is 32 bytes. So
3.49 is not used here. No function has a padded short loop, so the patched SDK compiler does not come into it.

| Lesson | Proved by |
|---|---|
| **A 16-byte union by value**: a `ld` / `sd` copy of `*$5` to the stack at entry is gcc's own copy of a struct argument (EABI passes it by reference); `$4` copied to `$2` is a struct return. The register type is a union of the 3.28 type and 64 / 32 / 16-bit views | func_001D5868, func_001D5890, func_001D5A20; in scratch func_001D5640, func_001D5680 |
| **One variable for a block's constant input and its result** (`"=r"(r) : ..., "0"(r)`, 64-bit, the function `s64`) puts both in `$2`; apart, the constant takes `$3` | func_001D7EB8, func_001D7F00 |
| **A float returned out of VU0**: `"=r"` on an `f32` gives `qmfc2.ni $2`, then `mtc1 $2, $f0` | func_001D73A8 |
| **A branch over one VU0 instruction** in plain C: `if (arg3 != 0)` round a block of its own; ee-as fills the slot | func_001D7E08 |
| **Locals declared in each arm** keep the arguments in their registers (99 words to MATCH), and the matrix filled column by column | func_001D7C20 |
| **`while (--n != -1)`** for a count tested with `beqz` first and -1 in the loop | func_001D5E38, func_001D61C0, func_001D6220 |

Inline asm (3.3), `vudev`: func_001D5200, func_001D5218, func_001D5230, func_001D52E0, func_001D5310, func_001D5340, func_001D5350, func_001D5360, func_001D53A0, func_001D53B0, func_001D5610, func_001D56C8, func_001D56E0, func_001D5790, func_001D57C0, func_001D57F0, func_001D5800, func_001D5810, func_001D5858. `libvu0`: func_001D7310, func_001D7388, func_001D73A8, func_001D7528, func_001D7540, func_001D7558, func_001D75F0, func_001D7600, func_001D7610, func_001D7620, func_001D7630, func_001D7E08, func_001D7EB8, func_001D7F00.

| Ruling | Functions |
|---|---|
| 3.9 | func_001D5230, func_001D56E0 (empty cases 1 and 2 in the jump table) |
| 3.16 | func_001D5B68 to func_001D6220 except the calls-only code: the VIF0 / VIF1 registers at 0x100038xx / 0x10003Cxx, the FIFOs 0x10004000 / 0x10005000 |
| 3.28 | func_001D5868, func_001D5890, func_001D5A20, func_001D5E38, func_001D61C0, func_001D6220 |

Data: `vudev` owns its two jump tables (`.rodata` 0x003572F0 to 0x00357328).

**Not placed in `vudev` (4, 720 bytes): question 5.** All match, but in an asm form that departs from 2.74 / 2.77 as LuciDin confirmed it; placed in
`bb7dd54` by mistake, taken out again before the merge (DISP-11 saw it). The C is in `RULING\`.

| Function | Bytes | Form | Why the bytes need it |
|---|---|---|---|
| func_001D53C0 | 224 | no `__volatile__` on its 22 `cfc2` reads | the game sets the return value (`$2 = 1`) after the first read; with `__volatile__` 45 words off (also with a result variable set in six places) |
| func_001D5640 | 64 | no `__volatile__` on `cfc2` / `qmfc2`; one asm per instruction | the game's `sd` of the argument copy falls between the two reads; 5 or 6 words off otherwise |
| func_001D5680 | 68 | no `__volatile__` at all; one asm per instruction | the game reads both registers before its `addiu $sp`; at best 8 words off otherwise |
| func_001D54A0 | 364 | one asm per `sqc2` (32) | the pointer takes `$s0` only with many uses; 58 words off with one block |

**Question 5, two more, in `text_001000C0` (ER-397b: placed by ER-391 / ER-375, taken out again; the C is in `RULING\`).** In both, a
three-vertex loop's run of loads and arithmetic is two blocks (loads | arithmetic) where 2.74 wants one. The split before the stores is in
the convention (the game has two `addiu` there), and so are their one-vertex loops (2.77's short-loop rule).

| Function | Bytes | Loads and arithmetic as one block | With the stores in it too |
|---|---|---|---|
| func_00106A38 (placed by ER-403 under 3.64, 2.117) | 4,136 | 8 words off: `o + 4` takes `$a0` for the game's `$v1` (24 input orders and 6 store orders tried) | 46 to 48 words |
| func_00104D48 (placed by ER-403 under 3.64, 2.117) | 5,348 | 8 words off, the same register, in its two such loops | 90 to 94 words |

**Not placed in `libvu0` (21).** Each with a body in `RULING\` matches in scratch; nothing of these is placed.

| Functions | Cause |
|---|---|
| func_001D7340, func_001D76D0, func_001D7778, func_001D7820, func_001D7DB0, func_001D7F60 | hand-written: ER-398 |
| func_001D7658 (splat's data block) | hand-written too: it takes its arguments in `$7` and VU0 registers from the trio above. ER-398 |
| func_001D75B8, func_001D75C8 | plain `lq` / `sq` copies (ER-243, "not now") |
| func_001D7408, func_001D7450, func_001D7588 | plain `lq` / `sq` in `$7` to `$11` inside an MMI / VU0 run: **question 1** |
| func_001D74C0, func_001D74E0, func_001D7500, func_001D7570, func_001D7918, func_001D7E70, func_001D7EA0 | a plain `mfc1 $8, $f12` inside the VU0 run (as a C operand gcc takes `$v0`: func_001D7570, the one tried, is 2 words off): **question 2** |
| func_001D73D0 (splat's data block) | no tool change needed: placed as C, func_check counts it (3,607) and regress passes. But its `vsqrt` has a field bit set (0x4A2503BD) that our ee-as cannot write, so the block holds that one instruction as `.word`: **question 3** |
| func_001D7FF0 | `sync.p`, and an `ori $8` between its `cfc2` and `ctc2` (5 words off with a C variable): **question 4** |

Questions for LuciDin (all "may a plain instruction the game has inside a VU0 / MMI run stand in that run's 3.3 block?", as 3.54 allowed
for four named functions): (1) `lq` / `sq`; (2) `mfc1`; (3) a VU0 instruction as `.word`; (4) `sync.p` and one `ori`. And (5), apart: the four `vudev` forms and the two `text_001000C0` splits above.

As-shipped oddity (a reading of the asm, nothing run): func_001D54A0 reloads the VU0 control registers from its record but **stores** the 32 vector
registers into it, where func_001D53C0 saves only the control registers.

Readings (Unconfirmed): every name, type and parameter. Unofficial: every `T...` name and field.

### 2.113 Two parked functions of `text_001000C0` placed on rulings already given: func_0010EC20, func_00125330 (func_00104D48 came out again) (ER-375, Tue 8 Dec 2026; Confirmed by `make regress`)

Branch `er-375` (worktree `C:\rs\wt\er391`), commit `a0e4c28`: **3 functions, 7,192 bytes**, from scratch MATCHes of earlier cards; no new ruling.
**func_00104D48 (5,348 bytes) came out again the same night (ER-397b)**: its asm form waits on question 5 (2.112). 2 functions, 1,844 bytes stay. (Placed again by ER-403 under ruling 3.64, 2.117.)

| Function | Bytes | What unblocked it | Rulings |
|---|---|---|---|
| func_00104D48 (ER-356's C) | 5,348 | 3.47 for its eight `pref`, 3.54 for the plain ld / sd | 3.3, 3.22 (func_0010CE20), 3.47, 3.54 |
| func_0010EC20 (ER-383's C) | 1,404 | func_00109FD8 is `void` C now (2.108), so 3.22's cast covers both calls (2 words off without either one) | 3.22 (func_0010CAF0, func_001107F8, func_001109C8, func_00108798, func_00109FD8) |
| func_00125330 (ER-339's C) | 440 | func_001220A0 is `void` C now, so 3.22's cast covers it. The argument-count cast LuciDin parked on 4 Dec is not used | 3.22 (func_00101200, func_001220A0) |

- **Multi-line `#define`s just above a function hide it from `tools/split.py`**: splat's function pattern starts at the macro's name and runs to
  the function's `{`, so the split stops with "INCLUDE / function order differs". A declaration (any `;`) between the last
  macro and the function fixes it.
- func_00104D48 (scratch) takes the `ld` value as a C variable (`"=r"(t2)`; one block matches too, so that split is gone). The same form in func_00109FD8 is 2 words off (`$3` for
  `$2`), so 2.108's three keep the named `$2`.
- Once func_00104D48 is placed (as `void`), 3.22 may cover ER-363's question on func_00128EB8 (Thursday's list; not tried).

T1082A0 / D_001FF330 moved up again, above func_00104D48 (and left there). Readings (Unconfirmed): every name, type and offset. Unofficial: T104D48E, the ER356_* macros.

### 2.109 The C runtime is public source: newlib's libm and libc, and libgcc, all 138 units placed; the SDK plan (ER-394, Tue 8 Dec 2026; Confirmed by `make regress`)

Branch `er-394` (worktree `C:\rs\wt\er394`, scratch `C:\rs\wt\er394_runs`): **136 functions, 49,656 bytes** (128 in C, 8 as
assembly source by ruling 3.59; the other 2 of the 138 units were empty functions already counted). `make regress` PASS
(whole-ELF SHA-1). Nothing parked. Model: Opus 5.5, high, no helpers.

**The source.** The toolchain's own tree `C:\rs\toolchain\src-lf\ee` (2.9-ee-991111) holds the very source: every C function
matches the upstream text unchanged. `src/sdk/newlib` and `src/sdk/gcc` hold it with its notices (LuciDin's yes, Tue 8 Dec
2026, "Yes, with notices"; `src/sdk/README.md`). gcc's `longlong.h` and `gbl-ctors.h` carry no linking exception, so they are
**not** copied: the build reads them, and the other gcc headers, from the toolchain tree (`GCC_INC` in the Makefile).

**The settings** (rulings 3.49, 3.57). Scratch compiles of the 130 C units, relocations masked, one setting changed at a time:

| Setting | C units that match (of 130) | Lost without it |
|---|---|---|
| **`-O2 -G0 -fno-builtin`, gcc's other defaults, ee-as r3 with `-G0`** | **130** | |
| with `-fno-edge-lcm` (the game's, 3.11) | 96 | 34, among them `_vfprintf_r`, `_dtoa_r`, the 64-bit divides and `__kernel_rem_pio2f` |
| with `-G8` in gcc and ee-as | 93 | 37: `_impure_ptr` and the like through `$gp`, float literals in `.lit4` |
| with `-G8` in ee-as only | 121 | 9 libm functions (float literals) |
| without `-fno-builtin` | 124 | 6 libm functions (`fabsf` inlined as `abs.s`) |
| with `-fno-strict-aliasing` | 118 | 12 |
| without `-DMALLOC_ALIGNMENT=16` (newlib's `configure.host` for this CPU) | 128 | 2 (malloc) |
| ee-as **r4** (the game's, 3.12) | 128 | `_dtoa_r`, `_calloc_r`: `dsll32` / `mflo` before a `jal` stays there and the slot gets a `nop` |
| ee-gcc without our div.s patch (3.7) | 125 | 5 libm functions: the patch holds in library code too |

libgcc is built without `-fno-builtin` (gcc's own makefile; it matches either way). Why the libraries' assembler did not fill
those two slots while the game's did (285 sites, 2.19) is Unconfirmed; two sites are all there is.

**How it is built.** One object per original object, in the original link order, with its own `.rodata` / `.data` / `.bss`
(the addresses follow from the matched relocations; the objects fill their ranges but for the data listed below).

| Piece | Form |
|---|---|
| text | yaml subsegment type **`o`** (`[0x0E3DE0, o, sdk/newlib/libm/math/sf_cos]`, with `o_path: src`): splat leaves the range alone and links `build/src/<name>.o`. No INCLUDE order check applies, so `tools/split.py` is untouched; `make regress` is the check |
| `.rodata`, `.data`, `.bss` | dotted subsegments with no `c` file of that name (`[0x257DB8, .rodata, sdk/newlib/libm/math/wf_acos]`): linked, not split |
| a COMMON variable | `errno` (sbrkr.c) lands by itself in the last 4 bytes of `.sbss` through `*(.scommon)`; the asm `.sbss` ends 4 bytes sooner |
| names | `symbol_addrs.txt` with `defined:True` (else splat writes them as absolute symbols, which would replace the real ones); the address names that the game's C still calls are `PROVIDE` lines in `aliases.ld`, so no game file changed |
| several objects from one source | a two-line file of ours with the define (`freer.c`, `callocr.c`, `gcc/_divdi3.c`, ...), as upstream's makefiles do |

**Names given** (all from the source, at addresses fixed by the match): the 138 units, listed in `symbol_addrs.txt` (116 new;
the 9 static ones have no line there). Also, as link names only, what that source calls in code still asm: `_write`
func_001D0660, `_read` func_001D06E0, `_close` func_001D0780, `_lseek` func_001D0790, `_sbrk` func_001D0798, `isatty` func_001D0840, `_fstat`
func_001D0848, and the data `_impure_ptr`, `__fdlib_version`, `__CTOR_LIST__`, `__DTOR_LIST__` (`aliases.ld`).

**The 8 assembly routines** (ruling 3.59; Cygnus's `machine/r5900/*.S`): `memchr`, `strcmp` unchanged; `memcpy`, `memset`,
`memmove`, `strcpy`, `strlen`, `strncpy` with the nops the game has in their shortest loops. Whether a later source
or another assembler put them there is Unconfirmed.

**Left as asm data** (no function needs it): newlib's `impure.c` data (0x00352010), `s_lib_ver.c`'s word (0x003582C0), the 16 bytes at
0x00358730, the constructor lists in `.sbss`.

**Lesson for the method: look for the source first.** Compiling a whole public library and searching the game for each function
(masked) took minutes and settled flags, names and link order together (`scan.py`, `map.py`, `objmap.py`, `controls.py` in the
scratch folder).

**The other SDK libraries (plan).** 637 units are left: 186 the census marks hand-written, 451 others. No public source for them is
on this machine and none of Sony's is to be used, so they are written from the asm. While this card ran the dispatcher filed
the cards; with what this one adds:

| Card | Units | From ER-394 |
|---|---|---|
| ER-395: libcdvd, libpad, libmc, libdma, libgraph, libsdr | 142 | these settings do **not** carry over: newlib and libgcc need the edge LCM on, libipu needs it off (ER-396's scratch finding); `-G0` does (no SCE function in asm uses `$gp`). Try ee-as r3 where a slot that r4 fills is a `nop` in the game |
| ER-396: libmpeg, libipu | 142 (18 marked hand-written) | the same |
| ER-397: vudev, libvu0 | 87 (6 marked hand-written) | the same |
| ER-398: libkernl, libkernl_tail, the hand-written units | 266 here, and the marked ones of ER-396 / ER-397 | the form below; the `o` subsegments above |
| ER-399: the SDK's compiler (short-loop padding) | | "Short loops" below: it may be the assembler |

ER-300's four libc functions (func_001ED2A8, func_001EDCE0, func_001EDCF0, func_001EDD20) are placed here; its others belong to the cards above.

**Short loops in the C runtime** (for ER-399). Every C loop padded with nops matches with our ee-gcc r1, so newlib and libgcc were
**not** built by the compiler ER-395 / ER-396 look for. But the six padded assembly routines (above) have exactly the SDK's form: nops
before the branch, its slot filled, 7 words from the target to the slot. gcc never sees a `.S` file, so there the source or the
assembler put them in. All ten loops of 6 words or fewer left unpadded in the runtime hold an inner branch or call, which the chip bug
exempts (the comment in gcc's `mips.c`, line 8701), so nothing speaks against **an assembler that pads**, after slots are filled; it
would also explain ER-395's padded `while (1);`. Unconfirmed: a Sony edit of those six files looks the same.

**For ER-398, how to do the hand-written units.** (a) **The census's mark is wrong for some.** spimdisasm marks any function with a COP0
instruction or a `syscall`: in libkernl 137 are true stubs (0x001CFD40 to 0x001D05CC, 16 bytes each, one block), but the other 21 are
80 to 632 bytes, and func_001D0798 (`_sbrk`) is plainly compiled C with `di` / `ei` inlined. Ruling 3.3 counted all 158 as stubs:
go through the 21 (and libvu0's 6, libmpeg's 18, libkernl-tail's 4) one by one first; a C function with `di` / `ei` / `mfc0`
needs a question to LuciDin (3.3's inline asm covers VU0 / MMI only). (b) **Form**: for the true ones, the yaml's `asm` type, as crt0
has (`[0x0CFD40, asm, sdk/...]`): the split writes the `.s` into the gitignored `asm/` and the link takes it, so no disassembly of
Sony's code is committed. Each run needs a cut in its `c` file. (c) **Counting**: `tools/census.py` counts `src/**/*.S` as kind `S`
(ER-394); add the functions of those `asm` subsegments to it, and crt0's four.

**Not verified:** nothing was run on an emulator or the port (the ELF is byte-identical). **For the port:** its function map is made
from the decomp's ELF symbols (`syms_to_csv.py`), so the next regeneration sees `memcpy`, `sinf`, `printf` and so on where it saw
`func_...`; check that the recompiler does not bind such names to its own versions.

### 2.114 libkernl, and which SDK units are really hand-written (ER-398, Tue 8 Dec 2026; Confirmed by `make regress`)

Branch `er-398` (worktree `C:\rs\wt\er394`, scratch `C:\rs\wt\er398_runs`). **78 functions placed in C, 6,756 bytes** (76 in `libkernl.c`, 2 in
`libkernl_tail.c`), and **150 units counted under ruling 3.3** (3,468 bytes), listed apart below. 49 functions wait, 48 of them with the
C found or the cause known. `make regress` PASS. Opus 5.5, high; four helpers (Opus, 190-240k tokens each; method
`AGENT398.md` in the scratch folder).

**Which of ruling 3.3's 190 units are hand-written.** The census's mark is spimdisasm's: it marks any function with a COP0, `cache` or
`syscall` instruction or an `addi`, so compiled C with such an instruction inlined is marked too. Read one by one:

| Group | Marked | Hand-written | Evidence | Compiled C |
|---|---|---|---|---|
| libkernl syscall stubs, 0x001CFD40 to 0x001D05CF | 137 | **137** | `li $3, N; syscall; jr; nop`, 16 bytes each, one block | |
| libkernl, the rest | 21 | **1**: func_001D4630 | a `cache` loop in $8 to $11 and $25 with no frame (gcc takes $2, $3 first) | 20: frames, gcc's schedules and loop alignment; matched in scratch as C (19 of the 20) |
| libkernl_tail | 4 | 0 | | 4: loop alignment `nop`s; all 4 matched in scratch as C |
| libmpeg | 18 | **17**, 0x001DDF30 to 0x001DEC9F | MMI code with `addi` (gcc never emits it); the constant of the routines lies in `.text` (0x001DECE0) | 1: func_001E1D78 (ends `sync; ei`) |
| libvu0 | 6 | **6** | `addi`; three keep `$ra` in `$6` and share inner entries | |
| crt0 | 4 | **4** | the program's entry | |
| **Total** | **190** | **165** | | **25** |

Two blocks splat labels as data belong to the hand-written runs: func_001D7658 (libvu0: called with `$ra` saved in `$6`, its values in VU0
registers) and func_001DECA0 (libmpeg: the last routine of the MMI run). The pad word func_001D46DC after func_001D4630 is counted with it.

**Form.** libkernl's are yaml `asm` subsegments, as crt0 is (`sdk/libkernl_stubs`, `sdk/libkernl_cache`): the split writes them, nothing is in
git. libvu0's 7 stay INCLUDE_ASM lines with the comment `/* ruling 3.3: hand-written */`: in an `asm` subsegment splat writes VU0
operands as `$ACC`, which ee-as rejects. `tools/census.py` counts both as kind `S` (with `src/**/*.S`); libmpeg's run is ER-396's to cut.
Counted under 3.3 by this card: libkernl 139, libvu0 7, crt0 4.

**libkernl's settings: `-G0`** (ruling 3.49): its 4-byte variables D_00351270 to D_0035128C lie in `.data` and go through `%hi` / `%lo`. GCSE on and the
edge LCM off, as the game: 16 of the 125 drafts match only with GCSE.

**What matched.** 57 fell to a first draft from the asm plus two rounds of store orders and polarities. Lessons beyond 2.105's:

- **A packet's payload as a union** (ruling 3.25: ints in one packet, pointers in another) lets loads and stores pass each other as in the
  game: func_001D1F60, func_001D2148, func_001D2318, func_001D23A8.
- **A pointer local for a global buffer, declared before the first call** (`s32 *p = D_01B75B40;`), where the game forms the address early.
- **`i = 0x100000; while (--i != -1) {}`** is the delay loop that compares with -1.
- **A stack frame of 0x10 spare bytes** in func_001D31E0: ruling 3.13's unused array.
- In a file that owns its `.rodata`, write `T* func_X(`, not `T *func_X(`: splat's function regex takes the `*` into the name.

**Waiting (49 functions, 10,108 bytes).** All the C is in `C:\rs\wt\er398_runs\k3.c` (game code, outside git).

| Cause | Functions | Bytes | State |
|---|---|---|---|
| inline asm only (question 1) | func_001D0798, 0950, 09B8, 0A20, 0A88, 0AF0, 0B60, 0BC8, 0BE8, 0C08, 0C28, 0C48, 0C68, 1D78, 26A8, 27B0, 3D30; func_001F00E8, 0190, 0220, 02C8 | 2,056 (21) | MATCH with our compiler |
| `volatile` on the TTY record only (question 2) | func_001D0D30, 1000, 10D8 | 784 (3) | MATCH with our compiler |
| the SDK compiler (ER-399; **3.61: placed by ER-401 but func_001D15B0**, and func_001D3590 below: 2.115) | func_001D1198, 1348, 2AB8, 3278, 34D0, 3A98, 3C38; func_001D15B0 (also question 3) | 2,708 (8) | MATCH with ER-396's scratch compiler |
| the SDK compiler and question 1 | func_001D1BC0, 25A0, 2618, 2728, 2800, 2A20, 4028; func_001D4510 (also question 2) | 2,304 (8) | MATCH with it |
| a further compiler difference | func_001D05D0, 0608 (also question 2), 1410, 3060, 3590, 4350 | 1,736 (6) | MATCH only with other scratch compilers (below) |
| varargs that save $f12 to $f18 | func_001D1B08, 1B50 | 184 (2) | not drafted: ER-395's func_001E28D0 case |
| not matched | func_001D0EB0 | 336 (1) | 49 words; needs questions 1 and 2 too |

**The further compiler differences** (for ER-399's question; notes folder `ER-398_sdk_compiler.md`). All are our gcc's global constant and
copy propagation (gcse.c's cprop) doing what the original's did not: func_001D05D0, func_001D0608 and func_001D3060 match with
constants left alone (ER-396's `gcc2` for the first two), func_001D4350 with register copies left alone too (`C:\rs\wt\er398_runs\g2`),
func_001D1410 with that and one libcall rule (`h\A\g\v2`). func_001D3590 needs the loop padding counted in words. `g2` is not the
whole answer: func_001D4028 matches with ER-396's compiler and not with `g2`. `-fno-gcse` is not it either (16 functions need GCSE).
Reading (Unconfirmed): the SCE libraries come from an ee-gcc older than 991111.

**Questions for LuciDin**

1. **Inline asm for instructions C cannot express, in SDK code** (3.3 covers VU0 / MMI only, 3.47 `pref`): one instruction per statement, marked,
   everything else plain C: `di`, `ei`, `sync`, `sync.p`, `mfc0 %0, $12`, `mfc0 %0, $28`, `cache op, ofs(%0)`; and in func_001D3D30 one block of three
   lines (`li $3, -0x2F; syscall; move %0, $2`). The interrupts-off loop is
   `do { __asm__ __volatile__("di"); __asm__ __volatile__("sync.p"); __asm__ __volatile__("mfc0 %0, $12" : "=r"(sr)); } while (sr & 0x10000);`.
   It places the 21 functions at once, and is needed by 9 more here and by libmpeg's func_001E1D78.
2. **`volatile` in the TTY and SIF code** (as 3.26 / 3.44 / 3.46): fields x0, x4, x8, xC of the record at D_01B73FD0 and the count x4 of the ring at
   D_01B73EC0 (written from a handler, polled here: the game reads them back right after storing them): func_001D0D30, func_001D1000,
   func_001D10D8 at once, func_001D0EB0 later; two locals of func_001D0608 (a flag its syscall lets the interrupt set); the packet copy and
   its pointer in func_001D4510.
3. **`goto` in func_001D15B0** (the print formatter: `again: arg0++; switch (*arg0)`, jumped back to from three cases). Only with the SDK compiler.

Not verified: types, prototypes and field names are readings; whether the interrupt wrappers return their call's value cannot be told from
the bytes. Nothing was run.

### 2.115 Rulings 3.60 and 3.61 landed; the 34 functions they freed (ER-401, Tue 8 Dec 2026; Confirmed by `make regress`)

Branch `er-401` (worktree `C:\rs\wt\er401`, scratch `C:\rs\wt\er401_runs`). **34 functions placed, 15,512 bytes**; Opus 5.5, high; no helpers.
What the build uses now: `docs/toolchain.md` 4.5 and 4.6, `docs/build.md` 2.

| Freed by | Placed | Bytes |
|---|---|---|
| 3.60, ee-gcc r2 | ER-215's nine: func_0012DF90, func_0013FF70, func_00184C18, func_00184E68, func_001856F0, func_001866F8, func_0018C550, func_0018D300, func_001B7D70 | 8,452 |
| 3.61, the second pair | ER-395's 17 (2.110, question 1): libdma 9, libpad 3, libmc 2, func_001E2788 (libsdr), func_001CF440 (libgraph), func_001D85A0 (libcdvd) | 5,244 |
| 3.61 | 8 of libkernl (2.114): func_001D1198, func_001D1348, func_001D2AB8, func_001D3278, func_001D34D0, func_001D3A98, func_001D3C38, and func_001D3590, one of the six "further compiler difference" ones (the assembler counts words, so it needs nothing more) | 1,816 |

| Lesson | Proved by |
|---|---|
| **A library is several objects, and a 16-byte boundary in its `.rodata` shows the seam.** gcc aligns strings to 8; the pad to 16 comes from the next object, which holds a jump table. While a function is asm its file carries the pad; once it is C, the library's data comes out 8 or 16 bytes short | func_001CF440, func_001E2788 |
| **A string that several functions share, once all are C, needs `function_owner`** in `symbol_addrs.txt` (2.107's line), or `split.py` still asks for its `INCLUDE_RODATA` | D_00357230 (libdma) |

Two files are cut, each with its library's own flags and tools; the names are Unofficial:

| File | From | Why there |
|---|---|---|
| `src/sdk/libgraph_001CF440.c` | 0x001CF440 | the pad before 0x00356E50 lies between the strings of func_001CF2C0 and func_001CF440, which are neighbours: no other place is possible |
| `src/sdk/libsdr_001E2AE0.c` | 0x001E2AE0 | the pad before 0x00357CE0 lies between the strings of func_001E2788 and func_001E2AE0. Which side func_001E2850, func_001E28C0 and func_001E28D0 are on is Unconfirmed; func_001E28D0 uses the variable func_001E2788 sets up (D_00351FA8) |

**Parked**

| Functions | Bytes | Cause |
|---|---|---|
| func_001D1B08, func_001D1B50 | 184 | MATCH with the second pair; they need gcc's `<stdarg.h>` (the open question of ER-199 / ER-245). So does libsdr's func_001E28D0 (528), which also matches |
| func_001D05D0, func_001D4350 | 376 | gcc's global constant and copy propagation, which the original did not do there (`docs/toolchain.md` 4.6). **Both MATCH with the stock `-fno-gcse`**, and so does func_001D0608's draft; but 17 other functions and drafts of libkernl need GCSE, so it would take files of their own: question below |
| func_001D3060, func_001D1410 | 796 | the same cause; no stock flag and no plain-C form found (about 140 flag sets; for func_001D3060 also 18 forms, its flag variable's type and place) |
| func_001D0608, func_001D15B0 | | as before: `volatile` locals; `goto` |

All the C that waits on another ruling was compared again with the pair in use: 2.110's 30 in `RULING\` match (func_001D8148 in its first half only:
splat's block holds two functions), and libkernl's and libkernl_tail's in `k3.c`, except func_001D0EB0, func_001D0608 and the four GCSE ones of the table above.

**Question for LuciDin.** May func_001D05D0 and func_001D4350 be built without GCSE, as libgraph is (3.49)? That means cutting libkernl into
more files: one for func_001D05D0 and func_001D0608 (the first two functions, called only by libgraph), one from func_001D4350 (or some
function after func_001D4028) to the end. No data shows a seam at either place, so ER-401 did not count it as 3.49's "clear evidence". The other
way is a third compiler for libkernl (4.6), which would free func_001D3060 too.

Rulings used: **3.13** and **3.29** func_0012DF90; **3.16** libdma's eight that poll a register, func_001CF440, func_001D1198; **3.22** func_001D3C38 (its call
of func_001D1D50; 5 words without); **3.28** func_001CF440; **3.49** the two new files (their libraries' flags).
Unconfirmed: every type, prototype and parameter. Unofficial: every `T<address>` name, `inline_0012DF30`, the file names.
Not verified: nothing was run; the C is the earlier cards', moved over (their readings were not checked again).

### 2.116 What rulings 3.62 to 3.65 freed in Sony's libraries: 76 functions (ER-402, Tue 8 Dec 2026; Confirmed by `make regress`)

Branch `er-402` (worktree `C:\rs\wt\er401`, scratch `C:\rs\wt\er402_runs`). **76 units placed, 16,220 bytes**; Opus 5.5, high; no helpers. Nearly all the C is
ER-395's, ER-396's, ER-397's and ER-398's, moved over.

| File | Placed | Bytes | Left in asm |
|---|---|---|---|
| libkernl | 27 | 4,296 | func_001D05D0, 0608, 0EB0, 1410, 15B0, 1B08, 1B50, 3060, 4350, 4510 |
| libkernl_tail | 4 | 560 | none |
| libcdvd | 23 (24 functions: below) | 7,500 | func_001DA6C0 |
| libgraph | 5 | 1,652 | none |
| libvu0 | 11 | 544 | func_001D73D0, 75B8, 75C8, and the hand-written ones |
| vudev | 4 | 720 | none |
| libmpeg, libipu | func_001E1E28, func_001E2578 | 948 | libmpeg: func_001DAA88, DCF60, DD290, E0478, E0978, E1170, E1D78; libipu: none |

**Form of 3.62's asm:** macros in `include/sdk_asm.h`, one instruction each (`ASM_DI`, `ASM_EI`, `ASM_SYNC`, `ASM_SYNC_P`, `ASM_GET_STATUS`, `ASM_GET_TAGLO`, `ASM_CACHE`), and
`DI_WAIT(sr)`, the interrupts-off loop of 2.114's question 1. Their names are Unofficial. ER-398's inline helpers and `do { } while (0)` wrapper are gone: the
functions match written out.

| Lesson | Proved by |
|---|---|
| **`struct T *` and the typedef `T *` are two pointer types to this gcc's alias analysis.** A field declared `T001D2618 *` and one declared `struct T001D2618 *` did not alias, so a load moved above two stores (8 words). Spell all pointers to one struct the same way | func_001D2618 |
| **An asm block that reads and writes its register** takes it as `"=r"(t) : "0"(t)`, not as an input it overwrites; with `sync` and `sync.p` as statements of their own it matches | func_001CE280 |
| **`align:0x40` on a function in `symbol_addrs.txt`** makes splat write `.align 6`: the syscall stubs start on a 64-byte boundary. While libgraph's last function was asm, it carried the 20 zero bytes before them. The original `.text` section is aligned to 64 too; the stubs may be why (Unconfirmed) | func_001CFD40 |
| **A second function inside what splat took for one**: `func_001D8220 = 0x001D8220; // type:func` in `symbol_addrs.txt`. func_check counts 3,607 now; the census still counts one unit there | func_001D8148 |

**libgraph is cut once more**, at 0x001CEF98 (`src/sdk/libgraph_001CEF98.c`, an Unofficial name), by 2.115's rule: the pad before 0x00356CF0 lies between the strings of
func_001CEC80 and func_001CEF98, which are neighbours.

**Parked**

| Function | Bytes | Cause |
|---|---|---|
| func_001E1D78 (libmpeg) | 176 | drafted here as plain C with 3.62's `sync` / `ei`: MATCH with the stock `-fno-gcse` only (35 words with GCSE). 2.115's question, with one more function; the C is in `er402_runs\func_001E1D78_NOGCSE.c` |
| func_001D0608 | 88 | 3.63 covers its flag; it also needs its second `volatile` local and `-fno-gcse` |
| func_001D0EB0 | 336 | 59 words with 3.62 and 3.63 (28 forms, with and without GCSE). The game keeps a copy of the pointer it stores in x10, which ours merges |
| func_001DCF60 (libmpeg) | 812 | 3 words with `sync` (3.62): a `lui` and a `lw` in the other order (41 forms) |
| func_001D4510 | 288 | MATCH only with `volatile` on both the packet and the stack copy; 23 and 57 words without one or the other. Evidence for the packet: func_001D4028 passes func_001D4510 to the syscall func_001CFE70 with the number 5 (read as registering an interrupt handler, Unconfirmed), points the record it reads the packet through at D_01B76680 (uncached), and sends that buffer's address away in a command, so something outside writes it. Nothing shows the stack copy shared |

**For LuciDin to look over** (DISP-12 asked whether each is needed; the plain forms were tried, and none matches):

| Function | Form | Why |
|---|---|---|
| func_001D9A58 | `case 0:` and `case 1:` beside `default:` (3.9) | the game tests `arg0 < 0`, `arg0 < 2`, `arg0 != 5`; 40 or 41 words off with either label or both left out, or as `if` / `else` |
| func_001D9A58 | `if (n != 0xFF)` round `if (n == 0xFE)` (3.31) | the game branches on 0xFF, then on 0xFE; 54 words off with only the second test, as `&&` or as a `switch` |
| func_001CE608 | its last parameter (`s16`) copied into an `s32` local | 111 words off with the parameter used directly; 99 or more with it as `s32`, `u16` or `u32` |
| func_001D3D30 | 3.62's syscall block three times | the game has three syscalls there |

Rulings used: 3.62 to 3.65 (their rows have the lists); **3.9** and **3.31** func_001D9A58; **3.16** func_001D4028, func_001CE280, func_001D7FF0, func_001E1E28, func_001E2578; **3.28** func_001CE280, func_001CEF98, func_001CF180,
func_001D7FF0, func_001E2578, and vudev's 128-bit types; **3.49** the new libgraph file (`-fno-gcse`, as the rest of it).
Unconfirmed: every type, prototype and parameter; that the variables of 3.63 are shared with handlers. Unofficial: every `T<address>` name, the macro names.
Not verified: nothing was run; the earlier cards' readings were not checked again.

### 2.117 ER-349's three file cuts, and the nine functions placed with them (ER-403, Tue 8 Dec 2026; Confirmed by `make regress`)

Branch `er-403` (worktree `C:\rs\wt\er403`, scratch `C:\rs\wt\er403_runs`). **Three cuts (ruling 3.66) and 9 functions, 14,560 bytes**, `make regress` PASS at
each commit. Opus 5.5, high; no helpers.

| Cut | New file | Placed there |
|---|---|---|
| 0x00132200 instead of S1 | `text_00132200` (120 functions; `text_001343E8` is gone) | func_00134F70, func_00135DC0, func_00137028, func_00137A10, func_00137CE0 (3,412 bytes) |
| 0x001BA038 | `text_001BA038` (75) | func_001BBF40 (980); func_001BE0B0 is parked (below) |
| 0x001BE7A0 | `text_001BE7A0` (243) | func_001C4B40 (684): not on the list, freed by the cut (below) |
| none | `text_001000C0` | func_00104D48, func_00106A38 (9,484; ruling 3.64) |

Their C is ER-198's, ER-202's, ER-301's, ER-312's, ER-350's, ER-356's and ER-391's. func_001BE700 stays parked too (its fall off the end after a `switch` is not ruled).

| Lesson | Proved by |
|---|---|
| **A new file needs little of the old one's top.** Each new file opens with one block: the functions of other files it calls and the globals it shares, 103, 45 and 58 declarations (some are forward ones), where ER-349's scratch files copied every declaration | all three |
| **Let the compiler list the declarations.** `gcc -S -o x.s -aux-info x.x file.c` writes every declaration and definition as a prototype with its line (`-fsyntax-only` writes none). Comparing them with the definitions in `src/` finds each clash | `clash.py`, `clash2.py` |
| **A caller that passes a whole word where the definition takes `s16` or `u8` shows the definition wrong**: the callee only stores the value (`sh` / `sb`), so `s32` gives it the same code, and the caller no longer narrows it | func_0012E3B0's third parameter (func_00134958), func_00113238's second (func_001BE7A8) |
| **A cut turns a 3.22 cast into a 3.19 extern** when it puts the callee in another file. In both new files every caller matches with the callee seen as `int`, so no cast is left there | func_00164240, func_00164378, func_00164890, func_00176388 |
| **A cut can end a clash between two callers.** func_001C4B40 needs func_00101200 as `int` (6 words as `void`) and func_0017D968 needs it `void` (2.79); they are in different files now, so 3.19 covers the first | func_001C4B40 |
| **3.64's split is still needed under the rebuilt compiler (3.60)**: with loads and arithmetic as one block both functions are 8 words off, as before | func_00104D48, func_00106A38 |

**The declarations that clashed in cut 1.** Of the 39 names ER-349's script kept apart, 32 differ only in spelling or not at all. The other 7:

| Function | `text_001343E8` had | Now, as the definition |
|---|---|---|
| func_0012B1B8 | fourth parameter `s8` | `s32` |
| func_0012B540 | `void` | `s32` |
| func_0012D9B8, func_00130758, func_00130848 | another pointer type | `char *`, `void *`, `char *` |
| func_00131000 | undeclared, then `void` | `s32` |
| func_00134090 | `(void)` | `(char *)` |

Six more disagreed only with a definition elsewhere and agree now: func_0012B7C0, func_0012C578, func_0012E3B0, func_001300B0, func_001C9FE8 (undeclared), func_001CA048. No placed function
needs its old, wrong declaration, so cut 1 raises no 3.19 / 3.22 question.

**Parked: func_001BE0B0 (156 bytes), a question for LuciDin.** It matches (placed at first and taken out again the same night, as DISP-12 asked; the C with its `PORT NOTE` is
`C:\rs\wt\er403_runs\func_001BE0B0_RULING.c`). Cause: it takes an `f32`, and its callers, now in `text_001BE7A0`, match only with a `double` parameter
(`extern void func_001BE0B0(void *, double);`, on main before this card). 3.19 speaks of the return type, not of a parameter, 3.66 does not describe it, and on 4 Dec he
answered the nearest form (a call with no prototype) "Not now". **May the callers' extern keep `double` when the definition takes `f32`?**

Why the game still gets the right value (read in the built ELF, all 8 call sites in 6 functions; not run): the caller puts the float in `$f12` and calls `fptodp`, then calls func_001BE0B0
at once with the double in `$5`. func_001BE0B0 never reads `$5`; it reads `$f12`, which still holds the float: between the two calls no site has an FPU instruction, and `fptodp` and all it
calls (`__unpack_f`, `__make_dp`, `__pack_d`) have only one, the store of `$f12` to the stack. This is what C of the time does when a caller sees no prototype: the float is widened to a
double. A PC build passes the float.

Rulings used: **3.3**, **3.47**, **3.64** func_00104D48, func_00106A38; **3.54** and **3.22** (func_0010CE20) func_00104D48; **3.55** func_00106A38; **3.10** func_00137A10, func_00137CE0; **3.15** func_001C4B40; **3.19** the
seven externs its row lists. Unconfirmed: every name, type and offset of the placed C; the exact starts of the files (3.66). Unofficial: the `T<address>` names, the `ER356_*` macros.
Not verified: nothing was run. `.sdata` and `.data` of the three files are still shared asm. `tools/split.py`'s comments still name `text_001343E8` (not touched).

### 2.118 Three more functions, found by re-measuring the last 82 (ER-406, Tue 8 Dec 2026; Confirmed by `make regress`)

Branch `er-406` (worktree `C:\rs\wt\er403`, scratch `C:\rs\wt\er403_runs\e406`). **3 functions, 4,032 bytes**; Opus 5.5, high; no helpers. What is left, with
its causes and the questions for LuciDin: `docs/last_functions.md`.

| Function | Bytes | What was in the way | What placed it |
|---|---|---|---|
| func_001694A0 (ER-350's C) | 2,180 | it reads the string D_0035C230 through `$gp`, and func_00169020 above it through `%hi` | `text_00150878` owns that one string (`.sdata` 0x0035C230, a dotted line in the yaml and one `INCLUDE_SDATA`) |
| func_001C2448 (ER-350's C) | 1,732 | 16 zero bytes after its format string, which no code reads | the format is a 32-byte array, `static const char fmt[32] = "No%1d LV%02d/%s";` in the block that uses it |
| func_00111CB0 (ER-308's C) | 120 | its caller's `s32` extern (ER-307 d) | `void`, and plain calls: its caller func_00119458 matches without the `s32` now that func_00111F50's two calls have 3.22's cast (each still needed: 2 words). The inline helper LuciDin allowed (3.29); 30 words off without it |

| Lesson | Proved by |
|---|---|
| **One string can be reached both ways in one file.** Where gcc loads an address with the `la` macro, the assembler picks `$gp` if it knows the symbol is small, which it does once the file itself defines it; addresses gcc splits into `%hi` / `%lo` stay so. ER-349's reading (`docs/game_seams.md` 10.2) is right | func_001694A0 |
| **Why the scorer said MATCH and the build did not**: as long as the function is assembly, `gp_externs.inc` lists the symbol because of it; once it is C the line is gone | func_001694A0 |
| **Spare zero bytes after a string may be a char array with a size**, before anything rarer. A block-scope `static const` array lands in `.rodata` where its block stands, between the function's literals | func_001C2448 |
| **Rescore old drafts after every compiler change**: func_00166A60 went from 3 words to MATCH with 3.60's gcc (not placed: a question) | func_00166A60 |

Rulings used: **3.18** func_001694A0 (ER-350's note); **3.29** func_00111CB0. Unconfirmed: every name, type and offset; that the format was such an array. Unofficial: `fmt`, `inline_00111C10`, the `T<address>` names.
Not verified: nothing was run. ER-350's and ER-308's C was moved over, its readings not checked again.

### 2.119 22 of the 23 functions of rulings 3.67 to 3.78 (ER-407, Tue 8 Dec 2026; Confirmed by `make regress`)

Branch `er-407` (worktree `C:\rs\wt\er407`, scratch `C:\rs\wt\er407_runs`). **22 placed, 7,508 bytes** (13 game, 9 of Sony's); func_001198E8 parked (below); Opus 5.5, medium; no helpers. The C is
ER-383's, ER-312's, ER-341's, ER-342's, ER-350's, ER-390's, ER-395's to ER-398's, ER-401's, ER-403's and ER-406's.

| Lesson | Proved by |
|---|---|
| **An ordinary loop does it after all**: `do { ... } while (cur != n && !(arg0 != 0 && size == 0));`. With the `cur == n` test as a `break` inside, `while (1)` or `do`, it is 76 words off. Ruling 3.72 is not used | func_001DA6C0 |
| **A `-0.0f` that gcc moves out of a loop may have to be the literal.** `extern const f32 D[]` (2.106) matches in func_00124370, and in func_001198E8 gives two float registers swapped (4 words); the literal matches | func_001198E8 (D_0035B954; parked) |
| **A call to a function nothing declares above, defined or declared with a prototype further down the file, builds**: a warning, no error. The draft's `(double)` casts were not needed | func_00127198; func_001198E8 (parked) |
| **`tools/place.py` refuses a C file with `if (x) goto A;`** (it takes `if` for a function), and splat does not see a function whose file has a `#define` with parentheses just above it. The first was pasted in by script, the second has its `#define` further up | func_00124370, func_001D15B0 |
| **func_00127198 does not pass 1.0.** Its three calls put the double 1.0 in `$9`, with no `fptodp` before them; func_0012DDA0 reads `$f12`, which func_00127198 never sets there, so it gets what func_0012C788 left. The question (and 3.67) speaks of `fptodp` for all three functions: true of the other two. The form is the one ruled | func_00127198 |

Each other form was taken out again and measured, in words off: 3.67 func_001198E8's cast 171, func_00127198 declared 33; 3.68 func_00124370 50 (the best of seven forms without `goto`); 3.69 234; 3.71 35;
3.73 10; 3.74 75; 3.75 18 without `m`, 14 with `v[1][4]`; 3.76 func_001BE700 7 (`return 0;`), func_0015BA28 12 with func_00162E28 left `void`, 17 with `return v;`; 3.77 8. Not measured again: 3.68 func_001D15B0, 3.70, 3.78.

**Parked: func_001198E8 (792 bytes).** It matches, 3.67's forms included (C: `C:\rs\wt\er407_runs\func_001198E8_PARKED.c`; the whole game was byte-identical with it), but only with `-0.0f` as gcc's own
literal, which puts a word with no name into `.sdata`. `tools/split.py` wants every word of a file's `.sdata` listed, and it was made to skip such a word. LuciDin, Tue 8 Dec 2026: **"No, park it"** (refused: no looser split
check). Do not ask it again in that form. Without it: a plain C form that reads `extern const f32 D_0035B954[]`, 4 words off now (seven tried), needs no change to the tool.

**func_001D73D0** is no longer data to splat: func_check counts 3,608. Its symbol is 52 bytes long now (56 with the pad word), so **the port's `syms_to_csv.py` refuses the map** (3,609 functions
still, SHA-1 505d1801): that one row's end, 0x001D7404 for 0x001D7408, is the only difference. ER-408 has the script keep the old end.

Rulings used: **3.67** func_001BE0B0, func_00127198; **3.68** func_00124370, func_001D15B0; **3.69** func_001C92D0; **3.70** func_001D1B08, func_001D1B50, func_001E28D0, func_001CA6B0; **3.71** func_00108B40;
**3.73** func_001E0478; **3.74** func_001B4C38; **3.75** func_00140698; **3.76** func_001BE700, func_0015BA28 (and func_00162E28); **3.77** func_00166A60; **3.78** func_001C9B18, func_001C9B28, func_001D75B8, func_001D75C8, func_001D73D0; **3.13**
func_001E28D0; **3.16** func_001E0478; **3.18** func_001B4C38; **3.25** func_00108B40; **3.30** func_001E28D0; **3.3** func_001D73D0. Unconfirmed: every name, type and offset. Unofficial: `inline_001E0478`, `ARG`, the `T<address>` names.
Not verified: nothing was run. The older cards' readings were not checked again.

### 2.120 Six of the eight functions that needed only work (ER-409, Tue 8 Dec 2026; Confirmed by `make regress`)

Branch `er-409` (worktree `C:\rs\wt\er409`, scratch `C:\rs\wt\er409_runs`). **6 placed, 8,416 bytes**: func_001D0EB0 (336), func_00177858 (1,996), func_00178028 (1,752), func_001C8EE0 (1,004), func_00179B30 (1,896), func_0017A300 (1,432).
func_001AFBE0 and func_001B55E8 are parked for Fable. Opus 5.5, high; no helpers.

| Lesson | Proved by |
|---|---|
| **An expression the game seems to copy or share may have been computed twice**: reload deletes the second copy, or turns it into a move, when the register already holds the value. The sign is register choice, not code: values that live in one block in the draft behave as if they lived in two. `hi[k] == s[0] && lo[k] == s[1]` with `hi = lo + 1` gives two sums, where `p[1]`, `p[0]` gives one | func_00177858, func_00178028 |
| **One variable for two jobs** (2.105's reverse case): the "letter found" flag and the third argument of the draw call sit in one register because they are one variable (40 words to 18) | func_00177858, func_00178028, func_00179B30 |
| **Read the sched dump to count the missing instructions** (`-fsched-verbose-6`, the `.sched` file). Free slots are filled in source order, so a wrong store order can mean that sets stand in the block which vanish later. A constant in a local is folded away early unless an instruction cannot take it (a multiply, a divide): those stay and are rebuilt at each use | func_00177858, func_00178028 (ruling 3.79) |
| **A loop's length decides what gcc moves out of it.** `gcc -dL` (the `.loop` file) prints "real insns" for each pass and "moved" or "not desirable" for each candidate. Here 62 to 64 moves an address out, 65 does not: `sel = x == i; if (sel == 1)` adds three that leave no code | func_0017A300 (ruling 3.82) |
| **`bnel` where the game has `bne` at the last test of a function**: `$v0` is live at the end, so the function must be `void` | func_00177858 |
| **A wait loop whose first test is missing** (2.107): the loop's test and its copy were merged because they took the same register. The callee in the loop had to be `void`. An unfilled `jal` slot came with it: ee-as does not move an instruction into a slot when the one before that is in a `noreorder` block | func_001D0EB0 (func_001D3E70) |
| **An empty loop's count in a local of its own block**, for each loop (60 words to MATCH) | func_001C8EE0 |
| **`(x >> 8) * 8` gives `srl` where `x >> 5` of an `int` gives `sra`** | func_00179B30 |
| **func_00179B30 hangs gcc only as an m2c draft** (quirk 32). By hand it is ordinary: 27 words off at the second compile, with the twins at hand | func_00179B30 |

**Changed declarations.** func_00177858 is `void`: 3.41's extern is gone and 3.22's cast stands at 11 calls in 10 callers (3.41's row). func_001D3E70 is `void`. func_00178028's extern, which had `u32` and `char *`, is gone (its definition stands above its caller).

**Parked: func_001AFBE0, func_001B55E8, one cause.** Over 5,600 compiles on the first, most of them order searches. The old cause ("one address built twice") is right and can be stated exactly. With the flag pointer set at the top of the function, all that differs is this, in both:

- the game stores `D_00248880[0] = n`, in the first effect block, through its own `lui`, though `lui` / `addiu` for the same symbol stand just above it (ours uses that one: 4 bytes short);
- `&v[2]` and the sine pointer are swapped (`$19` / `$20`);
- three scratch registers of the second block follow from the first point.

The constant (0xBB8, 0x1770) in `$3` where ours has `$2` points to a separate `%hi` local to that block. Ruled out: every order of both blocks that the search reached; the store before, after or in both arms of the choice of n; n stored by a chain; pointer locals for either table at the top; the flag pointer in eleven places;
the sine index as `a * 32`, `a << 5` or two pointers; the constant read direct or through a local. Giving that one store another symbol in scratch does produce the game's `lui`, which is why the cause is read as a separate `%hi`; it is not a form for the source.

| Draft (`C:\rs\wt\er409_runs\parked\`) | State |
|---|---|
| `func_001AFBE0_55w.c` | 55 words, the right size (the store after the random draw, where the game does not have it) |
| `func_001AFBE0_closest.c` | 4 bytes short, 18 instructions differ when aligned: start here |
| `func_001B55E8_size.c` | 65 words, the right size (as above) |
| `func_001B55E8_closest.c` | 4 bytes short, 24 when aligned: start here |

**func_0017A300** returns 0 on its early exit and no value at its end (ruling 3.81): 318 words off as `void`, 110 with a `return` at the end. Its caller func_00178C60 matches either way. Its `sel` local is ruling 3.82 (340 words off with a plain `if`).

Rulings used: **3.13** func_00177858, func_00178028, func_00179B30, func_0017A300; **3.16** the same four; **3.22** func_00177858's ten callers; **3.62**, **3.63** func_001D0EB0; **3.79** func_00177858, func_00178028; **3.80** func_001C8EE0; **3.81**, **3.82** func_0017A300.
For LuciDin to look over (plain C, placed): func_00179B30 copies a colour as a union of four words and two 64-bit words, because the game copies it with `ld` / `sd`. Unconfirmed: every name, type and offset; the statement orders a search found.
Unofficial: U179B30, T179B30, T1C8EE0, T17A300, colsDiv, colsMul, sel and the other local names. Not verified: nothing was run. The compiler reasons were read in our own dumps only; the matches are what is proven.

### 2.121 Sony's library compiler had a gcc bug of spring 1999: one rule for the nine functions (ER-411, Tue 8 Dec 2026; scratch only: needs a ruling, nothing placed)

Branch `er-411` (worktree `C:\rs\wt\er411`, scratch `C:\rs\wt\er411_runs`). Opus 5.5, high; one helper, to read two web pages. The compiler side, with the patch
and the evidence for the date: `docs/toolchain.md` 4.6.

**The rule.** gcc's global constant and copy propagation (`cprop`, in `gcse.c`) replaces a register by the constant or register it was set from. In Sony's
libraries it does so **only in a block whose every predecessor makes that set itself**: a block passes on what it sets, never what it received. Our
gcc passes it on through any number of blocks. It is a bug that gcc really had in March and April 1999, and one line of `gcse.c` puts it back.

**What it gives** (the scratch compiler against the one in use):

| Tested on | Result |
|---|---|
| the nine functions | **8 MATCH** (4,264 bytes); the ninth, func_001D1410 (416), needs one more change (below) |
| the 376 placed functions of the nine libraries | 374 still match; func_001D6DA8 and func_001D6E40 (libpad) do with one line moved, below |
| libgraph, with GCSE on | every function matches: its `-fno-gcse` (3.49) is no longer needed |
| the game's placed functions (control) | **130 stop matching**: the game's own compiler did not have the bug |
| newlib and libgcc (control) | 13 files change, so neither did theirs |

**Which propagation matters in each function.** "Blocks" = how many single-predecessor steps lie between the set and the use; "join" = a join or loop head
lies between. Every row fits the rule.

| Function | What is propagated | From, to | Blocks | The game |
|---|---|---|---|---|
| func_001D05D0 | 0x1000F000 | block 0 to a wait loop, and past it | join | keeps the register |
| func_001D0608 | 0x1000F000 | the same | join | keeps it |
| func_001D3060 | 0 (the mode) | block 0 to 8 | join | keeps it |
| func_001D4350 | a copy of an argument | block 2 to 6 | join | keeps it |
| func_001DD290 | 0 (the stack argument), 8 uses | blocks 11 and 31 to eight later calls | join | keeps it |
| func_001E0978 | 0x10002010, 6 uses | block 0 to 2 | join | keeps it |
| func_001E1170 | 0 (the result), 2 uses | block 0 to 10 and 15 | join | keeps it |
| func_001E1D78 | 0x1000B020, 0x1000B000 | blocks 0 and 1 to 4 | **3 and 2, no join** | keeps both. This one shows that the limit is one step, not joins |
| func_001CE130, func_001CE8D8 (placed, `-fno-gcse`) | copies of `s16` parameters (3 and 5) | block 0 to 5; 0 to 2 | join | keeps them |
| func_001D4028 (placed) | 0x1000E010 | block 5 to 6 | 1 | propagates it |
| func_001D4A40 (placed) | 0x1000E060 | block 0 to 1 | 1 | propagates it |
| func_001DED20 (placed) | 0x10002010 | block 13 to 14 | 1 | propagates it |
| func_001E1FD0 (placed) | 0x10002010 | block 0 to 1 | 1 | propagates it |
| func_001DEF10 (placed) | three copies | blocks 8 to 10, 11 to 13, 18 to 20 | 1 each | propagates them (tested together) |
| func_001D8148 (placed) | a copy made by PRE | block 5 to 6, in the pass after PRE | 1 | propagates it |
| func_001D6DA8, func_001D6E40 (placed) | a copy of D_01B76F80's address | block 0 past a loop | join | **no evidence**: below |
| every other propagation in the placed functions | | | any | the same code either way |

| Lesson | Proved by |
|---|---|
| **A placed function that seems to contradict a rule may only have the wrong C.** libpad's two match either way with `s32 *p = D_01B76F80;` at the declaration instead of after the three stores | func_001D6DA8, func_001D6E40 (checked with both compilers) |
| **`if / else` for a flag, not `k = a && b && c`**: the last 2 words of func_001DD290 | func_001DD290 |
| **Log what a pass does and let a switch veto each step**: a table of cases comes out in one run, and the rule can be read off it | this section |

**The whole game, byte-identical** (`tools/regress.py`, uncommitted, then put back):

| Sources | Compiler for the nine libraries | Result |
|---|---|---|
| main + 7 of the eight in C (not func_001D0608) + libpad's two + libgraph with GCSE | the rule | **PASS** |
| main + all nine in C + the same | the rule + the libcall change | **PASS** |
| control: main + all nine in C + the same | the one in use | FAIL |

**func_001D1410 is weaker.** It also needs a test left out where `gcse.c` shares library calls (it then also shares a block that contains a call). Nothing placed, in the
libraries or the game, changes either way, so this one function is all the evidence, and no record of the change was found.

**Not this:** func_001DCF60 (3 words with or without), and ER-282's func_001CB918 (7 words today, 11 with the rule) and func_001CBA08 (35 with or without).

**Question for LuciDin:** in the completion message and `docs/toolchain.md` 4.6. Landing it, after a yes: `C:\rs\wt\er411_runs\proof_A_seven.diff` (or `proof_all_nine.diff`) holds the C
and the Makefile line as tested. It needs the usual placing care: names, rulings marked in comments, and the scratch compiler path replaced by a real one.
func_001D0608 still needs its second `volatile` local (question 16's kind).

Unconfirmed: which ee-gcc release Sony used. Not verified: nothing was run; the drafts' readings are the earlier cards'.

### 2.122 Ruling 3.83 landed: the third compiler for Sony's libraries; seven functions (ER-412, Tue 8 Dec 2026; Confirmed by `make regress`)

Branch `er-412` (worktree `C:\rs\wt\er411`, scratch `C:\rs\wt\er411_runs`). **7 placed, 4,176 bytes**: func_001D05D0 (56), func_001D3060 (380), func_001D4350 (320),
func_001DD290 (1,736), func_001E0978 (556), func_001E1170 (952), func_001E1D78 (176). Opus 5.5, high; no helpers. The evidence is 2.121.

| What | Where |
|---|---|
| The patch: one line of `gcse.c` (`compute_local_properties`) | `tools/toolchain/patches/sdk3_ee-gcc_gcse_cprop_1999.patch` |
| The third compiler, built by `tools/toolchain/build_ee_sdk.sh` (now `STAGE=3` by default; `STAGE=2` rebuilds the second pair) | `C:\rs\toolchain\ee-gcc-2.9-991111-sdk3`; the assembler stays `ee-binutils-2.9-991111-sdk2` |
| Makefile | `SDK_GCC` points at it; libgraph's `-fno-gcse` (3.49) is gone: all of libgraph matches with GCSE on |
| libpad | func_001D6DA8 and func_001D6E40 set their pointer where it is declared (they match with either compiler that way) |

The C is ER-398's (libkernl) and ER-396's (libmpeg); func_001DD290 takes ER-411's `if / else` for its flag; func_001E1D78 is ER-402's. Each carries a comment naming 3.83, and 3.16, 3.62 or 3.63 where
it uses them. func_001DD290's prototype in `include/libmpeg.h` now has all seven parameters (func_001DCF60, still asm, is its caller).

**Left of 2.121's nine:** func_001D0608 (its second `volatile` local: question 16's kind) and func_001D1410 (part B, not asked for).

Rulings used: **3.83** (all seven, libgraph, libpad's two), **3.16** func_001D05D0, func_001E0978, func_001E1D78; **3.62** and **3.63** func_001E1D78. Unconfirmed: every type, prototype and parameter; the
release of Sony's gcc. Unofficial: every `T<address>` name. Not verified: nothing was run.

### 2.123 The Fable batch on the last functions: 23 placed; the flag line's trace; reload's rebuilt addresses; scheduler and allocator ties read from the source (ER-423, Sat 12 Dec 2026; Confirmed by `make regress`, 23 functions)

Branch `er-423` (worktree `C:\rs\wt\er423`), commits `767ec8a`, `ec8f956`, `d250734`, `3b5556e`, `497cbe9`, `ee5b13c`, `fb50617`, `b967a58`, `8121a31`: **23 functions,
23,280 bytes**, `make regress` PASS at each. Model: Fable 5.2, high; eight helpers (Fable, a fresh context each, read only; ER-423
placed and committed). Scratch (our C, scripts, dumps; game code, outside git): `C:\rs\wt\er423_runs\` (`HELPER.md` the helpers' brief;
`notes\lessons_today.md`, `notes\af_b55e8.md`; `h1\` to `h8\` each helper's files and `REPORT.md`; `parked\`; `place\` the placed
files; `d\` the RTL dumps; `tools\` ER-409's scorer re-pointed, the home file found per function; `h3\wf.py` compiles one file whole
and compares every function).

| Function | File | Bytes | What closed it |
|---|---|---|---|
| func_001DCF60 | `sdk/libmpeg_001DB848` | 812 | the record field that holds an address typed `u8 *` (was `s32`) |
| func_00111780 | `text_001000C0` | 568 | TH and TW read into locals before the call, TH first |
| func_00122988 | `text_001000C0` | 480 | one local for the squared length in all three tests |
| func_0012A658 | `text_001000C0` | 620 | a pointer local for the table, set inside the second loop |
| func_0010DC60 | `text_001000C0` | 292 | the two float constants initialised in their declarations |
| func_00128EB8 | `text_001000C0` | 2,620 | the six part loops count in `j`, the flag loops and the two-object loop in `i` |
| func_00132A08 | `text_00132200` | 660 | the table pointer read as `*(char **)`, not `*(s32 *)` |
| func_00129F78 | `text_001000C0` | 452 | the colour word as one flat `\|` chain stored to both tables at once |
| func_0015FD28 | `text_00150878` | 1,400 | the three vertex vectors as `Vec4F` (3.15's extension) |
| func_001A8F58 | `text_00150878` | 592 | the placed sibling func_0019D380's source: three `Vec4F` run-time initialisers |
| func_0019D090 | `text_00150878` | 348 | the flag byte written through the file's bitfield type `T248880F` |
| func_00159F58 | `text_00150878` | 416 | `k *= D_001F0380[j];` then `-= k`, no temporary |
| func_001589C0 | `text_00150878` | 280 | both copies of the parameter made before the first call, the short-lived one first |
| func_00114450 | `text_001000C0` | 100 | ruling 3.84: no `return` after the search loop; the table entry as a base-first sum |
| func_001C8600 | `text_001BE7A0` | 68 | ruling 3.85: 3.44's volatile fields; `void`, its caller through 3.22's cast |
| func_001C8758 | `text_001BE7A0` | 100 | ruling 3.85 |
| func_0012B240 | `text_001000C0` | 764 | the `f32` parameter declared before the last `s32`; ruling 3.86 |
| func_00109738, func_00109B88 | `text_001000C0` | 1,104 each | ruling 3.87: an unused fetch at the end of the packet loop |
| func_0017B000, func_0017B380 | `text_00150878` | 892, 900 | natural source order; a struct for the 0x30-byte vertex record; the cursor slot read as a typed pointer; `v += k; slot = v;` |
| func_00116450 | `text_001000C0` | 4,040 | the last loop counts up; `p` starts at the header and steps over it later; both element pointers taken before each inner test; ruling 3.88 |
| func_00101F20 | `text_001000C0` | 4,668 | index order in all four store blocks; rulings 3.89 and 3.90; four duplicate strings as arrays |

| Lesson | Proved by |
|---|---|
| **A statement that does nothing can leave code.** `((T248880F *)&D_00248880[7])->b3 \|= 0;` is a byte load and a byte store of the same value. cse, flow and combine keep both; sched1 and local-alloc see them (a bitfield store, alias set 0: a barrier that puts other stores first); cse1 gives both effect blocks one pseudo for the flag address, which then lives across the calls; reload deletes the pair (the loaded pseudo has no register and equals the memory it is stored to). What stays is the block's order and one address high half built twice. **This is the refused form** (7 Dec); it is a diagnosis, never a source form | func_001AFBE0, func_001B55E8 (scratch MATCH with it, 2 words short without), func_001A7000, func_00181838 (13 words without) |
| **Reload rebuilds a pseudo that got no register and equals a constant at each use**, in the lowest call-used register not live across that insn (`order_regs_for_reload`); a later use inherits it (`find_equiv_reg`) unless a label, a call or a new value in that register lies between. 12 placed functions show `lui X; addiu base, X; ... lui Y; sw v, lo(Y)` because the stored value's pseudo took X | read in `reload1.c` 4071 / 5385, `reload.c` 6054; func_0017FE48 and others in the disassembly |
| **gcse numbers expressions by first occurrence in the function, and PRE inserts hoisted values in that order**; the table size does not matter (30 sizes). The game's order of three hoisted high halves gives the source order of the first effect's stores | func_001B55E8 (scratch): the int stores before the float ones |
| **sched1's register weight follows the source order of a shared value's last use; sched2's ties follow sched1's output.** Among equal-priority insns the one that held a register's death goes first (`find_pre_sched_live`), the rest by luid; after reload the tie is luid only, and that luid is sched1's order | func_00111780 |
| **A variable assigned in more than one block has no local-alloc quantity**, so a sum stored in it is tied to neither operand (`combine_regs`) and global-alloc gives it the lowest free register. The reverse of 2.94's shared operand, which moved the earlier blocks | func_00122988 |
| **An addend of a multiply-add is allocated to LO first, thrown out by reload and re-allocated in pseudo-number order** (`*mul_acc_si_r5900` prefers `LO01_REG`; `finish_spills` calls `retry_global_alloc` by ascending pseudo number). A user variable has a lower number than any expression temporary. 2.94's reading of func_0012A658 (sched1's preheader order) was not the cause | func_0012A658 |
| **A free insn is issued in the first cycle with a spare slot; a constant set that stands before a call in the source can take that slot first.** An insn whose registers all cross calls depends on no call. A float constant initialised in its declaration has a higher priority and takes the slot beside the first call; the other insn waits, its register's life shortens, and `QTY_CMP_PRI` turns | func_0010DC60 |
| **Which C variable a loop counts in decides its register through that variable's other uses.** `find_reg` pass 1: an allocno passes over a register that a lower-priority conflicting allocno prefers (`prune_preferences`) | func_00128EB8 (all 31 subsets scored; the 16 with the fourth part loop in `j` match) |
| **A store's C type can move an unrelated load in sched2**: its dependent count includes memory anti-dependences, and each pointer type has its own alias set. The same from the load's side: a pointer read as `*(char **)` does not wait on an `s32` store. A byte written through a bitfield of a `u32` takes the integer alias set (2.95) and keeps its place among float and stack stores | func_001DCF60, func_00132A08, func_0019D090 |
| **Write `\|` chains flat in natural order**: `fold-const.c` `reduce_expression_tree_depth` builds the pairwise tree itself. Literal constants are scheduled in their block; constants held in locals at the top are moved next to their use. Block-move scratch registers come from reload. Different global symbols never conflict, even for whole-struct copies (this corrects 2.94's "barriers" reading) | func_00129F78 |
| **A `Vec4F` (named fields) run-time initialiser emits one CLOBBER, a `Vec4A` (array) one two**, which moves a load in sched1 | func_0015FD28, func_001A8F58 |
| **Overwriting a variable gives its product an anti-dependence** (`k *= t[j]; x -= k;`), which lifts an address add by one priority step | func_00159F58 |
| **A copy of a parameter made before a call has no dependence on the call** and lands in the call's cycle, so it lives longer than one made after it; local-alloc then allocates the other quantity first | func_001589C0 |
| **Parameter declaration order sets the order of the parameter copies** at the function's top (sched1 ties go in declaration order) | func_0012B240 (4 words to 0 with the `f32` third) |
| **Two volatile accesses depend on each other in the scheduler**, which raises the first one's priority above plain stores | func_001C8600 (13 of 120 store orders match, all with xC before x8), func_001C8758 |
| **A callee's declared return type moves registers in its caller even when the callee returns nothing** | func_001C53D8 with func_001C8600, func_0010E690 with func_00109738 (3.22's cast) |
| **loop.c deletes a single-use invariant copy in a loop with a call and moves a two-use one to the preheader; a use that flow deletes later still counts.** gcse's cprop replaces a copied register only when the copy is in another block; this gcse's block-based PRE never delays an insertion past a loop header | func_00109738, func_00109B88 (ruling 3.87) |
| **splat's function pattern does not read `s32 *func_X(`**: write a pointer return type `s32* func_X(` as the placed code does, or `tools/split.py` reports "INCLUDE / function order differs" | func_001C8758 |
| **The scheduler flushes its pending memory lists at the first store after more than 32 pending reads and writes** (`haifa-sched.c` `sched_analyze_1`, about 3342): that store is a full barrier whatever the types, one every 33 memory references in source order. It fixed the record order as position, colour, uv. Old drafts written in the game's instruction order (sched2's output) could not match | func_0017B000, func_0017B380 |
| **`v += k; slot = v;` keeps the add behind the stores through `v`; `slot = v + k` lets it float** (108 to 63 words alone). A read of a global scalar does not depend on stores through struct fields of a pointer (`fixed_scalar_and_varying_struct_p`); among equal-priority stores the one with more dependents goes first, and the store's type sets that count (union most, a pointer type almost none) | func_0017B000, func_0017B380 |
| **A count-up loop that loop.c reverses still carries its `i + 1` for gcse.** func_00116450's last loop is `for (i = 0; i < 8; i++)`; its `i + 1` at the function's end stops PRE (`lcm.c` `pre_lcm`) from hoisting the four outer loops' `i + 1` (2.101's open point). When a hoisted value sits wrong, look at uses of the same expression down to the function's last block | func_00116450 |
| **Reload's temporary registers are handed out round-robin across the whole function**, so one early difference shifts every later one: fix a long function from the top (`p` set to the header first and stepped later: 976 words to 70) | func_00116450, func_00101F20 |
| **gcse's bucket for `(plus reg const)` is (14029 + register number + constant) mod table size**, so the table size a spill-slot order needs can be computed (2.107). `&hd->r0[j]` costs four more insns before gcse than `hd->r0[j].x30` with the same final code | func_00116450 (445 buckets against 443) |
| **A `ld` beside an `lw` of the same word can be two mask tests joined by `\|\|`** in an aligned record (fold-const merges them in the widest mode the alignment allows), not a 64-bit field | func_00116450 |
| **loop.c moves a single-use constant out of a loop of at most 64 insns** (`1 + n_non_fixed_regs`), only the first one; a loop can sit exactly on the line (2.120). `-ffixed-$25` lowers the limit by one and changes nothing else: a cheap test for "is this loop on the line?". The limit itself is right for the game: at 63 it changes 19 placed functions | func_00101F20 (ruling 3.90), func_0017A300 (3.82) |
| **An insn at the head of a call's argument chain frees a slot for a floating set**: 3.39's form at the title label leaves `fog = 0` at the head of the chain, `state = 5` takes the slot before the call, and every later set moves up one slot (2.100's title entry) | func_00101F20 (ruling 3.89) |
| **gcc pools equal string literals in one file, so a second copy the game has cannot be a literal.** func_00101F20 repeats four of func_001000C0's messages: the first build was 0x70 bytes short. As `static const char` arrays declared above and defined right after the function they follow its literals in `.rodata`; defined inside the function they come before them. Reading (Unconfirmed): the two functions came from two source files | func_00101F20 |
| **`tools/place.py` reads a goto label at column 0 as a second definition** ("also defines if, if"): place such a function by hand | func_00101F20 |
| Dump only, no match: `update_equiv_regs` doubles a register's live length when its first set is a constant with a REG_EQUAL note (`local-alloc.c` about 855); gcse, not loop.c, makes the `j + 1` copies at the top of a loop body; `adjust_priority` / `birthing_insn_p` raises an insn that sets a once-set register live at the block's end; local-alloc takes only pseudos used in one block that die exactly once; sched2 runs before jump2; stack MEMs lose their alias set in reload; a 64-bit `switch` costs a 0x10 frame in a leaf function | helpers' reports |

**Parked** (the pass and cause; best files under `C:\rs\wt\er423_runs\` unless a path says otherwise):

| Function | State | Cause / what is next |
|---|---|---|
| func_001AFBE0, func_001B55E8, func_001A7000, func_00181838 | MATCH in the scorer with the refused line only (`parked\*_MATCH_refused_form.c`, `h3\parked_refused\`) | the same line as func_0018CAD0 and func_00163368: six functions, 6,184 bytes. Refused on 7 Dec; not asked again (the dispatcher told LuciDin the count). 14 real statements tried on func_001A7000: none has the effect |
| func_001DAA88 | 6 words (`h3\func_001DAA88_best.c`) | global-alloc: the game has the switch's pivot constant and the shift result both in `$a0`; local-alloc's place for the shift gives arg1 and `sh` a preference the constant avoids. An if-chain is ruled out (the 0x10 frame is the 64-bit switch's) |
| func_0015AE00 | 13 words (`C:\rs\wt\er320_runs\w\0015AE00\o_0.c`) | 2.99's `QTY_CMP_PRI` tie stands; new: it exists because the `j + 0x400` load (priority 10) is issued one slot after the `j << 2` add (11) in one cycle; one priority step between the chains would turn it; 37 more forms |
| func_0016A808 | 40 words, was 50 (`h4\func_0016A808_best_40w.c`) | the four spill slots are right (gcse's table M = 101, n = 200 to 203: arg0, arg1, arg3 in locals, the `k` choice as two `if`s); left: two near-tied global-alloc pairs (`$s4` / `$s5`, `$s7` / `$fp`) |
| func_00170AC0, func_0016FB60 | 7, 9 words (`C:\rs\wt\er390_runs\c\`, each with its extern as `void`) | sched2: the game leaves the second issue slot of cycle 2 of the `x10 == 1` arm empty where ours issues `li $6,-1`. A diagnosis (`h2\f170\g_p_ge_all.c`, both arms of an `if` holding the same statements) gives 3 words in func_00170AC0 and cannot be the source. About 120 forms |
| func_0019B6D0 | 10 words (`C:\rs\wt\er350_runs\h\Z\func_0019B6D0_e_b.c`) | the game's `daddu $v0, $s2` is what reload's cse makes of two separate `high` insns, so cse2 did not see them in one block: a label that was still a jump target stood before the loop. `-fno-rerun-cse-after-loop` as a diagnosis gives the copy (11 words) |

**Rulings used.** New: **3.84** func_00114450; **3.85** func_001C8600, func_001C8758; **3.86** func_0012B240; **3.87** func_00109738,
func_00109B88; **3.88** func_00116450; **3.89**, **3.90** func_00101F20. Also: 3.13, 3.22, 3.39 (func_00116450); 3.16, 3.22, 3.30, 3.36
(func_00101F20; 3.38's form is replaced by 3.89's); 3.19 and 3.25's union (func_0017B000, func_0017B380). Given before: **3.3** the twins' VU0 blocks; **3.10** func_0015FD28 (D_00354E20, D_00354E28), func_001A8F58 (D_00355FF8,
D_00356000, D_00356008, D_00356010); **3.13** func_00122988, func_001589C0; **3.15** func_0019D090, and its `Vec4F` extension
func_0015FD28, func_001A8F58; **3.16** func_00111780, func_001DCF60; **3.18** func_0015FD28; **3.22** func_00128EB8 (func_00104D48,
func_00110748, func_0010D8F8), func_001C53D8 (func_001C8600), func_0010E690 (func_00109738: 3.56's extern is gone); **3.32**
func_00128EB8, func_00129F78; **3.62** func_001DCF60. No `asm` beyond 3.3 / 3.62, no `goto`, no other `volatile`.

**Changed declarations.** `include/libmpeg.h`: `T1DC448.x128` is `u8 *`, func_001DEC40 / func_001DECA0 take it as `u8 *`. func_0012B240 is
`(void *, s32, f32, s32)`; func_0012B1F0 and func_0012B218 pass the decimal third. func_00132340 is `(char *arg0, char *arg1)` and passes
both on to func_00132A08. func_001C8600 and func_00109738 are `void`. D_001FF350's extern stands above func_0010DC60; `T1C8678` above
func_001C8600. No function was split, joined or renamed.

Readings (Unconfirmed): every name, type and offset of the placed C; `x128` as a pointer; what stood in place of ruling 3.87's fetch.
Unofficial: the locals' names, T129F78, T15FD28, R1589C0. For LuciDin to look over: func_00129F78's `m[4].v[3] = 1.0f` writes one row
past `m` (the game's own store; PORT NOTE); func_00101F20's four string arrays (plain C; a file cut between func_001000C0 and
func_00101F20 would let both use literals); func_0017B000 / func_0017B380 read the scratchpad cursor slot as a typed pointer
(`*(s64 **)&sp[0xE4 / 4]`, as placed code reads `*(s32 **)(s + 0xE0)`) beside 3.25's union on the same slot; func_00116450's record is
16-byte aligned by typing its vector as `Vec4` (a reading). Not verified: nothing was run in the game or the port; the compiler reasons were read in
our own dumps and the compiler's source, the matches are what is proven; h1's `REPORT.md` is partial (its lessons are in
`notes\lessons_today.md`).

## 3. Rulings (LuciDin)

Standing rulings; each applies until LuciDin changes it.

### 3.1 The goal and what "matched" means (Tue 17 Nov 2026, about 15:20 Eastern, via DISP-01)

- **The goal is a true 100% decomp, as in Twinblade**: every function in C that compiles byte-identical, with no
  INCLUDE_ASM and no NON_MATCHING left (NON_MATCHING count 0).
- **A function counts as matched only when the byte-identical build proves it**: its C is placed in `src/`
  and `make regress` passes (whole-ELF SHA-1 plus `tools/func_check.py`, nothing masked). A per-function compare
  with relocations masked is a working aid, never proof. The tracker metric `m-dec-funcs` counts only such
  functions.

### 3.2 ELF structure pieces of the ER-003 build (Tue 17 Nov 2026, about 15:20 Eastern, via DISP-01)

| Ruling | Item |
|---|---|
| **Accepted** | `src/elf_layout.s`: hand-written, empty sections and alignment only, no game bytes (`docs/build.md` 3) |
| **Accepted** | The four VU1 DVP overlay sections (`.DVP.ovlytab`, `.DVP.ovlystrtab`, `.DVP.overlay.*`) taken from the original ELF as binary data at build time (`tools/gen_elf_extras.py`, output gitignored) until `ee-dvp-as` exists (ER-012) |
| **Accepted** | `tools/split.py` writing denormal floats (and doubles) as `.word` (1.3) |

### 3.3 Census rulings (Tue 17 Nov 2026, about 16:20 Eastern, via DISP-01; `docs/census.md` 6.3)

| Ruling | Item |
|---|---|
| **Accepted** | SDK units that were hand-written assembly in Sony's SDK (158 syscall stubs and 28 other routines, `docs/census.md`) and the 4 crt0 routines stay as faithful `.s` files and count as matched, listed apart from C (their original source was assembly) |
| **Accepted** | Inline `__asm__` only for VU0 macro / MMI instructions that C cannot express (Sony's libvu0 used it), in SDK and game code alike; each use marked with a comment and listed here; everything else in such functions stays plain C. **Convention: recipes 2.74** (ER-299, confirmed by LuciDin Tue 1 Dec 2026). Used so far: `text_001C9B18`'s 26 VU0 helpers, func_001C9B38 to func_001CA0C0 except func_001C9B18 / func_001C9B28 (ER-299, 2.74). Inside C functions (ER-308, 2.77; LuciDin's two additions, Wed 2 Dec 2026: C-expression operands written destination first, no clobbers; a run inside a loop split by operation where the game's short-loop padding shows more statements): func_0010DFD0, func_0010FE20, func_0010FEB0, func_00107A60 (split, 6 statements), func_0010FB18, func_00122B68, func_00122FD8, func_00123708, func_001239B0; func_0010AAA0 (ER-314, 2.78: one 6-instruction block in the packet loop), func_001245A8 (ER-314, 2.78: ER-308's one-block vertex loop).; func_00177098 (ER-312, 2.79: ER-314's draft, one block per record). Not covered: the `lq` / `sq` copies func_001C9B18 / func_001C9B28 (ER-243: "not now, park them", LuciDin, Tue 1 Dec 2026); func_001145F8 (ER-314's draft, two blocks in the vertex loop; placed by ER-328, 2.93); `src/sdk/vudev.c` (19 functions) and `src/sdk/libvu0.c` (14), listed in 2.112 (ER-397); func_00104D48, func_00106A38 (ER-403, 2.117, with 3.64) |
| **Scope** | The SDK libraries (775 units) are in the matching scope (true 100%), matched after the 2,830 game functions (the order is lifted by 3.48) |

### 3.4 ER-014 rulings (Wed 18 Nov 2026, about 16:20 Eastern, via DISP-01)

| Ruling | Item |
|---|---|
| **Accepted** | The patched GNU as (ER-014): no nop between `c.cond.s` and `bc1t` / `bc1f` in reorder mode, as Sony's assembler evidently did (129 game sites; in noreorder both assemblers agree). A documented reconstruction of the original assembler's behaviour for every file, not a per-function trick; added to the toolchain by ER-026. If the exact Sony binutils build is found (ER-028), it replaces the patch |
| **Accepted** | A non-void function that ends in a plain call with no return statement (falls off the end), when that is the only C shape that gives the original's tail jump and its semantics match the original (the caller gets what the callee left in `$v0`): func_00194D08. Natural old-style C, nothing added; marked with a `PORT NOTE` because a PC compiler treats the missing return as undefined, so the port supplies an as-shipped-equivalent return on its side only |
| **Accepted** (applies 3.4, Sun 22 Nov 2026, about 14:50 Eastern, LuciDin via DISP-02) | The same fall-off-the-end shape for func_001776D8 (`s32`, ends in a plain call with no `return`), so that its caller func_001C46C8 matches (ER-080, ER-095); same conditions and the same `PORT NOTE` as func_00194D08 |
| **Accepted** (applies 3.4, Tue 1 Dec 2026, about 20:50 Eastern, LuciDin in the ER-302 session) | The same shape for func_00153238 (`s32`, ends in its call to func_0012EA28 with no `return`), so that its unprototyped callers func_00152AC8 / func_00152B88 (`extern s32 func_00153238();`) match; chosen over ruling 3.22's casts (the callee is defined after its callers); same `PORT NOTE` (ER-302, 2.75) |

### 3.5 ER-035: ee-as, no nop after mtc1 (Thu 19 Nov 2026, 15:33 Eastern, LuciDin in the ER-035 session)

| Ruling | Item |
|---|---|
| **Accepted** | Second ee-as patch (`tools/toolchain/patches/ee-as_r5900_copmove_reorder.patch`): no coprocessor-move hazard `nop` between `mtc1` and the next instruction that uses its register, in reorder mode, for the r5900 (1,454 game sites, none with a `nop`). Same standing as 3.4; built into `ee-binutils-2.9-991111-r2` |

### 3.6 ER-035: -fno-strict-aliasing (Thu 19 Nov 2026, 17:51 Eastern, LuciDin in the ER-035 session)

| Ruling | Item |
|---|---|
| **Withdrawn by 3.25** (26 Nov 2026; accepted 19 Nov 2026) | `CFLAGS` = `-O2 -G8 -fno-strict-aliasing` for every file: the game reloads memory across stores of other types (func_0013DBC0), and the whole ELF stays byte-identical with the flag |

### 3.7 ER-034: ee-gcc, nop; nop before div.s / sqrt.s (Sun 22 Nov 2026, 02:04 Eastern, LuciDin in the ER-034 session)

| Ruling | Item |
|---|---|
| **Accepted** | Compiler patch `tools/toolchain/patches/ee-gcc_r5900_fdiv_nops.patch`: `divsf3` / `sqrtsf2` emit `nop; nop; div.s` (`sqrt.s`) as one insn of length 3, so never in a delay slot (832 of 832 sites in the game and SDK). Same standing as 3.4 / 3.5: a documented reconstruction of the original toolchain's behaviour for every file, not a per-function trick; built into `ee-gcc-2.9-991111-r1` |

### 3.8 ER-034: ee-as, no nop after mfc1 (Sun 22 Nov 2026, about 02:50 Eastern, LuciDin in the ER-034 session)

| Ruling | Item |
|---|---|
| **Accepted** | Third ee-as patch (`tools/toolchain/patches/ee-as_r5900_mfc1_reorder.patch`): no load-delay `nop` between `mfc1` and the next instruction that uses its GPR, in reorder mode, for the r5900 (58 sites, none with a `nop`; the 11 branch users in noreorder keep it). Same standing as 3.4 / 3.5; built into `ee-binutils-2.9-991111-r3` |

### 3.9 ER-031: explicit case labels beside default (Sun 22 Nov 2026, 04:08 Eastern, via DISP-02)

| Ruling | Item |
|---|---|
| **Accepted** | A `switch` that lists explicit `case` labels sharing the `default` body (func_0013D4D0: `case 0:` and `case 12:` beside `default:`), when that is the only C shape that gives the original's jump table (its base and entry count) and the listing reads as the original source naming those values. Natural C, not a matching trick; ER-072 may use the same shape on the other jump-table functions |
| **Accepted** (extension, Sun 22 Nov 2026, about 14:34 Eastern, LuciDin in the ER-085 session) | The same for a compare tree: func_0014CCD0's two-state `switch` (0, 1) lists an empty `case 2:` beside the default, the only shape found that gives the game's `==1`, `<2`, `!=0` tests (2.20) Used also: func_0017D328 (ER-301 part 2, 2.76: an empty `case 0:` beside the implicit default); func_001CAB10 (ER-318, 2.84: case 0's inner switch lists the empty cases 2, 3, 5, 6, 0x100 and 0x200 beside the implicit default, ER-192's shape, 2.48; 0x200 Unofficial); func_0019C2A0 (ER-322, 2.82: `case 0:` beside the default); func_001D9A58 (ER-402, 2.116: `case 0:` and `case 1:` beside the default, for the game's `< 0`, `< 2`, `!= 5` tests) |

### 3.10 ER-072: a double literal replaces its standalone .rodata constant (Sun 22 Nov 2026, about 05:35 Eastern, via DISP-02)

| Ruling | Item |
|---|---|
| **Accepted** | When a C function's own double (or float) literal is emitted by gcc as an anonymous `.rodata` constant that takes the place of a standalone `INCLUDE_RODATA` / `D_` symbol (func_001371C0, func_0013AA28, func_0013BD90, func_0013DF90, func_0014DF08, func_0014EEF0), `tools/split.py`'s order check may accept dropping that `INCLUDE_RODATA`: the literal is ordinary source and `make regress` still proves every byte. ER-077 implements it. Used: func_0013BD90 (`0.2617993950843811` for D_00354848, ER-330, 2.87); func_00127E28 (`0.1` for D_00354470, ER-339, 2.91: the earlier `INCLUDE_RODATA` lines moved above the function); func_00137A10 (D_00354720), func_00137CE0 (D_00354748) (ER-403, 2.117) |

### 3.11 ER-069: -fno-edge-lcm (Sun 22 Nov 2026, 13:48 Eastern, LuciDin in the ER-069 session)

| Ruling | Item |
|---|---|
| **Accepted** (option A of three: flag; r2 compiler with the default changed; not adopted) | `CFLAGS` = `-O2 -G8 -fno-strict-aliasing -fno-edge-lcm` for every file: GCSE without the edge-based LCM, which removes loads after joins that the game keeps (func_0012EEB0; 4 more parked functions move; m2c census +3 matches, 0 lost); the whole ELF stays byte-identical. A stock flag of the same compiler (also in SSX Tricky's SDK-era makefile), not a patch; `GCC_DIR` stays r1 |

### 3.12 ER-070: ee-as, delay-slot swap (Sun 22 Nov 2026, 14:30 Eastern, LuciDin in the ER-070 session)

| Ruling | Item |
|---|---|
| **Accepted** | Fourth ee-as patch (`tools/toolchain/patches/ee-as_r5900_delay_swap.patch`): for the r5900, gas's "previous instruction is a sync" swap test checks the flag (`&` for the 1999 text's `&&`, which blocked every delay-slot swap), and a `div.s` / `sqrt.s` is never moved into a slot. The game's slots: 285 `mtc1` uses swapped, 0 not; every nop slot of 28,567 game branches explained. Same standing as 3.4 / 3.5 / 3.8: a documented reconstruction of the original assembler's behaviour, not Sony's code; built into `ee-binutils-2.9-991111-r4` |

### 3.13 ER-086: an unused local that only sizes the stack frame (Sun 22 Nov 2026, 14:46 Eastern, via DISP-02)

| Ruling | Item |
|---|---|
| **Accepted, narrowly** | An unused local variable or array (func_00113C30, func_00113ED8: e.g. `float buf[16];`) whose only effect is the stack frame size, when nothing else in plain C gives the original frame and the rest of the function matches; read as a leftover from the original source (a removed or debug use). Each use carries a comment naming this ruling. Not a licence for other dead code: code that only steers register choice or scheduling, `volatile` keep-alives and `asm()` still need their own ruling. Used so far: func_00113C30 (ER-089, 2.23); three by ER-100 (2.24); func_001668E0, func_001668A8 (ER-095, 2.25: `char buf[0x80]`); func_00113ED8 (ER-115, 2.27); func_001198C0, func_00101ED0 (ER-125, 2.29); func_001033F0, func_00103470 (ER-149, 2.33); func_001636A0 (ER-153, 2.35: `s32 buf[4]`; its ruling-3.14 `(void)&buf` dropped by ER-286, 2.70: the frame alone stops the sibling call); func_0011C518 (ER-189, 2.46: `f32 buf[4]`); func_0013E410, func_0013D378 (ER-196 / ER-198, 2.47: `f32 buf[4]`); func_00152778 (ER-286, 2.70: `f32 buf[4]`, the game's 16 spare bytes); func_00100EC0, func_00100ED0 (`s32 buf[32]`), func_001576C8 (`s32 buf[4]`), func_0016B5D8 (`s32 buf[16]`), func_00104378 (`s32 buf[8]`) (ER-289, 2.72: frame-only bodies); func_00164890 (`s32 buf[32]`), func_001BDAC0 (`s32 buf[20]`) (ER-302, 2.75); func_001635F8, func_00166370, func_0016E180, func_0016E7C8, func_001717A8, func_001727D0, func_00172C20, func_001BD028, func_001BD0C0, func_001BE380, func_001BE3D0, func_001C1CA8 (ER-301 part 2, 2.76); func_0010AAA0 (`s32 pad[8]`), func_0012DDA0 (`f32 pad[4]` in its inline helper) (ER-314, 2.78); func_001729E0 (ER-312, 2.79: `s32 buf[20]`); func_001BAE58 (`s32 buf[4]`), func_00166838, func_001BE4D8 (`char buf[0x80]`), func_001C5188 (`s32 pad[8]`), func_00166260 (`char buf[0x20]`) (ER-322, 2.82); func_00130DF0 (`f32 pad[4]`, as func_0012DDA0's helper) (ER-321, 2.83); func_001BAD68 (ER-333, 2.85: `s32 buf[4]`), func_00174C30 (ER-301 part 2's match placed by ER-333 with ER-311's tooling, 2.86: `s32 buf[20]`); func_0013EBA8 (ER-330, 2.87: `f32 pad[4]`); func_00114C98 (ER-339, 2.91: `s32 pad[16]`); func_001155C8 (ER-355's draft placed by ER-351 / ER-361, 2.94: `s32 pad[30]`); func_00103160 (ER-373, 2.101: `s32 buf[40]`); func_00103F68 (ER-356, 2.102: `s32 buf[8]`) |

### 3.14 ER-100: an address-taken local that only stops a sibling call (Sun 22 Nov 2026, 16:40 Eastern, LuciDin in the ER-100 session)

| Ruling | Item |
|---|---|
| **Accepted, narrowly** | `(void)&local;` (or `&` on an existing local or parameter), only where it is the sole blocker of a sibling call and the rest of the function matches: the game has `jal` + epilogue where plain C gives a tail `j`, because the compiler's Cygnus sibcall pass refuses sibcalls in a function that uses ADDRESSOF (2.24). Read as the original source taking some local's address. Each use carries the comment `ruling 3.14`. Used by ER-100: func_00149EE8, func_0014A500, func_0014A0B8, func_0014B528, func_00148BE0, func_00148D28, func_0014C110, func_001485A8; by ER-137: func_00162108, func_00165080 (`(void)&arg0`, drafted by `m2c_bulk.py`, 2.31); by ER-148: func_0014A238 (`(void)&arg0`, 2.32); by ER-154: func_00134618, func_00136D88, func_00137428 (`(void)&arg0`, drafted by `m2c_bulk.py`, 2.34); by ER-153: func_001636A0 (`(void)&buf` on ruling 3.13's array, 2.35); by ER-164: func_0013F3B0 (`(void)&arg0`, drafted by `m2c_bulk.py`, 2.38); by ER-165: func_001417E8 (`(void)&arg0`, drafted by `m2c_bulk.py`, 2.39); by ER-171: func_00154CA8, func_00133F28 (`(void)&arg0`, drafted by `m2c_bulk.py`, 2.40); by ER-185: func_001CAA58 (`(void)&arg0`, drafted by `m2c_bulk.py`, 2.44); by ER-189: func_0013C9A8, func_001374C8, func_00140E00 (drafted by `m2c_bulk.py`), func_00141E20, func_00143C10 (by hand) (`(void)&arg0`, 2.46) |
| **No uses left** (ER-286, Sat 28 Nov 2026, recipes 2.70) | All 28 uses rewritten, every function still matches: 25 with an early `return;` (a `return;` keeps the return label, so a call that ends an `if` arm stays `jal`); func_001636A0 needs only its ruling-3.13 array; func_001CAA58 and func_00137428 as `s32` returning their last call's value (func_00137428's reading: LuciDin's go in the ER-286 session). The ruling stays on record; a new use would need a function where none of these shapes applies |

### 3.15 ER-095: a 16-byte aligned float vector type (Sun 22 Nov 2026, about 17:35 Eastern, LuciDin in the DISP-03 session)

| Ruling | Item |
|---|---|
| **Accepted, narrowly** | `__attribute__((aligned(16)))` on a 4-float vector type (func_00158DC0: `typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec4A;` for `D_00354D70`), as a data layout: Sony's libvu0.h declares `sceVu0FVECTOR` as `float[4]` with `aligned (16)`, so the original source plausibly used such a type. Not for steering code generation; any other attribute needs its own ruling. Each use carries a comment naming this ruling. (A plain two-`s64` struct also matched; the float vector is the kept reading, Unconfirmed.) Used so far: func_00158DC0 (ER-095, 2.25); func_00189360, func_00191E10, func_001A5DE0 (ER-239, 2.57: `Vec4A v[4]` frames, the file's typedef); func_001989A8 (ER-286, 2.70: `Vec4A v[2]`); func_00182358, func_001B99B0, func_00158CF0 (`Vec4A`), func_00125D00 (`text_001000C0`'s `Vec4`) (ER-289, 2.72); func_001A04D8, func_001AE078, func_0015DE00, func_001960A8, func_00199FC8, func_001ADA10, func_00194520, func_0015BAE0, func_00160518, func_001B1BC0, func_0019EBC0, func_001A75D0 (ER-312, 2.79: Vec4A frames); func_001621E0 (ER-322, 2.82); func_001C4B40 (ER-403, 2.117) |
| **Accepted** (extension, Mon 7 Dec 2026, about 14:00 Eastern, LuciDin in the ER-350 session: "Yes, covered") | The same vector with named fields, `typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4F;` (the name Unofficial): its run-time initialisers compile otherwise than `Vec4A`'s (recipes 2.105). Used: func_0019B808, func_0019D380, func_001A3490, func_001A3608, func_001A3DD8, func_001A3FC8, func_001A4A68, func_001A7BD0, func_001A9DF8 (ER-350); func_0015FD28, func_001A8F58 (ER-423, 2.123) |

### 3.16 ER-132: volatile reads and writes of hardware registers (Sun 22 Nov 2026, about 18:50 Eastern, LuciDin in the DISP-03 session)

| Ruling | Item |
|---|---|
| **Accepted, narrowly** (first ruled "not accepted" at about 18:45, reversed after the explanation) | `volatile` only on reads and writes of memory-mapped hardware register addresses (EE timers, DMA, GIF / VIF, GS privileged registers and the like: e.g. func_00178C60's busy-wait on `0x1000A000` / `0x10003020`), where the game's code re-reads the register each time as the hardware changes it. It states a fact about the location, as Sony's own register access macros do (Unconfirmed until checked against an SDK header). Each use carries a comment naming this ruling. **Never on ordinary variables**: `volatile` keep-alives that only force a load or store stay forbidden. LuciDin: the goal stays a true 100% decomp as in Twinblade (3.1); every use of the narrow rulings (3.13-3.16) is listed here so it can be reviewed later. Used so far: func_001116D0, func_001116E0 (ER-125, 2.29: EE Timer 0 count `0x10000000`); func_00101DC8, func_00101CC0, func_00104478, func_001044D8, func_00104548, func_00111D28 (ER-301, 2.73: the GIF DMA channel and GIF registers); func_00166410, func_001666D8, func_00166788, func_001672D8, func_00167858, func_00168E28, func_0016C760, func_00177350, func_00177480, func_001775B0, func_001C7578, func_001C75C0, func_001C7BD8, func_001CA170 (ER-301 part 2, 2.76: the GIF DMA / STAT, DMAC enable and SIF channel registers); func_0016ACF0, func_0016AE58, func_001C7CD8, func_00167410, func_0016BC38 (ER-312, 2.79: GIF busy-waits; the IPU / DMA registers of func_001C7CD8); func_001CA0F0 (ER-321, 2.83: EE Timer 0 mode / compare, word-indexed); func_001665C0, func_001C7630 (ER-322, 2.82: GIF busy-waits; IPU registers); func_001671A0, func_00167998 (ER-333, 2.85: GIF busy-waits); func_001CA6E8 (ER-338, 2.89: the DMA channel 2 (GIF) busy-wait and registers); func_001CA4F0 (ER-341, 2.90: the same channel's busy-wait and registers); func_0010F9C8, func_001082A0, func_00109610, func_00107E48, func_00107BF8 (VIF1 DMA channel), func_001119B8, func_00111F50 (GIF DMA channel, GIF_STAT) (ER-339, 2.91); func_00178C60 (ER-284, 2.93: the DMA channel 2 / GIF_STAT busy-wait, ER-132's draft); func_00115CE8, func_00116140 (ER-352, 2.97: the GIF busy-wait), func_001000C0 (ER-353, 2.97: the DMA channel 2 wait); func_00103160 (ER-373, 2.101: the GIF DMA channel busy-wait) |

### 3.17 ER-150: `do { ... } while (0)` that only stops a sibling call (Mon 23 Nov 2026, about 12:05 Eastern, LuciDin in the DISP-03 session)

| Ruling | Item |
|---|---|
| **Not accepted** | Wrapping calls in `do { ... } while (0)` only so the compiler keeps a `jal` instead of a sibling `j` (func_0014E450, case 4; recipes 2.24 / 2.30). Park such functions; a ruling-3.14 form (an address-taken local) may be tried where it fits. |

### 3.18 ER-148: an unused local whose stores the game makes (Mon 23 Nov 2026, 13:02 Eastern, LuciDin in the ER-148 session)

| Ruling | Item |
|---|---|
| **Accepted, narrowly** | A local that the code fills and never reads, where the game's binary really contains those stores (func_001486F0: four stores `-x70, 1.0, -x78, 0` to a 16-byte local at `sp+0` before `func_0012C578`, which reads only `$a0`-`$a3`): gcc keeps dead stores to stack memory, so the C reproduces stores the original made. Reading (Unconfirmed): a leftover, or an argument dropped from the call. Not for stores the game does not have, nor for code that only steers registers or scheduling. Each use carries a comment naming this ruling. Used so far: func_001486F0 (ER-148, 2.32: `f32 s[4];`); func_00196F40 (ER-225, matching_tools 6.25: `f32 sp[4];` cleared by func_001E9B0C and `sp[3] = 1.0f`, never read); func_001037F8 (ER-229, 2.56: `Vec4 v;` filled from `.rodata` D_003540D0, never read; the second row below); func_00189360, func_00191E10 (ER-239, 2.57: `Vec4A v[4];` two vectors cleared by func_001E9B0C with `v[i].v[3] = 1.0f`, two copied from `.rodata`, never read); func_001300B0 (ER-290, 2.71: `f32 a[4];` a[0], a[2], a[3] stored and never read, a[1] read back); func_00182358 (ER-289, 2.72: `Vec4A v[4];` as func_00189360); func_0015DE00, func_00160518 (ER-312, 2.79: `Vec4A v[4]`, v[3] copied from `.rodata` and never read), func_001ADA10, func_00194520, func_001B1BC0 (ER-312, 2.79: vectors filled and never read); func_001621E0 (ER-322, 2.82: v[3] copied from D_00354DA0, never read); func_001145F8 (ER-314's draft placed by ER-328, 2.93: `Vec4 v` filled from D_003541E0, never read) |
| **Accepted** (applies 3.18, Tue 24 Nov 2026, 15:55 Eastern, LuciDin in the DISP-05 session) | The same for a local filled by a struct copy from `.rodata` and never read, where the game's binary has that copy's `ld` / `sd` to the stack: func_001037F8 (`text_001000C0`, ER-224 / ER-229: `Vec4 v; v = D_003540D0;`, copied to `0($sp)`, never loaded). Each use carries the comment `ruling 3.18`.; func_00195AD8 (ER-301 part 2, 2.76: `Vec4A v; v = D_00355BE0;`, never read); func_001B3590 (Vec4A v[4], v[0] / v[1] filled and never read); func_001694A0 (ER-406, 2.118: a 128-byte table copied from D_00354ED0) |


### 3.19 ER-164: a cross-file prototype declared as the caller saw it (Mon 23 Nov 2026, 16:41 Eastern, LuciDin in the ER-164 session)

| Ruling | Item |
|---|---|
| **Accepted** | In a file that does not define the callee, an `extern` prototype with a return type other than the definition's, when the caller matches only with that type and does not use the value (func_001C4838 in `text_00150878`: `extern s32 func_00101238(...)`, whose definition in `text_001000C0` is a `void` word copy; the `int` return makes the call set `$v0`, which gives the game's `$v0` / `$v1` choice after it, 2.36 / 2.38). Read as the original source declaring the callee differently (or not at all: an implicit `int`). The definition keeps its own type. Precedent in placed code before the ruling: `text_00150878` declares the `void` func_00113238, func_0012E3B0, func_001321D8, func_001321E8 `s32` (neutral there). Each use carries a comment naming this ruling. **Not** covered: changing a definition's type, or a same-file declaration that contradicts the definition (func_00113238 for func_00119FE0 in `text_001000C0`, recipes 2.37: still open). Used so far: func_001C4838 (ER-164, 2.38); func_00101740 (ER-183, 2.42: `extern s32 func_001636A0(void)` in `text_001000C0`); func_00177098 (ER-312, 2.79: `extern s32 func_00104478(s32, s32)` in `text_00150878`); func_001C5188 (ER-322, 2.82: `extern s32 func_001014F8(void)` in `text_00150878`); func_00151670 (ER-285, 2.93: `extern f32 func_0012CC68(f32 *, void *, s32, void *)` in `text_00150878`; the callee, still asm in `text_001000C0`, leaves its last result in `$f0`; 4 words as void) (ER-351, 2.94: func_0012CC68 is now defined `f32`, so this extern agrees with the definition and is no longer a 3.19 use); by ER-403's cuts (2.117): in `text_001BA038` func_00164240 and func_00164378 (for func_001BE4D8) and func_00164890 (func_001BE678), 3.22's casts before, and func_00110748 (func_001BAB58); in `text_001BE7A0` func_00176388 (func_001C4240, func_001C4390), casts before, func_001132B0 (func_001BE7E8) and func_00101200 (func_001C4B40). func_001C4838's and func_001C5188's externs are in `text_001BE7A0` now |

### 3.20 ER-184: a bare `return;` in a non-void function (Mon 23 Nov 2026, about 19:15 Eastern, LuciDin in the ER-184 session)

| Ruling | Item |
|---|---|
| **Accepted, narrowly** | An early `return;` with no value in a function that returns a value, when that is the only C shape that gives the original's path to the epilogue with no `$v0` set (func_0017D968: `if (p == NULL) { func_0017CF08(); return; }`, where `return NULL;` adds a word and declaring the same-file `void` func_0017CF08 as returning a value is not covered by 3.19). Old-style C that this gcc accepts with a warning; ruling 3.4's fall-off-the-end shape, but early. Each use carries the comment `ruling 3.20` and a `PORT NOTE`: the caller gets whatever is left in `$v0`, and a PC build returns that as-shipped value explicitly. Used so far: func_0017D968 (ER-184, 2.42); func_0013D378 (ER-198, 2.47); func_0013D088 (ER-290, 2.71, with ruling 3.27) |

### 3.21 ER-192: -fedge-lcm for `text_001CA8D8` only (Tue 24 Nov 2026, about 12:10 Eastern, LuciDin in the ER-192 session)

| Ruling | Item |
|---|---|
| **Accepted** (a per-file exception to 3.11) | `text_001CA8D8` (the pad state code, func_001CA8D8 to func_001CB500) is built with the edge-based LCM on: the Makefile adds `-fedge-lcm` after `CFLAGS` for `build/src/text_001CA8D8.s` only (commit `8707afa`). Evidence (ER-192, 2.48): func_001CA9A8 matches as plain C only with it (4 bytes short without; ER-185 had needed two cached flag-word locals, now dropped); without it, classic PRE hoists func_001CAB10's loop counter `slot + 1` to the top of the loop body, which no plain C found avoids (with it the draft lines up 429 / 449 register-blind instead of about 355); every function already placed in the file matches either way. Reading (Unconfirmed): this file was compiled with the compiler's default, unlike the rest of the game. Every other file keeps 3.11 |

### 3.22 ER-212: a same-file void callee called as returning int (Tue 24 Nov 2026, about 14:29 Eastern, LuciDin in the ER-212 session)

| Ruling | Item |
|---|---|
| **Accepted** (the same-file case 3.19 left open) | A call through a cast to an `int`-returning function type, `((s32 (*)(void))func_X)();`, when the callee is defined `void` earlier in the same `src/` file (so no `extern` with another return type can be written there) and the caller matches only with the call setting `$v0` (func_0017BC40: the int return moves its clear loop's registers to the game's, 2.53). Read as the original caller seeing the callee undeclared (implicit `int`) or declared so in another source file (Unconfirmed). The definition keeps its own type. Each use carries the comment `ruling 3.22`. Used so far: func_0017BC40 (ER-212, 2.53); func_001BE678 calling func_00164890 (ER-302, 2.75); func_0017BBB8 calling func_0017A2E0 (ER-301 part 2, 2.76, as func_0017BC40); func_001BE4D8 calling func_00164378 and func_00164240 (ER-322, 2.82); func_001145F8 calling func_0010CAF0 and func_00104478 (ER-314's draft placed by ER-328, 2.93). Since ER-403's cuts func_001BE678's and func_001BE4D8's are 3.19's (2.117) |
| **Accepted** (extension, Thu 3 Dec 2026, 04:39 Eastern, LuciDin in the ER-314 session: "Extend 3.22") | The same cast where the `void` callee is defined **later** in the same file: an `s32` extern above would conflict with the definition, so no declaration with another return type can be written there either. Used: func_0010AAA0 calling func_0010CAF0 (ER-314, 2.78; 3 words without); with the callee defined earlier (the first row): func_00101A58 calling func_001014F8, func_00119458 calling func_00111F50, func_00128940 and func_00129900 calling func_001107F8 (ER-339, 2.91: the callers were written against `s32` externs that the `void` definitions replace); func_00164068 calling func_001649C0 (ER-285, 2.93; 5 words without); func_001045E8 calling func_0010CAF0 (ER-319's draft placed by ER-328, 2.93); func_00119FE0 calling func_00113238, func_00117630 calling func_0010CD98 / func_0010CE20, func_00117FC0 calling func_00110748 / func_001107F8 / func_0010CD98, func_001000C0 calling func_00101200, func_001014F8, func_00119D10, func_00119F30, func_0010E3C0, func_00104378, func_00117418 (ER-353, 2.97); func_00163A58 calling func_001649C0 (ER-367, 2.98; 5 words without); with the callee defined earlier: func_001D3C38 calling func_001D1D50 (ER-401, 2.115); func_00104D48 calling func_0010CE20 (ER-403, 2.117); func_00128EB8 calling func_00104D48 (defined earlier), func_001C53D8 calling func_001C8600, func_0010E690 calling func_00109738 (ER-423, 2.123) |

### 3.23 ER-206: -fedge-lcm for `text_001CB528` too (Tue 24 Nov 2026, 19:08 Eastern, LuciDin in the DISP-05 session)

| Ruling | Item |
|---|---|
| **Accepted** (a second per-file exception to 3.11, as 3.21) | `text_001CB528` is built with `-fedge-lcm` (Makefile target-specific CFLAGS, as 3.21's line for `text_001CA8D8`). Evidence (ER-206, notes file `ER-206_elcm_scan.md` in the DISP-04 notes folder): with the flag func_001CD360 (plain C) and func_001CCB08 (plain C + ruling 3.18's `u8 f[16]`) match and all 15 functions already placed in the file still match (whole-ELF test build PASS); without it the same placement fails. Every other file keeps 3.11's `-fno-edge-lcm` (10 files lose placed functions with the flag, 6 are neutral). ER-233 adds the line and places the two (done Wed 25 Nov 2026, commit `17b1f59`, 2.54; func_001CD068 matched as plain C with it too) |

### 3.24 ER-162: -fstrict-aliasing for `text_00150878` (Thu 26 Nov 2026, 13:41 Eastern, LuciDin in the ER-162 session)

| Ruling | Item |
|---|---|
| **Accepted** (a per-file exception to 3.6, as 3.21 / 3.23 are to 3.11) | `text_00150878` is built with type-based alias analysis: the Makefile adds `-fstrict-aliasing` after `CFLAGS` for `build/src/text_00150878.s` only (commit `9f1ee7d`). Evidence (ER-162, 2.63): with it func_0017D6B8, func_0018B8A8, func_0018C9E8, func_001BB2C8, func_001BE9C0, func_001BEFD8 and func_001BF700 match as plain C (none of them without it), and every function already placed in the file matches once func_00192EE8 / func_00193440 write their zero stores as floats (which also match without the flag). Every other file keeps 3.6's `-fno-strict-aliasing` (ER-251's whole-game question, 2.61, is still open). **Made redundant by 3.25**: the line was removed by ER-264 (commit `52443c5`), the whole build now has the flag |

### 3.25 ER-256: -fstrict-aliasing for the whole build; 3.6 withdrawn (Thu 26 Nov 2026, about 14:28 Eastern, LuciDin in the DISP-06 session)

| Ruling | Item |
|---|---|
| **Accepted** (option A of 2.64; LuciDin: "Yes, rule A") | The whole build uses type-based alias analysis: `CFLAGS` changes `-fno-strict-aliasing` to `-fstrict-aliasing` (this gcc's `-O2` default), which **withdraws 3.6** and makes 3.24's per-file line for `text_00150878` redundant (ER-264 removes it). Evidence (ER-256, 2.64): with the flag everywhere only func_0012DB88 and func_00140A20 differ (65 bytes); with their two spellings the whole ELF is byte-identical under both settings; 3.6's own evidence, func_0013DBC0, is identical under the flag; a test build placing 10 parked functions (3,664 bytes) stays byte-identical under it. Order of landing (ER-264): the two spellings first (neutral under 3.6), then the flag, then the 10 file by file, `make regress` at each step. **Landed by ER-264** (Thu 26 Nov 2026): commits `b3639b9` (spellings), `52443c5` (flag), `c4c9408`, `e166b89`, `1174d0c` (the 10), regress PASS at each |
| **Accepted** (sub-question) | A **union type** for a memory slot the code uses both as a 64-bit value and as a pointer (`typedef union { s64 d; void *p; } W64;` for func_00140A20; the name and fields are Unofficial): a type reading, like 3.15's vector type, not a matching trick. func_00140A20 no longer uses it (ER-381, 2.104: a bitfield). Used so far: func_00140A20 (ER-264, commit `b3639b9`); func_00112E18 (ER-356, 2.102: `union { char *p; s32 i; } xE0`, a field read as a pointer and as an int; LuciDin: covered by this reading, Sun 6 Dec 2026, about 06:20 Eastern) |

### 3.26 ER-263: volatile on two named flag globals (Sat 28 Nov 2026, 16:37 Eastern, LuciDin in the ER-248 batch session)

| Ruling | Item |
|---|---|
| **Accepted, narrowly** (asked as a ruling question with its evidence; LuciDin: "Accept, narrowly") | `volatile` on a named flag global where it is the only form that matches and every placed user of that global still matches: `extern volatile s32 D_0035C3E4;` and `extern volatile s32 D_0035C3E8;` in `text_00150878` for func_001C6F90 (2.66: the `D_0035C3E4 = 1` store goes between the epilogue's two loads only as a volatile store; 3 words without, over 120 shapes tried by ER-162 and ER-263). Evidence: MATCH with it; func_001C6F50 and func_001C6FD0 (the placed users of D_0035C3E4) still match. Reading (Unconfirmed): flags shared with an interrupt handler (the function first waits for func_001CEBE8 to move on). This extends 3.16 (hardware registers) to these two globals only; any other variable needs its own question. Each use carries a comment naming this ruling. Used so far: func_001C6F90 (ER-263, 2.66) |

### 3.27 ER-290: a non-void function that falls off the end after a switch (Sun 29 Nov 2026, 17:56 Eastern, LuciDin in the ER-290 session)

| Ruling | Item |
|---|---|
| **Accepted** (asked as a ruling question with its evidence; LuciDin: "Accept as 3.27") | Ruling 3.4's fall-off-the-end shape where the function's last statement is a `switch` (each case ends in a store, a `break` or a call) rather than a plain call, when that is the only C shape found that matches: func_0013D088 (`text_0013C510`, `s32` as the file's extern says; its caller in the file ignores the value; a `void` return loses the game's `ld $ra` in a branch delay slot, 1 word short). Same conditions and `PORT NOTE` as 3.4: the caller gets whatever is left in `$v0`, a PC build returns that as-shipped value explicitly. Each use carries the comment `ruling 3.27`. Used so far: func_0013D088 (ER-290, 2.71; it also uses 3.20 in case 0) |

### 3.28 ER-314: a 128-bit integer type (Thu 3 Dec 2026, 04:32 Eastern, LuciDin in the ER-314 session)

| Ruling | Item |
|---|---|
| **Accepted** (asked as a ruling question with its evidence; LuciDin: "Accept") | `typedef unsigned int T __attribute__((mode(TI)));`, the 128-bit integer type as Sony's eetypes.h spells `u_long128`, as a data type: in a union with the GIFtag bitfields so `tag.q = 0;` gives ee-gcc's own `por $2,$0,$0` + `sq` (no other spelling found: u64 halves give `sd` pairs). A type reading like 3.15 / 3.25's union, not for steering code generation. Each use carries a comment naming this ruling. Used so far: func_0010F1A0, func_0010F488 (ER-314, 2.78: `T10F1A0Q`, Unofficial name); func_001129B0 (ER-339, 2.91: three 128-bit row copies through `T10F1A0Q`); func_0012B0D0 (ER-355's draft placed by ER-351 / ER-361, 2.94: the same) |

### 3.29 ER-306 / ER-314: a static inline helper where the game's code reads as an inlined helper (Wed 2 - Thu 3 Dec 2026, LuciDin in the ER-308 and ER-314 sessions; numbered by DISP-08 from recipes 2.77 / 2.78)

| Ruling | Item |
|---|---|
| **Accepted** (LuciDin allowed a static inline helper for the func_00111AB0 family in the ER-308 session, Wed 2 Dec 2026; in the ER-314 session, Thu 3 Dec 2026, "Both" for func_0012DDA0 / func_0012DF90 and "Place it" for func_001245A8) | A `static inline` helper function with an Unofficial name, where the game's code reads as an inlined helper (two copies of a base pointer; an inlined function's frame as a stack temp addressed through one pseudo, recipes 2.78; a loop-C angle wrap) and the rest of the function matches; each use carries a comment naming the helper as Unofficial. Used: func_0012DDA0 (`inline_0012DDA0`), func_001245A8 (`inline_001245A8`) (ER-314, recipes 2.78); func_001DCB50 (`inline_001DCB50`) (ER-396, 2.111); func_0012DF90 (`inline_0012DF30` + `inline_0012DDA0`) (ER-401, 2.115). func_00111CB0 (`inline_00111C10`) (ER-406, 2.118). Not a licence for helpers that only steer the compiler without the inlined-code reading |

### 3.30 ER-322: a local read uninitialised where the game reads it (Thu 3 Dec 2026, about 10:17 Eastern, LuciDin in the ER-322 session; numbered by DISP-08)

| Ruling | Item |
|---|---|
| **Accepted** (LuciDin: "Place it") | A local that the C reads before any assignment on some path, where the game's code reads the same register or slot there uninitialised (func_00166838: for `arg0` outside 0-3 the game uses whatever the register holds). Old-style C the original compiler accepted; marked with a `PORT NOTE`, because on a PC compiler the read is undefined, so the port supplies an as-shipped-equivalent value on its side only (as 3.4 / 3.20 / 3.27). Used: func_00166838 (ER-322, recipes 2.82); func_0013B5B0 (the never-written `$f20` stored to `*arg2`; LuciDin confirmed 3.30 covers it in the ER-330 session, Thu 3 Dec 2026), func_0013EBA8 (a switch with no `default`) (ER-330, 2.87); func_00117FC0 (ER-353, 2.97: `uv` and the u64 `tag` passed to func_00108E00 unset, as the game passes them) |

### 3.31 ER-322: a redundant test the game makes (Thu 3 Dec 2026, about 10:55 Eastern, LuciDin in the ER-322 session; numbered by DISP-08)

| Ruling | Item |
|---|---|
| **Accepted** (LuciDin: "Place it") | A test that can never be true in C's own logic but whose code the game's binary really contains (func_00158AD8: `if (i >= 0x200) return 0;` after the search loop): the C reproduces code the original had, as 3.18 does for stores. Not for tests the game does not have, nor for code that only steers registers or scheduling. Used: func_00158AD8 (ER-322, recipes 2.82); func_001D9A58 (ER-402, 2.116: a test against 0xFF before the one against 0xFE that decides) |

### 3.32 ER-311: two names for libgcc's float-to-s64 routine; `fptoui` named (Thu 3 Dec 2026, before noon, LuciDin in the ER-311 session; numbered by DISP-09)

| Ruling | Item |
|---|---|
| **Accepted** (LuciDin: "both names"; and his yes to naming `fptoui`) | 0x001E6E10, whose code is libgcc2's `__fixunssfdi` line for line, is named `__fixunssfdi` in `symbol_addrs.txt`, and `aliases.ld` (appended to the linker script by `tools/gen_ld.py`) gives it the second name `__fixsfdi`, the libcall our ee-gcc emits for an `(s64)` float cast: the game's call sites match only as `(s64)` casts, and the ELF has no `__fixsfdi` of its own (why is Unconfirmed). A naming / link fact, not a matching trick: C writes the cast, never a call by address name. 0x001E9910 is named `fptoui` (fp-bit `float_to_usi`), which `(u32)` float casts call. Evidence and control (the link fails on `__fixsfdi` with the alias emptied): recipes 2.86. Users: func_001BF418, func_001BF290 (placed by ER-333 from ER-311's C); func_00118FF8, func_00110CB0 (ER-339, 2.91); func_001C9680 (ER-367, 2.98); the other callers of 0x001E6E10 (func_00128EB8, func_00129F78) are still asm |

### 3.33 ER-333: a non-void function that falls off the end after an if / else (Thu 3 Dec 2026, about 16:03 Eastern, LuciDin in the ER-333 session; numbered by DISP-09)

| Ruling | Item |
|---|---|
| **Accepted** (LuciDin: "Accept, place it") | Ruling 3.4 / 3.27's fall-off-the-end shape where the function's last statement is an `if` / `else` and one path returns a value while the other ends with no `return`, when the function's code reads as returning that type (func_00163158: `f32`, its decay path returns the third channel's new value in `$f0`; as `void` it is 4 words off) and that is the only C shape found that matches. Same conditions and `PORT NOTE` as 3.4 / 3.27: on the path with no `return` the caller gets whatever `$f0` holds (the 0x8C load), and a PC build returns that as-shipped value explicitly. Each use carries a comment naming this ruling. Used so far: func_00163158 (ER-333, recipes 2.85) |

### 3.34 ER-338: -fedge-lcm for `text_001CA0F0` too (Thu 3 Dec 2026, about 20:28 Eastern, LuciDin in the ER-338 session; numbered by DISP-09)

| Ruling | Item |
|---|---|
| **Accepted** (a third per-file exception to 3.11, as 3.21 / 3.23; asked as a ruling question with its evidence; LuciDin: "Accept") | `text_001CA0F0` is built with `-fedge-lcm` (Makefile target-specific CFLAGS beside 3.21's / 3.23's lines; commit `3e43fc6`). Evidence (ER-338, recipes 2.89): func_001CA6E8 matches as plain C only with it: the game keeps `%hi(D_01B31D80)` in `$s7` for the whole function, which edge-based PRE gives (it copies from the prologue's computation, so one pseudo carries all five uses and wins a call-saved register), while classic PRE inserts a new computation whose register loses to the loop's hoisted constants (the same C is 99 words). Every function already placed in the file (func_001CA0F0, func_001CA170, func_001CA370, func_001CA408, func_001CA630, func_001CA8B0) matches either way; a whole-ELF test build passed before the ruling and the commit gate passed at `3e43fc6`. Reading (Unconfirmed): the file was compiled with the compiler's default, like `text_001CA8D8` and `text_001CB528` after it. Every other file keeps 3.11. (The Makefile comment still says "the ruling number assigned by the dispatcher": this is 3.34; ER-341 updates the comment when it next edits the file's build.) Comment updated by ER-341 (`197758b`). Needed since by func_001CA4F0 too (ER-341, recipes 2.90: 46 words without). |

### 3.35 ER-353: a same-file asm callee declared as returning int where its code leaves a value (Sat 5 Dec 2026, about 20:00 Eastern, LuciDin in the ER-352 session; numbered by ER-352, the dispatcher may renumber)

| Ruling | Item |
|---|---|
| **Accepted** (LuciDin: "Accept, place it"; ER-310's open question, answered for this callee) | `extern s32 func_00108E00(void *, void *, u64, void *, s32);` in `text_001000C0`, where func_00108E00 is still asm in the same file and its code ends `$v0 = (D_0035B898 < 1)`, stored back (the buffer toggle func_00108A18 also has): func_00117FC0 matches only so (49 words as `void`). A declaration read from the callee's code, not a cast. Each use carries a comment naming this ruling. ER-310's other cases of the same question (func_0010E550 with func_00108A18, func_00125330 with func_001220A0, func_00126CA0 with func_00115800, func_00128EB8 with func_00104D48) were not asked: the dispatcher decides whether this answer covers them. Used so far: func_00117FC0 (ER-353, recipes 2.97) |

### 3.36 ER-353: goto loop exits and back edges where a break or do-while changes the loop (Sat 5 Dec 2026, about 20:00 Eastern, LuciDin in the ER-352 session; numbered by ER-352)

| Ruling | Item |
|---|---|
| **Accepted** (LuciDin: "Accept as a ruling") | In a function whose flow already needs labels and gotos (an irreducible state machine), a loop written with a goto exit (`goto done;` for `break`) or a goto back edge (`if (sel < 0) goto retry;`, `goto menu;`, `goto load;` for a `do { } while`), where the structured form makes gcc rotate the loop (`expand_end_loop`) or loop.c hoist invariants out of it, which the game's code does not have. Each use is named in the function's comment. Used so far: func_001000C0 (ER-353, recipes 2.97: `goto done`, `retry`, `menu`, `load`); func_00101F20's draft uses the same forms (parked) |

### 3.37 ER-353: a never-run statement whose only trace in the game is its string literal (Sat 5 Dec 2026, about 20:07 Eastern, LuciDin in the ER-352 session; numbered by ER-352)

| Ruling | Item |
|---|---|
| **Accepted** (LuciDin: "Accept as a ruling") | `if (0) { ... "literal" ... }` where the game's `.rodata` holds, among the function's own literals, a string no code reads (func_001000C0: `"host0:%s"`, the PS2 dev-host path prefix, after its VOICEALL path): gcc emits the literal when the statement is expanded and deletes the never-run code, so the C reproduces data the original had (as 3.18 does for stores). The statement inside is a guess and is marked Unofficial. Not for code the game has, nor for steering registers or scheduling. Each use carries a comment naming this ruling. Used so far: func_001000C0 (ER-353, recipes 2.97: `func_001D8700(D_00340940, (s32)"host0:%s")`, the call Unofficial) |

### 3.38 ER-368: a local set to 0 once on one path, passed where the game passes copies of a zero register (Sun 6 Dec 2026, about 01:53 Eastern, LuciDin in the ER-368 session; numbered by ER-368, the dispatcher may renumber)

| Ruling | Item |
|---|---|
| **Accepted** (LuciDin: "Accept") | A local assigned 0 exactly once, on one path into a call's block only, and passed as the call's arguments, where the game passes them as `a0 = 0; a1 = a0; a2 = a0` (cse cannot see the constant across the join, regmove makes the copies, reload writes the 0 from the local's REG_EQUIV; recipes 2.100). On the other path the C reads the local unset; the compiled code passes 0 either way. Each use carries a comment naming this ruling and a `PORT NOTE` (the port passes 0). The name is Unofficial. Used so far: none placed; func_00101F20's draft (`fog`, ER-368, parked) |

### 3.39 ER-373: a zero local set to 0 again under a condition that leaves no trace, passed where the game passes copies of a zero register with no join (Sun 6 Dec 2026, 04:28 Eastern, LuciDin in the ER-373 session; numbered by ER-373, the dispatcher may renumber)

| Ruling | Item |
|---|---|
| **Accepted** (LuciDin: "Accept (new 3.39)") | Where the game passes `a0 = 0; a1 = a0; a2 = a0` and nothing branches before the call (ruling 3.38's once-set form then gives `movn`): `z = 0; if (<cond>) z = 0; g(z, z, z);`. jump1 makes the second set a conditional move, cse cannot fold it, combine folds it to `z = 0` after cse2 (the condition's load is then dead and deleted), and regmove makes the copies (recipes 2.101). The condition leaves nothing in the game, so it is a guess and marked Unofficial; so is the name. Each use carries a comment naming this ruling and a `PORT NOTE` (the port passes 0). Used so far: func_00103160 (ER-373, recipes 2.101: `if (D_0035B828 != 0)`); func_00116450's draft (parked) |

### 3.40 ER-380: an unused local holding a table row's address, in two named functions (Sun 6 Dec 2026, before 20:04 Eastern, LuciDin in the ER-380 session; numbered by ER-380, the dispatcher may renumber)

| Ruling | Item |
|---|---|
| **Accepted, narrowly** (LuciDin: "Accept, narrowly") | `T *row = &table[arg0];` at the top of the function, never used, where it leaves no instruction of its own and gives the game's base-first address sums (recipes 2.104); read as a leftover local. Only func_0016B5E8 and func_0016B6C8; any other function needs its own question. Each use carries a comment naming this ruling. Used: func_0016B5E8, func_0016B6C8 (ER-380) |

### 3.41 ER-350: func_00177858 declared as returning int (Mon 7 Dec 2026, before 09:00 Eastern, LuciDin in the ER-350 session; numbered by ER-350, the dispatcher may renumber)

| Ruling | Item |
|---|---|
| **Accepted** (LuciDin: "Accept") | `extern s32 func_00177858(s32, s32, u8 *);` in `text_00150878`, where the callee (the menu text draw) is still asm and its code leaves no real return value (so 3.35 does not cover it). All ten callers placed before still match; read as called undeclared, so implicit int (Unconfirmed). This callee only. Used: func_0016B6F0, func_001731F0, func_001734F8, func_00173738, func_00174AD0, func_00174DC0 (ER-350) need it; every other caller in the file sees it too. The one caller in `text_001BE7A0` since ER-403's cut sees it as `void` and matches **Replaced by 3.22's cast** (ER-409, 2.120): func_00177858 is C now and `void`, so this extern is gone; the cast stands at 11 calls in func_0016B6F0, func_0016DA60, func_001731F0, func_001734F8, func_00173738, func_00173A20 (two), func_001741C8, func_00174AD0, func_00174DC0, func_001750F0 |

### 3.42 ER-350: a dead re-read that leaves no instruction, in two named functions (Mon 7 Dec 2026, about 09:42 Eastern, LuciDin in the ER-350 session; numbered by ER-350)

| Ruling | Item |
|---|---|
| **Accepted, narrowly** (LuciDin: "Accept") | `sel = G16EBF8->x4;`, never used, at the end of the `if (x10 == 2)` block of func_0016EBF8 and func_0016FD70: it leaves no instruction, but the game's register copies need a block with an instruction of its own there (155 / 154 words without). What stood there is Unofficial. These two functions only. Each use carries a comment naming this ruling |

### 3.43 ER-350: a result never used, where the game makes the call or the division's zero check (Mon 7 Dec 2026, about 09:42 to 15:00 Eastern, LuciDin in the ER-350 session; numbered by ER-350)

| Ruling | Item |
|---|---|
| **Accepted** (three answers: for func_001AA0F8 and func_001B3E80; extended to func_00175DD8, func_00187640, func_00189A00, func_0019ACD8; then "Yes, and any like it") | `n = func_001E9C70() % 10;` with n never used (or set again before its use), where the game's code has the call and the division's zero check with the quotient gone; func_00175DD8's `k = arg5 % 0x3E8 * 3;` likewise. As 3.18 does for stores. Covers any later function where the game has this call and zero check with the result unused; not func_001B4C38 (a float result, ER-310). Each use carries a comment naming this ruling. Used: func_00175DD8, func_00187640, func_00189A00, func_0019ACD8, func_0019D808, func_001AA0F8, func_001B3E80 (ER-350) |

### 3.44 ER-350: volatile on two fields of func_001C8678's buffer record (Mon 7 Dec 2026, about 09:42 Eastern, LuciDin in the ER-350 session; numbered by ER-350)

| Ruling | Item |
|---|---|
| **Accepted, narrowly** (LuciDin: "Accept") | `volatile s32` on fields x8 and xC of `T1C8678` (a write index and a count; Unofficial) for func_001C8678: 16 words without. Read as shared with an interrupt handler (Unconfirmed). See 3.46 for func_001C87C0 |

### 3.45 ER-350: func_0017ADC0 ends with a bare return after a loop (Mon 7 Dec 2026, about 15:00 Eastern, LuciDin in the ER-350 session; numbered by ER-350)

| Ruling | Item |
|---|---|
| **Accepted** (LuciDin: "Accept") | 3.4 / 3.20 / 3.27 / 3.33's shape after a busy-wait loop: func_0017ADC0 is `s32` (its callers match only so) and ends with no value. Same conditions and `PORT NOTE` as those rulings |

### 3.46 ER-350: volatile on three more flag globals and one more use of 3.44's field (Mon 7 Dec 2026, about 15:00 Eastern, LuciDin in the ER-350 session; numbered by ER-350)

| Ruling | Item |
|---|---|
| **Accepted** (LuciDin: "Accept both") | `extern volatile s32` D_0035C3EC, D_0035C3F0 and D_0035C3F4 in `text_00150878` (beside 3.26's two flags; func_001C5F40 10 words without), every placed user still matching; and 3.44's xC for func_001C87C0, which the game loads twice. Used: func_001C5F40, func_001C6E30 (an ER-310 question), func_001C87C0 (ER-350) |

### 3.47 ER-391: `pref` as one line of marked inline asm (Mon 7 Dec 2026, 19:44 Eastern, LuciDin in the DISP-11 session)

| Ruling | Item |
|---|---|
| **Accepted** (LuciDin: "Yes, allow pref"; answers ER-307 (c), parked on 6 Dec) | Where the game's code has a `pref` instruction, it is written as a one-line inline `__asm__`, one per `pref`, only that instruction in it, marked `/* ruling 3.47 */`; everything else stays plain C. Each function that uses it is listed here. Not covered here: the plain `ld` / `sd` inside func_00104D48's VU0 block (now 3.54). Used so far (ER-391, recipes 2.108): func_00106230, func_00109FD8, func_0010A530, func_0010B188, func_0010C090, func_0010C6C8, func_0010E690, func_001152D8, func_00115408, func_0011CF80, func_0011D9E0, func_0011E488, func_0011F818, func_00121438, func_00121720, func_001220A0, func_00122580; func_00106A38, func_00104D48 (ER-403, 2.117) |

### 3.48 The SDK functions start before the game code is finished (Tue 8 Dec 2026, about 00:35 Eastern, LuciDin in the DISP-11 session)

| Ruling | Item |
|---|---|
| **Accepted** (LuciDin: "Yes, start SDK") | Replaces the order in 3.3's Scope row: the SDK libraries in `src/sdk` may be matched now, beside the game functions still in asm. The rest of 3.3 is unchanged (hand-written units as faithful `.s` files, inline asm only for VU0 macro / MMI) |

### 3.49 An SDK file may get its own stock compiler flags (Tue 8 Dec 2026, about 01:00 Eastern, LuciDin in the DISP-11 session)

| Ruling | Item |
|---|---|
| **Accepted** (LuciDin: "Yes, on clear evidence") | A file in `src/sdk` may be given its own stock compiler flags in the Makefile (as 3.21 / 3.23 / 3.34 did for three game files) without asking each time, when the evidence is clear and the whole ELF still builds byte-identical. Only the compiler's own flags, only SDK files. Each one is listed here and to LuciDin. Used so far: `src/sdk/newlib` (`-O2 -G0 -fno-builtin`) and `src/sdk/gcc` (`-O2 -G0`) (ER-394, 2.109; asked as 3.57); `libdma`, `libpad`, `libcdvd`, `libsdr`, `libmc` (`-G0`) and `libgraph` (`-fno-gcse`) (ER-395, 2.110); `libkernl` (`-G0`) (ER-398, 2.114); `libmpeg`, `libmpeg_001DB848`, `libmpeg_001DECF8`, `libipu` (`-G0`) (ER-396, 2.111); the second files of libsdr (`-G0`) and libgraph (`-fno-gcse`), as their first (ER-401, 2.115) |

### 3.50 to 3.53 ER-390: four rulings for `text_00150878` (asked together Mon 7 Dec 2026, after 20:45; answered before Tue 8 Dec 2026, 00:54 Eastern, LuciDin in the ER-390 session)

| Ruling | Item |
|---|---|
| **Accepted, these two** (**3.50**, ER-390's ruling 1; LuciDin: "Accept, these two") | The GIF busy-wait of 3.16 written `((*(volatile s32 *)0x1000A000 & 0x100) >> 8) \|\| ((*(volatile s32 *)0x10003020 & 0xC00) >> 10)`, in func_00167B20 and func_00169FC8 only. Read as a macro naming the register field by mask and shift (a guess, not checked against an SDK header); the shift leaves no instruction, and neither function matches without it. Any other function asks again. Each use carries a comment. Used: those two |
| **Accepted** (**3.51**, ER-390's ruling 2; LuciDin: "Accept") | func_001C2FC8 is `s32` and falls off the end after its `if` (3.33's kind, with no `else`), so that func_001C3118, which tests the value, matches. Its only caller calls it on the path that returns a value. Same conditions and `PORT NOTE` as 3.33 |
| **Accepted** (**3.52**, ER-390's ruling 3; LuciDin: "Accept") | 3.44's `volatile` xC in func_001C8B48 too, which waits in an empty loop for it to reach 0 |
| **Accepted** (**3.53**, ER-390's ruling 4; LuciDin: "Accept") | func_00158480 calls func_00101200 (another file's) with no declaration, so as returning int: 3.19's reading ("or not at all: an implicit int") without its `extern` line, which cannot stand there (the file declares it `void` further down and func_00158AD8 / func_0017D968 need that; gcc only warns). This function only |

### 3.54 to 3.56 ER-391: three rulings for `text_001000C0` (Tue 8 Dec 2026, about 01:00 Eastern, LuciDin in the ER-391 session; numbered by ER-391)

| Ruling | Item |
|---|---|
| **Accepted** (**3.54**; LuciDin: "Accept"; the question parked on 6 Dec for func_00104D48, ER-375) | A plain `ld` / `sd` pair that the game has inside a run of VU0 instructions may stand in that run's ruling 3.3 asm block, where plain C cannot give it (the game forms `addiu q + 8` and loads through it; gcc folds it into `ld 8(q)`). Marked. For func_00109FD8, func_0010A530, func_00106230 and func_00104D48. Used: all four (func_00104D48 by ER-403, 2.117). In the first three the block names `$2` and has no clobber list: with a `"$2"` clobber func_00109FD8 is 15 words off |
| **Accepted, this function** (**3.55**; LuciDin: "Accept") | func_00106A38's first packet loop: the asm block lists the address `D_0030EAC0 + (index << 4)` as an input it does not use. (Placed by ER-403, 2.117.) The game computes that address and never uses it; C would drop it. Marked |
| **Accepted, this callee** (**3.56**; LuciDin: "Accept") | `extern s32 func_00109738(char *, char *);` for func_0010E690, while func_00109738 is still asm and its code leaves no real return value: 3.41's kind (4 words off as `void`). When func_00109738 is placed as `void`, this extern goes and 3.22's cast takes its place | **Replaced by 3.22's cast** (ER-423, 2.123): func_00109738 is C now and `void`; the cast stands at func_0010E690's two calls |

### 3.57 to 3.59 ER-394: the C runtime from public source (Tue 8 Dec 2026, about 01:02 Eastern, LuciDin in the ER-394 session; numbered by ER-394, the dispatcher may renumber)

| Ruling | Item |
|---|---|
| **Accepted** (**3.57**; LuciDin: "Accept") | The libm, libgcc and libc objects (`src/sdk/newlib`, `src/sdk/gcc`) are built with their own settings: `-O2 -G0`, newlib also `-fno-builtin`, the edge LCM on, and **ee-as r3 (without 3.12's delay-slot patch) with `-G0`**. The flags fall under 3.49; the assembler does not, so it was asked. These three libraries only. Evidence: 2.109's table |
| **Accepted** (**3.58**; LuciDin: "Accept") | Forms that are the published newlib / libgcc source's own text may stay, with nothing of ours added: `goto` (`kf_rem_pio2.c`, `vfprintf.c`, `findfp.c`, `fvwrite.c`, `dtoa.c`, `mallocr.c`, `mprec.c`), the one-instruction inline asm `multu` (gcc's `longlong.h`, line 668, in `__muldi3`, `__divdi3`, `__moddi3`, `__udivdi3`, `__umoddi3`), unions, mode attributes, old-style definitions |
| **Accepted** (**3.59**; LuciDin: "Yes, cover them") | 3.3's hand-written rule covers the 8 libc routines whose newlib source is assembly (memcpy, memset, memmove, memchr, strcpy, strcmp, strlen, strncpy): `.S` files from the public source plus the game's nops, counted as matched and listed apart from C |
| **Accepted** (the source text; LuciDin: "Yes, with notices", about 00:37) | `src/sdk` may hold newlib's and libgcc's source text with the original copyright notices kept, in the public repository |

### 3.60 ER-215: the game's ee-gcc rebuilt the normal way (Tue 8 Dec 2026, 02:07 Eastern, LuciDin in the DISP-11 session)

| Ruling | Item |
|---|---|
| **Accepted** (LuciDin: "Yes, both", with 3.61; option 1 of three in `docs/toolchain.md` 4.5) | ee-gcc is rebuilt from the same patched source, configured as in a whole-tree build so that it knows its assembler: loops are aligned with `.p2align`, which adds no hazard `nop`s. No source patch; option 2 (a fifth ee-as patch) is not adopted. **Landed** by ER-401 (Tue 8 Dec 2026): `ee-gcc-2.9-991111-r2`, regress PASS |

### 3.61 ER-399: a second, patched compiler and assembler for nine of Sony's libraries (Tue 8 Dec 2026, 02:07 Eastern, LuciDin in the DISP-11 session)

| Ruling | Item |
|---|---|
| **Accepted** (LuciDin: "Yes, both", with 3.60; `docs/toolchain.md` 4.6) | libgraph, libkernl, libdma, libpad, libcdvd, libmpeg, libipu, libsdr and libmc are built with the second pair of 4.6: ee-gcc without two r5900 special cases, and an ee-as that pads short loops. A documented reconstruction of another toolchain, as 3.5 and 3.7 were; the game keeps its own tools. These nine libraries only: newlib's six hand-written routines (3.59) were not put to him and stay as they are. **Landed** by ER-401 (Tue 8 Dec 2026): the Makefile's `SDK_LIBS`, regress PASS |

### 3.62 to 3.66 Five rulings after the SDK wave (Tue 8 Dec 2026, 02:38 Eastern, LuciDin in the DISP-11 session: "Yes, all five")

| Ruling | Item |
|---|---|
| **Accepted** (**3.62**) | **One-line inline asm in Sony's libraries for CPU instructions C cannot express**, as 3.47 for `pref`: `di`, `ei`, `sync`, `sync.p`, `mfc0`, `cache`, one instruction per statement, marked `/* ruling 3.62 */`, everything else plain C; and one three-line syscall block, in func_001D3D30 only. `src/sdk` only. The questions: recipes 2.114 (1), 2.110 (3), 2.111 (4). Used so far (ER-402, 2.116; macros in `include/sdk_asm.h`): libkernl func_001D0798, func_001D0950, func_001D09B8, func_001D0A20, func_001D0A88, func_001D0AF0, func_001D0B60, func_001D0BC8, func_001D0BE8, func_001D0C08, func_001D0C28, func_001D0C48, func_001D0C68, func_001D1BC0, func_001D1D78, func_001D25A0, func_001D2618, func_001D26A8, func_001D2728, func_001D27B0, func_001D2800, func_001D2A20, func_001D4028, and func_001D3D30 (the syscall block, once for each of its three syscalls); libkernl_tail func_001F00E8, func_001F0190, func_001F0220, func_001F02C8; libgraph func_001CE280, func_001CE608, func_001CEF98, func_001CF180, func_001CFC28 |
| **Accepted** (**3.63**) | **`volatile` on library variables that appear to be shared with interrupt handlers or callbacks, plus two tables**: libcdvd's D_003513E0, D_003513E4, D_003513E8, D_003513EC, D_003513F0, D_00351420 and D_00351424 (2.110 question 2); fields x0, x4, x8, xC of the record at D_01B73FD0 and x4 of the ring at D_01B73EC0, and func_001D0608's flag that the interrupt sets (2.114 question 2); the counter D_00351F00 and the tables D_00351F20 and D_00351F70 (2.111 questions 1 and 2). Not settled by it: func_001D4510's packet copy and its pointer, unless a handler is shown to share them. Every placed user must still match. Used so far (ER-402, 2.116; every user matches): the seven libcdvd variables (libcdvd's 23 and its functions placed before); x0, x4, x8, xC and the ring's x4 (func_001D0D30, func_001D1000, func_001D10D8; also func_001D0C88, func_001D0CB0, func_001D0CF0); D_00351F00.x0 (func_001E1E28); D_00351F20, D_00351F70 (func_001E2578). Not used: func_001D0608's flag |
| **Accepted** (**3.64**) | **VU0 asm grouped outside the 2.74 / 2.77 convention, in six named functions**: func_00106A38, func_00104D48, func_001D53C0, func_001D5640, func_001D5680, func_001D54A0 (2.112 question 5, with each one's form). These six only; any other asks again. Used so far: func_001D53C0, func_001D54A0, func_001D5640, func_001D5680 (ER-402, 2.116); func_00104D48, func_00106A38 (ER-403, 2.117): all six |
| **Accepted** (**3.65**) | **A plain instruction that the game has inside a VU0 / MMI run may stand in that run's 3.3 block** (as 3.54 did for four functions): `lq` / `sq` in func_001D7408, func_001D7450, func_001D7588; `mfc1` in func_001D74C0, func_001D74E0, func_001D7500, func_001D7570, func_001D7918, func_001D7E70, func_001D7EA0; `sync.p` and `ori` in func_001D7FF0, and in func_001CE280 with 3.62 (2.112 questions 1, 2, 4). Not covered: func_001D73D0's `.word` (question 3: the request did not describe it) and ER-243's plain copies, which have no VU0 run. Used so far: all twelve (ER-402, 2.116); func_001CE280 has only its `ori` in the block |
| **Accepted** (**3.66**) | **ER-349's three file cuts** (`docs/game_seams.md` 10.5): 0x00132200 instead of S1, 0x001BA038, 0x001BE7A0. This settles ER-238 (no cut at S3) and withdraws S1. func_001BE700's fall off the end after a `switch` is its own question. **Landed** by ER-403 (Tue 8 Dec 2026, 2.117), regress PASS. What older rulings place in `text_001343E8` is in `text_00132200` now, and from `text_00150878` the functions at 0x001BA038 and up are in `text_001BA038` and `text_001BE7A0` (so are 3.26's, 3.44's and 3.46's volatile declarations: `text_001BE7A0`) |

### 3.67 to 3.78 Twelve rulings for the last functions (Tue 8 Dec 2026, 10:08 Eastern, LuciDin in the DISP-12 session: "Yes to 1-12")

The questions are `docs/last_functions.md` section 1, by its numbers; a yes covers the functions and the forms named there and no others. Each use carries a comment naming its ruling. Questions 13 to 16 were not put as a yes: they stay parked.

| Ruling | Item |
|---|---|
| **Accepted** (**3.67**, question 1) | **A decimal passed as a `double` to a function that takes an `f32`**, as the game's callers do (they call `fptodp`): func_001BE0B0 defined with `f32` while its callers keep `extern void func_001BE0B0(void *, double);`; func_00127198 calls func_0012DDA0 with nothing declared above it; func_001198E8 calls func_00123BA8 with nothing declared above it, and func_0010B188 through `((void (*)())func_0010B188)(...)`. Each with a PORT NOTE. Replaces the 'Not now' of 4 Dec for these three functions. func_0012B240 was not in the request. Used so far: func_001BE0B0, func_00127198 (ER-407, 2.119). func_001198E8's call forms stay allowed, not used yet: it is parked for another reason (2.119). The reason given above is wrong for func_00127198: it has no `fptodp`. Its 1.0 is a constant double, passed in `$9`, and func_0012DDA0 reads `$f12`, so as shipped it does not get the 1.0 |
| **Accepted** (**3.68**, question 3) | **`goto` in two more functions**: func_00124370 (three paths to a shared ending: `goto A`, `goto B`, `goto tail`, `goto end`) and func_001D15B0 (`goto again;` from three cases, back to the top of the same `switch`). Used so far: both (ER-407, 2.119) |
| **Accepted** (**3.69**, question 5) | **An empty loop the game has**: func_001C92D0's `for (i = 0; i < 4; i++) { for (j = 0; j < 4; j++) { } }` at its start. Used so far: func_001C92D0 (ER-407, 2.119) |
| **Accepted** (**3.70**, question 2) | **gcc's own `<stdarg.h>`**, read from the compiler's source folder: func_001D1B08, func_001D1B50, func_001E28D0 (which also has 3.13's unused array and 3.30's unset variable), func_001CA6B0. Settles ER-199 / ER-245 for these. func_001CB808 was not in the request. Used so far: all four (ER-407, 2.119) |
| **Accepted** (**3.71**, question 9) | **A pointer set again to the value it already holds**: `s = (char *)0x70000000;` in func_00108B40's loop. LuciDin was told that the line has no effect and is there only to steer the compiler. This function only. Used so far: func_00108B40 (ER-407, 2.119) |
| **Accepted** (**3.72**, question 11) | **A loop with its work in its condition**: func_001DA6C0's `while (r = call(), size = ..., cur += size, ..., cur != n) { if (...) break; }`. **Not needed, not used:** func_001DA6C0 matches as an ordinary `do` / `while` loop (ER-407, 2.119) |
| **Accepted** (**3.73**, question 12) | **3.29's `static inline` helper in func_001E0478** (the wait test; an Unofficial name). Not the other form, a mask that does nothing. Used so far: `inline_001E0478` (ER-407, 2.119) |
| **Accepted** (**3.74**, question 6) | **A result the game works out and drops**: func_001B4C38's `f = func_001E3EC8(...) + 1.0;` with `f` never used (3.43's kind, with a decimal). Used so far: func_001B4C38 (ER-407, 2.119) |
| **Accepted** (**3.75**, question 8) | **Unused stack space in func_00140698**: `f32 m[4][4]; f32 v[2][4];` where `m` is never used and only the first two numbers of `v` are (3.13's kind). Used so far: func_00140698 (ER-407, 2.119) |
| **Accepted** (**3.76**, question 4) | **A function that should return a value and sometimes does not**, two more: func_001BE700 (falls off the end after a `switch`, 3.27's kind); func_0015BA28 (returns a decimal, with one bare `return;`, 3.20's kind), for which func_00162E28, already placed, becomes a function that returns a decimal and falls off the end. Each with a PORT NOTE. Used so far: func_001BE700, func_0015BA28, func_00162E28 (ER-407, 2.119) |
| **Accepted** (**3.77**, question 10) | **A test with the same answer both ways**: func_00166A60's ending `if (arg0 == 0x7F) { return 6; } arg0 = 6; return arg0;` (the game loads the 0x7F). This function only. Used so far: func_00166A60 (ER-407, 2.119) |
| **Accepted** (**3.78**, question 7) | **Single assembly instructions that no C gives**: func_001C9B18, func_001C9B28, func_001D75B8, func_001D75C8 as one block of `lq` / `sq` through `$6` (to `$9` in func_001D75C8) and nothing else (settles ER-243, 'not now' on 1 Dec); func_001D73D0 as 3.3's VU0 code with one instruction written `.word 0x4A2503BD`, which our assembler cannot spell. Used so far: all five (ER-407, 2.119) |

### 3.79 and 3.80 ER-409: two rulings (Tue 8 Dec 2026, 14:45 Eastern, LuciDin in the DISP-12 session: "Yes, both")

| Ruling | Item |
|---|---|
| **Accepted** (**3.79**) | **The same constant in two locals**, in func_00177858 and its twin func_00178028 only: `colsDiv = 0x2A; colsMul = 0x2A;` (the glyph columns), one used for the division and remainder, the other for the multiplication. Both are used; LuciDin was told that having two is only to steer the compiler (about 5 words off with a plain 0x2A, more with one local). Used so far: both (ER-409, 2.120) |
| **Accepted** (**3.80**) | **Nine empty loops the game has**, in func_001C8EE0 only (3.69's kind): six times `s32 n = *(u16 *)(q + 4); for (j = 0; j < n; j++) { }`, once `for (i = 0; i < D_001F65E8[33]; i++) { }`, twice `for (i = 0; i < 8; i++) { }`. Without them the function is 0x1A8 bytes instead of 0x3EC. Used so far: func_001C8EE0 (ER-409, 2.120) |

### 3.81 and 3.82 ER-409: two rulings for func_0017A300 (Tue 8 Dec 2026, 18:59 Eastern, LuciDin in the DISP-12 session: "Yes, allow both")

| Ruling | Item |
|---|---|
| **Accepted** (**3.81**) | **func_0017A300 returns 0 on its early exit and no value at its end** (3.33's kind), as the game sets the return register on the early path only; its only caller ignores the value. 318 words off as `void`, 110 with a `return` at the end. With a PORT NOTE. Used so far: func_0017A300 (ER-409, 2.120) |
| **Accepted** (**3.82**) | **A test held in a local**, in func_0017A300 only: `sel = D_003496C0[1] == i; if (sel == 1)`. LuciDin was told that it is a real test, and that writing it so is only to steer the compiler (340 words off with the plain `if`). Used so far: func_0017A300 (ER-409, 2.120) |

### 3.83 ER-411: the libraries' compiler gets back gcc's cprop bug of spring 1999, part A (Tue 8 Dec 2026, 23:05 Eastern, LuciDin in the DISP-13 session: "Yes, part A")

| Ruling | Item |
|---|---|
| **Accepted** (**3.83**; recipes 2.121, `docs/toolchain.md` 4.6) | **Part A only.** The second compiler of 3.61 (Sony's nine libraries only, never the game) gets one line of `gcse.c` back as gcc had it between 10 March and 30 April 1999: in `compute_local_properties`, `transp` always starts as all ones (`sbitmap_vector_ones`), so for constant and copy propagation a block passes on only what it sets itself. A documented reconstruction of Sony's compiler, as 3.5, 3.7 and 3.61 were. It frees func_001D05D0, func_001D3060, func_001D4350, func_001DD290, func_001E0978, func_001E1170, func_001E1D78 (4,176 bytes); libgraph's `-fno-gcse` (3.49) comes out; libpad's func_001D6DA8 and func_001D6E40 take their pointer at the declaration. **Not covered:** part B (the libcall change for func_001D1410: not asked for), and func_001D0608's second `volatile` local (question 16's kind). Replaces `docs/last_functions.md` question 15. Used so far (ER-412, 2.122; `ee-gcc-2.9-991111-sdk3`): func_001D05D0, func_001D3060, func_001D4350, func_001DD290, func_001E0978, func_001E1170, func_001E1D78; libgraph without `-fno-gcse`; func_001D6DA8 and func_001D6E40 in their other form. **Landed** by ER-412, regress PASS |

### 3.84 to 3.90 ER-423: seven rulings for the Fable batch (Sat 12 Dec 2026, about 15:44 Eastern, LuciDin in the ER-423 session: "Yes" to each of four questions; 3.88 to 3.90 later the same day, times in their rows; numbered by ER-423, the dispatcher may renumber)

Each use carries a comment naming its ruling. A yes covers the functions and the form named and no others.

| Ruling | Item |
|---|---|
| **Accepted** (**3.84**; "Yes, place it") | **func_00114450 ends with no `return` when its search loop finds nothing** (3.33's kind: the last statement is an `if` / `else` whose `else` returns arg1). 10 words off otherwise. With a PORT NOTE: on that path the caller gets the last `i < count` test's result (0), or arg1 with a count of 0. Used: func_00114450 (ER-423, 2.123) |
| **Accepted** (**3.85**; "Yes, these two") | **3.44's `volatile` x8 / xC of `T1C8678` in func_001C8600 and func_001C8758** (as 3.46 and 3.52 allowed for func_001C87C0 and func_001C8B48). 2 words off each otherwise. LuciDin was told the marking adds no instruction and keeps the two accesses in source order. The typedef moved up above func_001C8600. Used: both (ER-423, 2.123) |
| **Accepted** (**3.86**; "Yes, place it") | **func_0012B240 calls func_001131C0 twice through `((void (*)())func_001131C0)(...)`**, which hides its `f32` last parameter, so the decimal is passed as a `double` as the game does (3.67's kind and spelling). 184 words off otherwise. With a PORT NOTE. Used: func_0012B240 (ER-423, 2.123) |
| **Accepted** (**3.87**; "Yes, these two") | **An unused fetch at the end of the packet loop of func_00109738 and func_00109B88**: `pk = D_0035B920[D_0035B898];` right after the buffer flip (3.42's kind). LuciDin was told that the line has no effect and is there only for the compiler; func_00104D48 and func_00106230 have the same flush / flip / fetch sequence with the fetch used. 271 words off without. Used: both (ER-423, 2.123) |
| **Accepted** (**3.88**; "Yes, place it", Sat 12 Dec 2026, between 16:12 and 16:49 Eastern, in the ER-423 session) | **Two tests in func_00116450 whose arms make the same call** (3.77's kind): `if (r->x38 & 0x40) { func_00115670(o, o->xEC, 0x280000); } else { func_00115670(o, o->xEC, 0x280000); }`, twice in section 4. The game keeps the test's load and mask there with no branch; sections 1 to 3 have the same test with different values. 1,002 words off as one call. Used: func_00116450 (ER-423, 2.123) |
| **Accepted** (**3.89**; "Yes, allow it", Sat 12 Dec 2026, between 16:50 and 17:23 Eastern, in the ER-423 session) | **3.39's form in func_00101F20** at its `title:` label, in place of 3.38's: `fog = 0; if (D_0035B828 != 0) fog = 0;`. The condition leaves no instruction and is a guess (Unofficial), as in func_00103160, which calls the same function so. 31 words off with 3.38's form. PORT NOTE: the port passes 0. Used: func_00101F20 (ER-423, 2.123) |
| **Accepted** (**3.90**; "Yes, allow it", the same answer round) | **A loop index held in a local of its own, in func_00101F20 only** (3.82's kind): `s32 strip = i;` at the top of the title strip loop, used in `(strip << 18)` and both `strip * 32`. LuciDin was told that it leaves no instruction and is there only for the compiler (the loop is one insn longer, so loop.c leaves a constant inside it). 794 words off without. Used: func_00101F20 (ER-423, 2.123) |

No other ruling yet on matching tricks in C (`asm()`, `volatile` keep-alives, other dead code; 3.13 covers only frame-sizing locals, 3.14 only the sibcall blocker, 3.18 only stores the game makes, 3.26 only the two named flags): park such functions with a
one-line cause and ask.
