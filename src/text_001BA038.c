#include "common.h"

/* ER-403 (ruling 3.66): cut out of text_00150878 at 0x001BA038 (docs/game_seams.md 10.2, 10.5). */

/* Functions of other files, declared as their definitions are unless a comment says otherwise (those still asm or the SDK's:
   as their callers read them), and forward declarations. */
extern s32 func_00110748(s32, s32, s32, s32, s32, s32); /* ruling 3.19 (func_001BAB58): void in its definition */
extern void func_001321D8(void *);
extern void func_00163C68(void);
extern s32 func_00164240(void); /* ruling 3.19 (func_001BE4D8): void in its definition */
extern s32 func_00164378(s32, s32); /* ruling 3.19 (func_001BE4D8): void in its definition */
extern s32 func_00164890(s32, s32, s32); /* ruling 3.19 (func_001BE678): void in its definition */
extern void func_00164960(void);
extern void func_00165080(s32, s32);
extern s32 func_001650E8(s32, s32);
extern s32 func_00165218(s32, s32, s32, f32, f32, f32, f32);
extern s32 func_00165280(s32, s32, s32, f32, f32, f32, f32);
extern void func_001772D0(void);
extern void func_0017B708(s32, s32);
extern void func_001BB030(void);
extern void func_001BB1D8(s32, u16 *);
extern void func_001BB250(s32, u16 *);
extern void func_001BCD30(s32);
extern s32 func_001C16C0(s32, s32, s32, s32);
extern void func_001C9B18(s32, void *);
extern void func_001CA018(void *, void *, void *);
extern void *func_001E9B0C(void *, s32, s32);
extern s32 func_001E9C70();
extern float sqrtf(float);

extern float D_001F0380[];
extern u8 D_001F65EB[];
extern s32 D_001F6BB4[];
extern s32 D_001F6BBC[];
extern s32 D_001FF340[];
extern u16 D_001FF390[];
extern s32 D_001FF530[];
extern s32 D_001FF890[];
extern char D_002029D0[];
extern char D_00202A50[];
extern s32 D_00202AD0[];
extern s32 D_0021E7C0[];
extern char D_002488C0[];
extern s32 D_0034B6E0[];
extern s32 D_0035B810;
extern s32 D_0035B824;
extern s32 *D_0035B848;
extern char *D_0035B8A8;
extern s32 D_0035B8DC;
extern s32 D_0035B8E8;
extern s32 D_0035B8EC;
extern s32 D_0035B8F0;

extern f32 D_001F5900[];
extern s32 D_00201CD0[];
extern void func_00131D40(char *arg0);
extern s32 func_001BAC18(void *arg0);
extern void func_001BADD0(char *arg0, char *arg1);
extern void func_00119DF0(void);
extern void func_001BBEB8(void *arg0);
typedef struct { char pad0[4]; s16 x4; u16 x6; s16 x8; u16 xA; char padC[0x20C - 0xC]; u16 x20C; s16 x20E; char pad210[4]; s8 x214; s8 x215; s16 x216; s8 x218; s8 x219; char pad21A[0x262 - 0x21A]; u8 x262[10]; char pad26C[0x282 - 0x26C]; u16 x282; char pad284[4]; s32 x288; } T1BA038;
typedef struct { char pad0[0x163]; u8 x163; char pad164[0x170 - 0x164]; u16 x170; char pad172[0x198 - 0x172]; s32 x198; char pad19C[0x1B8 - 0x19C]; s16 x1B8; s16 x1BA; } T1BA038b;
typedef struct { u8 x0[128]; } T1BA038c;
#define G1BA038 ((T1BA038 *)D_001FF890)
#define H1BA038 ((T1BA038b *)D_001FF390)

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001BA038(void) {
    f32 v[4];
    f32 a[4];
    f32 b[4];
    s32 f;
    s32 n;
    s32 i;
    s32 k;
    s32 r;
    s32 r2;
    s32 t;
    char *p;
    char *q;

    f = H1BA038->x198 != 0;
    n = *(u16 *)((char *)D_0035B8F0 + 4);
    p = D_002488C0;
    for (i = 0; i < n; i++, p += 0x180) {
        if (!(*(u8 *)(p + 0x5A) & 0x80) && (*(u16 *)(*(char **)(*(char **)p + 0xFC) + 0x34) & 1) == G1BA038->x219 && *(u8 *)(p + 7) != 0 && *(u16 *)(p + 4) != 0 && func_001BAC18(p) == 0) {
            func_00131D40(p);
        }
    }
    p = D_002488C0;
    for (i = 0; i < n; i++, p += 0x180) {
        if (*(u8 *)(p + 7) == 0) {
            continue;
        }
        q = *(char **)p;
        if (*(u16 *)(p + 4) != 0) {
            if (*(s16 *)(p + 0x100) != 0) {
                *(s16 *)(p + 0x100) -= 1;
                if (*(u16 *)(p + 0x100) % 64 == 0) {
                    *(s16 *)(p + 0x66) += 2;
                }
            }
            if (*(s16 *)(p + 0x104) != 0) {
                *(s16 *)(p + 0x104) -= 1;
            }
            if (*(s16 *)(p + 0x108) != 0) {
                *(s16 *)(p + 0x108) -= 1;
                if (*(s16 *)(p + 0x108) == 0) {
                    if (f != 0) {
                        if (*(u16 *)(*(char **)(*(char **)p + 0x11C) + 0x1E4) & 8) {
                            *(void **)(p + 0x130) = D_001FF340;
                            *(void **)(p + 0x134) = D_001FF340 + 4;
                            func_001C9B18((s32)(p + 0x110), D_001FF340);
                            func_001C9B18((s32)(p + 0x120), D_001FF340 + 4);
                        } else {
                            *(void **)(p + 0x130) = D_001F5900;
                            *(void **)(p + 0x134) = D_001FF340 + 4;
                            func_001C9B18((s32)(p + 0x110), D_001F5900);
                            func_001C9B18((s32)(p + 0x120), D_001FF340 + 4);
                        }
                    } else {
                        *(void **)(p + 0x130) = D_001FF340;
                        *(void **)(p + 0x134) = D_001FF340 + 4;
                        func_001C9B18((s32)(p + 0x110), D_001FF340);
                        func_001C9B18((s32)(p + 0x120), D_001FF340 + 4);
                    }
                }
            }
            if (*(s16 *)(p + 0x10A) != 0) {
                *(s16 *)(p + 0x10A) -= 1;
            }
            if (*(s16 *)(p + 0x10C) != 0) {
                *(s16 *)(p + 0x10C) -= 1;
            }
            if (*(s16 *)(p + 0x10E) != 0) {
                *(s16 *)(p + 0x66) = 0;
                *(s16 *)(p + 0x10E) -= 1;
            }
            if (*(s16 *)(p + 0x7E) != 0) {
                *(s16 *)(p + 0x7E) -= 1;
            }
            if (func_001BAC18(p) != 0) {
                continue;
            }
            if (!(*(s64 *)(p + 0x58) & 0xC00000)) {
                *(u16 *)(q + 2) &= 0xFFEF;
                if (*(s16 *)(p + 0x66) != 0) {
                    if (*(s16 *)(p + 0x66) >= *(s16 *)(p + 0x64)) {
                        *(s16 *)(p + 0x64) = 0;
                        if (*(s16 *)(p + 0x68) > 0) {
                            func_001BBEB8(*(char **)(*(char **)p + 0x11C));
                        }
                    } else {
                        *(s16 *)(p + 0x64) -= *(s16 *)(p + 0x66);
                    }
                    *(s16 *)(q + 0x152) = 0x20;
                }
            }
        }
        if (*(u8 *)(p + 0x5A) & 0x80) {
            *(u16 *)(q + 2) |= 0x10;
            *(u16 *)(q + 0xEA) |= 0x40;
            if (*(s16 *)(q + 0x150) == 0) {
                r = func_001E9C70() % 256;
                if (G1BA038->x288 & 8) {
                    r /= 2;
                }
                if (r < *(u8 *)(*(char **)(q + 0xFC) + 0x76)) {
                    func_001C9B18((s32)a, q + 0x90);
                    b[0] = b[2] = 0.0f;
                    b[1] = *(f32 *)(q + 0xA4);
                    a[1] -= *(f32 *)(q + 0x118) * 0.5f;
                    func_0012A450(*(s16 *)(*(char **)(q + 0xFC) + 0x72), 1, a, b);
                }
            } else if (*(s16 *)(q + 0x150) == 0x10) {
                /* ruling 3.30: the first subtraction reads a[1] unset. PORT NOTE: give it a value */
                a[1] -= *(f32 *)(q + 0x118) * 0.5f;
                r2 = func_001E9C70() % 256;
                if (G1BA038->x288 & 8) {
                    r2 /= 2;
                }
                if (r2 < *(u8 *)(*(char **)(q + 0xFC) + 0x77)) {
                    func_001C9B18((s32)a, q + 0x90);
                    b[0] = b[2] = 0.0f;
                    b[1] = *(f32 *)(q + 0xA4);
                    a[1] -= *(f32 *)(q + 0x118) * 0.5f;
                    func_0012A450(*(s16 *)(*(char **)(q + 0xFC) + 0x74), 1, a, b);
                }
            }
            *(s16 *)(q + 0x150) += 1;
            if (*(s16 *)(q + 0x150) > 0x80) {
                *(s16 *)(q + 0x150) = 0x80;
                *(u16 *)(q + 2) |= 4;
                *(u16 *)(q + 2) &= 0xFFEF;
            }
        } else if (*(s16 *)(q + 0x152) != 0) {
            *(s16 *)(q + 0x152) -= 1;
            if (*(s16 *)(q + 0x152) <= 0) {
                *(s16 *)(q + 0x152) = 0;
            }
        }
    }
    p = D_002488C0;
    for (i = 0; i < n; i++, p += 0x180) {
        k = 0;
        if (*(u8 *)(p + 7) == 0) {
            continue;
        }
        q = *(char **)p;
        if (*(u8 *)(p + 0x5A) & 0x80) {
            switch (*(u8 *)(*(char **)(q + 0xFC) + 0x36)) {
            case 0:
                func_001CA018(v, *(char **)(q + 0xFC), D_001FF340);
                if (*(f32 *)(q + 0x110) < (v[0] * v[0] + v[2] * v[2]) * 0.25f) {
                    k = 1;
                }
                break;
            case 2:
                *(i / 8 + (D_0035B824 << 5) + (u8 *)D_00201CD0) |= 1 << (i % 8);
                break;
            case 3:
                if (*(s16 *)(p + 0x6A) != 0) {
                    *(s16 *)(p + 0x6A) -= 1;
                    k = 1;
                }
                break;
            }
        }
        if (k != 0) {
            func_001BADD0(p, q);
        }
    }
    G1BA038->x20E += G1BA038->x282;
    if (G1BA038->x214 == 0) {
        if (G1BA038->x20C == 0 && G1BA038->x20E != 0) {
            G1BA038->x20C = 0x20;
            if (H1BA038->x1BA == 0) {
                t = G1BA038->x20E * 4 + 0x10;
                t = t * t / 16;
                H1BA038->x1BA = 0x20;
                if (t > 0x2000) {
                    t = 0x2000;
                }
                H1BA038->x1B8 = t;
            }
        }
        G1BA038->x4 -= G1BA038->x20E;
    }
    if (G1BA038->x4 <= 0) {
        if ((G1BA038->x288 & 0x20) && H1BA038->x163 == 0) {
            func_001650E8(0x21, 0x3C007F);
            G1BA038->x4 = G1BA038->x6;
            ((T1BA038c *)D_0021E7C0)->x0[0x28]--;
            G1BA038->x8 = G1BA038->xA;
            for (i = 5; i < 10; i++) {
                if (G1BA038->x262[i] == 0x28) {
                    G1BA038->x262[i] = 0;
                    break;
                }
            }
            G1BA038->x215 = 6;
            G1BA038->x216 = 0;
            G1BA038->x218 = 0x20;
            func_00119DF0();
        } else {
            G1BA038->x4 = 0;
            H1BA038->x170++;
        }
    }
    if (H1BA038->x170 != 0) {
        G1BA038->x215 = 3;
        if (H1BA038->x170 == 1) {
            if (H1BA038->x163 == 0) {
                func_001650E8(0x1E, 0x3C007F);
            } else if (H1BA038->x163 == 1) {
                func_001650E8(0x20, 0x3C007F);
            } else if (H1BA038->x163 == 2) {
                func_001650E8(0x1F, 0x3C007F);
            }
            G1BA038->x216 = 0;
            func_00163C68();
        }
    }
}

