#include "common.h"

/* ER-403 (ruling 3.66): this file starts at 0x00132200, not at S1 (0x001343E8; docs/game_seams.md 10.4, 10.5). */

/* Functions of other files, declared as their definitions are (those still asm or the SDK's: as their callers read them). */
extern float func_001114E8(char *, float *);
extern s32 func_00111660(void *);
extern void func_00113C30(char *, s32, void *);
extern void func_0012B1B8(void *, s32, s32, s32);
extern void func_0012B218(void *, s32);
extern void func_0012B238(void *, void *);
extern s32 func_0012B540(void *, s32, s32, s32);
extern s32 func_0012B6B0(void **, s32, s32, f32, s32);
extern s32 func_0012B7C0(void **, u32, u8, s32, s16, s32, f32);
extern s32 func_0012B890(void **, s32, s32, s32, s16, f32, s32);
extern s32 func_0012B930(char *, s32, s32, s32, s16, f32, s32);
extern s32 func_0012BA30(void *, s32, s32);
extern float func_0012BEC8(char *, f32);
extern s32 func_0012BF08(void *, char *, float *);
extern s32 func_0012C128(void *, void *);
extern s16 func_0012C208(void **, s32);
extern void *func_0012C360(void *, s32, s32, s32, void *);
extern void *func_0012C3E8(void *, s32, s32, s32, f32, f32);
extern s32 func_0012C578(s8 **, u16, s32, s32);
extern void func_0012C718(s8, char *, s32, void *);
extern void func_0012C788(void *);
extern void func_0012CA68(void *, char *, f32);
extern void func_0012CB70(float *, char *, char *);
extern float func_0012CD08(void *, int, void *);
extern float func_0012CE18(char *, char *);
extern void func_0012D318(s8 *, void *);
extern void func_0012D388(s32, f32);
extern void func_0012D3B8(char *, float, float);
extern s32 func_0012D9B8(char *, f32);
extern s32 func_0012DA18(f32, f32, f32, f32);
extern s32 func_0012DA68(void **, f32, f32, s32, s32);
extern void func_0012DF30(void *, s32, s32, void *, f32 *, f32);
extern f32 func_0012E320(s32 *, s32 *, s32, s32, s32);
extern void func_0012E3B0(void *, s32, s32);
extern s32 func_0012E568(s32, s32);
extern s32 func_0012E5C0(s32, s32);
extern float func_0012E7B0(float, float);
extern float func_0012E820(char *, float, float);
extern void func_0012F540(s32, s32);
extern int func_0012F550(u16, u16, u16, float *, float, float, float, int);
extern s32 func_0012F5F8(u16, u16, u16, s32 *, s32, s32, s32, s32);
extern s32 func_0012F7E0(void *, s32, s32);
extern s32 func_0012F8A0(void **, s32, s32, f32);
extern s32 func_0012F8C8(void **, s32, s32, s16, s32, f32);
extern s32 func_0012F900(char *, s32, s32, s16, s32, f32);
extern s32 func_0012F938(void *, s32);
extern void func_0012F978(void *, s32, s8);
extern s32 func_0012F9C0(void **, s32);
extern s32 func_0012FA68(void *);
extern s32 func_0012FAA8(void *);
extern s32 func_0012FAE8(void *, int, int, int, float);
extern void func_0012FB48(void *, s32);
extern s32 func_0012FB90(void *, s32 *, f32 *);
extern s32 func_0012FBE8(void **, s32);
extern s32 func_0012FC38(void **, s32, s32, s32);
extern s32 func_0012FEB8(s8, s32, s32);
extern void func_001300B0(void *, char *, f32, f32);
extern float func_001301F8(char *, char *);
extern f32 func_00130258(char *);
extern f32 func_001302C8(char *);
extern float func_00130378(char *, s32);
extern f32 func_001306E8(char *);
extern float func_00130758(void *);
extern s32 func_00130780(void *);
extern void func_00130848(char *, float);
extern float func_00130AD0(char *, float, float);
extern f32 func_00130B60(void *, f32);
extern float func_00130CE0(char *, f32);
extern f32 func_00130D00(char *, f32);
extern s32 func_00130FE0(char *, void *);
extern s32 func_00131000(char *, void *);
extern void *func_00131020(char *, s32, void *, void *);
extern s32 func_00131088(void *);
extern s32 func_00131140(char *, void *, void *, void *, void *, void *);
extern f32 func_001314C8(s32, s32);
extern float func_00131548(float, float);
extern f32 func_001315A8(s32, f32, f32);
extern void func_001321D8(void *);
extern void func_001321E8(void *);
extern s32 func_0014FE10(void *, s32);
extern s32 func_0014FF38(void *, s32);
extern s32 func_0014FF58(void **, s32);
extern void func_001501D8(void *);
extern s32 func_001501E0(float *);
extern void *func_00158480(s32, void *, void *, s32, f32, f32);
extern s32 func_001650E8(s32, s32);
extern s32 func_00165170(s32, s32, void *, f32);
extern void func_001C9B18(void *, void *);
extern void func_001C9F60(void *, void *, void *);
extern void func_001C9FE8(void *, void *, void *);
extern void func_001CA018(void *, void *, void *);
extern void func_001CA048(void *, void *, f32);
extern void func_001D7820(float *, float *, float);
extern f32 func_001E3DE0(f32);
extern f32 func_001E3EC8(f32);
extern s32 func_001E9C70(void);

extern float D_001F5780[];
extern float D_001FF340[];
extern f32 D_001FF474[];
extern s32 D_002488C0[];
extern s32 D_0035B830;
extern s32 D_0035B834;
extern char *D_0035B8F0;

s32 func_00132CA0(void *arg0);
s32 func_00132890(s8 *arg0);
s32 func_001328D8(s8 *arg0, void *arg1);
void func_00132268(void *arg0);

/* ER-301: by hand from the m2c draft: the 0x70 flags cleared with ~((u64)4 << 48) (m2c built the mask from int
   shifts), the callbacks stored in the game's order, a plain last call. Names, types and offsets are Unconfirmed
   readings. */
