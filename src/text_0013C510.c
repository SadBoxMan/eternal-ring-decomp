#include "common.h"

/* ER-024: this file's .sdata (docs/build.md 3.2) */
INCLUDE_SDATA("asm/nonmatchings/text_0013C510", D_0035BAC8);
INCLUDE_SDATA("asm/nonmatchings/text_0013C510", D_0035BACC);
INCLUDE_SDATA("asm/nonmatchings/text_0013C510", D_0035BAD0);
INCLUDE_SDATA("asm/nonmatchings/text_0013C510", D_0035BAD4);
INCLUDE_SDATA("asm/nonmatchings/text_0013C510", D_0035BAD8);
INCLUDE_SDATA("asm/nonmatchings/text_0013C510", D_0035BADC);
INCLUDE_SDATA("asm/nonmatchings/text_0013C510", D_0035BAE0);
INCLUDE_SDATA("asm/nonmatchings/text_0013C510", D_0035BAE4);
INCLUDE_SDATA("asm/nonmatchings/text_0013C510", D_0035BAF0);
INCLUDE_SDATA("asm/nonmatchings/text_0013C510", D_0035BAF4);
INCLUDE_SDATA("asm/nonmatchings/text_0013C510", D_0035BAF8);
INCLUDE_SDATA("asm/nonmatchings/text_0013C510", D_0035BAFC);
INCLUDE_SDATA("asm/nonmatchings/text_0013C510", D_0035BB00);
INCLUDE_SDATA("asm/nonmatchings/text_0013C510", D_0035BB04);

extern void func_0013CD68(s8 *arg0, s32 arg1);
extern void func_0013CDD0(void *arg0);
extern void func_0013CB60(void *arg0, s32 arg1);
extern void func_0013CE28(void **arg0, void *arg1);
extern s32 func_0013CC20(s8 *arg0);
extern void func_0013CC68(s8 *arg0);
extern s32 func_0013CCE8(char *arg0, s32 arg1, char *arg2);
extern s32 func_0014FDF8();
extern s32 func_0014FE00();
extern s32 func_00131470(void *, s32);
extern void func_0013D440(void **);
extern s32 func_0012B540(void *, s32, s8, s32);
extern void func_00131000(char *, void *);
extern void func_0013C658(s8 *);

/* ER-330: by hand. Store order C4 before C8 and B0, B4, B8 (the scheduler emits them as the game has). Names,
   types and offsets are Unconfirmed readings. */
void func_0013C510(void **arg0) {
    char *p = (char *)arg0;
    char *e;

    *(s8 *)(p + 0xC) = 0;
    *(void **)(p + 0xC4) = func_0013CD68;
    *(void **)(p + 0xC8) = func_0013CD68;
    *(void **)(p + 0xF8) = func_0013CDD0;
    *(void **)(p + 0xC0) = func_0013CB60;
    *(void **)(p + 0xCC) = func_0013CE28;
    if (func_00131470(arg0, 0x16) != 0) {
        e = *(char **)(p + 0xE8);
        *(u8 *)(*(char **)(*(char **)arg0 + 0xFC) + 0x36) = *(u8 *)(*(char **)(*(char **)e + 0xFC) + 0x36);
        *(f32 *)(p + 0x13C) = 3.1415927f;
        *(void **)(p + 0xD0) = func_0014FDF8;
        *(u16 *)(p + 0x6A) = *(u16 *)(*(char **)(p + 0xE8) + 0x6A);
        *(void **)(p + 0xD4) = func_0014FE00;
        *(void **)(p + 0xD8) = 0;
        *(f32 *)(p + 0xE4) = 0.0f;
    } else {
        *(void **)(p + 0xD0) = func_0013CC20;
        *(void **)(p + 0xD8) = func_0013CC68;
        *(f32 *)(p + 0xE4) = 1000000.0f;
        *(void **)(p + 0xD4) = func_0013CCE8;
    }
    func_0013D440(arg0);
    *(u8 *)(*(char **)(*(char **)arg0 + 0xE0) + 0x308) = 1;
    *(f32 *)(*(char **)arg0 + 0xB0) = 1.5f;
    *(f32 *)(*(char **)arg0 + 0xB4) = 1.5f;
    *(f32 *)(*(char **)arg0 + 0xB8) = 1.5f;
    func_0012B540(*arg0, 1, 0, 0);
    func_0012B540(*arg0, 0, 0, 0);
    func_00131000(p, func_0013C658);
}

