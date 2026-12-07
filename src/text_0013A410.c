#include "common.h"

/* ER-024: this file's .sdata (docs/build.md 3.2) */
INCLUDE_SDATA("asm/nonmatchings/text_0013A410", D_0035BA68);
INCLUDE_SDATA("asm/nonmatchings/text_0013A410", D_0035BA6C);
INCLUDE_SDATA("asm/nonmatchings/text_0013A410", D_0035BA70);
INCLUDE_SDATA("asm/nonmatchings/text_0013A410", D_0035BA74);
INCLUDE_SDATA("asm/nonmatchings/text_0013A410", D_0035BA78);
INCLUDE_SDATA("asm/nonmatchings/text_0013A410", D_0035BA7C);
INCLUDE_SDATA("asm/nonmatchings/text_0013A410", D_0035BA80);
INCLUDE_SDATA("asm/nonmatchings/text_0013A410", D_0035BA84);
INCLUDE_SDATA("asm/nonmatchings/text_0013A410", D_0035BA88);
INCLUDE_SDATA("asm/nonmatchings/text_0013A410", D_0035BA8C);
INCLUDE_SDATA("asm/nonmatchings/text_0013A410", D_0035BA90);
INCLUDE_SDATA("asm/nonmatchings/text_0013A410", D_0035BA94);
INCLUDE_SDATA("asm/nonmatchings/text_0013A410", D_0035BA98);
INCLUDE_SDATA("asm/nonmatchings/text_0013A410", D_0035BA9C);
INCLUDE_SDATA("asm/nonmatchings/text_0013A410", D_0035BAA0);
INCLUDE_SDATA("asm/nonmatchings/text_0013A410", D_0035BAA4);
INCLUDE_SDATA("asm/nonmatchings/text_0013A410", D_0035BAA8);
INCLUDE_SDATA("asm/nonmatchings/text_0013A410", D_0035BAAC);

extern void func_0013B3A0(void *arg0);
extern void func_00131000(char *, void *);
extern void func_0013A490(void **, void *);

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013A410(s8 *arg0) {
    void *temp_2;

    *(s8 *)((char *)arg0 + 0xF) = 0;
    *(s32 *)((char *)arg0 + 0x24) = 0;
    *(s32 *)((char *)arg0 + 0x28) = 0;
    *(s32 *)((char *)arg0 + 0x2C) = 0;
    *(s32 *)((char *)arg0 + 0x48) = 0;
    *(s32 *)((char *)arg0 + 0x4C) = 0;
    func_0013B3A0(arg0);
    temp_2 = *(void **)arg0;
    if (*(f32 *)((char *)temp_2 + 0x12C) == 0.0f) {
        *(f32 *)((char *)temp_2 + 0x12C) = 1000.0f;
    }
    *(u8 *)((char *)arg0 + 0x5A) = (u8) ((*(u8 *)((char *)arg0 + 0x5A) | 8) & 0xFD);
    func_00131000(arg0, func_0013A490);
}

extern const f32 D_0035BA68;
extern f32 D_0035BA7C;
extern f32 D_0035BA80;
extern f32 D_0035BA84;
extern f32 D_0035BA88;
extern f32 D_01ADE4C0[];
extern void func_001C9B18(void *, void *);
extern f32 func_001E3DE0(f32);
extern f32 func_001E3EC8(f32);
extern void func_0013B3D0(void *arg0, void *arg1, f32 arg2);
extern s32 func_0013B438(char *arg0, char *arg1);
extern s32 func_0013B3F0(char *arg0);
extern float func_00130378(char *, s32);
extern float func_0012E7B0(float, float);
extern float func_0012E820(char *, float, float);
extern void func_0013A888(s8 *arg0);
extern int func_00130780(char *);
extern f32 func_001301F8(char *, char *);
extern void func_0013AA28(char *a0, char *a1);
extern void func_0013B700(void **arg0);

/* ER-330: by hand. A per-frame steering handler: builds a target point in D_01ADE4C0 from 0x130 and the cos / sin
   (func_001E3DE0 / func_001E3EC8, Unconfirmed) of 0x134 + 4, then turns 0x48 towards it (func_0013B438 first,
   else a clamped step, else a scaled turn kept at least D_0035BA80 degrees by the ternary), adds 0x48 to arg1 0xA4
   wrapped to -pi..pi, and picks the next state from func_00130780. D_01ADE4C0[0] is written directly and [1] / [2]
   through a pointer (the game uses %lo(D)($s0) for one and $s1 for the others); separate clamp locals and the
   shared store of z give the game layout. -0.69813174f is the .lit4 value (-40 degrees). Names, types and offsets
   are Unconfirmed readings. */