void func_00132200(char *arg0) {
    *(void **)(arg0 + 0xC0) = func_00132CA0;
    *(u64 *)(arg0 + 0x70) &= ~((u64)4 << 48);
    *(void **)(arg0 + 0xD0) = func_00132890;
    *(void **)(arg0 + 0xD4) = func_001328D8;
    *(s32 *)(arg0 + 0x24) = 0;
    *(void **)(arg0 + 0xCC) = func_00132268;
    func_00131000(arg0, func_00132268);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00132268(void *arg0) {
    *(s16 *)((char *)arg0 + 0x64) = 0x7D00;
}

typedef struct { s32 a; void *b; } T32FB70; /* Unofficial: an 8-byte record, the callback at +4 (Unconfirmed) */
extern T32FB70 D_0032FB70[];

/* ER-183: from the m2c draft by hand: D_0032FB70 read as a record array (lw 0x4(base + i * 8); the byte-offset
   form folds the 4 into the base), the mask written D_0035B830 & D_0035B834 (load order). The empty count-to-5
   loop is the game's. Names, types and offsets are Unconfirmed readings. */
void func_00132278(char *arg0) {
    s32 sp;
    u32 i;

    if (*(s16 *)(arg0 + 0x6E) == 0) {
        *(s16 *)(arg0 + 0x6E) = *(s16 *)(arg0 + 0x6E) + 1;
    }
    sp = *(s32 *)(arg0 + 0x24);
    func_0012F5F8(D_0035B830 & D_0035B834, 0x40, 0x10, &sp, 1, 0, 4, 1);
    i = 0;
    *(s32 *)(arg0 + 0x24) = sp;
    do {
        i += 1;
    } while (i < 5U);
    if (D_0035B830 & D_0035B834 & 0x2000) {
        func_00131000(arg0, D_0032FB70[sp].b);
    }
}

extern void func_00132A08(char *, char *);

/* ER-049: clone of func_0014A940, placed by tools/clones.py. Tail call (`j`); reading Unconfirmed.
   ER-423: func_00132A08 is C now and takes two arguments, which this wrapper passes on as it received them. */
void func_00132340(char *arg0, char *arg1) {
    func_00132A08(arg0, arg1);
}

extern char D_0032FB98[];
extern s32 D_0035B9B8;
extern s32 D_0035B9BC;
extern s32 D_0035B9C0;
extern s32 D_0035B9C4;

/* ER-301 (ER-297's near miss): from ER-291's index-form draft (docs/toolchain.md 5.2); the mask written
   D_0035B830 & D_0035B834 (load order, as func_00132278), D_0035B9B8 passed whole to func_00165170 (s32 first
   parameter). The empty count-to-6 loop is the game's. Names, types and offsets are Unconfirmed readings. */
void func_00132348(void *arg0) {
    s32 sp[4];
    s32 m;
    u32 i;
    void *r;

    if (((s16 *)arg0)[55] == 0) {
        ((s8 *)arg0)[8] = 0;
        ((s16 *)arg0)[55] = ((s16 *)arg0)[55] + 1;
        ((s32 *)arg0)[4] = 0;
    }
    sp[0] = ((s32 *)arg0)[4];
    func_0012F5F8(D_0035B830 & D_0035B834, 0x40, 0x10, sp, 1, 0, 5, 1);
    ((s32 *)arg0)[4] = sp[0];
    r = (sp[0] * 0x14) + D_0032FB98;
    func_0012F5F8(D_0035B830, 0x20, 0x80, ((s32 **)r)[1], ((s32 *)r)[2], ((s32 *)r)[3], ((s32 *)r)[4], 1);
    i = 0;
    do {
        i += 1;
    } while (i < 6U);
    m = D_0035B830 & D_0035B834;
    if (m & 0x8000) {
        func_00165170(D_0035B9B8, (D_0035B9C0 << 0x10) | D_0035B9BC, *(char **)arg0 + 0x90, (f32) D_0035B9C4);
        return;
    }
    if (m & 0x2000) {
        func_001650E8(D_0035B9B8, (D_0035B9C0 << 0x10) | D_0035B9BC);
    }
}

void func_00132278(char *arg0);
/* Unofficial: T32FC10 and its fields (16-byte records read from the stores). */
typedef struct { s32 x0; void *x4; char pad8[0xC]; } T32FC10;
extern T32FC10 D_0032FC10[];
extern f32 D_0035C490;
extern f32 D_0035C494;
extern f32 D_0035C498;

/* ER-240's draft (11 words without type-based aliasing; the fresh temporaries x, y, z give the second half), placed
   by ER-264 under ruling 3.25 (recipes 2.64); names, types and offsets are Unconfirmed readings. */
void func_00132480(char *arg0, char *arg1) {
    f32 pi = 3.1415927f;
    f32 a, b, c;
    f32 x, y, z;
    s32 m;

    a =*(f32 *)(arg1 + 0xA0);
    b = *(f32 *)(arg1 + 0xA4);
    c = *(f32 *)(arg1 + 0xA8);
    D_0032FC10[0].x4 = arg1 + 0x90;
    D_0032FC10[1].x4 = arg1 + 0x94;
    D_0032FC10[2].x4 = arg1 + 0x98;
    D_0032FC10[6].x4 = arg1 + 0xB0;
    D_0035C490 = a * 180.0f / pi;
    D_0035C494 = b * 180.0f / pi;
    D_0035C498 = c * 180.0f / pi;
    D_0032FC10[7].x4 = arg1 + 0xB4;
    D_0032FC10[8].x4 = arg1 + 0xB8;
    D_0032FC10[9].x4 = arg1 + 0x114;
    D_0032FC10[10].x4 = arg1 + 0x118;
    func_0012F540((s32)D_0032FC10, 11);
    x = D_0035C490 * pi / 180.0f;
    y = D_0035C494 * pi / 180.0f;
    z = D_0035C498 * pi / 180.0f;
    m = D_0035B830 & D_0035B834;
    *(f32 *)(arg1 + 0xA0) = x;
    *(f32 *)(arg1 + 0xA4) = y;
    *(f32 *)(arg1 + 0xA8) = z;
    if (m & 0x4000) {
        func_00131000(arg0, func_00132278);
    }
}

extern f32 D_0035B9D4[];
extern f32 D_0035B9D8[];

/* ER-265: ER-198's hand draft (er198_runs A_1325E8h), MATCH under ruling 3.25 (28 words before, 18 at ER-251's
   diagnostic). Names, types and offsets are Unconfirmed readings. */
void func_001325E8(char *arg0, char *arg1) {
    float m[16];
    float v[4];
    float step;
    float lo;
    float hi;
    float pi;
    float pi2;
    float a;
    s32 f;
    s32 b0;
    s32 b1;

    if (D_0035B830 & 0x4000) {
        *(s16 *)(arg0 + 0x6E) = 0;
    }
    if (*(s16 *)(arg0 + 0x6E) == 0) {
        *(s16 *)(arg0 + 0x6E) += 1;
        *(f32 *)(arg0 + 0x38) = 500.0f;
        *(f32 *)(arg0 + 0x30) = 0.0f;
        *(f32 *)(arg0 + 0x34) = 0.0f;
        *(f32 *)(arg0 + 0x3C) = 0.0f;
    }
    step = 10.0f;
    if (D_0035B830 & 0x8000) {
        step = 1.0f;
    }
    lo = D_0035B9D4[0];
    hi = D_0035B9D8[0];
    func_0012F550(D_0035B830, 0x800, 0x400, (f32 *)(arg0 + 0x30), step, lo, hi, 0);
    func_0012F550(D_0035B830, 0x100, 0x200, (f32 *)(arg0 + 0x34), step, lo, hi, 0);
    func_0012F550(D_0035B830, 0x10, 0x40, (f32 *)(arg0 + 0x38), step, lo, hi, 0);
    pi2 = 6.2831855f;
    a = D_001FF340[5] + pi2;
    pi = 3.1415927f;
    v[0] = *(f32 *)(arg0 + 0x30);
    v[1] = *(f32 *)(arg0 + 0x34);
    v[2] = *(f32 *)(arg0 + 0x38);
    v[3] = 0.0f;
    func_001D7820(m, D_001F5780, a - (f32)(s32)(a / pi2) * pi2 - pi);
    func_001C9F60(arg1 + 0x90, m, v);
    f = D_0035B830 & 0x1000;
    *(f32 *)(arg1 + 0x90) += D_001FF340[0];
    *(f32 *)(arg1 + 0x94) += D_001FF474[0];
    *(f32 *)(arg1 + 0x98) += D_001FF340[2];
    *(f32 *)(arg1 + 0xA4) = D_001FF340[5] + *(f32 *)(arg0 + 0x3C);
    if (f) {
        func_00130CE0(arg0, 1.0f);
    }
    while (3.1415927f < *(f32 *)(arg1 + 0xA4)) {
        *(f32 *)(arg1 + 0xA4) -= 6.2831855f;
    }
    while (*(f32 *)(arg1 + 0xA4) < -3.1415927f) {
        *(f32 *)(arg1 + 0xA4) += 6.2831855f;
    }
    if (D_0035B830 & D_0035B834 & 0x2000) {
        func_00131000(arg0, func_00132278);
    }
}

extern s32 func_00132938(void *);
extern void func_001325E8(char *, char *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_00132890(s8 *arg0) {
    if (func_00132938(arg0) == 0) {
        return 0;
    }
    func_00131000(arg0, func_001325E8);
    return 1;
}

extern void func_00132278();

/* ER-081: by hand from the m2c draft; names, types and offsets are Unconfirmed readings. */
s32 func_001328D8(s8 *arg0, void *arg1) {
    if (((*(u32 *)((char *)arg1 + 0xC) >> 8) & 3) == 2) {
        return 0;
    }
    if (func_00132938(arg0) == 0) {
        return 0;
    }
    func_00131000(arg0, func_00132278);
    return 1;
}

void func_001329F0(void *arg0, void *arg1);

/* ER-301: by hand from the m2c draft: a walk over the 0x180-byte records at D_002488C0 (D_0035B8F0's count);
   func_00131088's s32 result compared with func_00132268's address. Names, types and offsets are Unconfirmed
   readings. */
s32 func_00132938(void *arg0) {
    char *p;
    s32 i;

    p = (char *)D_002488C0;
    for (i = 0; i < *(u16 *)(D_0035B8F0 + 4); i++) {
        if (*(u16 *)(p + 4) == *(u16 *)((char *)arg0 + 4) && p != (char *)arg0) {
            if (func_00131088(p) != (s32)func_00132268) {
                func_00130FE0(p, func_001329F0);
            }
        }
        p += 0x180;
    }
    return 1;
}

/* ER-112: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001329F0(void *arg0, void *arg1) {
    *(s16 *)((char *)arg0 + 4) = (s16) *(u8 *)((char *)(*(void **)((char *)arg1 + 0x11C)) + 0xA);
    func_001321D8(arg0);
}

extern s32 D_0035B828;
extern s32 D_0035B82C;
extern s32 func_0012F808(void *, s32, s32, s32);
extern void func_0012B208(void *, s32);
/* ER-423: ER-351's draft, finished by ER-423's helper (recipes 2.123): the table pointer in the `max` line is read as
   the pointer it is, so its load does not wait on the s32 store of `sel`. Names, types and offsets are Unconfirmed
   readings; the locals' names are Unofficial. */
void func_00132A08(char *arg0, char *arg1) {
    char *t;
    s32 sel;
    s32 v;
    s32 max;
    s8 flag;

    t = *(char **)(arg1 + 0xE4);
    if (*(u8 *)(t + 0x100) == 0) {
        return;
    }
    if (*(s16 *)(arg0 + 0x6E) == 0) {
    arg0[8] = 0;
    arg0[9] = 0;
    arg0[0xA] = 0;
    *(s32 *)(arg0 + 0x28) = *(u8 *)(*(char **)(arg1 + 0xE4) + 0x101);
    *(f32 *)(arg0 + 0x30) = D_001FF340[0];
    *(f32 *)(arg0 + 0x34) = D_001FF340[2];
    *(s32 *)(arg0 + 0x2C) = 0;
    *(f32 *)(arg0 + 0x38) = D_001FF340[4];
    *(f32 *)(arg0 + 0x3C) = D_001FF340[5];
    *(f32 *)(arg0 + 0x40) = D_001FF340[6];
    (*(s16 *)(arg0 + 0x6E))++;
        return;
    }
    sel = *(s32 *)(arg0 + 0x28);
    flag = arg0[9];
    if (func_0012F5F8(D_0035B828 & D_0035B82C, 0x40, 0x10, &sel, 1, 0, *(u8 *)(t + 0x100) - 1, 1) != 0) {
        *(s32 *)(arg0 + 0x2C) = 0;
        *(s32 *)(arg0 + 0x28) = sel;
        arg0[8] = 0;
    }
    if (D_0035B830 & D_0035B834 & 0x8000) {
        if (arg0[0xA] == 0) {
            arg0[0xA] = 1;
            *(f32 *)(arg0 + 0x30) = D_001FF340[0];
            *(f32 *)(arg0 + 0x34) = D_001FF340[2];
            *(f32 *)(arg0 + 0x38) = D_001FF340[4];
            *(f32 *)(arg0 + 0x3C) = D_001FF340[5];
            *(f32 *)(arg0 + 0x40) = D_001FF340[6];
        } else {
            arg0[0xA] = 0;
        }
    }
    if (D_0035B828 & 0x8000) {
        *(f32 *)(arg0 + 0x30) = D_001FF340[0];
        *(f32 *)(arg0 + 0x34) = D_001FF340[2];
        *(f32 *)(arg0 + 0x38) = D_001FF340[4];
        *(f32 *)(arg0 + 0x3C) = D_001FF340[5];
        *(f32 *)(arg0 + 0x40) = D_001FF340[6];
    }
    if (D_0035B828 & D_0035B82C & 0x2000) {
        arg0[8] = 1;
    }
    if (D_0035B828 & D_0035B82C & 0xA0) {
        arg0[8] = 0;
    }
    if (D_0035B828 & D_0035B82C & 0x1000) flag = !flag;
    arg0[9] = flag;
    *(s32 *)(arg0 + 0x28) = sel;
    v = *(s32 *)(arg0 + 0x2C);
    max = *(s32 *)(*(char **)(*(char **)(arg1 + 0xE4) + (sel << 2)) + 0xC);
    if (arg0[8] != 0 || (D_0035B828 & 0x20)) {
        v++;
    } else if (D_0035B828 & 0x80) {
        v--;
        if (v < 0) {
            v = flag ? max : 0;
        }
    }
    if (max < v) {
        v = flag ? 0 : max;
    }
    *(s32 *)(arg0 + 0x2C) = v;
    func_0012F7E0(arg1, sel, flag);
    func_0012F808(arg1, sel, v, flag);
    func_0012B208(arg0, 0);
    *(u8 *)(*(char **)arg0 + 0x147) = 0;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_00132CA0(void *arg0) {
    *(s16 *)((char *)arg0 + 0x64) = 0x7530;
    return func_00131088(arg0);
}

void func_001336E0(s8 *arg0);
void func_001336D8(void *arg0, void *arg1);
void func_00132CF8(s8 *arg0);

/* ER-112: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00132CC0(s8 *arg0) {
    *(void (**)(s8 *))((char *)arg0 + 0xC4) = func_001336E0;
    *(void (**)(s8 *))((char *)arg0 + 0xC8) = func_001336E0;
    *(void (**)(void *, void *))((char *)arg0 + 0xC0) = func_001336D8;
    *(f32 *)((char *)arg0 + 0xB4) = (f32) 0.2f;
    func_00131000(arg0, func_00132CF8);
}

INCLUDE_RODATA("asm/nonmatchings/text_00132200", D_00354570);
INCLUDE_RODATA("asm/nonmatchings/text_00132200", D_00354580);
INCLUDE_RODATA("asm/nonmatchings/text_00132200", D_00354598);
INCLUDE_RODATA("asm/nonmatchings/text_00132200", D_003545A8);
INCLUDE_RODATA("asm/nonmatchings/text_00132200", D_003545B8);
INCLUDE_RODATA("asm/nonmatchings/text_00132200", D_003545C8);
INCLUDE_RODATA("asm/nonmatchings/text_00132200", D_003545D8);
INCLUDE_RODATA("asm/nonmatchings/text_00132200", D_003545E8);
INCLUDE_RODATA("asm/nonmatchings/text_00132200", D_003545F8);
INCLUDE_RODATA("asm/nonmatchings/text_00132200", D_00354608);
INCLUDE_RODATA("asm/nonmatchings/text_00132200", D_00354618);
INCLUDE_RODATA("asm/nonmatchings/text_00132200", D_00354628);
INCLUDE_RODATA("asm/nonmatchings/text_00132200", D_00354638);
INCLUDE_RODATA("asm/nonmatchings/text_00132200", D_00354648);
INCLUDE_RODATA("asm/nonmatchings/text_00132200", D_00354658);
INCLUDE_RODATA("asm/nonmatchings/text_00132200", D_00354668);
INCLUDE_RODATA("asm/nonmatchings/text_00132200", D_00354678);
INCLUDE_RODATA("asm/nonmatchings/text_00132200", D_00354688);
extern void func_00133458(s8 *, void *);
extern void func_00132F80(void **, s8 *);
extern void func_00133290(char *, char *);
extern void func_00132E80(char *, char *);
void func_00133098(char *a0, char *a1);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00132CF8(s8 *arg0) {
    s32 temp_17;
    u32 temp_2;

    temp_17 = func_001E9C70() % 100;
    temp_2 = func_00130780(arg0);
    switch (temp_2) {
    case 0:
        if (temp_17 < 0x1F) {
            func_00131000(arg0, func_00133458);
            return;
        }
        func_00131000(arg0, func_00132F80);
        return;
    case 1:
        if (temp_17 < 0x15) {
            func_00131000(arg0, func_00132F80);
            return;
        }
        if (temp_17 < 0x33) {
            func_00131000(arg0, func_00133458);
            return;
        }
        func_00131000(arg0, func_00133290);
        return;
    case 2:
        func_00131000(arg0, func_00133098);
        return;
    case 3:
        func_00131000(arg0, func_00132E80);
        return;
    case 4:
        func_0012F8A0((void **) arg0, 0, 1, 0.1f);
        return;
    default:
        return;
    }
}

extern f32 D_0035B9DC;
extern f32 D_0035B9E0;
extern f32 D_0035B9E4;

/* ER-198: by hand from the m2c draft; an explicit `return;` after the switch gives the game's sibling `j func_00130AD0` (recipes 2.22, plain C); arg1 read as char * (the file's `extern void func_00132E80(void);` must become `(char *, char *)` or be dropped); names, types and offsets are Unconfirmed readings. */

void func_00132E80(char *arg0, char *arg1) {
    u16 t;

    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        func_00130CE0(arg0, 10.0f);
        if (func_0012F8C8((void **)arg0, 1, *(s16 *)(arg0 + 0x6C), 0xA, 1, 0.1f) != 0) {
            func_00130848(arg0, D_0035B9DC);
            *(s16 *)(arg0 + 0x6E) += 1;
        }
        return;
    case 1:
        t = *(u16 *)(*(char **)(arg1 + 0xE0) + 0x8C);
        if (t == 0x14 || t == 0x50) {
            func_00130848(arg0, D_0035B9DC);
            if (func_00130780(arg0) != 3) {
                func_00131000(arg0, func_00132CF8);
            }
        }
        func_00130CE0(arg0, 50.0f);
        func_00130AD0(arg0, D_0035B9E0, D_0035B9E4);
        return;
    }
    return;
}

extern s32 func_00133868(char *, char *, char *);
extern char D_0032FCF0[];
extern f32 D_0032FD08[];

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00132F80(void **arg0, s8 *arg1) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(s32 *)((char *)arg0 + 0x10) = *(void **)((char *)arg0 + 0xBC) == (void *)func_00133290;
        func_0012F9C0(arg0, 4);
    }
    if (func_00133868((char *)arg0, (char *)arg1, D_0032FCF0) == 0) {
        return;
    }
    if (*(s32 *)((char *)arg0 + 0x10) != 0 && func_001E9C70() % 100 < 0x33) {
        func_00131000((char *)arg0, func_00133458);
        return;
    }
    if (D_0032FD08[0] < 100.0f) {
        func_00131000((char *)arg0, func_00133290);
        return;
    }
    func_00131000((char *)arg0, func_00132CF8);
}

