#include "common.h"

int func_00134460(char *a0);
void func_00134480(void);
void func_00134488(char *arg0, void *arg1);

/* ER-301: by hand from the m2c draft: the flag is (u64)0x8000 << 34 (m2c wrote an int shift), func_00134460 takes
   arg0 (its definition above), both arms end in a plain call (sibling j each). Names, types and offsets are
   Unconfirmed readings. */
void func_001343E8(char *arg0) {
    *(u64 *)(arg0 + 0x70) |= (u64)0x8000 << 34;
    if (func_00134460(arg0) != 0) {
        *(void **)(arg0 + 0xCC) = func_00134488;
        func_00131000(arg0, func_00134488);
    } else {
        *(void **)(arg0 + 0xCC) = func_00134480;
        func_00131000(arg0, func_00134480);
    }
}

/* ER-014. Types and offsets are Unconfirmed readings. */
int func_00134460(char *a0) {
    char *p = *(char **)(a0 + 0xE8);

    if (p == NULL) {
        return 0;
    }
    return *(u16 *)(p + 4) == 3;
}

void func_00134480(void) {
}

extern s32 D_002488C0[];
extern char *D_0035B8F0;
extern float func_001114E8(char *, float *);
extern float func_001306E8(char *);
extern float func_00130758(char *);
extern void func_00134618(void *arg0, s32 arg1);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a for loop over 0x180-byte records; fabs
   as 0.0 - d against an inline 1.0. Names, types and offsets are Unconfirmed readings. */
void func_00134488(char *arg0, void *arg1) {
    char *p;
    char *t;
    s32 i;
    double d;

    if (func_001306E8(arg0) <= 1.0f && func_00130758(arg0) <= 150.0f) {
        func_00134618(arg0, *(s32 *)(arg0 + 0x130));
        return;
    }
    p = (char *)D_002488C0;
    for (i = 0; i < *(u16 *)(D_0035B8F0 + 4); i++, p += 0x180) {
        if (*(s16 *)(p + 0x64) > 0 && p != arg0) {
            d = *(f32 *)((char *)arg1 + 0x94) - *(f32 *)(*(char **)p + 0x94);
            if (d < 0.0) {
                d = 0.0 - d;
            }
            t = *(char **)p;
            if (d <= 1.0 && func_001114E8((char *)arg1 + 0x90, (float *)(t + 0x90)) <= 150.0f) {
                func_00134618(arg0, *(s32 *)p + 0x90);
                return;
            }
        }
    }
}

extern s32 func_00131088(void *arg0);
extern void func_00134070(s8 *arg0);
extern void func_00134090(void);
extern void func_00131000(char *, void *);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. ER-286: the early return keeps the last call a jal (recipes 2.70). */
void func_00134618(void *arg0, s32 arg1) {
    s32 temp_2;
    s8 *temp_16;

    temp_16 = *(s8 **)((char *)arg0 + 0xE8);
    if (temp_16 == NULL) {
        return;
    }
    temp_2 = func_00131088(temp_16);
    if ((temp_2 == func_00134070) || (temp_2 == func_00134090)) {
        if (*(s32 *)((char *)temp_16 + 0x2C) != arg1) {
            *(s32 *)((char *)temp_16 + 0x2C) = arg1;
            func_00131000(temp_16, func_00134090);
        }
    }
}

extern s32 func_001346D0();
extern void func_00134718(void *arg0, void *arg1);

/* ER-337: ER-301's draft with the two callback stores in ascending offset order (0xCC, then 0xD4): the order the
   game's registers need (sched tie, recipes 2.85 / 2.88); names, types and offsets are Unconfirmed readings. */
void func_00134690(char *arg0) {
    *(u8 *)(arg0 + 0x5A) |= 4;
    *(u64 *)(arg0 + 0x70) |= (u64)0x8000 << 34;
    *(void **)(arg0 + 0xCC) = func_00134718;
    *(void **)(arg0 + 0xD4) = func_001346D0;
}

extern s32 func_00111660(void *);

/* ER-159: Unofficial type for func_001346D0's object: a word array at 0x10 (element count Unconfirmed). */
typedef struct {
    s32 unk0[4];
    s32 unk10[1];
} Count346D0;

/* ER-159: by hand from m2c; names, types and offsets are Unconfirmed readings. The array as a struct member gives the
   game's `addiu base, 0x10; addu base, index` (recipes 2.35); every pointer-sum spelling is a word shorter. */
s32 func_001346D0(Count346D0 *arg0, void *arg1) {
    arg0->unk10[func_00111660(arg1)]++;
    return 1;
}

extern void func_001321D8(void *arg0);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00134718(void *arg0, void *arg1) {
    *(s8 *)((char *)arg0 + 0x5A) = 0;
    *(u16 *)((char *)arg0 + 0x64) = (u16) *(u16 *)((char *)(*(void **)((char *)arg1 + 0x11C)) + 0x1A2);
    func_001321D8(arg0);
}

extern s32 func_0012F7E0(void *arg0, s32 arg1, s32 arg2);
void func_00134790(char *arg0, char *arg1);

/* ER-301: by hand from the m2c draft: the flag is (u64)0x8000 << 34 (m2c wrote an int shift), and the last call is a
   plain call (sibling j), as the file declares func_00131000 void. Names, types and offsets are Unconfirmed readings. */
void func_00134730(char *arg0) {
    *(u64 *)(arg0 + 0x70) |= (u64)0x8000 << 34;
    *(u8 *)(arg0 + 0x5A) |= 2;
    func_0012F7E0(*(void **)arg0, 0, 1);
    func_00131000(arg0, func_00134790);
}

extern s32 D_0035B830;
extern s32 D_0035B834;
extern void func_0012D318(s8 *arg0, void *arg1);
extern void func_001C9B18(void *, void *);

/* ER-251: by hand (ER-189 / ER-244 drafts). The flag word D_0035B830 is read into an s32 local and copied into a
   64-bit one (`s64 k`), which keeps the game's copy (daddu $v1, $a2): most tests read the copy, the 0x100 test the
   s32 local, the 0x200 test and the later ones the global again. Names, types (the s64 copy included) and offsets
   are Unconfirmed readings. */
void func_00134790(char *arg0, char *arg1) {
    f32 v[4];
    f32 d;
    s64 k;
    s32 m;

    m = D_0035B830;
    k = m;
    if (k == 0x8000) {
        v[0] = 0.0f;
        v[2] = 100.0f;
        v[1] = 0.0f;
        v[3] = 0.0f;
    }
    d = 50.0f;
    if (k & 0x10) {
        v[2] = d;
    }
    if (k & 0x40) {
        v[2] = -d;
    }
    if (k & 0x20) {
        *(f32 *)(arg1 + 0xA4) += 0.017453292f;
    }
    if (k & 0x80) {
        *(f32 *)(arg1 + 0xA4) -= 0.017453292f;
    }
    if (k & 0x800) {
        v[0] = d;
    }
    if (k & 0x400) {
        v[0] = -d;
    }
    if (m & 0x100) {
        v[1] = d;
    }
    if (D_0035B830 & 0x200) {
        v[1] = -d;
    }
    func_0012D318((s8 *)arg1, v);
    if (D_0035B830 & 0x4000) {
        func_001C9B18(arg0 + 0x80, arg1 + 0x90);
    }
    if (D_0035B830 & D_0035B834 & 0x8000) {
        func_001C9B18(arg1 + 0x90, arg0 + 0x80);
    }
}

extern void func_00135540(void *);
extern void func_00135570(s8 *);
extern void func_001355B8(s8 *);
extern s32 func_00135740(s8 *, void *);
extern void func_0012B1B8(void *, s32, s32, s8);
extern void func_00134958(void **, void *);

/* ER-286: from ER-188's m2c draft, the store order found by ordersearch (recipes 2.70); names, types and offsets are
   Unconfirmed readings. */
void func_001348B8(s8 *arg0) {
    char *temp_2;

    *(s8 *)((char *)arg0 + 0xF) = 0;
    *(s8 *)((char *)arg0 + 0xE) = 0;
    *(void **)((char *)arg0 + 0xC0) = func_00135540;
    *(void **)((char *)arg0 + 0xC4) = func_00135570;
    *(void **)((char *)arg0 + 0xC8) = func_00135570;
    *(void **)((char *)arg0 + 0xF8) = func_001355B8;
    *(void **)((char *)arg0 + 0xD0) = func_00135740;
    func_0012B1B8(*(void **)arg0, 0xE, 0x1C, 2);
    temp_2 = *(char **)arg0;
    if (*(f32 *)(temp_2 + 0x12C) == 0.0f) {
        *(f32 *)(temp_2 + 0x12C) = 1500.0f;
    }
    func_00131000(arg0, func_00134958);
}

extern s32 func_00131140(char *, void *, void *, void *, void *, void *);
extern s32 func_0012E568(s32, s32);
extern s32 func_0012E5C0(s32 lo, s32 hi);
extern s32 func_0012B6B0(void **arg0, s32 arg1, s32 arg2, f32 fparg0, s32 arg3);
extern float func_0012E820(char *, float, float);
extern void *func_00134B60(void *);
extern s32 func_0012E3B0(void **, s32 *, s32);
extern void func_00134BB0(s8 *, void *);
extern void func_00134DB0(s8 *, void *);
extern void func_001352B8(void **arg0);