void func_0013A490(void **arg0, void *arg1) {
    char *a0 = (char *)arg0;
    char *a1 = (char *)arg1;
    f32 *g;
    f32 sum;
    f32 d;
    f32 lim;
    f32 lim2;
    f32 y;
    f32 x;
    f32 z;
    s32 t;

    if (*(s16 *)(a0 + 0x6E) == 0) {
        *(s16 *)(a0 + 0x6E) += 1;
        *(s32 *)(a0 + 0x10) = 0;
        *(f32 *)(a0 + 0x4C) = D_0035BA68 * 0.5f;
    }
    g = D_01ADE4C0;
    func_001C9B18(g, *(void **)(a0 + 0x130));
    D_01ADE4C0[0] -= func_001E3DE0(1.5707964f - *(f32 *)(*(char **)(a0 + 0x134) + 4)) * 500.0f;
    g[1] = *(f32 *)(a0 + 0x84);
    g[2] -= func_001E3EC8(1.5707964f - *(f32 *)(*(char **)(a0 + 0x134) + 4)) * 500.0f;
    func_0013B3D0(a0, g, 100.0f);
    if (func_0013B438(a0, a1) == 0) {
        if (func_0013B3F0(a0) == 0) {
            sum = func_00130378(a1 + 0x90, *(s32 *)(a0 + 0x2C)) + 6.2831855f;
            d = func_0012E7B0((sum - (f32)(s32)(sum / 6.2831855f) * 6.2831855f) - 3.1415927f, *(f32 *)(a1 + 0xA4));
            x = *(f32 *)(a0 + 0x48);
            if (d >= 0.0f) {
                *(f32 *)(a0 + 0x48) = x + (D_0035BA84 * 3.1415927f) / 180.0f;
            } else {
                *(f32 *)(a0 + 0x48) = x - (D_0035BA84 * 3.1415927f) / 180.0f;
            }
            lim = (D_0035BA7C * 3.1415927f) / 180.0f;
            z = *(f32 *)(a0 + 0x48);
            if (z < -lim) {
                z = -lim;
            } else if (lim < z) {
                z = lim;
            }
        } else {
            lim2 = (D_0035BA80 * 3.1415927f) / 180.0f;
            y = *(f32 *)(a0 + 0x48) * D_0035BA88;
            *(f32 *)(a0 + 0x48) = y;
            z = (lim2 <= y) ? y : (y <= -lim2) ? y : (y < 0.0f) ? -lim2 : lim2;
        }
        *(f32 *)(a0 + 0x48) = z;
    }
    if (*(f32 *)(a0 + 0x84) < *(f32 *)(a1 + 0x94)) {
        func_0012E820(a1 + 0xA0, -0.69813174f, 50.0f);
    } else {
        func_0012E820(a1 + 0xA0, 0.0f, 30.0f);
    }
    *(f32 *)(a1 + 0xA4) += *(f32 *)(a0 + 0x48);
    while (3.1415927f < *(f32 *)(a1 + 0xA4)) {
        *(f32 *)(a1 + 0xA4) -= 6.2831855f;
    }
    while (*(f32 *)(a1 + 0xA4) < -3.1415927f) {
        *(f32 *)(a1 + 0xA4) += 6.2831855f;
    }
    func_0013A888((s8 *)a0);
    t = func_00130780(a0);
    if (t == 4) {
        *(s32 *)(a0 + 0x10) = 0;
        return;
    }
    *(s32 *)(a0 + 0x10) += 1;
    if (t == 3 && *(s32 *)(a0 + 0x10) >= 0x3D && *(s8 *)(a0 + 0xF) != 0
        && func_001301F8(a0, a1 + 0x90) <= 0.7853982f) {
        func_00131000(a0, func_0013AA28);
        return;
    }
    func_0013B700(arg0);
}