/* ER-035. A state handler (a reading): on its first frame (+0x6E == 0) sets step 0.08 and limit 1.5; leaves through
   func_0012F900 (state 0, 8) when func_00130D00 gives more than 20 degrees; otherwise picks state 10 or 11 from the
   angle func_0012CE18 gives (+-2 degrees of hysteresis), moves +0x30 by +-step within +-limit, counts frames in
   +0x14, and passes +0x30 to func_0012D3B8. Names, types and the state reading Unconfirmed. */
void func_00133098(char *a0, char *a1) {
    float ang;
    float s;
    float lim;
    float f;
    int old;

    if (*(s16 *)(a0 + 0x6E) == 0) {
        *(float *)(a0 + 0x34) = 0.08f;
        *(float *)(a0 + 0x38) = 1.5f;
        *(int *)(a0 + 0x10) = -1;
        *(s16 *)(a0 + 0x6E) += 1;
        *(float *)(a0 + 0x30) = 0.0f;
        *(int *)(a0 + 0x14) = 0;
    }
    ang = func_0012CE18(a0, a1 + 0x90);
    if (0.34906587f < func_00130D00(a0, 15.0f)) {
        func_0012F900(a0, 0, *(s16 *)(a0 + 0x6C), 8, 1, 0.1f);
        return;
    }
    old = *(int *)(a0 + 0x10);
    if (old == 10) {
        s = -1.0f;
        if (ang <= 0.034906585f) s = 1.0f;
    } else {
        s = 1.0f;
        if (-0.034906585f <= ang) s = -1.0f;
    }
    if (1.0f <= s) *(int *)(a0 + 0x10) = 10;
    else *(int *)(a0 + 0x10) = 11;
    f = *(float *)(a0 + 0x30) + s * *(float *)(a0 + 0x34);
    *(float *)(a0 + 0x30) = f;
    lim = *(float *)(a0 + 0x38);
    if (f < -lim) {
        f = -lim;
    } else if (lim < f) {
        f = lim;
    }
    *(float *)(a0 + 0x30) = f;
    if (*(int *)(a0 + 0x10) != old) *(int *)(a0 + 0x14) = 0;
    *(int *)(a0 + 0x14) += 1;
    func_0012F900(a0, *(int *)(a0 + 0x10), *(int *)(a0 + 0x14), 10, 1, 0.1f);
    func_0012D3B8(a1, *(float *)(a0 + 0x30), 1.0f);
    func_00131140(a0, func_00133290, func_00133290, NULL, func_00132E80, func_00132CF8);
}