/* ER-198: by hand from the m2c draft; the double abs as in recipes 2.46 and the D_003546D8 compare written as the
   float literal 0.017453292f promoted (ruling 3.10: = 0x3F91DF46A0000000; drop its INCLUDE_RODATA line); the x30 store
   before the x6E step; func_0012B6B0 with the float before the last int (as its definition in text_001000C0 has it
   since ER-203) and func_0012E3B0 declared as text_00150878 does (s32 third parameter: the game
   passes func_0012E568's value unextended); names, types and offsets are Unconfirmed readings. */
void func_00134958(void **arg0, void *arg1) {
    f32 f;
    f32 t;
    double d;
    void **p;

    *(s8 *)((char *)arg0 + 0xE) = 0;
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(u16 *)((char *)arg0 + 0x74) = func_0012E568(0x78, 0x12C);
        t = (f32) func_0012E5C0(0xA, 0x2D) * 3.1415927f / 180.0f;
        *(f32 *)((char *)arg0 + 0x30) = *(f32 *)((char *)arg1 + 0xA4) + t;
        *(s16 *)((char *)arg0 + 0x6E) += 1;
    }
    f = 0.1f;
    func_0012B6B0(arg0, 1, 0, f, 1);
    if (--*(s16 *)((char *)arg0 + 0x74) < 0) {
        *(u16 *)((char *)arg0 + 0x74) = 0;
        func_0012B6B0(arg0, 0, 0xC, 0.5f, 0);
        d = func_0012E820((char *)arg1 + 0xA4, *(f32 *)((char *)arg0 + 0x30), 10.0f);
        if (d < 0.0) {
            d = 0.0 - d;
        }
        if (d <= 0.017453292f) {
            func_00131000((char *)arg0, func_00134958);
        }
    } else {
        func_0012B6B0(arg0, 0, 0, f, 1);
    }
    if (func_00131140((char *)arg0, func_00134BB0, func_00134BB0, func_00134DB0, func_00134DB0, NULL) != 0) {
        *(s8 *)((char *)arg0 + 0xE) = 1;
        return;
    }
    p = arg0;
    while (*(void ***)((char *)p + 0xE8) != NULL) {
        p = *(void ***)((char *)p + 0xE8);
    }
    if (func_00134B60(p) != NULL) {
        func_0012E3B0(arg0, (s32 *) func_001352B8, func_0012E568(0x14, 0x3C));
    }
}

/* ER-301: by hand from the m2c draft: the second recursive call goes through r (a direct `return func_00134B60(..)`
   is turned into a loop by tail-recursion elimination; the game keeps the jal). Names, types and offsets are
   Unconfirmed readings. */
void* func_00134B60(void *arg0) {
    void *r;

    if (arg0 == NULL) {
        return NULL;
    }
    if (*(s8 *)((char *)arg0 + 0xE) != 0) {
        return arg0;
    }
    r = func_00134B60(*(void **)((char *)arg0 + 0xEC));
    if (r == NULL) {
        r = func_00134B60(*(void **)((char *)arg0 + 0xF0));
    }
    return r;
}

extern s32 func_0012B890(void **, s32, s32, s32, s16, f32, s32);
extern s32 func_0012F9C0(void **, s32);
extern s32 func_0012FC38(void **, s32, s32, s32);
extern s32 func_00130780(void *arg0);
extern u8 D_001FF451[];
extern float func_00130CE0(char *arg0, f32 fparg0);
extern s32 func_0012F938(void *arg0, s32 arg1);
extern s32 func_001E9C70();
extern s32 func_0012BF08(void *out, char *a1, float *pos);
extern void func_00135378();
extern void func_00135610(void **arg0, void *arg1);

/* ER-198: by hand from the m2c draft; the func_0012BF08 test as if / else with a call in each arm (a return after
   the first gives a sibling j); func_00130CE0 declared float as its definition and func_0012F9C0 s32 as
   text_001000C0 has it (this file's externs say s32 / void and change with them; the x6E step after the call takes
   $v1); names, types and offsets are Unconfirmed readings. */
void func_00134BB0(s8 *arg0, void *arg1) {
    f32 f;

    *(s8 *)(arg0 + 0xE) = 1;
    if (*(s16 *)(arg0 + 0x6E) == 0) {
        *(s8 *)(arg0 + 8) = 0;
        *(s16 *)(arg0 + 0x6E) += 1;
        *(s32 *)(arg0 + 0x90) = 0;
        *(s32 *)(arg0 + 0x94) = 0;
        *(s32 *)(arg0 + 0x98) = 0;
        *(s32 *)(arg0 + 0x9C) = 0;
    }
    if (*(s16 *)(arg0 + 0x6C) < 0x14) {
        func_00130CE0(arg0, 10.0f);
        if (*D_001FF451 != 0 && *(u16 *)(arg0 + 4) == 6 && func_001E9C70() % 100 < 11 && func_00130780(arg0) == 0) {
            func_00131000(arg0, func_00135610);
            return;
        }
    }
    f = 0.1f;
    func_0012B890((void **)arg0, 0, 0xB, *(s16 *)(arg0 + 0x6C), 0x14, f, 0);
    if (func_0012B890((void **)arg0, 1, 0xB, *(s16 *)(arg0 + 0x6C), 0x14, f, 0) != 0
        && *(u16 *)(*(char **)((char *)arg1 + 0xE0) + 0x8C) == 0x3C) {
        func_0012F9C0((void **)arg0, 2);
        *(s16 *)(arg0 + 0x6E) += 1;
    }
    if (*(s8 *)(arg0 + 8) == 0) {
        if (func_0012FC38((void **)arg0, 1, 0x32, 0x46) != 0) {
            *(s8 *)(arg0 + 8) = 1;
        }
    }
    if (func_0012F938(arg1, 0xB) != 0) {
        if (func_0012BF08(NULL, arg0, *(float **)(arg0 + 0x130)) != 0) {
            func_00131000(arg0, func_00135378);
        } else {
            func_00131140(arg0, func_00134BB0, func_00134BB0, func_00134DB0, func_00134DB0, func_001352B8);
        }
    }
}