extern s32 func_00131140(char *, void *, void *, void *, void *, void *);
void func_0013C750(void **arg0, char *arg1);
extern void func_0013C6D8(s8 *);
extern void func_0013D480(void *arg0, s8 arg1);
extern s32 func_0012B890(void *, s32, s32, s32, s16, f32, s32);

/* ER-189: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013C658(s8 *arg0) {
    if (func_00131140(arg0, func_0013C750, func_0013C750, func_0013C6D8, func_0013C6D8, NULL) == 0) {
        func_0013D480(arg0, 0);
        func_0012B890((void **) arg0, 0, 0, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x14, 0.1f, 0);
    }
}

extern s32 func_0012B930(char *, s32, s32, s32, s16, f32, s32);
extern void func_0013C9A8(s8 *);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain), fixed by hand; names, types and offsets are Unconfirmed readings. */
void func_0013C6D8(s8 *arg0) {
    func_0013D480(arg0, 2);
    if (func_00131140(arg0, func_0013C750, func_0013C750, 0, 0, func_0013C9A8) == 0) {
        func_0012B930(arg0, 0, 1, *(s16 *)((char *)arg0 + 0x6C), 0x5A, 0.1f, 1);
    }
}

extern s32 func_0012BA30(void *, s32, s32);
extern s32 func_0012F9C0(void *, s32);
extern int func_00130780(char *);
extern s32 func_0012FC38(void **, s32, s32, s32);

/* ER-072 / ER-078: jump table (5 entries) by hand from the m2c draft; the explicit `return;` at the end gives the
   game's sibling `j func_0012F9C0` (recipes 2.22). A state handler (a reading); state 2 switches on
   func_00130780's result. Names, types and offsets Unconfirmed. */
void func_0013C750(void **arg0, char *arg1) {
    char *p = (char *)arg0;

    switch (*(s16 *)(p + 0x6E)) {
    case 0:
        func_0012F9C0(arg0, 3);
        *(s16 *)(p + 0x6E) += 1;
    case 1:
        if (func_0012B890(arg0, 0, 0xD, *(s16 *)(p + 0x6C), 0x5A, 0.1f, 0) != 0) {
            *(u8 *)(arg1 + 0x147) &= 0xFE;
            *(s32 *)(p + 0x10) = 0;
            *(s32 *)(p + 0x14) = 0;
            *(s16 *)(p + 0x6E) += 1;
        }
        func_0013D480(arg0, 2);
        return;
    case 2:
        *(s32 *)(p + 0x10) += 1;
        switch (func_00130780(p)) {
        case 0:
        case 1:
        case 2:
            *(s16 *)(p + 0x6E) += 1;
            break;
        case 3:
            if (*(s32 *)(p + 0x10) >= 0x79) {
                func_00131000(p, func_0013C6D8);
                return;
            }
            break;
        case 4:
            if (++*(s32 *)(p + 0x14) >= 2) {
                func_00131000(p, func_0013C9A8);
                return;
            }
            break;
        }
        break;
    case 3:
        *(u8 *)(arg1 + 0x147) |= 1;
        *(s8 *)(p + 8) = 0;
        func_0013D480(arg0, 1);
        *(s16 *)(p + 0x74) = 0;
        *(s16 *)(p + 0x6E) += 1;
    case 4:
        if (func_0012BA30(arg1, 0, 0xD) != 0) {
            if (++*(s16 *)(p + 0x74) >= 0x1F) {
                func_00131000(p, func_0013C6D8);
                return;
            }
        } else {
            if (*(s8 *)(p + 8) == 0 && func_0012FC38(arg0, 0, 1, 0x11) != 0) {
                *(s8 *)(p + 8) = 1;
            }
            if (*(u16 *)(*(char **)(arg1 + 0xE0) + 0x26C) == 0x14) {
                func_0012F9C0(arg0, 4);
                return;
            }
        }
        break;
    }
    return;
}