extern s32 func_0012F8C8(s8 *, s32, s32, s32, s32, f32);
extern const f32 D_0035BA6C;
extern const f32 D_0035BA70;
extern const f32 D_0035BA74;
extern const f32 D_0035BA78;
extern s32 func_0012F8A0(void **, s32, s32, f32 fparg0);
extern void func_00130848(char *, f32);
extern s32 func_001650E8(s16, s32);
extern void func_001C9FE8(void *, void *, void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_0012F8A0 with its four arguments; the
   .sdata floats const (recipe 2.21); the .rodata double D_003547D0 as the float literal 0.0017453294f promoted
   (ruling 3.10; its INCLUDE_RODATA line dropped). Names, types and offsets are Unconfirmed readings. */
void func_0013A888(s8 *arg0) {
    char *o;
    f32 v;
    double d;

    o = *(char **)arg0;
    if (*(s8 *)(arg0 + 0xF) != 0) {
        func_0012F8A0((void **)arg0, 0x10, 1, 0.1f);
        v = *(f32 *)(arg0 + 0x4C) * D_0035BA74;
        *(f32 *)(arg0 + 0x4C) = v;
        if (v < D_0035BA78) {
            *(s8 *)(arg0 + 0xF) = 0;
            *(s16 *)(arg0 + 0x6C) = 0;
        }
    } else {
        if (func_0012F8C8(arg0, 1, *(s16 *)(arg0 + 0x6C), 0x17, 1, 0.18f) != 0
            && *(u16 *)(*(char **)(o + 0xE0) + 0x4EC) == 5) {
            func_001650E8(*(s16 *)(*(char **)(*(char **)arg0 + 0x11C) + 0x1CA), 0x7F);
        }
        *(f32 *)(arg0 + 0x4C) += D_0035BA70;
        if (D_0035BA68 < *(f32 *)(arg0 + 0x4C)) {
            *(f32 *)(arg0 + 0x4C) = D_0035BA68;
            *(s32 *)(arg0 + 0x28) = *(s32 *)(arg0 + 0x28) + 1;
            if (*(s32 *)(arg0 + 0x28) >= (s32)D_0035BA6C) {
                d = *(f32 *)(o + 0xA0);
                if (d < 0.0) {
                    d = 0.0 - d;
                }
                if (d <= 0.0017453294f && *(u16 *)(*(char **)(o + 0xE0) + 0x4EC) < 4) {
                    *(s8 *)(arg0 + 0xF) = 1;
                    *(f32 *)(o + 0xA0) = 0.0017453294f;
                    *(s16 *)(arg0 + 0x6C) = 0;
                }
            }
        } else {
            *(s32 *)(arg0 + 0x28) = 0;
        }
    }
    func_00130848((char *)arg0, *(f32 *)(arg0 + 0x4C));
    func_001C9FE8(o + 0x90, o + 0x90, arg0 + 0x90);
}

extern void func_00130CE0(char *, float);
extern void func_0013AFC8(s8 *, void *);
extern s32 func_0012F938(void *, s32);
extern s32 func_0012F7E0(void *, s32, s32);
void func_0013AD40(s8 *arg0, void *arg1);
void func_0013B370(void *arg0);
extern s32 D_0035B828;
extern s32 D_0035B82C;
extern f32 D_0035BA90;
extern f32 D_0035BA94;
extern f32 D_0035BA98;
extern const f32 D_0035BA9C;
extern const f32 D_0035BAA0;

static inline float maxf(float a, float b)
{
    return (b < a) ? a : b;
}

/* ER-292 (from ER-222 / ER-290 drafts): case 2 reuses the one float temporary `v`, first for the sum and then
   for D_0035BA9C. Set in two blocks, `v` is a global pseudo: global-alloc gives it $f2 for both, and the
   D_0035BA9C load stays ahead of the 0x54 load with the game's registers (recipes 2.80). The double literal
   128.599 replaces the .rodata double D_00354800 (ruling 3.10). Names, types and offsets are Unconfirmed
   readings; `maxf`, `v`, `q`, `m` are Unofficial. */
void func_0013AA28(char *a0, char *a1)
{
    float v;
    char *q;

    *(s32 *)(a0 + 0x48) = 0;
    func_00130CE0(a0, 30.0f);
    switch (*(s16 *)(a0 + 0x6E)) {
    case 0:
        *(f32 *)(a0 + 0x30) = 0.0f;
        *(s16 *)(a0 + 0x6E) = 1;
    case 1:
        *(f32 *)(a0 + 0x30) = maxf(*(f32 *)(a0 + 0x30) + D_0035BA94, D_0035BA98);
        if (func_0012F8C8((s8 *)a0, 9, *(s16 *)(a0 + 0x6C), 0x14, 0, 0.2f) != 0 && func_0012F938(a1, 9) != 0) {
            func_0012F7E0(a1, 0xA, 0);
            *(f32 *)(a1 + 0x94) += 128.599;
            *(s16 *)(a0 + 0x6E) = 2;
            *(s16 *)(a0 + 0x6C) = 0;
        }
        break;
    case 2:
        *(u8 *)(a1 + 0x147) &= 0xFE;
        v = *(f32 *)(a0 + 0x30) + D_0035BA94;
        *(f32 *)(a0 + 0x30) = maxf(v, D_0035BA98);
        v = D_0035BA9C;
        if (*(f32 *)(a1 + 0x94) >= *(f32 *)(a0 + 0x54) - v) {
            func_0012F7E0(a1, 0xA, 0);
            *(s16 *)(a0 + 0x6E) = 3;
        }
        break;
    case 3:
        {
            float m = maxf(*(f32 *)(a0 + 0x30) + D_0035BA94, D_0035BA98);
            q = *(char **)(a1 + 0xE0);
            *(f32 *)(a0 + 0x30) = m;
        }
        if (*(u16 *)(q + 0x4EC) >= 0x3D) {
            *(s16 *)(a0 + 0x6E) = 4;
            *(f32 *)(a0 + 0x30) -= D_0035BAA0;
        }
        break;
    case 4:
        *(f32 *)(a0 + 0x30) = maxf(*(f32 *)(a0 + 0x30) + D_0035BA94, D_0035BA98);
        if (*(f32 *)(a0 + 0x54) <= *(f32 *)(a1 + 0x94)) {
            *(f32 *)(a0 + 0x4C) = 0.0f;
            *(f32 *)(a0 + 0x30) = 0.0f;
            *(s16 *)(a0 + 0x6C) = 0;
            *(s16 *)(a0 + 0x6E) = 5;
            func_0013B370(a0);
        }
        break;
    case 5:
        if (func_0012F8C8((s8 *)a0, 0xB, *(s16 *)(a0 + 0x6C), 4, 0, 0.2f) != 0 && func_0012F938(a1, 0xB) != 0) {
            func_00131000(a0, func_0013AD40);
        }
        break;
    case 6:
        if (D_0035B828 & D_0035B82C & 0x2000) {
            func_001C9B18(a1 + 0x90, a0 + 0x80);
            func_00131000(a0, func_0013A490);
        }
        break;
    case 7:
        if (D_0035B828 & D_0035B82C & 0x2000) {
            func_00131000(a0, func_0013AFC8);
        }
        break;
    }
    *(f32 *)(a0 + 0x4C) *= D_0035BA90;
    func_00130848(a0, *(f32 *)(a0 + 0x4C));
    func_001C9FE8(a1 + 0x90, a1 + 0x90, a0 + 0x90);
    if (*(s16 *)(a0 + 0x6E) < 5) {
        *(f32 *)(a1 + 0x94) += *(f32 *)(a0 + 0x30);
    }
}

extern int func_0012E568(int, int);
extern void func_0013AEA0(s8 *, s32);
extern int func_00131020(char *, int, void *, void *);

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013AD40(s8 *arg0, void *arg1) {
    s32 temp_2_2;
    u32 temp_2;

    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(s32 *)((char *)arg0 + 0x10) = func_0012E568(0x78, 0x12C);
        *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
    }
    func_00130CE0(arg0, 20.0f);
    if (func_0012F8C8(arg0, 0xC, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x1E, 0, 0.1f) != 0) {
        *(u8 *)((char *)arg1 + 0x147) = (u8) (*(u8 *)((char *)arg1 + 0x147) & 1);
    }
    temp_2 = func_00130780(arg0);
    switch (temp_2) {
    case 0:
        func_00131000(arg0, func_0013AEA0);
        return;
    case 1:
        func_00131020(arg0, 0x46, func_0013AFC8, func_0013AEA0);
        return;
    case 2:
    case 3:
        temp_2_2 = *(s32 *)((char *)arg0 + 0x10) - 1;
        *(s32 *)((char *)arg0 + 0x10) = temp_2_2;
        if (temp_2_2 < 0) {
            func_00131000(arg0, func_0013AEA0);
            return;
        }
    default:
        return;
    case 4:
        func_00131000(arg0, func_0013AFC8);
        return;
    }
}