extern s32 func_0012B930(char *, s32, s32, s32, s16, f32, s32);
extern float func_00130D00(char *, float);
extern void func_00134F70(s8 *, void *);
extern void func_00135158();
extern s32 func_00135810(s8 *, void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a case's return written as break, so its last call is a
   sibling call (recipes 2.70), found by a return / break subset search (recipes 2.72). Names, types and offsets are
   Unconfirmed readings. */
void func_00134DB0(s8 *arg0, void *arg1) {
    s16 temp_3;

    temp_3 = (*(s16 *)((char *)arg0 + 0x6E));
    switch (temp_3) {                               /* irregular */
    case 0:
        func_0012B6B0((void **) arg0, 0, 0xC, 0.5f, 1);
        func_0012B930(arg0, 1, 0, (s32) (*(s16 *)((char *)arg0 + 0x6C)), 0xF, 0.1f, 1);
        if (func_00130D00(arg0, 5.0f) <= 0.08726647f) {
            (*(s8 *)((char *)arg0 + 0xE)) = 1;
            (*(s32 *)((char *)arg0 + 0x90)) = 0;
            (*(s16 *)((char *)arg0 + 0x6E)) = (s16) ((u16) (*(s16 *)((char *)arg0 + 0x6E)) + 1);
            (*(s32 *)((char *)arg0 + 0x94)) = 0;
            (*(s32 *)((char *)arg0 + 0x98)) = 0;
            (*(s32 *)((char *)arg0 + 0x9C)) = 0;
            (*(s16 *)((char *)arg0 + 0x6C)) = 0;
        } else {
            (*(s8 *)((char *)arg0 + 0xE)) = 0;
        }
        func_00131140(arg0, func_00134BB0, func_00134BB0, NULL, NULL, func_00135158);
        break;
    case 1:
        func_0012B930(arg0, 0, 1, (s32) (*(s16 *)((char *)arg0 + 0x6C)), 0xA, 0.25f, 1);
        func_0012B930(arg0, 1, 1, (s32) (*(s16 *)((char *)arg0 + 0x6C)), 0xA, 0.25f, 1);
        if (func_00135810(arg0, arg1) == 0) {
            func_00131000(arg0, func_00135158);
            break;
        }
        func_00131140(arg0, func_00134F70, func_00134F70, func_00134F70, NULL, func_00135158);
        return;
    }
}

s32 func_0012BA30(void *, s32, s32);
extern void func_0012B540(void *, s32, s32, s32);
extern f32 func_00135958(void *arg0, f32 fparg0);

INCLUDE_ASM("asm/nonmatchings/text_001343E8", func_00134F70);

extern f32 func_00135900(void *, s32, f32 fparg0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; one && test with its call and return, then
   the other call, inside the 0.2f test. Names, types and offsets are Unconfirmed readings. */
void func_00135158(s8 *arg0, s32 arg1) {
    f32 t;

    if (*(s16 *)(arg0 + 0x6E) == 0) {
        *(s16 *)(arg0 + 0x6E) = *(s16 *)(arg0 + 0x6E) + 1;
    }
    *(s8 *)(arg0 + 0xE) = 0;
    func_00130CE0((char *)arg0, 40.0f);
    t = func_00135900(arg0, arg1, 0.95f);
    if (t > 2.5f) {
        func_0012B890((void **)arg0, 0, 0xE, *(s16 *)(arg0 + 0x6C), 0x3C, 0.05f, 0);
        func_0012B890((void **)arg0, 1, 0xE, *(s16 *)(arg0 + 0x6C), 0x1E, 0.2f, 0);
        *(s16 *)(arg0 + 0x6C) = 0;
        return;
    }
    func_00130CE0((char *)arg0, 50.0f);
    if (t <= 0.2f) {
        if (func_0012BF08(0, (char *)arg0, *(float **)(arg0 + 0x130)) != 0
            && func_0012BF08(0, (char *)arg0, (float *)(arg1 + 0x90)) != 0) {
            func_00131000((char *)arg0, func_00135378);
            return;
        }
        func_00131000((char *)arg0, func_001352B8);
        return;
    }
    return;
}

extern s32 func_0012B890(void **arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4, f32 fparg0, s32 arg5);
extern void func_00134958(void **, void *);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001352B8(void **arg0) {
    f32 temp_f20;

    temp_f20 = 0.1f;
    *(s8 *)((char *)arg0 + 0xE) = 0;
    func_0012B890(arg0, 1, 0xD, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x14, temp_f20, 1);
    func_0012B930((s8 *) arg0, 0, 0xC, (s32) *(s16 *)((char *)arg0 + 0x6C), 0xA, temp_f20, 1);
    if (func_00130D00((s8 *) arg0, 10.0f) <= 0.2617994f) {
        func_00131140((s8 *) arg0, func_00134BB0, func_00134BB0, func_00134DB0, func_00134DB0, func_00134958);
    }
}

extern s32 func_0012DA68(void **arg0, f32 fparg0, f32 fparg1, s32 arg1, s32 arg2);
extern f32 func_00130258(char *arg0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; each branch of the func_0012BF08 test with
   its own func_00131140 call (cross-jumped); the .rodata double D_003546F8 as the promoted float literal
   0.17453293f (ruling 3.10; its INCLUDE_RODATA line dropped). Names, types and offsets are Unconfirmed readings. */
void func_00135378(void **arg0, void *arg1) {
    char *a = (char *)arg0;
    f32 f;
    f32 t;
    double d;

    switch (*(s16 *)(a + 0x6E)) {
    case 0:
        if (func_0012BF08(0, a, *(f32 **)(a + 0x130)) == 0) {
            if (func_00131140(a, func_00134BB0, func_00134DB0, func_00134DB0, func_00134DB0, 0) != 0) {
                return;
            }
        } else if (func_00131140(a, func_00134BB0, 0, 0, 0, 0) != 0) {
            return;
        }
        f = 0.1f;
        func_0012B6B0(arg0, 1, 0, f, 1);
        func_0012B6B0(arg0, 0, 0, f, 1);
        t = func_00130258(a);
        d = t;
        if (d < 0.0) {
            d = 0.0 - d;
        }
        if (d >= 0.17453293f) {
            *(s16 *)(a + 0x6E) = *(s16 *)(a + 0x6E) + 1;
            *(f32 *)(a + 0x30) = *(f32 *)((char *)arg1 + 0xA4);
            *(f32 *)(a + 0x34) = t;
            *(s16 *)(a + 0x6C) = 0;
        } else if (D_001FF451[0] != 0) {
            func_00131000(a, func_00135610);
        }
        break;
    case 1:
        func_0012B890(arg0, 0, 0xC, *(s16 *)(a + 0x6C), 6, 0.3f, 0);
        if (func_0012DA68(arg0, *(f32 *)(a + 0x30), *(f32 *)(a + 0x34), *(s16 *)(a + 0x6C), 0x14) != 0) {
            *(s16 *)(a + 0x6E) = 0;
            *(s16 *)(a + 0x6C) = 0;
        }
        break;
    }
}

extern void func_0012B218(void *arg0, s32 arg1);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00135540(void *arg0) {
    func_0012B218(arg0, 2);
    func_0012B218(arg0, 1);
}

extern s32 func_0014FF38(void *arg0, s32 arg1);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00135570(s8 *arg0) {
    if (func_0014FF38(arg0, 3) != 0) {
        func_00131000(arg0, func_001352B8);
    }
}

extern s32 func_0012FA68(void *arg0);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001355B8(s8 *arg0) {
    if (func_00131088(arg0) == func_00134958) {
        func_0012FA68(arg0);
        func_00131000(arg0, func_001352B8);
    }
}

extern s32 func_0012B7C0(void **, u32, s32, s32, s16, s32, f32 fparg0);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00135610(void **arg0, void *arg1) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
    }
    *(s8 *)((char *)arg0 + 0xF) = 1;
    if (func_0012B7C0(arg0, 3U, 0xF, (s32) *(s16 *)((char *)arg0 + 0x6C), 0xA, 0, 0.3f) != 0) {
        *(u8 *)((char *)arg1 + 0x147) = (u8) (*(u8 *)((char *)arg1 + 0x147) & 0xFD);
    }
    if (*D_001FF451 == 0) {
        func_00131000((s8 *) arg0, func_001352B8);
        *(s8 *)((char *)arg0 + 0xF) = 0;
    }
}


/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001356B0(void **arg0, s32 arg1) {
    func_0012B7C0(arg0, 3U, 0xA, (s32) *(s16 *)((char *)arg0 + 0x6C), 5, 0, 0.3f);
    *(s8 *)((char *)arg0 + 0xF) = 1;
    if (func_00135900(arg0, arg1, 0.8f) <= 0.05f) {
        *(s8 *)((char *)arg0 + 0xF) = 0;
        func_00131000((s8 *) arg0, func_001352B8);
    }
}

extern f32 func_001301F8(char *, char *);
extern void func_001CA018(void *, void *, void *);
extern void func_001CA048(float *, float *, float);

/* ER-225: drafted with m2c (tools/m2c_bulk.py --plain), placed by ER-221; names, types and offsets are Unconfirmed
   readings. */
s32 func_00135740(s8 *arg0, void *arg1) {
    s32 sp[4];
    if (*(s8 *)((char *)arg0 + 0xF) == 0) {
        return 1;
    }
    if (572.95776f < func_001301F8(arg0, *(s32 *)arg0 + 0x90)) {
        *(s8 *)((char *)arg0 + 0xF) = 0;
        return 1;
    }
    if (func_00131088(arg0) == func_001356B0) {
        return 0;
    }
    func_001CA018(sp, arg1, arg1 + 0x10);
    *(s32 *)((s8 *)sp + 0x4) = 0;
    func_001CA048((f32 *) (arg0 + 0x90), sp, 3.0f);
    func_0012F9C0((void **) arg0, 3);
    func_00131000(arg0, func_001356B0);
    return 2;
}

extern float func_00130AD0(char *arg0, float fparg0, float fparg1);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the shape of func_00136F50: a stack
   vector, flags, two nested tests ending in return 0. Names, types and offsets are Unconfirmed readings. */
s32 func_00135810(s8 *arg0, void *arg1) {
    f32 d[4];
    f32 a;
    char *t;
    s32 r;
    s32 k;

    a = func_00130D00((char *)arg0, 15.0f);
    func_00130AD0((char *)arg0, 0.4f, 8.0f);
    if (func_0012BF08(0, (char *)arg0, *(float **)(arg0 + 0x130)) != 0) {
        if (func_0012BF08(0, (char *)arg0, (float *)((char *)arg1 + 0x90)) != 0) {
            return 0;
        }
    }
    r = 0;
    if (!(0.5235988f < a)) {
        t = *(char **)(arg0 + 0x130);
        k = 1;
        d[0] = *(f32 *)t - *(f32 *)((char *)arg1 + 0x90);
        d[2] = *(f32 *)(t + 8) - *(f32 *)((char *)arg1 + 0x98);
        if (!(d[0] * *(f32 *)(arg0 + 0x90) + d[2] * *(f32 *)(arg0 + 0x98) >= 0.0f)) {
            k = 0;
        }
        r = k;
    }
    return r;
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the call before the pointer sum, types as the file's
   extern says (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
f32 func_00135900(void *arg0, s32 arg1, f32 arg2) {
    f32 r;
    char *p;

    r = func_00135958(arg0, arg2);
    p = (char *)arg1 + 0x90;
    func_001C9FE8(p, p, (char *)arg0 + 0x90);
    return r;
}

extern float sqrtf(float);
/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
f32 func_00135958(void *arg0, f32 fparg0) {
    f32 *temp_4;
    f32 temp_f0;
    f32 temp_f1;

    temp_4 = arg0 + 0x90;
    func_001CA048(temp_4, temp_4, fparg0);
    temp_f0 = *(f32 *)((char *)arg0 + 0x90);
    temp_f1 = *(f32 *)((char *)arg0 + 0x98);
    return sqrtf((temp_f0 * temp_f0) + (temp_f1 * temp_f1));
}

extern void func_0012B1B8(void *, s32, s32, s8);
extern void func_001368A0(void **);
extern void func_001368D8(s8 *);
extern void func_00136920(s8 *);
extern void func_00136968(void **, s8 *);
extern void func_00136B18(s8 *, s32);

extern void func_00135A50(void **arg0);
/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain), fixed by hand; names, types and offsets are Unconfirmed readings. */
void func_001359C0(s8 *arg0) {
    *(void (**)(void **))((char *)arg0 + 0xC0) = func_001368A0;
    *(void (**)(s8 *))((char *)arg0 + 0xC4) = func_001368D8;
    *(void (**)(s8 *))((char *)arg0 + 0xC8) = func_00136920;
    *(void (**)(void **, s8 *))((char *)arg0 + 0xCC) = func_00136968;
    *(void (**)(s8 *, s32))((char *)arg0 + 0xD8) = func_00136B18;
    *(f32 *)((char *)arg0 + 0xE4) = (f32) 2.5e+07f;
    *(f32 *)((char *)arg0 + 0xB4) = (f32) 0.4f;
    func_0012B1B8(*(void **)arg0, 3, 0xF, 2);
    func_00131000(arg0, func_00135A50);
}

extern void func_00136D10(void **arg0, s16 arg1);
extern void func_00135AA8(s8 *arg0);
extern void func_00135AF0(s8 *);
extern void func_00135B88(s8 *);
extern void func_00135C50(s8 *);
extern void func_00135D08(s8 *);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00135A50(void **arg0) {
    func_00136D10(arg0, 0x14);
    func_00131140((s8 *) arg0, func_00135AA8, func_00135AF0, func_00135B88, func_00135C50, func_00135D08);
}

extern void func_001363C0(void **, void *);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00135AA8(s8 *arg0) {
    func_00130CE0(arg0, 15.0f);
    func_00136D10((void **) arg0, 0x14);
    func_00131000(arg0, func_001363C0);
}

extern s32 func_001371C0(char **a0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; one && test with a nested early return,
   then the shared tail. Names, types and offsets are Unconfirmed readings. */
void func_00135AF0(s8 *arg0) {
    func_00130CE0((char *)arg0, 15.0f);
    if (D_001FF451[0] != 0 && func_001E9C70() % 100 < 0x15) {
        if (func_001371C0((char **)arg0) != 0) {
            return;
        }
    }
    func_00136D10((void **)arg0, 0x14);
    func_00131000((char *)arg0, func_001363C0);
}

extern void* func_00131020(char *arg0, s32 arg1, void *arg2, void *arg3);
extern void func_00135DC0(s8 *, void *);
extern void func_00135FE0(void **, s8 *);

/* ER-189: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00135B88(s8 *arg0) {
    func_00130CE0(arg0, 15.0f);
    func_00136D10((void **) arg0, 0x14);
    if (func_00131140(arg0, func_00135AA8, func_00135AF0, NULL, func_00135C50, func_00135D08) == 0) {
        func_00136D10((void **) arg0, 0x14);
        if ((*(s16 *)((char *)arg0 + 0x6C) >= 0x14) && (func_00131020(arg0, 0x14, func_00135DC0, NULL) == NULL)) {
            func_00131020(arg0, 5, func_00135FE0, NULL);
        }
    }
}

extern void func_00136760(s8 *, void *);

/* ER-189: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00135C50(s8 *arg0) {
    func_00130CE0(arg0, 15.0f);
    if (func_00131140(arg0, func_00135AA8, func_00135AF0, func_00135B88, NULL, func_00135D08) == 0) {
        func_00136D10((void **) arg0, 0x14);
        if ((*(s16 *)((char *)arg0 + 0x6C) >= 0x14) && (func_00131020(arg0, 0x14, func_00136760, NULL) == NULL)) {
            func_00131020(arg0, 0x1E, func_00135DC0, NULL);
        }
    }
}

/* ER-189: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00135D08(s8 *arg0) {
    func_00130CE0(arg0, 15.0f);
    if (func_00131140(arg0, func_00135AA8, func_00135AF0, func_00135B88, func_00135C50, NULL) == 0) {
        func_00136D10((void **) arg0, 0x14);
        if ((*(s16 *)((char *)arg0 + 0x6C) >= 0x14) && (func_00131020(arg0, 0x1E, func_00135DC0, NULL) == NULL)) {
            func_00131020(arg0, 0x14, func_00136760, NULL);
        }
    }
}

extern void func_00130848(s8 **, f32);
extern s32 func_00130FE0(char *arg0, void *arg1);
extern void func_001360E8(void **arg0, void *arg1);
extern void func_001361B0(void **, void *);
extern s32 func_00136F50(s8 *arg0, void *arg1, s32 arg2);

INCLUDE_ASM("asm/nonmatchings/text_001343E8", func_00135DC0);

extern s32 func_00137028(void **, s8 *, void *);
extern s32 D_0032FD20[];
void func_001360E8(void **arg0, void *arg1);
void func_001365A0(s8 *arg0, void *arg1);

/* ER-301: by hand from the m2c draft: if / else, so both calls are sibling calls (recipes 2.70: no return;); the
   file's earlier (void) extern for this function now gives its two parameters. Names, types and offsets are
   Unconfirmed readings. */
void func_00135FE0(void **arg0, s8 *arg1) {
    if (func_00137028(arg0, arg1, D_0032FD20) != 0) {
        if (*(void **)((char *)arg0 + 0xBC) == func_001365A0) {
            func_00131000((char *)arg0, func_001360E8);
        } else {
            func_00130FE0((char *)arg0, func_00135A50);
        }
    }
}

extern s32 D_0032FD40[];

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00136058(void **arg0, s8 *arg1) {
    if (func_00137028(arg0, arg1, D_0032FD40) != 0) {
        func_00130FE0((s8 *) arg0, func_00135A50);
    }
}

extern s32 D_0032FD60[];

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001360A0(void **arg0, s8 *arg1) {
    if (func_00137028(arg0, arg1, D_0032FD60) != 0) {
        func_00130FE0((s8 *) arg0, func_00135A50);
    }
}


/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001360E8(void **arg0, void *arg1) {
    f32 temp_f20;

    temp_f20 = 0.1f;
    func_0012B890(arg0, 0, 0xF, (s32) *(s16 *)((char *)arg0 + 0x6C), 0xA, temp_f20, 1);
    if (func_0012B890(arg0, 1, 0xF, (s32) *(s16 *)((char *)arg0 + 0x6C), 0xA, temp_f20, 1) != 0) {
        if (*(u16 *)((char *)(*(void **)((char *)arg1 + 0xE0)) + 0x8C) == 0x5A) {
            func_0012F9C0(arg0, 4);
        }
    }
    if (func_0012F938(arg1, 0xF) != 0) {
        func_00130FE0((s8 *) arg0, func_00135A50);
    }
}

extern f32 D_001FF46C[];
extern f32 D_0035B9F4;
extern f32 D_0035B9F8;
extern f32 D_0035B9FC;
extern f32 D_0035BA00;
extern s16 func_0012C208(void **, s32);
extern s32 func_0012FAE8(void *arg0, int arg1, int arg2, int arg3, float f);
extern void func_0012FB48(void *arg0, s32 arg1);
extern s32 func_0012FEB8(s8 arg0, s32 arg1, s32 arg2);
extern f32 func_001302C8(char *arg0);
extern f32 func_00130B60(void *arg0, f32 fparg0);
extern s32 func_001501E0(float *arg0);
extern void *func_00158480(s32, void *, void *, s32, f32, f32);

/* ER-312: an ER-301 part 2 near miss finished; helper bP's candidate with func_00158480 declared as returning a
   pointer, as its code does (it returns the record in $v0; void: 3 words, the +0x8 increment's register). Names,
   types and offsets are Unconfirmed readings. */
void func_001361B0(void **arg0, void *arg1) {
    char *a = (char *)arg0;
    char *b = (char *)arg1;
    char *p;

    switch (*(s16 *)(a + 0x6E)) {
    case 0:
        func_00130AD0(a, 0.4f, 2.0f);
        if (func_0012B890(arg0, 1, 0x10, *(s16 *)(a + 0x6C), 0x3C, 0.05f, 0) != 0) {
            *(s8 *)(a + 8) = 0;
            *(s32 *)(a + 0x10) = 0;
            func_00130848((s8 **)arg0, D_0035B9F4);
            func_0012FAE8(arg0, 3, 0x7F, (s32)(b + 0x90), D_0035BA00);
            *(s16 *)(a + 0x6E) = *(s16 *)(a + 0x6E) + 1;
        }
        break;
    case 1:
        func_0012B890(arg0, 0, 0x11, *(s16 *)(a + 0x6C), 4, 0.2f, 0);
        *(s32 *)(a + 0x10) = *(s32 *)(a + 0x10) - 1;
        if (*(s32 *)(a + 0x10) < 0) {
            if (func_00130758(a) <= *(f32 *)(b + 0x114) + D_001FF46C[0] + 5.0f && func_001302C8(a) <= 1.2217306f) {
                if (*(s8 *)(a + 8) == 0) {
                    func_0012C208(arg0, 3);
                    *(s32 *)(a + 0x10) = 0xC;
                } else {
                    func_0012C208(arg0, 4);
                    *(s32 *)(a + 0x10) = 6;
                }
                func_00158480(0, b + 0x90, b + 0xA0, 0x1E, 30.0f, 1024.0f);
                *(s8 *)(a + 8) = *(s8 *)(a + 8) + 1;
            }
        }
        if (func_00130B60(arg0, D_0035B9F8) <= D_0035B9FC) {
            func_00131000(a, func_00135A50);
            func_0012FB48(arg0, 1);
        }
        if ((*(u16 *)(a + 0x6C) & 7) == 0) {
            p = b + 0x90;
            if (func_001501E0((float *)p) != 0) {
                func_0012FEB8(0x19, (s32)p, (s32)(b + 0xA0));
                return;
            }
        }
        break;
    }
    return;
}

extern void func_001365A0();

/* ER-198: by hand from the m2c draft; the two exits after func_0012F9C0 / func_001371C0 written as early returns, the
   func_0012B890 == 0 arm first; func_00130CE0 declared float as its definition (this file's extern says s32 and
   changes with it; the file's other C functions compile the same: s32 takes $v0 from the D_001FF451 load); the two
   func_00131020 tests joined with && around the last call (separate early returns give a sibling j); names, types and offsets are Unconfirmed readings. */
void func_001363C0(void **arg0, void *arg1) {
    f32 f;
    char *p;
    s32 a;
    s32 b;

    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(s8 *)((char *)arg0 + 8) = 0;
        *(s16 *)((char *)arg0 + 0x6E) += 1;
    }
    f = 0.08f;
    func_0012B890(arg0, 0, 8, *(s16 *)((char *)arg0 + 0x6C), 0x14, f, 0);
    if (func_0012B890(arg0, 1, 8, *(s16 *)((char *)arg0 + 0x6C), 0x14, f, 0) == 0) {
        func_00130CE0((char *)arg0, 10.0f);
        if (*D_001FF451 != 0 && func_001E9C70() % 101 < 11) {
            if (func_001371C0((char **)arg0) != 0) {
                return;
            }
        }
    } else {
        if (*(s16 *)((char *)arg0 + 0x6C) == 0x14) {
            func_0012F9C0(arg0, 2);
            if (func_00130780(arg0) >= 2) {
                return;
            }
        }
    }
    if (*(s8 *)((char *)arg0 + 8) == 0) {
        if (func_0012FC38(arg0, 0, 0x14, 0x32) != 0) {
            *(s8 *)((char *)arg0 + 8) = 1;
        }
    }
    if (func_0012F938(arg1, 8) == 0) {
        return;
    }
    p = *(char **)arg0;
    *(u8 *)(p + 0x147) &= 0xFE;
    a = 0x50;
    if (*(s8 *)((char *)arg0 + 8) != 0) {
        b = 0xA;
    } else {
        a = 0x28;
        b = 0x32;
    }
    if (func_00131020((char *)arg0, a, func_001365A0, NULL) == NULL && func_00131020((char *)arg0, b, func_00135FE0, NULL) == NULL) {
        func_00131000((char *)arg0, func_00135A50);
    }
}

/* ER-198: by hand from the m2c draft; both early exits written first (func_00130780 >= 2, func_0012B890 == 0);
   func_00130CE0 declared float as its definition (this file's extern says s32; see func_001363C0); names, types and
   offsets are Unconfirmed readings. */
void func_001365A0(s8 *arg0, void *arg1) {
    f32 f;

    if (*(s16 *)(arg0 + 0x6E) == 0) {
        if (func_00130780(arg0) >= 2) {
            func_00130FE0(arg0, func_00135A50);
            return;
        }
        *(s8 *)(arg0 + 8) = 0;
        *(s16 *)(arg0 + 0x6E) += 1;
    }
    f = 0.08f;
    func_0012B890((void **)arg0, 0, 9, *(s16 *)(arg0 + 0x6C), 0x14, f, 0);
    if (func_0012B890((void **)arg0, 1, 9, *(s16 *)(arg0 + 0x6C), 0x14, f, 0) == 0) {
        func_00130CE0(arg0, 10.0f);
        if (*D_001FF451 != 0 && func_001E9C70() % 101 < 11) {
            func_001371C0((char **)arg0);
        }
        return;
    }
    if (*(s16 *)(arg0 + 0x6C) == 0x14) {
        func_0012F9C0((void **)arg0, 2);
    }
    if (*(s8 *)(arg0 + 8) == 0) {
        if (func_0012FC38((void **)arg0, 1, 1, 0x32) != 0) {
            *(s8 *)(arg0 + 8) = 1;
        }
    }
    if (func_0012F938(arg1, 9) != 0) {
        func_00130CE0(arg0, 10.0f);
        if (*(s8 *)(arg0 + 8) != 0) {
            func_00131000(arg0, func_00135FE0);
        } else {
            func_00131000(arg0, func_00135A50);
        }
    }
}

extern void *func_0012C3E8(void *, s32, s32, s32, f32, f32);

/* ER-312: an ER-301 part 2 near miss finished; helper bP's candidate with func_0012C3E8 declared as returning a
   pointer (Unconfirmed: its code ends by returning func_0012C360's pointer, as its siblings in text_001000C0 are
   written; void: 42 words). Names, types and offsets are Unconfirmed readings. */
void func_00136760(s8 *arg0, void *arg1) {
    f32 f;

    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        f = 0.1f;
        func_00130CE0(arg0, 10.0f);
        func_0012B890((void **)arg0, 0, 0xA, *(s16 *)(arg0 + 0x6C), 0x1E, f, 0);
        if (func_0012B890((void **)arg0, 1, 0xA, *(s16 *)(arg0 + 0x6C), 0x1E, f, 0) != 0) {
            *(s16 *)(arg0 + 0x6C) = 0;
            *(s16 *)(arg0 + 0x6E) = *(s16 *)(arg0 + 0x6E) + 1;
        }
        break;
    case 1:
        if (*(s16 *)(arg0 + 0x6C) == 0x1A) {
            func_0012C3E8(arg0, 0x83, 2, *(s32 *)((char *)arg1 + 0xE0) + 0x670, 0.0f, 0.0f);
            *(s16 *)(arg0 + 0x6E) = *(s16 *)(arg0 + 0x6E) + 1;
        }
        break;
    case 2:
        if (func_0012F938(arg1, 0xA) != 0) {
            func_00131000(arg0, func_00135A50);
            return;
        }
        break;
    }
    return;
}

extern void func_00136D88(void **arg0);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001368A0(void **arg0) {
    func_0012B218(arg0, 2);
    func_0012B218(arg0, 1);
    func_00136D88(arg0);
}

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001368D8(s8 *arg0) {
    if (func_0014FF38(arg0, 3) != 0) {
        func_00131000(arg0, func_00135A50);
    }
}

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00136920(s8 *arg0) {
    if (func_0014FF38(arg0, 3) != 0) {
        func_00131000(arg0, func_00135A50);
    }
}

extern s32 D_0032FD90[];
s32 func_0012F9C0(void **, s32);
void func_0012FB48(void *arg0, s32 arg1);
s32 func_0012FEB8(s8 arg0, s32 arg1, s32 arg2);
void func_001300B0(void *, s8 *, f32 fparg0, f32 fparg1);
void func_001321E8(void *arg0);
void func_00136EC0(void **, f32 *);
s32 func_001501E0(float *arg0);
void func_001C9FE8(void *, void *, void *);

/* ER-189: m2c draft by hand: func_0012B890 with the float before the last int (as text_0013C510; recipes 2.42), the x74
   counter read back as s16. Names, types and offsets are Unconfirmed readings. */
void func_00136968(void **arg0, s8 *arg1) {
    f32 sp[4];
    s32 *var_17;
    f32 temp_f20;
    u16 temp_20;
    u32 var_18;

    if ((*(s16 *)((char *)arg0 + 0x6E)) == 0) {
        func_0012FB48(arg0, 1);
        (*(u16 *)((char *)arg0 + 0x74)) = 0U;
        (*(s16 *)((char *)arg0 + 0x6E)) = (s16) ((u16) (*(s16 *)((char *)arg0 + 0x6E)) + 1);
    }
    temp_f20 = 0.1f;
    func_0012B890(arg0, 0, 2, (s32) (*(s16 *)((char *)arg0 + 0x6C)), 0x14, temp_f20, 0);
    if (func_0012B890(arg0, 1, 2, (s32) (*(s16 *)((char *)arg0 + 0x6C)), 0x14, temp_f20, 0) != 0) {
        temp_20 = (*(u16 *)((char *)((*(void **)((char *)arg1 + 0xE0))) + 0x8C));
        if (temp_20 == 0x14) {
            func_0012F9C0(arg0, 4);
        }
        var_18 = 0;
        var_17 = D_0032FD90;
        do {
            if (temp_20 == (*(s32 *)((char *)var_17 + 0))) {
                func_001300B0(sp, arg1, (*(f32 *)((char *)var_17 + 4)), (*(f32 *)((char *)var_17 + 8)));
                func_001C9FE8(sp, (char *)arg1 + 0x90, sp);
                if (var_18 != 8) {
                    func_00136EC0(arg0, sp);
                } else if (func_001501E0(sp) != 0) {
                    func_0012FEB8(0x17, (s32) sp, (s32) ((char *)arg1 + 0xA0));
                    func_0012F9C0(arg0, 7);
                }
            }
            var_18 += 1;
            var_17 += 3;
        } while (var_18 < 9U);
    }
    if (func_0012BA30(arg1, 1, 2) != 0) {
        (*(s16 *)((char *)arg0 + 0x74)) += 1;
        if ((*(s16 *)((char *)arg0 + 0x74)) >= 0x5B) {
            func_001321E8(arg0);
        }
    }
}

extern void func_0012CB70(float *, char *, char *);
extern double fabs(double);
extern s32 func_001372E8(char *, float, float);
extern void func_001360A0(void **, s8 *);
extern void func_00136058(void **, s8 *);
extern f32 D_0035B9F0;

/* ER-198: by hand from the m2c draft; every test an early return (the game's bc1tl to the epilogue), the x coordinate
   compared with fabs() in double as func_001371C0 does (200.0 built by ori / dsll32), a local f32 sp[4] for the
   vector; prototype as the file's extern (s8 *, s32); names, types and offsets are Unconfirmed readings. */
void func_00136B18(s8 *arg0, s32 arg1) {
    f32 sp[4];
    s32 s;

    s = func_00131088(arg0);
    if (s != (s32)func_00135A50 && s != (s32)func_00135DC0 && s != (s32)func_001360E8 && s != (s32)func_00135AA8
        && s != (s32)func_00135AF0 && s != (s32)func_00135B88 && s != (s32)func_00135C50 && s != (s32)func_00135D08) {
        return;
    }
    func_0012CB70(sp, *(char **)arg0, (char *)arg1 + 0x50);
    func_001CA048(sp, sp, 1.0f / *(f32 *)(*(char **)arg0 + 0xB0));
    if (fabs(sp[0]) > 200.0) {
        return;
    }
    if (sp[2] > 800.0f) {
        return;
    }
    if (sp[2] <= 0.0f) {
        return;
    }
    if (sp[1] < -250.0f) {
        return;
    }
    if (func_00130758((char *)arg0) <= D_0035B9F0) {
        return;
    }
    if (sp[0] >= 0.0f) {
        if (func_001372E8((char *)arg0, -1.0f, 0.0f) != 0) {
            func_00130FE0((char *)arg0, func_001360A0);
        }
    } else {
        if (func_001372E8((char *)arg0, 1.0f, 0.0f) != 0) {
            func_00130FE0((char *)arg0, func_00136058);
        }
    }
}

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00136D10(void **arg0, s16 arg1) {
    f32 temp_f20;

    temp_f20 = 0.08f;
    func_0012B890(arg0, 0, 0, (s32) *(s16 *)((char *)arg0 + 0x6C), arg1, temp_f20, 1);
    func_0012B890(arg0, 1, 0, (s32) *(s16 *)((char *)arg0 + 0x6C), arg1, temp_f20, 1);
}

extern void func_00136E18(void **, s32, void *);
extern s32 D_0032FE10[];
extern s32 D_0032FE00[];

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. ER-286: the early return keeps the last call a jal (recipes 2.70). */
void func_00136D88(void **arg0) {
    void *temp_16;

    temp_16 = *arg0;
    if (*(u8 *)((char *)temp_16 + 0x148) != 1) {
        return;
    }
    if (*(u16 *)((char *)(*(void **)((char *)temp_16 + 0xE0)) + 0xDAC) == 0xA) {
        func_00136E18(arg0, 0x15, D_0032FE10);
    }
    if (*(u16 *)((char *)(*(void **)((char *)temp_16 + 0xE0)) + 0xBCC) == 0x28) {
        func_00136E18(arg0, 0x12, D_0032FE00);
    }
}

extern s32 D_0032FD80[];
extern void func_0012C718(s8 arg0, char *arg1, s32 arg2, void *arg3);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the shape of its placed twin
   func_00136EC0. Names, types and offsets are Unconfirmed readings. */
void func_00136E18(void **arg0, s32 arg1, void *arg2) {
    s32 r;

    r = func_001114E8((char *)D_0032FD80, (f32 *)((char *)*arg0 + 0x90)) <= 1750.0f;
    if (r) {
        func_0012C718(0x17, *arg0, arg1, arg2);
        func_0012F9C0(arg0, 7);
    } else {
        func_0012F9C0(arg0, 6);
    }
}

extern s32 D_0032FE30[];

/* ER-301: by hand from the m2c draft: the distance test kept in a flag (the game sets and tests $v0), if / else so
   both func_0012F9C0 calls are sibling calls. Names, types and offsets are Unconfirmed readings. */
void func_00136EC0(void **arg0, f32 *arg1) {
    s32 r;

    r = func_001114E8((char *)D_0032FD80, arg1) <= 1750.0f;
    if (r) {
        func_0012FEB8(0x16, (s32)arg1, (s32)D_0032FE30);
        func_0012F9C0(arg0, 7);
    } else {
        func_0012F9C0(arg0, 6);
    }
}


/* ER-301: by hand from the m2c draft: the two differences in a stack vector (the game stores them), the results
   kept in flags as m2c read them. Names, types and offsets are Unconfirmed readings. */
s32 func_00136F50(s8 *arg0, void *arg1, s32 arg2) {
    f32 d[4];
    f32 a;
    char *t;
    s32 r;
    s32 k;

    if (arg2 != 0) {
        a = func_00130D00((char *)arg0, 10.0f);
    } else {
        a = 180.0f;
    }
    func_00130AD0((char *)arg0, 0.4f, 8.0f);
    r = 0;
    if (!(0.5235988f < a)) {
        t = *(char **)(arg0 + 0x130);
        k = 1;
        d[0] = *(f32 *)t - *(f32 *)((char *)arg1 + 0x90);
        d[2] = *(f32 *)(t + 8) - *(f32 *)((char *)arg1 + 0x98);
        if (!(d[0] * *(f32 *)(arg0 + 0x90) + d[2] * *(f32 *)(arg0 + 0x98) >= 0.0f)) {
            k = 0;
        }
        r = k;
    }
    return r;
}

extern void func_0012D3B8(char *, float, float);
extern s32 func_0012D9B8(void *, f32);

INCLUDE_ASM("asm/nonmatchings/text_001343E8", func_00137028);

extern float func_0012CE18(char *, char *);

/* ER-077 (C by ER-041). 0.17453293f is 10 degrees in radians; the fabs() compare is done in double, so its
 * constant is gcc's anonymous .rodata double in place of D_00354718 (ruling 3.10). Names and types are Unconfirmed. */
s32 func_001371C0(char **a0)
{
    float ang = func_0012CE18((char *)a0, *a0 + 0x90);

    if (fabs(ang) <= 0.17453293f && func_001372E8((char *)a0, 0.0f, -1.0f)) {
        func_00131000((char *)a0, func_00135FE0);
        return 1;
    }
    if (0.0f < ang && func_001372E8((char *)a0, -1.0f, 0.0f)) {
        func_00131000((char *)a0, func_001360A0);
        return 1;
    }
    if (func_001372E8((char *)a0, 1.0f, 0.0f)) {
        func_00131000((char *)a0, func_00136058);
        return 1;
    }
    return 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; three stack vectors, D_0032FD80 in a
   pointer local, two early returns of 1. Names, types and offsets are Unconfirmed readings. */
s32 func_001372E8(char *arg0, float x, float y) {
    f32 a[4];
    f32 b[4];
    f32 c[4];
    char *d;

    d = (char *)D_0032FD80;
    func_001CA018(a, d, *(char **)arg0 + 0x90);
    func_001300B0(b, *(s8 **)arg0, x * 200.0f, y * 200.0f);
    if (b[0] * a[0] + b[2] * a[2] >= 0.0f) {
        return 1;
    }
    func_001C9FE8(c, *(char **)arg0 + 0x90, b);
    if (func_001114E8(d, c) < 1800.0f) {
        return 1;
    }
    return 0;
}

extern s32 func_00137428(s8 **arg0);
extern void func_00137878(s8 *arg0);
extern void func_001378D0(void *, void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
void func_001373E0(s8 *arg0) {
    (*(s32 *)((char *)arg0 + 0x48)) = 0;
    (*(s32 *)((char *)arg0 + 0x4C)) = 0;
    (*(void (**)(s8 *))((char *)arg0 + 0xC4)) = func_00137878;
    (*(u8 *)((char *)arg0 + 0x5A)) = (u8) ((*(u8 *)((char *)arg0 + 0x5A)) | 8);
    (*(void (**)(s8 *))((char *)arg0 + 0xC8)) = func_00137878;
    (*(void (**)())((char *)arg0 + 0xC0)) = func_001378D0;
    (*(f32 *)((char *)arg0 + 0xB4)) = (f32) 0.2f;
    func_00131000(arg0, func_00137428);
}

extern s32 func_0012F8C8(void **arg0, s32 arg1, s32 arg2, s16 arg3, s32 arg4, f32 fparg0);
extern void func_001374C8(s8 *, void *);
extern void func_001375E8(s8 *arg0);
extern void func_00137658(void **);
extern void func_00137750(s8 *arg0);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. ER-286: s32,
   returning func_00131140's value, which keeps the call a jal (Unconfirmed reading; LuciDin's go, Sat 28 Nov 2026, in
   the ER-286 session; recipes 2.70). */
s32 func_00137428(s8 **arg0) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        func_00130848(arg0, 0.0f);
        *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
    }
    func_0012F8C8((void **) arg0, 0, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x3C, 1, 0.05f);
    func_00130CE0((s8 *) arg0, 50.0f);
    return func_00131140((s8 *) arg0, func_001374C8, func_001375E8, func_00137658, func_00137750, NULL);
}