extern u8 D_001FF451[];

/* ER-198: by hand from the m2c draft; the early exit first (recipes 2.43: the game's bnel), its sibling `j func_00131000` from the `return;` inside it, the ?: written `!= 0 ? 0xA : 0x23` (the game's movz); the file's `extern void func_00133290(void);` must become `(char *, char *)` or be dropped; names, types and offsets are Unconfirmed readings. */
void func_00133290(char *arg0, char *arg1) {
    f32 d;

    if (*(s16 *)(arg0 + 0x6E) == 0) {
        d = (*(f32 *)(*(char **)(arg0 + 0x130) + 4) + 150.0f) - *(f32 *)(arg1 + 0x94);
        if (d > 50.0f || d < -150.0f) {
            func_00131000(arg0, func_00133458);
            return;
        }
        *(s8 *)(arg0 + 8) = 0;
        *(s16 *)(arg0 + 0x6E) += 1;
    }
    if (func_0012F8C8((void **)arg0, 8, *(s16 *)(arg0 + 0x6C), 0x14, 0, 0.08f) == 0) {
        func_00130CE0(arg0, 10.0f);
        if (D_001FF451[0] != 0 && func_001E9C70() % 100 < 0x1F) {
            func_00131000(arg0, func_00132F80);
        }
        return;
    }
    if (*(s8 *)(arg0 + 8) == 0) {
        if (func_0012FC38((void **)arg0, 0, 0xA, 0x23) != 0) {
            *(s8 *)(arg0 + 8) = 1;
        }
    }
    if (func_0012F938(arg1, 8) != 0) {
        *(u8 *)(*(char **)arg0 + 0x147) &= 0xFE;
        func_00131020(arg0, (*(s8 *)(arg0 + 8) != 0) ? 0xA : 0x23, func_00133458, func_00132CF8);
    } else if (*(u16 *)(*(char **)(arg1 + 0xE0) + 0x8C) == 0xA) {
        func_0012F9C0((void **)arg0, 2);
    }
}

extern void func_00133648(s8 *);

/* ER-189: by hand, the early exit first in state 0 (recipes 2.43) and the success test written in each state (the
   game cross-jumps them). func_0012F9C0 declared s32: its asm returns func_00165170's value (recipes 2.36 / 2.42; as
   text_0013C510 and text_0013DBC0 declare it). Names, types and offsets are Unconfirmed readings. */
void func_00133458(s8 *arg0, void *arg1) {
    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        if (((*(f32 *)(*(char **)(arg0 + 0x130) + 4) + 150.0f) - *(f32 *)((char *)arg1 + 0x94)) < -150.0f) {
            func_00131000((char *)arg0, func_00132CF8);
            return;
        }
        *(s16 *)(arg0 + 0x6E) += 1;
    case 1:
        func_00130CE0((char *)arg0, 20.0f);
        if (func_0012F8C8((void **)arg0, 9, *(s16 *)(arg0 + 0x6C), 0x1E, 0, 0.1f) != 0) {
            *(s16 *)(arg0 + 0x6C) = 0;
            *(s16 *)(arg0 + 0x6E) += 1;
        }
        return;
    case 2:
        if (*(s16 *)(arg0 + 0x6C) >= 0) {
            func_00133648(arg0);
            func_0012F9C0((void **)arg0, 3);
            *(s8 *)(arg0 + 8) = 0;
            *(s16 *)(arg0 + 0x6C) = 0;
            *(s16 *)(arg0 + 0x6E) += 1;
        }
        return;
    case 3:
        if (*(s8 *)(arg0 + 8) == 0) {
            if (func_0012FC38((void **)arg0, 1, 0x1E, 0x3E7) != 0) {
                *(s8 *)(arg0 + 8) = 1;
            }
        }
        *(f32 *)((char *)arg1 + 0x90) += *(f32 *)(arg0 + 0x90);
        *(f32 *)((char *)arg1 + 0x98) += *(f32 *)(arg0 + 0x98);
        *(f32 *)(arg0 + 0x94) += *(f32 *)(arg0 + 0xB0);
        if (func_0012D9B8(arg0, *(f32 *)(arg0 + 0x94)) != 0) {
            *(s16 *)(arg0 + 0x6C) = 0;
            *(s16 *)(arg0 + 0x6E) += 1;
        }
        return;
    case 4:
        func_00130CE0((char *)arg0, 50.0f);
        if (func_0012F8C8((void **)arg0, 0xD, *(s16 *)(arg0 + 0x6C), 0x14, 0, 0.2f) != 0) {
            func_00131020((char *)arg0, 0x3C, func_00132F80, func_00132CF8);
        }
        return;
    }
}

extern f32 D_0035B9E8;
extern f32 D_0035B9EC;

/* ER-301: by hand from the m2c draft: D_0035B9EC read once (stored and passed), the 0x130 / 0x0 pointers read after
   func_0012DA18's call. Names, types and offsets are Unconfirmed readings. */
void func_00133648(s8 *arg0) {
    f32 v;
    f32 n;
    f32 d;
    char *t;
    char *p;

    v = -D_0035B9E8;
    d = D_0035B9EC;
    *(f32 *)(arg0 + 0xB0) = d;
    *(f32 *)(arg0 + 0x94) = v;
    n = func_0012DA18(*(f32 *)(*(char **)arg0 + 0x94), *(f32 *)(arg0 + 0x54), v, d) + 2;
    t = *(char **)(arg0 + 0x130);
    p = *(char **)arg0;
    *(f32 *)(arg0 + 0x90) = (*(f32 *)t - *(f32 *)(p + 0x90)) / n;
    *(f32 *)(arg0 + 0x98) = (*(f32 *)(t + 8) - *(f32 *)(p + 0x98)) / n;
}

/* ER-049: clone of func_0014A940, placed by tools/clones.py (callee name is the only change). Tail call (`j`); reading Unconfirmed.
   ER-081: passes $a0 on to func_0012B238 (recipes 2.13); same code. */
void func_001336D8(void *arg0, void *arg1) {
    func_0012B238(arg0, arg1);
}