extern void *func_0012C360(void *, s32, s32, s32, void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the u16 counter updated then tested as
   s16; an explicit return at the end keeps the last call a sibling call. Names, types and offsets are Unconfirmed
   readings. */
void func_0013AEA0(s8 *arg0, s32 arg1) {
    char *p;
    s32 n;

    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        if (func_0012F8C8(arg0, 8, *(s16 *)(arg0 + 0x6C), 0xA, 0, 0.1f) == 0) {
            return;
        }
        p = *(char **)(arg1 + 0xE0);
        n = *(u16 *)(p + 0x4EC);
        if (n < 0x1E) {
            func_00130CE0(arg0, 15.0f);
            return;
        }
        if (n >= 0x36) {
            func_0012C360(arg0, 0x86, 0, (s32)(p + 0x210), (void *)(arg1 + 0xA0));
            *(u16 *)(arg0 + 0x74) = 0;
            *(s16 *)(arg0 + 0x6E) = *(s16 *)(arg0 + 0x6E) + 1;
        }
        break;
    case 1:
        if (func_0012F938((void *)arg1, 8) == 0) {
            return;
        }
        *(u16 *)(arg0 + 0x74) += 1;
        if (*(s16 *)(arg0 + 0x74) < 0x1F) {
            return;
        }
        func_00131000(arg0, func_0013AD40);
        return;
    }
    return;
}