extern void func_001378D8(s8 *, f32 fparg0);

/* ER-189: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. ER-286: the early return keeps the last call a jal (recipes 2.70). */
void func_001374C8(s8 *arg0, void *arg1) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(s8 *)((char *)arg0 + 8) = 0;
        *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
    }
    func_001378D8(arg0, 210.0f);
    if (func_0012F8C8((void **) arg0, 9, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x14, 0, 0.1f) == 0) {
        return;
    }
    if (*(u16 *)((char *)(*(void **)((char *)arg1 + 0xE0)) + 0x8C) == 0x23) {
        func_0012F9C0((void **) arg0, 2);
    }
    if (*(s8 *)((char *)arg0 + 8) == 0) {
        if (func_0012FC38((void **) arg0, 0, 0x1E, 0x55) != 0) {
            *(s8 *)((char *)arg0 + 8) = 1;
        }
    }
    if (func_0012F938(arg1, 9) != 0) {
        if (func_00131140(arg0, NULL, func_001375E8, func_00137658, func_00137750, func_00137428) == 0) {
            func_00131020(arg0, 0x3C, func_001375E8, func_001374C8);
        }
    }
}


/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001375E8(s8 *arg0) {
    func_001378D8(arg0, *(f32 *)((char *)arg0 + 0x14C));
    func_0012F8C8((void **) arg0, 8, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x5A, 1, 0.08f);
    func_00131140(arg0, func_001374C8, NULL, func_00137658, func_00137750, func_00137428);
}

