#include "common.h"

/* ER-024: this file's .sdata (docs/build.md 3.2) */
INCLUDE_SDATA("asm/nonmatchings/text_0014C840", D_0035BE3C);
INCLUDE_SDATA("asm/nonmatchings/text_0014C840", D_0035BE40);
INCLUDE_SDATA("asm/nonmatchings/text_0014C840", D_0035BE44);
INCLUDE_SDATA("asm/nonmatchings/text_0014C840", D_0035BE48);
INCLUDE_SDATA("asm/nonmatchings/text_0014C840", D_0035BE4C);
INCLUDE_SDATA("asm/nonmatchings/text_0014C840", D_0035BE50);
INCLUDE_SDATA("asm/nonmatchings/text_0014C840", D_0035BE54);
INCLUDE_SDATA("asm/nonmatchings/text_0014C840", D_0035BE58);
INCLUDE_SDATA("asm/nonmatchings/text_0014C840", D_0035BE60);
INCLUDE_SDATA("asm/nonmatchings/text_0014C840", D_0035BE68);
INCLUDE_SDATA("asm/nonmatchings/text_0014C840", D_0035BE6C);
INCLUDE_SDATA("asm/nonmatchings/text_0014C840", D_0035BE70);
INCLUDE_SDATA("asm/nonmatchings/text_0014C840", D_0035BE74);
INCLUDE_SDATA("asm/nonmatchings/text_0014C840", D_0035BE78);
INCLUDE_SDATA("asm/nonmatchings/text_0014C840", D_0035BE7C);

/* ER-024: this file's .data (docs/build.md 3.2) */
INCLUDE_DATA("asm/nonmatchings/text_0014C840", D_0032FFB0);
INCLUDE_DATA("asm/nonmatchings/text_0014C840", D_0032FFC0);
INCLUDE_DATA("asm/nonmatchings/text_0014C840", D_0032FFD0);

extern void func_0012B1B8(void *, s32, s32, s8);
extern void func_0012F978(void *, s32, s8);
extern void func_0014D098(char *, void *);
extern void func_0014D338(void **);
extern void func_0014D380(void *, s32);
extern s32 func_0014D890(void *);
extern void func_0014D8E8(void *, s32);
extern void func_0014D650(s8 *, s32);

/* ER-266: by hand from ER-188's m2c draft under ruling 3.25; the callback stores in offset order (found by
 * tools/ordersearch.py climb). Names, types and offsets are Unconfirmed readings. */
void func_0014C840(char *arg0) {
    char *p = *(char **)arg0;

    *(s8 *)(arg0 + 0xD) = -1;
    *(f32 *)(arg0 + 0x80) = -650.0f;
    *(f32 *)(arg0 + 0x88) = 3500.0f;
    *(s8 *)(arg0 + 0xF) = 0;
    *(s32 *)(arg0 + 0x48) = 0;
    *(s32 *)(arg0 + 0x4C) = 0;
    *(s32 *)(arg0 + 0x40) = 0;
    *(s32 *)(arg0 + 0x84) = 0;
    *(void **)(arg0 + 0xC0) = func_0014D098;
    *(void **)(arg0 + 0xC4) = func_0014D338;
    *(void **)(arg0 + 0xC8) = func_0014D338;
    *(void **)(arg0 + 0xCC) = func_0014D380;
    *(f32 *)(p + 0x12C) = 700.0f;
    func_0012B1B8(p, 0, 1, 2);
    func_0012B1B8(*(void **)arg0, 0x15, 0x18, 2);
    func_0012B1B8(*(void **)arg0, 0x1A, 0x1D, 2);
    func_0012F978(*(void **)arg0, 6, 4);
    func_0012F978(*(void **)arg0, 7, 4);
    *(s8 *)(*(char **)(*(char **)arg0 + 0xE0) + 0x1028) = 1;
    *(s8 *)(*(char **)(*(char **)arg0 + 0xE0) + 0xD08) = 1;
    *(s8 *)(*(char **)(*(char **)arg0 + 0xE0) + 0x308) = 1;
    *(u8 *)(arg0 + 0x5A) |= 8;
    func_0014D890(arg0);
    func_0014D8E8(arg0, (s32)func_0014D650);
}

extern s32 func_0012B890(void **, s32, s32, s32, s16, f32, s32);
extern s32 func_0012D9B8(void *, f32);
extern void func_00130CE0(char *, float);