void func_00133098(char *a0, char *a1);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001336E0(s8 *arg0) {
    *(f32 *)((char *)arg0 + 0xB4) = 1.0f;
    if (func_0014FF38(arg0, 3) != 0) {
        *(f32 *)((char *)arg0 + 0xB4) = (f32) 0.2f;
        func_00131140(arg0, func_00132CF8, func_00132CF8, func_00133098, func_00132E80, func_00132CF8);
    }
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a case's return written as break, so its last call is a
   sibling call (recipes 2.70), found by a return / break subset search (recipes 2.72). Names, types and offsets are
   Unconfirmed readings. */
void func_00133750(s8 *arg0, s32 arg1) {
    s16 temp_3;
    s32 temp_2;
    s32 temp_hi;

    temp_3 = (*(s16 *)((char *)arg0 + 0x6E));
    switch (temp_3) {                               /* irregular */
    case 0:
        func_0012F7E0((void *) arg1, 0, 1);
        (*(s16 *)((char *)arg0 + 0x6E)) = (s16) ((u16) (*(s16 *)((char *)arg0 + 0x6E)) + 1);
        break;
    case 1:
        if (func_0012F938((void *) arg1, 0) != 0) {
            func_0012F8A0((void **) arg0, 1, 1, 0.3f);
            temp_hi = func_001E9C70() % 30;
            (*(f32 *)((char *)arg0 + 0x30)) = -3.0f;
            (*(s16 *)((char *)arg0 + 0x6E)) = (s16) ((u16) (*(s16 *)((char *)arg0 + 0x6E)) + 1);
            (*(s32 *)((char *)arg0 + 0x10)) = (s32) (temp_hi + 0xA);
        }
        break;
    case 2:
        temp_2 = (*(s32 *)((char *)arg0 + 0x10)) - 1;
        (*(s32 *)((char *)arg0 + 0x10)) = temp_2;
        if (temp_2 > 0) {
            func_0012D388(arg1, (*(f32 *)((char *)arg0 + 0x30)));
            break;
        }
        func_00131000(arg0, func_00132CF8);
        return;
    }
}

/* ER-289: a clone of func_0014FC68 (text_0014E2E8; tools/clones.py), no renames. Names, types and
   offsets are Unconfirmed readings. */
s32 func_00133868(char *arg0, char *arg1, char *arg2) {
    f32 v[4];
    f32 f;
    u16 s;

    *(s16 *)(arg0 + 0x5C) = 0;
    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        *(f32 *)(arg0 + 0x30) = *(f32 *)(arg1 + 0x90);
        *(f32 *)(arg0 + 0x34) = *(f32 *)(arg1 + 0x94);
        *(f32 *)(arg0 + 0x38) = *(f32 *)(arg1 + 0x98);
        func_001C9B18(arg0 + 0x90, arg2);
        *(f32 *)(arg0 + 0xB0) = *(f32 *)(arg2 + 0x10);
        *(s16 *)(arg0 + 0x6E) += 1;
    case 1:
        func_0012F8C8((void **)arg0, *(u8 *)(arg2 + 0x14), *(s16 *)(arg0 + 0x6C), 0xA, 0, 0.2f);
        f = *(f32 *)(arg0 + 0x94) + *(f32 *)(arg0 + 0xB0);
        *(f32 *)(arg0 + 0x94) = f;
        *(f32 *)(arg1 + 0x94) += f;
        *(f32 *)(arg0 + 0x50) += *(f32 *)(arg0 + 0x94);
        func_0012D3B8(arg1, *(f32 *)(arg0 + 0x90), *(f32 *)(arg0 + 0x98));
        f = *(f32 *)(arg0 + 0x54);
        if (f <= *(f32 *)(arg1 + 0x94)) {
            s = *(u16 *)(arg0 + 0x6E);
            *(f32 *)(arg1 + 0x94) = f;
            *(s16 *)(arg0 + 0x6C) = 0;
            *(s16 *)(arg0 + 0x6E) = s + 1;
        }
        break;
    case 2:
        if (func_0012F8C8((void **)arg0, *(u8 *)(arg2 + 0x15), *(s16 *)(arg0 + 0x6C), 0xA, 0, 0.2f) != 0) {
            v[0] = *(f32 *)(arg0 + 0x30);
            v[1] = *(f32 *)(arg0 + 0x34);
            v[2] = *(f32 *)(arg0 + 0x38);
            v[3] = 0.0f;
            *(f32 *)(arg2 + 0x18) = func_001114E8((char *)v, (float *)(arg1 + 0x90));
            return 1;
        }
        break;
    }
    return 0;
}

extern void func_00133F28(void *, s32);
extern void func_00133A60(void **, void *);

/* ER-112: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001339F8(s8 *arg0) {
    *(s8 *)((char *)(*(void **)((char *)(*(void **)arg0) + 0xE0)) + 0xD08) = 1;
    *(s8 *)((char *)(*(void **)((char *)(*(void **)arg0) + 0xE0)) + 0xDA8) = 1;
    *(s8 *)((char *)(*(void **)((char *)(*(void **)arg0) + 0xE0)) + 0xEE8) = 1;
    *(s8 *)((char *)(*(void **)((char *)(*(void **)arg0) + 0xE0)) + 0xE48) = 1;
    *(void (**)(void *))((char *)arg0 + 0xE0) = func_001501D8;
    *(void (**)(void *, s32))((char *)arg0 + 0xCC) = func_00133F28;
    *(u8 *)((char *)arg0 + 0x5A) = (u8) (*(u8 *)((char *)arg0 + 0x5A) | 8);
    func_00131000(arg0, func_00133A60);
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00133A60(void **arg0, void *arg1) {
    f32 v[4];
    f32 a;
    f32 w0;
    f32 w1;
    char *s = (char *)arg0;
    char *o = (char *)arg1;
    char *p;
    s32 near;
    s32 flag;

    switch (*(s16 *)(s + 0x6E)) {
    case 0:
        *(s32 *)(s + 0x10) = 0;
        *(s32 *)(s + 0x14) = 0;
        *(s32 *)(s + 0x18) = 0;
        *(s32 *)(s + 0x20) = -0x32;
        *(s32 *)(s + 0x24) = 1;
        *(s32 *)(s + 0x28) = -0x28;
        *(s32 *)(s + 0x2C) = 1;
        *(s16 *)(s + 0x6E) += 1;
        break;
    case 1: {
        f32 b;
        f32 c;
        f32 r;

        if (func_0012F8A0(arg0, 0, 1, 0.08f) == 0) {
            break;
        }
        if (--*(s32 *)(s + 0x18) >= 0) {
            break;
        }
        near = 0;
        if (func_0012BF08(NULL, s, (float *)(o + 0x90)) == 0) {
            if (func_00130758(arg0) < *(f32 *)(o + 0x130)) {
                flag = 1;
                near = 1;
            } else {
                if (*(s32 *)(s + 0x14) >= 3 && *(s32 *)(s + 0x10) == 0) {
                    flag = 1;
                    near = 1;
                } else {
                    flag = func_001E9C70() % 8 == 0;
                }
                if (flag || func_001E9C70() % 100 >= 0x33) {
                    near = 1;
                }
            }
            if (flag) {
                a = func_00130378(o + 0x90, *(s32 *)(s + 0x130));
                *(s32 *)(s + 0x10) += 1;
            } else {
                f32 d = func_0012E5C0(0, 0x3C) * 3.1415927f / 180.0f;
                f32 t = *(f32 *)(o + 0xA4) + 6.2831855f;
                a = t - (f32)(s32)(t / 6.2831855f) * 6.2831855f - 3.1415927f + d;
            }
        } else {
            a = func_00130378(o + 0x90, (s32)(s + 0x80));
        }
        b = 1.5707964f - a;
        v[0] = *(f32 *)(o + 0x90) + func_001E3DE0(b) * 400.0f;
        v[2] = *(f32 *)(o + 0x98) + func_001E3EC8(b) * 400.0f;
        if (near) {
            v[1] = (*(f32 **)(s + 0x130))[1];
        } else {
            v[1] = *(f32 *)(o + 0x94) + func_0012E5C0(0, 0x64);
        }
        v[1] = func_0012BEC8(s, v[1]);
        *(f32 *)(s + 0x30) = a;
        *(s8 *)(s + 8) = 0;
        *(s32 *)(s + 0x1C) = 0;
        *(f32 *)(s + 0x34) = *(f32 *)(o + 0x90);
        *(f32 *)(s + 0x38) = *(f32 *)(o + 0x94);
        *(f32 *)(s + 0x3C) = *(f32 *)(o + 0x98);
        *(f32 *)(s + 0x40) = v[0] - *(f32 *)(o + 0x90);
        c = v[1] - *(f32 *)(o + 0x94);
        r = (c < -200.0f) ? -200.0f : ((200.0f < c) ? 200.0f : c);
        *(f32 *)(s + 0x44) = r;
        *(f32 *)(s + 0x48) = v[2] - *(f32 *)(o + 0x98);
        *(s16 *)(s + 0x6E) += 1;
        break;
    }
    case 2: {
        f32 t;
        f32 f;

        func_0012F8A0(arg0, 1, 0, 0.3f);
        t = *(f32 *)(s + 0x30) + 6.2831855f;
        func_0012E820(o + 0xA4, t - (f32)(s32)(t / 6.2831855f) * 6.2831855f - 3.1415927f, 15.0f);
        if (*(s8 *)(s + 8) == 0 && func_0012FBE8(arg0, 0) != 0) {
            *(s8 *)(s + 8) = 1;
        }
        if (++*(s32 *)(s + 0x1C) < 0x3D) {
            f = func_001314C8(*(s32 *)(s + 0x1C), 0x3C);
            *(f32 *)(o + 0x90) = *(f32 *)(s + 0x34) + *(f32 *)(s + 0x40) * f;
            *(f32 *)(o + 0x94) = *(f32 *)(s + 0x38) + *(f32 *)(s + 0x44) * f;
            *(f32 *)(o + 0x98) = *(f32 *)(s + 0x3C) + *(f32 *)(s + 0x48) * f;
        } else {
            *(s32 *)(s + 0x18) = func_0012E5C0(0, 0x3C) + 0x5A;
            if (*(s32 *)(s + 0x14) >= 3) {
                *(s16 *)(s + 0x6E) = 0;
            } else {
                *(s16 *)(s + 0x6E) = 1;
            }
        }
        break;
    }
    }
    w0 = func_0012E320((s32 *)(s + 0x20), (s32 *)(s + 0x24), 0x14, -0x32, 0x28);
    w1 = func_0012E320((s32 *)(s + 0x28), (s32 *)(s + 0x2C), 0x12, -0x32, 0x28);
    p = *(char **)(o + 0xE0);
    *(f32 *)(p + 0xCD8) = w0;
    *(f32 *)(p + 0xD78) = -w0;
    *(f32 *)(p + 0xEB8) = w1;
    *(f32 *)(p + 0xE18) = -w1;
    func_0012FAE8(arg0, 2, 0x7F, (s32)(o + 0x90), 1000.0f);
}

/* ER-171: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. ER-286: the early return keeps the last call a jal (recipes 2.70). */
void func_00133F28(void *arg0, s32 arg1) {
    f32 temp_f1;

    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        func_0012FB48(arg0, 1);
        func_0012FAA8(arg0);
        *(f32 *)((char *)arg0 + 0x94) = 0.0f;
        *(f32 *)((char *)arg0 + 0xB0) = (f32) 0.3f;
        *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
        return;
    }
    func_0012E820(arg1 + 0xA0, -1.5707963f, 15.0f);
    temp_f1 = *(f32 *)((char *)arg0 + 0x94) + *(f32 *)((char *)arg0 + 0xB0);
    *(f32 *)((char *)arg0 + 0x94) = temp_f1;
    if (func_0012D9B8(arg0, temp_f1) != 0) {
        func_001321E8(arg0);
    }
}