void func_001377C8(s8 *, void *);

/* ER-159: by hand from m2c; names, types and offsets are Unconfirmed readings. The call written in each arm keeps the
   x74 store and the x6E counter in separate blocks for the first scheduling pass (the arms are merged afterwards, the
   game's `jal; nop`); one call after the if / else lets the counter's load move above the store. */
void func_00137658(void **arg0) {
    char *a = (char *)arg0;

    if (*(s16 *)(a + 0x6E) == 0) {
        if (*(u16 *)(a + 4) == 0x3F) {
            *(s16 *)(a + 0x74) = func_0012E568(0xA, 0x1E);
        } else {
            *(s16 *)(a + 0x74) = func_0012E568(0x32, 0x50);
        }
        *(s16 *)(a + 0x6E) += 1;
    }
    func_0012F8C8(arg0, 0, *(s16 *)(a + 0x6C), 0x5A, 1, 0.08f);
    func_001378D8((s8 *)a, *(f32 *)(a + 0x14C) - 1.0f);
    if (func_00131140(a, func_001374C8, func_001375E8, 0, func_00137750, func_00137428) == 0 && *(s16 *)(a + 0x6C) >= *(s16 *)(a + 0x74)) {
        func_00131000(a, func_001377C8);
    }
}

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00137750(s8 *arg0) {
    func_001378D8(arg0, *(f32 *)((char *)arg0 + 0x148) - 1.0f);
    func_0012F8C8((void **) arg0, 1, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x5A, 1, 0.08f);
    func_00131140(arg0, func_001375E8, func_001375E8, func_00137658, NULL, func_00137428);
}