extern void func_0010E350(s32, s32, s32, s32);
typedef struct { char pad0[0x20C]; u16 x20C; } T1BA848;
typedef struct { f32 x0[4]; f32 x10; } T1BA848b;
#define G1BA848 ((T1BA848 *)D_001FF890)

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001BA848(void) {
    if (G1BA848->x20C > 16) {
        func_0010E350(0xFF, 0, 0, (4 - (G1BA848->x20C % 4)) * 24);
        ((T1BA848b *)D_001FF340)->x10 += G1BA848->x20C * D_001F0380[G1BA848->x20C % 4 * 1024] * 0.001f;
    } else {
        func_0010E350(0xFF, 0, 0, G1BA848->x20C * 4);
        ((T1BA848b *)D_001FF340)->x10 += G1BA848->x20C * D_001F0380[G1BA848->x20C % 4 * 1024] * 0.001f;
    }
    G1BA848->x20C--;
}

typedef struct { char pad0[4]; s16 x4; char pad1[0x214 - 6]; s8 x214; char pad2[0x272 - 0x215]; s16 x272; } T1BA920;
#define G1BA920 ((T1BA920 *)D_001FF890)

/* ER-322: helper E: v as s32 (t s16), a D_001FF340 pointer local per block; T1BA920 / G1BA920 Unofficial record
   reading. Names, types and offsets are Unconfirmed readings. */
void func_001BA920(s32 arg0) {
    s16 t;
    s32 v;
    f32 *g;
    f32 *h;

    if (G1BA920->x214 == 0) {
        t = G1BA920->x272 % 128;
        if (t > 0x40) {
            v = 0x80 - t;
        } else {
            v = t;
        }
        if (v > 0x38) {
            g = (f32 *)D_001FF340;
            g[4] += (f32)v * D_001F0380[(v % 4) * 0x400] * 0.0001f;
            if (t == 0x40) {
                if ((G1BA920->x4 -= 2) <= 0) {
                    G1BA920->x4 = 0;
                }
            }
        }
        if (v < 8) {
            h = (f32 *)D_001FF340;
            h[4] += (f32)(0x40 - v) * D_001F0380[(v % 4) * 0x400] * 0.0001f;
            if (t == 1) {
                if ((G1BA920->x4 -= 2) <= 0) {
                    G1BA920->x4 = 0;
                }
            }
        }
        if (arg0 != 0) {
            func_0010E350(0, 0xA0, 0, v);
        }
    }
}
#undef G1BA920

extern s16 D_001FFB04[];

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a triangle wave from D_001FFB04 % 128.
   Names, types and offsets are Unconfirmed readings. */
void func_001BAAA8(s32 arg0) {
    s32 v;

    if (arg0 != 0) {
        v = (s16)(D_001FFB04[0] % 128);
        if (v > 0x40) {
            v = 0x80 - v;
        }
        func_0010E350(0xA0, 0xA0, 0, v);
    }
}

extern s16 D_001FFB08[];

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a triangle wave from D_001FFB08 % 128.
   Names, types and offsets are Unconfirmed readings. */
void func_001BAB00(s32 arg0) {
    s32 v;

    if (arg0 != 0) {
        v = (s16)(D_001FFB08[0] % 128);
        if (v >= 0x41) {
            v = 0x80 - v;
        }
        func_0010E350(0xA0, 0, 0xA0, v);
    }
}

extern s16 D_001FFB06[];

/* ER-312: an ER-301 part 2 near miss finished; helper bE's candidate (the triangle wave of func_001BAAA8), matching
   since func_00110748 is s32. Names, types and offsets are Unconfirmed readings. */
void func_001BAB58(s32 arg0) {
    s32 t;

    if (arg0 != 0) {
        func_00110748(0, 1, 0, 1, 0, 2);
        t = 0x80 - (s16)(D_001FFB06[0] % 128);
        if (t > 0x40) {
            t = 0x80 - t;
        }
        func_0010E350(0xA0, 0xA0, 0xA0, t);
    }
}

/* ER-390: the two halfwords read as one word first (recipes 2.107). Names, types and offsets are Unconfirmed readings. */
void func_001BABE8(s16 *arg0) {
    s32 w;
    s16 x;

    w = *(s32 *)&arg0[0x32];
    x = w;
    arg0[0x32] -= arg0[0x33] < x ? arg0[0x33] : x;
}

extern char *D_0035B8A0;

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the distance computed before the 400 test;
   early returns, the store in each branch. Names, types and offsets are Unconfirmed readings. */
s32 func_001BAC18(void *arg0) {
    f32 sp[4];
    char *p;
    f32 d;
    f32 r;
    u16 h;
    void (*fn)(void *);

    p = *(char **)arg0;
    func_001CA018(sp, p + 0x90, D_001FF340);
    d = sp[0] * sp[0] + sp[2] * sp[2];
    if (*(f32 *)(p + 0x114) > 400.0f) {
        return 0;
    }
    r = *(f32 *)(p + 0x110);
    if (r > 1.0f && r < d) {
        if (!(*(u16 *)(p + 2) & 0x40)) {
            fn = *(void (**)(void *))((char *)arg0 + 0xE0);
            if (fn != NULL) {
                fn(arg0);
            }
        }
        *(u16 *)(p + 2) |= 0x43;
        return 1;
    }
    if (*(u16 *)(p + 0x158) == 0xFFFF) {
        return 1;
    }
    if (*(u16 *)(D_0035B8A0 + *(u16 *)(p + 0x158) * 0x180 + 2) & 0x20) {
        *(u16 *)(p + 2) |= 0x20;
        return 1;
    }
    h = *(u16 *)(p + 2) & 0xFFDF;
    *(u16 *)(p + 2) = h;
    if (h & 0x40) {
        fn = *(void (**)(void *))((char *)arg0 + 0xDC);
        if (fn != NULL) {
            fn(arg0);
        }
    }
    *(u16 *)(p + 2) &= 0xFFBC;
    return 0;
}

/* ER-333: the 0xFFFF case clears and returns on its own (a second copy of the clear tail; jump2 merges the two):
   the table test then begins after a label, a new cse block in the dump, so the index is read again as in the
   game (one shared clear tail: 2-3 words, ER-312 / ER-322). Names, types and offsets are Unconfirmed readings. */
s32 func_001BAD68(char **arg0) {
    char *p;
    s32 buf[4]; /* ruling 3.13: frame-sizing local */

    p = *arg0;
    if (*(u16 *)(p + 0x158) == 0xFFFF) {
        *(u16 *)(p + 2) &= 0xFFDF;
        return 0;
    }
    if (*(u16 *)(D_0035B8A0 + *(u16 *)(p + 0x158) * 0x180 + 2) & 0x20) {
        *(u16 *)(p + 2) |= 0x20;
        return 1;
    }
    *(u16 *)(p + 2) &= 0xFFDF;
    return 0;
}

void func_001BADC8(void) {
}

extern s32 func_001BAEE0(void *);

/* ER-286: from ER-225's m2c draft by hand: the 0xEA copy before the 0x150 store (ordersearch perm), the non-zero arm
   first (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_001BADD0(char *arg0, char *arg1) {
    void (*f)(char *);

    *(u16 *)(arg1 + 2) = (u16) (*(u16 *)(arg1 + 2) & 0xFFFB);
    *(u16 *)(arg1 + 0xEA) = (u16) *(u16 *)(*(char **)(arg1 + 0xFC) + 0x38);
    *(s16 *)(arg1 + 0x150) = 0;
    *(u8 *)(arg0 + 0x5A) = (u8) (*(u8 *)(arg0 + 0x5A) & 0x7F);
    func_001321D8(arg0);
    if (func_001BAEE0(arg0) != 0) {
        f = *(void (**)(char *))(arg0 + 0xE0);
        if (f != NULL) {
            f(arg0);
        }
    } else {
        f = *(void (**)(char *))(arg0 + 0xDC);
        if (f != NULL) {
            f(arg0);
        }
    }
}

/* ER-322: helper C: a separate down counter copied from the count (do / while), so the count load and copy are the
   game's; ruling 3.13's frame-sizing buf[4] (8 words without). Names, types and offsets are Unconfirmed readings. */