/* ER-189: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. ER-286: the early return keeps the last call a jal (recipes 2.70). */
void func_0013C9A8(s8 *arg0) {
    s32 temp_3;

    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        func_0013D480(arg0, 2);
        *(s32 *)((char *)arg0 + 0x10) = 0;
        *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
    }
    if (func_00131140(arg0, func_0013C750, func_0013C6D8, func_0013C6D8, func_0013C6D8, NULL) != 0) {
        return;
    }
    func_0012B930(arg0, 0, 1, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x78, 0.1f, 1);
    temp_3 = *(s32 *)((char *)arg0 + 0x10) + 1;
    *(s32 *)((char *)arg0 + 0x10) = temp_3;
    if (temp_3 >= 0x259) {
        func_00131000(arg0, func_0013C658);
    }
}

void func_0013CAE8(s8 *arg0);

/* ER-078: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013CA60(void *arg0) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        func_0012F9C0(arg0, 3);
        *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
    }
    if (func_0012B890(arg0, 0, 0xE, *(s16 *)((char *)arg0 + 0x6C), 0x14, 0.15f, 0) != 0) {
        *(s8 *)((char *)arg0 + 0xC) = 1;
        func_00131000(arg0, &func_0013CAE8);
    }
    func_0013D480(arg0, 2);
}


/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013CAE8(s8 *arg0) {
    s32 temp_2;

    func_0013D480(arg0, 2);
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(s32 *)((char *)arg0 + 0x10) = 0;
        *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
    }
    temp_2 = *(s32 *)((char *)arg0 + 0x10) + 1;
    *(s32 *)((char *)arg0 + 0x10) = temp_2;
    if (temp_2 >= 0xB) {
        *(s8 *)((char *)arg0 + 0xC) = 0;
        func_00131000(arg0, func_0013C6D8);
    }
}

extern void func_0013CF78(void *, s32);
extern void func_0013D068(void *arg0, s32 arg1);
extern s32 func_0013D088(void *, s32);
extern f32 func_0013D378(void *, s32);

extern void func_0012B218(void *, int);

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain), declarations aligned with the file by hand; names, types and
   offsets are Unconfirmed readings. */
void func_0013CB60(void *arg0, s32 arg1) {
    s8 temp_4;

    temp_4 = *(s8 *)((char *)arg0 + 0xD);
    *(s32 *)((char *)arg0 + 0x2C) = (s32) (*(s32 *)((char *)arg0 + 0x2C) + 1);
    switch (temp_4) {
    case 0:
        func_0013CF78(arg0, arg1);
        break;
    case 1:
        func_0013D068(arg0, arg1);
        break;
    case 2:
        func_0013D088(arg0, arg1);
        break;
    }
    func_0013D378(arg0, arg1);
    func_0012B218(arg0, 1);
    func_0012B218(arg0, 2);
}

extern s32 func_00131088(void *);

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0013CC20(s8 *arg0) {
    if (func_00131088(arg0) == (s32) func_0013C658) {
        func_00131000(arg0, func_0013C9A8);
    }
    return 1;
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; else if, so both tail calls are sibling calls (recipes
   2.70) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_0013CC68(s8 *arg0) {
    s32 temp_2;

    temp_2 = func_00131088(arg0);
    if (temp_2 == func_0013CAE8) {
        func_00131000(arg0, (void *) temp_2);
    } else if ((temp_2 == func_0013C6D8) && (func_00130780(arg0) >= 2)) {
        func_00131000(arg0, func_0013CA60);
    }
}

extern void func_001CA018(void *, void *, void *);

/* ER-301: by hand from the m2c draft: two early returns of 1, else 2 (the facing test is a dot product with
   func_001CA018's vector); arg1 unused. Names, types and offsets are Unconfirmed readings. */
s32 func_0013CCE8(char *arg0, s32 arg1, char *arg2) {
    f32 v[4];
    char *p;

    if (*(s8 *)(arg0 + 0xC) == 0) {
        return 1;
    }
    func_001CA018(v, arg2, arg2 + 0x10);
    p = *(char **)arg0;
    if (*(f32 *)(p + 0x70) * v[0] + *(f32 *)(p + 0x74) * v[1] + *(f32 *)(p + 0x78) * v[2] < 0.0f) {
        return 1;
    }
    return 2;
}

extern void func_001C9B18(void *, void *);
extern s32 func_0014FF38(void *arg0, s32 arg1);

/* ER-159: by hand from m2c; names, types and offsets are Unconfirmed readings. The local is 16 bytes (the game's 0x40
   frame); m2c's draft sized it 256. Saves the vector at arg1 + 0x90, may switch state, then writes it back. */
void func_0013CD68(s8 *arg0, s32 arg1) {
    f32 v[4];
    char *p = (char *)arg1 + 0x90;

    *(s8 *)(arg0 + 0xC) = 0;
    func_001C9B18(v, p);
    if (func_0014FF38(arg0, 3) != 0) {
        func_00131000(arg0, func_0013C9A8);
    }
    func_001C9B18(p, v);
}

extern s32 func_0012FA68(void *);

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); the pass-through arg0 to func_00131088 and the callee
   prototypes aligned with the file by hand. Names, types and offsets are Unconfirmed readings. */