/* ER-100: by hand from the m2c draft (store order by search); names, types and offsets are Unconfirmed readings. */
void func_0014C968(char *arg0) {
    f32 s;

    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        *(s16 *)(arg0 + 0x6E) += 1;
        *(f32 *)(arg0 + 0x94) = -12.0f;
        *(s32 *)(arg0 + 0x98) = 0;
        *(s32 *)(arg0 + 0x9C) = 0;
        *(s32 *)(arg0 + 0x90) = 0;
        break;
    case 1:
        func_0012B890((void **)arg0, 1, 0, *(s16 *)(arg0 + 0x6C), 0x14, 0.2f, 1);
        s = *(f32 *)(arg0 + 0x94) + 0.7f;
        *(f32 *)(arg0 + 0x94) = s;
        if (func_0012D9B8(arg0, s) != 0) {
            *(s16 *)(arg0 + 0x6C) = 0;
            *(s16 *)(arg0 + 0x6E) += 1;
        }
        break;
    case 2:
        func_00130CE0(arg0, 30.0f);
        if (*(s16 *)(arg0 + 0x6C) >= 0x1F) {
            *(s16 *)(arg0 + 0x6E) = 0;
        }
        break;
    }
}

extern void func_0014D8F8(void *arg0, s32 arg1);
extern void func_0014D6B0(void **arg0, void *arg1);
extern s32 func_0012E568(s32 arg0, s32 arg1);
extern s32 func_0012B890(void **, s32, s32, s32, s16, f32, s32);
extern void func_0014D028(void **arg0);
extern s32 func_0012BA30(void *, s32, s32);
extern s32 func_0014D068(void **arg0, s32 arg1);
extern s32 func_00130780(void *arg0);
extern void func_00131000(char *, void *);
extern void func_0014CC10(void **arg0);

/* ER-120: by hand from the m2c draft (helper agent); names, types and offsets are Unconfirmed readings. */
void func_0014CA60(char *arg0, char *arg1) {
    s32 t;

    func_00130CE0(arg0, 30.0f);
    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        func_0014D8F8(arg0, (s32)func_0014D6B0);
        t = func_0012E568(2, 4);
        *(s32 *)(arg0 + 0x10) = t;
        *(s16 *)(arg0 + 0x6E) = 1;
        break;
    case 1:
        if (func_0012B890((void **)arg0, 0, 0xA, *(s16 *)(arg0 + 0x6C), 0x1E, 0.2f, 0) != 0) {
            if (*(u16 *)(*(char **)(arg1 + 0xE0) + 0x3AC) == 2) {
                func_0014D028((void **)arg0);
                return;
            }
            if (func_0012BA30(arg1, 0, 0xA) != 0) {
                if (--*(s32 *)(arg0 + 0x10) > 0) {
                    *(s16 *)(arg0 + 0x6C) = 0;
                    return;
                }
                t = func_0012E568(0xB4, 0x12C);
                *(s16 *)(arg0 + 0x74) = t;
                *(s16 *)(arg0 + 0x6E) = 2;
            }
        }
        break;
    case 2:
        func_0014D068((void **)arg0, *(s16 *)(arg0 + 0x6C));
        if (func_00130780(arg0) >= 3) {
            func_00131000(arg0, func_0014CC10);
            return;
        }
        if (*(s16 *)(arg0 + 0x74) < *(s16 *)(arg0 + 0x6C)) {
            func_00131000(arg0, func_0014CA60);
            return;
        }
        break;
    }
    return;
}

extern void func_0014D7A0(void **, s32);
extern s32 func_0014D890(void *arg0);

/* ER-064: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0014CC10(void **arg0) {
    func_0014D8F8(arg0, (s32) func_0014D7A0);
    func_0014D068(arg0, (s32) *(s16 *)((char *)arg0 + 0x6C));
    if (*(s16 *)((char *)arg0 + 0x6C) >= 0x1F) {
        func_0014D890(arg0);
    }
}

extern void func_0014D3F8(void **, char *);

/* ER-054: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0014CC68(void **arg0) {
    s16 temp_3;

    temp_3 = *(s16 *)((char *)arg0 + 0x6E);
    switch (temp_3) {                               /* irregular */
    case 0:
        *(s32 *)((char *)arg0 + 0x40) = 0;
        func_0014D8F8(arg0, (s32) func_0014D3F8);
        /* fallthrough */
    case 1:
        func_0014D068(arg0, (s32) *(s16 *)((char *)arg0 + 0x6C));
        func_0014D890(arg0);
        return;
    }
}