extern void func_00134298(void *);
extern void func_001342C8(void **);
extern void func_00134310(s8 *);
extern void func_00134070(s8 *);

/* ER-286: from ER-188's m2c draft (rescored by ER-265), the store order found by ordersearch (recipes 2.70); names,
   types and offsets are Unconfirmed readings. */
void func_00133FC0(s8 *arg0) {
    *(u8 *)(arg0 + 0x5A) |= 2;
    *(s32 *)(arg0 + 0x2C) = 0;
    *(void **)(arg0 + 0xC4) = func_001342C8;
    *(void **)(arg0 + 0xC8) = func_001342C8;
    *(void **)(arg0 + 0xF8) = func_00134310;
    *(void **)(arg0 + 0xC0) = func_00134298;
    *(s8 *)(*(char **)(*(char **)arg0 + 0xE0) + 0x128) = 1;
    func_0012F978(*(void **)arg0, 0, 2);
    func_0012B1B8(*(void **)arg0, 0x16, 0x20, 2);
    func_0012B540(*(void **)arg0, 1, 0xA, 1);
    func_00131000((char *)arg0, func_00134070);
}

extern void func_00134070(s8 *);

/* ER-112: drafted with m2c (tools/m2c_bulk.py --plain); one parameter (the file's extern said two; $a1 is not read);
   names, types and offsets are Unconfirmed readings. */
void func_00134070(s8 *arg0) {
    func_0012F900((char *)arg0, 0, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x1E, 1, 0.1f);
}

extern void func_00134090();

/* ER-049: clone of func_0014A940, placed by tools/clones.py (callee name is the only change). Tail call (`j`); reading Unconfirmed. */
void func_00134088(void) {
    func_00134090();
}

extern f32 func_00134358(void *, f32);
extern void func_00134160();

/* ER-183: plain C from the m2c draft. Names, types and offsets are Unconfirmed readings. */
void func_00134090(char *arg0) {
    f32 d;

    if (*(s16 *)(arg0 + 0x6E) == 0) {
        s32 r = func_001E9C70() % 60;
        *(s16 *)(arg0 + 0x6E) = *(s16 *)(arg0 + 0x6E) + 1;
        *(s16 *)(arg0 + 0x74) = r + 150;
    }
    func_0012F8C8((void **)arg0, 8, *(s16 *)(arg0 + 0x6C), 0x28, 1, 0.08f);
    d = func_00134358(arg0, 30.0f);
    if (--*(s16 *)(arg0 + 0x74) <= 0) {
        *(s16 *)(arg0 + 0x74) = 0;
        if (d <= 0.17453294f) {
            func_00131000(arg0, func_00134160);
        }
    }
}