extern s32 func_0012C578(char *, s32, s32, s32);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001377C8(s8 *arg0, void *arg1) {
    func_001378D8(arg0, *(f32 *)((char *)arg0 + 0x148));
    if (func_0012F8C8((void **) arg0, 0xA, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x14, 0, 0.1f) != 0) {
        if (*(u16 *)((char *)(*(void **)((char *)arg1 + 0xE0)) + 0x8C) == 0x12C) {
            func_0012C578(arg0, 0x81, 1, 0x1E);
        }
        if (func_0012F938(arg1, 0xA) != 0) {
            func_00130FE0(arg0, func_00137428);
        }
    }
}

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00137878(s8 *arg0) {
    *(s32 *)((char *)arg0 + 0x48) = 0;
    *(f32 *)((char *)arg0 + 0xB4) = (f32) 0.9f;
    if (func_0014FF38(arg0, 3) != 0) {
        *(f32 *)((char *)arg0 + 0xB4) = (f32) 0.2f;
        func_00131000(arg0, func_00137428);
    }
}

extern void func_0012B238(void *, void *);

/* ER-049: clone of func_0014A940, placed by tools/clones.py (callee name is the only change). Tail call (`j`); reading Unconfirmed. */
void func_001378D0(void *arg0, void *arg1) {
    func_0012B238(arg0, arg1);
}