extern void func_0014D8F8(void *, s32);
extern void func_0014D5F0();
extern float func_0012E820(char *, float, float);
extern s32 func_0012B7C0(void **, u32, s32, s32, s16, s32, f32 fparg0);
extern f32 D_0035BE3C;

/* ER-085: by hand from the m2c draft; `case 2:` beside the default gives the game's compare tree (ruling 3.9, extended Sun 22 Nov 2026); names, types and offsets are Unconfirmed readings. */
void func_0014CCD0(void **arg0) {
    switch (*(s16 *)((char *)arg0 + 0x6E)) {
    case 0:
        func_0014D8F8(arg0, (s32) func_0014D5F0);
        *(s16 *)((char *)arg0 + 0x6E) += 1;
        /* fallthrough */
    case 1:
        func_0012E820((char *)arg0 + 0x4C, (D_0035BE3C * 3.1415927f) / 180.0f, 10.0f);
        if (func_0012B7C0(arg0, 3U, 1, *(s16 *)((char *)arg0 + 0x6C), 0x28, 0, 0.2f) != 0) {
            *(s16 *)((char *)arg0 + 0x6E) += 1;
        }
        break;
    case 2:
        break;
    }
}

extern s32 func_0014CF60(void **arg0, s32 arg1, s32 arg2);
extern s32 func_0014D050(s32);
extern s32 func_00131498(void);
extern s32 func_0012E568(s32, s32);
extern void func_0014CA60(char *, char *);

/* ER-120: by hand from the m2c draft; names, types and offsets are Unconfirmed readings. */
void func_0014CD88(void **arg0) {
    char *p = (char *)arg0;
    s32 done = 0;
    s32 t;

    switch (*(s16 *)(p + 0x6E)) {
    case 0:
        *(s32 *)(p + 0x40) = 0;
        func_0014D8F8(arg0, (s32)func_0014D3F8);
        t = func_00131498() < 0x33;
        *(s16 *)(p + 0x6E) = 1;
        *(s32 *)(p + 0x10) = (t == 0) ? 9 : 8;
    case 1:
        if (func_0014CF60(arg0, *(s32 *)(p + 0x10), *(s16 *)(p + 0x6C)) != 0) {
            done = 1;
            *(s32 *)(p + 0x10) = func_0014D050(*(s32 *)(p + 0x10));
            *(s16 *)(p + 0x6C) = 0;
            *(s16 *)(p + 0x74) = func_0012E568(1, 0x5A);
            *(s16 *)(p + 0x6E) = 2;
        }
        break;
    case 2:
        if (*(s16 *)(p + 0x6C) > *(s16 *)(p + 0x74)) {
            if (func_0014CF60(arg0, *(s32 *)(p + 0x10), *(s16 *)(p + 0x6C)) != 0) {
                *(s16 *)(p + 0x6C) = 0;
                *(s16 *)(p + 0x74) = func_0012E568(0x3C, 0x78);
                *(s16 *)(p + 0x6E) = 3;
            }
        } else {
            func_0014D068(arg0, *(s16 *)(p + 0x6C));
        }
        break;
    case 3:
        if (func_0014D068(arg0, *(s16 *)(p + 0x6C)) != 0) {
            done = 1;
        }
        break;
    }
    if (done) {
        switch (func_00130780(arg0)) {
        case 0:
        case 1:
            func_00131000(p, func_0014CA60);
            break;
        case 2:
        case 3:
        case 4:
            if (*(s16 *)(p + 0x6E) == 3 && *(s16 *)(p + 0x6C) > *(s16 *)(p + 0x74)) {
                func_00131000(p, func_0014CD88);
            }
            break;
        }
    }
}

extern void func_0012C3E8(void *, s32, s32, s32, f32, f32);
extern f32 func_0012E6B8(f32, f32);

/* ER-120: by hand from the m2c draft (helper agent) (ruling 3.13); names, types and offsets are Unconfirmed readings. */
s32 func_0014CF60(void **arg0, s32 arg1, s32 arg2) {
    s32 buf[4]; /* unused: sizes the frame only (ruling 3.13) */
    if (func_0012B890(arg0, 0, arg1 & 0xFF, arg2, 0xF, 0.25f, 0) != 0 && func_0012BA30(*arg0, 0, arg1) != 0) {
        s32 n = (arg1 == 8) ? 0xE : 0x13;
        f32 f = func_0012E6B8(10.0f, 150.0f);
        func_0012C3E8(arg0, 0xAB, 0, *(s32 *)((char *)*arg0 + 0xE0) + n * 0xA0 + 0x30, 0.0f, f);
        return 1;
    }
    return 0;
}