void func_0013CDD0(void *arg0) {
    *(s8 *)((char *)arg0 + 0xC) = 0;
    if (func_00131088(arg0) == (s32) func_0013C658) {
        func_0012FA68(arg0);
        func_00131000(arg0, func_0013C9A8);
    }
}

extern s32 func_0012B6B0(void *, s32, s32, f32, s32);
extern s32 func_0012F938(void *, s32);
extern s32 func_0012FAA8(void *);
extern void func_001321E8(char *);

/* ER-159: by hand from m2c; names, types and offsets are Unconfirmed readings. The x74 counters are s16 written
   `x += 1; if (x >= N)` (recipes 2.34). */
void func_0013CE28(void **arg0, void *arg1) {
    char *a = (char *)arg0;

    switch (*(s16 *)(a + 0x6E)) {
    case 0:
        func_0013D480(arg0, 0);
        if (*(s8 *)(a + 0xD) == 0) {
            *(s16 *)(a + 0x74) = 0;
            *(s16 *)(a + 0x6E) += 1;
        }
        break;
    case 1:
        *(s16 *)(a + 0x74) += 1;
        if (*(s16 *)(a + 0x74) >= 0x29 && func_0012B6B0(arg0, 0, 2, 0.1f, 0) != 0) {
            func_0012FAA8(arg0);
            *(s16 *)(a + 0x74) = 0;
            *(s16 *)(a + 0x6E) += 1;
        }
        break;
    case 2:
        if (func_0012F938(arg1, 2) != 0) {
            *(s16 *)(a + 0x74) += 1;
            if (*(s16 *)(a + 0x74) >= 0x3D) {
                func_001321E8(a);
            }
        }
        break;
    }
    if (*(s16 *)(a + 0x6E) != 2 && func_0012B6B0(arg0, 0, 2, 0.1f, 0) != 0) {
        *(u8 *)((char *)arg1 + 0x147) &= 0xFE;
    }
}