extern f32 D_0035BAA4;
extern f32 D_0035BAA8;
extern f32 D_0035BAAC;

/* ER-289 (ER-106 add-on): ER-106's m2c draft with every field access in index form, ((T *)p)[off / sizeof(T)],
   which alias analysis takes as in-struct (docs/toolchain.md 5.2); the cast form is 22 words off. Names, types and
   offsets are Unconfirmed readings. */
void func_0013AFC8(s8 *arg0, void *arg1) {
    f32 temp_f0;
    s16 temp_3;
    u8 temp_4;
    void *temp_4_2;

    (((s32 *)arg0)[21]) = 0;
    temp_3 = (((s16 *)arg0)[55]);
    switch (temp_3) {
    case 0:
        if ((func_0012F8C8(arg0, 0xE, (((s16 *)arg0)[54]), 0xA, 0, 0.2f) != 0) && ((u16) (((u16 *)((((void **)arg1)[56])))[70]) >= 0x54U)) {
            func_0012F7E0(arg1, 0xF, 0);
            (((s16 *)arg0)[55]) = 1;
            (((s16 *)arg0)[54]) = 0;
            (((f32 *)arg1)[37]) = (f32) ((((f32 *)arg1)[37]) + -124.319f);
            (((f32 *)arg0)[12]) = (f32) -D_0035BAA4;
            func_0013B3A0(arg0);
        }
        break;
    case 1:
        temp_4 = (((u8 *)arg1)[327]) & 0xFE;
        (((u8 *)arg1)[327]) = temp_4;
        if ((s32) D_0035BAAC < (((s16 *)arg0)[54])) {
            (((u8 *)arg1)[327]) = (u8) (temp_4 | 1);
            (((s16 *)arg0)[55]) = (s16) ((u16) (((s16 *)arg0)[55]) + 1);
        }
        break;
    case 2:
        if (func_0012F938(arg1, 0xF) != 0) {
            func_00131000(arg0, &func_0013A490);
        }
        break;
    }
    if ((((s16 *)arg0)[55]) > 0) {
        temp_f0 = (((f32 *)arg0)[19]) + D_0035BA70;
        (((f32 *)arg0)[19]) = temp_f0;
        if (D_0035BA68 < temp_f0) {
            (((f32 *)arg0)[19]) = (f32) D_0035BA68;
        }
        func_00130848(arg0, (((f32 *)arg0)[19]));
        temp_4_2 = arg1 + 0x90;
        func_001C9FE8(temp_4_2, temp_4_2, arg0 + 0x90);
        (((f32 *)arg1)[37]) = (f32) ((((f32 *)arg1)[37]) + (((f32 *)arg0)[12]));
        (((f32 *)arg0)[12]) = (f32) ((((f32 *)arg0)[12]) + D_0035BAA8);
    }
}