/* ER-112: drafted with m2c (tools/m2c_bulk.py --plain; the pass-through $a0 written out); names, types and offsets are Unconfirmed readings. */
void func_0014D028(void **arg0) {
    func_0012C3E8(arg0, 0xAC, 1, *(s32 *)((char *)*arg0 + 0xE0) + 0x8F0, 0.0f, 10.0f);
}

/* ER-085: by hand from the m2c draft; names, types and offsets are Unconfirmed readings. */
s32 func_0014D050(s32 arg0) {
    return (arg0 != 9) ? 9 : 8;
}


/* ER-054: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0014D068(void **arg0, s32 arg1) {
    return func_0012B890(arg0, 0, 0, arg1, 0x28, 0.08f, 1);
}

extern void func_0012B218(void *, int);
extern void func_0014D138(void *, void *);
extern void func_0014D1E0(char *, f32);
extern void func_0014D8D0(void *, int);

/* ER-015 (drafted with m2c, compared with tools/cmpfunc.py, placed with tools/place.py). Field meanings,
 * argument types and the callback's arguments are Unconfirmed readings. */
void func_0014D098(char *a0, void *a1) {
    *(int *)(a0 + 0x28) = *(int *)(a0 + 0x28) + 1;
    (*(void (**)(void *))(a0 + 0x44))(a0);
    func_0012B218(a0, 2);
    if (*(s8 *)(a0 + 0xF) != 0) {
        func_0014D8D0(a1, 1);
        func_0014D138(a0, a1);
    } else {
        func_0014D8D0(a1, 0);
        func_0012B218(a0, 4);
    }
    func_0012B218(a0, 1);
    func_0014D1E0(a1, *(float *)(a0 + 0x4C));
}

extern void func_0012C788(void *);
extern void func_0012DF30(void *, s32, s32, void *, f32 *, f32 fparg0);
extern f32 D_0032FFD0[];
extern f32 D_0035BE74;
extern f32 D_0032FFC0[];
extern f32 D_0035BE70;
extern f32 D_0032FFB0[];
extern f32 D_0035BE6C;

/* ER-054: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0014D138(void *arg0, void *arg1) {
    func_0012C788(arg1);
    func_0012DF30(arg1, 4, 3, *(void **)((char *)arg0 + 0x130), D_0032FFD0, D_0035BE74);
    func_0012C788(arg1);
    func_0012DF30(arg1, 6, 5, *(void **)((char *)arg0 + 0x130), D_0032FFC0, D_0035BE70);
    func_0012C788(arg1);
    func_0012DF30(arg1, 7, 6, *(void **)((char *)arg0 + 0x130), D_0032FFB0, D_0035BE6C);
    func_0012C788(arg1);
}

extern void func_001CA0C0(void *, void *);
extern void func_001CA078(void *, void *, void *);
extern void func_001D7778(float *, float *, float);
extern void func_001C9EE8(float *, float *, char *);
extern void func_0012EAF8(void *, f32 (*)[4]);
extern void func_0012EEB0(float *, float *);
extern float D_001F5780[];

void func_0014D1E0(char *arg0, f32 arg1) {
    f32 m[4][4];
    f32 b[4][4];
    f32 r[4][4];
    f32 v[4];
    f32 out[4];
    s32 i;

    func_0012C788(arg0);
    v[0] = *(f32 *)(arg0 + 0x70);
    v[1] = 0.0f;
    v[2] = *(f32 *)(arg0 + 0x78);
    v[3] = 0.0f;
    func_001CA0C0(m[2], v);
    m[1][0] = 0.0f;
    m[1][1] = 1.0f;
    m[1][2] = 0.0f;
    m[1][3] = 0.0f;
    func_001CA078(m, m[1], m[2]);
    func_001D7778(r[0], D_001F5780, arg1);
    func_001C9EE8(m[0], m[0], (char *)r);
    func_0012EAF8(b, (f32 (*)[4])(*(char **)(arg0 + 0xE0) + 0x320));
    func_001C9EE8(m[0], b[0], (char *)m);
    func_0012EEB0(out, m[0]);
    for (i = 0; i < 4; i++) {
        func_0012E820(*(char **)(arg0 + 0xE0) + 0xFF0 + i * 4, out[i], 1.0f);
        func_0012E820(*(char **)(arg0 + 0xE0) + 0xCD0 + i * 4, out[i], 1.0f);
    }
}

extern s32 func_00150070(void **arg0, s32 arg1, s32 arg2);

/* ER-064: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0014D338(void **arg0) {
    if (func_00150070(arg0, 3, 1) != 0) {
        func_0014D890(arg0);
    }
}

void func_0014D378(void) {
}

extern void func_0014D3F0(void);
extern void func_0014FE10(void *, s32);

/* ER-062: by hand from the m2c draft (the pass-through $a0 to func_0014D8F8 written out); names, types and offsets are Unconfirmed readings. */
void func_0014D380(void *arg0, s32 arg1) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(s8 *)((char *)arg0 + 0xF) = 0;
        func_0014D8F8(arg0, (s32) func_0014D3F0);
    }
    func_0014FE10(arg0, arg1);
}