/* ER-198: by hand from the m2c draft; f32 v[4] frame vector passed by pointer (recipes 2.46), case 1 stores the switch value (the game's sh of $s0), `--x < 0` for the s16 count (2.46); names, types and offsets are Unconfirmed readings. */
void func_00134160(char *arg0, char *arg1) {
    f32 v[4];
    char *t;
    s16 s;

    s = *(s16 *)(arg0 + 0x6E);
    switch (s) {
    case 0:
        func_00134358(arg0, 10.0f);
        if (func_0012F8C8((void **)arg0, 9, *(s16 *)(arg0 + 0x6C), 0x1E, 0, 0.1f) != 0) {
            t = *(char **)(arg1 + 0xE0);
            if (*(u16 *)(t + 0x76C) == 0x1A) {
                v[0] = 0.0f;
                v[1] = *(f32 *)(t + 0xF4);
                v[2] = 0.0f;
                v[3] = 0.0f;
                func_0012C360(arg0, 0x80, 0, (s32)(t + 0x710), v);
                *(s16 *)(arg0 + 0x6E) += 1;
            }
        }
        return;
    case 1:
        if (func_0012F938(arg1, 9) != 0) {
            *(s16 *)(arg0 + 0x74) = s;
            *(s16 *)(arg0 + 0x6E) += 1;
            return;
        }
        break;
    case 2:
        if (--*(s16 *)(arg0 + 0x74) < 0) {
            func_00131000(arg0, func_00134090);
        }
        break;
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00134298(void *arg0) {
    func_0012B218(arg0, 1);
    func_0012B218(arg0, 2);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001342C8(void **arg0) {
    if (func_0014FF58(arg0, 3) != 0) {
        func_00131000((s8 *) arg0, func_00134090);
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00134310(s8 *arg0) {
    if (func_00131088(arg0) == func_00134070) {
        func_00131000(arg0, func_00134090);
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
f32 func_00134358(void *arg0, f32 fparg0) {
    f32 temp_f0;
    void *temp_16;
    void *temp_6;

    temp_6 = *(void **)((char *)arg0 + 0x2C);
    temp_16 = *(void **)arg0;
    if (temp_6 == NULL) {
        return 99999.0f;
    }
    temp_f0 = func_0012CD08(temp_16, 0, temp_6) + 6.2831855f;
    return func_001315A8(*(s32 *)((char *)temp_16 + 0xE0) + 0xF4, (temp_f0 - ((f32) (s32) (temp_f0 / 6.2831855f) * 6.2831855f)) - 3.1415927f, fparg0);
}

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

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00134718(void *arg0, void *arg1) {
    *(s8 *)((char *)arg0 + 0x5A) = 0;
    *(u16 *)((char *)arg0 + 0x64) = (u16) *(u16 *)((char *)(*(void **)((char *)arg1 + 0x11C)) + 0x1A2);
    func_001321D8(arg0);
}

void func_00134790(char *arg0, char *arg1);

/* ER-301: by hand from the m2c draft: the flag is (u64)0x8000 << 34 (m2c wrote an int shift), and the last call is a
   plain call (sibling j), as the file declares func_00131000 void. Names, types and offsets are Unconfirmed readings. */
void func_00134730(char *arg0) {
    *(u64 *)(arg0 + 0x70) |= (u64)0x8000 << 34;
    *(u8 *)(arg0 + 0x5A) |= 2;
    func_0012F7E0(*(void **)arg0, 0, 1);
    func_00131000(arg0, func_00134790);
}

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

extern void *func_00134B60(void *);
extern void func_00134BB0(s8 *, void *);
extern void func_00134DB0(s8 *, void *);
extern void func_001352B8(void **arg0);

/* ER-198: by hand from the m2c draft; the double abs as in recipes 2.46 and the D_003546D8 compare written as the
   float literal 0.017453292f promoted (ruling 3.10: = 0x3F91DF46A0000000; drop its INCLUDE_RODATA line); the x30 store
   before the x6E step; func_0012B6B0 with the float before the last int (as its definition in text_001000C0 has it
   since ER-203); func_0012E3B0's third parameter is s32 (the game passes func_0012E568's value
   unextended; ER-403 corrected the definition); names, types and offsets are Unconfirmed readings. */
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
        func_0012E3B0(arg0, (s32) func_001352B8, func_0012E568(0x14, 0x3C));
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

extern f32 func_00135958(void *arg0, f32 fparg0);

/* ER-198: by hand from the m2c draft; func_0012B930 with the float before the last int (as func_0012B890, recipes 2.46:
   moves the mov.s out of the jal slot), func_0012F9C0 returning s32 (gives the x6E counter $v1). Placed by ER-403 (its
   jump table needed the file cut). Names, types and offsets are Unconfirmed readings. */
void func_00134F70(s8 *arg0, void *arg1) {
    f32 f;
    s16 s;

    if (func_00135810(arg0, arg1) == 0) {
        *(s8 *)(arg0 + 0xE) = 0;
        func_00131000(arg0, func_00135158);
        return;
    }
    f = 0.1f;
    *(s8 *)(arg0 + 0xE) = 1;
    func_0012B930(arg0, 0, 1, *(s16 *)(arg0 + 0x6C), 0xA, f, 1);
    s = *(s16 *)(arg0 + 0x6E);
    switch (s) {
    case 0:
        if (func_0012B930(arg0, 1, 8, *(s16 *)(arg0 + 0x6C), 0xF, f, 0) != 0 && func_0012BA30(arg1, 1, 8) != 0) {
            *(u8 *)((char *)arg1 + 0x147) &= 0xFD;
            switch (func_00130780(arg0)) {
            case 0:
                func_00135958(arg0, 0.2f);
            case 1:
                func_0012B540(arg1, 1, 9, 0);
                func_0012F9C0((void **)arg0, 2);
                *(s8 *)(arg0 + 8) = 0;
                *(s16 *)(arg0 + 0x6C) = 0;
                *(s16 *)(arg0 + 0x6E) += 1;
                break;
            case 2:
            case 3:
                break;
            case 4:
                func_00131000(arg0, func_00135158);
                break;
            }
        }
        break;
    case 1:
        if (*(s8 *)(arg0 + 8) == 0) {
            if (func_0012FC38((void **)arg0, 0, 0xA, 0x28) != 0) {
                *(s8 *)(arg0 + 8) = s;
            }
        }
        if (func_0012BA30(arg1, 1, 9) != 0) {
            func_00131140(arg0, func_00135158, func_00135158, func_00135158, func_00135158, func_00135158);
        }
        break;
    }
}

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

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00135540(void *arg0) {
    func_0012B218(arg0, 2);
    func_0012B218(arg0, 1);
}

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00135570(s8 *arg0) {
    if (func_0014FF38(arg0, 3) != 0) {
        func_00131000(arg0, func_001352B8);
    }
}

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001355B8(s8 *arg0) {
    if (func_00131088(arg0) == func_00134958) {
        func_0012FA68(arg0);
        func_00131000(arg0, func_001352B8);
    }
}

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

extern void func_001360E8(void **arg0, void *arg1);
extern void func_001361B0(void **, void *);
extern s32 func_00136F50(s8 *arg0, void *arg1, s32 arg2);

/* ER-301 part 2: by hand from the m2c draft. Placed by ER-403 (its jump table needed the file cut). Names, types and
   offsets are Unconfirmed readings. */
void func_00135DC0(s8 *arg0, void *arg1) {
    f32 f;
    s16 v;

    if (*(s16 *)(arg0 + 0x6E) == 0) {
        func_00130848((char *)arg0, 0.0f);
        *(s16 *)(arg0 + 0x6E) += 1;
    }
    f = 0.2f;
    func_0012B930(arg0, 1, 1, *(s16 *)(arg0 + 0x6C), 4, f, 1);
    func_0012B930(arg0, 0, 1, *(s16 *)(arg0 + 0x6C), 4, f, 1);
    if (func_00136F50(arg0, arg1, 1) == 0) {
        func_00130FE0(arg0, func_00135A50);
        return;
    }
    switch (func_00130780(arg0)) {
    case 0:
        func_00131020(arg0, 0x1E, func_001361B0, func_00135AA8);
        break;
    case 1:
        if (func_00131020(arg0, 0x14, func_001363C0, NULL) == NULL) {
            func_00131020(arg0, 0x14, func_001361B0, NULL);
        }
        break;
    case 2:
        if (*(s16 *)(arg0 + 0x6C) >= 0x78) {
            if (func_00131020(arg0, 0xA, func_00135B88, NULL) == NULL) {
                func_00131020(arg0, 0xA, func_001361B0, NULL);
            }
        }
        break;
    case 3:
    case 4:
        v = *(s16 *)(arg0 + 0x6C);
        if (v >= 0x78) {
            if (v >= 0xF0) {
                func_00131000(arg0, func_001360E8);
                return;
            }
            if (func_00131020(arg0, 0xA, func_001360E8, NULL) == NULL) {
                func_00131020(arg0, 0xA, func_00135A50, NULL);
            }
        }
        break;
    }
}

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
            func_00130848((char *)arg0, D_0035B9F4);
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
void func_00136EC0(void **, f32 *);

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

/* ER-301 part 2: by hand from the m2c draft. Placed by ER-403. Names, types and offsets are Unconfirmed readings. */
s32 func_00137028(void **arg0, s8 *arg1, void *arg2) {
    f32 f;
    f32 v;
    char *a = (char *)arg0;
    char *b = (char *)arg2;

    *(s16 *)(a + 0x5C) = 0;
    switch (*(s16 *)(a + 0x6E)) {
    case 0:
        *(f32 *)(a + 0x30) = *(f32 *)(arg1 + 0x90);
        *(f32 *)(a + 0x34) = *(f32 *)(arg1 + 0x94);
        *(f32 *)(a + 0x38) = *(f32 *)(arg1 + 0x98);
        func_001C9B18(a + 0x90, arg2);
        *(f32 *)(a + 0xB0) = *(f32 *)(b + 0x10);
        *(s16 *)(a + 0x6E) += 1;
    case 1:
        f = 0.2f;
        func_0012B890(arg0, 0, *(u8 *)(b + 0x14), *(s16 *)(a + 0x6C), 0xA, f, 0);
        func_0012B890(arg0, 1, *(u8 *)(b + 0x14), *(s16 *)(a + 0x6C), 0xA, f, 0);
        func_0012D3B8((char *)arg1, *(f32 *)(a + 0x90), *(f32 *)(a + 0x98));
        v = *(f32 *)(a + 0x94) + *(f32 *)(a + 0xB0);
        *(f32 *)(a + 0x94) = v;
        if (func_0012D9B8(a, v) != 0) {
            func_00136EC0(arg0, (f32 *)(arg1 + 0x90));
            *(s16 *)(a + 0x6C) = 0;
            *(s16 *)(a + 0x6E) += 1;
        }
        break;
    case 2:
        f = 0.2f;
        func_0012B890(arg0, 0, *(u8 *)(b + 0x15), *(s16 *)(a + 0x6C), 0xA, f, 0);
        if (func_0012B890(arg0, 1, *(u8 *)(b + 0x15), *(s16 *)(a + 0x6C), 0xA, f, 0) != 0) {
            return 1;
        }
        break;
    }
    return 0;
}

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

extern void func_001374C8(s8 *, void *);
extern void func_001375E8(s8 *arg0);
extern void func_00137658(void **);
extern void func_00137750(s8 *arg0);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. ER-286: s32,
   returning func_00131140's value, which keeps the call a jal (Unconfirmed reading; LuciDin's go, Sat 28 Nov 2026, in
   the ER-286 session; recipes 2.70). */
s32 func_00137428(s8 **arg0) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        func_00130848((char *)arg0, 0.0f);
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

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001377C8(s8 *arg0, void *arg1) {
    func_001378D8(arg0, *(f32 *)((char *)arg0 + 0x148));
    if (func_0012F8C8((void **) arg0, 0xA, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x14, 0, 0.1f) != 0) {
        if (*(u16 *)((char *)(*(void **)((char *)arg1 + 0xE0)) + 0x8C) == 0x12C) {
            func_0012C578((s8 **)arg0, 0x81, 1, 0x1E);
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

/* ER-049: clone of func_0014A940, placed by tools/clones.py (callee name is the only change). Tail call (`j`); reading Unconfirmed. */
void func_001378D0(void *arg0, void *arg1) {
    func_0012B238(arg0, arg1);
}

extern f32 D_0035BA04;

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
extern void func_00137CE0(s8 *, s8 *);
extern void func_001381D0();
extern void func_00138370();

/* ER-198: by hand from the m2c draft; the clamp of func_0012E7B0's value written into a second local and copied
   back (the game keeps the value in $f20 and clamps in $f0), the last two calls in the arms of an if / else (jal, no
   sibling j), each func_0012E568 value kept in a local until arg1 +0xA4 is read (the game loads it before the x28
   store), the fabs() compare's constant as a float literal, promoted (ruling 3.10, in place of D_00354720: a double
   and 8 bytes of padding). Placed by ER-403 (it needed the file cut). Names, types and offsets are Unconfirmed readings. */
void func_00137A10(void **arg0, void *arg1) {
    f32 *p;
    f32 a;
    f32 v;
    f32 c;
    s32 m;
    s32 n;

    switch (*(s16 *)((char *)arg0 + 0x6E)) {
    case 0:
        *(u16 *)((char *)arg0 + 0x74) = func_0012E568(0x1E, 0xF0);
        *(s32 *)((char *)arg0 + 0x14) = 0;
        *(s16 *)((char *)arg0 + 0x6E) += 1;
        break;
    case 1:
        func_00138800(arg0);
        if (*(s8 *)((char *)arg0 + 0xF) != 0) {
            func_00138860((s8 *)arg0, func_00130780(arg0));
            return;
        }
        m = func_00130780(arg0);
        if (m == 4) {
            *(s32 *)((char *)arg0 + 0x14) = 0;
        } else {
            *(s32 *)((char *)arg0 + 0x14) += 1;
        }
        if (--*(s16 *)((char *)arg0 + 0x74) > 0) {
            break;
        }
        p = (f32 *)((char *)arg1 + 0x90);
        if (*(s32 *)((char *)arg0 + 0x14) >= 0x79) {
            if (m == 0) {
                func_00131000((char *)arg0, func_001381D0);
                return;
            }
            func_00131000((char *)arg0, func_00138370);
            return;
        }
        if (func_0012FB90(NULL, (s32 *)arg0, p) != 0) {
            a = func_00130378((char *)p, (s32)((char *)arg0 + 0x80)) + 6.2831855f;
            v = func_0012E7B0(a - (f32)(s32)(a / 6.2831855f) * 6.2831855f - 3.1415927f, *(f32 *)((char *)arg1 + 0xA4));
            if (v < -1.5707964f) {
                c = -1.5707964f;
            } else if (1.5707964f < v) {
                c = 1.5707964f;
            } else {
                c = v;
            }
            v = c;
        } else {
            v = (f32) func_0012E5C0(0x1E, 0x5A) * 3.1415927f / 180.0f;
        }
        if (fabs(v) <= 0.08726647f) {
            n = func_0012E568(1, 6);
            *(f32 *)((char *)arg0 + 0x4C) = *(f32 *)((char *)arg1 + 0xA4);
            *(s32 *)((char *)arg0 + 0x28) = n;
            func_00131000((char *)arg0, func_00137CE0);
        } else {
            n = func_0012E568(1, 6);
            *(f32 *)((char *)arg0 + 0x4C) = *(f32 *)((char *)arg1 + 0xA4) + v;
            *(s32 *)((char *)arg0 + 0x28) = n;
            func_00131000((char *)arg0, func_00137CE0);
        }
        break;
    }
}

/* ER-202: case 0 reads 0x4C / 0xA4 into locals x, y before the s32 store to 0x10; case 1 reads 0x10 into t / u around
   the 0xA4 stores and has its own float local z (sharing y with case 0 put it in $f13). Placed by ER-403 (its jump table
   needed the file cut; its double takes D_00354748's place, ruling 3.10). Names, types and offsets are Unconfirmed
   readings. */
void func_00137CE0(s8 *arg0, s8 *arg1) {
    s32 a;
    s32 m;
    s8 s;
    s32 t;
    s32 u;
    f32 x;
    f32 y;
    f32 z;

    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        while (3.1415927f < *(f32 *)(arg0 + 0x4C)) {
            *(f32 *)(arg0 + 0x4C) -= 6.2831855f;
        }
        while (*(f32 *)(arg0 + 0x4C) < -3.1415927f) {
            *(f32 *)(arg0 + 0x4C) += 6.2831855f;
        }
        if (func_00131548(*(f32 *)(arg1 + 0xA4), *(f32 *)(arg0 + 0x4C)) <= 0.17453294f) {
            *(s16 *)(arg0 + 0x6E) = 3;
        } else {
            *(f32 *)(arg0 + 0x30) = *(f32 *)(arg1 + 0xA4);
            x = *(f32 *)(arg0 + 0x4C);
            y = *(f32 *)(arg1 + 0xA4);
            *(s32 *)(arg0 + 0x10) = (*(s8 *)(arg0 + 0xF) != 0) ? 0x18 : 0x1E;
            *(f32 *)(arg0 + 0x34) = func_0012E7B0(x, y);
            if (fabs(*(f32 *)(arg0 + 0x34)) > 1.5707964f) {
                *(f32 *)(arg0 + 0x34) = (*(f32 *)(arg0 + 0x34) < -1.5707964f) ? -1.5707964f
                    : (1.5707964f < *(f32 *)(arg0 + 0x34)) ? 1.5707964f : *(f32 *)(arg0 + 0x34);
            }
            if (*(f32 *)(arg0 + 0x34) >= 0.0f) {
                a = (*(s8 *)(arg0 + 0xE) != 0) ? 0xC : 0xD;
            } else {
                a = (*(s8 *)(arg0 + 0xE) != 0) ? 0xA : 0xB;
            }
            func_0012F7E0(arg1, a, 0);
            *(s16 *)(arg0 + 0x6E) += 1;
        }
        *(s16 *)(arg0 + 0x6C) = 0;
        break;
    case 1:
        t = *(s32 *)(arg0 + 0x10);
        *(f32 *)(arg1 + 0xA4) = *(f32 *)(arg0 + 0x30);
        z = *(f32 *)(arg1 + 0xA4) + *(f32 *)(arg0 + 0x34) * func_001314C8(*(s16 *)(arg0 + 0x6C), t);
        u = *(s32 *)(arg0 + 0x10);
        *(f32 *)(arg1 + 0xA4) = z;
        if (*(s16 *)(arg0 + 0x6C) >= u) {
            if (*(f32 *)(arg1 + 0xA4) != *(f32 *)(arg0 + 0x4C)) {
                if (*(s8 *)(arg0 + 0xF) != 0) {
                    func_00138860(arg0, *(s32 *)(arg0 + 0x28));
                    return;
                }
                func_00131000(arg0, func_00137CE0);
                return;
            }
            *(u16 *)(arg0 + 0x74) = func_0012E568(0xA, 0x1E);
            *(s16 *)(arg0 + 0x6E) += 1;
        }
        break;
    case 2:
        if (--*(s16 *)(arg0 + 0x74) < 0) {
            *(s16 *)(arg0 + 0x6E) += 1;
        }
        break;
    case 3:
        *(s16 *)(arg0 + 0x6C) = 0;
        if (func_0012FB90(NULL, (s32 *)arg0, (f32 *)(arg1 + 0x90)) != 0 && func_0012C128(arg1, arg0 + 0x80) == 0) {
            *(s32 *)(arg0 + 0x28) = 0;
            *(s16 *)(arg0 + 0x6E) = 5;
            break;
        }
        s = *(s8 *)(arg0 + 0xE);
        *(s32 *)(arg0 + 0x18) = (s != 0) ? 8 : 9;
        *(s8 *)(arg0 + 0xE) = (s == 0);
        func_0012CA68(arg0 + 0x90, arg1, 50.0f);
        func_0012F7E0(arg1, *(s32 *)(arg0 + 0x18), 0);
        *(s16 *)(arg0 + 0x6C) = 0;
        *(s16 *)(arg0 + 0x6E) += 1;
        break;
    case 4:
        func_0012E820(arg1 + 0xA4, *(f32 *)(arg0 + 0x4C), 30.0f);
        func_0012D388((s32)arg1, func_001E3EC8((f32) *(s16 *)(arg0 + 0x6C) * 3.1415927f / 10.0f) * 8.5f);
        if (*(s16 *)(arg0 + 0x6C) >= 0xA) {
            *(s16 *)(arg0 + 0x6E) += 1;
        }
        break;
    case 5:
        *(s32 *)(arg0 + 0x28) -= 1;
        m = func_00130780(arg0);
        switch (m) {
        case 0:
            if (++*(s32 *)(arg0 + 0x2C) >= 3 || *(s8 *)(arg0 + 0xF) != 0) {
                *(s32 *)(arg0 + 0x2C) = 0;
                func_00131000(arg0, func_001381D0);
                return;
            }
            break;
        case 1:
        case 2:
        case 3:
            if (*(s8 *)(arg0 + 0xF) != 0 && *(s32 *)(arg0 + 0x28) == 0) {
                func_00131000(arg0, func_00138370);
                return;
            }
            break;
        case 4:
            if (*(s8 *)(arg0 + 0xF) != 0) {
                func_00138860(arg0, *(s32 *)(arg0 + 0x28));
                return;
            }
            break;
        }
        if (*(s32 *)(arg0 + 0x28) <= 0) {
            *(s8 *)(arg0 + 0xF) = 0;
            func_00131000(arg0, func_00137A10);
        } else {
            func_00131000(arg0, func_00137CE0);
        }
        break;
    }
}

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
extern void func_001386E8(void *, s8 *);
f32 func_001387A0(void *arg0);
extern s32 func_001387C0(void *, f32 fparg0);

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

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001386A0(void *arg0, s32 arg1) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(s8 *)((char *)arg0 + 0xF) = 0;
        func_001387C0(arg0, 0.0f);
    }
    func_0014FE10(arg0, arg1);
}

extern void func_001386E8(void *, s8 *);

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

