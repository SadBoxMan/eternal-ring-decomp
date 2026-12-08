# The last functions (ER-406, Tue 8 Dec 2026)

Every function still in assembly on main `206aa18`: 82, **59,828 bytes** (60 game, 22 of Sony's; the 7 hand-written libvu0 units are not counted, ruling 3.3).
ER-406 placed 3 of them (4,032 bytes, recipes 2.118). **Left: 79 functions, 55,796 bytes.**

| Waits for | Functions | Bytes |
|---|---|---|
| a yes from LuciDin | 31 | 10,224 |
| Fable, Thursday 10 Dec | 31 | 27,212 |
| nothing but work | 8 | 11,760 |
| a compiler question | 7 | 4,600 |
| refused (7 Dec) | 2 | 2,000 |
| **Total** | **79** | **55,796** |

## 1. Questions for LuciDin

Each is a yes or no. A yes covers exactly the form described, in the functions named. **"Matches" means the game's exact bytes come out in a test compile**; each is
built into the whole game before it counts. Numbers in brackets are bytes. "Words off" counts the instructions that come out wrong without the form.

| # | Question | Functions (bytes) | Total | The exact form | Why the plain form fails | Asked before? | Recommended |
|---|---|---|---|---|---|---|---|
| 1 | A number passed in the wrong size | 1198E8 (792), 127198 (1,044), 1BE0B0 (156) | 1,992 | The game calls these functions as if it did not know they take a small decimal number (`float`), so it passes a large one (`double`). The C does the same. 1BE0B0: its callers keep `extern void func_001BE0B0(void *, double);` while the function itself says `f32`. 127198: calls func_0012DDA0 with nothing declared above it. 1198E8: calls func_00123BA8 with nothing declared above it, and func_0010B188 through `((void (*)())func_0010B188)(...)`, which hides its parameters. | The game really makes the conversion (a call to `fptodp`); a call that knows the type cannot | 4 Dec: "Not now". New since: at all 8 calls of 1BE0B0 the right value still arrives (recipes 2.117) | **Yes** |
| 2 | gcc's own header for functions with a variable number of arguments | 1D1B08 (72), 1D1B50 (112), 1E28D0 (528), 1CA6B0 (56) | 768 | `#include <stdarg.h>`, read from the compiler's source folder, as the C runtime in our build already does. Then `va_list`, `va_start`, `va_end`. 1E28D0 also has an unused array and an unset variable (3.13, 3.30). | There is no other plain way to write such a function | Open since 24 Nov, never answered | **Yes** |
| 3 | `goto` (a jump to a label) | 1D15B0 (1,368), 124370 (568) | 1,936 | 124370: three paths jump to a shared ending (`goto A`, `goto B`, `goto tail`, `goto end`). 1D15B0, Sony's text printer: `goto again;` from three cases, back to the top of the same choice. | 124370: 50 words off without. 1D15B0: 195 off as a `for (;;)` with `continue` | 5 Dec: yes for loop jumps in one function (3.36); 8 Dec: yes inside the public C library (3.58) | **Yes** |
| 4 | A function that should return a value and sometimes does not | 15BA28 (124), 1BE700 (112) | 236 | 1BE700: returns a number, and reaches its end after a `switch` with no `return`. 15BA28: returns a decimal, with one bare `return;`; and func_00162E28, already placed, changes from returning nothing to returning a decimal and reaching its end without one. Each gets a PORT NOTE. | 15BA28: 31 words off without. 1BE700: not measured | Yes each time so far, one function at a time (3.4, 3.20, 3.27, 3.33, 3.45, 3.51) | **Yes** |
| 5 | An empty loop the game has | 1C92D0 (944) | 944 | At the start of 1C92D0: `for (i = 0; i < 4; i++) { for (j = 0; j < 4; j++) { } }`. It does nothing, but its instructions are in the game. | Without it they are missing | Never asked. Two placed functions have such a loop already (132278, 132348) | **Yes** |
| 6 | A result the game works out and throws away | 1B4C38 (368) | 368 | In 1B4C38: `f = func_001E3EC8(...) + 1.0;` with f never used. The game makes the sine call and the addition, and drops the answer. | Without it gcc leaves the game's calls out | 7 Dec: yes for a random number (3.43); this one was left out because it is a decimal | **Yes** |
| 7 | Single assembly instructions in four copies and one Sony routine | 1D73D0 (56), 1D75B8 (12), 1D75C8 (36), 1C9B18 (12), 1C9B28 (12) | 128 | The four copies: one block of `lq` / `sq` (load and store 16 bytes) through `$6` (to `$9` in 1D75C8), and nothing else. 1D73D0: VU0 code as in 3.3, with one instruction as `.word 0x4A2503BD`, because our assembler cannot spell it. | C always picks another register (2 words off in the two game copies) | 1 Dec: "not now" for the copies. 8 Dec: yes to `lq` / `sq` inside VU0 code (3.65) | **Yes**: no C can give them |
| 8 | Unused space on the stack | 140698 (340) | 340 | In 140698: `f32 m[4][4]; f32 v[2][4];` where m is never used and only the first two numbers of v are. | 14 words off with a smaller v, 72 with plain variables | 23 Nov: "park", for two other spellings. 3.13 now covers dozens of functions | **Yes** |
| 9 | A pointer set again to the value it already holds | 108B40 (700) | 700 | In 108B40's loop: `s = (char *)0x70000000;`, which s already is. | 35 words off without | Listed on 7 Dec (ER-392), not answered | Yes, if you allow a statement with no effect; it is there only for the compiler |
| 10 | A test with the same answer both ways | 166A60 (136) | 136 | At the end of 166A60: `if (arg0 == 0x7F) { return 6; } arg0 = 6; return arg0;`. The game still loads the 0x7F. | 8 words off with a plain `return 6;` | Never asked; new tonight | **Yes** |
| 11 | A loop whose work is written inside its condition | 1DA6C0 (376) | 376 | In Sony's 1DA6C0: `while (r = call(), size = ..., cur += size, ..., cur != n) { if (...) break; }`. Every part does something. | 71 words off as an ordinary loop | Not answered (2.110) | **Yes** |
| 12 | A small inline helper in one Sony function | 1E0478 (376) | 376 | In 1E0478: the wait test as a `static inline` function with a name of ours (Unofficial). Not the other form, a mask that does nothing. | 10 words off without | Yes for other functions (3.29) | **Yes** |
| 13 | A call with one value too many | 16E408 (556) | 556 | 16E408 calls the text routine func_00177730, which takes three values, with four in two places (`0x668` extra). That needs the file's declaration to become `extern void func_00177730();`, with no list, so calls there are no longer checked. | The game really passes the fourth value | 28 Nov "park", 4 Dec "Park it", for two like it | No: wait, since it loosens a whole file for one function |
| 14 | A cast that only stops a shortcut | 1012C8 (168) | 168 | 1012C8: ruling 3.22's cast on its last call, only so that gcc does not end the function with a jump. | 4 words off in tonight's best draft without it | 4 Dec: "Park it" | No change: stay parked |
| 15 | One compiler step switched off for four Sony functions | 1D05D0 (56), 1D0608 (88), 1D4350 (320), 1E1D78 (176) | 640 | `-fno-gcse` (as libgraph has), which means cutting libkernl and libmpeg into more files at places the game's data does not show. 1D0608 also needs `volatile` on a second local. | 9 to 75 words off without | Not answered (2.115) | No: wait. Five more functions may need a different compiler for the same reason, and that would settle all of them |
| 16 | `volatile` (always re-read) in one Sony function | 1D4510 (288) | 288 | 1D4510: on the incoming packet and on its copy on the stack. | 57 and 23 words off with only one of them | 8 Dec: 3.63 left it out | No: nothing shows that the stack copy is shared |

Yes to 1 to 12 would free **23 functions, 8,300 bytes**; 13 to 16 hold 7 (1,652). Not in those totals: 12B240 and 1CB808, which need more work after a yes.

Not asked again: the statement that does nothing (`b3 |= 0`) in func_00163368 and func_0018CAD0, refused on 7 Dec.

## 2. All 79 functions

Distance = instructions that differ, measured tonight unless it says otherwise: the best of about 2,250 old drafts, with the compiler the build uses for that file. It is a test-compile
score, not proof. Drafts are under `C:\rs\wt\` (game code, outside git). Causes are the earlier cards' readings, not checked again.

### A yes from LuciDin: 31 functions, 10,224 bytes

| Function | File | Bytes | Distance | Cause | Waits for | Best draft |
|---|---|---|---|---|---|---|
| func_001DA6C0 | `sdk/libcdvd` | 376 | MATCH | a loop body in its own condition | LuciDin, question 11 | `er395_runs/RULING/func_001DA6C0_RULING.c` |
| func_001D05D0 | `sdk/libkernl` | 56 | MATCH with `-fno-gcse`, 9 without | gcse | LuciDin, question 15 | `er398_runs/k3.c` |
| func_001D0608 | `sdk/libkernl` | 88 | MATCH with `-fno-gcse`, 14 without | gcse, and `volatile` on a local | LuciDin, question 15 | `er398_runs/k3.c` |
| func_001D15B0 | `sdk/libkernl` | 1,368 | MATCH | `goto` | LuciDin, question 3 | `er398_runs/k3.c` |
| func_001D1B08 | `sdk/libkernl` | 72 | MATCH | `<stdarg.h>` | LuciDin, question 2 | `er401_runs/x/kern.c` |
| func_001D1B50 | `sdk/libkernl` | 112 | MATCH | `<stdarg.h>` | LuciDin, question 2 | `er401_runs/x/kern.c` |
| func_001D4350 | `sdk/libkernl` | 320 | MATCH with `-fno-gcse`, 75 without | gcse | LuciDin, question 15 | `er398_runs/k3.c` |
| func_001D4510 | `sdk/libkernl` | 288 | MATCH | `volatile` twice | LuciDin, question 16 | `er398_runs/k3.c` |
| func_001E0478 | `sdk/libmpeg_001DECF8` | 376 | MATCH | an inline helper or an empty mask | LuciDin, question 12 | `er396_runs/RULING/func_001E0478_RULING_inline.c` |
| func_001E1D78 | `sdk/libmpeg_001DECF8` | 176 | MATCH with `-fno-gcse`, 35 without | gcse | LuciDin, question 15 | `er402_runs/func_001E1D78_NOGCSE.c` |
| func_001E28D0 | `sdk/libsdr` | 528 | MATCH | `<stdarg.h>` | LuciDin, question 2 | `er395_runs/RULING/func_001E28D0_RULING.c` |
| func_001D73D0 | `sdk/libvu0` | 56 | MATCH | one instruction as a number | LuciDin, question 7 | `er397_runs/RULING/func_001D73D0.c` |
| func_001D75B8 | `sdk/libvu0` | 12 | MATCH (asm) | `lq` / `sq` copy | LuciDin, question 7 | `er397_runs/RULING/func_001D75B8.c` |
| func_001D75C8 | `sdk/libvu0` | 36 | MATCH (asm) | `lq` / `sq` copy | LuciDin, question 7 | `er397_runs/RULING/func_001D75C8.c` |
| func_001012C8 | `text_001000C0` | 168 | MATCH | a cast on its last call only stops a tail jump | LuciDin, question 14 | `er339_runs/w/12c8/f12c8_c.c` |
| func_00108B40 | `text_001000C0` | 700 | MATCH | a pointer set again to the value it holds | LuciDin, question 9 | `er383_runs/RULING/func_00108B40_MATCH.c` |
| func_001198E8 | `text_001000C0` | 792 | MATCH | float passed as a double | LuciDin, question 1 | `er383_runs/RULING/func_001198E8_MATCH.c` |
| func_00124370 | `text_001000C0` | 568 | MATCH | `goto` | LuciDin, question 3 | `er383_runs/RULING/func_00124370_RULING_goto.c` |
| func_00127198 | `text_001000C0` | 1,044 | MATCH | float passed as a double | LuciDin, question 1 | `er383_runs/RULING/func_00127198_MATCH_RULING.c` |
| func_00140698 | `text_0013DBC0` | 340 | MATCH | unused stack space | LuciDin, question 8 | `er403_runs/e406/c698.py (form v[2][4])` |
| func_0015BA28 | `text_00150878` | 124 | MATCH | ends with no return value | LuciDin, question 4 | `er350_runs/h/EE/func_0015BA28_RULING.c` |
| func_00166A60 | `text_00150878` | 136 | MATCH (3 before the new compiler) | a test with the same answer both ways | LuciDin, question 10 | `er390_runs/c/func_00166A60_b.c` |
| func_0016E408 | `text_00150878` | 556 | MATCH | a call with one value too many | LuciDin, question 13 | `er350_runs/h/EE/func_0016E408_RULING.c` |
| func_001B4C38 | `text_00150878` | 368 | MATCH | a result thrown away | LuciDin, question 6 | `er342_runs/u/func_001B4C38/u000.c` |
| func_001BE0B0 | `text_001BA038` | 156 | MATCH | float passed as a double | LuciDin, question 1 | `er403_runs/func_001BE0B0_RULING.c` |
| func_001BE700 | `text_001BA038` | 112 | MATCH | ends with no return value | LuciDin, question 4 | `er390_runs/m/func_001BE700_RULING327.c` |
| func_001C92D0 | `text_001BE7A0` | 944 | MATCH | an empty loop the game has | LuciDin, question 5 | `er312_runs/h3/eC/func_001C92D0/func_001C92D0_b.c` |
| func_001C9B18 | `text_001C9B18` | 12 | MATCH (asm) | `lq` / `sq` copy | LuciDin, question 7 | `er239_runs/vcopy/diag_asm.c` |
| func_001C9B28 | `text_001C9B18` | 12 | MATCH (asm) | `lq` / `sq` copy | LuciDin, question 7 | `er239_runs/vcopy/diag_asm.c` |
| func_001CA6B0 | `text_001CA0F0` | 56 | MATCH | `<stdarg.h>` | LuciDin, question 2 | `er341_runs/a6b0/v1.c` |
| func_001CB808 | `text_001CB528` | 272 | 42, 4 bytes short | `<stdarg.h>`, then one instruction | question 2, then work | `er237_runs/best/hb808_v3.c` |

### Fable, Thursday 10 Dec: 31 functions, 27,212 bytes

| Function | File | Bytes | Distance | Cause | Waits for | Best draft |
|---|---|---|---|---|---|---|
| func_001DAA88 | `sdk/libmpeg` | 144 | 6 | one register | Fable, Thursday | `er396_runs (about 290 forms)` |
| func_001DCF60 | `sdk/libmpeg_001DB848` | 812 | 3 | instruction order (ER-405) | Fable, Thursday | `er396_runs/h/B/func_001DCF60_best.c` |
| func_00101F20 | `text_001000C0` | 4,668 | 118 | the title entry's store order, constant registers | Fable, Thursday | `er368_runs/func_00101F20_er368_best.c` |
| func_00109738 | `text_001000C0` | 1,104 | 125 | where gcse puts one address | Fable, Thursday | `er356_runs/BEST_func_00109738_125w_size_right.c` |
| func_00109B88 | `text_001000C0` | 1,104 | as its twin 00109738 | the same | Fable, Thursday | `the twin's (one constant differs)` |
| func_0010DC60 | `text_001000C0` | 292 | 8 | an address formed too early: two registers | Fable, Thursday | `er355_runs/r/func_0010DC60/n003.c` |
| func_00111780 | `text_001000C0` | 568 | 2 | two instructions in the other order | Fable, Thursday | `er355_runs/r/func_00111780/n006.c` |
| func_00114450 | `text_001000C0` | 100 | 10 | register order | Fable, Thursday | `er351_runs/x361/c/450.c` |
| func_00116450 | `text_001000C0` | 4,040 | 888, 4 bytes long | gcse merges a loop counter the game keeps apart | Fable, Thursday | `er373_runs/w/b/f2.c` |
| func_00122988 | `text_001000C0` | 480 | 4 | which register the last sum takes | Fable, Thursday | `er355_runs/r/func_00122988/n006.c` |
| func_00128EB8 | `text_001000C0` | 2,620 | 7 (3.22 on func_00104D48) | two registers swapped | Fable, Thursday | `er351_runs/base/00128EB8_best.c` |
| func_00129F78 | `text_001000C0` | 452 | 26 | the order of the last stores | Fable, Thursday | `er356_runs/w/29f78/t0.c` |
| func_0012A658 | `text_001000C0` | 620 | 4 | two registers swapped | Fable, Thursday | `er351_runs/w/a658_v6.c` |
| func_0012B240 | `text_001000C0` | 764 | 4 | 4 words, and question 1 | Fable + question 1 | `er355_runs/r/func_0012B240/n007.c` |
| func_00132A08 | `text_00132200` | 660 | 11 (9 with its extern unprototyped, ER-351, not re-measured) | registers round one copy | Fable, Thursday | `er351_runs/w/a08_v9.c, a08_v7.c` |
| func_001589C0 | `text_00150878` | 280 | 4 | one load too early | Fable, Thursday | `er367_runs/w/589/c589.c` |
| func_00159F58 | `text_00150878` | 416 | 3 | instruction order | Fable, Thursday | `er355_runs/r/func_00159F58/n021.c` |
| func_0015AE00 | `text_00150878` | 624 | 13 | which register the table value takes | Fable, Thursday | `er320_runs/w/0015AE00/o_0.c` |
| func_0015FD28 | `text_00150878` | 1,400 | 23 | one load too early | Fable, Thursday | `er350_runs/h/Q/func_0015FD28_d.c` |
| func_0016A808 | `text_00150878` | 888 | 50 | stack slots, saved registers | Fable, Thursday | `er350_runs/h/I/func_0016A808_best.c` |
| func_0016FB60 | `text_00150878` | 528 | 9 | instruction order | Fable, Thursday | `er390_runs/c/func_0016FB60_c.c` |
| func_00170AC0 | `text_00150878` | 600 | 7 | instruction order | Fable, Thursday | `er390_runs/c/func_00170AC0_a.c` |
| func_0017B000 | `text_00150878` | 892 | 108 | store order, constant registers | Fable, Thursday | `er356_runs/BEST_func_0017B000_108w_union_slot.c` |
| func_0017B380 | `text_00150878` | 900 | 105 | as 0017B000 | Fable, Thursday | `er356_runs/BEST_func_0017B380_105w_union_slot.c` |
| func_00181838 | `text_00150878` | 540 | 13 | two stores must come first (00163368's pattern?) | Fable, Thursday | `er350_runs/h/Z/func_00181838_best.c` |
| func_0019B6D0 | `text_00150878` | 308 | 10 | which copy of an address is kept | Fable, Thursday | `er350_runs/h/Z/func_0019B6D0_e_b.c` |
| func_0019D090 | `text_00150878` | 348 | 2 | instruction order | Fable, Thursday | `er284_runs/t/a090.c` |
| func_001A7000 | `text_00150878` | 300 | 12 | as 00181838 | Fable, Thursday | `er350_runs/h/Z/func_001A7000_best.c` |
| func_001A8F58 | `text_00150878` | 592 | 40 | one load too early | Fable, Thursday | `er355_runs/r/func_001A8F58/n007.c` |
| func_001C8600 | `text_001BE7A0` | 68 | 2 | store order | Fable, Thursday | `er284_runs/t/a600.c` |
| func_001C8758 | `text_001BE7A0` | 100 | 2 | load order | Fable, Thursday | `er284_runs/t/a758.c` |

### Nothing but work: 8 functions, 11,760 bytes

| Function | File | Bytes | Distance | Cause | Waits for | Best draft |
|---|---|---|---|---|---|---|
| func_001D0EB0 | `sdk/libkernl` | 336 | 60, 4 bytes short | a pointer copy ours merges | work | `er398_runs/k3.c` |
| func_00177858 | `text_00150878` | 1,996 | 57 | first stores' order, one register | work | `er350_runs/h/R/func_00177858_f.c` |
| func_00178028 | `text_00150878` | 1,752 | 68 | as 00177858, its twin | work | `er350_runs/h/R/g0.c` |
| func_00179B30 | `text_00150878` | 1,896 | no draft (m2c's hang gcc) | never written by hand | work | `none` |
| func_0017A300 | `text_00150878` | 1,432 | 156, 12 bytes long | an address hoisted out of the last loop | work | `er350_runs/h/R/func_0017A300_c.c` |
| func_001AFBE0 | `text_00150878` | 1,680 | 60 (288 in the old list) | one address built twice | work | `er350_runs/h/U/func_001AFBE0_e.c` |
| func_001B55E8 | `text_00150878` | 1,664 | 262, 8 bytes short | as 001AFBE0 | work | `er350_runs/func_001B55E8_best.c` |
| func_001C8EE0 | `text_001BE7A0` | 1,004 | 60 | registers round the empty loops | work | `er350_runs/h/L/func_001C8EE0_e.c` |

### A compiler question: 7 functions, 4,600 bytes

| Function | File | Bytes | Distance | Cause | Waits for | Best draft |
|---|---|---|---|---|---|---|
| func_001D1410 | `sdk/libkernl` | 416 | 78, 4 bytes short | gcse; no flag helps | compiler | `er398_runs/h/A/d/t2.c` |
| func_001D3060 | `sdk/libkernl` | 380 | 71, 8 bytes short | gcse; no flag helps | compiler | `er398_runs/k3.c` |
| func_001DD290 | `sdk/libmpeg_001DB848` | 1,736 | 282, 28 bytes short | gcse's constants | compiler | `er396_runs/h/C/func_001DD290_best.c` |
| func_001E0978 | `sdk/libmpeg_001DECF8` | 556 | 128, 8 bytes long | gcse's constants | compiler | `er396_runs/h/B/func_001E0978_best.c` |
| func_001E1170 | `sdk/libmpeg_001DECF8` | 952 | 169, 20 bytes long | gcse's constants | compiler | `er396_runs/h/B/func_001E1170_best.c` |
| func_001CB918 | `text_001CB528` | 240 | 7 | a loop base our gcc does not hoist (ER-282) | compiler | `er383_runs/h/J/k0.c` |
| func_001CBA08 | `text_001CB528` | 320 | 35, 4 bytes short | as 001CB918 | compiler | `er337_runs/w/cba08/x1.c` |

### Refused (7 Dec): 2 functions, 2,000 bytes

| Function | File | Bytes | Distance | Cause | Waits for | Best draft |
|---|---|---|---|---|---|---|
| func_00163368 | `text_00150878` | 312 | MATCH | a statement that does nothing | refused 7 Dec | `er350_runs/h/X/func_00163368_best.c` |
| func_0018CAD0 | `text_00150878` | 1,688 | MATCH | a statement that does nothing | refused 7 Dec | `er350_runs/h/T/func_0018CAD0_best_RULING.c` |

## 3. Notes

- **Changed since the old lists:** func_00166A60 matches (3 words before the rebuilt compiler, ruling 3.60). func_001AFBE0's best draft is 60 words off, not 288, and func_0019B6D0's 10, not 14.
- **Not on a Fable list yet, though the cause is the kind Fable gets:** func_0015FD28, func_0016A808, func_00181838, func_001A7000, func_001DAA88. The dispatcher decides.
- **func_0012B240** also needs question 1, and **func_001CB808** question 2, before they can be placed.
- **Compiler:** func_001D1410, func_001D3060, func_001DD290, func_001E0978, func_001E1170 (and question 15's four) all come from gcse doing more than Sony's compiler did (recipes 2.111, 2.114, 2.115). func_001CB918 and func_001CBA08 are ER-282's loop (recipes 2.69).
- **Not verified:** the question 1, 3 and 4 forms were not built into the real files; func_00127198's undeclared call meets that function's definition further down, where gcc may object. func_00179B30 was not compiled.