extern f32 D_0035BAD4;
extern f32 D_0035BAD8;
extern f32 D_0035BADC;
extern void func_00130848(char *, float);
extern float func_00130AD0(char *, float, float);
extern void func_0013D488(void *arg0, s8 arg1);
extern s32 func_0013D4A8(void **arg0);
extern s32 func_0013D550(void **a0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a switch with breaks and a final return
   (the file's extern aligned from s32 to void; its caller ignores the value). Names, types and offsets are
   Unconfirmed readings. */
void func_0013CF78(void *arg0, s32 arg1) {
    s8 c;

    switch (*(s32 *)((char *)arg0 + 0x28)) {
    case 0:
        func_0013D550(arg0);
        func_00130848(arg0, D_0035BAD4);
        *(s32 *)((char *)arg0 + 0x2C) = 0;
        *(s32 *)((char *)arg0 + 0x28) = *(s32 *)((char *)arg0 + 0x28) + 1;
        break;
    case 1:
        if (*(s32 *)((char *)arg0 + 0x2C) == 0x2E) {
            func_0012F9C0(arg0, 2);
        }
        if (*(s32 *)((char *)arg0 + 0x2C) < 0x2F) {
            func_00130AD0(arg0, D_0035BAD8, D_0035BADC);
        }
        if (func_0013D4A8(arg0) != 0) {
            *(s32 *)((char *)arg0 + 0x28) = *(s32 *)((char *)arg0 + 0x28) + 1;
        }
        break;
    case 2:
        c = *(s8 *)((char *)arg0 + 0xF);
        if (c != 0) {
            func_0013D488(arg0, c);
            return;
        }
        break;
    }
    return;
}


/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013D068(void *arg0, s32 arg1) {
    s8 temp_5;

    temp_5 = *(s8 *)((char *)arg0 + 0xF);
    if (temp_5 != 1) {
        func_0013D488(arg0, temp_5);
    }
}

extern s32 func_0013D4D0(void **a0);
extern float func_00130378(char *, s32);
extern float func_0012E7B0(float, float);
extern float func_00130CE0(char *, float);
extern f32 func_001314C8(s32 arg0, s32 arg1);
extern f32 D_0035BAC8;
extern const f32 D_0035BACC;
extern const f32 D_0035BAD0;
extern f32 D_0035BAE0;
extern f32 D_0035BAE4;

/* ER-290: by hand from ER-202 / ER-286's draft; names, types and offsets are Unconfirmed readings. Case 1's product is
   written inline and D_0035BACC / D_0035BAD0 are read as `const` (recipes 2.21's form, the loads go ahead of the 0xA4
   store; a product local is a second block's pseudo and moves the registers: recipes 2.71). Falls off the end after
   the switch with no return value (s32, as the extern above says; `void` loses the `ld $ra` in the beqz delay slot at
   +0x94): ruling 3.27 (LuciDin, 29 Nov 2026). */
s32 func_0013D088(void *arg0, s32 arg1) {
    char *a = arg0;
    char *b = (char *)arg1;
    s32 t;
    s32 st;
    f32 x;
    f32 r;
    f32 lim;
    f32 ad;
    double d;
    f32 w;
    f32 v;

    switch (*(u32 *)(a + 0x28)) {
    case 0:
        if (*(s8 *)(a + 0xF) != 2) {
            func_0013D488(a, *(s8 *)(a + 0xF));
            /* ruling 3.20: bare return in a non-void function. PORT NOTE: the caller gets whatever
               func_0013D488 left in $v0; a PC build returns that as-shipped value explicitly. */
            return;
        }
        t = func_00130780(a);
        if (t != 0 && (t != 4 || func_00131088(a) == (s32)func_0013C9A8)) {
            x = func_00130378(b + 0x90, *(s32 *)(a + 0x130)) + 6.2831855f;
            r = func_0012E7B0((x - (f32)(s32)(x / 6.2831855f) * 6.2831855f) - 3.1415927f, *(f32 *)(b + 0xA4));
            d = r;
            if (d < 0.0) {
                d = 0.0 - d;
            }
            ad = d;
            st = 3;
            if (!(ad <= 0.5235988f)) {
                lim = (D_0035BAE0 * 3.1415927f) / 180.0f;
                if (lim <= ad) {
                    if (!(r > 0.0f)) {
                        lim = -lim;
                    }
                    r = lim;
                }
                v = *(f32 *)(b + 0xA4);
                *(f32 *)(a + 0x4C) = r;
                *(s32 *)(a + 0x20) = 0x2E;
                *(f32 *)(a + 0x48) = v;
                func_0013D4D0((void **)a);
                func_00130848(a, D_0035BAC8);
                st = *(u32 *)(a + 0x28) + 1;
            }
            *(u32 *)(a + 0x28) = st;
            *(s32 *)(a + 0x2C) = 0;
        }
        break;
    case 1:
        *(f32 *)(b + 0xA4) = *(f32 *)(a + 0x48);
        *(f32 *)(b + 0xA4) += *(f32 *)(a + 0x4C) * func_001314C8(*(s32 *)(a + 0x2C), *(s32 *)(a + 0x20));
        func_00130AD0(a, D_0035BACC, D_0035BAD0);
        if (*(s32 *)(a + 0x2C) >= *(s32 *)(a + 0x20)) {
            w = *(f32 *)(a + 0x48) + *(f32 *)(a + 0x4C);
            *(u32 *)(a + 0x28) = 5;
            *(f32 *)(b + 0xA4) = w;
        }
        break;
    case 3:
        func_00130848(a, D_0035BAC8);
        func_0013D4D0((void **)a);
        *(s32 *)(a + 0x2C) = 0;
        *(u32 *)(a + 0x28) += 1;
        break;
    case 4:
        func_00130CE0(a, D_0035BAE4);
        func_00130AD0(a, D_0035BACC, D_0035BAD0);
        if (*(s32 *)(a + 0x2C) >= 0x2E) {
            *(u32 *)(a + 0x28) += 1;
        }
        break;
    case 5:
        func_0012F9C0(a, 2);
        *(u32 *)(a + 0x28) += 1;
    case 6:
        if (func_0013D4A8((void **)a) != 0) {
            *(u32 *)(a + 0x28) = 0;
        }
        break;
    }
    /* ruling 3.27: falls off the end after the switch with no return value. PORT NOTE: the caller gets whatever
       is left in $v0; a PC build returns that as-shipped value explicitly. */
}

float func_0012CD08(void *a0, int idx, void *a2);
extern float func_0012E820(char *, float, float);

/* ER-198: by hand from the m2c draft; returns func_0012E820's float (the game leaves $f0 to the jr; this file's
   extern `s32 func_0013D378(void *, s32)` must become f32), the clamp as if / else if / else into its own local,
   ruling 3.13 (buf only sizes the 0x40 frame), ruling 3.20 (bare return on the early exit; PORT NOTE: the caller
   gets whatever is left in $f0, a PC build returns that as-shipped value explicitly); names, types and offsets are
   Unconfirmed readings. */
f32 func_0013D378(void *arg0, s32 arg1) {
    f32 buf[4]; /* ruling 3.13 */
    f32 a;
    f32 t;
    f32 v;

    if (func_00131088(arg0) == (s32) func_0013C658) {
        return; /* ruling 3.20 */
    }
    a = func_0012CD08((void *)arg1, 4, *(void **)((char *)arg0 + 0x130)) + 6.2831855f;
    t = (a - ((f32) (s32) (a / 6.2831855f) * 6.2831855f)) - 3.1415927f;
    if (t < -0.34906587f) {
        v = -0.34906587f;
    } else if (0.34906587f < t) {
        v = 0.34906587f;
    } else {
        v = t;
    }
    return func_0012E820(*(char **)(arg1 + 0xE0) + 0x2D4, v, 30.0f);
}

extern void func_0012F978(void *, s32, s8);
extern void func_0012B1B8(void *, s32, s32, s8);

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013D440(void **arg0) {
    func_0012F978(*arg0, 2, 2);
    func_0012B1B8(*arg0, 0x25, 0x2A, 2);
}

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013D480(void *arg0, s8 arg1) {
    *(s8 *)((char *)arg0 + 0xF) = arg1;
}

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013D488(void *arg0, s8 arg1) {
    *(s8 *)((char *)arg0 + 0xD) = arg1;
    *(s32 *)((char *)arg0 + 0x28) = 0;
    *(s32 *)((char *)arg0 + 0x2C) = 0;
}

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain), declarations aligned with the file by hand; names, types and
   offsets are Unconfirmed readings. */
s32 func_0013D498(void *arg0) {
    return *(u8 *)(*(char **)arg0 + 0x149);
}


/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0013D4A8(void **arg0) {
    void *temp_4;

    temp_4 = *arg0;
    return func_0012BA30(temp_4, 1, (s32) *(u8 *)((char *)temp_4 + 0x149));
}

extern s32 func_0013D498(void *);

/* ER-031 / ER-051: first C jump table in the files cut from S1's (docs/game_seams.md 9.10). Picks 10 for state 9,
   9 for states 8 and 10, else 8, from func_0013D498, and passes it to func_0012B540. The explicit cases 0 and 12
   give the table's 0..12 range (gcc indexes from the lowest case). Names and types Unconfirmed. */
s32 func_0013D4D0(void **a0) {
    s32 v;

    switch (func_0013D498(a0)) {
    case 9:
        v = 10;
        break;
    case 8:
    case 10:
        v = 9;
        break;
    case 0:
    case 12:
    default:
        v = 8;
        break;
    }
    func_0012B540(*a0, 1, v, 0);
    return v;
}

/* ER-072: jump table (13 entries, 0..12) by hand, same shape as func_0013D4D0: 0 for states 0, 11 and 12, 12 for
   state 9, else 11, from func_0013D498, passed to func_0012B540. gcc needs five case labels for a table (four
   give a compare tree), so state 10 is listed beside default (ruling 3.9); which value the original listed there
   is Unconfirmed (any of 1..8 or 10 gives the same bytes). Names and types Unconfirmed. */
s32 func_0013D550(void **a0) {
    s32 v;

    switch (func_0013D498(a0)) {
    case 0:
    case 11:
    case 12:
        v = 0;
        break;
    case 9:
        v = 12;
        break;
    case 10:
    default:
        v = 11;
        break;
    }
    func_0012B540(*a0, 1, v, 0);
    return v;
}

extern void func_0013D7D8(void **);
extern void func_001501D8(void *);
extern void func_0013D820(void);
extern void func_0013D7A8(void *);
extern void func_0013D688(void **, void *);

/* ER-286: from ER-188's m2c draft, the store order found by ordersearch (recipes 2.70); names, types and offsets are
   Unconfirmed readings. */
void func_0013D5D0(void **arg0) {
    f32 temp_f1;
    f32 var_f2;

    var_f2 = 350.0f;
    *(f32 *)((char *)arg0 + 0x44) = 0.0f;
    *(s8 *)((char *)arg0 + 0xF) = 0;
    temp_f1 = *(f32 *)(*(char **)arg0 + 0x12C);
    *(s32 *)((char *)arg0 + 0x28) = 0;
    *(s32 *)((char *)arg0 + 0x2C) = 0;
    if (temp_f1 != *(f32 *)((char *)arg0 + 0x44)) {
        var_f2 = temp_f1;
    }
    *(f32 *)((char *)arg0 + 0x4C) = (f32) (var_f2 * 6.2831855f);
    *(void **)((char *)arg0 + 0xD0) = func_0014FDF8;
    *(void **)((char *)arg0 + 0xC4) = func_0013D7D8;
    *(void **)((char *)arg0 + 0xC8) = func_0013D7D8;
    *(void **)((char *)arg0 + 0xE0) = func_001501D8;
    *(void **)((char *)arg0 + 0xCC) = func_0013D820;
    *(void **)((char *)arg0 + 0xC0) = func_0013D7A8;
    *(f32 *)((char *)arg0 + 0x48) = var_f2;
    func_0013D440(arg0);
    func_00131000((s8 *) arg0, func_0013D688);
}

extern s32 func_0012FAE8(void *, int, int, int, float);
extern void func_0013D828(void *);
extern s32 func_0013D838(void *, void *);
extern s32 func_0012E568(s32, s32);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain), fixed by hand; names, types and offsets are Unconfirmed readings. */
void func_0013D688(void **arg0, void *arg1) {
    f32 temp_f20;
    s32 temp_2;

    switch (*(s16 *)((char *)arg0 + 0x6E)) {
    case 0:
        temp_f20 = 0.08f;
        func_0012FAE8(arg0, 3, 0, (s32) (arg0 + 32), 2500.0f);
        func_0012B890(arg0, 0, 0, *(s16 *)((char *)arg0 + 0x6C), 0x3C, temp_f20, 0);
        if (func_0012B890(arg0, 1, 0, *(s16 *)((char *)arg0 + 0x6C), 0x3C, temp_f20, 0) != 0) {
            func_0013D828(arg0);
            *(s16 *)((char *)arg0 + 0x6E) = *(s16 *)((char *)arg0 + 0x6E) + 1;
        }
        return;
    case 1:
        if (func_0013D838(arg0, arg1) != 0) {
            *(s32 *)((char *)arg0 + 0x10) = func_0012E568(0, 3);
            *(s16 *)((char *)arg0 + 0x6E) = *(s16 *)((char *)arg0 + 0x6E) + 1;
        }
        break;
    case 2:
        temp_2 = *(s32 *)((char *)arg0 + 0x10) - 1;
        *(s32 *)((char *)arg0 + 0x10) = temp_2;
        if (temp_2 < 0) {
            *(s16 *)((char *)arg0 + 0x6E) = 1;
        }
        break;
    }
}


