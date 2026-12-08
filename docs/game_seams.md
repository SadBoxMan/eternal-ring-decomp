# Game-internal file seams (ER-017)

Written Wed 18 Nov 2026 by ER-017 (Opus 5.5, high). Read-only research: no build, yaml or source change. Every number
is produced by `tools/seams.py`; per-function and per-boundary tables go to `build/seams/` (gitignored, derived
from game code). Section 7 lists what is Unconfirmed. **No seam here is Confirmed**: "Strong" means several kinds of
evidence agree and the result survives changed parameters, not that a split has been built on it.
**ER-022 (section 8) cut `.text` at 7 Strong seams** (S1, S9, S12, S15, S16, S17, S20) after checking their data
cuts; they stay Strong (a byte-identical build is no evidence for a seam).
**ER-023 (section 9, Sat 21 Nov 2026) replaced the reference tracker and remeasured; section 9 is current where it
differs from sections 1-8.** On the 17 census SDK seams the scan now finds 15 (ER-017's settings: 13); its old
tracker's references were 41% wrong against spimdisasm's (new: 97% agree). Game: **44 Strong, 17 Medium, 27 Weak**
windows; S21 keeps Strong (the binding was a misread), S22 is decided by `.bss` at `0x001CA8D8` (not COMMON); ranked
cut list in 9.7.
**ER-349 (section 10, Tue 8 Dec 2026) proves several boundaries from duplicated constants and alignment, rules out S3
and finds S1 very likely wrong; section 10 is current where it differs from sections 1-9.** ER-403 made its three cuts (10.5)
the same day.

## 1. Summary

- The game region (`0x001000C0`-`0x001CE130`, 2,830 functions incl. game-vu0 and game-unk) has **22 Strong, 10
  Medium and 24 Weak candidate seam windows** (section 4). A window is the range in which the first function of a
  new file lies; 8 Strong windows are a single function (the seam is fixed there by this evidence).
- The Strong windows cluster in **`0x001339F8`-`0x00150878`** (619 functions): 28 Strong or Medium windows cut it
  into 27 candidate files, most of 6-30 functions (range 2-195), using almost no strings (what this code does is
  Unconfirmed). Two more stand alone: `0x001C8EE0` (end of
  the memory-card save / load code) and `0x001CA8B0` (inside game-unk).
- Large stretches show **no seam at all**: `0x001000C0`-`0x0012B0D0` (main, boot and the first memory-card and
  voice-file code), `0x00151000`-`0x00187BD8` except one weak window, and `0x0019BA90`-`0x001B7230` apart from one
  Medium window. Either they are large files, or global data used by neighbouring files ties them together in this
  method (section 6).
- Two ideas from `docs/census.md` 4.3 are **ruled out** by test compiles with the project toolchain (section 3):
  `.text` objects are only 8-byte aligned, and `.rodata` padding to 16 bytes comes from jump tables inside one file,
  so neither marks an object start by itself.
- No source file names, `__FILE__` strings or asserts are left in the image (0 hits).
- The known census seams `0x001C9B18` (game-vu0) and `0x001CA0F0` (game-unk) fall inside a window the scan finds
  open (`0x001C9B18`-`0x001CA408`): the method does not contradict them.

## 2. Method

`tools/seams.py` (about 1 s):

```
$env:PATH = "C:\msys64\usr\bin;" + $env:PATH
make build/SLUS_200.15.syms.elf          # function symbols and splat's data labels (or reuse build/seams/symbols.json)
.venv\Scripts\python.exe tools/seams.py --md
.venv\Scripts\python.exe tools/seams.py --span 60 --k 20 --out build/seams/var_60_20     # one sensitivity run
```

Code and data bytes come from the original ELF (`disc/extract/SLUS_200.15`), symbols from the syms ELF. Data
references come from `tools/census.py`'s linear address tracker (`lui` / `addiu` / `ori` pairs, copies, `$gp`):
each reference is mapped to the splat data label that contains it.

**Inputs of the run behind this doc.** `asm/` was not read at all (ER-013's clean splits rewrite it). Bytes: the
original ELF, which no build changes. Symbols: `build/SLUS_200.15.syms.elf` as built at 00:42 Eastern on Wed 18 Nov
2026 by ER-013's last build (around commit `10593b2`, ER-013 closed), 3,609 units (the census total) and 5,585 data
labels. The list is cached in `build/seams/symbols.json`, which the tool falls back on when the syms ELF is missing.
Function symbols are named by address, so a later split changes their names only if a function moves.

| Evidence | What it uses | Kind |
|---|---|---|
| **O: source-order scan** (main) | For every boundary between two functions, the data labels (`.rodata`, `.sdata`, `.data`; `.sbss` / `.bss` as a second check) used by the K functions on each side. Labels used by functions further apart than `LOCAL_SPAN` are left out (widely shared globals, tracker misreads). **Binding**: a label used on both sides. **Inversion**: a label used only on the left lying above one used only on the right. **Static calls**: a call across the boundary to a function whose callers all lie within `LOCAL_SPAN`. A boundary is *open* when binding, inversions and static calls are all 0 in the primary sections | positive and negative |
| **C: shared strings** | GCC keeps one copy of an identical string per file (section 3), so a string used by several functions ties them into one file; the union of those intervals gives minimum file extents | negative (no cut inside) |
| **R: `.rodata` padding** | A label at a 16-byte boundary after 8+ zero bytes. Mapped to a text window through the functions using the labels on each side (median user per label; longest non-decreasing run in address order to drop misreads) | weak positive (section 3) |
| text padding, names | `nop` runs before functions; file-name-like strings | ruled out / none found |

Why O works (section 3): the compiler emits initialized variables and string literals **in source order**, each
function's strings just before it, so a file's data is a run in source order and files follow in link order. Inside
one file, a later function that uses a variable defined near the top (above an earlier function's strings) gives an
inversion, and file-static data shared by two functions gives a binding. Across a real seam neither can happen,
except through a global used by both files or a misread. Uninitialized globals become `COMMON` and land at the end
of `.bss` / `.sbss` in an order not tied to their file, which is why those two sections only serve as a second
check.

**Windows and grades.** Consecutive open boundaries form a window (the new file starts at one of its functions).
The tool grades a window Strong when it is at most 3 functions wide, has at least 3 one-sided labels on each side
and `.sbss` / `.bss` also show no binding or inversion; Medium when it is at most 8 wide with that much evidence;
Weak otherwise. The doc's final grade (section 4) then adds **stability**: the scan rerun with five other settings
(`LOCAL_SPAN` / K = 60 / 20, 240 / 40, 120 / 80, 40 / 40, 120 / 20; default 120 / 40). Final Strong = tool Strong
and open in at least 4 of the 5 variants; tool Strong with 3 of 5 drops to Medium; tool Medium stays Medium when
stable 4+ of 5 and its second check is clean, else Weak.

## 3. Toolchain facts checked for this card (test compiles, Confirmed)

Scratch C files (no game code) compiled with ee-gcc 2.9-ee-991111 `-O2 -G8` and assembled with ee-as 2.9
(`-G8 -O2 -mabi=eabi`), the project's own flags (`Makefile`):

| Fact | Consequence |
|---|---|
| Object `.text` alignment is 8 (`.align 3` per function); `.rodata` / `.sdata` / `.bss` get only the largest alignment of their items (16 / 8 / 8 in the test), `.data` 1 when empty | no forced 16-byte padding at object starts; measured over the game: before every function the padding is 0 or 1 word, never more (one 5-word gap, at the libkernl stubs) |
| Strings of 8 bytes or less (with the NUL) go to **`.sdata`**, longer ones to `.rodata`, each `.align 3` | `.sdata` holds short strings mixed with small variables |
| An identical string used twice in one file is emitted once (`$LC0` reused) | evidence C |
| Jump tables go to `.rodata` with **`.align 4`** | 16-byte padding inside a file before each jump table: 34 of the 42 game padding points have a jump table right after them |
| Initialized globals and statics are emitted where they are defined, interleaved with each function's strings (strings just before their function) | evidence O |
| Uninitialized globals: `.comm` (linker COMMON); uninitialized statics: the object's own `.sbss` / `.bss`, after its code | `.bss` / `.sbss` are partly out of file order |

## 4. Candidate seams (first function of the new file lies in the window)

Labels left / right = one-sided data labels within K functions on each side (more = more evidence). Stab. = open in
how many of the 5 variant settings. R = a `.rodata` padding point maps into the same window (its kind: RJ = a jump
table follows, so the padding alone is explained inside one file; R3 = the item before is not a string).

### 4.1 Strong (22)

Cut by ER-022 (section 8): S1, S9, S12, S15, S16, S17, S20. Not cut: the 13 multi-function windows (data does not
decide the start), S21 (a `.data` binding seen in the whole-file view), S22 (only `.bss` decides). ER-023 (9.5):
S21's binding was a tracker misread (stays Strong, cut-ready); S22 starts at `0x001CA8D8` (`.bss` is not COMMON).

| # | Window | Funcs | Labels L / R | Stab. | Also |
|---|---|---|---|---|---|
| S1 | 0x001343E8 (fixed) | 1 | 23 / 8 | 4/5 | |
| S2 | 0x00134480-0x00134488 | 2 | 23 / 11 | 4/5 | |
| S3 | 0x00134BB0-0x00134DB0 | 2 | 10 / 15 | 4/5 | |
| S4 | 0x001359C0-0x00135A50 | 2 | 3 / 15 | 4/5 | |
| S5 | 0x00140AC0-0x00140C18 | 3 | 27 / 39 | 4/5 | |
| S6 | 0x001416A8-0x001416B8 | 3 | 32 / 33 | 4/5 | |
| S7 | 0x00142920-0x00142A68 | 3 | 34 / 19 | 5/5 | |
| S8 | 0x00144218-0x00144308 | 2 | 13 / 29 | 5/5 | |
| S9 | 0x00145120 (fixed) | 1 | 14 / 44 | 5/5 | |
| S10 | 0x001464A8-0x00146598 | 3 | 33 / 38 | 5/5 | R RJ 0x003549B0 |
| S11 | 0x00147018-0x00147100 | 2 | 44 / 36 | 4/5 | R RJ 0x003549D0 |
| S12 | 0x0014A968 (fixed) | 1 | 19 / 14 | 5/5 | R RJ 0x00354A50 (wide) |
| S13 | 0x0014B2C0-0x0014B3A0 | 3 | 16 / 16 | 5/5 | R RJ 0x00354A50 (wide) |
| S14 | 0x0014BF40-0x0014BF48 | 2 | 14 / 19 | 5/5 | R RJ 0x00354A50 (wide) |
| S15 | 0x0014C840 (fixed) | 1 | 19 / 28 | 5/5 | R RJ 0x00354A50 (wide) |
| S16 | 0x0014D930 (fixed) | 1 | 23 / 29 | 5/5 | R RJ 0x00354A50 (wide) |
| S17 | 0x0014E2E8 (fixed) | 1 | 26 / 23 | 5/5 | R RJ 0x00354A50 (wide) |
| S18 | 0x0014F680-0x0014F690 | 2 | 20 / 16 | 5/5 | R R3 0x00354A90 (wide) |
| S19 | 0x0014FF38-0x0014FF78 | 3 | 23 / 23 | 5/5 | R R3 0x00354A90 (wide) |
| S20 | 0x00150878 (fixed) | 1 | 14 / 52 | 5/5 | R R3 0x00354A90 (wide) |
| S21 | 0x001C8EE0 (fixed) | 1 | 9 / 53 | 5/5 | R RJ 0x00356AD0; last game file before game-vu0 starts at 0x001C9B18 |
| S22 | 0x001CA8B0-0x001CA8D8 | 2 | 53 / 70 | 5/5 | inside game-unk (census region 0x001CA0F0-0x001CE130) |

### 4.2 Medium (10)

| # | Window | Funcs | Labels L / R | Stab. | Note |
|---|---|---|---|---|---|
| M1 | 0x001339F8-0x00134088 | 6 | 26 / 3 | 4/5 | |
| M2 | 0x00134690-0x00134958 | 7 | 13 / 13 | 4/5 | |
| M3 | 0x0013F4C0-0x0013F580 | 2 | 21 / 45 | 3/5 | tool Strong, less stable |
| M4 | 0x00143358-0x00143968 | 8 | 33 / 15 | 5/5 | |
| M5 | 0x00144E68-0x00144F90 | 4 | 14 / 44 | 5/5 | |
| M6 | 0x00146EF0-0x00146FC0 | 4 | 44 / 28 | 4/5 | R RJ 0x003549D0 |
| M7 | 0x0014FC68-0x0014FE10 | 5 | 23 / 22 | 5/5 | R R3 0x00354A90 (wide) |
| M8 | 0x001501D8-0x00150350 | 7 | 21 / 35 | 5/5 | R R3 0x00354A90 (wide) |
| M9 | 0x0019B9B0-0x0019BA90 | 3 | 25 / 9 | 3/5 | tool Strong, less stable |
| M10 | 0x001AEC58-0x001AED88 | 3 | 12 / 19 | 3/5 | tool Strong, less stable |

### 4.3 Weak (24)

Open but thin (fewer than 3 one-sided labels on a side) or wide (the seam, if any, could be anywhere inside):

`0x0012B0D0-0x0012B1F0`, `0x0012B540-0x0012B6B0`, `0x0012BCE0`, `0x0012F1D8`, `0x0012F740-0x0012FD70` (24 funcs),
`0x00130180-0x001316A8` (54; R R3 0x00354570 and RJ 0x003546A0 map here), `0x00148360-0x00148F40` (15; RJ x2),
`0x001498D8-0x0014A238` (13), `0x00158C70-0x0015B250` (47), `0x00187BD8-0x00189200` (13), `0x001898F0-0x0018A4D8`
(11), `0x0018AAB8-0x001902C8` (57), `0x00190688-0x00191440` (6; tool Medium, stable 5/5, but one `.bss` label
binds, so downgraded), `0x001B7230-0x001B7358`, `0x001B75E0-0x001B7B90` (20), `0x001B8258-0x001B8608`,
`0x001B8630-0x001B9918` (39), `0x001B99B0`, `0x001C1580-0x001C1630`, `0x001C17D0`, `0x001C1880-0x001C1928`,
`0x001C9B18-0x001CA408` (32: contains the census seams 0x001C9B18 and 0x001CA0F0; the VU0 helpers use no data, so
the scan has nothing to say there), `0x001CB218-0x001CB750` (16; `.bss` disagrees), `0x001CBBC0-0x001CBE90` (tool
Medium; `.bss` shows 7 bindings and 20 inversions, so downgraded).

### 4.4 `.rodata` padding points (evidence R)

54 labels sit at a 16-byte boundary after 8+ zero bytes; 42 of them map into the game. By kind: 34 RJ (a jump table
follows: explained inside one file), 4 R3, 2 R2, 2 R1 (string, padding, string: the only kind 8-byte alignment
cannot explain). Both R1 points (`0x00354F50`, `0x00355060`) are referenced on both sides by the same function, so
even string-to-string 16-byte padding happens inside one file (cause not found; perhaps a 16-aligned array between
the strings: Unconfirmed). R therefore only adds weight where O already finds a window (column "Also"); on its own
it grades nothing above Weak. Table: `build/seams/seams.csv`, every label: `build/seams/rodata.csv`.

### 4.5 Minimum file extents (evidence C: do not cut inside)

60 strings are used by more than one game function; 51 of them by functions within 120 of each other. They form 10
clusters, each of which must lie inside one file (if the references are not misreads):

| Cluster (first to last function) | Funcs | Shared strings |
|---|---|---|
| 0x00103518-0x0010B188 | 51 | 1 |
| 0x0013DCF0-0x0013EBA8 | 15 | 1 |
| 0x00147F78-0x00148210 | 2 | 1 |
| 0x001541C0-0x00156178 | 36 | 1 |
| 0x00157C58-0x00157E40 | 3 | 1 |
| 0x00163840-0x001746C0 | 134 | 34 |
| 0x00191AF8-0x001969F8 | 72 | 1 |
| 0x0019EBC0-0x001A9948 | 97 | 1 (the two ends are a strict clone pair, census 5) |
| 0x001ABC48-0x001AE078 | 19 | 1 |
| 0x001C2448-0x001C7418 | 97 | 9 |

No window of any grade falls inside a cluster. This is a consistency check, not independent evidence: the shared
strings also count as binding in the scan O.

## 5. Candidate files (Unofficial labels; readings Unconfirmed)

From the windows above (the start of each file is the window's first candidate; where a window is wide the file
boundary is open). Subsystem readings come from the themes of the strings each stretch uses (paraphrased; no game
text copied) and are **Unconfirmed**.

| File (Unofficial) | From | To (next window) | Funcs | Reading (Unconfirmed) |
|---|---|---|---|---|
| g_boot | 0x001000C0 | 0x0012B0D0 (Weak) | 339 | main, boot, early memory-card messages, voice-file loading; no seam found inside, likely several files |
| g_12b | 0x0012B0D0 | 0x001339F8 (M1) | 225 | several Weak windows; no strings |
| g_134a .. g_150 | 0x001339F8 | 0x00150878 (S20) | 619 in 27 files | one file per window S1-S20 / M1-M8; almost no strings (one stretch with ring-making messages near 0x001359C0-0x0013F4C0); small data-driven units |
| g_151 | 0x00150878 | 0x00158C70 (Weak) | 163 | few strings (element / rate labels) |
| g_ui | 0x00158C70 | 0x00187BD8 (Weak) | 488 | menu / status / equipment screens (character, attributes, equipment strings); cluster 0x00163840-0x001746C0 (134 funcs, 34 shared strings) is one large file |
| g_187 | 0x00187BD8 | 0x00190688 (Weak) | 86 | no strings |
| g_190 | 0x00190688 | 0x0019B9B0 (M9) | 141 | contains cluster 0x00191AF8-0x001969F8 |
| g_19b | 0x0019B9B0 | 0x001AEC58 (M10) | 180 | contains cluster 0x0019EBC0-0x001A9948 (clone pair) |
| g_1ae | 0x001AEC58 | 0x001B7230 (Weak) | 82 | a level-up message |
| g_1b7 | 0x001B7230 | 0x001C1580 (Weak) | 231 | several Weak windows |
| g_save | 0x001C1580 | 0x001C8EE0 (S21) | 168 | memory-card save / load (load / save failure and card-check messages, icon file path); cluster 0x001C2448-0x001C7418 |
| g_1c8 | 0x001C8EE0 | 0x001C9B18 | 3 | the last game file before the VU0 helpers |
| game-vu0, game-unk | 0x001C9B18 | 0x001CE130 | 105 | census regions; S22 splits game-unk at 0x001CA8B0-0x001CA8D8 |

Function counts are from the first candidate of one window to the first candidate of the next (a window's own
width can move up to 8 functions across a boundary). The file count inside the run `0x001339F8`-`0x00150878` is the
number of Strong / Medium windows there; Weak windows inside it are not counted as files.

## 6. What would confirm or refute

- **Data splits line up (strongest test).** For a Strong seam, every one-sided label on the left must lie below
  every one on the right in `.rodata`, `.sdata` and `.data`; a follow-up can compute the data cut address per
  section and check that splat can split each section there. If a section's left and right labels interleave at a
  real seam, the seam is wrong.
- **First matched functions.** A static function (called only inside its file) must sit on the same side as all its
  callers; `static` data must stay with its users. Matching around a seam will show it: a function that needs a
  file-static variable from the other side refutes the cut.
- **Literal pools.** `.lit4` gives no seam (census 4.3), but the order of `.lit4` entries is function order; a seam
  cut inside a function's literal run would break the build.
- **Tracker misreads.** The address tracker is linear (no control flow): a stale base register can invent a
  reference, which can bind or invert a real seam away (false negatives) far more often than it can open a false
  one. The large seam-less stretches (section 1) are where this, or globals shared by neighbouring files, may hide
  seams; a control-flow-aware tracker (or m2c output) would sharpen the scan.
- **Globals shared by neighbours.** A global used only by two adjacent files looks like file-static data and binds
  them; `LOCAL_SPAN` 40 opens more windows (99), 240 fewer (43). Seams that appear only at small spans are
  candidates, not findings.
- **SDK check.** Running the same scan over the SDK libraries, whose object boundaries are partly known
  (`docs/census.md` 4.1), would measure how often the method finds a known seam; not done in this card. Done by
  ER-023 (9.3), with the control-flow-aware tracker this item asked for (9.1, 9.2).

## 7. Not verified, Unconfirmed and Unofficial items

- **Every seam and file here is a candidate**, graded by agreement of evidence; none is confirmed. ER-022 built
  7 of them (section 8): the build proves only that the cut links, not that it is the original file boundary.
- ER-022 (section 8): the far labels behind the full-view inversions are read as globals of other files or
  tracker misreads (Unconfirmed); the 3 `.rodata` labels near the end of `.rodata` may be SDK data (Unconfirmed);
  `0x0034D1B0`-`0x0034D1C4` as one object (Unconfirmed); the data cut addresses in 8.2 are where the referenced
  labels put them, not checked by a data split.
- **Unconfirmed readings**: all subsystem readings in section 5 (from string themes); "small data-driven units" for
  the string-less run; the cause of the two R1 paddings (perhaps a 16-aligned array).
- **Unofficial labels**: the file labels `g_*` in section 5; the evidence names O, C, R, RJ, R1-R3; "window",
  "binding", "inversion", "open".
- **Assumptions**: the original source was compiled with the same compiler and flags as our test compiles
  (`docs/toolchain.md`: Confirmed for the compiler family and `-G8`, the exact flags are Unconfirmed); source files
  define variables before or between functions in the usual C way (a file defining all variables at the end would
  look different).
- The grade thresholds (width 3 / 8, 3 labels, stability 4 of 5) and `LOCAL_SPAN` / K defaults are our choices, not
  measured optima.
- Function counts in section 5 move by up to a window's width (section 5 note).

## 8. The split at the Strong seams (ER-022, Wed 18 Nov 2026)

ER-022 (Opus 5.5, high) checked the data cut of every Strong window (`tools/seams.py --cuts`), cut `.text` at the 7
seams that pass and left the other 15 uncut. `make regress` is green on the split (whole-ELF SHA-1 and all 3,606
functions; the 125 C functions of the old game file sit in their new files and still match).

### 8.1 The check

For a set of text cuts (the census seams `0x001C9B18` / `0x001CA0F0` plus the seams under test), each cut is
checked per data section: the labels used only by the file before it (L) must all lie below the labels used only
by the file after it (R), and no label may be used by both (a binding). Labels count as in the scan O (referencers
within `LOCAL_SPAN` = 120 functions). Two views: **full** (the two whole neighbouring files) and **local** (only the
labels used within K = 40 functions of the cut, the scan's own view). The data cut lies in (end of the highest L
label, lowest R label]; `n` = how many splat labels start in that range (1 = pinned to one address). A window
candidate is "decided by data" when some candidates fail and others pass. Output: `build/seams/cuts_<set>.csv`;
`--cut-set all` (every Strong seam at its window's first candidate, every candidate tried), `fixed`, `cut` (the
seams ER-022 cut, `CUT_STARTS` in the tool).

```
.venv\Scripts\python.exe tools/seams.py --cuts --cut-set all
.venv\Scripts\python.exe tools/seams.py --cuts --cut-set cut
```

**Why the full view fails where one side is a long uncut stretch.** If one side is several hundred functions (the
first game file before S1, the stretch after S20), it is many real files, and a handful of labels that lie far
from the seam's data and are used only far (> 40 functions) from the cut give inversions with everything on the
other side. Every full-view inversion at the cut seams was traced to such labels (`tools/seams.py` plus a scratch
listing of the pairs):

| Seam | Full-view inversions | All of them come from |
|---|---|---|
| S1 | `.rodata` 99, `.sdata` 284, `.data` 15 (pairs) | 3 `.rodata` labels near the end of `.rodata` (`0x00357DD8`, `0x00357E70`, `0x00358188`, above all game `.rodata`; perhaps SDK data: Unconfirmed) used by `func_001000C0`, `func_00101F20`, `func_00119DF0`; 2 `.sdata` labels (`0x0035C188`, `0x0035BF1C`) used by `func_00119DF0`, `func_001316A8`; 1 `.data` label (`0x00351378`) used by `func_00127868` |
| S20 | `.sdata` 21, `.data` 45 | 1 `.sdata` label `0x0035B8D8` (near the start of `.sdata`) used by `0x00176BA0`-`0x00177098`; 9 `.data` labels in `0x001F6BB0`-`0x00205B70` (the start of `.data`) used by functions from `0x001583F8` to `0x001C16C0` |

In every case the label sits below (or above) the whole data run of both files and is used only by code at least
40 functions away: a global defined in some other file (or a tracker misread), not data of either file at the
seam. The local view is clean at all 7 cut seams, and no cut seam has a binding in either view.

### 8.2 Seams cut (7)

| Seam | First function (file) | Funcs in file | Data cut: `.rodata` / `.sdata` / `.data` | Note |
|---|---|---|---|---|
| S1 (withdrawn by ER-403: 10.4, 10.5) | 0x001343E8 (`text_001343E8.c`) | 338 | `0x003546D8` / none / `0x0032FD20` (local view) | full view: far labels only (8.1); the file runs to S9 because S2-S8 stay uncut |
| S9 | 0x00145120 (`text_00145120.c`) | 105 | `0x00354980`-`0x00354990` (2) / `0x0035BC94` / `0x0032FF20` | clean in both views |
| S12 | 0x0014A968 (`text_0014A968.c`) | 52 | none / `0x0035BDD8` / `0x0032FF90` | clean |
| S15 | 0x0014C840 (`text_0014C840.c`) | 30 | none / `0x0035BE3C` / `0x0032FFB0` | clean |
| S16 | 0x0014D930 (`text_0014D930.c`) | 23 | none / `0x0035BE90` / none | clean |
| S17 | 0x0014E2E8 (`text_0014E2E8.c`) | 59 | `0x00354A30`-`0x00354A50` (2) / `0x0035BEC8` / none | clean |
| S20 | 0x00150878 (`text_00150878.c`) | 1,542 | `0x00354A90`-`0x00354AA0` (2) / `0x0035BF2C` (local) / `0x00330208` (local) | full view: far labels only (8.1); the file runs to the census seam 0x001C9B18 |

"none" = one side uses no label of that section near the cut, so the data says nothing there. `.sbss` / `.bss`
(second check) show no binding at S9-S20; at S1 the full view has 24 `.bss` inversions (`.bss` mixes COMMON,
whose order is not tied to files; local view clean). **Link order**: per section, the data cuts of the 7 seams rise in the
same order as the text cuts (`.sdata` `0x0035BC94` < `BDD8` < `BE3C` < `BE90` < `BEC8` < `BF2C`; `.data`
`0x0032FD20` < `FF20` < `FF90` < `FFB0` < `0x00330208`; `.rodata` `0x003546D8` < `4980` < `4A30` < `4A90`): the tool
prints "in order".

The old game file `text_001000C0.c` keeps `func_001000C0` to `func_00134358` (576 units, 22 of them C).

**ER-014 matches next to the cut seams (Wed 18 Nov 2026): neutral, no evidence for or against.** Nine functions
right at a seam were matched and placed: `func_00134460` (2nd function after S1), `func_001450F8` (last before S9),
`func_0014A940` (2nd-last before S12), `func_0014C810` / `func_0014C820` (last two before S15), `func_0014D918`
(last before S16), `func_0014E2C8` (last before S17), `func_00150810` / `func_00150818` (last two before S20).
None of them needs a file-static variable or a static function in a way the code can show:

- At `-O2` this ee-gcc does not inline non-`inline` functions, so a `static` helper and a global one compile to
  the same `jal` / `j`; a file-static variable and a global one give the same `$gp` access. The matched bytes are
  the same either way.
- `.data` / `.sdata` / `.rodata` / `.lit4` are still one subsegment each (8.4), so the C files define no data:
  every global is `extern`. A match that defines its own data (or literals or jump tables, which the C file's
  object would carry: `docs/decomp_recipes.md` 2.2) cannot be placed until the data is split, and that is where
  real seam evidence will come from.
- Call locality (all `jal` callers of each helper lie in its own file: `func_0014C810` from `0x0014C380` /
  `0x0014C3F8`, `func_0014D918` from `0x0014D7A0`, `func_0014E2C8` from `0x0014E120` / `0x0014E160`,
  `func_00134460` from `0x001343E8`, `func_001450F8` from `0x00144F90` / `0x00145038`, `func_00150810` /
  `func_00150818` from `0x00150350` / `0x00150400`) agrees with the cuts but is the scan's own "static calls"
  evidence (O), not new. `func_00150810` / `func_00150818` read `D_0035BF20` (`.sdata`, 100000.0f), below
  S20's `.sdata` cut `0x0035BF2C`: consistent, same evidence kind.

Grades unchanged.

### 8.3 Seams not cut (15)

| Seams | Why not |
|---|---|
| S2-S8, S10, S11, S13, S14, S18, S19 (13 windows of 2-3 functions) | every candidate start passes the check in both views, so the data does not decide which function opens the file; the card cuts a window only where data decides. The seams themselves line up (link order in order with `--cut-set all`) |
| S21 (0x001C8EE0, fixed) | **binding**: the `.data` label `0x0034D1B0` is used by the save / load code (`0x001C4FF0`, `0x001C5120`, `0x001C53D8`, `0x001C56F0`) and by `0x001C92D0` and `0x001C9680` in the would-be new file (the labels `0x0034D1B8` and `0x0034D1C4` just after it are used only by those two; one object: Unconfirmed); the scan's K = 40 view misses it because they are more than 40 functions apart. It is either a global shared by two files (then the seam stands) or the save / load file reaches to the VU0 helpers; matching will tell. Also 4 full-view `.rodata` inversions from labels at `0x00356B58`-`0x00358630` used by code at `0x001750F0`-`0x001A9948` (far labels, as in 8.1) |
| S22 (0x001CA8B0-0x001CA8D8, inside game-unk) | only `.bss` decides the start (4 `.bss` labels, `0x01B31D80`, `0x01B31DB0`, `0x01B31DB4`, ..., bind `0x001CA8B0` to the functions before it, so the file would start at `0x001CA8D8`); `.bss` mixes COMMON (global, order not tied to files), so this is not enough on its own; the primary sections have only one `.data` label near the cut |

### 8.4 Data not split

No file between two cuts has a pinned cut at both ends in all three primary sections (every file has at least one
"none" or a 2-label range at one end), so by the card's rule the data stays as ER-003 left it: one subsegment per
section. The cut addresses in 8.2 are where each file's data starts where the data shows it. Two further reasons to
wait: a plain `rodata` / `sdata` subsegment at those addresses would not attach the data to the C file (that needs
splat's `.rodata`-style subsegments named after the file, which change how splat emits the asm for INCLUDE_ASM
functions: untested), and the uncut window seams inside S1's and S20's files would leave those files' data runs
open anyway.

**Superseded by ER-024 (8.6):** with spimdisasm's own references (instead of the census tracker) every game file's
`.lit4` and `.rodata` run is pinned, and so are the `.sdata` / `.data` runs of the five files between S9 and S20; the
split no longer needs the "untested" splat mechanism (rodata migration works with ee-as, `docs/build.md` 3.2).

### 8.5 Grades

No grade changes. The byte-identical build is no evidence for a seam: objects are 8-aligned and every function's
asm starts `.align 3`, so a cut on any function start links unchanged (`docs/census.md` 4.3). The data line-up of
8.1 is a stricter use of the same evidence O (the same labels and tracker), not independent evidence. The 7 cut
seams therefore stay **Strong** (now "cut"); evidence that would confirm them: a matched function needing a
file-static variable or a static function that stays on its own side (section 6), or a data split that matches.
S21 stays Strong in the table of 4.1 with the binding noted here; whether it should drop to Medium is left to the
seam-method follow-up (ER-023).

### 8.6 The per-file data split (ER-024, Wed 18 Nov 2026)

ER-024 (Opus 5.5, high) gave each game file its own data runs (`docs/build.md` 3.2) and listed, per section, which
files' functions use each label, from the references spimdisasm resolves in the asm (the `%hi` / `%lo` pairs, `$gp`
loads and jump-table bases the build itself assembles; the 17 C functions from gcc's output). Scratch script, not
in the repo; the cuts are in `slus_200.15.yaml`.

**What the references show (Confirmed from the split output):**

- **`.lit4`** (2,817 words): every word is used by exactly one instruction of one function, and the words lie in
  strict function order across the whole section (no inversion at all). The file runs are therefore exact at every
  cut (table in `docs/build.md` 3.2). This says nothing about where files meet: a pool in function order fits any
  text cut. It does confirm that the literal pool is gas's per-object pool in link order (literals never merged).
- **`.rodata`**: every label used by functions is used by one game file only, and the files' runs follow link order
  with no foreign label inside; labels used only from `.data` or by nothing lie between two labels of the same file.
  It pins the cuts ER-022 left as 2-label ranges: S9 0x00354990 (`D_00354980` is used by `func_00142118`, before
  S9), S17 0x00354A30 (`D_00354A28` is `text_0014D930`'s, used by `func_0014DF08`), S20 0x00354A90; and S16 gets a
  `.rodata` run (one item, `D_00354A28`). Game `.rodata` ends at 0x00356AF0, where libgraph's begins. The labels ER-022
  saw "near the end of `.rodata`" used by `func_001000C0` and others (8.1) are not used by game code in spimdisasm's
  reading; they belong to SDK files (a census-tracker misread, as 8.1 suspected).
- **`.sdata` / `.data` between S9 and S20**: runs pinned at both ends. `.data`: S9 0x0032FF20, S12 0x0032FF90, S15
  0x0032FFB0, `text_0014C840` ends at 0x0032FFE0, where `text_0014E2E8`'s starts (ER-022 had "none" at S16 and S17:
  `text_0014D930` has no `.data`), S20 0x00330208. `.sdata`: S9 0x0035BC94, S12 0x0035BDD8, S15 0x0035BE3C, S16
  0x0035BE90, S17 0x0035BEC8, S20 0x0035BF2C, as in 8.2. Two labels inside `text_0014E2E8`'s runs are used only by
  far code in `text_001000C0`: `D_0035BF1C` (`.sdata`, by `func_001316A8`) and `D_00330080` (`.data`, by
  `func_001316A8`, `func_00131930`): globals defined in `text_0014E2E8` and used elsewhere (Unconfirmed reading).

**How strong is the byte-identical build as evidence? Weak.** A cut at any label boundary links byte-identically
as long as each object's start suits its alignment, so the build only shows the cuts are consistent with the
alignments; the real evidence is the reference pattern above, the same kind as evidence O / S (now with exact
references). The grades of S9, S12, S15, S16, S17, S20 stay **Strong**. What would confirm them: a matched function
that defines data (a string, a `static`) in its file's run, or a file-static shared across a cut.

**One new piece of alignment evidence (Medium):** an object that holds a gcc jump table is 16-aligned (gcc's
`.align 4`; test compile, section 3). `text_001343E8`'s `.rodata` starts at 0x003546D8 with `D_003546D8` (used by
`func_00134958`), and the jump table `jtbl_003546E0` (used by `func_00134F70`) follows at once. The table's object
must start on a 16-byte boundary at or before 0x003546E0; starting before would put `func_00133458`'s table tail
(0x003546C0-0x003546D8) and `func_00134F70`'s table in one object, against S1. So a file boundary lies after
`func_00134958` and at or before `func_00134F70`: it agrees with window **S3** (0x00134BB0-0x00134DB0) and is
independent of the label scan. It also means `text_001343E8` cannot take a C jump table until it is cut there
(`docs/decomp_recipes.md` 2.5). Not checked: the same test at the other uncut windows inside `text_001000C0`,
`text_001343E8` and `text_00150878` (follow-up).

## 9. Sharpening the method (ER-023, Sat 21 Nov 2026)

ER-023 (Opus 5.5, medium) measured the scan on the SDK, where library seams are known, replaced its reference
tracker, and reran it on the game. Read-only on the build: only `tools/seams.py` and this doc changed; nothing was
cut. Inputs: the original ELF; symbols from `build/SLUS_200.15.syms.elf` as built at 21:02 Eastern on Sat 21 Nov 2026
(copied aside before the runs; 3,606 functions incl. the 3 data blocks; current splat labels, so the game scan sees
680 `.rodata` labels instead of ER-017's 708); spimdisasm's asm in `asm/nonmatchings` (3,421 functions) for the
reference check. The legacy settings reproduce ER-017's final grades exactly (22 / 10 / 24) on these inputs.

```
.venv\Scripts\python.exe tools/seams.py --stability --jt                         # new defaults (cfb, far filter, .bss primary)
.venv\Scripts\python.exe tools/seams.py --region all --measure --validate-asm    # SDK hit rate, tracker check
.venv\Scripts\python.exe tools/seams.py --legacy --stability                     # ER-017 / ER-022 settings
.venv\Scripts\python.exe tools/seams.py --cuts --cut-set list --cut-starts 001388E8 0013A410   # data cuts of any starts
```

### 9.1 What changed in the tool

| Change | What it does | Option (default) |
|---|---|---|
| Control-flow-aware tracker | basic blocks (branch / jump targets, after delay slots, jump-table targets), register state carried forward with a meet that keeps only values equal on every incoming edge, caller-saved registers cleared after each call (EABI: all but `$s0`-`$s7`, `$gp`, `$sp`, `$fp`), branch-likely delay slots only on the taken edge; a reference is recorded only from the converged state. Jump tables: a `.rodata` label the function addresses whose words are all code addresses inside the function (93 tables in 75 functions over all of `.text`) | `--tracker cf` |
| Base attribution | a load / store at base + offset counts as a reference to the base's symbol (the `%hi` / `%lo` pair names the object, the offset is a field or element), as spimdisasm reads it; addresses inside no splat label are dropped (constants such as `0x00FFFFFF` that fall in the 25 MB `.bss` range) | `--tracker cfb` (default) |
| Far-label filter | per boundary and section, only the labels in the address cluster around the median count (consecutive gaps up to 0x1000 `.rodata`, 0x400 `.sdata` / `.sbss`, 0x10000 `.data`, 0x100000 `.bss`); a label far from both sides' data is a global defined in another file (an extern use) | `--far 1` (default; `--far 0` off) |
| `.sbss` / `.bss` as primary evidence | from 9.5: the game's uninitialized data follows link order and is almost never COMMON | `--bss primary` (default) |
| Indirect call edges | function addresses taken in code and function pointers in data labels added to the static-call evidence | `--icalls` (off: 9.3) |
| Measurement | hit rate on the 17 census seams; reference check against spimdisasm; final grades with the 5 stability variants (`final.csv`); jump-table constraints (9.6); data-cut check for any list of starts | `--measure`, `--validate-asm`, `--stability`, `--jt`, `--cut-set list` |
| Legacy | `--tracker linear --far 0 --bss secondary` (ER-017 / ER-022 results) | `--legacy` |

### 9.2 The tracker against spimdisasm's references

Per function with an asm file, the data labels each tracker finds compared with the labels named by the `%hi` /
`%lo` / `$gp` operands in the asm the build assembles (sections `.rodata`, `.data`, `.sdata`, `.sbss`, `.bss`):

| Tracker | Both | Tracker only | Asm only |
|---|---|---|---|
| linear (census, ER-017) | 5,628 | 3,971 | 23 |
| cf | 5,651 | 2,561 | 0 |
| cfb (default) | 5,647 | 190 | 4 |

**The linear tracker's references were 41% wrong by this measure** (3,971 of 9,599 labels not in the asm): mostly
base + offset accesses mapped to whatever label holds base + offset, and stale registers carried across branches. The
cfb tracker agrees on 97% (190 extra, mostly `0x00FFFFFF`-style masks that land inside a large `.bss` buffer; the 4
missed are `.sbss` words in 3 functions). spimdisasm is itself a reading, not ground truth, but it is the reference
set the build assembles, and ER-024 pinned the data split with it. The cleaner references also shrink the
shared-string clusters of 4.5: the 134-function cluster 0x00163840-0x001746C0 becomes 0x00169020-0x001746C0 (55
functions, 25 strings) plus 0x00163840-0x00164398 (15); the save / load cluster 0x001C2448-0x001C7418 (97) becomes
0x001C2448-0x001C3EE8 (13) plus 0x001C4240-0x001C4390 (2); 9 clusters cover 123 functions instead of 526. No window
lies inside a cluster.

### 9.3 Hit rate on the SDK seams (before / after)

`--region all` scans every function after crt0 (game and SDK in one list, so labels shared across the game / SDK
line count as in the game scan). Known seams: the 17 census cuts after the game proper (`docs/census.md` 4.3: 3
Confirmed seams by padding or call graph, 9 fixed by ER-004's evidence, 5 chosen by judgement inside a window). A hit
is an open boundary at the cut (the same count as anywhere in ER-004's window, for every setting); "exact" = the
scan's window is that one function.

| Setting | Open at the cut | Strong / Medium window | Exact (1 function) | Shut, and by what |
|---|---|---|---|---|
| ER-017 (`--legacy`) | 13 / 17 | 7 | 5 | libkernl (1 static call), libpad (3 inversions), libgcc (1 binding), libc (1 static call) |
| cf | 13 / 17 | 8 | 5 | the same 4 |
| cfb | 15 / 17 | 9 | 6 | libkernl, libc (1 static call each) |
| cfb + `--icalls` | 15 / 17 | 9 | 6 | the same 2 (and it closes S1 in the game, below) |
| **default (cfb, far, `.bss` primary)** | **15 / 17** | **9** | **6** | libkernl, libc (1 static call each) |
| default without static calls (`--no-calls`) | 17 / 17 | 6 | 2 | none, but windows of 50-263 functions |

Per seam, default (ER-017 in brackets): libgraph 0x001CE130 Strong, exact (Medium, exact); libdma 0x001D46E0 Strong,
3 wide (Medium, 4); sdk-vudev 0x001D5200 Medium, 6 (Weak, 16); libpad Weak 0x001D61C0-0x001D6280, with ER-013's
choice at its end (shut); libvu0 Weak, 3 (same); libcdvd Weak, 11 (Weak, 12); libmpeg, libipu Strong, exact (same);
libsdr Medium, 6 (same); libmc Strong, exact (Medium, 2); libm Strong, exact (Medium, exact); libgcc Strong
0x001E6508-0x001E6560, exactly ER-004's open question (shut); libkernl-tail Weak, exact (no data on its right);
game-vu0 and game-unk in one 30-function Weak window (the VU0 helpers use no data; ER-017: 32).

- **Misses.** Both remaining misses come from the static-call evidence: a library helper called only by the
  neighbouring library (the libgraph-side `func_001CFB60` / `func_001CFC28` at libkernl; the `__errno`-shaped
  `func_001E9A50` called from libm and libgcc) looks file-static. Dropping that evidence finds all 17 but leaves
  windows too wide to use, so it stays; at a game seam, a lone static call is weak negative evidence.
- **False positives cannot be counted here**: the SDK libraries are archives of many objects whose lists are not
  known, so an open boundary inside a library may be a real object seam. Upper bound: 42 informative open boundaries
  (labels on both sides) inside the libraries, out of 760 SDK boundaries (5.5%), against 534 of 2,827 in the game
  (18.9%). Most other open SDK boundaries are in data-less code (libkernl's syscall stubs, the VU0 helpers).
- **Indirect calls ("call clusters") hurt.** `--icalls` adds about 2,000 edges and closes **S1** (ER-022's cut, with
  ER-024's pinned data on both sides): `func_00134618` takes the addresses of `func_00134070` / `func_00134090`
  (callbacks handed across files). Function pointers say nothing about `static`, so the option stays off.
- **Window width at the hits** (functions): ER-017 32, 32, 1, 4, 16, 3, 12, 1, 1, 6, 2, 1, 1 (13 hits); default 30,
  30, 1, 3, 6, 3, 3, 11, 1, 1, 6, 1, 1, 2, 1 (15 hits).

### 9.4 The game, rerun (updated window list)

Final grades (stability over the 5 variants of section 2, same rules) on the game region: **44 Strong, 17 Medium,
27 Weak (88 windows)**, against ER-017's 22 / 10 / 24 (56). All 22 Strong windows of 4.1 stay open (S22 narrows to
`0x001CA8D8`, 9.5); the 7 cut seams stay Strong and exact. Changes to the lists of 4.1-4.3:

- **Up**: M3 0x0013F4C0-0x0013F580 Medium -> Strong (5/5); Weak 0x001CB218-0x001CB750 -> Strong at `0x001CB528` (9.9:
  its `.bss` cut is in order with S22's; the 9.7 note was an artefact of the tool's order check).
- **Lost** (now shut): **M9 0x0019B9B0-0x0019BA90** (a real inversion: `func_0019E590`, right of the window, uses
  `.rodata` `D_00355CE0`, which lies below 15 labels used by the functions before it; spimdisasm shows the
  reference); Weak `0x00187BD8-0x00189200` and `0x001CBBC0-0x001CBE90` (the latter already downgraded by `.bss` in
  ER-017).
- **Merged / moved**: Weak `0x0018AAB8-0x001902C8` and `0x00190688-0x00191440` -> one Weak window
  `0x0018AAB8-0x00191440` (64); `0x001C1580-0x001C1630` and `0x001C17D0` -> `0x001C1580-0x001C17D0` (6); `0x001B99B0`
  -> `0x001B99B0-0x001BA038` (8); M10 -> `0x001AEC58-0x001AEDB8` (4); `0x001C9B18-0x001CA408` -> `0x001C9B18-0x001CA170`.
- **New: 37 windows** (funcs, stability, one-sided labels left / right):
  - Strong (20): `0x001124E8-0x00112638` (2, 4/5, 20/6), `0x00112E18` (1, 4/5, 17/7), `0x001373E0-0x001374C8` (3,
    5/5, 15/12), `0x001379A0-0x00137A10` (2, 5/5, 15/26), `0x001388E8` (1, 5/5, 11/30), `0x0013A410` (1, 5/5, 30/31),
    `0x0013B748` (1, 5/5, 39/18), `0x0013C510` (1, 5/5, 30/30), `0x0013DBC0` (1, 5/5, 18/29), `0x00151800-0x00151810`
    (2, 5/5, 21/63), `0x00152970-0x00152980` (2, 5/5, 52/53), `0x00153FD0-0x001540C0` (3, 5/5, 54/47),
    `0x00154A70-0x00154B38` (2, 5/5, 48/34), `0x00155C98-0x00155CA8` (2, 4/5, 34/45), `0x001583F0-0x001583F8` (2,
    5/5, 41/5), `0x001635E0-0x001636A0` (3, 4/5, 5/14), `0x0017C0C8` (1, 5/5, 23/5), `0x0017C500` (1, 5/5, 22/5),
    `0x001C4DF8-0x001C4E00` (2, 5/5, 52/26), `0x001C4F68` (1, 5/5, 50/26).
  - Medium (9): `0x00111700` (1, 3/5), `0x0012A450-0x0012AA70` (4, 4/5), `0x00139CA8-0x0013A050` (6, 5/5),
    `0x001A8A00` (1, 3/5), `0x001A8DC8-0x001A8F58` (2, 3/5), `0x001AEF90-0x001AF6A0` (7, 4/5), `0x001AFB30-0x001B0398`
    (4, 4/5), `0x001B0600-0x001B0728` (4, 4/5), `0x001B2E28-0x001B2EC0` (3, 3/5).
  - Weak (8): `0x00158590-0x00158AD8` (11), `0x00182ED8-0x00184338` (16), `0x00193AA0-0x00194E40` (20),
    `0x001984E8-0x001989A8` (6), `0x00198EA8-0x00199E40` (9), `0x0019A408-0x0019B6D0` (9), `0x001A2000-0x001A2820`
    (7), `0x001AA0F8-0x001ABC48` (16).

**The seam-less stretches of section 1:**

| Stretch | ER-017 | Now |
|---|---|---|
| `0x001000C0`-`0x0012B0D0` (main, boot, memory card, voice) | none | Strong `0x001124E8-0x00112638`, `0x00112E18`; Medium `0x00111700`, `0x0012A450-0x0012AA70`. They appear only with `.bss` as primary evidence (with the cfb tracker and far filter alone the stretch stays seam-less), and `0x00112E18`'s data check binds in the whole-file view (9.7): candidates only |
| `0x00151000`-`0x00187BD8` | one Weak (`0x00158C70-0x0015B250`) | 9 Strong (`0x00151800` ... `0x00155C98` right after S20, `0x001583F0`, `0x001635E0`, `0x0017C0C8`, `0x0017C500`) and 3 Weak; the five after S20 pass the data check with pinned cuts (9.7) |
| `0x0019BA90`-`0x001B7230` | one Medium (M10) | 6 Medium, 3 Weak (stability 3-4 of 5: less firm) |

Why so many more: the linear tracker's misreads bound and inverted real seams away (as section 6 suspected), and the
far filter stops real extern uses of far globals (e.g. `func_001361B0` loading `D_001FF46C` in the first file's
`.data`) from closing seams. Every new window rests on the same kind of evidence as ER-017's; none is Confirmed.

### 9.5 S21 and S22 settled

- **S21 (0x001C8EE0): keep Strong; the binding was a tracker misread.** Both the cfb tracker and spimdisasm show
  `D_0034D1B0` used only by the save / load code (`func_001C5120`, `func_001C56F0`); `func_001C92D0` /
  `func_001C9680` use `D_0034D1B8` and `D_0034D1C4`, the next two labels. The linear tracker had added
  `func_001C4FF0`, `func_001C53D8`, `func_001C92D0` and `func_001C9680`. The `.data` run is in link order: save / load
  ends with `D_0034D1B0` (after `D_0034D120`, `D_0034D178`, `D_0034D188`), the S21 file holds `D_0034D1B8`-`D_0034D1C4`,
  game-unk starts at `D_0034D1D0`. Data cuts (local view, one label each): `.rodata` 0x00356AD0, `.sdata`
  0x0035C40C, `.data` 0x0034D1B8. The only remaining whole-file inversions come from `func_001C8EE0` loading
  `D_001F666C` (a global in the first file's `.data`: an extern use). Cut-ready.
- **S22 (0x001CA8B0-0x001CA8D8): `.bss` decides; it is not COMMON.** The `.bss` labels the code uses lie in link
  order: the game's run (0x0185C700-0x01B31B40), game-unk's (0x01B31D00-0x01B73E78), then the SDK libraries' in
  library order (libkernl from 0x01B73EC0 ... libgcc to 0x01B7B8E0), and only two labels after them, where GNU ld's
  default script puts `*(COMMON)` (0x01B7B900, used by game-unk; 0x01B7BA00, by game code). `.sbss` is likewise game,
  game-unk, libgcc, libc in order. So S22's labels are game-unk objects' own `.bss`: `D_01B31D80` is used by
  `func_001CA170` to `func_001CA8B0` (all left), `D_01B325D0` by `func_001CA370` / `func_001CA6E8`, and the next label,
  `D_01B72600`, by `func_001CAA58` onward. **The file starts at `0x001CA8D8`**; `.bss` cut pinned at 0x01B72600 (one
  label in the range); no other section has data there. ER-022's extra `.bss` bindings (`0x01B31DB0`, `0x01B31DB4`)
  were base + offset misreads. Caveat as for any binding: `D_01B31D80` could be a global defined before and used by
  `func_001CA8B0` as an extern. That most game uninitialized data is object-own rather than COMMON differs from what
  our test compile (section 3) gives for plain uninitialized globals; perhaps the source made them `static` or used
  `-fno-common` (Unconfirmed).

### 9.6 Jump-table alignment test (ER-024's, generalised; `--jt`)

A jump table makes its object's `.rodata` 16-aligned (gcc `.align 4`, section 3), so that object's `.rodata` starts
at the table itself or at the nearest 16-aligned item start Y1 below it, with every item in [Y1, table) inside it.
Either (a) a file starts after the users of the items before the table, or (b) those users and the table's function
share a file. Of 68 game jump tables with one user (cfb references):

- **3 decided "boundary"** (a cut lies between the first user before the table and the table's user, so (b) is
  impossible): `jtbl_003546E0` (user `func_00134F70`; items from 0x003546C0 used by `func_00133458` and
  `func_00134958`): **a seam in 0x00134B60-0x00134F70**, which holds exactly S3's two open boundaries (`0x00134BB0`,
  `0x00134DB0`): ER-024's finding, now from the tool; `0x00354990` (user `func_001459A8`): a seam in
  0x001423E0-0x001459A8, satisfied by S9; `0x00354A30` (user `func_0014E450`): a seam in 0x0014E0A8-0x0014E450,
  satisfied by S17.
- **11 "together"** (an item before the table is used by the table's own function, so (b)): no seam allowed in each
  range; **no window of any grade lies in one** (consistent).
- **54 "either"**: undecided alone; none has a Strong window or cut between its users that would force (a).

So the test confirms S3's position independently of the label scan but finds no new boundary at the other uncut
windows (ER-031's second question). It costs nothing to run and stays in the tool.

### 9.7 Seams worth cutting next (ranked, for the dispatcher)

Data-cut check (`--cuts --cut-set list`, cfb references, the 7 cut seams and the census seams in place; "pinned" =
one splat label in the cut range):

| Rank | Seam (first function) | Inside | Evidence | Data cuts `.rodata` / `.sdata` / `.data` / `.bss` | Note |
|---|---|---|---|---|---|
| 1 | S3 `0x00134BB0` or `0x00134DB0` | `text_001343E8` | Strong 4/5 + jump-table "boundary" (9.6) | 0x003546E0 / none / none / none | ER-031 (queued); data does not choose between the two starts; unlocks C jump tables in `text_001343E8` |
| 2 | S21 `0x001C8EE0` | `text_00150878` | Strong 5/5, binding gone (9.5) | 0x00356AD0 / 0x0035C40C / 0x0034D1B8 / none | cut-ready; the 3-function file before game-vu0 |
| 3 | S22 `0x001CA8D8` | `text_001CA0F0` (game-unk) | Strong 5/5, `.bss` decides (9.5) | none / none / none / 0x01B72600 | cut-ready |
| 4 | `0x001388E8`, `0x0013A410`, `0x0013B748`, `0x0013C510`, `0x0013DBC0` | `text_001343E8` (338 functions, S1 to S9) | new Strong, exact, 5/5 | every section passes in both views; `.rodata` 0x00354750 / 0x003547D0 / 0x00354830 / 0x00354850 / 0x00354910 and `.sdata` 0x0035BA08 / 0x0035BA68 / 0x0035BAB0 / 0x0035BAC8 / 0x0035BB08, all pinned; `.data` 0x0032FE68 at `0x001388E8` | cut together; the best next batch |
| 5 | `0x00151800`, `0x00152970`, `0x00153FD0`, `0x00154A70`, `0x00155C98` (windows of 2-3) | `text_00150878` (1,542 functions) | new Strong 4-5/5 | pinned in `.sdata` (0x0035BF64, 0x0035BFDC, 0x0035C070, 0x0035C0CC, 0x0035C0E8) and mostly in `.rodata` / `.data`; the first and the last candidates of every window both pass | data does not choose the start inside each window: cut at a first candidate only with a ruling, or wait for matching |
| 6 | `0x001C4F68` | `text_00150878` (save / load) | new Strong, exact, 5/5 | 0x00356940 / 0x0035C3C8 / 0x0034D008 / 0x01B31A00, pinned | **keep (9.9)**: the `.bss` failure is one COMMON-tail label (`D_01B7BA00`); cut-ready |
| 7 | `0x0017C0C8`, `0x0017C500` | `text_00150878` | new Strong, exact, 5/5 | the 0x0017C0C8-0x0017C500 file uses no data | open by the scan, but data says nothing; with the far filter the `.rodata` / `.sdata` / `.sbss` still pass, `.data` fails in the whole-file view (9.9) |
| 8 | `0x001CB528` | `text_001CA0F0` (game-unk), after S22 | Strong, exact, 5/5, `.bss` only (+ 1 `.sbss` label) (9.9) | none / none / none / 0x01B73440 (`.bss`, pinned), in order with S22's 0x01B72600 | **keep (9.9)**; cut together with S22; same caveat as S22 (`.bss` is the only evidence) |

**ER-051 (Sun 22 Nov 2026, 9.10): cut ranks 3, 4 and 8** (S22, the five exact seams, `0x001CB528`). S3 (rank 1) waits
for matching (LuciDin); S21 and `0x001C4F68` (ranks 2, 6) lie in `text_00150878`, which ER-060 owned this wave.

Not ready: `0x00112E18` (the whole-file view binds through first-file globals `D_0035B838` / `D_0035B83C`,
`D_001FF240` / `D_001FF280`; 4 local `.data` inversions); `0x001583F0` (whole-file view fails in every section);
ER-017's multi-function windows S2,
S4-S8, S10, S11, S13, S14, S18, S19 (data still does not decide the start).

### 9.8 Not verified, Unconfirmed and Unofficial (ER-023)

- No seam is Confirmed; no cut was built. The data cuts above are where the cfb references put them, not checked by
  a data split.
- spimdisasm's references are the yardstick for the tracker; they are a reading, not ground truth.
- False positives of the scan in the SDK cannot be counted (object lists unknown); 9.3 gives only an upper bound.
- Unconfirmed: that the far labels are extern uses of globals (`D_001FF46C`, `D_001F666C`, ...); why most game
  uninitialized data is object-own `.bss` rather than COMMON (`static` or `-fno-common`); that the two labels after
  the libraries' `.bss` are COMMON; the four new windows in the first stretch (they need `.bss` as primary evidence).
- The far-filter gaps and the grade thresholds are our choices; the result hardly moves for gap scales 0.5x to 4x
  (game open boundaries 618-638 with `.bss` secondary, SDK unchanged; measured before `.bss` became primary).
- ~~The `--cuts` check does not apply the far filter~~: it does since ER-053 (9.9; `--cuts-far 0` gives the old view).
- Sections 1-8 above describe ER-017 / ER-022 and are not rewritten; where they differ, section 9 is current.
- Unofficial: "cfb", "far filter", "together / boundary / either", and the evidence names of section 2.

### 9.9 Seam tool round 2 (ER-053, Sun 22 Nov 2026)

ER-053 (Sonnet 5.5, medium) made `tools/seams.py --cuts` use the far-label filter, reran the check on every Strong
window, and gave verdicts on `0x001C4F68` and `0x001CB528`. Read-only: nothing was cut; only the tool and this doc
changed. Inputs as in 9 (`build/seams/final.csv` from `--stability`: 44 Strong windows, 78 candidate starts).

**Tool changes.** (1) `--cuts` applies the scan's far-label filter (`--cuts-far 1`, default; `--cuts-far 0` = ER-022 /
ER-023 view): per section and view, only the address cluster around the median of all labels the two files use counts
(same gaps as the scan, 9.1). (2) New cut sets: `final` (every Strong window of `final.csv`, all its candidates, all
windows' first candidates as cuts) and `solo` (each candidate alone on top of the 7 cut seams and the census seams:
the strictest view, where one side is a long uncut stretch). (3) `--cut-set list` / `final` sort the tested starts by
address before the link-order check (the check compared seams in command-line order; see `0x001CB528` below). (4) The
whole-file line names the offending labels (`inv-L>`: L labels above the lowest R label). (5) `--cuts-no-common`
leaves the `.bss` labels from `0x01B7B900` (the COMMON tail of 9.5) out.

```
.venv\Scripts\python.exe tools/seams.py --stability                      # writes build/seams/final.csv
.venv\Scripts\python.exe tools/seams.py --cuts --cut-set final            # or solo; --cuts-far 0 / --cuts-no-common
```

**Verdicts that change with the far filter** (primary = `.rodata` / `.sdata` / `.data`, both views; `.bss` second):

| Candidate | Without filter | With filter |
|---|---|---|
| S21 `0x001C8EE0` (any base) | `.data` 8 inversions (`D_001F666C`) | passes; `.data` pinned at 0x0034D1B8, as 9.5 |
| S20 `0x00150878` (cut seam; 7-cut base) | `.sdata` / `.data` far inversions (8.1) | passes |
| `0x001583F0`, `0x001583F8` | fails all sections (9.7 "not ready") | passes (both bases) |
| `0x001124E8`, `0x00112E18` | fails | passes only with all Strong windows cut (`final`); **still fails `solo`**: the first file's globals `D_0035B838` / `D_0035B83C`, `D_001FF240` / `D_001FF280` bind (they stay "not ready") |
| the five windows after S20 (`0x00151800` ... `0x00155C98`), `0x001C4DF8`, `0x001C4F68` (`solo`) | primary fails in the whole-file view | primary passes (their `.bss` in 9.9 below) |
| `0x001635E0`-`0x001636A0` (3 candidates) | fails | **still fails** `.data`: one label (`D_0034C310`) above the lowest right-hand label; the local view is clean; not cut-ready |
| S1 `0x001343E8` (cut seam) | fails | still fails the whole-file view (`.sdata` `D_0035BF1C`, `.data` far labels); local view clean as 8.1 |
| `0x0017C0C8`, `0x0017C500` | fails | `.data` still fails whole-file (4 labels `0x00349680`-`0x0034C310`); `.bss` fails only through `D_01B7BA00` (COMMON tail) |
| S22 `0x001CA8B0` (ER-022's old start) | `.bss` no | unchanged; the real start is `0x001CA8D8` (9.5), which passes |

No cut seam (S1, S9, S12, S15, S16, S17, S20) loses a verdict; of the 78 candidates, 75 pass and 3 fail (`0x001635E0` window) with the
filter in `final` (70 and 8 without), and the link order of the data cuts is in order for every set. No Strong window is demoted by this change;
`0x001583F0` and S21 are the ones released.

**`0x001C4F68`: keep Strong, cut-ready.** `.rodata` 0x00356940, `.sdata` 0x0035C3C8, `.data` 0x0034D008 pinned, no
binding, no inversion in either view. The `.bss` failure of the whole-file view (21 left / 2 right labels, 2 inversions)
is **one label**: `D_01B7BA00`, used only by `func_001640C8` in the left file. It lies above the libraries' `.bss`
run (0x01B73EC0-0x01B7B8E0), in the 9.5 COMMON tail, so it is not any game file's own run: an extern use of a global,
like the far labels. With the tail left out (`--cuts-no-common`) `.bss` is clean (20 / 2 / 0 / 0) and pinned at
0x01B31A00 (`D_01B31A00`, used from `func_001C5F40`); the local view is clean either way. Unconfirmed: that the tail
labels are COMMON (9.5). The file's neighbours are as in 9.5 (S21 and the save / load stretch from 0x001C4DF8).

**`0x001CB528`: keep Strong, cut with S22.** The "`.bss` cut lies below S22's" in 9.4 / 9.7 came from the order check
running in command-line order (the starts were listed `001CB528` before `001CA8D8`). By address S22's `.bss` cut range
is 0x01B325D1-0x01B72600 (`D_01B72600`, used by `func_001CAA58` to `func_001CB500`, all left of the seam) and
`0x001CB528`'s is 0x01B72701-0x01B73440 (`D_01B72700`, used by `func_001CB268`, then `D_01B73440`, used by
`func_001CB528`): in order, one label each, no binding or inversion (`.sbss`: one right-hand label, none left). Same
caveat as S22: `.bss` is its only data evidence, and `D_01B73440` could be a global defined earlier (Unconfirmed);
5/5 stable. No window lies in a shared-string cluster.

**Not verified:** nothing was cut or built, so no data split was tested; the COMMON-tail reading; the five windows after
S20 stay uncut by LuciDin's ruling (ER-052: wait for matching), and the filter changes nothing about which candidate opens
each. The scan's own K = 40 grades were not re-run (they did not change: `final.csv` still 44 / 17 / 27).

### 9.10 The cuts of ER-051 (ER-031 + ER-051, Sun 22 Nov 2026)

ER-031 + ER-051 (Opus 5.5, medium) cut seven of the ranked seams of 9.7 and gave each new file its data runs where
both ends are pinned (ER-024 method, `docs/build.md` 3.2). `make regress` was green after every cut (whole-ELF SHA-1
`6087a8ca...`, all 3,606 functions), and again with func_0013D4D0 in C. The already-matched C moved with its
functions, unchanged (four `extern` lines the moved C needed were copied from the earlier file; gcc `-Wimplicit`
is clean on all the new files).

**S3 not cut (LuciDin, Sun 22 Nov 2026, about 03:30 Eastern: wait for matching).** The data cut is pinned
(`.rodata` 0x003546E0, right before `jtbl_003546E0`), but nothing chooses the file's first function between
`func_00134BB0` and `func_00134DB0`: neither uses data of any section, both are called from both sides
(`func_00134958` on the left, `func_001352B8` / `func_00135378` on the right), and `func_00134DB0` is the only caller
of `func_00134F70`. As with the windows after S20 (ER-052), the cut waits until matching shows the start. Until then
`text_001343E8` (S1 to `0x001388E8`, 83 functions) still cannot take a C jump table (until ER-403, 10.5).

**References.** Every run below was listed from spimdisasm's references in the asm (`%hi` / `%lo` pairs, `$gp`
loads, jump-table bases) plus gcc's output for the C functions (scratch script, not in the repo), and agrees with
`tools/seams.py --cuts --cut-set list` (cfb tracker): no binding, no inversion, link order in order, every cut
pinned to one label (adjacent labels on both sides). `.lit4` from the original ELF: every `$gp`-relative `lwc1` of
each new file, one word per use, strictly increasing (427 words from S1 to S12; the same scan reproduces the
existing `.lit4` cuts of all 8 old files exactly).

| File (first function) | Funcs (C) | `.rodata` | `.lit4` | `.sdata` | `.data` |
|---|---|---|---|---|---|
| `text_001343E8` (S1, now to `0x001388E8`) | 83 (3) | 0x003546D8 | 0x003592C4 | shared (`sdata_0035B800`) | shared (`data_001F0380`) |
| `text_001388E8` | 41 (2) | 0x00354750 | 0x003593F8 | 0x0035BA08 | 0x0032FE68 |
| `text_0013A410` | 19 (1) | 0x003547D0 | 0x00359460 | 0x0035BA68 | none used |
| `text_0013B748` | 16 (2) | 0x00354830 | 0x003594D0 | 0x0035BAB0 | none used |
| `text_0013C510` | 33 (2) | 0x00354850 | 0x00359504 | 0x0035BAC8 | none used |
| `text_0013DBC0` (to S9) | 146 (11) | 0x00354910 | 0x0035957C | 0x0035BB08 | 0x0032FEA0 |
| `text_001CA0F0` (game-unk, now to S22) | 9 | none | none | none | none |
| `text_001CA8D8` (S22) | 19 | none | none | none | none |
| `text_001CB528` | 49 | none | none | none | none |

Run ends: each run ends where the next one starts; `text_0013DBC0`'s end at S9's (`.rodata` 0x00354990, `.lit4`
0x003597CC, `.sdata` 0x0035BC94, `.data` 0x0032FF20). `.data` 0x0032FE68 to 0x0032FEA0 holds `D_0032FE68`
(`func_00139A70`) and `D_0032FE78` (`func_00139AD0`); `text_0013DBC0`'s starts with `D_0032FEA0` (`func_0013F580`,
`func_0013F748`, `func_0013FBF8`). The three files between use no `.data`, so they own none (no subsegment). The
`.sdata` / `.data` before `0x0035BA08` / `0x0032FE68` (the first file's and `text_001343E8`'s) stay shared:
`text_001343E8`'s own run is pinned at both ends now (`.sdata` 0x0035B9F0, `.data` 0x0032FD20; `D_0032FD80` is also used
by `func_001501E0` in `text_0014E2E8`, a global defined here: Unconfirmed reading), left for ER-032.

**S22 and `0x001CB528`: text only.** Their only data evidence is `.bss` (9.5, 9.9), which is NOBITS and not owned
by files, so the cut moves no data. spimdisasm's references agree with the tool: `D_01B31D80` is used by
`func_001CA170` to `func_001CA8B0` and `D_01B325D0` by `func_001CA370` / `func_001CA6E8` (all before S22);
`D_01B72600` by `func_001CAA58` to `func_001CB500` and `D_01B72700` by `func_001CB268` (S22's file); `D_01B73440` on
by `func_001CB528` onward; `.sbss` `D_0035C554` only by `0x001CB528`'s file.

**Jump-table proof (ER-031's question).** The five new files' `.rodata` all start 16-aligned, and they own 13 jump
tables in 12 functions (`func_00138A20` (2), `func_00139B38`, `func_00139EE0`, `func_0013AA28`, `func_0013AD40`,
`func_0013BD90`, `func_0013C750`, `func_0013D088`, `func_0013D4D0`, `func_0013D550`, `func_0013DF90`,
`func_0013FCF8`). **func_0013D4D0 matched in C** (`src/text_0013C510.c`, 128 bytes; regress green): a `switch` on
`func_0013D498`'s result with a 13-entry table (0..12; cases 8 and 10 give 9, case 9 gives 10, the rest and the
default 8). The C table's object lands at `jtbl_00354890` and the next table's `.align 4` makes the 12 bytes of
padding after it, so a C jump table works in a file cut from S1's. To get the 0-based range the C lists cases 0 and
12 beside `default` (gcc indexes the table from the lowest case and sizes it to the highest), presumably as the
original listed those values (Unconfirmed).

**Grades.** Unchanged (8.5): the byte-identical build shows only that the cuts are consistent with the alignments,
and the C jump table adds nothing to that (it would link the same in any file whose `.rodata` starts on a 16-byte
boundary at or before it). The seven new seams stay Strong (now "cut"); not Confirmed.

**Still to cut (for later):** S3 (matching decides); S21 `0x001C8EE0` and `0x001C4F68` inside `text_00150878`
(cut-ready, 9.5 / 9.9; left for when ER-060 has merged); the five windows after S20 (ER-052, wait for matching).

**Not verified:** that the reading of `func_0013D4D0` (states, names, types) is right; that cases 0 and 12 were in
the original source; whether game-unk is one or three real files (the `.bss` caveat of 9.5 / 9.9 stands).

## 10. File boundaries proven from the game's own constants (ER-349, Tue 8 Dec 2026)

ER-349 (Opus 5.5, high; read-only, nothing cut; ER-403 made the cuts, 10.5). **`text_00150878` is not one source file: it holds at least five, and
`text_001000C0` at least four. S3 is ruled out and S1, which is cut, is very likely wrong.** Three cuts would unlock eight functions
(4,660 bytes); each was proven in a scratch build. The question for LuciDin is in 10.5. Scripts and listings:
`C:\rs\wt\er349_runs\`.

### 10.1 New evidence

Most of the game is C now, so every data reference is known exactly, from the built objects' relocations (2,174 functions, 9,438
references), not from a tracker.

| Evidence | Why it works (checked) | Strength |
|---|---|---|
| **Copies**: the same string or constant vector held twice | gcc keeps one copy per source file (test compile). Two copies, each with its own run of users, are two files. Caveat: equal constants of different C types are kept apart in one file too, so a copy with a single user counts less | proof, when the copies have several users each |
| **Sharing**: one unnamed string or vector used by several functions | the same fact the other way round: those functions are one file | rules a cut out |
| **A string on a 16-byte boundary after 8 unused bytes** | strings are 8-aligned, so inside one file nothing leaves that gap; an object whose `.rodata` is 16-aligned (it holds a jump table or a vector) does. The C runtime's objects (ER-394) show the other half: a section's end is **not** padded, so most boundaries leave no trace. Four in the game | proof |
| **State functions**: a function whose address another function takes (463 of them, mostly enemy AI handing over its next state) | they should be `static`, so both lie in one file. Of the 12 cuts between S1 and S20, 11 have no such pair near them crossing; only S1 does | strong, against a cut |
| **A call that passes the wrong type** | func_001BE0B0 takes a `float`; its callers pass a `double`. With the definition in view the compiler would convert, so the callers are in another file | proof |

### 10.2 `text_00150878`

| Boundary (first function of the new file) | Evidence | Grade | Unlocks |
|---|---|---|---|
| **`0x001772D0`** | string gap at 0x003559D0 (between func_00176BA0 and func_00177788); the menu's function tables end with func_00177070, the text code's `.sbss` / `.sdata` start with func_001772D0 | Proven; start Strong | nothing alone (with it func_00158480 no longer clashes with func_0017D968; it still needs an ER-310 ruling) |
| `0x0017DB98` | vector {2,2,2,1} used by func_0017D108 and held again for the effects after it; the effects' function tables start here | Likely | nothing |
| **`0x001AB480`** | {1,1,1,1} and {128,128,128,128} held twice: 129 and 146 users up to func_001AB1C8, 45 and 42 users from func_001AB760; func_001AB410 is called only from before, func_001AB540's table points only after | Proven; start Strong | nothing |
| **`0x001BA038`** | string gap at 0x003561D0 (func_001BBF40's); the functions before are called only from before, func_001BBEB8 only from func_001BA038 | Proven; start Strong | **func_001BBF40** |
| **`0x001BE7A0`** | string gap at 0x00356500 (between func_001BE700 and func_001C1928) and func_001BE0B0's wrong-type calls (the first at func_001BEF18); func_001BE770 shares a table with func_001BDB88 | Proven; start Strong (it could be as late as func_001BEF18) | **func_001BE700** (also needs a yes on falling off the end after a `switch`), **func_001BE0B0** |
| `0x00151800`, `0x00152970`, `0x00153FD0`, `0x00154A70`, `0x00155C98` | 9.7's windows after S20: state functions rule out every start but the first | Strong as before; **start now decided** | nothing |
| `0x001635E0`-`0x001636A0`, `0x0017C0C8`, `0x0017C500`, `0x001C4DF8` / `0x001C4E00`, `0x001C4F68`, `0x001C8EE0` | 9.7 / 9.9 | unchanged | nothing |
| **Ruled out**: any cut inside `0x00158CF0`-`0x00163368`, `0x0017DCC0`-`0x001AB1C8`, `0x001AB760`-`0x001B9C28` | one vector used all along each stretch | | drops 9.4's windows from `0x0019EFC0` to `0x001B2EC0` |
| **Ruled out**: between func_00169020 and func_001694A0 | they share nine strings. The `$gp` / `%hi` difference (recipes 2.105) is not a boundary: gcc reloads the string's address there with a `la`, which gas makes `$gp`-relative for a small string of its own file (reading, Unconfirmed). func_001694A0 needs the file to own its short strings (`.sdata`), not a cut | | |
| Not a boundary: func_001C2448's 16 zero bytes (0x003565A0) | the next item is 16-aligned without them | | |

func_001C6FE0 (ER-342's first question) says nothing: it matches with the normal flags.

### 10.3 `text_001000C0`

| Boundary | Evidence | Grade |
|---|---|---|
| after func_001000C0, at or before func_00101F20 | five strings of func_001000C0 held again for func_00101F20 | Proven; start open |
| after func_00106A38, at or before func_001254F8 (one or more) | {128,128,128,128} held twice, 3 and 6 users. Single-user copies point to `0x001037F8`-`0x001045E8`, `0x0010AAA0`-`0x001145F8` and `0x00124BE8`-`0x001254F8` | Proven; places Likely |
| **`0x00132200`** (window `0x001313A8`-`0x00132200`) | string gap at 0x00354570; its strings belong to func_00132278's table, and func_00132200 starts that group of state functions | Proven; start Likely |
| Ruled out: inside `0x001045E8`-`0x0010AAA0`, `0x0011CF80`-`0x001220A0`, `0x001254F8`-`0x0012A1A0` | shared vectors | |

### 10.4 S3 and S1

**S3 is not a boundary.** All four starts (`0x00134B60`, `0x00134BB0`, `0x00134DB0`, `0x00134F70`) are crossed by 9 to 16 state-function pairs:
func_001348B8 to func_00135740 is one AI, and func_00134958 and func_001352B8 name each other's states.

**So S1 (`0x001343E8`, cut by ER-022) is very likely not one either.** ER-024's alignment argument (8.6, 9.6) says a boundary lies between the
users of the double at 0x003546D8 (func_00134958) and the jump table at 0x003546E0 (func_00134F70) **if S1 is real**: their file would start
at 0x003546D8, which is not 16-aligned. They are one file, so S1 must go: then 0x003546C0 to 0x003546E0 is simply one file's `.rodata`. S1 is
also the only cut that state functions cross (func_00134618 uses func_00134070 and func_00134090). It rested on the label scan alone.

The five functions waiting for S3 need a file that starts on a 16-byte boundary: the proven one at 0x00354570, text from `0x00132200`.

State functions also settle 4.1's and 9.4's windows elsewhere (not proof of a boundary, but of where it cannot be): the start can only be
`0x001373E0`, `0x001379A0`, `0x00139CA8`, `0x0013F4C0`, `0x00140AC0`, `0x00142920`, `0x00143358`, `0x00144218`, `0x001464A8`, `0x00146FC0`,
`0x0014B2C0` or `0x0014F680` in its window; S2, S11, S19, M5, M7 and M8 have no start left.

### 10.5 The cuts that unlock functions, and the question

**Answered and landed (Tue 8 Dec 2026).** LuciDin, 02:38 Eastern: all three (ruling 3.66). ER-403 made them: `text_00132200`, `text_001BA038`, `text_001BE7A0`, regress PASS at each (recipes 2.117).
Six of the eight functions are placed (func_001BE700 and func_001BE0B0 wait for a question each, recipes 2.117), and func_001C4B40, which cut 3 freed too. Two facts fit the cuts and prove nothing more: func_001C4B40
needs func_00101200 seen as `int` where func_0017D968 needs it `void`, so a boundary lies between those two; and every caller of func_00164240, func_00164378 and func_00164890 in
`text_001BA038`, and of func_00176388 in `text_001BE7A0`, matches with the callee seen as `int`, though all four are defined `void` in `text_00150878`.

| Cut | Data runs | Scratch build (whole ELF) |
|---|---|---|
| 1. `0x00132200` **instead of S1**: `text_00132200` takes func_00132200 to func_00134358 from `text_001000C0` and all of `text_001343E8` | `.rodata` 0x00354570, `.lit4` 0x00359230 | regress PASS; PASS with func_00134F70, func_00135DC0, func_00137028, func_00137A10, func_00137CE0 in C (3,412 bytes; one literal in func_00137A10's draft corrected to 0.08726647f) |
| 2. `0x001BA038` | `.rodata` 0x003561D0, `.lit4` 0x0035B60C | regress PASS (with 3); PASS with func_001BBF40 (980) |
| 3. `0x001BE7A0` | `.rodata` 0x00356500, `.lit4` 0x0035B618 | the same build, with func_001BE700 (112) and func_001BE0B0 (156) |

The scratch files (`C:\rs\wt\er349_runs\cutA`, `cutB`) were made by script, every declaration copied; a real cut should carry over only what each file
needs. Cut 1 brings together two files that declare some functions differently (39 names, kept apart by renaming in the scratch
file): those declarations must be made to agree. `.data` and `.sdata` stay shared, as now.

**Question for LuciDin:** the game's data now proves where some of the original source files begin. May we make these three cuts?

1. **All three (recommended).** Unlocks eight functions (4,660 bytes). Cut 1 also undoes S1.
2. **Only cuts 2 and 3:** three functions (1,248 bytes); S1 stays and the five functions keep waiting.
3. **None for now.**

The start of cut 1 is the least certain (any function from `0x001313A8` to `0x00132200` fits); the bytes are the same whichever is chosen.

### 10.6 Not verified

- That the state functions are `static` (a reading, though 463 of them fit it).
- "Proven" means a boundary lies in the window; the exact first function is graded separately.
- The boundaries graded Likely, and whether the long stretches left hold more files: most boundaries leave no trace.
- The `la` reading for func_001694A0 (confirmed since by ER-406, recipes 2.118).