extern f32 D_0035BA04;
extern void func_0012D388(s32, f32);

/* ER-320: each arm reads 0x48 into its own temporary and clamps into the shared v (recipes 2.99). Names, types
   and offsets are Unconfirmed readings. */
void func_001378D8(s8 *arg0, f32 x) {
    f32 t;
    f32 g;
    f32 v;
    f32 w;
    f32 w2;

    func_00130CE0((char *)arg0, 30.0f);
    t = func_00130758(arg0);
    g = *(f32 *)(arg0 + 0x48);
    if ((t - x) * g < 0.0f) {
        *(f32 *)(arg0 + 0x48) = g * D_0035BA04;
    }
    if (t < x) {
        w = *(f32 *)(arg0 + 0x48) - 0.02f;
        if (!(-3.0f < w)) {
            v = -3.0f;
        } else {
            v = w;
        }
        *(f32 *)(arg0 + 0x48) = v;
    } else {
        w2 = *(f32 *)(arg0 + 0x48) + 0.03f;
        if (!(w2 < 4.0f)) {
            v = 4.0f;
        } else {
            v = w2;
        }
        *(f32 *)(arg0 + 0x48) = v;
    }
    func_0012D388(*(s32 *)arg0, *(f32 *)(arg0 + 0x48));
}

void func_00138540(void *, void *);
void func_001385E8(void *);
void func_001385F8(s8 *);
void func_00138690(void *);
void func_001386A0(void *, s32);
extern void func_00137A10(void **, void *);
/* ER-290: by hand from m2c / ER-286's draft; the stores in a source order that sched1 turns into the game's (recipes 2.71:
   a store that ends its register's life goes first, so the shared callback's first store waits behind the zero stores).
   Names, types and offsets are Unconfirmed readings. */
void func_001379A0(s8 *arg0) {
    *(f32 *)(arg0 + 0xB4) = 0.6f;
    *(void (**)(void *, void *))(arg0 + 0xC0) = func_00138540;
    *(void (**)(void *))(arg0 + 0xE0) = func_001385E8;
    *(s8 *)(arg0 + 0xE) = 0;
    *(s8 *)(arg0 + 0xF) = 0;
    *(s32 *)(arg0 + 0x28) = 0;
    *(s32 *)(arg0 + 0x2C) = 0;
    *(s32 *)(arg0 + 0x48) = 0;
    *(void (**)(s8 *))(arg0 + 0xC4) = func_001385F8;
    *(void (**)(s8 *))(arg0 + 0xC8) = func_001385F8;
    *(void (**)(void *))(arg0 + 0xF8) = func_00138690;
    *(void (**)(void *, s32))(arg0 + 0xCC) = func_001386A0;
    func_00131000((char *)arg0, func_00137A10);
}

extern s32 func_00138800(void **arg0);
extern void func_00138860(s8 *arg0, s32 arg1);
extern s32 func_0012FB90(void *arg0, s32 *arg1, f32 *arg2);
extern float func_00130378(char *, s32);
extern float func_0012E7B0(float a, float b);
extern void func_00137CE0(s8 *, s8 *);
extern void func_001381D0();
extern void func_00138370();

/* func_00137A10: parked; MATCH under cmpfunc (ER-198), but its literal takes over D_00354720, a double plus 8 zero bytes
   of padding that only .align 4 can rebuild: waits for this file's cut (ER-201; LuciDin, 24 Nov 2026). */
INCLUDE_ASM("asm/nonmatchings/text_001343E8", func_00137A10);

INCLUDE_RODATA("asm/nonmatchings/text_001343E8", D_00354720);

INCLUDE_ASM("asm/nonmatchings/text_001343E8", func_00137CE0);

extern s32 func_0012FBE8(void **arg0, s32 arg1);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a case's return written as break, so its last call is a
   sibling call (recipes 2.70), found by a return / break subset search (recipes 2.72). Names, types and offsets are
   Unconfirmed readings. */