/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013D7A8(void *arg0) {
    func_0012B218(arg0, 1);
    func_0012B218(arg0, 2);
}

extern s32 func_00150070(void **arg0, s32 arg1, s32 arg2);
extern void func_0013D688(void **, void *);

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013D7D8(void **arg0) {
    if (func_00150070(arg0, 3, 3) != 0) {
        func_00131000((s8 *) arg0, func_0013D688);
    }
}

extern void func_0014FE10(void);

/* ER-049: clone of func_0014A940, placed by tools/clones.py (callee name is the only change). Tail call (`j`); reading Unconfirmed. */
void func_0013D820(void) {
    func_0014FE10();
}

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013D828(void *arg0) {
    *(s32 *)((char *)arg0 + 0x28) = 0;
    *(s32 *)((char *)arg0 + 0x2C) = 0;
}

extern f32 D_0035BAF0;
extern f32 D_0035BAF4;
extern f32 D_0035BAF8;
extern f32 D_0035BAFC;
extern f32 D_0035BB00;
extern void func_0013D9D0(void *, void *);
extern void func_00165340(s32, s32, f32);

typedef struct {
    char pad0[0x28];
    s32 x28;
    s32 x2C;
    char pad30[0x14];
    f32 x44;
    char pad48[0x31];
    u8 x79;
    char pad7A[0x1E];
    f32 x98;
} T13D838;