/* ER-085: by hand from the m2c draft; names, types and offsets are Unconfirmed readings. */
void func_0014D3D0(void **arg0) {
    func_0012B890(arg0, 1, 0, *(s32 *)((char *)arg0 + 0x28), 0x14, 0.2f, 1);
}

void func_0014D3F0(void) {
}

extern f32 D_0035BE40;
extern f32 D_0035BE44;
extern f32 D_0035BE48;
extern f32 D_0035BE54;
extern f32 D_0035BE58;
extern void func_0012CB70(f32 *, char *, char *);
extern void func_0012EA28(void *, f32, f32, f32);
extern f32 func_0012CE88(void *, s32);
extern void func_0012D3B8(char *, f32, f32);

/* ER-122: by hand from the m2c draft; plain C; names, types and offsets are Unconfirmed readings. The degrees-to-radians conversion is written out in each arm of the three-way choice (as a DEG2RAD(x)-style macro would expand, recipes 2.26): each arm's product is then tied to its own load and r stays apart; gcc merges the three tails after register allocation (recipes 2.59) */
void func_0014D3F8(void **arg0, char *arg1) {
    f32 sp[8];
    f32 d;
    f32 r;

    func_0012B890(arg0, 1, 0, *(s32 *)((char *)arg0 + 0x28), 0x14, 0.2f, 1);
    func_00130CE0((char *)arg0, 40.0f);
    func_0012CB70(sp, arg1, *(char **)((char *)arg0 + 0x130));
    d = sp[2] - *(f32 *)((char *)arg0 + 0x40);
    if (d > 200.0f) {
        r = D_0035BE40 * 3.1415927f / 180.0f;
    } else if (d < -200.0f) {
        r = D_0035BE44 * 3.1415927f / 180.0f;
    } else {
        r = D_0035BE48 * 3.1415927f / 180.0f;
    }
    sp[4] = 0.0f;
    func_0012EA28(&sp[4], d, 0.1f, D_0035BE54);
    func_0012D3B8(arg1, func_0012CE88(arg0, 1) * D_0035BE58, sp[4]);
    func_0012E820((char *)arg0 + 0x4C, r, 10.0f);
}

extern s32 func_0012FB90(s32, char *, char *);
extern void func_001CA018(float *, char *, char *);
extern float func_0012CE18(char *, char *);

float func_0014D510(char *a0, char *a1)
{
    float v[4];

    if (func_0012FB90(0, a0, a1 + 0x90)) {
        func_001CA018(v, a0 + 0x80, a1 + 0x90);
        return (0.0f <= v[0] * *(float *)(a1 + 0x50) + v[2] * *(float *)(a1 + 0x58)) ? -1.0f : 1.0f;
    }
    return (func_0012CE18(a0, a1 + 0x90) < 0.0) ? 1.0f : -1.0f;
}

extern f32 D_0035BE7C;