void func_001381D0(s8 *arg0, void *arg1) {
    s16 temp_3;

    temp_3 = (*(s16 *)((char *)arg0 + 0x6E));
    switch (temp_3) {                               /* irregular */
    case 0:
        func_0012F9C0((void **) arg0, 1);
        (*(s8 *)((char *)arg0 + 0xF)) = 1;
        (*(s8 *)((char *)arg0 + 8)) = 0;
        (*(s16 *)((char *)arg0 + 0x6E)) = (s16) ((u16) (*(s16 *)((char *)arg0 + 0x6E)) + 1);
        /* fallthrough */
    case 1:
        if ((func_0012F8C8((void **) arg0, 0x10, (s32) (*(s16 *)((char *)arg0 + 0x6C)), 8, 0, 0.3f) != 0) && ((u16) (*(u16 *)((char *)((*(void **)((char *)arg1 + 0xE0))) + 0x8C)) >= 0x14U)) {
            if (func_00130780(arg0) == 0) {
                func_0012F9C0((void **) arg0, 0);
                (*(s16 *)((char *)arg0 + 0x6E)) = (s16) ((u16) (*(s16 *)((char *)arg0 + 0x6E)) + 1);
            } else {
                (*(s16 *)((char *)arg0 + 0x6E)) = 3;
            }
            break;
        }
        func_00130CE0(arg0, 20.0f);
        break;
    case 2:
        if ((*(s8 *)((char *)arg0 + 8)) == 0) {
            if (((u32) ((*(u16 *)((char *)((*(void **)((char *)arg1 + 0xE0))) + 0x26C)) - 0x1E) < 0xEU) && (func_0012FBE8((void **) arg0, 0) != 0)) {
                (*(s8 *)((char *)arg0 + 8)) = 1;
            }
        }
        if (func_0012F938(arg1, 0x10) != 0) {
            (*(s16 *)((char *)arg0 + 0x6E)) = (s16) ((u16) (*(s16 *)((char *)arg0 + 0x6E)) + 1);
            break;
        }
        break;
    case 3:
        (*(s8 *)((char *)arg0 + 0xF)) = 0;
        (*(s8 *)((char *)arg0 + 0xE)) = 0;
        func_00131000(arg0, func_00137A10);
        return;
    }
}

extern void func_00138370();
extern s32 func_0012F9C0(void **, s32);
extern float func_00130CE0(char *arg0, f32 fparg0);
extern s32 func_0012F8C8(void **arg0, s32 arg1, s32 arg2, s16 arg3, s32 arg4, f32 fparg0);
extern void func_001386E8(void *, s8 *);
extern void *func_0012C360(void *, s32, s32, s32, void *);
f32 func_001387A0(void *arg0);
extern s32 func_001387C0(void *, f32 fparg0);
extern s32 func_0012E568(s32, s32);
extern s32 func_0012F938(void *arg0, s32 arg1);
extern void func_00131000(char *, void *);

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain), placed by ER-201; the frame array as s32 sp[8] (recipes 2.40); names, types and offsets are Unconfirmed readings. */
void func_00138370(void **arg0, s8 *arg1) {
    s32 sp[8];
    f32 var_f20;
    s16 temp_3;

    temp_3 = *(s16 *)((char *)arg0 + 0x6E);
    switch (temp_3) {                               /* irregular */
    case 0:
        *(s8 *)((char *)arg0 + 0xF) = 1;
        func_0012F9C0(arg0, 1);
        *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
        /* fallthrough */
    case 1:
        func_00130CE0((s8 *) arg0, 10.0f);
        if (func_0012F8C8(arg0, 0x11, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x14, 0, 0.1f) != 0) {
            func_001386E8(sp, arg1);
            sp[4] = 0;
            (*(f32 *)&sp[5]) = *(f32 *)((char *)arg1 + 0xA4);
            sp[6] = 0;
            *(void **)((char *)arg0 + 0x48) = func_0012C360(arg0, 0x82, 1, (s32) sp, &sp[4]);
            *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
        }
        return;
    case 2:
        func_00130CE0((s8 *) arg0, 20.0f);
        var_f20 = func_001387A0(arg0) + 0.016666668f;
        if (0.99f <= var_f20) {
            var_f20 = 0.99f;
            func_0012F7E0(arg1, 0x12, 0);
            *(s16 *)((char *)arg0 + 0x6C) = 0;
            *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
        }
        func_001387C0(arg0, var_f20);
        *(s16 *)((char *)arg0 + 0x74) = func_0012E568(0xA, 0x1E);
        break;
    case 3:
        if (*(s16 *)((char *)arg0 + 0x6C) == 0x1E) {
            func_001387C0(arg0, 1.0f);
            func_0012F9C0(arg0, 0);
        }
        if (func_0012F938(*(void **)arg0, 0x12) != 0) {
            *(s8 *)((char *)arg0 + 0xF) = 0;
            *(s8 *)((char *)arg0 + 0xE) = 0;
            func_00131000((s8 *) arg0, func_00137A10);
        }
        break;
    }
}

extern f32 D_0032FE58[];
extern void func_0012C788(void *);
extern void func_0012DF30(void *, s32, s32, void *, f32 *, f32);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00138540(void *arg0, void *arg1) {
    if (*(u16 *)((char *)arg0 + 4) == 0x3C) {
        *(s8 *)((char *)arg0 + 0xF) = 1;
    }
    if (*(s8 *)((char *)arg0 + 0xF) != 0) {
        *(u8 *)(*(char **)((char *)arg1 + 0xE0) + 0x308) = 1;
        func_0012B238(arg0, arg1);
        func_0012C788(arg1);
        func_0012DF30(arg1, 4, 3, *(void **)((char *)arg0 + 0x130), D_0032FE58, 10.0f);
        return;
    }
    *(u8 *)(*(char **)((char *)arg1 + 0xE0) + 0x308) = 0;
    func_0012B238(arg0, arg1);
}

extern s32 func_001387C0(void *, f32 fparg0);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001385E8(void *arg0) {
    func_001387C0(arg0, 0.0f);
}

extern void func_00137A10(void **, void *);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001385F8(s8 *arg0) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(s8 *)((char *)arg0 + 0xF) = 0;
        *(f32 *)((char *)arg0 + 0xB4) = 1.0f;
        func_001387C0(arg0, 0.0f);
    }
    if (func_0014FF38(arg0, 3) != 0) {
        *(s8 *)((char *)arg0 + 0xF) = 1;
        *(f32 *)((char *)arg0 + 0xB4) = (f32) 0.6f;
        func_00131000(arg0, func_00137A10);
        func_00138860(arg0, func_00130780(arg0));
    }
}

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00138690(void *arg0) {
    *(s8 *)((char *)arg0 + 0xF) = 1;
}

extern s32 func_0014FE10(void *arg0, s32 arg1);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001386A0(void *arg0, s32 arg1) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(s8 *)((char *)arg0 + 0xF) = 0;
        func_001387C0(arg0, 0.0f);
    }
    func_0014FE10(arg0, arg1);
}

extern void func_001386E8(void *, s8 *);
extern void func_00113C30(char *a0, s32 a1, void *a2);
extern void func_001C9FE8(void *, void *, void *);

/* ER-189: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001386E8(void *arg0, s8 *arg1) {
    s32 sp[8];

    func_00113C30(arg1, 0x1D, sp);
    func_00113C30(arg1, 0x1A, &sp[4]);
    func_001C9FE8(arg0, sp, &sp[4]);
    *(f32 *)arg0 = (f32) (*(f32 *)arg0 * 0.5f);
    *(f32 *)((char *)arg0 + 4) = (f32) (*(f32 *)((char *)arg0 + 4) * 0.5f);
    *(f32 *)((char *)arg0 + 8) = (f32) (*(f32 *)((char *)arg0 + 8) * 0.5f);
}


/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00138780(void *arg0) {
    s32 temp_2;

    temp_2 = *(s32 *)((char *)arg0 + 0x48);
    if (temp_2 != 0) {
        func_001386E8(temp_2 + 0x50, *(s8 **)arg0);
    }
}

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
f32 func_001387A0(void *arg0) {
    f32 var_f0;
    void *temp_2;

    temp_2 = *(void **)((char *)arg0 + 0x48);
    var_f0 = 1.0f;
    if (temp_2 != NULL) {
        var_f0 = *(f32 *)((char *)temp_2 + 0x4C);
    }
    return var_f0;
}

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain), fixed by hand; names, types and offsets are Unconfirmed readings. */
s32 func_001387C0(void *arg0, f32 fparg0) {
    void *temp_3;
    f32 t;

    temp_3 = *(void **)((char *)arg0 + 0x48);
    if (temp_3 != NULL) {
        t = *(f32 *)((char *)(*(void **)arg0) + 0xA4);
        *(f32 *)((char *)temp_3 + 0x4C) = fparg0;
        *(f32 *)((char *)temp_3 + 0x64) = t;
        if (fparg0 >= 1.0f) {
            *(void **)((char *)arg0 + 0x48) = NULL;
        }
        return 1;
    }
    return 0;
}

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_00138800(void **arg0) {
    s32 temp_2;
    void *temp_3;

    temp_2 = func_0012F8C8(arg0, (*(s8 *)((char *)arg0 + 0xE) != 0) ? 8 : 9, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x3C, 0, 0.05f);
    if (temp_2 != 0) {
        temp_3 = *(void **)arg0;
        *(u8 *)((char *)temp_3 + 0x147) = (u8) (*(u8 *)((char *)temp_3 + 0x147) & 0xFE);
    }
    return temp_2;
}


/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00138860(s8 *arg0, s32 arg1) {
    f32 temp_f0;

    temp_f0 = func_00130378(*(s32 *)arg0 + 0x90, *(s32 *)((char *)arg0 + 0x130)) + 6.2831855f;
    *(s32 *)((char *)arg0 + 0x28) = arg1;
    *(f32 *)((char *)arg0 + 0x4C) = (f32) ((temp_f0 - ((f32) (s32) (temp_f0 / 6.2831855f) * 6.2831855f)) - 3.1415927f);
    func_00131000(arg0, func_00137CE0);
}

INCLUDE_RODATA("asm/nonmatchings/text_001343E8", D_00354748);