void func_001BAE58(void) {
    char *p;
    s32 n;
    s32 i;
    void (*f)(char *);
    s32 buf[4]; /* ruling 3.13: frame-sizing local */

    p = D_002488C0;
    n = *(u16 *)((char *)D_0035B8F0 + 4);
    if (n != 0) {
        i = n;
        do {
            if (func_001BAEE0(p) != 0) {
                f = *(void (**)(char *))(p + 0xE0);
                if (f != NULL) {
                    f(p);
                }
            } else {
                f = *(void (**)(char *))(p + 0xDC);
                if (f != NULL) {
                    f(p);
                }
            }
            i--;
            p += 0x180;
        } while (i != 0);
    }
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; early returns for the flag (recipes 2.72). Names, types
   and offsets are Unconfirmed readings. */
s32 func_001BAEE0(void *arg0) {
    f32 sp[4];
    char *p;

    p = *(char **)arg0;
    func_001CA018(sp, p + 0x90, D_001FF340);
    if (*(f32 *)(p + 0x110) < sp[0] * sp[0] + sp[2] * sp[2]) {
        *(u16 *)(p + 2) |= 0x40;
        return 1;
    }
    *(u16 *)(p + 2) &= 0xFFBF;
    return 0;
}

extern s32 D_0034C860[];
/* ER-312: an ER-301 part 2 near miss finished; the second clear loop sets the pointer local inside the loop: loop.c
   hoists it as a fresh lui / addiu pair and keeps the 0x30 with the index (the game's base then + 0x3C; recipes
   2.72's pointer local). Names, types and offsets are Unconfirmed readings. */
void func_001BAF58(void) {
    s32 i;
    char *g;

    *(s16 *)((char *)D_001FF890 + 0) = 1;
    *(s32 *)((char *)D_001FF890 + 0xC) = 0;
    *(s16 *)((char *)D_001FF890 + 4) = 0x40;
    *(s32 *)((char *)D_001FF890 + 0x18) = D_0034C860[0];
    *(s16 *)((char *)D_001FF890 + 6) = 0x40;
    *(s8 *)((char *)D_001FF890 + 0x1C) = 0x1B;
    *(s8 *)((char *)D_001FF890 + 0x1D) = 0x20;
    *(s8 *)((char *)D_001FF890 + 0x74) = 8;
    *(s16 *)((char *)D_001FF890 + 8) = 0;
    *(s16 *)((char *)D_001FF890 + 0xA) = 0;
    *(s8 *)((char *)D_001FF890 + 0x1E) = 0;
    *(s8 *)((char *)D_001FF890 + 0x75) = 0;
    *(s8 *)((char *)D_001FF890 + 0x71) = 1;
    *(s8 *)((char *)D_001FF890 + 0x70) = 1;
    *(s8 *)((char *)D_001FF890 + 0x73) = 0;
    *(s8 *)((char *)D_001FF890 + 0x72) = 0;
    for (i = 15; i >= 0; i--) {
        *(s16 *)((char *)D_001FF890 + 0x40 + i * 2) = 0;
    }
    for (i = 6; i >= 0; i--) {
        g = (char *)D_001FF890;
        *(s16 *)(g + 0x30 + i * 2) = 0;
    }
    func_001BB030();
    func_001772D0();
}

typedef struct { char pad0[0x20]; u16 a[8]; u16 b[8]; char pad1[0x60 - 0x40]; s32 bits[4]; char pad2[0x90 - 0x70]; u16 c[8]; char pad3[0x262 - 0xA0]; u8 items[10]; } T1BB030;
typedef struct { char pad0[0x172]; u8 x172; } T1BB030b;
#define G1BB030 ((T1BB030 *)D_001FF890)

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a named record type over D_001FF890
   (T1BB030, Unofficial); the 0x172 byte tested twice as the game does. Names, types and offsets are Unconfirmed
   readings. */
void func_001BB030(void) {
    u16 sp[16];
    s32 i;
    s32 j;
    u8 t;

    for (i = 0; i < 8; i++) {
        G1BB030->a[i] = G1BB030->b[i];
    }
    for (i = 0; i < 10; i++) {
        t = G1BB030->items[i];
        if (t != 0) {
            func_001BB1D8(t, sp);
            for (j = 0; j < 7; j++) {
                G1BB030->a[j] += sp[j];
            }
        }
    }
    if (((T1BB030b *)D_001FF390)->x172 != 0) {
        t = ((T1BB030b *)D_001FF390)->x172;
        if (t != 0) {
            func_001BB250(t, sp);
            for (j = 0; j < 7; j++) {
                G1BB030->a[j] += sp[j];
            }
        }
        for (i = 0; i < 8; i++) {
            G1BB030->c[i] = G1BB030->a[i];
        }
        for (i = 0; i < 0x80; i++) {
            if (((s8 *)D_0021E7C0)[i] != 0) {
                G1BB030->bits[i / 32] |= 1 << i;
            }
        }
    }
}

typedef struct { char pad[0x10]; s16 v[7]; char pad2[0xE2]; } T1BB1D8;

/* ER-355 helper h1 / ER-360: a counted loop over the 0x100-byte record at D_0035B8DC (array at 0x10), after
   a clear of arg1 the game makes. Names and types are Unconfirmed readings; T1BB1D8 Unofficial. */
void func_001BB1D8(s32 arg0, u16 *arg1) {
    s32 i;

    for (i = 6; i >= 0; i--) {
        arg1[i] = 0;
    }
    for (i = 0; i < 7; i++) {
        arg1[i] = ((T1BB1D8 *)D_0035B8DC)[arg0].v[i] / 2;
    }
}

typedef struct { char pad[0xC]; s16 v[7]; char pad2[0xE6]; } T1BB250;

/* ER-355 helper h1 / ER-360: func_001BB1D8's twin over D_0035B8EC (array at 0xC). Names and types are
   Unconfirmed readings; T1BB250 Unofficial. */
void func_001BB250(s32 arg0, u16 *arg1) {
    s32 i;

    for (i = 6; i >= 0; i--) {
        arg1[i] = 0;
    }
    for (i = 0; i < 7; i++) {
        arg1[i] = ((T1BB250 *)D_0035B8EC)[arg0].v[i] / 2;
    }
}

extern void func_001BBD40(void);
extern int abs(int);
typedef struct { s16 chance; s16 value; } Pair;
typedef struct { s16 v[8]; Pair p[8]; } Tbl;
/* ER-162: by hand (ER-123 draft, ER-133); matches under ruling 3.24 (-fstrict-aliasing for this file); names and types Unconfirmed. */
void func_001BB2C8(void) {
    s32 a[8];
    s32 b[8];
    s32 c[8];
    s32 d[8];
    s32 i;
    s32 sel;
    s32 dist;
    s32 v;
    s32 w;
    s32 k;
    s32 neg;
    u8 m;
    char *p29;
    char *q50;
    char *pAD;
    char *p50;
    char *r50;

    func_001BBD40();
    m = D_001F65EB[0];
    if (m < 2 || m > 21) {
        sel = 5;
    }
    if (m >= 2 && m <= 5) {
        sel = 3;
    }
    if (m >= 6 && m <= 9) {
        sel = 2;
    }
    if (m >= 10 && m <= 13) {
        sel = 4;
    }
    if (m >= 14 && m <= 17) {
        sel = 0;
    }
    if (m >= 18 && m <= 21) {
        sel = 1;
    }
    for (i = 0; i < 8; i++) {
        p29 = D_002029D0;
        q50 = D_00202A50;
        c[i] = (*(s16 **)(p29 + 4))[i];
        if (sel == i) {
            c[i] = c[i] * 106 / 100;
        }
        dist = abs(sel - i);
        if (dist == 3) {
            c[i] = c[i] * 97 / 100;
        }
        d[i] = (*(s16 **)(q50 + 4))[i];
        if (sel == i) {
            d[i] = d[i] * 106 / 100;
        }
        if (dist == 3) {
            d[i] = d[i] * 97 / 100;
        }
    }
    for (i = 0; i < 8; i++) {
        v = (*(s16 **)D_002029D0)[i];
        neg = 0;
        k = 0x1000;
        if (v == 0) {
            a[i] = 0;
            continue;
        }
        if (v < 0) {
            neg = 1;
            v = abs(v);
        }
        w = c[i];
        if (w < 0) {
            k = w * 8 + 0x1000;
            w = abs(w);
        }
        w = w * k * 9 / 500 + k;
        a[i] = v * w;
        if (neg) {
            a[i] = -a[i] / 4;
        }
    }
    for (i = 0; i < 8; i++) {
        f32 f;
        w = d[i];
        neg = 0;
        if (w < 0) {
            neg = 1;
            w = abs(w);
        }
        f = w << 12;
        w = (s32)sqrtf(f * sqrtf(f)) << 3;
        if (neg) {
            w = -w;
        }
        b[i] = w;
    }
    w = 0;
    for (i = 0; i < 7; i++) {
        v = a[i] - b[i];
        if (v < 0) {
            v /= 2;
        }
        if (v > 0 && a[i] != 0) {
            w += v;
        }
    }
    w /= 4096;
    p50 = D_00202A50;
    *(s16 *)D_00202AD0 = (w < 0) ? 0 : w;
    if ((*(s16 **)(p50 + 0xC))[7] == 0) {
        for (i = 0; i < 8; i++) {
            r50 = D_00202A50;
            pAD = (char *)D_00202AD0;
            if (!((*(u16 *)(r50 + 8) >> i) & 1)) {
                v = (*(Tbl **)D_002029D0)->p[i].chance;
                if (v != 0 && func_001E9C70() % 256 <= v - 1) {
                    *(u16 *)(pAD + 2) |= 1 << i;
                    (*(u16 **)(r50 + 0xC))[i] = (*(Tbl **)D_002029D0)->p[i].value;
                }
            }
        }
    }
}

extern void func_001BBD78(s32);
/* ER-123: the table behind *(D_002029D0 + 0): eight s16 values, then eight (chance, value) pairs; Unofficial names, Unconfirmed reading. */
typedef struct { s16 chance; s16 value; } ChancePair;
typedef struct { s16 v[8]; ChancePair p[8]; } ChanceTbl;
/* ER-123: by hand from the asm (recipes 2.28). Names, types and offsets are Unconfirmed readings. The base pointers are
   assigned inside each loop body (gcc hoists them); that is the only shape found that gives the game's %hi registers. */
void func_001BB750(void) {
    s32 a[8];
    s32 b[8];
    s32 c[8];
    s32 d[8];
    s32 i;
    s32 sel;
    s32 dist;
    s32 v;
    s32 w;
    s32 k;
    s32 neg;
    u8 m;
    s32 *pF;
    s32 *pG;
    char *p29;
    char *q50;
    char *pAD;
    char *r50;

    func_001BBD40();
    pF = (s32 *)D_001FF390;
    if (pF[0x65] > 0) {
        return;
    }
    m = D_001F65EB[0];
    if (m < 2 || m > 21) {
        sel = 5;
    }
    if (m >= 2 && m <= 5) {
        sel = 3;
    }
    if (m >= 6 && m <= 9) {
        sel = 2;
    }
    if (m >= 10 && m <= 13) {
        sel = 4;
    }
    if (m >= 14 && m <= 17) {
        sel = 0;
    }
    if (m >= 18 && m <= 21) {
        sel = 1;
    }
    for (i = 0; i < 8; i++) {
        p29 = D_002029D0;
        q50 = D_00202A50;
        c[i] = (*(s16 **)(p29 + 4))[i];
        if (sel == i) {
            c[i] = c[i] * 106 / 100;
        }
        dist = abs(sel - i);
        if (dist == 3) {
            c[i] = c[i] * 97 / 100;
        }
        d[i] = (*(s16 **)(q50 + 4))[i];
        if (sel == i) {
            d[i] = d[i] * 106 / 100;
        }
        if (dist == 3) {
            d[i] = d[i] * 97 / 100;
        }
    }
    for (i = 0; i < 8; i++) {
        if (D_001FF530[0] > 0 && i == 6) {
            a[6] = 0;
            continue;
        }
        v = (*(s16 **)D_002029D0)[i];
        neg = 0;
        k = 0x1000;
        if (v == 0) {
            a[i] = 0;
            continue;
        }
        if (v < 0) {
            neg = 1;
            v = abs(v);
        }
        w = c[i];
        if (w < 0) {
            k = w * 8 + 0x1000;
            w = abs(w);
        }
        w = w * k * 9 / 500 + k;
        a[i] = v * w;
        if (neg) {
            a[i] = -a[i] / 4;
        }
    }
    for (i = 0; i < 8; i++) {
        f32 f;
        w = d[i];
        neg = 0;
        if (w < 0) {
            neg = 1;
            w = abs(w);
        }
        f = w << 12;
        w = (s32)sqrtf(f * sqrtf(f)) << 4;
        if (neg) {
            w = -w;
        }
        b[i] = w;
    }
    w = 0;
    for (i = 0; i < 7; i++) {
        v = a[i] - b[i];
        if (v < 0) {
            v /= 2;
        }
        if (v > 0 && a[i] != 0) {
            w += v;
        }
    }
    w /= 4096;
    pG = (s32 *)D_001FF390;
    *(s16 *)D_00202AD0 = (w > 0) ? w : 1;
    if (pG[0x67] > 0) {
        return;
    }
    if (pG[0x65] > 0) {
        return;
    }
    for (i = 0; i < 8; i++) {
        r50 = D_00202A50;
        pAD = (char *)D_00202AD0;
        v = (*(ChanceTbl **)D_002029D0)->p[i].chance;
        if (v != 0 && func_001E9C70() % 256 <= v - 1) {
            *(u16 *)(pAD + 2) |= 1 << i;
            (*(u16 **)(r50 + 0xC))[i] = (*(ChanceTbl **)D_002029D0)->p[i].value;
            func_001BBD78(i);
        }
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001BBC00(s16 *arg0, s16 *arg1) {
    s32 buf[16];
    s32 i;
    s32 a;
    s32 b;
    s32 k;
    s32 neg;

    func_001BBD40();
    for (i = 0; i < 8; i++) {
        a = arg1[i];
        neg = 0;
        k = 0x1000;
        if (a == 0) {
            buf[i] = 0;
        } else {
            b = arg0[i];
            if (a < 0) {
                neg = 1;
                a = abs(a);
            }
            if (b < 0) {
                k = b * 8 + 0x1000;
                b = abs(b);
            }
            b = b * k * 9 / 500 + k;
            buf[i] = a * b;
            if (neg) {
                buf[i] = -buf[i] / 4;
            }
        }
    }
    b = 0;
    for (i = 0; i < 7; i++) {
        a = buf[i];
        if (a < 0) {
            a /= 2;
        }
        if (a > 0 && buf[i] != 0) {
            b += a;
        }
    }
    b /= 4096;
    if (b < 0) {
        b = 0;
    }
    return b;
}

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001BBD40(void) {
    u32 i;

    for (i = 0; i < 12; i++) {
        D_00202AD0[i] = 0;
    }
}

typedef struct { char pad0[0x294]; s8 x294[4]; } T1BBD78;
#define G1BBD78 ((T1BBD78 *)D_001FF890)

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001BBD78(s32 arg0) {
    s8 sp[8];
    s32 i;
    s32 n;

    func_001E9B0C(sp, 0, 8);
    if (G1BBD78->x294[0] == 0) {
        G1BBD78->x294[0] = arg0 + 1;
        return;
    }
    n = 0;
    for (i = 0; i < 4; i++) {
        if (G1BBD78->x294[i] != arg0 + 1) {
            n++;
        }
    }
    if (n == 4) {
        for (i = 2; i >= 0; i--) {
            G1BBD78->x294[i + 1] = G1BBD78->x294[i];
        }
        G1BBD78->x294[0] = arg0 + 1;
        return;
    }
    for (i = 0; i < 4; i++) {
        sp[i] = G1BBD78->x294[i];
    }
    G1BBD78->x294[0] = arg0 + 1;
    n = 1;
    for (i = 0; i < 4; i++) {
        if (sp[i] != arg0 + 1) {
            G1BBD78->x294[n] = sp[i];
            n++;
        }
    }
}

extern void func_001BBF40(s32, s32);

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BBEB8(void *arg0) {
    s16 temp_5;
    s32 temp_3;
    s32 var_4;

    func_001BCD30((s32) *(s16 *)((char *)arg0 + 0x1EC));
    temp_5 = *(s16 *)((char *)arg0 + 0x1A0);
    temp_3 = (temp_5 - *(s16 *)D_001FF890) * 4;
    var_4 = (s32) (((temp_5 * 4) + ((temp_3 <= -1) ? 0 : temp_3)) * (*(s16 *)D_001FF890 + 1)) / (s16) *(s16 *)D_001FF890;
    if ((temp_5 == 0x2710) && (*(s16 *)D_001FF890 != 0x63)) {
        var_4 = *(s32 *)((char *)D_001FF890 + 0x18);
    }
    func_001BBF40(var_4, 1);
}


#define G1BBF40 ((T1BBF40 *)D_001FF890)
typedef struct { s16 x0; s16 x2; s16 x4; s16 x6; s16 x8; s16 xA; s32 xC; s32 x10; s32 x14; s32 x18; char pad1C[0x30 - 0x1C]; s16 x30[7]; char pad3E[0x288 - 0x3E]; s32 x288; } T1BBF40;

/* ER-350: by hand from the asm (recipes 2.105). Placed by ER-403: its string starts the file's .rodata, on a 16-byte
   boundary. Names, types and offsets are Unconfirmed readings. */
void func_001BBF40(s32 arg0, s32 arg1) {
    s32 found;
    s32 i;
    s32 a;
    s32 b;
    s16 n;

    if (G1BBF40->x288 & 0x400) {
        G1BBF40->xC += arg0 * 12 / 10;
    } else {
        G1BBF40->xC += arg0;
    }
    found = 0;
    while (arg0 >= G1BBF40->x18) {
        arg0 -= G1BBF40->x18;
        G1BBF40->x18 = D_0034C860[G1BBF40->x0];
        if (G1BBF40->x0 < 0x63) {
            n = ++G1BBF40->x0;
            if (n == 2) {
                G1BBF40->x6 += 4;
                G1BBF40->xA += 0x24;
                for (i = 0; i < 7; i++) {
                    G1BBF40->x30[i] += 2;
                }
            } else if (n >= 0x5B) {
                for (i = 0; i < 7; i++) {
                    G1BBF40->x30[i] += 2;
                }
                if (++G1BBF40->x6 >= 0x3E7) {
                    G1BBF40->x6 = 0x3E7;
                }
            } else {
                a = n % 5 + n / 2;
                if (n >= 0x29) {
                    a = a * (0x63 - n) / 112;
                }
                b = n % 6 + n * 2 / 3;
                if (n >= 0x29) {
                    b = b * (0x63 - n) / 180;
                }
                if ((G1BBF40->x6 += a) >= 0x3E7) {
                    G1BBF40->x6 = 0x3E7;
                }
                if ((G1BBF40->xA += b) >= 0x3E7) {
                    G1BBF40->xA = 0x3E7;
                }
                if (G1BBF40->x0 % 2 == 0) {
                    G1BBF40->x30[0] += 1;
                }
                if (G1BBF40->x0 % 2 == 1) {
                    G1BBF40->x30[1] += 1;
                }
                if (G1BBF40->x0 % 2 == 0) {
                    G1BBF40->x30[2] += 1;
                }
                if (G1BBF40->x0 % 2 == 1) {
                    G1BBF40->x30[3] += 1;
                }
                if (G1BBF40->x0 % 2 == 0) {
                    G1BBF40->x30[4] += 1;
                }
                if (G1BBF40->x0 % 2 == 1) {
                    G1BBF40->x30[5] += 1;
                }
                if (G1BBF40->x0 % 2 == 0) {
                    G1BBF40->x30[6] += 1;
                }
            }
            func_001BB030();
            if (arg1 != 0 && found == 0) {
                func_0017B708((s32)"Level up!", 0x883);
                found = 1;
            }
        }
    }
    G1BBF40->x18 -= arg0;
}

extern s32 func_001BCBF0(s32, s32);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001BC318(char **arg0) {
    s32 cnt[2][6];
    s32 num[6];
    s32 sum0 = 0;
    s32 k = 0;
    s32 total = 0;
    s32 sum1 = 0;
    s32 a; /* ruling 3.30: a and b unset when no range holds the number drawn. PORT NOTE: give them a value */
    s32 b;
    s32 i;
    s32 r;
    s32 lo;
    s32 hi;
    s32 f;

    for (i = 0; i < 2; i++) {
        for (r = 0; r < 6; r++) {
            cnt[i][r] = 0;
        }
    }
    for (r = 0; r < 6; r++) {
        num[r] = 0;
    }
    for (i = 0; i < 3; i++) {
        r = *(u8 *)(arg0[i] + 0x34);
        if (r != 0) {
            s8 *p = (s8 *)((r << 7) + D_0035B8E8);
            lo = p[0];
            cnt[0][lo] += p[1];
            total += p[1];
            sum0 += p[1];
            num[lo]++;
        }
    }
    for (i = 0; i < 3; i++) {
        r = *(u8 *)(arg0[i + 3] + 0x34);
        if (r != 0) {
            s8 *p = (s8 *)((r << 7) + D_0035B8E8);
            lo = p[0];
            cnt[1][lo] += p[1];
            total += p[1];
            sum1 += p[1];
            num[lo]++;
        }
    }
    if (total == 24) {
        if (num[0] == 6) {
            return 9;
        }
        if (num[1] == 6) {
            return 0x45;
        }
        if (num[2] == 6) {
            return 0x31;
        }
        if (num[3] == 6) {
            return 0x1D;
        }
    }
    if (total == 30) {
        if (cnt[0][0] + cnt[1][0] == total) {
            return 0xA;
        }
        if (cnt[0][1] + cnt[1][1] == total) {
            return 0x46;
        }
        if (cnt[0][2] + cnt[1][2] == total) {
            return 0x32;
        }
        if (cnt[0][3] + cnt[1][3] == total) {
            return 0x1E;
        }
        if (cnt[0][4] + cnt[1][4] == total) {
            return 0x56;
        }
        if (cnt[0][5] + cnt[1][5] == total) {
            return 0x60;
        }
    }
    r = func_001E9C70() % (sum0 << 7);
    lo = 0;
    hi = 0;
    for (i = 0; i < 6; i++) {
        hi += cnt[0][i] << 7;
        if (r >= lo && r < hi) {
            a = i;
            break;
        }
        lo += cnt[0][i] << 7;
    }
    if (a == 1) {
        a = 3;
    } else if (a == 3) {
        a = 1;
    }
    r = func_001E9C70() % (sum1 << 7);
    lo = 0;
    hi = 0;
    for (i = 0; i < 6; i++) {
        hi += cnt[1][i] << 7;
        if (r >= lo && r < hi) {
            b = i;
            break;
        }
        lo += cnt[1][i] << 7;
    }
    f = (b != 0 && b != 2 && b != 4);
    if (a < 4) {
        if (total >= 0 && total < 8) {
            k = func_001BCBF0(3, total - 5) + 1;
        }
        if (total >= 8 && total < 14) {
            k = func_001BCBF0(3, total - 11) + 2;
        }
        if (total >= 14 && total < 20) {
            k = func_001BCBF0(3, total - 17) + 3;
        }
        if (total >= 20) {
            k = 4;
        }
        if (f) {
            k += 4;
        }
        k += a * 20;
    } else if (a < 6) {
        if (!f) {
            if (total >= 0 && total < 14) {
                k = func_001BCBF0(3, total - 11) + 1;
            }
            if (total >= 14 && total < 20) {
                k = func_001BCBF0(3, total - 17) + 2;
            }
            if (total >= 20) {
                k = 3;
            }
        } else {
            if (total >= 0 && total < 20) {
                k = func_001BCBF0(3, total - 17) + 4;
            }
            if (total >= 20) {
                k = 5;
            }
        }
        k += a * 10 + 0x28;
    }
    if (k > 100) {
        k = 0x7F;
    }
    return k;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001BC810(char **arg0) {
    s32 cnt[6];
    s32 a = 0;
    s32 b = 0;
    s32 total = 0;
    s32 k = 0;
    s32 i;
    s32 r;
    s32 lo;
    s32 hi;
    s8 *p;

    for (r = 0; r < 6; r++) {
        cnt[r] = 0;
    }
    for (i = 0; i < 6; i++) {
        r = *(u8 *)(arg0[i] + 0x34);
        if (r != 0) {
            p = (s8 *)((r << 7) + D_0035B8E8);
            lo = p[0];
            cnt[lo] += p[1];
            total += p[1];
        }
    }
    r = func_001E9C70() % (total << 7);
    lo = 0;
    hi = 0;
    for (i = 0; i < 6; i++) {
        hi += cnt[i] << 7;
        if (r >= lo && r < hi) {
            a = i;
            break;
        }
        lo += cnt[i] << 7;
    }
    r = func_001E9C70() % (total << 7);
    lo = 0;
    hi = 0;
    for (i = 0; i < 6; i++) {
        hi += cnt[i] << 7;
        if (r >= lo && r < hi) {
            b = i;
            break;
        }
        lo += cnt[i] << 7;
    }
    if (a == 1) {
        a = 3;
    } else if (a == 3) {
        a = 1;
    }
    if (b == 1) {
        b = 3;
    } else if (b == 3) {
        b = 1;
    }
    if (a == b) {
        if (b < 4) {
            if (total >= 0 && total < 9) {
                r = func_001BCBF0(3, total - 6);
                k = r + 0xB;
            }
            if (total >= 9 && total < 15) {
                r = func_001BCBF0(3, total - 12);
                k = r + 0xC;
            }
            if (total >= 15) {
                k = 0xD;
            }
            k += b * 20;
        } else {
            if (total >= 0 && total < 9) {
                r = func_001BCBF0(3, total - 6);
                k = r + 7;
            }
            if (total >= 9 && total < 15) {
                r = func_001BCBF0(3, total - 12);
                k = r + 8;
            }
            if (total >= 15) {
                k = 9;
            }
            k += b * 10 + 0x28;
        }
    } else if (a >= 4 || b >= 4) {
        if (a < 4 || b < 4) {
            if (a < 4) {
                k = a * 20;
            } else {
                k = b * 20;
            }
            k += 0x10;
        } else {
            if (total >= 0 && total < 9) {
                r = func_001BCBF0(3, total - 6);
                k = r + 7;
            }
            if (total >= 9 && total < 15) {
                r = func_001BCBF0(3, total - 12);
                k = r + 8;
            }
            if (total >= 15) {
                k = 9;
            }
            k += a * 10 + 0x28;
        }
    } else {
        switch ((a << 4) | b) {
        case 1: k = 0x11; break;
        case 2: k = 0xE; break;
        case 3: k = 0xF; break;
        case 0x10: k = 0x25; break;
        case 0x13: k = 0x23; break;
        case 0x12: k = 0x22; break;
        case 0x20: k = 0x36; break;
        case 0x23: k = 0x39; break;
        case 0x21: k = 0x37; break;
        case 0x30: k = 0x4A; break;
        case 0x32: k = 0x4D; break;
        case 0x31: k = 0x4B; break;
        default: k = 0x7F; break;
        }
    }
    if (k > 100) {
        k = 0x7F;
    }
    return k;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001BCBF0(s32 arg0, s32 arg1) {
    u32 i;
    s32 r;

    for (i = 0; i < (D_0035B810 & 0x7F); i++) {
        func_001E9C70();
    }
    r = 0;
    if (arg0 == 3) {
        if (arg1 == 0) {
            r = func_001E9C70() % 12 == 8;
        }
        if (arg1 == 1) {
            r = func_001E9C70() % 6 == 4;
        }
        if (arg1 == 2) {
            r = func_001E9C70() % 4 == 2;
        }
    }
    return r;
}

/* ER-186: D_001FF890 read as s16 fields through one pointer (the game's lui + addiu base); a value clamped to
   its maximum. Field meanings Unconfirmed; p is Unofficial. */
void func_001BCCF8(s32 arg0) {
    s16 *p = (s16 *)D_001FF890;
    p[2] += arg0;
    if (p[3] < p[2]) {
        p[2] = p[3];
    }
}

/* ER-186: D_001FF890 read as s16 fields through one pointer (the game's lui + addiu base); a value clamped to
   its maximum. Field meanings Unconfirmed; p is Unofficial. */
void func_001BCD30(s32 arg0) {
    s16 *p = (s16 *)D_001FF890;
    p[4] += arg0;
    if (p[5] < p[4]) {
        p[4] = p[5];
    }
}

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001BCD68(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i = arg1 - 1;

    if (arg1 != 0) {
        do {
            *arg0 = arg2;
            i--;
            arg0++;
        } while (i != -1);
    }
}

extern char D_01B1F2B0[];
extern s32 D_0035C54C;
extern s32 D_0035C550;
extern void func_001BE770(void);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; pointer locals into D_01B1F2B0; D_0035C550
   read each pass. Names, types and offsets are Unconfirmed readings. */
void func_001BCDA0(s32 arg0) {
    char *p;
    char *q;
    char *e;

    p = D_01B1F2B0;
    e = p + 0x12720;
    D_0035C550 = arg0;
    q = p + 0xC;
    D_0035C54C = 0;
    do {
        *(s32 *)(p + 4) = D_0035C550;
        func_001BCD68((s32 *)q, 0x29, 0);
        q += 0xC4C;
        *(s16 *)p = 0;
        p += 0xC4C;
    } while ((s32)p < (s32)e);
    func_001BE770();
}

extern s8 D_001FF990[];
extern void *func_001BCFB0(u32 *);
typedef struct { u16 x0; u32 *x4; void *x8; s32 xC[16][0x29]; char padA4C[0xC4C - 0xA4C]; } T1BCE20;

/* ER-390: by hand from the asm (ER-350); x8 read as a pointer (recipes 2.107). Names, types and offsets are Unconfirmed
   readings. */
s32 func_001BCE20(s32 arg0, s32 arg1) {
    T1BCE20 *p;
    u32 i;
    u32 j;
    u32 w;
    u32 lo;
    u32 hi;
    char buf[0x50]; /* ruling 3.13: frame-sizing local */

    p = NULL;
    for (i = 0; i < 24; i++) {
        if (((T1BCE20 *)D_01B1F2B0)[i].x0 == 0) {
            p = &((T1BCE20 *)D_01B1F2B0)[i];
            break;
        }
    }
    if (p == NULL) {
        D_001FF990[0] = 1;
        return 0;
    }
    p->x0 = arg0;
    p->x4 = (u32 *)D_0035C550;
    p->x8 = (void *)arg1;
    while (1) {
        w = p->x4[0];
        lo = w & 0xFFFF;
        hi = w >> 16;
        if (hi == 0x190 && lo == arg0) {
            break;
        }
        p->x4 = func_001BCFB0(p->x4);
    }
    for (j = 0; j < 16; j++) {
        p->xC[j][0] = 0;
    }
    return i;
}

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
s32 func_001BCF48(s32 arg0) {
    return *(u16 *)(D_01B1F2B0 + arg0 * 0xC4C) != 0;
}

extern s8 D_001FF991[];
/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a do-while search over 0xA4-byte records
   with an early return; the byte flag declared as an array (recipe 2.6). Names, types and offsets are Unconfirmed
   readings. */
s32 func_001BCF68(s32 arg0) {
    s32 *p;
    s32 i;
    s32 r;

    p = (s32 *)(arg0 + 0xC);
    i = 0;
    do {
        if (*p == 0) {
            return i;
        }
        i++;
        p += 41;
    } while (i < 0x10);
    r = 0x10;
    if (i == 0x10) {
        D_001FF991[0] = 1;
        r = 0;
    }
    return r;
}

/* ER-322: helper A: each case adds its own whole offset to the pointer and breaks (jump2 merges the adds), lo = v &
   0xFFFF. Names, types and offsets are Unconfirmed readings. */
void* func_001BCFB0(u32 *arg0) {
    s32 lo;
    u32 v;

    v = *arg0;
    lo = v & 0xFFFF;
    arg0++;
    switch (v >> 16) {
    case 0x190:
    case 0x191:
    case 0x194:
    case 0x195:
    case 0x197:
        break;
    case 0x192:
        arg0 = (u32 *)((char *)arg0 + (((lo >> 8) * 0x14) + 4));
        break;
    case 0x196:
        arg0 = (u32 *)((char *)arg0 + lo * 4);
        break;
    case 0x19D:
        arg0 = (u32 *)((char *)arg0 + ((lo * 4) + 4));
        break;
    default:
        arg0 = (u32 *)((char *)arg0 + lo * 8);
        break;
    }
    return arg0;
}

extern char *D_0035C380;
extern s32 func_001BD158(s32);
extern s32 func_001BD370(void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a do-while plus a wait loop; an unused
   local that only sizes the 0x80 frame (ruling 3.13). Names, types and offsets are Unconfirmed readings. */
s32 func_001BD028(void) {
    s32 i;
    char *base;
    char *p;
    s32 pad[12]; /* ruling 3.13: frame-sizing local */

    i = 0;
    D_0035C54C = 0;
    base = D_01B1F2B0;
    do {
        p = base + i * 0xC4C;
        if (*(u16 *)p != 0) {
            D_0035C380 = p;
            while (func_001BD158((s32)p) == 0 && func_001BD370(p) != 0) {
            }
        }
        i++;
    } while (i < 0x18);
    return D_0035C54C;
}

extern s32 func_001BD258(char *);
extern s32 func_001BD370(void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a for loop over 0x18 entries with a nested
   wait loop; an unused local that only sizes the frame (ruling 3.13). Names, types and offsets are Unconfirmed
   readings. */
s32 func_001BD0C0(void) {
    s32 i;
    char *p;
    s32 buf[12]; /* ruling 3.13: frame-sizing local */

    D_0035C54C = 0;
    for (i = 0; i < 0x18; i++) {
        p = D_01B1F2B0 + i * 0xC4C;
        if (*(u16 *)p != 0) {
            D_0035C380 = p;
            while (func_001BD258(p) == 0) {
                if (func_001BD370(p) == 0) {
                    break;
                }
            }
        }
    }
    return D_0035C54C;
}

extern void (*D_0034CE30[])(char *);
extern void (*D_0034CCA0[])(char *);
extern void (*D_0034CA10[])(char *);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001BD158(s32 arg0) {
    s32 i;
    s32 n;
    s32 op;
    char *p;

    p = (char *)(arg0 + 0xC);
    n = 0;
    for (i = 0; i < 16; p += 0xA4, i++) {
        op = *(s32 *)(arg0 + 0xC + i * 0xA4);
        if (op != 0) {
            if (op & 0x8000) {
                n++;
            } else {
                if (op >= 0xC8) {
                    D_0034CE30[op - 0xC8](p);
                } else if (op >= 0x64) {
                    D_0034CCA0[op - 0x64](p);
                } else {
                    D_0034CA10[op](p);
                }
                n++;
            }
        }
    }
    return n;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001BD258(char *arg0) {
    s32 i;
    s32 op;
    char *p;

    p = arg0 + 0xC;
    D_0035C54C = 0;
    for (i = 0; i < 16; p += 0xA4, i++) {
        op = *(s32 *)(arg0 + 0xC + i * 0xA4);
        if (op != 0) {
            if (op & 0x8000) {
                if ((op & 0x7FFFF) >= 0xC8) {
                    D_0034CE30[op - 0xC8](p);
                } else if ((op & 0x7FFFF) >= 0x64) {
                    D_0034CCA0[op - 0x64](p);
                } else {
                    D_0034CA10[op](p);
                }
            }
            D_0035C54C++;
        }
    }
    return D_0035C54C;
}

extern s32 func_001BD4C0(void *, u32 *);
extern u32 *func_001BD790(void *, u32 *);
extern u32 *func_001BDEE8(void *, u32 *);
extern u32 *func_001BDFA0(u32 *, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a do-while around the switch with the low
   half taken first. Names, types and offsets are Unconfirmed readings. */
s32 func_001BD370(void *arg0) {
    s32 n;
    s32 lo;
    s32 r;
    s32 b;
    s32 c;
    u32 *p;
    u32 w;

    r = 0;
    b = 0;
    c = 1;
    p = *(u32 **)((char *)arg0 + 4);
    do {
        w = *p;
        lo = w & 0xFFFF;
        switch (w >> 16) {
        case 0x191:
            c = 0;
            *(s16 *)arg0 = 0;
            break;
        case 0x194:
            b = 1;
            p++;
            break;
        case 0x190:
            p++;
            break;
        case 0x195:
            c = 0;
            b = 0;
            p++;
            break;
        case 0x192:
            n = func_001BD4C0(arg0, p);
            p = *(u32 **)((char *)arg0 + 4);
            if (n != 0) {
                p = &p[n];
            }
            break;
        case 0x197:
            p++;
            p += (s32)(lo << 16) >> 16;
            break;
        case 0x196:
            p = func_001BD790(arg0, p);
            break;
        case 0x19D:
            c = b;
            r = 1;
            p = func_001BDFA0(p, lo);
            *(s32 *)((char *)arg0 + func_001BCF68((s32)arg0) * 0xA4 + 0xC) = 4;
            break;
        default:
            c = b;
            p = func_001BDEE8(arg0, p);
            r = 1;
            break;
        }
    } while (c != 0);
    *(u32 **)((char *)arg0 + 4) = p;
    return r;
}

extern void func_001BDAC0(void *, u32 *, s32 *);

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eA); two C switches whose jump tables take the
   place of jtbl_00356330 / jtbl_00356350; the float operands loaded before the float switch; r = r || res[i] and r
   = r && res[i] loops. Names, types and offsets are Unconfirmed readings. */
s32 func_001BD4C0(void *arg0, u32 *arg1) {
    s32 res[32];
    s32 a[4];
    s32 b[4];
    s32 i;
    s32 n;
    s32 mode;
    s32 ret;
    u32 op;
    s32 r;
    f32 fa;
    f32 fb;

    i = 0;
    n = ((u8 *)arg1)[1];
    mode = ((u8 *)arg1)[0];
    arg1++;
    ret = *arg1++;
    for (; i < n; i++) {
        func_001BDAC0(arg0, arg1, a);
        arg1 += 2;
        op = *arg1++;
        func_001BDAC0(arg0, arg1, b);
        arg1 += 2;
        if (a[0] == 6 || b[0] == 6) {
            fa = *(f32 *)&a[1];
            fb = *(f32 *)&b[1];
            switch (op) {
            case 0:
                res[i] = fa == fb;
                break;
            case 1:
                res[i] = fa != fb;
                break;
            case 2:
                res[i] = fa > fb;
                break;
            case 3:
                res[i] = fa < fb;
                break;
            case 4:
                res[i] = fa >= fb;
                break;
            case 5:
                res[i] = fa <= fb;
                break;
            }
        } else {
            switch (op) {
            case 0:
                res[i] = a[1] == b[1];
                break;
            case 1:
                res[i] = a[1] != b[1];
                break;
            case 2:
                res[i] = a[1] > b[1];
                break;
            case 3:
                res[i] = a[1] < b[1];
                break;
            case 4:
                res[i] = a[1] >= b[1];
                break;
            case 5:
                res[i] = a[1] <= b[1];
                break;
            }
        }
    }
    r = res[0];
    if (n != 1) {
        if (mode == 0) {
            for (i = 1; i < n; i++) {
                r = r || res[i];
            }
        } else {
            for (i = 1; i < n; i++) {
                r = r && res[i];
            }
        }
    }
    *(u32 **)((char *)arg0 + 4) = arg1;
    return (r == 0) ? ret : 0;
}

extern void func_001BDD08(void *arg0, u32 arg1, s32 arg2);
extern void func_001BDD80(void *arg0, u32 arg1, s32 arg2);
extern void func_001BDE70(void *arg0, s32 arg1, u32 arg2, s32 arg3);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
u32* func_001BD790(void *arg0, u32 *arg1) {
    u32 c[2];
    s32 a[2];
    s32 b[2];
    s32 run;
    s32 st;
    s32 isf;
    s32 op;
    s32 n; /* ruling 3.30: n and f are set by the first operand (op 0xFF); PORT NOTE: give both a value */
    f32 f;
    u32 k;
    s32 m;

    arg1++;
    op = 0xFF;
    run = 1;
    st = 0;
    c[0] = arg1[0];
    c[1] = arg1[1];
    func_001BDAC0(arg0, arg1, a);
    arg1 += 2;
    isf = a[0] == 6;
    do {
        if (st == 0) {
            func_001BDAC0(arg0, arg1, b);
            arg1 += 2;
            if (isf == 0) {
                switch (op) {
                case 0xFF:
                    n = b[1];
                    break;
                case 0:
                    n += b[1];
                    break;
                case 1:
                    n -= b[1];
                    break;
                case 2:
                    n *= b[1];
                    break;
                case 3:
                    n /= b[1];
                    break;
                case 4:
                    n %= b[1];
                    break;
                case 5:
                    n <<= b[1];
                    break;
                case 6:
                    n >>= b[1];
                    break;
                case 7:
                    n &= b[1];
                    break;
                case 8:
                    n |= b[1];
                    break;
                }
            } else {
                switch (op) {
                case 0xFF:
                    f = *(f32 *)&b[1];
                    break;
                case 0:
                    f += *(f32 *)&b[1];
                    break;
                case 1:
                    f -= *(f32 *)&b[1];
                    break;
                case 2:
                    f *= *(f32 *)&b[1];
                    break;
                case 3:
                    f /= *(f32 *)&b[1];
                    break;
                }
            }
            op = 0xFF;
        } else {
            switch (*arg1 & 0xFF) {
            case 0xFF:
                arg1++;
                run = 0;
                break;
            case 4:
                op = *arg1 >> 8;
                arg1++;
                break;
            }
        }
        st ^= 1;
    } while (run != 0);
    a[1] = isf ? *(s32 *)&f : n;
    k = c[0] >> 8;
    m = c[1];
    switch ((s32)(c[0] & 0xFF)) {
    case 1:
        func_001BDD08(a, k, m);
        break;
    case 2:
        func_001BDE70(a, (s32)arg0, k, m);
        break;
    case 3:
        func_001BDD80(a, k, m);
        break;
    }
    return arg1;
}

extern void func_001BDB88(void *arg0, u32 arg1, s32 arg2);
extern void func_001BDC08(void *arg0, u32 arg1, s32 arg2);
extern void func_001BDC88(void *arg0, s32 arg1, u32 arg2, s32 arg3);
extern s8 D_001FF992[];
/* ER-302: from ER-289's draft; the switch index read as 64-bit (`0xFFL`: the game truncates it with dsll32 / dsra32
   before the table load); c >> 8 and c >> 16 in locals ahead of the switch (the game computes them before the range
   test); case 0 written after case 3 (the game's block order); the 0x0 stores before the 0x4 stores; the 0x50 spare
   frame bytes are ruling 3.13. Names, types and offsets are Unconfirmed readings. */
void func_001BDAC0(void *arg0, u32 *arg1, s32 *arg2) {
    s32 buf[20]; /* unused: only sizes the stack frame (ruling 3.13) */
    u32 c;
    s32 w;
    u32 m;
    u32 h;

    c = arg1[0];
    w = arg1[1];
    h = c >> 16;
    m = c >> 8;
    switch (c & 0xFFL) {
    case 1:
        func_001BDB88(arg2, m, w);
        break;
    case 2:
        func_001BDC88(arg2, (s32)arg0, m, w);
        break;
    case 3:
        func_001BDC08(arg2, m, w);
        break;
    case 0:
        arg2[0] = h;
        arg2[1] = w;
        break;
    case 17:
    case 18:
    case 19:
        arg2[0] = c;
        arg2[1] = w;
        break;
    default:
        D_001FF992[0] = 1;
        break;
    }
}

extern s32 D_0034CBA0[];

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a switch on the access size with the load typed per case
   (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001BDB88(void *arg0, u32 arg1, s32 arg2) {
    char *p;
    u32 k;

    k = (arg1 >> 8) & 0xFFFF;
    p = ((char **)D_0034CBA0)[arg1 & 0xFF] + arg2;
    switch (k) {
    case 0:
        *(s32 *)((char *)arg0 + 4) = *(s8 *)p;
        break;
    case 1:
        *(s32 *)((char *)arg0 + 4) = *(u8 *)p;
        break;
    case 2:
        *(s32 *)((char *)arg0 + 4) = *(s16 *)p;
        break;
    case 3:
        *(s32 *)((char *)arg0 + 4) = *(u16 *)p;
        break;
    case 4:
    case 5:
    case 6:
        *(s32 *)((char *)arg0 + 4) = *(s32 *)p;
        break;
    }
    *(u32 *)arg0 = k;
}

extern char D_01B1EEB0[];
extern s8 D_001FF99A[];

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a switch on the access size with the load typed per case
   (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001BDC08(void *arg0, u32 arg1, s32 arg2) {
    char *p;
    u32 k;

    k = (arg1 >> 8) & 0xFFFF;
    p = D_01B1EEB0 + arg2;
    if (arg2 >= 0x3FD) {
        D_001FF99A[0] = 1;
    }
    switch (k) {
    case 0:
        *(s32 *)((char *)arg0 + 4) = *(s8 *)p;
        break;
    case 1:
        *(s32 *)((char *)arg0 + 4) = *(u8 *)p;
        break;
    case 2:
        *(s32 *)((char *)arg0 + 4) = *(s16 *)p;
        break;
    case 3:
        *(s32 *)((char *)arg0 + 4) = *(u16 *)p;
        break;
    case 4:
    case 5:
    case 6:
        *(s32 *)((char *)arg0 + 4) = *(s32 *)p;
        break;
    }
    *(u32 *)arg0 = k;
}

extern s8 D_001FF99B[];

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a switch on the access size with the load typed per case
   (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001BDC88(void *arg0, s32 arg1, u32 arg2, s32 arg3) {
    char *p;
    u32 k;

    k = (arg2 >> 8) & 0xFFFF;
    p = (char *)arg1 + (arg3 + 0xA4C);
    if (arg3 >= 0x1FD) {
        D_001FF99B[0] = 1;
    }
    switch (k) {
    case 0:
        *(s32 *)((char *)arg0 + 4) = *(s8 *)p;
        break;
    case 1:
        *(s32 *)((char *)arg0 + 4) = *(u8 *)p;
        break;
    case 2:
        *(s32 *)((char *)arg0 + 4) = *(s16 *)p;
        break;
    case 3:
        *(s32 *)((char *)arg0 + 4) = *(u16 *)p;
        break;
    case 4:
    case 5:
    case 6:
        *(s32 *)((char *)arg0 + 4) = *(s32 *)p;
        break;
    }
    *(u32 *)arg0 = k;
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a switch on the access size with the store typed per case
   (m2c typed every store as a byte) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001BDD08(void *arg0, u32 arg1, s32 arg2) {
    char *p;

    p = ((char **)D_0034CBA0)[arg1 & 0xFF] + arg2;
    switch ((arg1 >> 8) & 0xFFFF) {
    case 0:
    case 1:
        *(u8 *)p = *(u8 *)((char *)arg0 + 4);
        break;
    case 2:
    case 3:
        *(u16 *)p = *(u16 *)((char *)arg0 + 4);
        break;
    case 4:
    case 5:
    case 6:
        *(s32 *)p = *(s32 *)((char *)arg0 + 4);
        break;
    }
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a switch on the access size with the store typed per case
   (m2c typed every store as a byte) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001BDD80(void *arg0, u32 arg1, s32 arg2) {
    char *p;
    u32 k;

    k = (arg1 >> 8) & 0xFFFF;
    p = D_01B1EEB0 + arg2;
    if (arg2 >= 0x3FD) {
        D_001FF99A[0] = 1;
    }
    switch (k) {
    case 0:
    case 1:
        *(u8 *)p = *(u8 *)((char *)arg0 + 4);
        break;
    case 2:
    case 3:
        *(u16 *)p = *(u16 *)((char *)arg0 + 4);
        break;
    case 4:
    case 5:
    case 6:
        *(s32 *)p = *(s32 *)((char *)arg0 + 4);
        break;
    }
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a switch on the access size with the store typed per case
   (m2c typed every store as a byte) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001BDDF8(void *arg0, u32 arg1, s32 arg2) {
    char *p;
    u32 k;

    p = D_0035C380 + (arg2 + 0xA4C);
    k = (arg1 >> 8) & 0xFFFF;
    if (arg2 >= 0x1FD) {
        D_001FF99B[0] = 1;
    }
    switch (k) {
    case 0:
    case 1:
        *(u8 *)p = *(u8 *)((char *)arg0 + 4);
        break;
    case 2:
    case 3:
        *(u16 *)p = *(u16 *)((char *)arg0 + 4);
        break;
    case 4:
    case 5:
    case 6:
        *(s32 *)p = *(s32 *)((char *)arg0 + 4);
        break;
    }
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a switch on the access size with the store typed per case
   (m2c typed every store as a byte) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001BDE70(void *arg0, s32 arg1, u32 arg2, s32 arg3) {
    char *p;
    u32 k;

    k = (arg2 >> 8) & 0xFFFF;
    p = (char *)arg1 + (arg3 + 0xA4C);
    if (arg3 >= 0x1FD) {
        D_001FF99B[0] = 1;
    }
    switch (k) {
    case 0:
    case 1:
        *(u8 *)p = *(u8 *)((char *)arg0 + 4);
        break;
    case 2:
    case 3:
        *(u16 *)p = *(u16 *)((char *)arg0 + 4);
        break;
    case 4:
    case 5:
    case 6:
        *(s32 *)p = *(s32 *)((char *)arg0 + 4);
        break;
    }
}

/* ER-322: helper D: the record pointer built inside the test (off unchanged), so the 0xA4 product stays in its
   register; definition as the file's extern. Names, types and offsets are Unconfirmed readings. */
u32* func_001BDEE8(void *arg0, u32 *arg1) {
    u32 w;
    s32 n;
    u32 hi;
    s32 idx;
    s32 off;
    char *q;

    w = *arg1++;
    hi = w >> 16;
    n = w & 0xFFFF;
    idx = func_001BCF68((s32)arg0);
    off = idx * 0xA4;
    *(u32 *)((char *)arg0 + off + 0xC) = hi;
    if (n != 0) {
        q = (char *)arg0 + (off + 0x10);
        do {
            func_001BDAC0(arg0, arg1, (s32 *)q);
            arg1 += 2;
            n--;
            q += 8;
        } while (n != 0);
    }
    func_001BCD68((s32 *)(idx * 0xA4 + (char *)arg0 + 0x90), 8, 0);
    return arg1;
}

/* ER-376: from ER-322's draft by hand; the stream read as 32-bit words (halves by shift and mask), so its loads stay
   after the D_0034B6E0 word stores (recipes 2.103). Names, types and offsets are Unconfirmed readings. */
u32* func_001BDFA0(u32 *arg0, s32 arg1) {
    u32 *p = arg0;
    char *gb = (char *)D_0034B6E0;
    s32 *d;
    s32 n;
    s32 i;

    n = *p & 0xFFFF;
    *(s32 *)(gb + 4) = n;
    *(s32 *)gb = (*(s32 *)gb == 3) ? 3 : 1;
    p++;
    *(u16 *)(gb + 8) = *p >> 16;
    *(u16 *)(gb + 0xA) = *p & 0xFFFF;
    p++;
    if (n != 0) {
        d = (s32 *)(gb + 0x40);
        i = n;
        do {
            *d = *p;
            i--;
            p++;
            d++;
        } while (i != 0);
    }
    return p;
}

extern s8 D_001FF993[];

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a switch on the low byte with the high
   part in a local. Names, types and offsets are Unconfirmed readings. */
void func_001BE018(void *arg0, s32 arg1) {
    s32 sp[4];
    s32 w;
    s32 b;
    s32 k;
    s32 h;

    w = *(s32 *)((char *)arg0 + 0);
    b = *(s32 *)((char *)arg0 + 4);
    sp[1] = arg1;
    k = w & 0xFF;
    h = w >> 8;
    switch (k) {
    case 17:
        func_001BDD08(sp, h, b);
        break;
    case 18:
        func_001BDDF8(sp, h, b);
        break;
    case 19:
        func_001BDD80(sp, h, b);
        break;
    default:
        D_001FF993[0] = 1;
        break;
    }
}

extern s8 D_001FF994[];

/* ER-301: from the m2c draft: func_001BE018 with a float, stored as its bits. Ruling 3.67: its callers' extern
   (text_001BE7A0) keeps `double`. PORT NOTE: they pass a double, in $5, and the value is read from $f12 here: the game gets the
   right float because the float-to-double routine leaves $f12 as it was. A PC build passes that float. Names, types and
   offsets are Unconfirmed readings. */
void func_001BE0B0(void *arg0, f32 arg1) {
    s32 sp[4];
    s32 temp_2;
    s32 temp_5;
    s32 temp_6;

    sp[1] = *(s32 *)&arg1;
    temp_2 = *(s32 *)((char *)arg0 + 0);
    temp_6 = *(s32 *)((char *)arg0 + 4);
    temp_5 = temp_2 >> 8;
    switch (temp_2 & 0xFF) {
    case 17:
        func_001BDD08(sp, temp_5, temp_6);
        return;
    case 18:
        func_001BDDF8(sp, temp_5, temp_6);
        return;
    case 19:
        func_001BDD80(sp, temp_5, temp_6);
        return;
    default:
        D_001FF994[0] = 1;
        return;
    }
}

void func_001BE150(void) {
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE158(void *arg0) {
    s32 temp_2;

    temp_2 = *(s32 *)((char *)arg0 + 8) - 1;
    *(s32 *)((char *)arg0 + 8) = temp_2;
    if (temp_2 <= 0) {
        *(s32 *)arg0 = 0;
    }
}

/* no declaration for func_001BCE20 */

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; early returns in place of m2c's goto (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
void func_001BE178(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x84) == 0) {
        *(s32 *)((char *)arg0 + 0x84) = 1;
        *(s32 *)((char *)arg0 + 0x88) = func_001BCE20(*(s32 *)((char *)arg0 + 8), 0);
        if (*(s32 *)((char *)arg0 + 0x10) != 1) {
            return;
        }
    } else if (func_001BCF48(*(s32 *)((char *)arg0 + 0x88)) != 0) {
        return;
    }
    *(s32 *)arg0 = 0;
}

extern void func_0017BC40(void);

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE1E0(s32 *arg0) {
    *(s32 *)D_0034B6E0 = 0;
    *(s32 *)((char *)D_0034B6E0 + 4) = 0;
    func_0017BC40();
    *arg0 = 0;
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001BE218(s32 *arg0) {
    s32 *p = D_0034B6E0;

    if (p[1] == 0) {
        if (p[0] == 0) {
            *arg0 = 0;
        }
        if (p[0] == 3) {
            *arg0 = 0;
        }
    }
}

typedef struct {
    u16 x0;
    char pad2[0xA];
    struct { s32 x0; char pad[0xA0]; } e[16];
    char pad[0xC4C - 0xC - 16 * 0xA4];
} T1BE250;

/* ER-322: helper B: the outer counter's next value in its own local (i = n after n = i + 1), so the inner counter
   takes i's register; T1BE250 is an Unofficial record type. Names, types and offsets are Unconfirmed readings. */
void func_001BE250(s32 *arg0) {
    s32 i;
    s32 j;
    s32 n;

    for (i = 0; i < 0x18; i = n) {
        n = i + 1;
        ((T1BE250 *)D_01B1F2B0)[i].x0 = 0;
        for (j = 15; j >= 0; j--) {
            ((T1BE250 *)D_01B1F2B0)[i].e[j].x0 = 0;
        }
    }
    *arg0 = 0;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE2C8(void *arg0) {
    func_00165080(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    *(s32 *)arg0 = 0;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE2F8(void *arg0) {
    func_001650E8(*(s32 *)((char *)arg0 + 8), (*(s32 *)((char *)arg0 + 0x18) << 0x10) | *(s32 *)((char *)arg0 + 0x10));
    *(s32 *)arg0 = 0;
}

extern s32 func_00165128(s32, s32);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; func_00165128's value in a local before the second call
   (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001BE338(void *arg0) {
    s32 t;

    t = func_00165128(*(s32 *)((char *)arg0 + 8), (*(s32 *)((char *)arg0 + 0x18) << 16) | *(s32 *)((char *)arg0 + 0x10));
    func_001BE018((char *)arg0 + 0x1C, t);
    *(s32 *)arg0 = 0;
}

extern void func_001BE018(void *, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00165218's result in a local; an
   unused vector that only sizes the frame (ruling 3.13). Names, types and offsets are Unconfirmed readings. */
void func_001BE380(void *arg0) {
    s32 v;
    f32 sp[4]; /* ruling 3.13: unused, sizes the frame (0x30) */

    v = func_00165218((*(s32 *)((char *)arg0 + 8)), (*(s32 *)((char *)arg0 + 0x10)), (*(s32 *)((char *)arg0 + 0x18)), (*(f32 *)((char *)arg0 + 0x20)), (*(f32 *)((char *)arg0 + 0x28)), (*(f32 *)((char *)arg0 + 0x30)), (*(f32 *)((char *)arg0 + 0x38)));
    func_001BE018(arg0 + 0x3C, v);
    (*(s32 *)((char *)arg0 + 0)) = 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00165280's result in a local; an
   unused local that only sizes the frame (ruling 3.13). Names, types and offsets are Unconfirmed readings. */
void func_001BE3D0(void *arg0) {
    s32 t;
    s32 buf[4]; /* ruling 3.13: frame-sizing local */

    t = func_00165280(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10), *(s32 *)((char *)arg0 + 0x18),
                      *(f32 *)((char *)arg0 + 0x20), *(f32 *)((char *)arg0 + 0x28), *(f32 *)((char *)arg0 + 0x30),
                      *(f32 *)((char *)arg0 + 0x38));
    func_001BE018((char *)arg0 + 0x3C, t);
    *(s32 *)arg0 = 0;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE420(s32 *arg0) {
    func_00163C68();
    *arg0 = 0;
}

extern void func_001652E8(s32, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE448(void *arg0) {
    func_001652E8(*(s32 *)((char *)arg0 + 8), *(f32 *)((char *)arg0 + 0x10), *(f32 *)((char *)arg0 + 0x18), *(f32 *)((char *)arg0 + 0x20), *(f32 *)((char *)arg0 + 0x28));
    *(s32 *)arg0 = 0;
}

extern void func_00164198(void);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE488(s32 *arg0) {
    func_00164198();
    *arg0 = 0;
}

extern void func_00164220(void);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE4B0(s32 *arg0) {
    func_00164220();
    *arg0 = 0;
}

extern s32 func_00164398(void);

/* ER-322: helper A: func_00164240 and func_00164378 declared as returning int (ruling 3.19: both defined void in
   text_00150878; func_00164240 tail-calls the s32 func_001CEBE8, so its caller sees a value); ruling 3.13's frame-
   sizing buf[0x80]. Names, types and offsets are Unconfirmed readings. */
void func_001BE4D8(void *arg0) {
    s32 t;
    char buf[0x80]; /* ruling 3.13: frame-sizing local */

    t = D_0035B848[1];
    switch (*(u32 *)((char *)arg0 + 0x88)) {
    case 0:
        func_00164240();
        (*(u32 *)((char *)arg0 + 0x88))++;
        break;
    case 1:
        func_001C16C0(*(s32 *)((char *)arg0 + 8) + 0x708, t, 1, 0);
        (*(u32 *)((char *)arg0 + 0x88))++;
        break;
    case 2:
        if (D_001F6BBC[0] != 0) {
            (*(u32 *)((char *)arg0 + 0x88))++;
        }
        break;
    case 3:
        func_00164378(*(s32 *)((char *)arg0 + 8), t);
        (*(u32 *)((char *)arg0 + 0x88))++;
        break;
    case 4:
        if (func_00164398() != 0) {
            *(s32 *)arg0 = 0;
        }
        break;
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001BE5A0(void *arg0) {
    s32 t;
    s32 u;
    char buf[0x80]; /* ruling 3.13: frame-sizing local */

    u = *(u8 *)(D_0035B848[0] + 0x125);
    t = D_0035B848[1];
    switch (*(u32 *)((char *)arg0 + 0x88)) {
    case 0:
        if (D_001F6BB4[0] == 0) {
            func_00164240();
            (*(u32 *)((char *)arg0 + 0x88))++;
        }
        break;
    case 1:
        func_001C16C0(u + 0x708, t, 1, 0);
        (*(u32 *)((char *)arg0 + 0x88))++;
        break;
    case 2:
        if (D_001F6BBC[0] != 0) {
            (*(u32 *)((char *)arg0 + 0x88))++;
        }
        break;
    case 3:
        func_00164378(u, t);
        (*(u32 *)((char *)arg0 + 0x88))++;
        break;
    case 4:
        if (func_00164398() != 0) {
            *(s32 *)arg0 = 0;
        }
        break;
    }
}

extern s32 func_00164928(void);
extern void func_00164948(void);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings.
   ER-302, ER-403: ruling 3.19: func_00164890 (void) is declared as returning int, as the original caller saw it
   (undeclared or declared so: Unconfirmed); the int return sets $v0 at the call, which puts the 1 in $v1 as the game
   does. */
void func_001BE678(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x84) == 0) {
        func_00164890(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10), *(s32 *)((char *)arg0 + 0x18));
        *(s32 *)((char *)arg0 + 0x84) = 1;
    }
    if (func_00164928() != 0) {
        func_00164948();
        *(s32 *)arg0 = 0;
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE6D8(s32 *arg0) {
    func_00164960();
    *arg0 = 0;
}

extern char *D_0035B8A0;
extern char *D_0035B8A4;
extern char *D_0035B8AC;

/* ER-390's C, placed by ER-407 (recipes 2.119). Ruling 3.76: it falls off the end for any other arg0. PORT NOTE: the caller
   then gets what is left in $v0; a PC build returns that as-shipped value explicitly. Names, types and offsets are Unconfirmed readings. */
s32 func_001BE700(s32 arg0, s32 arg1) {
    switch (arg0) {
    case 0:
        return (s32)(D_0035B8A0 + arg1 * 0x180);
    case 1:
        return (s32)(D_0035B8A4 + arg1 * 0x180);
    case 2:
        return (s32)(D_0035B8A8 + arg1 * 0x180);
    case 3:
        return (s32)(D_0035B8AC + arg1 * 0x180);
    case -1:
        return *(s32 *)(D_0035C380 + 8);
    }
}

extern char *D_0035B8A4;
extern char *D_0035B8AC;
/* ER-290: by hand; names, types and offsets are Unconfirmed readings. The four .sdata words copied in address order
   into an s32 array (ER-286's `s32 *` local: 6 words; a `char *` array: 3). */
void func_001BE770(void) {
    D_0034CBA0[1] = (s32)D_0035B8A0;
    D_0034CBA0[2] = (s32)D_0035B8A4;
    D_0034CBA0[3] = (s32)D_0035B8A8;
    D_0034CBA0[4] = (s32)D_0035B8AC;
}