/* ER-376: from an ER-321 m2c draft by hand; the actor fields through a struct, so the 0x98 store and the gp float
   loads do not order each other; the clamp reads the sum again in its arm (recipes 2.103). Names, types and offsets
   are Unconfirmed readings; T13D838 and its names are Unofficial. */
s32 func_0013D838(void *arg0, void *arg1) {
    T13D838 *p = arg0;
    s32 st;
    s32 n;
    s32 r;

    r = 0;
    st = p->x28;
    n = p->x2C + 1;
    switch (st) {
    case 0:
        p->x98 = D_0035BAF0;
        func_0013D4D0(arg0);
        st = 1;
        /* fallthrough */
    case 1:
        p->x98 = (D_0035BAF8 < p->x98 + D_0035BAF4) ? p->x98 + D_0035BAF4 : D_0035BAF8;
        if (n >= (s32)D_0035BB00) {
            st++;
        }
        break;
    case 2:
        if (func_0013D4A8(arg0) != 0) {
            st = 0;
            n = 0;
            r = 1;
        } else {
            if (*(u16 *)(*(char **)((char *)arg1 + 0xE0) + 0x1CC) == 0x2E) {
                func_0012F9C0(arg0, 2);
            }
            p->x98 = p->x98 * D_0035BAFC;
        }
        break;
    }
    p->x44 = p->x44 + p->x98;
    func_0013D9D0(arg0, arg1);
    if (p->x79 != 0x50) {
        func_00165340(p->x79, (s32)(p->x98 * 127.0f / D_0035BAF8), -1.0f);
    }
    p->x28 = st;
    p->x2C = n;
    return r;
}