extern f32 D_0035BA8C;
extern void func_0012B238(void *, void *);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0013B170(void *arg0, void *arg1) {
    s32 t;

    t = *(s32 *)((char *)arg0 + 0x24);
    if (t != 0) {
        *(s32 *)((char *)arg0 + 0x24) = t - 1;
    }
    func_0012B238(arg0, arg1);
    func_0012E820(*(char **)((char *)arg1 + 0xE0) + 0x58, (-((D_0035BA8C * 3.1415927f) / 180.0f) * *(f32 *)((char *)arg0 + 0x48)) / ((D_0035BA7C * 3.1415927f) / 180.0f), 2.0f);
}

extern s32 func_0014FF38(void *arg0, s32 arg1);

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013B218(s8 *arg0) {
    if (func_0014FF38(arg0, 3) != 0) {
        func_00131000(arg0, func_0013AFC8);
    }
}

extern void func_0014FE10(void);

/* ER-049: clone of func_0014A940, placed by tools/clones.py (callee name is the only change). Tail call (`j`); reading Unconfirmed. */
void func_0013B260(void) {
    func_0014FE10();
}

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013B268(s8 *arg0) {
    if (func_0014FF38(arg0, 0x11) != 0) {
        func_00131000(arg0, func_0013A490);
    }
}

extern f32 func_00130BF8(char *, f32);
extern s32 func_0012FAA8(void *);
extern s32 func_0012D9B8(void *, f32);
extern void func_001321E8(char *);

/* ER-158: by hand from ER-154's draft; names, types and offsets are Unconfirmed readings. The callees' return types
   (func_0012FAA8 s32, func_0012E820 float, both read from the game) give the game's $v1 counter and $f1 sum. */
void func_0013B2B0(s8 *arg0, s32 arg1) {
    if (*(s16 *)(arg0 + 0x6E) == 0) {
        *(f32 *)(arg0 + 0x94) = 0.0f;
        *(f32 *)(arg0 + 0xB0) = 0.35f;
        func_0012FAA8(arg0);
        *(s16 *)(arg0 + 0x6E) += 1;
    }
    func_00130BF8(arg0, 0.95f);
    func_0012F8C8(arg0, 0x14, *(s16 *)(arg0 + 0x6C), 0xA, 0, 0.2f);
    func_0012E820((char *)arg1 + 0xA0, 3.1415927f, 15.0f);
    *(f32 *)(arg0 + 0x94) += *(f32 *)(arg0 + 0xB0);
    if (func_0012D9B8(arg0, *(f32 *)(arg0 + 0x94)) != 0) {
        func_001321E8(arg0);
    }
}

extern void func_0013B170(void *, void *);
extern void func_0013B218(s8 *arg0);
void func_0013B260(void);

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013B370(void *arg0) {
    *(void (**)(void *, void *))((char *)arg0 + 0xC0) = func_0013B170;
    *(void (**)(s8 *))((char *)arg0 + 0xC4) = func_0013B218;
    *(void (**)(s8 *))((char *)arg0 + 0xC8) = func_0013B218;
    *(void (**)())((char *)arg0 + 0xCC) = func_0013B260;
}