/* ER-054: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0014D5F0(s8 *arg0) {
    if (*(s8 *)((char *)arg0 + 0xE) == 0) {
        func_00130CE0(arg0, D_0035BE7C);
        func_0012B890((void **) arg0, 1, 0, *(s32 *)((char *)arg0 + 0x28), 0x14, 0.2f, 1);
    }
}

extern void func_0012D388(s32, f32 fparg0);
extern f32 D_0035BE78;

/* ER-054: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0014D650(s8 *arg0, s32 arg1) {
    func_00130CE0(arg0, D_0035BE7C);
    func_0012D388(arg1, D_0035BE78);
    func_0012B890((void **) arg0, 1, 0, *(s32 *)((char *)arg0 + 0x28), 0x14, 0.2f, 1);
}

extern f32 D_0035BE50;
extern f32 D_0035BE68;
extern s32 func_0012B540(void *, s32, s8, s32);

/* ER-100: by hand from the m2c draft; names, types and offsets are Unconfirmed readings. */
void func_0014D6B0(void **arg0, void *arg1) {
    s8 st;
    s32 t;

    st = *(s8 *)((char *)arg0 + 0xE);
    t = *(s32 *)((char *)arg0 + 0x28);
    switch (st) {
    case 0:
        if (func_0012B890(arg0, 1, 0xD, t, 8, 0.35f, 1) != 0) {
            *(s16 *)((char *)arg0 + 0x6C) = 0;
            st = 1;
        }
        break;
    case 1:
        func_0012EA28((char *)arg1 + 0x94, *(f32 *)(*(char **)((char *)arg0 + 0x130) + 4) - D_0035BE50, 0.1f, D_0035BE68);
        if (*(s16 *)((char *)arg0 + 0x6C) >= 0x1F && func_0012BA30(arg1, 1, 0xD) != 0) {
            func_0012B540(arg1, 1, 0, 1);
        }
        break;
    }
    *(s8 *)((char *)arg0 + 0xE) = st;
    *(s32 *)((char *)arg0 + 0x28) = t;
}

extern f32 D_0035BE4C;
extern f32 D_0035BE60;
extern float func_0014D918(char *a0);

/* ER-120: by hand from the m2c draft (helper agent); names, types and offsets are Unconfirmed readings. */
void func_0014D7A0(void **arg0, s32 arg1) {
    s8 st = *(s8 *)((char *)arg0 + 0xE);
    s32 t = *(s32 *)((char *)arg0 + 0x28);
    f32 r;

    switch (st) {
    case 0:
        *(s32 *)((char *)arg0 + 0x94) = 0;
        st = 1;
    case 1:
        func_0012EA28((char *)arg1 + 0x94, *(f32 *)((char *)*(void **)((char *)arg0 + 0x130) + 4) - D_0035BE4C, 0.1f, D_0035BE60);
        func_0012B890(arg0, 1, 0xE, t, 0x1E, 0.08f, 0);
        r = func_0014D918((char *)arg0);
        if ((-D_0035BE4C - 100.0f) < r) {
            func_0014D8F8(arg0, (s32)func_0014D3F8);
            return;
        }
        break;
    }
    *(s8 *)((char *)arg0 + 0xE) = st;
    *(s32 *)((char *)arg0 + 0x28) = t;
}

extern s32 func_001312D0(void *, s32, s32, s32, s32, s32);
extern void func_0014CD88(void **);

/* ER-054: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0014D890(void *arg0) {
    *(s8 *)((char *)arg0 + 0xF) = 1;
    return func_001312D0(arg0, (s32) func_0014CA60, (s32) func_0014CA60, (s32) func_0014CD88, (s32) func_0014CD88, (s32) func_0014CD88);
}

/* ER-120: by hand from the m2c draft (the s8 parameter is an int: no re-extension in the game); names and types are Unconfirmed readings. */
void func_0014D8D0(void *arg0, int arg1) {
    *(char *)(*(char **)((char *)arg0 + 0xE0) + 0x4E8) = arg1;
    *(char *)(*(char **)((char *)arg0 + 0xE0) + 0x448) = arg1;
}

/* ER-054: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0014D8E8(void *arg0, s32 arg1) {
    *(s32 *)((char *)arg0 + 0x44) = arg1;
    *(s32 *)((char *)arg0 + 0x28) = 0;
    *(s8 *)((char *)arg0 + 0xE) = 0;
}

extern void func_0014D8E8(void *arg0, s32 arg1);

/* ER-054: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0014D8F8(void *arg0, s32 arg1) {
    if (*(s32 *)((char *)arg0 + 0x44) != arg1) {
        func_0014D8E8(arg0, arg1);
    }
}

/* ER-014. Types and offsets are Unconfirmed readings. */
float func_0014D918(char *a0) {
    return *(float *)(*(char **)(a0 + 0x130) + 4) - *(float *)(*(char **)a0 + 0x94);
}