extern char *D_0035B8A4;
extern f32 D_0035BB04;
extern f32 func_001E3DE0(f32);
extern f32 func_001E3EC8(f32);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0013D9D0(void *arg0, void *arg1) {
    f32 a;
    f32 b;

    *(f32 *)((char *)arg0 + 0x44) -= (f32)(s32)(*(f32 *)((char *)arg0 + 0x44) / *(f32 *)((char *)arg0 + 0x4C)) * *(f32 *)((char *)arg0 + 0x4C);
    a = *(f32 *)((char *)arg0 + 0x44) / *(f32 *)((char *)arg0 + 0x4C) * 6.2831855f + -3.1415927f;
    b = 1.5707964f - a;
    *(f32 *)((char *)arg1 + 0x90) = *(f32 *)((char *)arg0 + 0x80) - *(f32 *)((char *)arg0 + 0x48) * func_001E3DE0(b);
    *(f32 *)((char *)arg1 + 0x98) = *(f32 *)((char *)arg0 + 0x88) - *(f32 *)((char *)arg0 + 0x48) * func_001E3EC8(b);
    *(f32 *)((char *)arg1 + 0xA4) = a + 1.7453293f;
    while (3.1415927f < *(f32 *)((char *)arg1 + 0xA4)) {
        *(f32 *)((char *)arg1 + 0xA4) -= 6.2831855f;
    }
    while (*(f32 *)((char *)arg1 + 0xA4) < -3.1415927f) {
        *(f32 *)((char *)arg1 + 0xA4) += 6.2831855f;
    }
    *(f32 *)(D_0035B8A4 + 0x45A4) = a + D_0035BB04 * 3.1415927f / 180.0f;
    while (3.1415927f < *(f32 *)(D_0035B8A4 + 0x45A4)) {
        *(f32 *)(D_0035B8A4 + 0x45A4) -= 6.2831855f;
    }
    while (*(f32 *)(D_0035B8A4 + 0x45A4) < -3.1415927f) {
        *(f32 *)(D_0035B8A4 + 0x45A4) += 6.2831855f;
    }
}