extern void func_0013B268(s8 *arg0);
extern void func_0013B2B0(s8 *, s32);

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013B3A0(void *arg0) {
    *(void (**)(void *, void *))((char *)arg0 + 0xC0) = func_0013B170;
    *(void (**)(s8 *))((char *)arg0 + 0xC4) = func_0013B268;
    *(void (**)(s8 *))((char *)arg0 + 0xC8) = func_0013B268;
    *(void (**)(s8 *, s32))((char *)arg0 + 0xCC) = func_0013B2B0;
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the null test written first (recipes 2.72). Names, types
   and offsets are Unconfirmed readings. */
void func_0013B3D0(void *arg0, void *arg1, f32 arg2) {
    if (arg1 == NULL) {
        if (*(void **)((char *)arg0 + 0x2C) == NULL) {
            *(void **)((char *)arg0 + 0x2C) = (char *)arg0 + 0x80;
        }
    } else {
        *(void **)((char *)arg0 + 0x2C) = arg1;
    }
    *(f32 *)((char *)arg0 + 0x44) = arg2;
}

extern float func_001114E8(char *, float *); /* as text_001000C0 declares it */

/* ER-301: by hand from the m2c draft: func_001114E8 declared float (it was implicit int here), the result as two
   returns. Names, types and offsets are Unconfirmed readings. */
s32 func_0013B3F0(char *arg0) {
    if (func_001114E8(*(char **)arg0 + 0x90, *(f32 **)(arg0 + 0x2C)) <= *(f32 *)(arg0 + 0x44)) {
        return 1;
    }
    return 0;
}

extern s32 func_001313A8(char *);
extern s32 *func_0013B5B0(char *, s32, f32 *);

/* ER-198: by hand from the m2c draft; both early exits written first (2.43), 500.0f is v[0] of a stack vector passed
   to func_0013B5B0 (2.46; its prototype s32 *(char *, s32, f32 *) is a reading), the step stored in each arm (gcc
   merges the tails, so x48 is reloaded) and a fresh local for the clamp; names, types and offsets are Unconfirmed
   readings. */
s32 func_0013B438(char *arg0, char *arg1) {
    f32 v[4];
    s32 t;
    s32 *r;
    f32 a;
    f32 d;
    f32 lim;
    f32 x;
    f32 y;

    t = func_001313A8(arg0);
    if (t == 0) {
        return 0;
    }
    v[0] = 500.0f;
    r = func_0013B5B0(arg0, t, v);
    if (r == NULL) {
        return 0;
    }
    a = func_00130378(arg1 + 0x90, *r + 0x90) + 6.2831855f;
    d = func_0012E7B0((a - (f32)(s32)(a / 6.2831855f) * 6.2831855f) - 3.1415927f, *(f32 *)(arg1 + 0xA4));
    x = *(f32 *)(arg0 + 0x48);
    if (d >= 0.0f) {
        *(f32 *)(arg0 + 0x48) = x + -((D_0035BA84 * 3.1415927f) / 180.0f) * 4.0f;
    } else {
        *(f32 *)(arg0 + 0x48) = x + ((D_0035BA84 * 3.1415927f) / 180.0f) * 4.0f;
    }
    lim = (D_0035BA7C * 3.1415927f) / 180.0f;
    y = *(f32 *)(arg0 + 0x48);
    if (y < -lim) {
        y = -lim;
    } else if (lim < y) {
        y = lim;
    }
    *(f32 *)(arg0 + 0x48) = y;
    return 1;
}

extern float sqrtf(float);
extern void func_001CA018(void *, void *, void *);

/* ER-330: by hand. Unconfirmed reading: a recursive search over a tree (children at 0xEC / 0xF0) for the nearest
   node of the same kind (0x4) in front of arg0 (positive dot product with arg0 0x70 / 0x78) and closer than *arg2.
   The game stores an uninitialised f20 into *arg2, not the distance: `m` is read uninitialised (ruling 3.30).
   PORT NOTE: on a PC compiler `m` is undefined; the port must supply an as-shipped-equivalent value on its side.
   Names, types and offsets are Unconfirmed readings. */
s32* func_0013B5B0(char *arg0, s32 arg1, f32 *arg2) {
    char *n = (char *)arg1;
    s32 *r;
    f32 v[4];
    f32 d;
    f32 m;

    if (n == NULL) {
        return NULL;
    }
    r = NULL;
    if (*(s32 *)(n + 0xEC) != 0) {
        r = func_0013B5B0(arg0, *(s32 *)(n + 0xEC), arg2);
    }
    if (*(s32 *)(n + 0xF0) != 0) {
        r = func_0013B5B0(arg0, *(s32 *)(n + 0xF0), arg2);
    }
    if (*(s16 *)(n + 0x64) > 0 && arg0 != n && *(u16 *)(n + 4) == *(u16 *)(arg0 + 4)) {
        func_001CA018(v, *(char **)n + 0x90, *(char **)arg0 + 0x90);
        d = sqrtf(v[0] * v[0] + v[2] * v[2]);
        if (d < *arg2 && v[0] * *(f32 *)(*(char **)arg0 + 0x70) + v[2] * *(f32 *)(*(char **)arg0 + 0x78) > 0.0f) {
            *arg2 = m; /* ruling 3.30: m is never set; the game stores the uninitialised $f20 */
            r = (s32 *)n;
        }
    }
    return r;
}

extern void func_0012F9C0(void **, s32);

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013B700(void **arg0) {
    if (*(s32 *)((char *)arg0 + 0x24) == 0) {
        func_0012F9C0(arg0, 2);
        *(s32 *)((char *)arg0 + 0x24) = func_0012E568(0xB4, 0x12C);
    }
}
