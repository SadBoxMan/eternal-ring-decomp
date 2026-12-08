#include "common.h"

/* ER-403 (ruling 3.66): cut out of text_00150878 at 0x001BA038 (docs/game_seams.md 10.2, 10.5). */

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec4A; /* ruling 3.15 */

/* Functions of other files, declared as their definitions are unless a comment says otherwise (those still asm or the SDK's:
   as their callers read them), and forward declarations. */
extern void func_00101200(int *, u32);
extern s32 func_00110748(s32, s32, s32, s32, s32, s32); /* ruling 3.19 (func_001BAB58): void in its definition */
extern float func_001114E8(char *, float *);
extern float func_00111548(float *, float *);
extern s32 func_00113238(char *, s32); /* ruling 3.19 (func_001BE7A8): void in its definition */
extern s32 func_001132B0(void *); /* ruling 3.19 (func_001BE7E8): void in its definition */
extern s32 func_00113ED8(char *, s32, void *, s32); /* ruling 3.19 (func_001BF840): void in its definition */
extern void func_001321D8(void *);
extern s32 func_00158AD8(s32, s32, void *, void *, void *, void *);
extern void func_00163C68(void);
extern s32 func_00164240(void); /* ruling 3.19 (func_001BE4D8): void in its definition */
extern s32 func_00164378(s32, s32); /* ruling 3.19 (func_001BE4D8): void in its definition */
extern s32 func_00164890(s32, s32, s32); /* ruling 3.19 (func_001BE678): void in its definition */
extern void func_00164960(void);
extern void func_00165080(s32, s32);
extern s32 func_001650E8(s32, s32);
extern s32 func_00165218(s32, s32, s32, f32, f32, f32, f32);
extern s32 func_00165280(s32, s32, s32, f32, f32, f32, f32);
extern s32 func_00175D38(s32);
extern void func_00175DD0(s32, s32, s32, s32, s32);
extern void func_00176370(void);
extern void func_00176378(void);
extern s32 func_00176388(s32); /* ruling 3.19 (func_001C4240, func_001C4390): void in its definition */
extern void func_001772D0(void);
extern s32 func_001776D8(s32, s32, char *);
extern s32 func_00177858(s32, s32, u8 *);
extern void func_0017A2E0(void);
extern s32 func_0017ADC0(s32, s32, s32, s32, u32, s32);
extern void *func_0017D968(s32, s32, s32, s32, s32);
extern void func_001BB030(void);
extern void func_001BB1D8(s32, u16 *);
extern void func_001BB250(s32, u16 *);
extern void func_001BCD30(s32);
extern s32 func_001C16C0(s32, s32, s32, s32);
extern void func_001C9B18(s32, void *);
extern void func_001CA018(void *, void *, void *);
extern s32 func_001CEBE8(s32);
extern void func_001D03E0(s32);
extern s32 func_001D3308(s32);
extern s32 func_001E28D0(s32, ...);
extern f32 func_001E3DE0(f32);
extern f32 func_001E3EC8(f32);
extern float func_001E41B8(float, float);
extern void *func_001E9B0C(void *, s32, s32);
extern s32 func_001E9C10(s32 *, ...);
extern s32 func_001E9C70();
extern s32 func_001E9D08();
extern float sqrtf(float);

extern float D_001F0380[];
extern s32 D_001F65E8[];
extern u8 D_001F65EB[];
extern s32 D_001F6B90[];
extern s32 D_001F6BB4[];
extern s32 D_001F6BBC[];
extern s32 D_001FF340[];
extern u16 D_001FF390[];
extern s32 D_001FF530[];
extern s32 D_001FF890[];
extern char D_002029D0[];
extern char D_00202A50[];
extern s32 D_00202AD0[];
extern char D_0021E730[];
extern char D_0021E740[];
extern s32 D_0021E7C0[];
extern s32 D_0021E840[];
extern s32 D_00248880[];
extern f32 D_002488A0[];
extern char D_002488C0[];
extern s32 D_0034B6E0[];
extern s32 D_0035B810;
extern s32 D_0035B824;
extern s32 D_0035B828;
extern s32 D_0035B82C;
extern s32 D_0035B830;
extern s32 D_0035B834;
extern s32 *D_0035B848;
extern s32 D_0035B884;
extern s32 D_0035B88C;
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


typedef struct { s16 x0; s16 x2; s16 x4; s16 x6; s16 x8; s16 xA; s32 xC; s32 x10; s32 x14; s32 x18; char pad1C[0x30 - 0x1C]; s16 x30[7]; char pad3E[0x288 - 0x3E]; s32 x288; } T1BBF40;
#define G1BBF40 ((T1BBF40 *)D_001FF890)

INCLUDE_ASM("asm/nonmatchings/text_001BA038", func_001BBF40);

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

INCLUDE_ASM("asm/nonmatchings/text_001BA038", func_001BE0B0);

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

INCLUDE_ASM("asm/nonmatchings/text_001BA038", func_001BE700);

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

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE7A0(s32 *arg0) {
    *arg0 = 0;
}

extern s32 func_001BE700(s32, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE7A8(void *arg0) {
    func_00113238((char *)func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10)), *(s32 *)((char *)arg0 + 0x18));
    *(s32 *)arg0 = 0;
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE7E8(void *arg0) {
    s32 temp_3;

    func_001132B0(func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10)));
    temp_3 = *(s32 *)((char *)arg0 + 0x18) - 1;
    *(s32 *)((char *)arg0 + 0x18) = temp_3;
    if (temp_3 <= 0) {
        *(s32 *)arg0 = 0;
    }
}

extern s32 func_00113288(void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE830(void *arg0) {
    void *temp_2;

    temp_2 = func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    func_001132B0(temp_2);
    if (func_00113288(temp_2) != 0) {
        *(s32 *)arg0 = 0;
    }
}

extern s8 D_001FFAA4[];

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE880(s32 *arg0) {
    D_001FFAA4[0] = 1;
    *arg0 = 0;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE898(s32 *arg0) {
    D_001FFAA4[0] = 0;
    *arg0 = 0;
}

typedef struct { char pad0[0x215]; s8 x215; s16 x216; u8 x218; } T1BE8A8;

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001BE8A8(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x84) == 0) {
        ((T1BE8A8 *)D_001FF890)->x215 = 2;
        ((T1BE8A8 *)D_001FF890)->x216 = 0;
        ((T1BE8A8 *)D_001FF890)->x218 = *(u8 *)((char *)arg0 + 8);
        *(s32 *)((char *)arg0 + 0x84) = 1;
    }
    if (((T1BE8A8 *)D_001FF890)->x216 >= 0xFF) {
        *(s32 *)arg0 = 0;
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001BE8F8(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x84) == 0) {
        ((T1BE8A8 *)D_001FF890)->x215 = 1;
        ((T1BE8A8 *)D_001FF890)->x216 = 0;
        ((T1BE8A8 *)D_001FF890)->x218 = *(u8 *)((char *)arg0 + 8);
        *(s32 *)((char *)arg0 + 0x84) = 1;
    }
    if (((T1BE8A8 *)D_001FF890)->x216 >= 0xFF) {
        *(s32 *)arg0 = 0;
    }
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001BE948(s32 *arg0) {
    char *g = (char *)D_001FF890;

    g[0x21C] = 1;
    arg0[0x21] += 1;
    g[0x21D] = arg0[2] * arg0[0x21] / arg0[6];
    g[0x21E] = arg0[4] * arg0[0x21] / arg0[6];
    if (arg0[0x21] >= arg0[6]) {
        arg0[0] = 0;
    }
}

extern void func_00119458(s32);
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; f32 x10; s32 x14; f32 x18; s32 x1C; f32 x20; s32 x24; f32 x28; s32 x2C; f32 x30; } SE;
/* ER-162: by hand (ER-153 draft); matches under ruling 3.24 (-fstrict-aliasing for this file), stores in offset order; names and types Unconfirmed. */
void func_001BE9C0(SE *arg0) {
    func_00119458(arg0->x8);
    ((f32 *)D_001FF340)[0] = arg0->x10;
    ((f32 *)D_001FF340)[1] = arg0->x18;
    ((f32 *)D_001FF340)[2] = arg0->x20;
    ((f32 *)D_001FF340)[4] = arg0->x28;
    ((f32 *)D_001FF340)[5] = arg0->x30;
    arg0->x0 = 0;
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BEA20(void *arg0) {
    if (D_0035B828 & *(s32 *)((char *)arg0 + 8)) {
        *(s32 *)arg0 = 0;
    }
}

extern s32 func_00114450(void *, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BEA40(void *arg0) {
    s32 temp_5;
    void *temp_2;

    temp_2 = func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    temp_5 = func_00114450(temp_2, *(s32 *)((char *)arg0 + 0x18));
    if (!(*(u16 *)((char *)temp_2 + 0xE8) & 0x8000)) {
        *(u8 *)((char *)(((temp_5 * 0xA0) + *(s32 *)((char *)temp_2 + 0xE0))) + 0x78) = (u8) *(u8 *)((char *)arg0 + 0x20);
        *(s32 *)arg0 = 0;
    }
    *(u8 *)((char *)(((temp_5 * 0xA0) + *(s32 *)((char *)temp_2 + 0xE0))) + 0x78) = (u8) *(u8 *)((char *)arg0 + 0x20);
    *(s32 *)arg0 = 0;
}

extern s32 func_00113460(void *, s32, f32 fparg0);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BEAD0(void *arg0) {
    if (func_00113460(func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10)), (s32) *(u8 *)((char *)arg0 + 0x18), *(f32 *)((char *)arg0 + 0x20)) == 1) {
        *(s32 *)arg0 = 0;
    }
}

typedef struct { char pad0[0x100]; u8 x100; u8 x101; u8 x102; u8 x103; s32 x104; f32 x108; f32 x10C; f32 x110; f32 x114; f32 x118; f32 x11C; f32 x120; f32 x124; f32 x128; f32 x12C; f32 x130; f32 x134; s32 x138; } T1BEB18;
typedef struct { f32 x0; f32 x4; f32 x8; f32 xC; f32 x10; f32 x14; } T1BEB18b;
#define G1BEB18 ((T1BEB18 *)D_001FF390)
#define H1BEB18 ((T1BEB18b *)D_001FF340)
extern f32 D_0035C384[];
extern float func_00111578(float *, float *);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001BEB18(char *arg0) {
    f32 d;
    f32 e;
    f32 r;
    f32 h;
    f32 k; /* ruling 3.30: unset when x102 is 0, read only when it is not. PORT NOTE: give it a value */
    f32 a;
    f32 w;

    if (*(s32 *)(arg0 + 0x84) == 0) {
        G1BEB18->x100 = 1;
        G1BEB18->x110 = *(f32 *)(arg0 + 8);
        G1BEB18->x114 = *(f32 *)(arg0 + 0x10);
        G1BEB18->x118 = *(f32 *)(arg0 + 0x18);
        G1BEB18->x108 = *(f32 *)(arg0 + 0x20);
        if (G1BEB18->x102 == 0) {
            G1BEB18->x10C = *(f32 *)(arg0 + 0x38);
            G1BEB18->x138 = *(s32 *)(arg0 + 0x48);
            G1BEB18->x130 = *(f32 *)(arg0 + 0x38);
            G1BEB18->x134 = *(f32 *)(arg0 + 0x40);
        }
        G1BEB18->x103 = 0;
        G1BEB18->x101 = *(u8 *)(arg0 + 0x50);
        *(s32 *)(arg0 + 0x84) += 1;
        return;
    }
    d = H1BEB18->x0 - *(f32 *)(arg0 + 0x94);
    if (!(d > 0.0f)) {
        d = -d;
    }
    e = H1BEB18->x8 - *(f32 *)(arg0 + 0x9C);
    if (!(e > 0.0f)) {
        e = -e;
    }
    if (d < 2.0f || e < 2.0f) {
        *(s32 *)(arg0 + 0x90) += 1;
    }
    if (*(s32 *)(arg0 + 0x90) > 0x258) {
        G1BEB18->x100 = 0;
        G1BEB18->x102 = 0;
        *(s32 *)arg0 = 0;
    }
    r = func_001114E8((char *)D_001FF340, &G1BEB18->x110);
    if (r < *(f32 *)(arg0 + 0x28) * (f32)((*(s32 *)(arg0 + 0x30) * *(s32 *)(arg0 + 0x30) + *(s32 *)(arg0 + 0x30)) / 2) && *(f32 *)(arg0 + 0x28) < G1BEB18->x108) {
        G1BEB18->x108 -= *(f32 *)(arg0 + 0x28);
    }
    if (*(s32 *)(arg0 + 0x84) <= *(s32 *)(arg0 + 0x30)) {
        G1BEB18->x108 += *(f32 *)(arg0 + 0x28);
    }
    if (G1BEB18->x108 < *(f32 *)(arg0 + 0x20)) {
        G1BEB18->x108 = *(f32 *)(arg0 + 0x20);
    }
    if (G1BEB18->x102 != 0) {
        h = func_00111548((float *)D_001FF340, &G1BEB18->x120);
        k = func_00111578((float *)D_001FF340, &G1BEB18->x120) - H1BEB18->x10;
        if (!(k > 0.0f)) {
            k = -k;
        }
    } else {
        h = func_00111548((float *)D_001FF340, &G1BEB18->x110);
    }
    h = h - H1BEB18->x14;
    a = h;
    if (!(a > 0.0f)) {
        a = -a;
    }
    if (3.1415927f <= a) {
        if (h < D_0035C384[0]) {
            w = h + 6.2831855f;
        } else {
            w = 6.2831855f - h;
        }
    } else {
        w = a;
    }
    if (w < G1BEB18->x134 * (f32)((G1BEB18->x138 * G1BEB18->x138 + G1BEB18->x138) / 2) && G1BEB18->x134 < G1BEB18->x10C) {
        G1BEB18->x10C -= G1BEB18->x134;
    }
    if (G1BEB18->x138 >= *(s32 *)(arg0 + 0x84)) {
        G1BEB18->x10C += G1BEB18->x134;
    }
    if (G1BEB18->x10C < G1BEB18->x130) {
        G1BEB18->x10C = G1BEB18->x130;
    }
    *(f32 *)(arg0 + 0x94) = w;
    *(s32 *)(arg0 + 0x84) += 1;
    if (r < 1.0f) {
        if (G1BEB18->x102 != 0) {
            if ((a < 0.01f || 6.283f < a) && k < 0.02f) {
                G1BEB18->x100 = 0;
                G1BEB18->x102 = 0;
                *(s32 *)arg0 = 0;
            }
        } else {
            G1BEB18->x100 = 0;
            G1BEB18->x102 = 0;
            *(s32 *)arg0 = 0;
        }
    }
    *(f32 *)(arg0 + 0x94) = H1BEB18->x0;
    *(f32 *)(arg0 + 0x98) = H1BEB18->x4;
    *(f32 *)(arg0 + 0x9C) = H1BEB18->x8;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BEF10(s32 *arg0) {
    *arg0 = 0;
}

extern void func_001BE0B0(void *, double);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); the float-to-double conversion written as a cast (recipes
   2.10). Names, types and offsets are Unconfirmed readings. */
void func_001BEF18(void *arg0) {
    func_001BE0B0((char *)arg0 + 0x14, func_001E41B8(*(f32 *)((char *)arg0 + 8), *(f32 *)((char *)arg0 + 0x10)));
    *(s32 *)arg0 = 0;
}

extern void func_00111620(s32 arg0, s32 arg1);

/* ER-225: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BEF68(void *arg0) {
    s32 sp[8];

    *(f32 *)((s8 *)sp + 0x0) = *(f32 *)((char *)arg0 + 8);
    *(f32 *)((s8 *)sp + 0x4) = *(f32 *)((char *)arg0 + 0x10);
    *(f32 *)((s8 *)sp + 0x8) = *(f32 *)((char *)arg0 + 0x18);
    func_00111620((s32) sp, (s32) &sp[4]);
    func_001BE018(arg0 + 0x1C, sp[4]);
    func_001BE018(arg0 + 0x24, sp[5]);
    func_001BE018(arg0 + 0x2C, sp[6]);
    *(s32 *)arg0 = 0;
}

extern s32 D_00202950[];

/* ER-162: by hand (ER-153 draft); matches under ruling 3.24 (-fstrict-aliasing for this file), stores in offset order; names and types Unconfirmed. */
void func_001BEFD8(s32 *arg0) {
    char *d = (char *)D_00202950;
    s8 *g;

    *(s32 *)(d + 0x20) = arg0[2];
    *(u8 *)(d + 0x24) = *(u8 *)((char *)arg0 + 0x38);
    *(f32 *)(d + 0) = *(f32 *)((char *)arg0 + 0x10);
    *(f32 *)(d + 4) = *(f32 *)((char *)arg0 + 0x18);
    *(f32 *)(d + 8) = *(f32 *)((char *)arg0 + 0x20);
    *(f32 *)(d + 0x10) = *(f32 *)((char *)arg0 + 0x28);
    *(f32 *)(d + 0x14) = *(f32 *)((char *)arg0 + 0x30);
    g = (void *)D_001FF890;
    g[0x21A] = 1;
    g[0x21B] = 1;
    *arg0 = 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the field reads inline, the 0xE0 field
   read as a char pointer so it is shared across the stores; the 0x50 store in each branch. Names, types and offsets
   are Unconfirmed readings. */
void func_001BF038(void *arg0) {
    void *obj;
    s32 idx;
    s32 off;
    f32 d;
    f32 f;
    char *e;
    char *g;

    obj = func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    idx = func_00114450(obj, *(s32 *)((char *)arg0 + 0x18));
    off = idx * 0xA0;
    *(s8 *)((char *)(off + (s32)*(char **)((char *)obj + 0xE0)) + 0x88) = 1;
    if (*(s32 *)((char *)arg0 + 0x84) == 0) {
        *(f32 *)((char *)arg0 + 0x94) = *(f32 *)((char *)(off + (s32)*(char **)((char *)obj + 0xE0)) + 0x50);
    }
    d = 2.0f * (*(f32 *)((char *)arg0 + 0x20) / (f32)*(s32 *)((char *)arg0 + 0x28));
    if (*(s32 *)((char *)arg0 + 0x84) < *(s32 *)((char *)arg0 + 0x28) / 2) {
        e = (char *)(off + (s32)*(char **)((char *)obj + 0xE0));
        *(f32 *)(e + 0x50) = *(f32 *)(e + 0x50) - d;
    } else {
        e = (char *)(off + (s32)*(char **)((char *)obj + 0xE0));
        *(f32 *)(e + 0x50) = *(f32 *)(e + 0x50) + d;
    }
    *(s32 *)((char *)arg0 + 0x84) = *(s32 *)((char *)arg0 + 0x84) + 1;
    if (*(s32 *)((char *)arg0 + 0x84) >= *(s32 *)((char *)arg0 + 0x28)) {
        f = *(f32 *)((char *)arg0 + 0x94);
        g = (char *)(idx * 0xA0 + (s32)*(char **)((char *)obj + 0xE0));
        *(s8 *)(g + 0x88) = 0;
        *(f32 *)(g + 0x50) = f;
        *(s32 *)arg0 = 0;
    }
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BF150(void *arg0) {
    func_001BE018(arg0 + 0xC, func_001E9C70() % (s32) *(s32 *)((char *)arg0 + 8));
    *(s32 *)arg0 = 0;
}

/* ER-186: three bytes of D_001FF890 at 0x21C-0x21E read through a struct type (the game rebuilds the global's
   address in each block; a byte-pointer cast folds the offset). T890 and its field names are Unofficial. */
typedef struct { u8 pad[0x21C]; u8 x21C; u8 x21D; u8 x21E; u8 pad21F[0x4E]; s8 x26D; } T890;

/* ER-186: from the m2c draft; arg0 read as s32 fields (Unconfirmed): a counter at 0x84 stepping two values
   saved at 0x88 / 0x8C down to 0 over arg0[2] steps. */
void func_001BF198(s32 *arg0) {
    if (arg0[0x22] == 0) {
        arg0[0x22] = ((T890 *)D_001FF890)->x21D;
        arg0[0x23] = ((T890 *)D_001FF890)->x21E;
    }
    arg0[0x21]++;
    ((T890 *)D_001FF890)->x21D = (arg0[0x22] * (arg0[2] - arg0[0x21])) / arg0[2];
    ((T890 *)D_001FF890)->x21E = (arg0[0x23] * (arg0[2] - arg0[0x21])) / arg0[2];
    if (arg0[0x21] >= arg0[2]) {
        ((T890 *)D_001FF890)->x21C = 0;
        arg0[0] = 0;
    }
}

extern u8 D_001FFAA3[];

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BF238(void *arg0) {
    s32 *gb0 = (s32 *)D_001F65E8;
    D_001FFAA3[0] = *(u8 *)((char *)arg0 + 8);
    gb0[2] = (s32) (gb0[2] - 1);
    *(s32 *)arg0 = 0;
}

extern s32 D_001FF100[];

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BF260(void *arg0) {
    *(f32 *)D_001FF100 = (f32) *(f32 *)((char *)arg0 + 8);
    *(s32 *)arg0 = 0;
    *(f32 *)((char *)D_001FF100 + 0x14) = (f32) (*(f32 *)((char *)arg0 + 8) * 0.5f);
}

extern s64 D_00202C00[];
extern s64 D_00202E30[];

/* ER-333: ER-322's match (helper E), placed once ER-311 named libgcc's __fixunssfdi (alias __fixsfdi) and fptoui:
   plain (s64) / (u32) float casts (recipes 2.86). Names, types and offsets are Unconfirmed readings. */
void func_001BF290(void *arg0) {
    u64 a;
    u64 b;
    u64 x0, x1, x2, x3;
    u64 y0, y1, y2, y3;
    char *q;
    s64 *p0 = D_00202C00;
    s64 *p1 = D_00202E30;
    f32 *f = (f32 *)arg0;

    b = (u64)0x8000 << 16;
    a = (u64)0x8000 << 17;
    q = (char *)D_0035B8F0 + 0x80;
    x0 = (s64)f[2] | a;
    y0 = (s64)f[6] << 16;
    y0 |= (s64)f[4] << 8;
    x0 |= y0;
    x0 |= b;
    p0[0] = x0;
    x1 = (s64)f[2] | a;
    y1 = (s64)f[6] << 16;
    y1 |= (s64)f[4] << 8;
    x1 |= y1;
    x1 |= b;
    p0[30] = x1;
    x2 = (s64)f[2] | a;
    y2 = (s64)f[6] << 16;
    y2 |= (s64)f[4] << 8;
    x2 |= y2;
    x2 |= b;
    p1[0] = x2;
    x3 = (s64)f[2] | a;
    y3 = (s64)f[6] << 16;
    y3 |= (s64)f[4] << 8;
    x3 |= y3;
    x3 |= b;
    p1[30] = x3;
    *(s32 *)(q + 0x50) = (u32)f[2];
    *(s32 *)(q + 0x54) = (u32)f[4];
    *(s32 *)(q + 0x58) = (u32)f[6];
    *(s32 *)arg0 = 0;
}


extern s32 D_001FF320[];
extern f32 D_001FF300[];
extern void func_001C9B28(s32, void *);

/* ER-333: ER-301 part 2's match (helper bR), placed once ER-311 named libgcc's __fixunssfdi (alias __fixsfdi):
   plain (s64) float casts (recipes 2.86). Names, types and offsets are Unconfirmed readings. */
void func_001BF418(s32 *arg0) {
    f32 *v = D_001FF300;
    s64 c16 = (s64)0x8000 << 16;
    s64 c17 = (s64)0x8000 << 17;

    func_001C9B28(D_0035B8F0 + 0xD0, D_001FF320);
    D_00202C00[0] = ((s64)v[0] | c17) | (((s64)v[2] << 16) | ((s64)v[1] << 8)) | c16;
    D_00202C00[30] = ((s64)v[0] | c17) | (((s64)v[2] << 16) | ((s64)v[1] << 8)) | c16;
    D_00202E30[0] = ((s64)v[0] | c17) | (((s64)v[2] << 16) | ((s64)v[1] << 8)) | c16;
    D_00202E30[30] = ((s64)v[0] | c17) | (((s64)v[2] << 16) | ((s64)v[1] << 8)) | c16;
    *arg0 = 0;
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BF590(void *arg0) {
    void *temp_2;

    temp_2 = D_0035B8F0 + 0x80;
    *(s32 *)arg0 = 0;
    *(f32 *)((char *)temp_2 + 0x48) = (f32) *(f32 *)((char *)arg0 + 8);
    *(f32 *)((char *)temp_2 + 0x4C) = (f32) *(f32 *)((char *)arg0 + 0x10);
}

extern s32 D_001FF310[];

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BF5B0(s32 *arg0) {
    func_001C9B18(D_0035B8F0 + 0xC0, D_001FF310);
    *arg0 = 0;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001BF5E8(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x84) == 0) {
        ((T1BE8A8 *)D_001FF890)->x215 = 4;
        ((T1BE8A8 *)D_001FF890)->x216 = 0;
        ((T1BE8A8 *)D_001FF890)->x218 = *(u8 *)((char *)arg0 + 8);
        *(s32 *)((char *)arg0 + 0x84) = 1;
    }
    if (((T1BE8A8 *)D_001FF890)->x216 >= 0xFF) {
        *(s32 *)arg0 = 0;
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001BF638(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x84) == 0) {
        ((T1BE8A8 *)D_001FF890)->x215 = 5;
        ((T1BE8A8 *)D_001FF890)->x216 = 0;
        ((T1BE8A8 *)D_001FF890)->x218 = *(u8 *)((char *)arg0 + 8);
        *(s32 *)((char *)arg0 + 0x84) = 1;
    }
    if (((T1BE8A8 *)D_001FF890)->x216 >= 0xFF) {
        *(s32 *)arg0 = 0;
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the squared distance from D_001FF340 in a
   stack vector, passed as the file's double parameter. Names, types and offsets are Unconfirmed readings. */
void func_001BF688(void *arg0) {
    f32 v[4];
    f32 *d;

    d = (f32 *)D_001FF340;
    v[0] = *(f32 *)((char *)arg0 + 8) - d[0];
    v[2] = *(f32 *)((char *)arg0 + 0x18) - d[2];
    func_001BE0B0((char *)arg0 + 0x1C, v[0] * v[0] + v[2] * v[2]);
    *(s32 *)arg0 = 0;
}

extern s32 D_00202990[];

/* ER-162: by hand (ER-153 draft); matches under ruling 3.24 (-fstrict-aliasing for this file), stores in offset order; names and types Unconfirmed. */
void func_001BF700(s32 *arg0) {
    char *d = (char *)D_00202990;
    *(s32 *)(d + 0x20) = arg0[2];
    *(u8 *)(d + 0x24) = *(u8 *)((char *)arg0 + 0x38);
    *(f32 *)(d + 0) = *(f32 *)((char *)arg0 + 0x10);
    *(f32 *)(d + 4) = *(f32 *)((char *)arg0 + 0x18);
    *(f32 *)(d + 8) = *(f32 *)((char *)arg0 + 0x20);
    *(f32 *)(d + 0x10) = *(f32 *)((char *)arg0 + 0x28);
    *(f32 *)(d + 0x14) = *(f32 *)((char *)arg0 + 0x30);
    *arg0 = 0;
}

/* ER-195: ER-198's base-pointer scan hit (recipes, ER-195): both records through one pointer each, the two flag
   bytes 0x21A before 0x21B. Names, types and offsets are Unconfirmed readings. */
void func_001BF748(s32 *arg0) {
    char *s = (char *)D_00202990;
    char *d = (char *)D_00202950;
    s8 *g;

    *(s32 *)(d + 0x20) = *(s32 *)(s + 0x20);
    *(u8 *)(d + 0x24) = *(u8 *)(s + 0x24);
    func_001C9B18((s32)d, s);
    func_001C9B18((s32)(d + 0x10), s + 0x10);
    g = (s8 *)D_001FF890;
    g[0x21A] = 1;
    g[0x21B] = 1;
    *arg0 = 0;
}

/* ER-225: drafted with m2c (tools/m2c_bulk.py --plain), the byte flag at D_001FF890 + 0x26D as a T890 field (recipes 2.45: the game rebuilds the base address in each block); names, types and offsets are Unconfirmed readings. */
void func_001BF7C8(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x84) == 0) {
        ((T890 *)D_001FF890)->x26D = 1;
        *(s32 *)((char *)arg0 + 0x84) = 1;
    }
    if (((T890 *)D_001FF890)->x26D == 0) {
        *(s32 *)arg0 = 0;
    }
}

extern void func_00110C00(s32, s32, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BF808(void *arg0) {
    func_00110C00(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10), 0);
    *(s32 *)arg0 = 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; two wait loops chosen by the 0x18 count,
   one store after the if. Names, types and offsets are Unconfirmed readings. */
void func_001BF840(void *arg0) {
    void *p;

    p = (void *)func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    func_001132B0(p);
    if (*(s32 *)((char *)arg0 + 0x18) == -1) {
        while (func_00113288(p) == 0) {
            func_001132B0(p);
        }
    } else {
        while (--*(s32 *)((char *)arg0 + 0x18) != 0) {
            func_001132B0(p);
        }
    }
    *(s32 *)arg0 = 0;
}

/* ER-195: from ER-186's draft; the two first values loaded before the stores, then a climb (recipes, ER-195).
   Names, types and offsets are Unconfirmed readings. */
void func_001BF8E0(void *arg0) {
    char *g = (char *)D_001FF390;
    f32 t;
    f32 a;
    s32 b;

    *(s8 *)(g + 0x102) = 1;
    a = *(f32 *)((char *)arg0 + 8);
    b = *(s32 *)((char *)arg0 + 0x30);
    *(f32 *)(g + 0x120) = a;
    *(s32 *)(g + 0x138) = b;
    *(f32 *)(g + 0x124) = *(f32 *)((char *)arg0 + 0x10);
    *(f32 *)(g + 0x128) = *(f32 *)((char *)arg0 + 0x18);
    *(f32 *)(g + 0x12C) = 1.0f;
    t = *(f32 *)((char *)arg0 + 0x20);
    *(f32 *)(g + 0x10C) = t;
    *(f32 *)(g + 0x130) = t;
    *(f32 *)(g + 0x134) = *(f32 *)((char *)arg0 + 0x28);
    *(s8 *)(g + 0x103) = 0;
    *(s32 *)arg0 = 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; D_001FF390 / D_001FF890 held in u8 pointer
   locals (recipes 2.72); statement order climbed. Names, types and offsets are Unconfirmed readings. */
void func_001BF940(void *arg0) {
    u8 *a;
    u8 *b;

    a = (u8 *)D_001FF390;
    b = (u8 *)D_001FF890;
    *(char **)(a + 0xF8) = D_0035B8AC + *(s32 *)((char *)arg0 + 8) * 0x180;
    a[0x160] = *(s32 *)((char *)arg0 + 8);
    a[0x161] = 0xFF;
    b[0x214] = 1;
    b[0x21B] = 2;
    *(s32 *)arg0 = 0;
}

extern void func_0012A8C8(s32, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BF990(void *arg0) {
    func_0012A8C8(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    *(s32 *)arg0 = 0;
}

extern void func_00121720(void);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BF9C0(s32 *arg0) {
    func_00121720();
    *arg0 = 0;
}

extern u8 D_001FF451[];

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001BF9E8(void *arg0) {
    s8 *g;

    if (D_001FF451[0] == 0) {
        g = (s8 *)D_001FF890;
        if (g[0x26C] == 0) {
            func_0017A2E0();
            g[0x26C] = 1;
            g[0x284] = 1;
            *(u16 *)(g + 0x28E) = *(u16 *)((char *)arg0 + 8);
        }
    }
    *(s32 *)arg0 = 0;
}

/* ER-225: drafted with m2c (tools/m2c_bulk.py --plain), the byte flag at D_001FF890 + 0x26D as a T890 field (recipes 2.45: the game rebuilds the base address in each block); names, types and offsets are Unconfirmed readings. */
void func_001BFA50(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x84) == 0) {
        ((T890 *)D_001FF890)->x26D = 0xA;
        *(s32 *)((char *)arg0 + 0x84) = 0xA;
    }
    if (((T890 *)D_001FF890)->x26D == 0) {
        *(s32 *)arg0 = 0;
    }
}

/* ER-162: ER-225's rs6 m2c draft, a MATCH under ruling 3.24 (-fstrict-aliasing for this file); D_001FF390 read as a
   halfword array as the draft had it; names and types Unconfirmed. */
void func_001BFA90(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x10) >= 0x20) {
        *(s32 *)((char *)arg0 + 0x10) = 0x20;
    }
    *(s32 *)arg0 = 0;
    D_001FF390[220] = *(u16 *)((char *)arg0 + 8);
    D_001FF390[221] = *(s32 *)((char *)arg0 + 0x10);
}

typedef struct { char pad0[0x100]; s8 x100; s8 x101; s8 x102; s8 x103; s32 x104; f32 x108; f32 x10C; f32 x110; f32 x114; f32 x118; f32 x11C; f32 x120; f32 x124; f32 x128; f32 x12C; f32 x130; f32 x134; s32 x138; } T1BFAC8;
typedef struct { f32 x0; f32 x4; f32 x8; f32 xC; f32 x10; f32 x14; } T1BFAC8b;
#define G1BFAC8 ((T1BFAC8 *)D_001FF390)
#define H1BFAC8 ((T1BFAC8b *)D_001FF340)
extern f32 D_001FF4B0[];
extern f32 D_0035C388[];

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eD); named record types over D_001FF390 /
   D_001FF340 through macros (T1BFAC8 / T1BFAC8b, Unofficial), which give the game's rebuilt base addresses; the
   byte stores in a climbed order. Names, types and offsets are Unconfirmed readings. */
void func_001BFAC8(void *arg0) {
    f32 h;
    f32 d;
    f32 a;
    f32 t;
    f32 w;
    f32 e;
    f32 c;
    s32 n;

    if (*(s32 *)((char *)arg0 + 0x84) == 0) {
        G1BFAC8->x101 = 2;
        G1BFAC8->x100 = 1;
        G1BFAC8->x103 = 1;
        G1BFAC8->x102 = 1;
        G1BFAC8->x110 = H1BFAC8->x0;
        G1BFAC8->x114 = H1BFAC8->x4;
        G1BFAC8->x118 = H1BFAC8->x8;
        G1BFAC8->x108 = 0.1f;
        G1BFAC8->x120 = *(f32 *)((char *)arg0 + 8);
        G1BFAC8->x138 = *(s32 *)((char *)arg0 + 0x28);
        G1BFAC8->x124 = *(f32 *)((char *)arg0 + 0x10);
        G1BFAC8->x128 = *(f32 *)((char *)arg0 + 0x18);
        G1BFAC8->x12C = 1.0f;
        G1BFAC8->x130 = 0.0f;
        G1BFAC8->x10C = 0.0f;
        t = *(f32 *)((char *)arg0 + 0x20) * 0.017453292f;
        *(f32 *)((char *)arg0 + 0x20) = t;
        G1BFAC8->x134 = t;
        G1BFAC8->x101 = 4;
        *(f32 *)((char *)arg0 + 0x94) = H1BFAC8->x10;
        *(f32 *)((char *)arg0 + 0x98) = H1BFAC8->x14;
        *(s32 *)((char *)arg0 + 0x84) += 1;
        return;
    }
    h = func_00111548((float *)D_001FF340, D_001FF4B0);
    d = func_00111578((float *)D_001FF340, D_001FF4B0) - H1BFAC8->x10;
    if (!(d > 0.0f)) {
        d = -d;
    }
    h = h - H1BFAC8->x14;
    a = h;
    if (!(a > 0.0f)) {
        a = -a;
    }
    if (3.1415927f <= a) {
        if (h < D_0035C388[0]) {
            w = h + 6.2831855f;
        } else {
            w = 6.2831855f - h;
        }
    } else {
        w = a;
    }
    if (w < G1BFAC8->x134 * (f32)((G1BFAC8->x138 * G1BFAC8->x138 + G1BFAC8->x138) / 2) && G1BFAC8->x134 < G1BFAC8->x10C) {
        G1BFAC8->x10C -= G1BFAC8->x134;
    }
    n = *(s32 *)((char *)arg0 + 0x84);
    if (G1BFAC8->x138 >= n) {
        G1BFAC8->x10C += G1BFAC8->x134;
    }
    if (G1BFAC8->x10C < G1BFAC8->x130) {
        G1BFAC8->x10C = G1BFAC8->x130;
    }
    *(s32 *)((char *)arg0 + 0x84) = n + 1;
    *(f32 *)((char *)arg0 + 0x94) = w;
    if (a < 0.02f) {
        if (d < 0.02f) {
            G1BFAC8->x100 = 0;
            G1BFAC8->x102 = 0;
            G1BFAC8->x103 = 0;
            goto done;
        }
    } else if (6.26f < a && d < 0.02f) {
        G1BFAC8->x100 = 0;
        G1BFAC8->x102 = 0;
        G1BFAC8->x103 = 0;
        G1BFAC8->x101 = 0;
done:
        *(s32 *)arg0 = 0;
    }
    if (w < 0.02f) {
        if (++*(s32 *)((char *)arg0 + 0x88) >= 0x12D) {
            G1BFAC8->x100 = 0;
            G1BFAC8->x102 = 0;
            G1BFAC8->x103 = 0;
            G1BFAC8->x101 = 0;
            *(s32 *)arg0 = 0;
        }
    }
    c = *(f32 *)((char *)arg0 + 0x94) - H1BFAC8->x10;
    e = *(f32 *)((char *)arg0 + 0x98) - H1BFAC8->x14;
    if (!(c > 0.0f)) {
        c = -c;
    }
    if (!(e > 0.0f)) {
        e = -e;
    }
    if (c < 0.02f || 6.26f < c) {
        *(s32 *)((char *)arg0 + 0x8C) += 1;
    }
    if (e < 0.02f || 6.26f < e) {
        *(s32 *)((char *)arg0 + 0x8C) += 1;
    }
    if (*(s32 *)((char *)arg0 + 0x8C) >= 0x258) {
        G1BFAC8->x100 = 0;
        G1BFAC8->x102 = 0;
        G1BFAC8->x103 = 0;
        G1BFAC8->x101 = 0;
        *(s32 *)arg0 = 0;
    }
    if (++*(s32 *)((char *)arg0 + 0x90) >= 0x960) {
        G1BFAC8->x100 = 0;
        G1BFAC8->x102 = 0;
        G1BFAC8->x103 = 0;
        G1BFAC8->x101 = 0;
        *(s32 *)arg0 = 0;
    }
    *(f32 *)((char *)arg0 + 0x94) = H1BFAC8->x10;
    *(f32 *)((char *)arg0 + 0x98) = H1BFAC8->x14;
}

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001BFEB8(char *arg0) {
    char *t;
    t = D_002488C0 + *(s32 *)(arg0 + 8) * 0x180;
    if (*(u8 *)(t + 0x79) < 0x50U) { func_00165080(*(u8 *)(t + 0x79), 1); *(u8 *)(t + 0x79) = 0x50; }
    *(s32 *)arg0 = 0;
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001BFF20(s32 *arg0) {
    s32 *p = (s32 *)D_001FF390;

    p[0x65] = 0;
    p[0x66] = 0;
    p[0x67] = 0;
    p[0x68] = 0;
    *arg0 = 0;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BFF40(s32 *arg0) {
    *arg0 = 0;
}

extern float func_001C12D0(float a);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001BFF48(void *arg0) {
    char *p;

    if (!(*(s32 *)((char *)arg0 + 0x84) & 1)) {
        *(f32 *)((char *)arg0 + 0x10) = func_001C12D0(*(f32 *)((char *)arg0 + 0x10));
        *(s32 *)((char *)arg0 + 0x84) |= 1;
    }
    p = D_0035B8A4 + *(s32 *)((char *)arg0 + 8) * 0x180;
    *(f32 *)(p + 0xA0) += *(f32 *)((char *)arg0 + 0x10);
    *(f32 *)(p + 0xA0) += 3.1415927f < *(f32 *)(p + 0xA0) ? -6.2831855f : *(f32 *)(p + 0xA0) < -3.1415927f ? 6.2831855f : 0.0f;
    if (--*(s32 *)((char *)arg0 + 0x18) == 0) {
        *(s32 *)arg0 = 0;
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001BFFF8(void *arg0) {
    char *p;

    if (!(*(s32 *)((char *)arg0 + 0x84) & 1)) {
        *(f32 *)((char *)arg0 + 0x10) = func_001C12D0(*(f32 *)((char *)arg0 + 0x10));
        *(s32 *)((char *)arg0 + 0x84) |= 1;
    }
    p = D_0035B8A4 + *(s32 *)((char *)arg0 + 8) * 0x180;
    *(f32 *)(p + 0xA4) += *(f32 *)((char *)arg0 + 0x10);
    *(f32 *)(p + 0xA4) += 3.1415927f < *(f32 *)(p + 0xA4) ? -6.2831855f : *(f32 *)(p + 0xA4) < -3.1415927f ? 6.2831855f : 0.0f;
    if (--*(s32 *)((char *)arg0 + 0x18) == 0) {
        *(s32 *)arg0 = 0;
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001C00A8(void *arg0) {
    char *p;

    if (!(*(s32 *)((char *)arg0 + 0x84) & 1)) {
        *(f32 *)((char *)arg0 + 0x10) = func_001C12D0(*(f32 *)((char *)arg0 + 0x10));
        *(s32 *)((char *)arg0 + 0x84) |= 1;
    }
    p = D_0035B8A4 + *(s32 *)((char *)arg0 + 8) * 0x180;
    *(f32 *)(p + 0xA8) += *(f32 *)((char *)arg0 + 0x10);
    *(f32 *)(p + 0xA8) += 3.1415927f < *(f32 *)(p + 0xA8) ? -6.2831855f : *(f32 *)(p + 0xA8) < -3.1415927f ? 6.2831855f : 0.0f;
    if (--*(s32 *)((char *)arg0 + 0x18) == 0) {
        *(s32 *)arg0 = 0;
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001C0158(void *arg0) {
    char *p;

    if (!(*(s32 *)((char *)arg0 + 0x84) & 1)) {
        *(f32 *)((char *)arg0 + 0x18) = func_001C12D0(*(f32 *)((char *)arg0 + 0x18));
        *(s32 *)((char *)arg0 + 0x84) |= 1;
    }
    p = (char *)func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    *(f32 *)(p + 0xA0) += *(f32 *)((char *)arg0 + 0x18);
    *(f32 *)(p + 0xA0) += 3.1415927f < *(f32 *)(p + 0xA0) ? -6.2831855f : *(f32 *)(p + 0xA0) < -3.1415927f ? 6.2831855f : 0.0f;
    if (--*(s32 *)((char *)arg0 + 0x20) == 0) {
        *(s32 *)arg0 = 0;
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001C0208(void *arg0) {
    char *p;

    if (!(*(s32 *)((char *)arg0 + 0x84) & 1)) {
        *(f32 *)((char *)arg0 + 0x18) = func_001C12D0(*(f32 *)((char *)arg0 + 0x18));
        *(s32 *)((char *)arg0 + 0x84) |= 1;
    }
    p = (char *)func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    *(f32 *)(p + 0xA4) += *(f32 *)((char *)arg0 + 0x18);
    *(f32 *)(p + 0xA4) += 3.1415927f < *(f32 *)(p + 0xA4) ? -6.2831855f : *(f32 *)(p + 0xA4) < -3.1415927f ? 6.2831855f : 0.0f;
    if (--*(s32 *)((char *)arg0 + 0x20) == 0) {
        *(s32 *)arg0 = 0;
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001C02B8(void *arg0) {
    char *p;

    if (!(*(s32 *)((char *)arg0 + 0x84) & 1)) {
        *(f32 *)((char *)arg0 + 0x18) = func_001C12D0(*(f32 *)((char *)arg0 + 0x18));
        *(s32 *)((char *)arg0 + 0x84) |= 1;
    }
    p = (char *)func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    *(f32 *)(p + 0xA8) += *(f32 *)((char *)arg0 + 0x18);
    *(f32 *)(p + 0xA8) += 3.1415927f < *(f32 *)(p + 0xA8) ? -6.2831855f : *(f32 *)(p + 0xA8) < -3.1415927f ? 6.2831855f : 0.0f;
    if (--*(s32 *)((char *)arg0 + 0x20) == 0) {
        *(s32 *)arg0 = 0;
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001C0368(void *arg0) {
    Vec4A v[2];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[0].v[0] = *(f32 *)((char *)arg0 + 0x10);
    v[0].v[1] = *(f32 *)((char *)arg0 + 0x18);
    v[0].v[2] = *(f32 *)((char *)arg0 + 0x20);
    v[1].v[0] = *(f32 *)((char *)arg0 + 0x28);
    v[1].v[1] = *(f32 *)((char *)arg0 + 0x30);
    v[1].v[2] = *(f32 *)((char *)arg0 + 0x38);
    func_0017D968(*(s32 *)((char *)arg0 + 8), (s32)&v[0], (s32)&v[1], 0, *(s32 *)((char *)arg0 + 0x40));
    *(s32 *)arg0 = 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a 4x4 float matrix filled in ascending
   offsets. Names, types and offsets are Unconfirmed readings. */
void func_001C0418(void *arg0) {
    f32 m[16];
    char *a = (char *)arg0;

    m[0] = *(f32 *)(a + 0x18);
    m[1] = *(f32 *)(a + 0x20);
    m[2] = *(f32 *)(a + 0x28);
    m[3] = 1.0f;
    m[4] = *(f32 *)(a + 0x30);
    m[5] = *(f32 *)(a + 0x38);
    m[6] = *(f32 *)(a + 0x40);
    m[7] = 1.0f;
    m[8] = *(f32 *)(a + 0x48);
    m[9] = *(f32 *)(a + 0x50);
    m[10] = *(f32 *)(a + 0x58);
    m[11] = 1.0f;
    m[12] = *(f32 *)(a + 0x60);
    m[13] = *(f32 *)(a + 0x68);
    m[14] = *(f32 *)(a + 0x70);
    m[15] = *(f32 *)(a + 0x78);
    func_00158AD8(*(s32 *)(a + 8), *(s32 *)(a + 0x10), m, &m[4], &m[8], &m[12]);
    *(s32 *)a = 0;
}

/* ER-162: ER-225's rs6 m2c draft, a MATCH under ruling 3.24 (-fstrict-aliasing for this file); names and types Unconfirmed. */
void func_001C04D8(void *arg0) {
    D_00248880[0] = (s32) *(s32 *)((char *)arg0 + 8);
    D_002488A0[0] = (f32) *(f32 *)((char *)arg0 + 0x48);
    D_00248880[1] = (s32) *(s32 *)((char *)arg0 + 0x10);
    D_002488A0[1] = (f32) *(f32 *)((char *)arg0 + 0x50);
    D_00248880[2] = (s32) *(s32 *)((char *)arg0 + 0x18);
    D_002488A0[2] = (f32) *(f32 *)((char *)arg0 + 0x58);
    D_00248880[3] = (s32) *(s32 *)((char *)arg0 + 0x20);
    D_002488A0[3] = (f32) *(f32 *)((char *)arg0 + 0x60);
    D_00248880[4] = (s32) *(s32 *)((char *)arg0 + 0x28);
    D_002488A0[4] = (f32) *(f32 *)((char *)arg0 + 0x68);
    D_00248880[5] = (s32) *(s32 *)((char *)arg0 + 0x30);
    D_002488A0[5] = (f32) *(f32 *)((char *)arg0 + 0x70);
    D_00248880[6] = (s32) *(s32 *)((char *)arg0 + 0x38);
    D_002488A0[6] = (f32) *(f32 *)((char *)arg0 + 0x78);
    D_00248880[7] = (s32) *(s32 *)((char *)arg0 + 0x40);
    D_002488A0[7] = (f32) *(f32 *)((char *)arg0 + 0x80);
    *(s32 *)((char *)arg0 + 0) = 0;
}

extern s32 func_001C0690(void *, f32 fparg0, f32 fparg1, f32 fparg2);
extern void func_001C0900(void *);

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C0570(void *arg0) {
    if ((*(s32 *)((char *)arg0 + 0x84) & 1) || (func_001C0690(arg0, *(f32 *)((char *)arg0 + 8) - *(f32 *)D_001FF340, *(f32 *)((char *)arg0 + 0x10) - *(f32 *)((char *)D_001FF340 + 4), *(f32 *)((char *)arg0 + 0x18) - *(f32 *)((char *)D_001FF340 + 8)) == 0)) {
        func_001C0900(arg0);
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; nested early returns, then the tail call.
   Names, types and offsets are Unconfirmed readings. */
void func_001C05E8(void *arg0) {
    s32 temp_2;
    f32 *p;

    if (!(*(s32 *)((char *)arg0 + 0x84) & 1)) {
        *(s32 *)((char *)arg0 + 0x84) = 0;
        temp_2 = func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
        if (temp_2 == 0) {
            *(s32 *)((char *)arg0 + 0) = 0;
            return;
        }
        p = (f32 *)D_001FF340;
        if (func_001C0690(arg0, *(f32 *)((char *)temp_2 + 0x90) - p[0], (*(f32 *)((char *)temp_2 + 0x94) - *(f32 *)((char *)arg0 + 0x18)) - p[1], *(f32 *)((char *)temp_2 + 0x98) - p[2]) != 0) {
            return;
        }
    }
    func_001C0900(arg0);
}


#define H ((T1BFAC8b *)D_001FF340)

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C0690(void *arg0, f32 x, f32 y, f32 z) {
    f32 d;
    f32 t;
    f32 u;
    f32 w;
    char *p;

    p = arg0;
    if (*(f32 *)(p + 0x20) == 0.0f) {
        *(s32 *)p = 0;
        return 1;
    }
    H->x10 -= (f32)(s32)(H->x10 / 6.2831855f) * 6.2831855f;
    H->x14 -= (f32)(s32)(H->x14 / 6.2831855f) * 6.2831855f;
    *(f32 *)(p + 0x94) = *(f32 *)(p + 0x9C) = func_001E41B8(-y, sqrtf(x * x + z * z));
    *(f32 *)(p + 0x94) = t = *(f32 *)(p + 0x94) - H->x10;
    if (3.1415927f < t) w = t - 6.2831855f; else if (t < -3.1415927f) w = t - -6.2831855f; else w = t - 0.0f;
    *(f32 *)(p + 0x94) = w;
    *(f32 *)(p + 0x98) = *(f32 *)(p + 0xA0) = func_001E41B8(-x, -z);
    *(f32 *)(p + 0x98) = t = *(f32 *)(p + 0x98) - H->x14;
    if (3.1415927f < t) u = t - 6.2831855f; else if (t < -3.1415927f) u = t - -6.2831855f; else u = t - 0.0f;
    *(f32 *)(p + 0x98) = u;
    d = sqrtf(*(f32 *)(p + 0x94) * *(f32 *)(p + 0x94) + *(f32 *)(p + 0x98) * *(f32 *)(p + 0x98));
    *(f32 *)(p + 0x20) = func_001C12D0(*(f32 *)(p + 0x20));
    if (d <= 0.0061359233f) {
        *(s32 *)p = 0;
        return 1;
    }
    *(s32 *)(p + 0x88) = 0;
    *(f32 *)(p + 0x94) = *(f32 *)(p + 0x20) * *(f32 *)(p + 0x94) / d;
    *(f32 *)(p + 0x98) = *(f32 *)(p + 0x20) * *(f32 *)(p + 0x98) / d;
    if (*(s32 *)(p + 0x28) < 2) {
        *(s32 *)(p + 0x28) = 1;
    }
    *(s32 *)(p + 0x84) |= 1;
    return 0;
}

extern f32 func_001C0A90(void *);

#define H ((T1BFAC8b *)D_001FF340)

/* ER-322: helper G: D_001FF340 through the file's T1BFAC8b record (local macro H, recipes 2.45), plain if / else
   with the n <= 0 path storing 0 and returning. Names, types and offsets are Unconfirmed readings. */
void func_001C0900(void *arg0) {
    f32 f;
    s32 n;
    s32 c;

    n = *(s32 *)((char *)arg0 + 0x28);
    c = *(s32 *)((char *)arg0 + 0x88) + 1;
    *(s32 *)((char *)arg0 + 0x88) = c;
    if (c < n) {
        if (n <= 0) {
            *(s32 *)arg0 = 0;
            return;
        }
        f = (f32)c / (f32)n;
        H->x10 = H->x10 + *(f32 *)((char *)arg0 + 0x94) * f;
        H->x14 = H->x14 + *(f32 *)((char *)arg0 + 0x98) * f;
    } else {
        H->x10 = H->x10 + *(f32 *)((char *)arg0 + 0x94);
        H->x14 = H->x14 + *(f32 *)((char *)arg0 + 0x98);
    }
    if (func_001C0A90(arg0) <= *(f32 *)((char *)arg0 + 0x20) * *(f32 *)((char *)arg0 + 0x20)) {
        *(s32 *)arg0 = 0;
        H->x10 = *(f32 *)((char *)arg0 + 0x9C);
        H->x14 = *(f32 *)((char *)arg0 + 0xA0);
    } else if (*(s32 *)((char *)arg0 + 0x88) >= 0x4B0) {
        *(s32 *)arg0 = 0;
    }
}
#undef H

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C0A10(f32 arg0, f32 arg1) {
    s32 i = 0;

    while (arg0 * (i * i + i) * 0.5f < arg1) {
        i++;
    }
    return i - 1;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C0A60(f32 fparg0) {
    s32 var_2;

    var_2 = -1;
    if (!(fparg0 < 0.0f)) {
        var_2 = 0;
        if (fparg0 > 0.0f) {
            var_2 = 1;
        }
    }
    return var_2;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a pointer local for D_001FF340 set for
   each half; the angle wrap as three subtractions. Names, types and offsets are Unconfirmed readings. */
f32 func_001C0A90(void *arg0) {
    char *d;
    f32 t;
    f32 u;
    f32 x;
    f32 y;

    d = (char *)D_001FF340;
    t = *(f32 *)((char *)arg0 + 0x9C) - *(f32 *)(d + 0x10);
    if (3.1415927f < t) {
        x = t - 6.2831855f;
    } else if (t < -3.1415927f) {
        x = t - -6.2831855f;
    } else {
        x = t - 0.0f;
    }
    d = (char *)D_001FF340;
    u = *(f32 *)((char *)arg0 + 0xA0);
    u -= *(f32 *)(d + 0x14);
    if (3.1415927f < u) {
        y = u - 6.2831855f;
    } else if (u < -3.1415927f) {
        y = u - -6.2831855f;
    } else {
        y = u - 0.0f;
    }
    return x * x + y * y;
}

/* ER-262: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C0B28(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    if (temp_2 != 0) {
        *(f32 *)((char *)temp_2 + 0x90) = (f32) (*(f32 *)((char *)temp_2 + 0x90) + *(f32 *)((char *)arg0 + 0x18));
        *(f32 *)((char *)temp_2 + 0x94) = (f32) (*(f32 *)((char *)temp_2 + 0x94) + *(f32 *)((char *)arg0 + 0x20));
        *(f32 *)((char *)temp_2 + 0x98) = (f32) (*(f32 *)((char *)temp_2 + 0x98) + *(f32 *)((char *)arg0 + 0x28));
        if (*(s32 *)((char *)arg0 + 0x38) & 0xF) {
            func_001132B0((void *) temp_2);
        }
        temp_2_2 = *(s32 *)((char *)arg0 + 0x30) - 1;
        *(s32 *)((char *)arg0 + 0x30) = temp_2_2;
        if (temp_2_2 == 0) {
            goto block_4;
        }
    } else {
block_4:
        *(s32 *)arg0 = 0;
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001C0BB8(void *arg0) {
    char *p;
    char *t;
    f32 f;
    f32 g;
    f32 k;
    f32 h;
    f32 w;
    f32 s;
    f32 v;
    f32 dx;
    f32 dz;

    p = arg0;
    if (!(*(s32 *)(p + 0x84) & 1)) {
        *(s32 *)(p + 0x88) = 0;
        *(s32 *)(p + 0x8C) = *(s32 *)(p + 0x38);
        *(s32 *)(p + 0x84) |= 1;
        *(f32 *)(p + 0x30) = func_001C12D0(*(f32 *)(p + 0x30));
    }
    t = (char *)func_001BE700(*(s32 *)(p + 8), *(s32 *)(p + 0x10));
    if (t == 0) {
        *(s32 *)p = 0;
        return;
    }
    f = func_001E41B8(-(*(f32 *)(p + 0x48) - *(f32 *)(t + 0x90)), -(*(f32 *)(p + 0x50) - *(f32 *)(t + 0x98)));
    *(f32 *)(p + 0x94) = f;
    *(f32 *)(p + 0x9C) = f;
    g = f - *(f32 *)(t + 0xA4);
    *(f32 *)(p + 0x94) = g;
    if (3.1415927f < g) {
        k = g - 6.2831855f;
    } else if (g < -3.1415927f) {
        k = g - -6.2831855f;
    } else {
        k = g - 0.0f;
    }
    *(f32 *)(p + 0x94) = k;
    v = *(f32 *)(p + 0x30);
    if (!(k > 0.0f)) {
        v = -v;
    }
    *(f32 *)(p + 0x98) = v;
    if (*(s32 *)(p + 0x88) < *(s32 *)(p + 0x28)) {
        if (*(s32 *)(p + 0x28) <= 0) {
            *(s32 *)p = 0;
            return;
        }
        *(f32 *)(t + 0xA4) += *(f32 *)(p + 0x98) * ((f32)*(s32 *)(p + 0x88) / (f32)*(s32 *)(p + 0x28));
    } else {
        *(f32 *)(t + 0xA4) += *(f32 *)(p + 0x98);
    }
    if (*(s32 *)(p + 0x88) < *(s32 *)(p + 0x18)) {
        if (*(s32 *)(p + 0x18) <= 0) {
            *(s32 *)p = 0;
            return;
        }
        s = *(f32 *)(p + 0x20) * ((f32)*(s32 *)(p + 0x88) / (f32)*(s32 *)(p + 0x18));
    } else {
        s = *(f32 *)(p + 0x20);
    }
    *(s32 *)(p + 0x88) += 1;
    if (*(s32 *)(p + 0x40) & 0xF) {
        func_001132B0(t);
    }
    h = *(f32 *)(p + 0x94);
    if (!(h > 0.0f)) {
        h = -h;
    }
    *(f32 *)(p + 0x94) = h;
    if (h < *(f32 *)(p + 0x30)) {
        *(f32 *)(t + 0xA4) = *(f32 *)(p + 0x9C);
    }
    w = *(f32 *)(t + 0xA4);
    if (3.1415927f < w) {
        w += -6.2831855f;
    } else if (w < -3.1415927f) {
        w += 6.2831855f;
    } else {
        w += 0.0f;
    }
    *(f32 *)(t + 0xA4) = w;
    dx = *(f32 *)(p + 0x48) - *(f32 *)(t + 0x90);
    dz = *(f32 *)(p + 0x50) - *(f32 *)(t + 0x98);
    if (dx * dx + dz * dz < *(f32 *)(p + 0x58) * *(f32 *)(p + 0x58)) {
        switch (*(s32 *)(p + 0x60)) {
        case 1:
            *(f32 *)(t + 0x90) += (*(f32 *)(p + 0x48) - *(f32 *)(t + 0x90)) / (f32)*(s32 *)(p + 0x8C);
            *(f32 *)(t + 0x98) += (*(f32 *)(p + 0x50) - *(f32 *)(t + 0x98)) / (f32)*(s32 *)(p + 0x8C);
            break;
        case 2:
            *(s32 *)p = 0;
            return;
        case 0:
            *(f32 *)(t + 0x90) -= s * func_001E3EC8(*(f32 *)(t + 0xA4));
            *(f32 *)(t + 0x98) -= s * func_001E3DE0(*(f32 *)(t + 0xA4));
            break;
        }
    } else {
        *(f32 *)(t + 0x90) -= s * func_001E3EC8(*(f32 *)(t + 0xA4));
        *(f32 *)(t + 0x98) -= s * func_001E3DE0(*(f32 *)(t + 0xA4));
    }
    *(s32 *)(p + 0x8C) -= 1;
    if (*(s32 *)(p + 0x8C) == 0) {
        if (*(s32 *)(p + 0x60) == 1) {
            *(f32 *)(t + 0x90) = *(f32 *)(p + 0x48);
            *(f32 *)(t + 0x98) = *(f32 *)(p + 0x50);
        }
        *(s32 *)p = 0;
    }
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; an early return; each angle wrap into a
   new local; the 0x94 subtraction in both branches. Names, types and offsets are Unconfirmed readings. */
void func_001C0EE8(void *arg0) {
    char *t;
    f32 f;
    f32 g;
    f32 k;
    f32 h;
    f32 s;
    f32 v;
    f32 prev;
    f32 r;
    s32 n;
    s32 m;

    t = (char *)func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    if (t == 0) {
        *(s32 *)arg0 = 0;
        return;
    }
    if (!(*(s32 *)((char *)arg0 + 0x84) & 1)) {
        f = func_001E41B8(-(*(f32 *)((char *)D_001FF340 + 0) - *(f32 *)(t + 0x90)),
                          -(*(f32 *)((char *)D_001FF340 + 8) - *(f32 *)(t + 0x98)));
        *(f32 *)((char *)arg0 + 0x94) = f;
        *(f32 *)((char *)arg0 + 0x9C) = f;
        g = f - *(f32 *)(t + 0xA4);
        *(f32 *)((char *)arg0 + 0x94) = g;
        if (3.1415927f < g) {
            k = g - 6.2831855f;
        } else if (g < -3.1415927f) {
            k = g - -6.2831855f;
        } else {
            k = g - 0.0f;
        }
        *(f32 *)((char *)arg0 + 0x94) = k;
        s = func_001C12D0(*(f32 *)((char *)arg0 + 0x20));
        *(f32 *)((char *)arg0 + 0x20) = s;
        v = s;
        if (!(*(f32 *)((char *)arg0 + 0x94) > 0.0f)) {
            v = -v;
        }
        *(f32 *)((char *)arg0 + 0x98) = v;
        *(s32 *)((char *)arg0 + 0x88) = 0;
        if (*(s32 *)((char *)arg0 + 0x18) < 2) {
            *(s32 *)((char *)arg0 + 0x18) = 1;
        }
        *(s32 *)((char *)arg0 + 0x84) |= 1;
    }
    n = *(s32 *)((char *)arg0 + 0x88);
    m = *(s32 *)((char *)arg0 + 0x18);
    prev = *(f32 *)((char *)arg0 + 0x94);
    if (n < m) {
        r = (f32)n / (f32)m;
        *(s32 *)((char *)arg0 + 0x88) = n + 1;
        *(f32 *)(t + 0xA4) = *(f32 *)(t + 0xA4) + *(f32 *)((char *)arg0 + 0x98) * r;
        *(f32 *)((char *)arg0 + 0x94) = *(f32 *)((char *)arg0 + 0x94) - *(f32 *)((char *)arg0 + 0x98) * r;
    } else {
        *(f32 *)(t + 0xA4) = *(f32 *)(t + 0xA4) + *(f32 *)((char *)arg0 + 0x98);
        *(f32 *)((char *)arg0 + 0x94) = *(f32 *)((char *)arg0 + 0x94) - *(f32 *)((char *)arg0 + 0x98);
    }
    if (prev * *(f32 *)((char *)arg0 + 0x94) <= 0.0f) {
        *(s32 *)arg0 = 0;
        k = *(f32 *)((char *)arg0 + 0x9C);
    } else {
        h = *(f32 *)(t + 0xA4);
        if (3.1415927f < h) {
            k = h + -6.2831855f;
        } else if (h < -3.1415927f) {
            k = h + 6.2831855f;
        } else {
            k = h + 0.0f;
        }
    }
    *(f32 *)(t + 0xA4) = k;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001C10E0(void *arg0) {
    char *p;
    f32 t;
    f32 r;

    p = (char *)func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    if (p == NULL) {
        *(s32 *)arg0 = 0;
        return;
    }
    if (!(*(s32 *)((char *)arg0 + 0x84) & 1)) {
        *(f32 *)((char *)arg0 + 0x18) = func_001C12D0(*(f32 *)((char *)arg0 + 0x18));
        *(f32 *)((char *)arg0 + 0x28) = func_001C12D0(*(f32 *)((char *)arg0 + 0x28));
        *(f32 *)((char *)arg0 + 0x9C) = *(f32 *)((char *)arg0 + 0x94) = *(f32 *)((char *)arg0 + 0x18);
        *(f32 *)((char *)arg0 + 0x94) -= *(f32 *)(p + 0xA4);
        *(f32 *)((char *)arg0 + 0x94) -= 3.1415927f < *(f32 *)((char *)arg0 + 0x94) ? 6.2831855f : *(f32 *)((char *)arg0 + 0x94) < -3.1415927f ? -6.2831855f : 0.0f;
        *(f32 *)((char *)arg0 + 0x98) = *(f32 *)((char *)arg0 + 0x94) > 0.0f ? *(f32 *)((char *)arg0 + 0x28) : -*(f32 *)((char *)arg0 + 0x28);
        *(s32 *)((char *)arg0 + 0x88) = 0;
        if (*(s32 *)((char *)arg0 + 0x20) < 2) {
            *(s32 *)((char *)arg0 + 0x20) = 1;
        }
        *(s32 *)((char *)arg0 + 0x84) |= 1;
    }
    if (*(s32 *)((char *)arg0 + 0x30) & 0xF) {
        func_001132B0(p);
    }
    t = *(f32 *)((char *)arg0 + 0x94);
    if (*(s32 *)((char *)arg0 + 0x88) < *(s32 *)((char *)arg0 + 0x20)) {
        r = (f32)*(s32 *)((char *)arg0 + 0x88) / (f32)*(s32 *)((char *)arg0 + 0x20);
        *(s32 *)((char *)arg0 + 0x88) += 1;
        *(f32 *)(p + 0xA4) += *(f32 *)((char *)arg0 + 0x98) * r;
        *(f32 *)((char *)arg0 + 0x94) -= *(f32 *)((char *)arg0 + 0x98) * r;
    } else {
        *(f32 *)(p + 0xA4) += *(f32 *)((char *)arg0 + 0x98);
        *(f32 *)((char *)arg0 + 0x94) -= *(f32 *)((char *)arg0 + 0x98);
    }
    if (t * *(f32 *)((char *)arg0 + 0x94) <= 0.0f) {
        *(f32 *)(p + 0xA4) = *(f32 *)((char *)arg0 + 0x9C);
        *(s32 *)arg0 = 0;
    } else if (3.1415927f < *(f32 *)(p + 0xA4)) {
        *(f32 *)(p + 0xA4) += -6.2831855f;
    } else if (*(f32 *)(p + 0xA4) < -3.1415927f) {
        *(f32 *)(p + 0xA4) += 6.2831855f;
    } else {
        *(f32 *)(p + 0xA4) += 0.0f;
    }
}

/* ER-034 (parked by ER-026). Degrees to radians, with a above 180 first taken down by 360. Needs ee-gcc r1
   (ruling docs/decomp_recipes.md 3.7: the nop; nop before div.s). Reading Unconfirmed. */
float func_001C12D0(float a) {
    if (180.0f < a) {
        a -= 360.0f;
    }
    return (a * 3.14159274101257324219f) / 180.0f;
}

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001C1310(s32 *arg0) {
    func_001BE0B0(arg0 + 1, (f32)(func_001E9C70() & 0xFFFF) / 65535.0f);
    *arg0 = 0;
}


/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C1378(void *arg0) {
    f32 sp[4];
    s32 temp_2;

    temp_2 = func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    if (temp_2 != 0) {
        func_00113ED8(temp_2, *(s32 *)((char *)arg0 + 0x18), sp, *(s32 *)((char *)arg0 + 0x20));
        func_001BE0B0(arg0 + 0x24, ((double) (sp[0])));
        func_001BE0B0(arg0 + 0x2C, ((double) (sp[1])));
        func_001BE0B0(arg0 + 0x34, ((double) (sp[2])));
    }
    *(s32 *)arg0 = 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the table index as its own statement, then
   the call. Names, types and offsets are Unconfirmed readings. */
void func_001C1420(void *arg0) {
    s32 a;
    s32 i;

    a = (s32)((*(f32 *)((char *)arg0 + 8) * 4096.0f) / 6.2831855f);
    i = (a + 0x1000) % 4096;
    func_001BE0B0((char *)arg0 + 0xC, D_001F0380[i]);
    *(s32 *)((char *)arg0 + 0) = 0;
}

/* ER-322: helper C: func_001C1420's form: the angle index computed first, the table value passed as the file's
   double parameter. Names, types and offsets are Unconfirmed readings. */
void func_001C14C0(void *arg0) {
    s32 a;
    s32 i;

    a = (s32)((*(f32 *)((char *)arg0 + 8) * 4096.0f) / 6.2831855f);
    i = (a + 0x1000) % 4096;
    func_001BE0B0((char *)arg0 + 0xC, D_001F0380[i + 0x400]);
    *(s32 *)((char *)arg0 + 0) = 0;
}

extern s32 func_001D9A58(s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C1560(void) {
    return func_001D9A58(0);
}

extern s32 func_001D8700(s32 *, s32);

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C1580(s32 arg0) {
    do {

    } while (func_001D8700(D_001F6B90, arg0) == 0);
    func_001D03E0(0);
    return 1;
}

extern s32 D_001F6C00[];
extern s32 func_001D9498();

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C15D0(s32 arg0) {
    return func_001D9498(D_001F6B90[0] + D_001F6C00[arg0 * 2] + 0x10);
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C1610(s32 arg0) {
    return func_001D9498(arg0);
}

extern s8 D_001F6BB0[];
extern s32 func_001D8F10(s32, s32, s32, void *);
extern s32 func_001D97C8(s32);

/* ER-186: from the m2c draft; the four flag bytes written through one byte pointer to D_001F6B90 (the game's
   lui + addiu base), in the first matching order of 24. Types and the name p are Unconfirmed / Unofficial. */
s32 func_001C1630(s32 arg0, s32 arg1) {
    s8 *p = (s8 *)D_001F6B90;
    p[0x21] = 1;
    p[0x20] = 0;
    p[0x22] = 0;
    p[0x23] = 0;
    func_001D03E0(0);
    do {
    } while (func_001D8F10(arg0, 0x10, arg1, D_001F6BB0) == 0);
    func_001D97C8(0);
    func_001D03E0(0);
    return 0;
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; an early return of 1; the table read
   through a char pointer sum; the tail clears in the game's order. Names, types and offsets are Unconfirmed
   readings. */
s32 func_001C16C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {

    if (D_001F6B90[10] != 0) {
        return 1;
    }
    D_001F6B90[10] = arg2;
    D_001F6B90[9] = arg0 + 1;
    *((s8 *)D_001F6B90 + 0x20) = 0;
    *((s8 *)D_001F6B90 + 0x21) = 0;
    *((s8 *)D_001F6B90 + 0x22) = 0;
    *((s8 *)D_001F6B90 + 0x23) = 0;
    D_001F6B90[11] = 0;
    D_001F6B90[12] = arg1;
    func_001D03E0(0);
    do {
    } while (func_001D8F10(D_001F6B90[0] + *(s32 *)(arg0 * 8 + (char *)D_001F6C00) + 0x10, *(s32 *)(arg0 * 8 + ((char *)D_001F6C00 + 4)), arg1, (char *)D_001F6B90 + 0x20) == 0);
    if (arg3 != 0) {
        func_001D97C8(0);
        func_001D03E0(0);
        D_001F6B90[10] = 0;
        D_001F6B90[9] = 0;
    }
    return 0;
}

extern s32 func_001D97C8(s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C17D0(void) {
    return func_001D97C8(1);
}

extern s32 func_001DA0F8();

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the func_001DA0F8() == 0 branch first;
   returns 0 (the file's later extern aligned from void to s32, its caller unchanged). Names, types and offsets are
   Unconfirmed readings. */
s32 func_001C17F0(void) {
    s32 *g = D_001F6B90;
    s32 t;

    if (g[9] != 0 && func_001C17D0() == 0) {
        if (func_001DA0F8() == 0) {
            t = g[9];
            g[9] = 0;
            g[10] = 0;
            g[11] = t;
            func_001D03E0(0);
        } else {
            while (func_001C16C0(g[9] - 1, g[12], g[10], 0) == 0) {
            }
        }
    }
    return 0;
}

extern s32 func_001C17F0(void);

/* ER-186: D_001F6B90 read as the file's s32 array (lui + addiu, then the 0x24 load); field 9 is an Unconfirmed reading. */
void func_001C1880(void) {
    while (D_001F6B90[9] != 0) {
        func_001C17F0();
    }
}

extern s32 D_001FEC00[];

/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C18C8(s32 arg0, s32 arg1) {
    func_00101200(D_001FEC00, 0x140U);
    *(s32 *)((char *)D_001FEC00 + 0x1C) = arg0;
    *(s32 *)((char *)D_001FEC00 + 0x4A8) = arg1;
    *(s32 *)D_001FEC00 = 0;
}

extern void func_001C4750(char *, s32, s32);
typedef struct {
    s32 x0, x4, x8, xC, x10, x14, x18, x1C, x20, x24, x28, x2C, x30, x34;
    char pad38[0x4A4 - 0x38];
    s32 x4A4;
    s32 x4A8;
} T1C1928;
#define G1C1928 ((T1C1928 *)D_001FEC00)

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C1928(void) {
    s32 n;
    s32 r;
    s32 t;

    r = 0;
    func_00176370();
    n = G1C1928->x10;
    switch (n) {
    case -1: /* ruling 3.9: the compare tree shows one more case here; its value is Unconfirmed */
        break;
    case 0:
        n = func_001C20E8();
        G1C1928->x4A4 = G1C1928->x10;
        break;
    case 1:
        n = func_001C2448();
        G1C1928->x4A4 = G1C1928->x10;
        break;
    case 2:
        func_00176378();
        n = func_001C2B10();
        G1C1928->x4A4 = G1C1928->x10;
        break;
    case 3:
        n = func_001C2BB8();
        G1C1928->x4A4 = G1C1928->x10;
        break;
    case 4:
        if (G1C1928->x4A8 != 0) {
            n = func_001C3980();
        } else {
            n = func_001C3118();
        }
        G1C1928->x4A4 = G1C1928->x10;
        break;
    case 0x64:
        if (G1C1928->x4A8 != 0) {
            if (func_001C45A8() == -1) {
                r = -1;
            }
        } else {
            n = func_001C3CF0();
        }
        break;
    case 0xC8:
        n = func_001C4118();
        break;
    case 0x12C:
        n = func_001C3EE8();
        break;
    case 0x3E8:
        t = func_001C4240();
        if (t == -1) {
            n = 0;
            G1C1928->x4 = 0;
            G1C1928->x28 = 0;
            G1C1928->x34 = 0;
        } else if (t == -2) {
            r = -1;
        }
        break;
    case 0x7D0:
        if (func_001C4390() == -1) {
            r = -1;
        }
        break;
    case 0xBB8:
        if (func_001C44E8() == -1) {
            r = -1;
        }
        break;
    case 0xFA0:
        if (func_001C4548() == -1) {
            r = -1;
        }
        break;
    case 0x2710:
        if (func_001C4390() == -1) {
            r = -1;
        }
        break;
    case 0x4E20:
        if (func_001C4608() == -1) {
            r = -1;
        }
        break;
    case 0x5208:
        if (func_001C4668() == -1) {
            r = -1;
        }
        break;
    case 0x7530:
        if (func_001C46C8() == -1) {
            r = -1;
        }
        break;
    case 0x9C40:
        if (G1C1928->x4A8 != 0) {
            func_001C4750(" Load Data failed.", 0x64, 0xF);
        } else {
            func_001C4750(" Save Data failed.", 0x64, 0xF);
        }
        if (D_0035B828 & 0x2000) {
            if (D_0035B82C & 0x2000) {
                r = -1;
            }
        }
        break;
    }
    G1C1928->x10 = n;
    if (G1C1928->x4 != 0 && func_001E3360(1, &G1C1928->x24, &G1C1928->x8) == 1) {
        G1C1928->x28 = G1C1928->x24;
    }
    if (G1C1928->x10 == -1) {
        return -1;
    }
    if (G1C1928->x10 == -2) {
        return 1;
    }
    G1C1928->x0++;
    return r;
}

typedef struct {
    s32 x0, x4, x8, xC, x10, x14, x18, x1C, x20, x24, x28, x2C, x30, x34, x38, x3C;
    char pad[0x4AC - 0x40];
    s32 w4AC;
    s32 w4B0;
    s8 b4B4[2];
} T1C1CA8;
#define G1C1CA8 ((T1C1CA8 *)D_001FEC00)
/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; an unused local that only sizes the frame
   (ruling 3.13); a named record type over D_001FEC00 (T1C1CA8, Unofficial); nested ifs with one return. Names,
   types and offsets are Unconfirmed readings. */
s32 func_001C1CA8(void) {
    s32 buf[32]; /* ruling 3.13: frame-sizing local */
    s32 r;
    s32 v;

    r = 1;
    switch (G1C1CA8->x14) {
    case 0:
        return 0x2710;
    case 1:
    case 3:
        return 0x4E20;
    }
    if (G1C1CA8->x34 == 0) {
        if (G1C1CA8->x4 == 0 && func_001C2400() == 0) {
            G1C1CA8->x4 = 0xD;
            G1C1CA8->x28 = 0;
            G1C1CA8->x30 = 0;
            G1C1CA8->x34 = 0;
        }
        if (G1C1CA8->x4 == 0xD && G1C1CA8->x28 != 0) {
            v = G1C1CA8->x8;
            if (v >= 0) {
                G1C1CA8->x30 = v;
                G1C1CA8->x34 = 1;
                r = 2;
                G1C1CA8->x38 = 0;
                G1C1CA8->x28 = 0;
                G1C1CA8->x4 = 0;
                G1C1CA8->x3C = 0;
                G1C1CA8->w4AC = 0;
                G1C1CA8->w4B0 = 0;
            } else {
                switch (v) {
                case -1:
                    r = 0x3E8;
                    break;
                case -2:
                    if (G1C1CA8->x14 == 2) {
                        r = 3;
                        G1C1CA8->b4B4[G1C1CA8->x1C] = 1;
                    } else {
                        r = 0x7D0;
                        G1C1CA8->b4B4[G1C1CA8->x1C] = 0;
                    }
                    break;
                case -3:
                    r = 0x7D0;
                    break;
                default:
                    if (v < -10) {
                        r = 0x7D0;
                    }
                    break;
                }
            }
        }
    }
    return r;
}

extern s32 func_001C20B0(void);
extern s32 func_001C1CA8();
extern s32 func_001E3360(s32, void *, void *);

/* ER-213: by hand from the game's code (m2c's draft had gotos). D_001FEC00 read as a struct through a cast at every use
   (recipes 2.45: the base stays D_001FEC00 and gcse keeps its %hi in $s3); the shared tails come from cross-jumping:
   case 0's x14 == 2 path is case -2's, its x1C paths are default's, and the 0x4B8 store with the x10 / x1C updates is
   written in both arms of v == 2. TEC00, its fields and the state values are Unofficial readings. */
typedef struct {
    s32 x0, x4, x8, xC, x10, x14, x18, x1C, x20, x24, x28, x2C, x30, x34;
    char pad[0x4B4 - 0x38];
    s8 b4B4[2];
    u16 h4B6;
    s32 w4B8[2];
} TEC00;
#define EC00 ((TEC00 *)D_001FEC00)

s32 func_001C1E38(void) {
    s32 r = 0;
    s32 v;

    if (EC00->x10 == 0) {
        if (EC00->x4 == 0 && func_001C20B0() == 0) {
            EC00->x28 = 0;
            EC00->x4 = 1;
        }
        if (EC00->x4 == 1 && EC00->x28 != 0) {
            switch (EC00->x8) {
            case 0:
                EC00->x4 = 0;
                EC00->x28 = 0;
                EC00->x34 = 0;
                EC00->x10 = 1;
                if (EC00->x14 == 2) {
                    EC00->b4B4[EC00->x1C] = 1;
                    r = 1;
                } else {
                    if (EC00->x1C == 0) {
                        EC00->b4B4[0] = 0;
                        EC00->w4B8[0] = 0;
                    } else {
                        EC00->b4B4[1] = 0;
                        EC00->w4B8[1] = 0;
                    }
                    r = 0;
                }
                break;
            case -2:
                EC00->x4 = 0;
                EC00->x28 = 0;
                EC00->x34 = 0;
                EC00->x10 = 1;
                if (EC00->x14 == 2) {
                    EC00->b4B4[EC00->x1C] = 1;
                    r = 1;
                } else {
                    r = 0;
                    EC00->b4B4[EC00->x1C] = 0;
                }
                break;
            default:
                EC00->x10 = 1;
                EC00->x4 = 0;
                EC00->x28 = 0;
                EC00->x34 = 0;
                if (EC00->x1C == 0) {
                    EC00->b4B4[0] = 0;
                    EC00->w4B8[0] = 0;
                } else {
                    EC00->b4B4[1] = 0;
                    EC00->w4B8[1] = 0;
                }
                r = 0;
                break;
            }
        }
    } else if (EC00->x10 == 1) {
        if (EC00->x14 == 2 && EC00->b4B4[EC00->x1C] != 0) {
            v = func_001C1CA8();
            if (v != 1) {
                if (v == 2) {
                    EC00->x4 = 0;
                    EC00->x28 = 0;
                    EC00->x34 = 0;
                    EC00->w4B8[EC00->x1C] = EC00->x18 + EC00->x30 * 100;
                    EC00->x10 = 0;
                    EC00->x1C = EC00->x1C == 0;
                } else {
                    EC00->x4 = 0;
                    EC00->x28 = 0;
                    EC00->x34 = 0;
                    EC00->w4B8[EC00->x1C] = 8000;
                    EC00->x10 = 0;
                    EC00->x1C = EC00->x1C == 0;
                }
                EC00->h4B6 += 1;
            }
        } else {
            EC00->x4 = 0;
            EC00->x28 = 0;
            EC00->x34 = 0;
            EC00->w4B8[EC00->x1C] = 0;
            EC00->b4B4[EC00->x1C] = 0;
            EC00->x10 = 0;
            EC00->x1C = EC00->x1C == 0;
            EC00->h4B6 += 1;
        }
    }
    if (func_001E3360(1, &EC00->x24, &EC00->x8) == 1) {
        EC00->x28 = EC00->x24;
    }
    return r;
}
#undef EC00

extern s32 func_001E34A8(s32, s32, void *, void *, void *);
/* ER-113: by hand from the m2c draft (base-pointer local, recipes 2.25); names and types Unconfirmed. */
s32 func_001C20B0(void) {
    char *g = (char *)D_001FEC00;
    return func_001E34A8(*(s32 *)(g + 0x1C), *(s32 *)(g + 0x20), g + 0x14, g + 0x18, g + 0x4C0);
}

extern s8 D_00356530[];
#define EC00 ((TEC00 *)D_001FEC00)

/* ER-322: helper C: every D_001FEC00 access through the file's TEC00 record (EC00 macro, as func_001C1E38, recipes
   2.45), the switch value in a local reused by the default arm. Names, types and offsets are Unconfirmed readings. */
s32 func_001C20E8(void) {
    s32 r;
    s32 v;

    r = 0;
    func_001C4750(D_00356530, 0x64, 0x12);
    if (EC00->x4 == 0 && func_001C20B0() == 0) {
        EC00->x28 = 0;
        EC00->x4 = 1;
    }
    if (EC00->x4 == 1 && EC00->x28 != 0) {
    v = EC00->x8;
    switch (v) {
    case 0:
        EC00->x4 = 0;
        EC00->x28 = 0;
        EC00->x34 = 0;
        r = 1;
        break;
    case -1:
        EC00->x4 = 0;
        EC00->x28 = 0;
        if (EC00->x34 == 0) {
            EC00->x34 = 1;
            r = 0;
        } else {
            r = 1000;
        }
        break;
    case -2:
        EC00->x4 = 0;
        EC00->x28 = 0;
        switch (EC00->x14) {
        case 0:
            return 10000;
        case 1:
        case 3:
            return 20000;
        default:
            EC00->x2C = 1;
            r = 100;
            break;
        }
        break;
    case -3:
        r = 2000;
        break;
    default:
        r = (v > -11) ? 0 : 2000;
        break;
    }
    }
    return r;
}
#undef EC00

/* ER-312: an ER-301 part 2 near miss finished; helper bL's candidate with case -3 setting 0x7D0 (the game's beq
   lands on the b whose delay slot loads 0x7D0; the candidate had 0x5208). Names, types and offsets are Unconfirmed
   readings. */
#define EC00 ((TEC00 *)D_001FEC00)
s32 func_001C2258(void) {
    s32 r = -1;
    s32 v;

    if (EC00->x4 == 0 && func_001C20B0() == 0) {
        EC00->x28 = 0;
        EC00->x4 = 1;
    }
    if (EC00->x4 == 1 && EC00->x28 != 0) {
        v = EC00->x8;
        switch (v) {
        case 0:
            EC00->x4 = 0;
            r = 0;
            EC00->x28 = 0;
            break;
        case -1:
            EC00->x4 = 0;
            EC00->x28 = 0;
            switch (EC00->x14) {
            case 0:
                return 0x7D0;
            case 1:
            case 3:
                return 0x5208;
            default:
                return 0x3E8;
            }
        case -2:
            EC00->x4 = 0;
            EC00->x28 = 0;
            switch (EC00->x14) {
            case 0:
                return 0x7D0;
            case 1:
                return 0x5208;
            case 2:
                if (EC00->x10 == 200) {
                    return 0;
                }
                EC00->x2C = 1;
                return 100;
            case 3:
                return 0x5208;
            default:
                return 0x5208;
            }
        case -3:
            r = 0x7D0;
            break;
        default:
            if (v < -10) {
                switch (EC00->x14) {
                case 0:
                    r = 0x7D0;
                    break;
                case 1:
                    r = 0x5208;
                    break;
                case 3:
                    r = 0x5208;
                    break;
                default:
                    r = 0x5208;
                    break;
                }
            }
            break;
        }
    }
    return r;
}
#undef EC00

INCLUDE_RODATA("asm/nonmatchings/text_001BA038", D_00356530);


extern s32 func_001E35F0(s32, s32, char *, s32, s32, void *);
/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
s32 func_001C2400(void) {
    return func_001E35F0(D_001FEC00[7], D_001FEC00[8], "/BISLUS-20015??", 0, 8, &D_001FEC00[0x10]);
}

void func_001C2440(void) {
}
INCLUDE_RODATA("asm/nonmatchings/text_001BA038", D_00356560);
INCLUDE_RODATA("asm/nonmatchings/text_001BA038", D_00356570);


extern char D_00356560[];
extern char D_00356570[];
extern char D_0035C390[];
extern char D_00349240[];
extern void func_00175DA8(s32, s32);
extern s32 func_00101238(s32 *dst, s32 *src, u32 n);
extern s32 func_001C3060(s32 arg0);
extern s32 func_001C30C0(s32 arg0, s32 arg1);
extern s32 func_001C30F0(void);

INCLUDE_ASM("asm/nonmatchings/text_001BA038", func_001C2448);

typedef struct {
    s32 pad0[11];
    s32 x2C;
    s32 x30;
    s32 x34;
    s32 x38;
    s32 pad3C[0x109];
    s32 x460[18];
    s32 x4A8;
} T1C2B10;

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C2B10(void) {
    char buf[0x80]; /* ruling 3.13: sizes the frame */
    s32 r;
    s32 n;
    T1C2B10 *g;

    r = 2;
    func_00176388(0);
    n = func_00175D38(0);
    g = (T1C2B10 *)D_001FEC00;
    if (g->x4A8 != 0) {
        if (n > 0) {
            if (g->x460[n - 1] != -1) {
                g->x38 = n - 1;
                r = 3;
                g->x2C = 0;
                g->x34 = 0;
            }
        } else if (n == -1) {
            r = -1;
        }
    } else {
        if (n > 0) {
            g->x2C = 0;
            g->x38 = n - 1;
            r = 3;
            g->x34 = 0;
        } else if (n == -1) {
            r = -1;
        }
    }
    return r;
}
INCLUDE_RODATA("asm/nonmatchings/text_001BA038", D_003565C8);
INCLUDE_RODATA("asm/nonmatchings/text_001BA038", D_003565D8);


extern char D_0035C398[];
extern char D_0035C3A0[];
extern char D_003565C8[];
extern char D_003565D8[];
extern char D_0035C3A8[];
extern char D_0035C3B0[];
typedef struct {
    s32 x0[0x118];
    s32 x460[18];
} T1C2BB8;

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C2BB8(void) {
    s32 t;
    s32 r;

    r = 3;
    func_00176388(0);
    t = D_001FEC00[0] % 64;
    if (t > 0x20) {
        t = 0x40 - t;
    }
    t *= 4;
    func_00175D38(-1);
    if (D_001FEC00[13] == 0) {
        if (((T1C2BB8 *)D_001FEC00)->x460[D_001FEC00[14]] != -1) {
            D_001FEC00[13] = 1;
            if (D_001FEC00[0x12A] == 0) {
                D_001FEC00[11] = 1;
            }
        }
    }
    if (D_001FEC00[13] == 0) {
        if (D_001FEC00[0x12A] != 0) {
            func_00175DD0(0x78, 0x78, 0x14A, 0x20, 0xFF);
            func_001776D8(0x86, 0x7D, D_0035C398);
        } else {
            func_00175DD0(0x88, 0x78, 0x122, 0x20, 0xFF);
            func_001776D8(0x96, 0x7D, D_0035C3A0);
        }
        func_0017ADC0(0xF8, D_001FEC00[11] * 16 + 0x90, 0x98, 0xC, 0x202080, t);
        if (D_001FEC00[11] == 0) {
            func_001776D8(0x114, 0x90, D_0035C3A8);
            func_001776D8(0x114, 0xA0, D_003565C8);
        } else {
            func_001776D8(0x114, 0x90, D_003565D8);
            func_001776D8(0x114, 0xA0, D_0035C3B0);
        }
        if ((D_0035B828 & 0x10) && (D_0035B82C & 0x10)) {
            D_001FEC00[11] = D_001FEC00[11] == 0;
        }
        if ((D_0035B828 & 0x40) && (D_0035B82C & 0x40)) {
            D_001FEC00[11] = D_001FEC00[11] == 0;
        }
        if ((D_0035B828 & 0x4000) && (D_0035B82C & 0x4000)) {
            if (D_001FEC00[11] == 0) {
                D_001FEC00[13] = 0;
                D_001FEC00[15] = 0;
                r = 4;
            } else {
                r = 2;
                D_001FEC00[1] = 0;
                D_001FEC00[10] = 0;
                D_001FEC00[15] = 0;
                D_001FEC00[13] = 0;
            }
        }
        if ((D_0035B828 & 0x2000) && (D_0035B82C & 0x2000)) {
            r = 2;
            D_001FEC00[1] = 0;
            D_001FEC00[10] = 0;
            D_001FEC00[15] = 0;
            D_001FEC00[13] = 0;
        }
    } else if (D_001FEC00[13] == 1) {
        if (D_001FEC00[0x12A] != 0) {
            func_00175DD0(0x78, 0x78, 0x14A, 0x20, 0xFF);
            func_001776D8(0x86, 0x7D, D_0035C398);
        } else {
            func_00175DD0(0x80, 0x78, 0x136, 0x20, 0xFF);
            func_001776D8(0x8E, 0x7D, "Overwrite?");
        }
        func_0017ADC0(0xF8, D_001FEC00[11] * 16 + 0x90, 0x98, 0xC, 0x202080, t);
        if (D_001FEC00[11] == 0) {
            func_001776D8(0x114, 0x90, D_0035C3A8);
            func_001776D8(0x114, 0xA0, D_003565C8);
        } else {
            func_001776D8(0x114, 0x90, D_003565D8);
            func_001776D8(0x114, 0xA0, D_0035C3B0);
        }
        if ((D_0035B828 & 0x10) && (D_0035B82C & 0x10)) {
            D_001FEC00[11] = D_001FEC00[11] == 0;
        }
        if ((D_0035B828 & 0x40) && (D_0035B82C & 0x40)) {
            D_001FEC00[11] = D_001FEC00[11] == 0;
        }
        if ((D_0035B828 & 0x4000) && (D_0035B82C & 0x4000)) {
            if (D_001FEC00[11] == 0) {
                D_001FEC00[13] = 0;
                D_001FEC00[15] = 0;
                r = 4;
            } else {
                r = 2;
                D_001FEC00[1] = 0;
                D_001FEC00[10] = 0;
                D_001FEC00[15] = 0;
                D_001FEC00[13] = 0;
            }
        }
        if ((D_0035B828 & 0x2000) && (D_0035B82C & 0x2000)) {
            r = 2;
            D_001FEC00[1] = 0;
            D_001FEC00[10] = 0;
            D_001FEC00[15] = 0;
            D_001FEC00[13] = 0;
        }
    }
    return r;
}

extern char D_0035C3B8[];
extern s32 func_001E2F68(s32, s32, void *);

/* ER-153: D_001FEC00 read as a struct with a word array at 0x460 (the array form gives the game's `addu base, i*4`;
   every pointer-sum spelling gives `addu i*4, base`). Type and field names are Unofficial offset labels; the element count is Unconfirmed. */
typedef struct {
    s32 pad0[7];
    s32 x1C;
    s32 x20;
    s32 pad24[5];
    s32 x38;
    s32 pad3C[0x109];
    s32 x460[1];
} D_001FEC00_s;

/* ER-153: by hand from the m2c draft; buf sized from the game's frame (recipes 2.31). Names Unconfirmed.
   ER-390's ruling 2 (3.33's kind): s32, as func_001C3118 tests the result; it falls off the end when the entry is not -1.
   PORT NOTE: $v0 then holds an address (g + x38 * 4), so a PC build returns any non-zero value there; func_001C3118 only
   calls it when the entry is -1. */
s32 func_001C2FC8(void) {
    char buf[0x80];
    D_001FEC00_s *g = (D_001FEC00_s *)D_001FEC00;
    if (g->x460[g->x38] == -1) {
        func_001E9D08(buf, D_0035C3B8, D_00356570, g->x38);
        return func_001E2F68(g->x1C, g->x20, buf);
    }
}

extern s32 func_001E2E80(s32, s32, s32, s32);
/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
s32 func_001C3030(s32 arg0) {
    return func_001E2E80(D_001FEC00[7], D_001FEC00[8], arg0, 0x203);
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
s32 func_001C3060(s32 arg0) {
    return func_001E2E80(D_001FEC00[7], D_001FEC00[8], arg0, 1);
}

extern s32 func_001E3228(s32, s32, s32);
extern s32 D_001FF0A0[];

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C3090(s32 arg0, s32 arg1) {
    return func_001E3228(D_001FF0A0[0], arg0, arg1);
}

extern s32 func_001E3150(s32, s32, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C30C0(s32 arg0, s32 arg1) {
    return func_001E3150(D_001FF0A0[0], arg0, arg1);
}

extern s32 func_001E2FA0(s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C30F0(void) {
    return func_001E2FA0(D_001FF0A0[0]);
}

extern void func_001C4838(void);
extern void func_001C4B40(void);
extern void func_001C4DF0(void);

/* ER-390: by hand from the asm (ER-350). Its strings and jump tables are its own .rodata (symbol_addrs.txt gives the four
   strings that later functions share to this one). Names, types and offsets are Unconfirmed readings. */
s32 func_001C3118(void) {
    char buf[0x80];
    s32 r;
    s32 t;
    s32 n;
    s32 *g;

    g = D_001FEC00;
    r = 4;
    func_00175DD0(0x40, 0x64, 0x1CC, 0xC, 0xFF);
    func_001776D8(0xF4, 0x6E, "Saving...");
    func_001776D8(0x60, 0x7A, "Please do not remove MEMORY CARD(PS2).");
    if (g[15] == 0) {
        D_001FEC00[3] = 0;
        n = func_001C2258();
        if (n == 0) {
            g[15] = 1;
        } else if (n != -1) {
            g[1] = 0;
            g[10] = 0;
            return n;
        }
        return 4;
    }
    if (g[1] == 0 && g[13] == 0) {
        if (((D_001FEC00_s *)g)->x460[g[14]] == -1) {
            if (g[6] < 100) {
                return 30000;
            }
            if (func_001C2FC8() == 0) {
                g[10] = 0;
                g[1] = 11;
            }
        } else {
            g[13] = 1;
        }
    }
    if (g[13] == 0) {
        if (g[1] == 11 && g[10] != 0) {
            t = g[2];
            switch (t) {
            case 0:
                g[13] = 1;
                g[10] = 0;
                g[1] = 0;
                break;
            case -2:
                g[11] = 1;
                r = 100;
                break;
            case -3:
                r = 30000;
                break;
            case -4:
                r = 40000;
                break;
            default:
                if (t < -10) {
                    r = 2000;
                }
                break;
            }
        }
    } else if (g[13] == 1) {
        if (g[15] == 1) {
            D_001FEC00[3] = 0;
            n = func_001C2258();
            if (n == 0) {
                g[15] = 2;
            } else if (n != -1) {
                g[1] = 0;
                g[10] = 0;
                return n;
            }
            return 4;
        }
        if (g[1] == 0) {
            if (((D_001FEC00_s *)D_001FEC00)->x460[g[14]] == -1) {
                ((D_001FEC00_s *)g)->x460[g[14]] = g[14];
            }
            func_001E9D08(buf, "%s%02d/%s", D_00356570, ((D_001FEC00_s *)g)->x460[g[14]], "ETERNAL.ICO");
            if (func_001C3030((s32)buf) == 0) {
                g[10] = 0;
                g[1] = 2;
            }
        }
        if (g[1] == 2 && g[10] != 0) {
            t = D_001FEC00[2];
            if (t >= 0) {
                g[13] = 2;
                g[0x128] = t;
                g[10] = 0;
                g[1] = 0;
            } else {
                switch (t) {
                case -2:
                    g[11] = 1;
                    r = 100;
                    break;
                case -3:
                    r = 30000;
                    break;
                case -7:
                case -5:
                case -4:
                    r = 40000;
                    break;
                default:
                    if (t < -10) {
                        r = 2000;
                    }
                    break;
                }
            }
        }
    } else if (g[13] == 2) {
        if (g[15] == 2) {
            D_001FEC00[3] = 0;
            n = func_001C2258();
            if (n == 0) {
                g[15] = 3;
            } else if (n != -1) {
                g[1] = 0;
                g[10] = 0;
                return n;
            }
            return 4;
        }
        if (g[1] == 0) {
            func_001C4DF0();
            if (func_001C3090(D_0035B88C, 0x9120) == 0) {
                g[10] = 0;
                g[1] = 6;
            }
        }
        if (g[1] == 6 && g[10] != 0) {
            t = g[2];
            if (t >= 0) {
                g[13] = 3;
                g[10] = 0;
                g[1] = 0;
            } else {
                switch (t) {
                case -1:
                    r = 1000;
                    break;
                case -2:
                    g[11] = 1;
                    r = 100;
                    break;
                case -3:
                    r = 30000;
                    break;
                case -4:
                    r = 40000;
                    break;
                default:
                    if (t < -10) {
                        r = 2000;
                    }
                    break;
                }
            }
        }
    } else if (g[13] == 3) {
        if (g[15] == 3) {
            D_001FEC00[3] = 0;
            n = func_001C2258();
            if (n == 0) {
                g[15] = 4;
            } else if (n != -1) {
                g[1] = 0;
                g[10] = 0;
                return n;
            }
            return 4;
        }
        if (g[1] == 0) {
            if (func_001C30F0() == 0) {
                g[10] = 0;
                g[1] = 3;
            }
        }
        if (g[1] == 3 && g[10] != 0) {
            t = g[2];
            switch (t) {
            case 0:
                g[13] = 4;
                g[10] = 0;
                g[1] = 0;
                break;
            case -1:
                r = 1000;
                break;
            case -2:
                g[11] = 1;
                r = 100;
                break;
            case -4:
                r = 40000;
                break;
            default:
                if (t < -10) {
                    r = 2000;
                }
                break;
            }
        }
    } else if (g[13] == 4) {
        if (g[15] == 4) {
            D_001FEC00[3] = 0;
            n = func_001C2258();
            if (n == 0) {
                g[15] = 5;
            } else if (n != -1) {
                g[1] = 0;
                g[10] = 0;
                return n;
            }
            return 4;
        }
        if (g[1] == 0) {
            func_001E9D08(buf, D_00356560, D_00356570, ((D_001FEC00_s *)g)->x460[g[14]]);
            if (func_001C3030((s32)buf) == 0) {
                g[10] = 0;
                g[1] = 2;
            }
        }
        if (g[1] == 2 && g[10] != 0) {
            t = g[2];
            if (t >= 0) {
                g[0x128] = t;
                g[13] = 5;
                g[10] = 0;
                g[1] = 0;
            } else {
                switch (t) {
                case -2:
                    g[11] = 1;
                    r = 100;
                    break;
                case -3:
                    r = 30000;
                    break;
                case -7:
                case -5:
                case -4:
                    r = 40000;
                    break;
                default:
                    if (t < -10) {
                        r = 2000;
                    }
                    break;
                }
            }
        }
    } else if (g[13] == 5) {
        if (g[15] == 5) {
            D_001FEC00[3] = 0;
            n = func_001C2258();
            if (n == 0) {
                g[15] = 6;
            } else if (n != -1) {
                g[1] = 0;
                g[10] = 0;
                return n;
            }
            return 4;
        }
        if (g[1] == 0) {
            func_001C4B40();
            if (func_001C3090(D_0035B884, 0x3D0) == 0) {
                g[10] = 0;
                g[1] = 6;
            }
        }
        if (g[1] == 6 && g[10] != 0) {
            t = g[2];
            if (t >= 0) {
                g[13] = 6;
                g[10] = 0;
                g[1] = 0;
            } else {
                switch (t) {
                case -1:
                    r = 1000;
                    break;
                case -2:
                    g[11] = 1;
                    r = 100;
                    break;
                case -3:
                    r = 30000;
                    break;
                case -4:
                    r = 40000;
                    break;
                default:
                    if (t < -10) {
                        r = 2000;
                    }
                    break;
                }
            }
        }
    } else if (g[13] == 6) {
        if (g[15] == 6) {
            D_001FEC00[3] = 0;
            n = func_001C2258();
            if (n == 0) {
                g[15] = 7;
            } else if (n != -1) {
                g[1] = 0;
                g[10] = 0;
                return n;
            }
            return 4;
        }
        if (g[1] == 0) {
            if (func_001C30F0() == 0) {
                g[10] = 0;
                g[1] = 3;
            }
        }
        if (g[1] == 3 && g[10] != 0) {
            t = g[2];
            switch (t) {
            case 0:
                g[13] = 7;
                D_001FEC00[1] = 0;
                g[10] = 0;
                break;
            case -1:
                r = 1000;
                break;
            case -2:
                g[11] = 1;
                r = 100;
                break;
            case -4:
                r = 40000;
                break;
            default:
                if (t < -10) {
                    r = 2000;
                }
                break;
            }
        }
    } else if (g[13] == 7) {
        if (g[15] == 7) {
            D_001FEC00[3] = 0;
            n = func_001C2258();
            if (n == 0) {
                g[15] = 8;
            } else if (n != -1) {
                g[1] = 0;
                g[10] = 0;
                return n;
            }
            return 4;
        }
        if (g[1] == 0) {
            func_001E9D08(buf, "%s%02d%s%02d", D_00356570, ((D_001FEC00_s *)g)->x460[g[14]], D_00356570, ((D_001FEC00_s *)g)->x460[g[14]]);
            if (func_001C3030((s32)buf) == 0) {
                g[10] = 0;
                g[1] = 2;
            }
        }
        if (g[1] == 2 && g[10] != 0) {
            t = g[2];
            if (t >= 0) {
                g[0x128] = t;
                g[13] = 8;
                g[10] = 0;
                g[1] = 0;
            } else {
                switch (t) {
                case -2:
                    g[11] = 1;
                    r = 100;
                    break;
                case -3:
                    r = 30000;
                    break;
                case -7:
                case -5:
                case -4:
                    r = 40000;
                    break;
                default:
                    if (t < -10) {
                        r = 2000;
                    }
                    break;
                }
            }
        }
    } else if (g[13] == 8) {
        if (g[15] == 8) {
            D_001FEC00[3] = 0;
            n = func_001C2258();
            if (n == 0) {
                g[15] = 9;
            } else if (n != -1) {
                g[1] = 0;
                g[10] = 0;
                return n;
            }
            return 4;
        }
        if (g[1] == 0) {
            func_001C4838();
            if (func_001C3090(D_0035B884, 0xE800) == 0) {
                g[10] = 0;
                g[1] = 6;
            }
        }
        if (g[1] == 6 && g[10] != 0) {
            t = g[2];
            if (t >= 0) {
                g[13] = 9;
                g[10] = 0;
                g[1] = 0;
            } else {
                switch (t) {
                case -1:
                    r = 1000;
                    break;
                case -2:
                    g[11] = 1;
                    r = 100;
                    break;
                case -3:
                    r = 30000;
                    break;
                case -4:
                    r = 40000;
                    break;
                default:
                    if (t < -10) {
                        r = 2000;
                    }
                    break;
                }
            }
        }
    } else if (g[13] == 9) {
        if (g[15] == 9) {
            D_001FEC00[3] = 0;
            n = func_001C2258();
            if (n == 0) {
                g[15] = 10;
            } else if (n != -1) {
                g[1] = 0;
                g[10] = 0;
                return n;
            }
            return 4;
        }
        if (g[1] == 0) {
            if (func_001C30F0() == 0) {
                g[10] = 0;
                g[1] = 3;
            }
        }
        if (g[1] == 3 && g[10] != 0) {
            t = g[2];
            switch (t) {
            case 0:
                r = -2;
                break;
            case -1:
                r = 1000;
                break;
            case -2:
                g[11] = 1;
                r = 100;
                break;
            case -4:
                r = 40000;
                break;
            default:
                if (t < -10) {
                    r = 2000;
                }
                break;
            }
        }
    }
    return r;
}


extern s32 func_001C49D0(void);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C3980(void) {
    char buf[0x80];
    s32 r;
    s32 t;
    s32 n;

    r = 4;
    func_00175DD0(0x40, 0x64, 0x1CC, 0xC, 0xFF);
    func_001776D8(0xF4, 0x6E, "Loading...");
    func_001776D8(0x60, 0x7A, "Please do not remove MEMORY CARD(PS2).");
    if (D_001FEC00[13] == 0) {
        if (D_001FEC00[15] == 0) {
            D_001FEC00[3] = 0;
            n = func_001C2258();
            if (n == 0) {
                D_001FEC00[15] = 1;
            } else if (n != -1) {
                D_001FEC00[1] = 0;
                D_001FEC00[10] = 0;
                return n;
            }
            return 4;
        }
        if (D_001FEC00[1] == 0) {
            if (((D_001FEC00_s *)D_001FEC00)->x460[D_001FEC00[14]] == -1) {
                ((D_001FEC00_s *)D_001FEC00)->x460[D_001FEC00[14]] = D_001FEC00[14];
            }
            func_001E9D08(buf, "%s%02d%s%02d", D_00356570, ((D_001FEC00_s *)D_001FEC00)->x460[D_001FEC00[14]], D_00356570, ((D_001FEC00_s *)D_001FEC00)->x460[D_001FEC00[14]]);
            if (func_001C3060((s32)buf) == 0) {
                D_001FEC00[10] = 0;
                D_001FEC00[1] = 2;
            }
        }
        if (D_001FEC00[1] == 2 && D_001FEC00[10] != 0) {
            t = D_001FEC00[2];
            if (t >= 0) {
                D_001FEC00[0x128] = t;
                D_001FEC00[13] = 1;
                D_001FEC00[10] = 0;
                D_001FEC00[1] = 0;
            } else {
                switch (t) {
                case -2:
                    r = 1000;
                    break;
                case -3:
                    r = 30000;
                    break;
                case -7:
                case -5:
                case -4:
                    r = 40000;
                    break;
                default:
                    if (t < -10) {
                        r = 2000;
                    }
                    break;
                }
            }
        }
    } else if (D_001FEC00[13] == 1) {
        if (D_001FEC00[15] == 1) {
            D_001FEC00[3] = 0;
            n = func_001C2258();
            if (n == 0) {
                D_001FEC00[15] = 2;
            } else if (n != -1) {
                D_001FEC00[1] = 0;
                D_001FEC00[10] = 0;
                return n;
            }
            return 4;
        }
        if (D_001FEC00[1] == 0) {
            func_00101200((int *)D_0035B884, 0x3A00);
            if (func_001C30C0(D_0035B884, 0xE800) == 0) {
                D_001FEC00[10] = 0;
                D_001FEC00[1] = 5;
            }
        }
        if (D_001FEC00[1] == 5 && D_001FEC00[10] != 0) {
            t = D_001FEC00[2];
            if (t >= 0) {
                D_001FEC00[13] = 2;
                D_001FEC00[10] = 0;
                D_001FEC00[1] = 0;
            } else {
                switch (t) {
                case -1:
                    r = 1000;
                    break;
                case -2:
                    r = 1000;
                    break;
                case -3:
                    r = 30000;
                    break;
                case -4:
                    r = 40000;
                    break;
                default:
                    if (t < -10) {
                        r = 2000;
                    }
                    break;
                }
            }
        }
    } else if (D_001FEC00[13] == 2) {
        if (D_001FEC00[15] == 2) {
            D_001FEC00[3] = 0;
            n = func_001C2258();
            if (n == 0) {
                D_001FEC00[15] = 3;
            } else if (n != -1) {
                D_001FEC00[1] = 0;
                D_001FEC00[10] = 0;
                return n;
            }
            return 4;
        }
        if (D_001FEC00[1] == 0) {
            if (func_001C30F0() == 0) {
                D_001FEC00[10] = 0;
                D_001FEC00[1] = 3;
            }
        }
        if (D_001FEC00[1] == 3 && D_001FEC00[10] != 0) {
            t = D_001FEC00[2];
            switch (t) {
            case 0:
                func_001D03E0(0);
                if (func_001C49D0() == 0) {
                    r = -2;
                    D_001FEC00[1] = 0;
                    D_001FEC00[10] = 0;
                    D_001FEC00[13] = 0;
                } else {
                    r = 4000;
                    D_001FEC00[1] = 0;
                    D_001FEC00[10] = 0;
                    D_001FEC00[13] = 0;
                }
                break;
            case -1:
                r = 1000;
                break;
            case -2:
                break;
            case -4:
                r = 40000;
                break;
            default:
                if (t < -10) {
                    r = 2000;
                }
                break;
            }
        }
    }
    return r;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C3CF0(void) {
    s32 t;
    s32 r;

    t = D_001FEC00[0] % 64;
    if (t > 0x20) {
        t = 0x40 - t;
    }
    t *= 4;
    func_00176388(0);
    func_00175DD0(0x32, 0x64, 0x1E0, 0x24, 0xFF);
    func_001776D8(0x68, 0x69, "MEMORY CARD(PS2) is not formatted.");
    func_001776D8(0xAC, 0x75, "Do you wish to format?");
    func_0017ADC0(0xF0, D_001FEC00[11] * 0xE + 0x86, 0x98, 0xC, 0x202080, t);
    if (D_001FEC00[11] == 0) {
        func_001776D8(0x110, 0x86, D_0035C3A8);
        func_001776D8(0x110, 0x94, D_003565C8);
    } else {
        func_001776D8(0x110, 0x86, D_003565D8);
        func_001776D8(0x110, 0x94, D_0035C3B0);
    }
    r = 0x64;
    if ((D_0035B828 & 0x10) && (D_0035B82C & 0x10)) {
        D_001FEC00[11] = D_001FEC00[11] == 0;
    }
    if ((D_0035B828 & 0x40) && (D_0035B82C & 0x40)) {
        D_001FEC00[11] = D_001FEC00[11] == 0;
    }
    if ((D_0035B828 & 0x4000) && (D_0035B82C & 0x4000)) {
        if (D_001FEC00[11] == 0) {
            r = 0xC8;
            D_001FEC00[15] = 0;
            D_001FEC00[1] = 0;
            D_001FEC00[10] = 0;
        } else {
            r = 0x12C;
            D_001FEC00[1] = 0;
            D_001FEC00[10] = 0;
        }
    }
    if ((D_0035B828 & 0x2000) && (D_0035B82C & 0x2000)) {
        r = 0x12C;
        D_001FEC00[1] = 0;
        D_001FEC00[10] = 0;
    }
    return r;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the counter scaled before the calls; the
   two prompts as string literals in the function's own .rodata; func_0017ADC0 declared s32 (Unconfirmed). Names,
   types and offsets are Unconfirmed readings. */
s32 func_001C3EE8(void) {
    s32 t;
    s32 r;

    r = 0x12C;
    t = D_001FEC00[0] % 64;
    if (t > 0x20) {
        t = 0x40 - t;
    }
    t *= 4;
    func_00176388(0);
    func_00175DD0(0x18, 0x64, 0x208, 0x24, 0xFF);
    func_001776D8(0x38, 0x69, "MEMORY CARD(PS2) must be formatted to save.");
    func_001776D8(0x78, 0x75, "Check MEMORY CARD(PS2) again?");
    func_0017ADC0(0xF0, D_001FEC00[11] * 0xE + 0x86, 0x98, 0xC, 0x202080, t);
    if (D_001FEC00[11] == 0) {
        func_001776D8(0x110, 0x86, D_0035C3A8);
        func_001776D8(0x110, 0x94, D_003565C8);
    } else {
        func_001776D8(0x110, 0x86, D_003565D8);
        func_001776D8(0x110, 0x94, D_0035C3B0);
    }
    if ((D_0035B828 & 0x10) && (D_0035B82C & 0x10)) {
        D_001FEC00[11] = D_001FEC00[11] == 0;
    }
    if ((D_0035B828 & 0x40) && (D_0035B82C & 0x40)) {
        D_001FEC00[11] = D_001FEC00[11] == 0;
    }
    if ((D_0035B828 & 0x4000) && (D_0035B82C & 0x4000)) {
        if (D_001FEC00[11] == 0) {
            r = 0;
            D_001FEC00[1] = 0;
            D_001FEC00[10] = 0;
            D_001FEC00[13] = 0;
        } else {
            D_001FEC00[1] = 0;
            D_001FEC00[10] = 0;
            r = -1;
        }
    }
    if ((D_0035B828 & 0x2000) && (D_0035B82C & 0x2000)) {
        r = -1;
        D_001FEC00[1] = 0;
        D_001FEC00[10] = 0;
    }
    return r;
}

extern s32 func_001E3848(s32, s32);

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C40F0(void) {
    s32 *gb0 = (s32 *)D_001FEC00;
    return func_001E3848(gb0[7], gb0[8]);
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C4118(void) {
    s32 *g = D_001FEC00;
    s32 r;
    s32 n;
    s32 t;

    r = 0xC8;
    if (g[15] == 0) {
        g[3] = 0;
        n = func_001C2258();
        if (n == 0) {
            g[15] = 1;
        } else if (n != -1) {
            g[1] = 0;
            g[10] = 0;
            return n;
        }
        return 0xC8;
    }
    if (g[1] == 0) {
        if (func_001C40F0() == 0) {
            g[1] = 0x10;
            g[10] = 0;
            g[13] = 0;
        }
    }
    func_00175DD0(0x40, 0x64, 0x1CC, 0xC, 0xFF);
    func_001776D8(0xE0, 0x6E, "Formatting...");
    func_001776D8(0x60, 0x7A, "Please do not remove MEMORY CARD(PS2).");
    if (g[1] == 0x10) {
        t = g[2];
        if (g[10] != 0) {
            if (t == 0) {
                g[10] = 0;
                g[13] = 1;
                g[1] = 0;
                r = 0;
            } else if (t < 0) {
                r = 0xBB8;
            }
        }
    }
    return r;
}

extern char D_003567A8[];
extern char D_003567B8[];
extern char D_003567E0[];

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C4240(void) {
    s32 r;

    r = 0;
    func_00176388(1);
    if (D_001FEC00[0x129] == 4 && D_001FEC00[13] != 0) {
        if (D_001FEC00[0x12A] != 0) {
            func_00175DD0(0x38, 0x64, 0x1CC, 0xC, 0xFF);
            func_001776D8(0x9C, 0x6E, "MEMORY CARD(PS2) switched.");
            func_001776D8(0xE2, 0x7A, D_003567A8);
        } else {
            func_00175DD0(0x28, 0x64, 0x1F4, 0xC, 0xFF);
            func_001776D8(0x98, 0x6E, "MEMORY CARD(PS2) switched.");
            func_001776D8(0x78, 0x7A, D_003567B8);
        }
        if (D_0035B828 & 0x2000) {
            r = !(D_0035B82C & 0x2000) ? 0 : -2;
        }
    } else {
        func_00175DD0(0x40, 0x64, 0x1CC, 0xC, 0xFF);
        func_001776D8(0xA4, 0x6E, "MEMORY CARD(PS2) switched.");
        func_001776D8(0xF4, 0x7A, D_003567E0);
        if (D_0035B828 & 0x2000) {
            r = !(D_0035B82C & 0x2000) ? 0 : -1;
        }
    }
    return r;
}
INCLUDE_RODATA("asm/nonmatchings/text_001BA038", D_003567A8);
INCLUDE_RODATA("asm/nonmatchings/text_001BA038", D_003567B8);
INCLUDE_RODATA("asm/nonmatchings/text_001BA038", D_003567E0);
INCLUDE_RODATA("asm/nonmatchings/text_001BA038", D_003567F0);
INCLUDE_RODATA("asm/nonmatchings/text_001BA038", D_00356810);


extern s32 D_003567F0[];
extern s32 D_00356810[];

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C4390(void) {
    s32 r;

    r = 0;
    func_00176388(1);
    if (D_001FEC00[0x129] == 0) {
        switch (D_001FEC00[5]) {
        case 1:
        case 3:
            func_001C4750((char *)D_003567F0, 0x64, 0x14);
            break;
        default:
            func_001C4750((char *)D_00356810, 0x64, 0x11);
            break;
        }
    } else if (D_001FEC00[0x129] == 4 && D_001FEC00[13] != 0) {
        if (D_001FEC00[0x12A] != 0) {
            func_00175DD0(0x48, 0x64, 0x1B8, 0xC, 0xFF);
            func_001776D8(0xA2, 0x6E, "MEMORY CARD(PS2) removed.");
            func_001776D8(0xE8, 0x7A, D_003567A8);
        } else {
            func_00175DD0(0x28, 0x64, 0x1F4, 0xC, 0xFF);
            func_001776D8(0x98, 0x6E, "MEMORY CARD(PS2) removed.");
            func_001776D8(0x78, 0x7A, D_003567B8);
        }
    } else {
        func_001C4750("MEMORY CARD(PS2) removed.", 0x64, 0x12);
    }
    if (D_0035B828 & 0x2000) {
        r = !(D_0035B82C & 0x2000) ? 0 : -1;
    }
    return r;
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C44E8(void) {
    s32 var_16;

    var_16 = 0;
    func_00176388(1);
    func_001C4750("Format failed.", 0x64, 0xD);
    if (D_0035B828 & 0x2000) {
        var_16 = !(D_0035B82C & 0x2000) ? 0 : -1;
    }
    return var_16;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C4548(void) {
    s32 var_16;

    var_16 = 0;
    func_00176388(1);
    func_001C4750("Load Data failed.", 0x64, 0xF);
    if (D_0035B828 & 0x2000) {
        var_16 = !(D_0035B82C & 0x2000) ? 0 : -1;
    }
    return var_16;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C45A8(void) {
    s32 var_16;

    var_16 = 0;
    func_00176388(1);
    func_001C4750("No saved data.", 0x64, 0xF);
    if (D_0035B828 & 0x2000) {
        var_16 = !(D_0035B82C & 0x2000) ? 0 : -1;
    }
    return var_16;
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C4608(void) {
    s32 var_16;

    var_16 = 0;
    func_00176388(1);
    func_001C4750((char *) D_003567F0, 0x64, 0x13);
    if (D_0035B828 & 0x2000) {
        var_16 = !(D_0035B82C & 0x2000) ? 0 : -1;
    }
    return var_16;
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C4668(void) {
    s32 var_16;

    var_16 = 0;
    func_00176388(1);
    func_001C4750((char *) D_00356810, 0x64, 0x14);
    if (D_0035B828 & 0x2000) {
        var_16 = !(D_0035B82C & 0x2000) ? 0 : -1;
    }
    return var_16;
}

/* ER-095: drafted by ER-080 from m2c; names, types and offsets are Unconfirmed readings. Needs func_001776D8 to be
   s32 (ruling 3.4's shape, see its PORT NOTE): a void callee would let this function reuse $v0 after the call,
   where the game uses $v1 (recipes 2.20). */
s32 func_001C46C8(void) {
    s32 var_16;

    var_16 = 0;
    func_00176388(1);
    func_00175DD0(0x50, 0x64, 0x1A4, 0xC, 0xFF);
    func_001776D8(0xA0, 0x6E, "Not enough space for save.");
    func_001776D8(0xC8, 0x7A, "Min. 100KB needed.");
    if (D_0035B828 & 0x2000) {
        var_16 = !(D_0035B82C & 0x2000) ? 0 : -1;
    }
    return var_16;
}

void func_00175DD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C4750(char *arg0, s32 arg1, s32 arg2) {
    s32 temp_16;

    temp_16 = (0x1E - arg2) * 8;
    func_00175DD0(temp_16, arg1, ((arg2 + 1) * 0x14) + 0xA, 0, 0xFF);
    func_001776D8(temp_16 + 0xE, arg1 + 0xA, arg0);
}

extern void func_00175DD8(s32, s32, s32, s32, s32, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C47C0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_16;

    temp_16 = (0x1E - arg2) * 8;
    func_00175DD8(temp_16, arg1, 0xFFFFFA, ((arg2 + 1) * 0x14) + 0xA, 0, 0xFF);
    func_00177858(temp_16 + 0xE, arg1 + 0xA, arg0);
}

/* ruling 3.19: declared as this caller saw it; the definition (text_001000C0) is void */
extern void func_00119568(void);
extern s32 D_001FFD90[];
extern s32 D_00201690[];
extern s32 D_00202950[];
extern s32 D_00206370[];
extern s32 D_0020B370[];

/* ER-164: from the m2c draft. Matches only with func_00101238 declared s32 (ruling 3.19): its call then sets $v0,
   so the 0x8000 / 1 constants after it take the game's $v1 / $v0 (recipes 2.36, 2.38). Names and types Unconfirmed. */
void func_001C4838(void) {
    char *p = (char *)D_0035B884;

    func_00101200((int *)p, 0x3A00);
    func_00119568();
    func_001C9B18((s32)D_00202950, D_001FF340);
    func_001C9B18((s32)(D_00202950 + 4), D_001FF340 + 4);
    D_00202950[8] = D_0035B824;
    func_00101238((s32 *)p, D_001F65E8, 6);
    func_00101238((s32 *)(p + 0x20), (s32 *)D_001FF390, 0x80);
    func_00101238((s32 *)(p + 0x220), D_001FF890, 0x140);
    func_00101238((s32 *)(p + 0x720), D_001FFD90, 0x640);
    func_00101238((s32 *)(p + 0x2020), D_00201690, 0x190);
    func_00101238((s32 *)(p + 0x2660), D_00201CD0, 0x320);
    func_00101238((s32 *)(p + 0x32E0), D_00202950, 0x10);
    func_00101238((s32 *)(p + 0x3320), D_00206370, 0x1400);
    func_00101238((s32 *)(p + 0x8320), D_0020B370, 0x1400);
    func_00101238((s32 *)(p + 0xD320), (s32 *)D_0021E730, 4);
    func_00101238((s32 *)(p + 0xD330), (s32 *)D_0021E740, 0x20);
    func_00101238((s32 *)(p + 0xD3B0), D_0021E7C0, 0x20);
    func_00101238((s32 *)(p + 0xD430), D_0021E840, 0x10);
    *(s8 *)(p + 0xE7FF) = 1;
    func_001D03E0(0);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; an early return of 1; the global read
   where the third call uses it. Names, types and offsets are Unconfirmed readings. */
s32 func_001C49D0(void) {
    s32 temp_17;
    s8 *gb0;

    temp_17 = D_0035B884;
    if ((*(s8 *)((char *)temp_17 + 0xE7FF)) != 1) {
        return 1;
    }
    func_00101238(D_001F65E8, (s32 *) temp_17, 6U);
    func_00101238(D_001FF390, temp_17 + 0x20, 0x80U);
    gb0 = (s8 *)D_001FF890;
    func_00101238((s32 *) gb0, temp_17 + 0x220, 0x140U);
    func_00101238(D_001FFD90, temp_17 + 0x720, 0x640U);
    func_00101238(D_00201690, temp_17 + 0x2020, 0x190U);
    func_00101238(D_00201CD0, temp_17 + 0x2660, 0x320U);
    func_00101238(D_00202950, temp_17 + 0x32E0, 0x10U);
    func_00101238(D_00206370, temp_17 + 0x3320, 0x1400U);
    func_00101238(D_0020B370, temp_17 + 0x8320, 0x1400U);
    func_00101238(D_0021E730, temp_17 + 0xD320, 4U);
    func_00101238(D_0021E740, temp_17 + 0xD330, 0x20U);
    func_00101238(D_0021E7C0, temp_17 + 0xD3B0, 0x20U);
    func_00101238(D_0021E840, temp_17 + 0xD430, 0x10U);
    gb0[644] = 0;
    gb0[620] = 0;
    gb0[532] = 0;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/text_001BA038", func_001C4B40);

void func_001C4DF0(void) {
}

void func_001C4DF8(void) {
}

extern s32 func_001C4EB0();

/* ER-213: from ER-188's rs0 draft; m2c's `D_001FEC00 + 0x24` (an s32 pointer step) written as the element
   addresses &D_001FEC00[9] / [2]. func_001E3360's prototype is a reading from this call (Unconfirmed). */
s32 func_001C4E00(void) {
    if (D_001FEC00[4] == 0) {
        D_001FEC00[4] = func_001C4EB0();
    }
    if (D_001FEC00[1] != 0) {
        if (func_001E3360(1, &D_001FEC00[9], &D_001FEC00[2]) == 1) {
            D_001FEC00[10] = D_001FEC00[9];
        }
    }
    return (D_001FEC00[4] == -1) ? -1 : 0;
}

extern s32 func_001E3C98(s32, s32);

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C4E88(void) {
    s32 *gb0 = (s32 *)D_001FEC00;
    return func_001E3C98(gb0[7], gb0[8]);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; two pointer locals; q[2] read into a local
   before the q[10] test; the result as a conditional. Names, types and offsets are Unconfirmed readings. */
s32 func_001C4EB0(void) {
    s32 *p;
    s32 *q;
    s32 r;
    s32 t;

    p = D_001FEC00;
    r = 0;
    if (p[1] == 0 && func_001C4E88() == 0) {
        p[13] = 0;
        p[10] = 0;
        p[1] = 0x11;
    }
    q = D_001FEC00;
    if (q[1] == 0x11) {
        t = q[2];
        if (q[10] != 0) {
            if (t == 0) {
                q[10] = 0;
                q[1] = 0;
                q[13] = 1;
                r = -1;
            } else {
                r = (t > -1) ? 0 : 0xBB8;
            }
        }
    }
    return r;
}

/* ER-390: three pointers to func_001C3118's string (func_001C4B40 copies them; type Unconfirmed). A function must
   follow before the next INCLUDE_RODATA: that macro ends in .text, and gcc would think it is still in .rodata. */
char *const D_003568C0[] = { "ETERNAL.ICO", "ETERNAL.ICO", "ETERNAL.ICO" };

extern s32 D_0034D178[];

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C4F68(s32 arg0, s32 arg1) {
    *(s32 *)D_0034D178 = arg0;
    *(s32 *)((char *)D_0034D178 + 4) = arg0;
    *(s32 *)((char *)D_0034D178 + 8) = (s32) ((arg0 + arg1) - 1);
}
INCLUDE_RODATA("asm/nonmatchings/text_001BA038", D_003568D0);
INCLUDE_RODATA("asm/nonmatchings/text_001BA038", D_00356900);
INCLUDE_RODATA("asm/nonmatchings/text_001BA038", D_00356930);


extern u32 func_001C4F88(s32, u32);
extern void func_001D1B50(void *, ...);

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
u32 func_001C4F88(s32 arg0, u32 arg1) {
    u32 temp_2;
    s32 *gb0 = (s32 *)D_0034D178;

    temp_2 = ((u32) ((gb0[1] + arg1) - 1) / arg1) * arg1;
    if ((u32) (*(u32 *)((char *)gb0 + 0x8)) < temp_2) {
        func_001D1B50("buffer over.\n", (s32) arg1);
        return 0U;
    }
    gb0[1] = (s32) (temp_2 + arg0);
    return temp_2;
}

extern s32 D_0035C3D0;
extern s32 func_001D0050();
extern void func_001C4F68(s32 arg0, s32 arg1);
extern s32 D_0034D188[];
s32 func_001C5120(s32 arg0, s32 arg1);

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C4FF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_0035C3D0 = func_001D0050();
    func_001C4F68(arg1, arg2);
    *(u32 *)D_0034D188 = func_001C4F88(0x800, 0x40U);
    *(u32 *)((char *)D_0034D188 + 4) = func_001C4F88(0x4000, 0x40U);
    *(u32 *)((char *)D_0034D188 + 8) = func_001C4F88(0x13B800, 0x40U);
    *(u32 *)((char *)D_0034D188 + 0xC) = func_001C4F88(0xC000, 0x40U);
    *(u32 *)((char *)D_0034D188 + 0x10) = func_001C4F88(0x40000, 0x40U);
    *(u32 *)((char *)D_0034D188 + 0x14) = func_001C4F88(0x810, 0x40U);
    *(u32 *)((char *)D_0034D188 + 0x18) = func_001C4F88(0x578000, 0x40U);
    *(u32 *)((char *)D_0034D188 + 0x1C) = func_001C4F88(0x29B440, 0x40U);
    *(u32 *)((char *)D_0034D188 + 0x20) = func_001C4F88(0x3C00, 0x40U);
    *(u32 *)((char *)D_0034D188 + 0x24) = func_001C4F88(0x100, 0x40U);
    *(u32 *)((char *)D_0034D188 + 0x28) = func_001C4F88(0x5000C, 0x40U);
    func_001C5120(arg0, arg3);
    return 0;
}

extern s32 func_001E9D08(void *, s32 *, s32);
extern void func_001C53D8(s32);
extern s32 func_001C5188(void *, void *, s32, s32, s32);
extern s32 D_0034D068[];
extern void * D_0034D1B0[];
extern s32 D_0035C3D4;
extern s32 D_0035C3D8;
extern void func_001C56F0(void);
extern s32 D_0035C3E0;

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C5120(s32 arg0, s32 arg1) {
    s32 sp[64];
    func_001E9D08(sp, "cdrom0:\\%s;1", arg0);
    func_001C53D8((s32) sp);
    func_001C5188(D_0034D068, D_0034D1B0[0], D_0035C3D4, D_0035C3D8, arg1);
    func_001C56F0();
    return D_0035C3E0;
}

extern u16 D_001F6592 __attribute__((section(".data")));
extern s32 D_0034D008[];
extern s32 D_0034D120[];
extern s32 func_001014F8(void); /* ruling 3.19: defined in text_001000C0 (asm, its last value left in $v0); the call setting $v0 gives the game's registers */
extern void func_001C53D0(void);
extern void func_001C5840(void *);
extern s32 func_001C5A48(void *arg0);
extern void func_001C5A60(void *);
extern void func_001C6F90(s32 arg0);
extern void func_001C6FD0(void);
extern s32 func_001C7330(void *arg0, void **arg1);
extern void func_001C7360(void *, s32);
extern s32 func_001C73A8(void *arg0, void **arg1);
extern s32 func_001C73F0(void *, s32);
extern s32 func_001C8660(void *arg0);
extern void func_001C8970(void *arg0);
extern s32 func_001C8980(void *arg0);
extern s32 func_001C8A30(void *);
extern s32 func_001C8B00(s32 arg0);
extern s32 func_001D2F30(s32, void *, s32);
extern s32 func_001DAD18(void *, void *, s32, void *, s32);

/* ER-322: helper E: the goto draft as while loops with nested ifs, the call results in separate locals;
   func_001014F8 declared s32 (ruling 3.19; 2 words as void); ruling 3.13's frame-sizing pad[8] (frame 0xD0; 30
   words without). Names, types and offsets are Unconfirmed readings. */
s32 func_001C5188(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 pad[8]; /* ruling 3.13: frame-sizing local */
    void *p8;
    void *p9;
    s32 n;
    s32 rem;
    s32 f21;
    s32 f22;
    s32 done;
    s32 r;
    s32 q;
    s32 k;

    n = arg3;
    done = 0;
    f22 = 0;
    f21 = 0;
    rem = n;
    while (n >= 5 && func_001C8980(arg0) != 3) {
        if (arg4 != 0 && f21 == 0) {
            if (*(s32 *)((char *)arg0 + 8) >= 0xB) {
                func_001014F8();
                k = D_001F6592;
                *(u16 *)&D_0035B828 = k;
                if (f22 == 0) {
                    k = D_0035B828 & 0x4008;
                    f22 = k == 0;
                } else {
                    k = D_0035B828 & 0x4008;
                    f21 = k != 0;
                }
            }
        }
        if (f21 != 0 && *(s32 *)((char *)arg0 + 8) >= 0x10) {
            func_001C8970(D_0034D068);
        }
        r = func_001C7330(arg1, &p8);
        if (rem > 0 && r > 0xFFFF) {
            k = func_001D2F30(arg2, p8, 0x10000);
            rem -= k;
            func_001C7360(arg1, k);
        }
        func_001C53D0();
        q = func_001C73A8(arg1, &p9);
        if (q > 0) {
            k = func_001DAD18(arg0, p9, q, arg1, *(s32 *)((char *)arg1 + 0x50008));
            n -= k;
            func_001C73F0(arg1, k);
        }
        if (done == 0 && func_001C5A48(D_0034D120) != 0 && func_001C8660(D_0034D008) != 0) {
            done = 1;
            func_001C6F90(1);
            func_001C5A60(D_0034D120);
        }
    }
    while (func_001C8A30(arg0) == 0) {
        func_001C53D0();
    }
    while (func_001C8B00((s32)arg0) == 0 && func_001C8980(arg0) != 3) {
        func_001C53D0();
    }
    func_001C6FD0();
    func_001C5840(D_0034D120);
    return 1;
}

extern void func_001D0010(s32);
/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001C53D0(void) {
    func_001D0010(0);
}

typedef struct {
    char *x0;
    char *x4;
    char *x8;
    char *xC;
    char *x10;
    char *x14;
    char *x18;
    char *x1C;
    char *x20;
    char *x24;
    char *x28;
} T34D188;

typedef struct {
    char x0[0x40];
    char x40[5][0x1AB00];
} T34D008b;

typedef struct {
    char x0[0x118000];
} T34D008c;

typedef struct {
    T34D008c *x0;
    T34D008b *x4;
    s32 x8;
    s32 xC;
    s32 x10;
} T34D008;

typedef struct {
    s32 x0;
    void (*x4)();
    char *x8;
    s32 xC;
    void *x10;
    s32 x14;
    s32 x18;
    s32 x1C;
    s32 x20;
    s32 x24;
    s32 x28;
} T1C53D8;

extern s32 D_0034D020[];
extern s32 D_0035C3C8;
extern s32 D_0035C3CC;
extern s32 _gp;
extern void func_001C7310(void *);
extern void func_001C5F40(void *, s32, s32, s32, s32, s32, s32);
extern void func_001C6530(char *, u32);
extern s32 func_001C87E0(s32, s32, s32, s32, s32, s32, void *, s32);
extern s32 func_001C57C0(void *, void *, s32, s32);
extern s32 func_001C6FE0();
extern s32 func_001C7108();
extern s32 func_001C8900(s32, s32, s32, s32 (*)(), s32);
extern s32 func_001C8600(void *, s32, void *, s32);
extern void func_001C6160(void *, void *, void *, s32);
extern void func_001C5798(void);
extern s32 func_001CFF60(void *);
extern void func_001CFF80(s32, void *);
extern void func_001C8B48();
extern s32 func_001C7470(s32, s32 *);
extern void func_001C57B0(s32);
extern s32 func_001CFD80(s32);
extern s32 func_001C6E30();
extern s32 func_001CFE40(s32, s32 (*)(), s32);
extern void func_001D09B8(s32);
extern s32 func_001C6F50(void);
extern s32 func_001CFE70(s32, s32 (*)(), s32);
extern void func_001D0A88(s32);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001C53D8(s32 arg0) {
    T1C53D8 t;
    s32 i;

    *(volatile u32 *)0x1000E000 |= 3; /* D_CTRL: ruling 3.16 */
    *(volatile u32 *)0x1000E010 = 4; /* D_STAT: ruling 3.16 */
    func_001C7310((void *)((T34D188 *)D_0034D188)->x28);
    func_001C5F40(D_0034D020, 0, 0, 640, 448, 640, 448);
    func_001C6530(D_0034D020, 0);
    func_001C87E0((s32)D_0034D068, (s32)((T34D188 *)D_0034D188)->x8, 0x13B800, (s32)((T34D188 *)D_0034D188)->x10, (s32)((T34D188 *)D_0034D188)->x14, 0x80, (void *)((T34D188 *)D_0034D188)->x20, 0x280);
    func_001C57C0(D_0034D120, ((T34D188 *)D_0034D188)->xC, 0xC000, 0x6000);
    func_001C8900((s32)D_0034D068, 0, 0, func_001C6FE0, (s32)((T34D188 *)D_0034D188)->x28);
    func_001C8900((s32)D_0034D068, 2, 0, func_001C7108, (s32)((T34D188 *)D_0034D188)->x28);
    func_001C8600(D_0034D008, ((s32)((T34D188 *)D_0034D188)->x18 & 0xFFFFFFF) | 0x20000000, ((T34D188 *)D_0034D188)->x1C, 5);
    for (i = 0; i < ((T34D008 *)D_0034D008)->x10; i++) {
        func_001C6160(D_0034D020, ((T34D008 *)D_0034D008)->x4[i].x40[0], ((T34D008 *)D_0034D008)->x0[i].x0, 0);
        func_001C6160(D_0034D020, ((T34D008 *)D_0034D008)->x4[i].x40[1], ((T34D008 *)D_0034D008)->x0[i].x0, 1);
    }
    t.x4 = func_001C5798;
    t.x8 = ((T34D188 *)D_0034D188)->x0;
    t.xC = 0x800;
    t.x14 = 0;
    t.x10 = &_gp;
    t.x20 = 0;
    D_0035C3CC = func_001CFF60(&t);
    func_001CFF80(D_0035C3CC, 0);
    t.x4 = func_001C8B48;
    t.x8 = ((T34D188 *)D_0034D188)->x4;
    t.xC = 0x4000;
    t.x10 = &_gp;
    t.x14 = 0;
    t.x20 = 0;
    D_0035C3C8 = func_001CFF60(&t);
    func_001CFF80(D_0035C3C8, D_0034D068);
    D_0035C3D4 = func_001C7470(arg0, &D_0035C3D8);
    if (D_0035C3D4 < 0) {
        func_001C57B0((s32)"File open error\n");
        func_001CFD80(1);
    }
    D_0034D068[0xB4 / 4] = func_001CFE40(2, func_001C6E30, 0);
    func_001D09B8(2);
    D_0034D068[0xB0 / 4] = func_001CFE70(2, func_001C6F50, 0);
    func_001D0A88(2);
}

extern void func_001C6158(void *);
extern void func_001C7328(void *);
extern void func_001C8648(void *);
extern void func_001CFFB0(s32);
extern void func_001CFF70(s32);
extern void func_001D0A20(s32);
extern void func_001CFE90(s32, s32);
extern void func_001D0950(s32);
extern void func_001CFE60(s32, s32);
extern s32 func_001C8938(s32);
extern s32 func_001C5908(void *);
extern void func_001D2D08(s32);

/* ER-152: by hand from the asm; names and types Unconfirmed. */
void func_001C56F0(void) {
    func_001C6158(D_0034D020);
    func_001C7328(D_0034D1B0[0]);
    func_001C8648(D_0034D008);
    func_001CFFB0(D_0035C3C8);
    func_001CFF70(D_0035C3C8);
    func_001CFFB0(D_0035C3CC);
    func_001CFF70(D_0035C3CC);
    func_001D0A20(2);
    func_001CFE90(2, D_0034D068[0xB0 / 4]);
    func_001D0950(2);
    func_001CFE60(2, D_0034D068[0xB4 / 4]);
    func_001C8938((s32)D_0034D068);
    func_001C5908(D_0034D120);
    func_001D2D08(D_0035C3D4);
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C5798(void) {
loop_1:
    func_001C53D0();
    goto loop_1;
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C57B0(s32 arg0) {
    func_001E9C10("[ Error ] %s", arg0);
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C57C0(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 t;

    *(s32 *)((char *)arg0 + 0) = 0;
    *(s32 *)((char *)arg0 + 0x2C) = 0;
    *(s32 *)((char *)arg0 + 0x34) = 0;
    *(s32 *)((char *)arg0 + 0x38) = 0;
    *(s32 *)((char *)arg0 + 0x40) = 0;
    *(s32 *)((char *)arg0 + 0x50) = 0;
    *(s32 *)((char *)arg0 + 0x4C) = 0;
    *(void **)((char *)arg0 + 0x30) = arg1;
    *(s32 *)((char *)arg0 + 0x3C) = arg2;
    *(s32 *)((char *)arg0 + 0x48) = arg3;
    t = func_001D3308(arg3);
    *(s32 *)((char *)arg0 + 0x44) = t;
    if (t < 0) {
        func_001D1B50("Cannot allocate IOP memory\n");
        return 0;
    }
    func_001D1B50("Allocate IOP memory 0x%08x\n", t);
    return 1;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the store order of the helper batch; the
   last func_001E28D0 calls pass six arguments (the file's extern is now variadic: the SDK function saves $a1-$a7
   and $f12-$f19 in its prologue). Names, types and offsets are Unconfirmed readings. */
void func_001C5840(void *arg0) {
    func_001E28D0(1, 0x8010, 0x980, 0);
    func_001E28D0(1, 0x8010, 0xA80, 0);
    func_001E28D0(1, 0x8010, 0x981, 0);
    func_001E28D0(1, 0x8010, 0xA81, 0);
    func_001E28D0(1, 0x80E0, 0, 2, 0, 0);
    func_001E28D0(1, 0x80E0, 1, 2, 0, 0);
    *(s32 *)((char *)arg0 + 0) = 0;
    *(s32 *)((char *)arg0 + 0x2C) = 0;
    *(s32 *)((char *)arg0 + 0x34) = 0;
    *(s32 *)((char *)arg0 + 0x38) = 0;
    *(s32 *)((char *)arg0 + 0x40) = 0;
    *(s32 *)((char *)arg0 + 0x50) = 0;
    *(s32 *)((char *)arg0 + 0x4C) = 0;
}

extern s32 func_001D3378(s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C5908(void *arg0) {
    func_001D3378(*(s32 *)((char *)arg0 + 0x44));
    return 1;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the == 0 branch first; arg3 a pointer to
   pointers (the 0x30 base reloaded in each branch). Names, types and offsets are Unconfirmed readings. */
void func_001C5928(void *arg0, void **arg1, s32 *arg2, void **arg3, s32 *arg4) {
    s32 temp_10;
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;
    s32 t;

    if (*(s32 *)((char *)arg0 + 0) == 0) {
        t = *(s32 *)((char *)arg0 + 0x2C);
        *arg1 = (char *)arg0 + (t + 4);
        *arg2 = 0x28 - t;
        *arg4 = *(s32 *)((char *)arg0 + 0x3C);
        *arg3 = *(void **)((char *)arg0 + 0x30);
        return;
    }
    temp_3 = *(s32 *)((char *)arg0 + 0x3C);
    temp_10 = temp_3 - *(s32 *)((char *)arg0 + 0x38);
    temp_4 = *(s32 *)((char *)arg0 + 0x34);
    temp_3_2 = temp_3 - temp_4;
    if (temp_3_2 >= temp_10) {
        *arg1 = (void *)(*(s32 *)((char *)arg0 + 0x30) + temp_4);
        *arg2 = temp_10;
        *arg4 = 0;
        *arg3 = 0;
        return;
    }
    *arg1 = (void *)(*(s32 *)((char *)arg0 + 0x30) + temp_4);
    *arg2 = temp_3_2;
    *arg3 = *(void **)((char *)arg0 + 0x30);
    *arg4 = temp_10 - (*(s32 *)((char *)arg0 + 0x3C) - *(s32 *)((char *)arg0 + 0x34));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C59C8(void *arg0, u32 arg1) {
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_4;
    u32 temp_4_2;
    u32 var_5;

    var_5 = arg1;
    if (*(s32 *)arg0 == 0) {
        temp_4 = *(u32 *)((char *)arg0 + 0x2C);
        temp_2 = 0x28 - temp_4;
        temp_2_2 = (temp_2 >= var_5) ? var_5 : temp_2;
        temp_4_2 = temp_4 + temp_2_2;
        *(u32 *)((char *)arg0 + 0x2C) = temp_4_2;
        if (temp_4_2 >= 0x28U) {
            *(s32 *)arg0 = 1;
        }
        var_5 -= temp_2_2;
    }
    *(s32 *)((char *)arg0 + 0x34) = (s32) ((s32) (*(s32 *)((char *)arg0 + 0x34) + var_5) % (s32) *(s32 *)((char *)arg0 + 0x3C));
    *(s32 *)((char *)arg0 + 0x38) = (s32) (*(s32 *)((char *)arg0 + 0x38) + var_5);
    *(s32 *)((char *)arg0 + 0x40) = (s32) (*(s32 *)((char *)arg0 + 0x40) + var_5);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C5A48(void *arg0) {
    return *(s32 *)((char *)arg0 + 0x50) >= *(s32 *)((char *)arg0 + 0x48);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the store order of the helper batch; the
   last func_001E28D0 calls pass six arguments (the file's extern is now variadic: the SDK function saves $a1-$a7
   and $f12-$f19 in its prologue). Names, types and offsets are Unconfirmed readings. */
void func_001C5A60(void *arg0) {
    func_001E28D0(1, 0x8010, 0xF80, 0x7FFF);
    func_001E28D0(1, 0x8010, 0x1080, 0x7FFF);
    func_001E28D0(1, 0x8010, 0xD81, 0x7FFF);
    func_001E28D0(1, 0x8010, 0xE81, 0x7FFF);
    func_001E28D0(1, 0x8010, 0x800, 0xC0);
    func_001E28D0(1, 0x8010, 0x801, 0xC);
    func_001E28D0(1, 0x80E0, 0, 0x10, *(s32 *)((char *)arg0 + 0x44), *(s32 *)((char *)arg0 + 0x48) / 512 * 512);
    *(s32 *)arg0 = 2;
}

extern s32 func_001C5D80(s32, s32, s32, s32, s32, s32, s32, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a switch with case 0 returning; four
   separate locals for the request words; the masked offset in a local. Names, types and offsets are Unconfirmed
   readings. */
s32 func_001C5B38(void *arg0) {
    s32 p0;
    s32 p1;
    s32 p2;
    s32 p3;
    s32 a;
    s32 c;
    s32 e;
    s32 g;
    s32 d;
    s32 m;
    s32 base;
    s32 x;
    s32 y;
    s32 r;
    s32 n;

    n = 0;
    switch (*(s32 *)arg0) {
    case 0:
        return 0;
    case 1:
        e = *(s32 *)((char *)arg0 + 0x48);
        g = *(s32 *)((char *)arg0 + 0x50);
        p0 = *(s32 *)((char *)arg0 + 0x44) + g % e;
        p2 = 0;
        p1 = e - g;
        p3 = 0;
        break;
    case 2:
        m = (func_001E28D0(1, 0x8100, 0, 0) & 0xFFFFFF) - *(s32 *)((char *)arg0 + 0x44);
        func_001C5CD8(&p0, &p1, &p2, &p3, arg0, m);
        break;
    }
    d = *(s32 *)((char *)arg0 + 0x38);
    c = *(s32 *)((char *)arg0 + 0x3C);
    r = (*(s32 *)((char *)arg0 + 0x34) - d + c) % c;
    m = (d / 512) << 9;
    base = *(s32 *)((char *)arg0 + 0x30);
    x = c - r;
    if (m < x) {
        x = m;
    }
    y = m - x;
    a = base + r;
    if (p1 + p3 >= 0x200 && x + y >= 0x200) {
        n = func_001C5D80(p0, p1, p2, p3, a, x, base, y);
    }
    *(s32 *)((char *)arg0 + 0x38) -= n;
    *(s32 *)((char *)arg0 + 0x50) += n;
    *(s32 *)((char *)arg0 + 0x4C) = (*(s32 *)((char *)arg0 + 0x4C) + n) % *(s32 *)((char *)arg0 + 0x48);
    return n;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the ring offset rounded to 512 bytes;
   early return. Names, types and offsets are Unconfirmed readings. */
void func_001C5CD8(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, char *arg4, s32 arg5) {
    s32 len;
    s32 off;
    s32 t;

    len = *(s32 *)(arg4 + 0x48);
    off = *(s32 *)(arg4 + 0x4C);
    t = (arg5 + len - off - 0x200) % len;
    t = t / 512 * 512;
    if (len - off >= t) {
        *arg0 = *(s32 *)(arg4 + 0x44) + off;
        *arg1 = t;
        *arg2 = 0;
        *arg3 = 0;
        return;
    }
    *arg0 = *(s32 *)(arg4 + 0x44) + off;
    *arg1 = *(s32 *)(arg4 + 0x48) - *(s32 *)(arg4 + 0x4C);
    *arg2 = *(s32 *)(arg4 + 0x44);
    *arg3 = t - (*(s32 *)(arg4 + 0x48) - *(s32 *)(arg4 + 0x4C));
}

extern s32 func_001C5EC8(s32, s32, s32);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C5D80(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    if (arg1 + arg3 < arg5 + arg7) {
        s32 d = (arg5 + arg7) - (arg1 + arg3);

        if (d >= arg7) {
            arg5 -= d - arg7;
            arg7 = 0;
        } else {
            arg7 -= d;
        }
    }
    if (arg5 >= arg1) {
        func_001C5EC8(arg0, arg4, arg1);
        func_001C5EC8(arg2, arg4 + arg1, arg5 - arg1);
        func_001C5EC8(arg2 + arg5 - arg1, arg6, arg7);
    } else {
        if (arg7 >= arg1 - arg5) {
            func_001C5EC8(arg0, arg4, arg5);
            func_001C5EC8(arg0 + arg5, arg6, arg1 - arg5);
            func_001C5EC8(arg2, arg6 + arg1 - arg5, arg7 - (arg1 - arg5));
        } else {
            func_001C5EC8(arg0, arg4, arg5);
            func_001C5EC8(arg0 + arg5, arg6, arg7);
        }
    }
    return arg5 + arg7;
}

extern s32 func_001D0500(s32);
extern s32 func_001D0520(s32 *, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a four-word request filled and sent, then
   a wait loop on func_001D0500 (as func_001CDC08). Names, types and offsets are Unconfirmed readings. */
s32 func_001C5EC8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp[4];
    s32 id;

    if (arg2 <= 0) {
        return 0;
    }
    sp[0] = arg1;
    sp[1] = arg0;
    sp[2] = arg2;
    sp[3] = 0;
    func_001D03E0(0);
    id = func_001D0520(sp, 1);
    while (func_001D0500(id) >= 0) {
    }
    return arg2;
}

extern volatile s32 D_0035C3E4; /* ruling 3.26 (ER-263): see func_001C6F90 */
extern volatile s32 D_0035C3E8; /* ruling 3.26 (ER-263) */
extern volatile s32 D_0035C3EC; /* ruling 3.46 */
extern volatile s32 D_0035C3F0; /* ruling 3.46 */
extern volatile s32 D_0035C3F4; /* ruling 3.46 */
extern char D_01B31A00[];
extern void func_001CE130(s32, s32, s32, s32);
extern void func_001CE2E8(void *, s32, s16, s16, s32, s32);
extern void func_001CE548(void *);
extern s32 func_001CEC80(s32, s32);
void *func_001C6828(void *, s64, s32, s32, s32, s32, s32, s32);
s32 func_001C6C48(void *, s64);
s32 func_001C6C18(void *, s64, s64);
void *func_001C6B18(void *, s64, s64, s64, s64);
void *func_001C6B60(void *, s64, s64, s64, s64, s64, s64, s64, u32);
void *func_001C6CE8(void *, s64, s64, s64, s64, s64, s64);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001C5F40(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 *q = (s32 *)arg0;
    s32 fbw;
    s32 h;
    s32 a;
    void *p;

    h = arg4 / 2;
    fbw = (arg3 + 63) / 64;
    D_0035C3E4 = 0;
    D_0035C3E8 = 0;
    D_0035C3EC = 0;
    D_0035C3F0 = 0;
    D_0035C3F4 = 0;
    q[12] = arg1;
    q[13] = arg2;
    q[14] = arg3;
    q[10] = 0;
    q[11] = (fbw * (((h + 31) / 32 << 11))) >> 11;
    q[15] = arg4;
    q[16] = arg5;
    q[17] = arg6;
    func_001CE130(0, 1, 2, 1);
    func_001CE2E8(q, 0, arg3, h, 0, 0);
    q[4] = (q[4] & ~0x7E00) | ((fbw & 0x3F) << 9);
    func_001CE548(q);
    a = (s32)D_01B31A00 & 0xFFFFFFF;
    p = func_001C6828((void *)(a | 0x20000000), 0xE, 1, 0, 0, 0, 1, 5);
    p = (void *)func_001C6C48(p, 1);
    p = (void *)func_001C6C18(p, 0, 0);
    p = func_001C6B18(p, q[10], (q[14] + 63) / 64, 0, 0);
    p = func_001C6B60(p, 0, 0, 0, 0, 0, 0, 0, 0);
    func_001C6CE8(p, 1, 1, 0, 0, 0, 0);
    *(volatile s32 *)0x1000A010 = a; /* hardware registers (ruling 3.16) */
    *(volatile s32 *)0x1000A020 = 6;
    *(volatile s32 *)0x1000A000 = 0x100;
    func_001CEC80(0, 0);
}

/* ER-152: widened: func_001C56F0 passes one argument (in $a0), the empty body ignores it; type Unconfirmed. */
void func_001C6158(void *arg0) {
}

u64 *func_001C67D0(u64 *, s64, s32, s32, s32, s32, s32);
s32 func_001C68B0(void *);
void *func_001C68D0(void *, s64, s64, s64, s64, s64, s64, s64);
void* func_001C6938(void *, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
s32 func_001C6660(void *, char *, char *);
s32 func_001C6D48(void *, u32, u32, u32);
s32 func_001C6D78(void *, u32, u32, u32);
s32 func_001C6DA8(void *, s64, s64);
s32 func_001C6DD8(void *, s64);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001C6160(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 a[4];
    s32 b[4];
    s32 *q = (s32 *)arg0;
    u64 *p;
    s32 w;
    s32 h;
    s32 x;
    s32 y;
    s32 nx;
    s32 ny;
    s32 fbw;
    s32 rows;
    s32 tbp;
    s32 i;
    s32 j;

    y = q[17];
    p = (u64 *)(((s32)arg1 & 0xFFFFFFF) | 0x20000000);
    w = q[14];
    x = q[16];
    h = q[15] / 2;
    nx = x >> 4;
    rows = (h + 31) / 32;
    ny = y >> 4;
    fbw = (w + 63) / 64;
    tbp = rows * (fbw << 6);
    if (arg3 == 0) {
        a[0] = q[12] << 4;
        a[1] = (q[13] + rows * 32) << 4;
        a[2] = w << 4;
        a[3] = h << 4;
        b[0] = 8;
        b[1] = 0x18;
        b[2] = x << 4;
        b[3] = y << 4;
        p = (u64 *)func_001C6DA8((void *)func_001C6D48(func_001C6828(func_001C67D0(p, 0, 0, 0, 1, 0, 3), 0xE, 1, 0, 0, 0, 0, 2), tbp, fbw, 0), 0x10, 0x10);
        for (i = 0; i < nx; i++) {
            for (j = 0; j < ny; j++) {
                p = func_001C67D0(func_001C6828((void *)func_001C6DD8((void *)func_001C6D78(func_001C6828(func_001C67D0(p, 0, 0, 0, 1, 0, 4), 0xE, 1, 0, 0, 0, 0, 2), 0, i << 4, j << 4), 0), 0, 0, 2, 0, 0, 0, 0x40), 0, (s32)arg2 & 0xFFFFFFF, 0, 3, 0, 0x40);
                arg2 = (char *)arg2 + 0x400;
            }
        }
    } else {
        a[0] = q[12] << 4;
        a[1] = q[13] << 4;
        a[2] = w << 4;
        a[3] = h << 4;
        b[0] = 8;
        b[1] = 8;
        b[2] = x << 4;
        b[3] = y << 4;
    }
    func_001C6660(func_001C68D0(func_001C6938((void *)func_001C68B0(func_001C6828(func_001C67D0(p, 0, 0, 0, 7, 0, 9), 0xE, 1, 0, 0, 0, 1, 8)), tbp, fbw, 0, 0xA, 0xA, 0, 1, 0, 0, 0, 0, 0), 0, 0, 1, 1, 0, 0, 0), (char *)a, (char *)b);
}


/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001C64F8(s32 *arg0, s32 arg1) {
    s32 t;

    if (arg1 != 0) {
        t = arg0[11];
    } else {
        t = arg0[10];
    }
    arg0[4] = (arg0[4] & ~0x1FF) | (t & 0x1FF);
    func_001CE548(arg0);
}

extern char D_01B31B40[];
extern s32 func_001C6720(void *, char *, u32);
extern void *func_001C6828(void *, s64, s32, s32, s32, s32, s32, s32);
extern void *func_001C6BD8(void *, u32, u32, u32, u32);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001C6530(char *arg0, u32 arg1) {
    s32 sp[4];
    s32 a;
    void *p;

    a = (s32)D_01B31B40 & 0xFFFFFFF;
    sp[0] = 0;
    sp[1] = 0;
    sp[2] = *(s32 *)(arg0 + 0x38) << 4;
    sp[3] = (*(s32 *)(arg0 + 0x3C) + 15) / 16 << 9;
    p = func_001C6828((void *)(a | 0x20000000), 0xE, 1, 0, 0, 0, 1, 6);
    p = func_001C6BD8(p, 0, *(s32 *)(arg0 + 0x38), 0, *(s32 *)(arg0 + 0x3C) << 1);
    p = (void *)func_001C6720(p, (char *)sp, arg1);
    func_001C6BD8(p, 0, *(s32 *)(arg0 + 0x38) - 1, 0, *(s32 *)(arg0 + 0x3C) - 1);
    *(volatile s32 *)0x1000A010 = a; /* hardware registers (ruling 3.16) */
    *(volatile s32 *)0x1000A020 = 7;
    *(volatile s32 *)0x1000A000 = 0x101;
    func_001CEC80(0, 0);
}

void *func_001C69D8(void *, s64, s64, s64, s64, s64, s64, s64, u32, u32);
s32 func_001C6A60(void *, s64, s64);
s32 func_001C6AE0(void *, s64, s64, s64);

/* ER-286: from ER-188's m2c draft by hand: the packet pointer is a pass-through first parameter that m2c dropped
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
s32 func_001C6660(void *arg0, char *arg1, char *arg2) {
    return func_001C6AE0(func_001C6A60(func_001C6AE0(func_001C6A60(func_001C69D8(arg0, 6, 0, 1, 0, 0, 0, 1, 0, 0),
                                                                   *(s32 *)arg2, *(s32 *)(arg2 + 4)),
                                                     *(s32 *)arg1, *(s32 *)(arg1 + 4), 0),
                                       *(s32 *)arg2 + *(s32 *)(arg2 + 8), *(s32 *)(arg2 + 4) + *(s32 *)(arg2 + 0xC)),
                         *(s32 *)arg1 + *(s32 *)(arg1 + 8), *(s32 *)(arg1 + 4) + *(s32 *)(arg1 + 0xC), 0);
}

void *func_001C6A90(void *, s64, s64, s64, s32, s64);

/* ER-290: from ER-286's draft (gs\c6720.c) by hand; names, types and offsets are Unconfirmed readings. The colour's
   top byte goes to func_001C6A90's 32-bit arg4 with no zero-extension (recipes 2.71). */
s32 func_001C6720(void *arg0, char *arg1, u32 arg2) {
    return func_001C6AE0(func_001C6A90(func_001C6AE0(func_001C69D8(arg0, 6, 0, 0, 0, 0, 0, 1, 0, 0), *(s32 *)arg1,
                                                     *(s32 *)(arg1 + 4), 0),
                                       arg2 & 0xFF, (arg2 >> 8) & 0xFF, (arg2 >> 0x10) & 0xFF, arg2 >> 0x18, 0),
                         *(s32 *)arg1 + *(s32 *)(arg1 + 8), *(s32 *)(arg1 + 4) + *(s32 *)(arg1 + 0xC), 0);
}

/* ER-113: by hand from the m2c draft; names and types Unconfirmed. */
u64* func_001C67D0(u64 *arg0, s64 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    *arg0 = ((u64) arg1 << 0x3F) | ((u64) (arg2 & 0xFFFFFFF0) << 0x20) | ((u64) (u32) arg3 << 0x1F) | ((u64) (u32) arg4 << 0x1C) | ((u64) (u32) arg5 << 0x1A) | ((u64) (u32) arg6);
    return arg0 + 2;
}

/* ER-113: by hand from the m2c draft; names and types Unconfirmed. */
void* func_001C6828(void *arg0, s64 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    *(s32 *)((char *)arg0 + 0) = (arg6 << 0xF) | arg7;
    *(s32 *)((char *)arg0 + 4) = ((arg5 << 0xE) | ((arg2 << 0x1C) | ((arg3 << 0x1A) | (arg4 << 0xF))));
    *(s32 *)((char *)arg0 + 8) = (s32) (arg1 & 0xFFFFFFFF);
    *(s32 *)((char *)arg0 + 0xC) = (s32) (arg1 >> 0x20);
    return (char *)arg0 + 0x10;
}

/* ER-113: by hand from the m2c draft; names and types Unconfirmed. */
void* func_001C6880(void *arg0, s32 arg1, s64 arg2) {
    *(s32 *)((char *)arg0 + 0xC) = 0;
    *(s32 *)((char *)arg0 + 0) = (s32) (arg2 & 0xFFFFFFFF);
    *(s32 *)((char *)arg0 + 8) = arg1;
    *(s32 *)((char *)arg0 + 4) = (s32) (arg2 >> 0x20);
    return (char *)arg0 + 0x10;
}

extern void * func_001C6880(void *, s32, s64);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C68B0(void *arg0) {
    return func_001C6880(arg0, 0x3F, 0);
}

/* ER-113: from the m2c draft; OR terms written in parameter order (a GS register packer). Names and types Unconfirmed. */
void* func_001C68D0(void *arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7) {
    return func_001C6880(arg0, 0x14, ((u64) (arg1 << 0x20) >> 0x20) | ((u64) (arg2 << 0x20) >> 0x1E) | ((u64) (arg3 << 0x20) >> 0x1B) | ((u64) (arg4 << 0x20) >> 0x1A) | ((u64) (arg5 << 0x20) >> 0x17) | ((u64) (arg6 << 0x20) >> 0xD) | (arg7 << 0x20));
}

/* ER-113: from the m2c draft; OR terms written in parameter order (a GS register packer). Names and types Unconfirmed. */
void* func_001C6938(void *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg_sp0, u32 arg_sp8, u32 arg_sp10, u32 arg_sp18, u32 arg_sp20) {
    return func_001C6880(arg0, 6, (s64)arg1 | ((s64)arg2 << 0xE) | ((s64)arg3 << 0x14) | ((s64)arg4 << 0x1A) | ((s64)arg5 << 0x1E) | ((s64)arg6 << 0x22) | ((s64)arg7 << 0x23) | ((s64)arg_sp0 << 0x25) | ((s64)arg_sp8 << 0x33) | ((s64)arg_sp10 << 0x37) | ((s64)arg_sp18 << 0x38) | ((s64)arg_sp20 << 0x3D));
}

/* ER-113: from the m2c draft; OR terms written in parameter order (a GS register packer). Names and types Unconfirmed. */
void* func_001C69D8(void *arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7, u32 arg_sp0, u32 arg_sp8) {
    return func_001C6880(arg0, 0, ((u64) (arg1 << 0x20) >> 0x20) | ((u64) (arg2 << 0x20) >> 0x1D) | ((u64) (arg3 << 0x20) >> 0x1C) | ((u64) (arg4 << 0x20) >> 0x1B) | ((u64) (arg5 << 0x20) >> 0x1A) | ((u64) (arg6 << 0x20) >> 0x19) | ((u64) (arg7 << 0x20) >> 0x18) | ((s64) arg_sp0 << 9) | ((s64) arg_sp8 << 0xA));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C6A60(void *arg0, s64 arg1, s64 arg2) {
    return func_001C6880(arg0, 3, ((u64) (arg1 << 0x20) >> 0x20) | ((u64) (arg2 << 0x20) >> 0x10));
}

/* ER-113: from the m2c draft; OR terms written in parameter order (a GS register packer). Names and types Unconfirmed.
   ER-290: arg4 is 32-bit (its caller func_001C6720 passes the colour's top byte unextended; these bytes are the same). */
void* func_001C6A90(void *arg0, s64 arg1, s64 arg2, s64 arg3, s32 arg4, s64 arg5) {
    return func_001C6880(arg0, 1, ((u64) (arg1 << 0x20) >> 0x20) | ((u64) (arg2 << 0x20) >> 0x18) | ((u64) (arg3 << 0x20) >> 0x10) | ((u64) ((s64) arg4 << 0x20) >> 8) | (arg5 << 0x20));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C6AE0(void *arg0, s64 arg1, s64 arg2, s64 arg3) {
    return func_001C6880(arg0, 5, ((u64) (arg1 << 0x20) >> 0x20) | ((u64) (arg2 << 0x20) >> 0x10) | (arg3 << 0x20));
}

/* ER-113: from the m2c draft; OR terms written in parameter order (a GS register packer). Names and types Unconfirmed. */
void* func_001C6B18(void *arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4) {
    return func_001C6880(arg0, 0x4C, ((u64) (arg1 << 0x20) >> 0x20) | ((u64) (arg2 << 0x20) >> 0x10) | ((u64) (arg3 << 0x20) >> 8) | (arg4 << 0x20));
}

/* ER-113: from the m2c draft; OR terms written in parameter order (a GS register packer). Names and types Unconfirmed. */
void* func_001C6B60(void *arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7, u32 arg_sp0) {
    return func_001C6880(arg0, 0x47, ((u64) (arg1 << 0x20) >> 0x20) | ((u64) (arg2 << 0x20) >> 0x1F) | ((u64) (arg3 << 0x20) >> 0x1C) | ((u64) (arg4 << 0x20) >> 0x14) | ((u64) (arg5 << 0x20) >> 0x12) | ((u64) (arg6 << 0x20) >> 0x11) | ((u64) (arg7 << 0x20) >> 0x10) | ((s64) arg_sp0 << 0x11));
}

/* ER-113: from the m2c draft; OR terms written in parameter order (a GS register packer). Names and types Unconfirmed. */
void* func_001C6BD8(void *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4) {
    return func_001C6880(arg0, 0x40, (s64)arg1 | ((s64)arg2 << 0x10) | ((s64)arg3 << 0x20) | ((s64)arg4 << 0x30));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C6C18(void *arg0, s64 arg1, s64 arg2) {
    return func_001C6880(arg0, 0x18, ((u64) (arg1 << 0x20) >> 0x20) | (arg2 << 0x20));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C6C48(void *arg0, s64 arg1) {
    return func_001C6880(arg0, 0x1A, (s64) ((u64) (arg1 << 0x20) >> 0x20));
}

/* ER-113: from the m2c draft; OR terms written in parameter order (a GS register packer). Names and types Unconfirmed. */
void* func_001C6C70(void *arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7, u32 arg_sp0) {
    return func_001C6880(arg0, 0x1B, ((u64) (arg1 << 0x20) >> 0x1D) | ((u64) (arg2 << 0x20) >> 0x1C) | ((u64) (arg3 << 0x20) >> 0x1B) | ((u64) (arg4 << 0x20) >> 0x1A) | ((u64) (arg5 << 0x20) >> 0x19) | ((u64) (arg6 << 0x20) >> 0x18) | ((u64) (arg7 << 0x20) >> 0x17) | ((s64) arg_sp0 << 0xA));
}

/* ER-113: from the m2c draft; OR terms written in parameter order (a GS register packer). Names and types Unconfirmed. */
void* func_001C6CE8(void *arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6) {
    return func_001C6880(arg0, 8, ((u64) (arg1 << 0x20) >> 0x20) | ((u64) (arg2 << 0x20) >> 0x1E) | ((u64) (arg3 << 0x20) >> 0x1C) | ((u64) (arg4 << 0x20) >> 0x12) | ((u64) (arg5 << 0x20) >> 8) | (arg6 << 0x22));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C6D48(void *arg0, u32 arg1, u32 arg2, u32 arg3) {
    return func_001C6880(arg0, 0x50, ((s64)arg3 << 0x38) | ((s64)arg2 << 0x30) | ((s64)arg1 << 0x20));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C6D78(void *arg0, u32 arg1, u32 arg2, u32 arg3) {
    return func_001C6880(arg0, 0x51, ((s64)arg1 << 0x3B) | ((s64)arg3 << 0x30) | ((s64)arg2 << 0x20));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C6DA8(void *arg0, s64 arg1, s64 arg2) {
    return func_001C6880(arg0, 0x52, (arg2 << 0x20) | ((u64) (arg1 << 0x20) >> 0x20));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C6DD8(void *arg0, s64 arg1) {
    return func_001C6880(arg0, 0x53, (s64) ((u64) (arg1 << 0x20) >> 0x20));
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001C6E00(u32 arg0) {
    *(volatile s32 *)0x1000A030 = arg0 & 0xFFFFFFF; /* ruling 3.16: hardware registers */
    *(volatile s32 *)0x1000A000 = 0x105;
}

extern s32 D_0035C3DC;
extern volatile s32 D_0035C3E4;
extern volatile s32 D_0035C3E8;
extern volatile s32 D_0035C3EC;
extern volatile s32 D_0035C3F0;
extern volatile s32 D_0035C3F4;
extern s32 *func_001C8758(s32 *);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C6E30(void) {
    s32 *p;
    s32 t;

    D_0035C3F0 = (s32)(/* ruling 3.16 */ (*(volatile u64 *)0x12001000 >> 13) & 1);
    if (D_0035C3E4 == 0) {
        return 0;
    }
    D_0035C3E8 += 1;
    D_0035C3F4 = func_001CEC80(1, 0);
    if (D_0035C3F4 != 0) {
        return 0;
    }
    p = func_001C8758(D_0034D008);
    if (p == NULL) {
        D_0035C3DC += 1;
        return 0;
    }
    if (D_0035C3F0 == 0 && *p == 2) {
        func_001C64F8(D_0034D020, 0);
        func_001C6E00((u32)((char *)p + 0x1AB40));
        *p = 1;
    } else if (D_0035C3F0 != 0) {
        t = *p;
        if (t == 1) {
            func_001C64F8(D_0034D020, 1);
            func_001C6E00((u32)(p + 16));
            *p = 0;
            D_0035C3EC = t;
        }
    }
    return 0;
}

extern volatile s32 D_0035C3E4; /* ruling 3.26 (ER-263): see func_001C6F90 */
extern volatile s32 D_0035C3EC; /* ruling 3.46 */
extern void func_001C87C0(void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C6F50(void) {
    if (D_0035C3E4 != 0) {
        if (D_0035C3EC != 0) {
            func_001C87C0(D_0034D008);
            D_0035C3EC = 0;
        }
    }
    return 0;
}

extern volatile s32 D_0035C3E8; /* ruling 3.26 (ER-263) */
/* ER-263: plain C but for the two flag globals: D_0035C3E4 and D_0035C3E8 are declared volatile (ruling 3.26, LuciDin, Sat 28 Nov 2026: narrowly, for these named flags). A volatile store waits on every earlier memory insn, which puts the 0x35C3E4 store between the epilogue's two loads as in the game; plain globals give 3 words. Reading (Unconfirmed): flags shared with an interrupt handler; the function waits for func_001CEBE8 to move on first. */
void func_001C6F90(s32 arg0) {
    while (func_001CEBE8(0) == arg0) {
    }
    D_0035C3E4 = 1;
    D_0035C3DC = 0;
    D_0035C3E8 = 0;
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C6FD0(void) {
    D_0035C3E4 = 0;
    D_0035C3DC = 0;
}

extern void func_001C8928(void *arg0, s32 arg1);
extern void func_001C8920(void *, s32 *, s32 *, s32 *, s32 *);
s32 func_001C71E0(s32, s32, s32, s32, void *, s32, s32, s32);
extern s32 func_001C8998(void *, s64, s64, s32, s32);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C6FE0(void *arg0, char *arg1, char *arg2) {
    s32 v[4];
    u32 a;
    u32 n;
    s32 rest;
    char *src;
    s32 r;

    src = *(char **)(arg1 + 8);
    n = *(u32 *)(arg1 + 0xC);
    a = arg2 + *(s32 *)(arg2 + 0x50008) - src;
    if (n < a) {
        a = n;
    }
    rest = n - a;
    func_001C8920(D_0034D068, &v[0], &v[1], &v[2], &v[3]);
    r = func_001C71E0((v[0] & 0x0FFFFFFF) | 0x20000000, v[1], (v[2] & 0x0FFFFFFF) | 0x20000000, v[3], src, a, (s32)arg2, rest);
    if (r > 0) {
        if (func_001C8998(D_0034D068, *(s64 *)(arg1 + 0x10), *(s64 *)(arg1 + 0x18), v[0], r) == 0) {
            func_001C57B0((s32)"pts buffer overflow\n");
        }
    }
    func_001C8928(D_0034D068, r);
    return r > 0;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C7108(void *arg0, char *arg1, char *arg2) {
    void *pd0;
    s32 d0;
    void *pd1;
    s32 d1;
    char *src;
    s32 n;
    s32 a;
    s32 rest;
    s32 r;

    src = *(char **)(arg1 + 8) + 4;
    n = *(s32 *)(arg1 + 0xC) - 4;
    src = src < arg2 + *(s32 *)(arg2 + 0x50008) ? src : src - *(s32 *)(arg2 + 0x50008);
    a = arg2 + *(s32 *)(arg2 + 0x50008) - src;
    if (n < a) {
        a = n;
    }
    rest = n - a;
    func_001C5928(D_0034D120, &pd0, &d0, &pd1, &d1);
    r = func_001C71E0((s32)pd0, d0, (s32)pd1, d1, src, a, (s32)arg2, rest);
    func_001C59C8(D_0034D120, r);
    return r > 0;
}

extern s32 func_001E9A5C();

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C71E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7) {
    if (arg1 + arg3 < arg5 + arg7) {
        return 0;
    }
    if (arg5 >= arg1) {
        func_001E9A5C(arg0, arg4, arg1);
        func_001E9A5C(arg2, (char *)arg4 + arg1, arg5 - arg1);
        func_001E9A5C(arg2 + arg5 - arg1, arg6, arg7);
    } else {
        if (arg7 >= arg1 - arg5) {
            func_001E9A5C(arg0, arg4, arg5);
            func_001E9A5C(arg0 + arg5, arg6, arg1 - arg5);
            func_001E9A5C(arg2, arg6 + arg1 - arg5, arg7 - (arg1 - arg5));
        } else {
            func_001E9A5C(arg0, arg4, arg5);
            func_001E9A5C(arg0 + arg5, arg6, arg7);
        }
    }
    return arg5 + arg7;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C7310(void *arg0) {
    *(s32 *)((char *)arg0 + 0x50008) = 0x50000;
    *(s32 *)((char *)arg0 + 0x50000) = 0;
    *(s32 *)((char *)arg0 + 0x50004) = 0;
}

/* ER-152: widened: func_001C56F0 passes one argument (in $a0), the empty body ignores it; type Unconfirmed. */
void func_001C7328(void *arg0) {
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C7330(void *arg0, void **arg1) {
    s32 temp_3;

    temp_3 = *(s32 *)((char *)arg0 + 0x50008) - *(s32 *)((char *)arg0 + 0x50004);
    if (temp_3 != 0) {
        *arg1 = arg0 + *(s32 *)((char *)arg0 + 0x50000);
    }
    return temp_3;
}

/* ER-355 helper h2 / ER-360: the ring counters at arg0 + 0x50000 (the 0x50004 store after the division's
   check, recipes 2.93). Names and types are Unconfirmed readings. */
void func_001C7360(void *arg0, s32 arg1) {
    s32 *p = (s32 *)((char *)arg0 + 0x50000);
    s32 size = p[2];
    s32 pos = p[1];
    s32 n = size - pos;
    s32 q;

    if (arg1 < n) {
        n = arg1;
    }
    q = (p[0] + n) % size;
    p[1] = pos + n;
    p[0] = q;
}

/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C73A8(void *arg0, void **arg1) {
    s32 temp_2;
    s32 temp_4;

    temp_2 = *(s32 *)((char *)arg0 + 0x50004);
    if (temp_2 != 0) {
        temp_4 = *(s32 *)((char *)arg0 + 0x50008);
        *arg1 = arg0 + ((s32) ((*(s32 *)((char *)arg0 + 0x50000) - temp_2) + temp_4) % temp_4);
    }
    return *(s32 *)((char *)arg0 + 0x50004);
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C73F0(void *arg0, s32 arg1) {
    s32 n;

    n = arg1 < *(s32 *)((char *)arg0 + 0x50004) ? arg1 : *(s32 *)((char *)arg0 + 0x50004);
    *(s32 *)((char *)arg0 + 0x50004) -= n;
    return n;
}

extern s32 func_001D3770(void *, s32, s32 *);
extern s32 D_0035C3F8[];

/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C7418(void *arg0) {
    if (func_001D3770(arg0, 0, D_0035C3F8) < 0) {
        func_001E9C10("Cannot load '%s'\n", arg0);
        func_001CFD80(1);
    }
    func_001E9C10("load '%s'\n", arg0);
}

extern s32 func_001D2BB0(s32, s32);
extern s32 func_001D2DC0(s32, s32, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; failure paths by goto; returns -1 or the
   file id. Names, types and offsets are Unconfirmed readings. */
s32 func_001C7470(s32 arg0, s32 *arg1) {
    s32 fd;
    s32 n;

    fd = func_001D2BB0(arg0, 1);
    if (fd < 0) {
        func_001E9C10("Cannot open '%s'\n", arg0);
        return fd;
    }
    n = func_001D2DC0(fd, 0, 2);
    *arg1 = n;
    if (n < 0) {
        func_001E9C10("sceLseek() fails (%s): %d\n", arg0, n);
        goto fail;
    }
    if (func_001D2DC0(fd, 0, 0) < 0) {
        func_001E9C10("sceLseek() fails (%s)\n", arg0);
fail:
        func_001D2D08(fd);
        return -1;
    }
    return fd;
}

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
u32 func_001C7538(void *arg0, s32 arg1) {
    if (arg1 == (((*(s32 *)((char *)arg0 + 8) * 0x10) + *(s32 *)((char *)arg0 + 4) + 0x10) & 0x0FFFFFFF)) {
        return 0U;
    }
    return (u32) (arg1 - *(s32 *)arg0) >> 0xB;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the DMAC enable registers 0x1000F520 /
   0x1000F590 and the channel register 0x1000B000 (0x1000B400 in func_001C75C0) written as volatile (ruling 3.16:
   hardware registers; D_ENABLER / D_ENABLEW and SIF0 / SIF1 CHCR are Unconfirmed names). Names, types and offsets
   are Unconfirmed readings. */
void func_001C7578(s32 arg0) {
    *(volatile s32 *)0x1000F590 = *(volatile s32 *)0x1000F520 | 0x10000;
    *(volatile s32 *)0x1000B000 = arg0;
    *(volatile s32 *)0x1000F590 = *(volatile s32 *)0x1000F520 & 0xFFFEFFFF;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the DMAC enable registers 0x1000F520 /
   0x1000F590 and the channel register 0x1000B000 (0x1000B400 in func_001C75C0) written as volatile (ruling 3.16:
   hardware registers; D_ENABLER / D_ENABLEW and SIF0 / SIF1 CHCR are Unconfirmed names). Names, types and offsets
   are Unconfirmed readings. */
void func_001C75C0(s32 arg0) {
    *(volatile s32 *)0x1000F590 = *(volatile s32 *)0x1000F520 | 0x10000;
    *(volatile s32 *)0x1000B400 = arg0;
    *(volatile s32 *)0x1000F590 = *(volatile s32 *)0x1000F520 & 0xFFFEFFFF;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C7608(s64 *arg0, s64 arg1, s64 arg2, s64 arg3) {
    *arg0 = (arg1 << 0x20) | ((u64) (arg2 << 0x20) >> 4) | ((u64) (arg3 << 0x20) >> 0x20);
}

extern s32 func_001D0160(void *);

/* ER-322: helper A: the stores in the game's order (all 24 scored) and the call argument masked as (u32)arg2 &
   0x0FFFFFFF; ruling 3.16 hardware registers. Names, types and offsets are Unconfirmed readings. */
s32 func_001C7630(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5) {
    s32 sp[8];
    s32 var_16;
    s32 var_17;
    s32 var_19;
    void *var_8;
    s32 t1;
    s32 t2;

    var_8 = arg4;
    (*(s32 *)((char *)arg0 + 4)) = (s32) ((arg2 & 0x0FFFFFFF) | 0x20000000);
    (*(s32 *)((char *)arg0 + 0)) = arg1;
    (*(s32 *)((char *)arg0 + 8)) = arg3;
    (*(s32 *)((char *)arg0 + 0x18)) = (s32) (arg3 << 0xB);
    (*(s32 *)((char *)arg0 + 0x44)) = 1;
    (*(s32 *)((char *)arg0 + 0xC)) = 0;
    (*(s32 *)((char *)arg0 + 0x10)) = 0;
    (*(s32 *)((char *)arg0 + 0x14)) = 0;
    (*(s64 *)((char *)arg0 + 0x48)) = 0;
    (*(void **)((char *)arg0 + 0x50)) = var_8;
    (*(s32 *)((char *)arg0 + 0x54)) = arg5;
    (*(s32 *)((char *)arg0 + 0x58)) = 0;
    (*(s32 *)((char *)arg0 + 0x5C)) = 0;
    if (arg5 > 0) {
        var_17 = arg5;
        do {
            (*(s64 *)((char *)var_8 + 0)) = -1;
            var_17 -= 1;
            (*(s64 *)((char *)var_8 + 8)) = -1;
            (*(s32 *)((char *)var_8 + 0x10)) = 0;
            (*(s32 *)((char *)var_8 + 0x14)) = 0;
            var_8 += 0x18;
        } while (var_17 != 0);
    }
    sp[2] = 1;
    sp[1] = 1;
    var_17 = 0;
    (*(s32 *)((char *)arg0 + 0x40)) = func_001D0160(sp);
    if ((*(s32 *)((char *)arg0 + 8)) > 0) {
        var_19 = arg1;
        var_16 = arg2;
        do {
            func_001C7608((s64 *) var_16, (s64) var_19, 3, 0x80);
            var_17 += 1;
            var_19 += 0x800;
            var_16 += 0x10;
        } while (var_17 < (*(s32 *)((char *)arg0 + 8)));
    }
    func_001C7608((s64 *)(arg2 + (var_17 * 0x10)), (u32)arg2 & 0x0FFFFFFF, 2, 0);
    t2 = (*(s32 *)((char *)arg0 + 4)) & 0x0FFFFFFF;
    t1 = (*(s32 *)((char *)arg0 + 0)) & 0x0FFFFFFF;
    /* ruling 3.16: hardware registers */
    *(volatile s32 *)0x1000B410 = t1;
    *(volatile s32 *)0x1000B430 = t2;
    func_001C75C0(5);
    return 1;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C77A8(void *arg0) {
    s32 i;
    s32 t1;
    s32 t2;

    *(s32 *)((char *)arg0 + 0x44) = 1;
    *(s32 *)((char *)arg0 + 0xC) = 0;
    *(s32 *)((char *)arg0 + 0x10) = 0;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s64 *)((char *)arg0 + 0x48) = 0;
    *(s32 *)((char *)arg0 + 0x1C) = 0;
    *(s32 *)((char *)arg0 + 0x20) = 0;
    *(s32 *)((char *)arg0 + 0x24) = 0;
    *(s32 *)((char *)arg0 + 0x28) = 0;
    for (i = 0; i < *(s32 *)((char *)arg0 + 8); i++) {
        func_001C7608((s64 *)(*(s32 *)((char *)arg0 + 4) + i * 16), *(s32 *)((char *)arg0 + 0) + (i << 11), 3, 0x80);
    }
    func_001C7608((s64 *)(*(s32 *)((char *)arg0 + 4) + i * 16), (u32)*(s32 *)((char *)arg0 + 4) & 0xFFFFFFF, 2, 0);
    t2 = *(s32 *)((char *)arg0 + 4) & 0xFFFFFFF;
    t1 = *(s32 *)((char *)arg0 + 0) & 0xFFFFFFF;
    /* ruling 3.16: hardware registers */
    *(volatile s32 *)0x1000B410 = t1;
    *(volatile s32 *)0x1000B430 = t2;
    func_001C75C0(5);
    return 1;
}

extern s32 func_001D0180(s32);
extern s32 func_001D01A0(s32);

/* ER-333: the two out-parameters that receive buffer addresses are written as pointer slots (*(char **)arg1,
   *(char **)arg3): under -fstrict-aliasing those stores no longer chain with the s32 length stores, so sched2
   puts the address add and the remainder subtract where the game has them (4 words with all four as s32 *, ER-322).
   The callers read the slots as words (func_001C89F8, func_001C8A30), so the parameters are void *. Names, types
   and offsets are Unconfirmed readings. */
void func_001C78A0(void *arg, void *arg1, s32 *arg2, void *arg3, s32 *arg4) {
    s32 *arg0 = arg;
    s32 len;
    s32 r;
    s32 rem;
    s32 t;
    char *base;
    s32 sz;
    char *p;

    func_001D01A0(arg0[0x10]);
    t = arg0[4] + 2;
    len = ((arg0[2] - t) << 11) - arg0[5];
    r = (((arg0[3] + arg0[4]) << 11) + arg0[5]) % arg0[6];
    rem = arg0[6] - r;
    if (rem >= len) {
        p = (char *)arg0[0] + r;
        *arg2 = len;
        *arg4 = 0;
        *(char **)arg1 = p;
        *(char **)arg3 = 0;
    } else {
        *arg2 = rem;
        base = (char *)arg0[0];
        sz = len - (arg0[6] - r);
        *(char **)arg1 = base + r;
        *(char **)arg3 = base;
        *arg4 = sz;
    }
    func_001D0180(arg0[0x10]);
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C7988(void *arg0, s32 arg1) {
    func_001D01A0(*(s32 *)((char *)arg0 + 0x40));
    *(s32 *)((char *)arg0 + 0x14) = (s32) (*(s32 *)((char *)arg0 + 0x14) + arg1);
    *(s64 *)((char *)arg0 + 0x48) = (s64) (arg1 + *(s64 *)((char *)arg0 + 0x48));
    func_001D0180(*(s32 *)((char *)arg0 + 0x40));
}

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    s32 x10;
    s32 x14;
    s32 x18[10];
    s32 x40;
    s32 x44;
} T1C79D8;

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C79D8(void *arg0) {
    T1C79D8 *f = (T1C79D8 *)arg0;
    s32 flag;
    s32 chcr;
    s32 n;
    s32 k;
    s32 wr;
    s32 st;
    s32 cnt;
    s32 i;

    flag = 0;
    func_001D01A0(f->x40);
    if (f->x44 == 0) {
        func_001C57B0((s32)"DMA ADD not active\n");
        return 0;
    }
    func_001C75C0(5);
    chcr = *(volatile s32 *)0x1000B400; /* ruling 3.16: hardware registers */
    n = func_001C7538(f, *(volatile s32 *)0x1000B410);
    n = (n + f->x8 - f->xC) % f->x8;
    f->xC = (f->xC + n) % f->x8;
    f->x10 -= n;
    st = (f->xC + f->x10) % f->x8;
    cnt = f->x14 / 2048;
    f->x14 %= 2048;
    if (cnt > 0) {
        k = f->x8 - 1;
        k = (f->xC + f->x10 + k) % f->x8;
        func_001C7608((s64 *)(f->x4 + k * 16), f->x0 + (k << 11), 3, 0x80);
        flag = 1;
    }
    wr = st;
    for (i = 0; i < cnt; i++) {
        s32 id = i == cnt - 1 ? 0 : 3;

        func_001C7608((s64 *)(f->x4 + wr * 16), f->x0 + (wr << 11), id, 0x80);
        wr = (wr + 1) % f->x8;
    }
    f->x10 += cnt;
    if (f->x10 != 0) {
        if (flag) {
            chcr = (chcr & 0x0FFFFFFF) | 0x30000000;
        }
        func_001C75C0(chcr | 0x100);
    }
    func_001D0180(f->x40);
    return 1;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the hardware registers read as volatile
   (ruling 3.16: hardware registers; Unconfirmed names), a while busy-wait, func_001C7578 with its one argument.
   Names, types and offsets are Unconfirmed readings. */
s32 func_001C7BD8(void *arg0) {
    func_001D01A0(*(s32 *)((char *)arg0 + 0x40));
    *(s32 *)((char *)arg0 + 0x44) = 0;
    func_001C75C0(5);
    *(s32 *)((char *)arg0 + 0x1C) = *(volatile s32 *)0x1000B410;
    *(s32 *)((char *)arg0 + 0x20) = *(volatile s32 *)0x1000B430;
    *(s32 *)((char *)arg0 + 0x24) = *(volatile s32 *)0x1000B420;
    *(s32 *)((char *)arg0 + 0x28) = *(volatile s32 *)0x1000B400;
    while (*(volatile s32 *)0x10002010 & 0xF0) {
    }
    func_001C7578(0);
    *(s32 *)((char *)arg0 + 0x2C) = *(volatile s32 *)0x1000B010;
    *(s32 *)((char *)arg0 + 0x30) = *(volatile s32 *)0x1000B020;
    *(s32 *)((char *)arg0 + 0x34) = *(volatile s32 *)0x1000B000;
    *(s32 *)((char *)arg0 + 0x38) = *(volatile s32 *)0x10002020;
    *(s32 *)((char *)arg0 + 0x3C) = *(volatile s32 *)0x10002010;
    func_001D0180(*(s32 *)((char *)arg0 + 0x40));
    return 1;
}

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eA); the IPU / DMA registers as volatile
   (ruling 3.16: hardware registers; Unconfirmed names); each % test written in full, so the game's second divide-
   by-zero trap appears. Names, types and offsets are Unconfirmed readings. */
s32 func_001C7CD8(void *arg0) {
    char *p = (char *)arg0;
    u32 bp;
    s32 cmd;
    s32 k;
    u32 madr;
    u32 qwc;
    s32 chcr;
    s32 tadr;
    s32 sz;
    s32 d;
    s32 a;
    s32 b;

    bp = *(u32 *)(p + 0x38);
    cmd = bp & 0x7F;
    k = ((bp >> 16) & 3) + ((bp >> 8) & 0xF);
    madr = *(u32 *)(p + 0x1C) - k * 16;
    qwc = *(s32 *)(p + 0x24) + k;
    chcr = *(s32 *)(p + 0x28) | 0x100;
    tadr = *(s32 *)(p + 0x20);
    func_001D01A0(*(s32 *)(p + 0x40));
    if (madr < *(u32 *)p) {
        sz = *(s32 *)(p + 8) << 11;
        qwc = (*(u32 *)p - madr) >> 4;
        tadr = *(s32 *)(p + 4) & 0x0FFFFFFF;
        madr += sz;
        d = 0;
        if (*(u32 *)(p + 0x1C) != *(u32 *)p) {
            d = ((*(u32 *)(p + 0x1C) ^ (*(u32 *)p + sz)) == 0) ? 0 : 3;
        }
        chcr = (*(s32 *)(p + 0x28) & 0x0FFFFFFF) | (d << 28) | 0x100;
        if ((*(s32 *)(p + 8) - *(s32 *)(p + 0xC)) % *(s32 *)(p + 8) < 0 || (*(s32 *)(p + 8) - *(s32 *)(p + 0xC)) % *(s32 *)(p + 8) >= *(s32 *)(p + 0x10)) {
            *(s32 *)(p + 0xC) = *(s32 *)(p + 8) - 1;
            *(s32 *)(p + 0x10) = *(s32 *)(p + 0x10) + 1;
        }
    } else {
        a = func_001C7538(p, *(u32 *)(p + 0x1C));
        b = func_001C7538(p, madr);
        if (a != b) {
            qwc = (*(u32 *)p + (a << 11) - madr) >> 4;
            tadr = ((a << 4) + *(s32 *)(p + 4)) & 0x0FFFFFFF;
            d = ((*(u32 *)p + (u32)(*(u32 *)(p + 0x1C) - *(u32 *)p) % (u32)(*(s32 *)(p + 8) << 11)) ^ (*(u32 *)p + (((*(s32 *)(p + 0xC) + *(s32 *)(p + 0x10)) % *(s32 *)(p + 8)) << 11))) == 0 ? 0 : 3;
            chcr = (*(s32 *)(p + 0x28) & 0x0FFFFFFF) | (d << 28) | 0x100;
            if ((b + *(s32 *)(p + 8) - *(s32 *)(p + 0xC)) % *(s32 *)(p + 8) < 0 || (b + *(s32 *)(p + 8) - *(s32 *)(p + 0xC)) % *(s32 *)(p + 8) >= *(s32 *)(p + 0x10)) {
                *(s32 *)(p + 0xC) = b;
                *(s32 *)(p + 0x10) = *(s32 *)(p + 0x10) + 1;
            }
        }
    }
    if (*(s32 *)(p + 0x2C) != 0 && *(s32 *)(p + 0x30) != 0) {
        /* ruling 3.16: hardware registers */
        *(volatile s32 *)0x1000B010 = *(s32 *)(p + 0x2C);
        *(volatile s32 *)0x1000B020 = *(s32 *)(p + 0x30);
        func_001C7578(*(s32 *)(p + 0x34) | 0x100);
    }
    if (*(s32 *)(p + 0x10) != 0) {
        while (*(volatile s32 *)0x10002010 < 0) {
        }
        *(volatile s32 *)0x10002000 = cmd;
        while (*(volatile s32 *)0x10002010 < 0) {
        }
    }
    *(volatile u32 *)0x1000B410 = madr;
    *(volatile s32 *)0x1000B430 = tadr;
    *(volatile u32 *)0x1000B420 = qwc;
    if (*(s32 *)(p + 0x10) != 0) {
        func_001C75C0(chcr);
    }
    *(volatile s32 *)0x10002010 = *(s32 *)(p + 0x3C);
    *(s32 *)(p + 0x44) = 1;
    func_001D0180(*(s32 *)(p + 0x40));
    return 1;
}

extern s32 func_001D0170(s32);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C7FF0(void *arg0) {
    func_001C75C0(5);
    *(volatile s32 *)0x1000B410 = 0; /* ruling 3.16: hardware registers */
    *(volatile s32 *)0x1000B430 = 0;
    func_001D0170(*(s32 *)((char *)arg0 + 0x40));
    return 1;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8040(void *arg0) {
    s32 temp_17;

    func_001D01A0(*(s32 *)((char *)arg0 + 0x40));
    temp_17 = *(s32 *)((char *)arg0 + 0x44);
    func_001D0180(*(s32 *)((char *)arg0 + 0x40));
    return temp_17;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8080(void *arg0) {
    s32 temp_17;

    func_001D01A0(*(s32 *)((char *)arg0 + 0x40));
    temp_17 = (*(s32 *)((char *)arg0 + 0x10) << 0xB) + *(s32 *)((char *)arg0 + 0x14);
    func_001D0180(*(s32 *)((char *)arg0 + 0x40));
    return temp_17;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001C80D0(void *arg0) {
    func_001D01A0(*(s32 *)((char *)arg0 + 0x40));
    *(s32 *)((char *)arg0 + 0x14) = (*(s32 *)((char *)arg0 + 0x14) + 0x7FF) / 2048 * 2048;
    func_001D0180(*(s32 *)((char *)arg0 + 0x40));
}

/* ruling 3.29: read as an inlined helper: func_001C8120 and func_001C8460 both have this test, and its division has no
   zero check of its own there (recipes 2.105). The name is Unofficial. */
static inline s32 inline_001C8120(s32 pos, s32 start, s32 len, s32 size) {
    s32 d;

    d = (pos + size - start) % size;
    return d < len;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C8120(void *arg0, s32 arg1) {
    s32 found;
    s32 ret;
    s32 span;
    s32 n;
    s32 wr;
    s32 i;
    char *e;

    found = 0;
    ret = 0;
    span = *(s32 *)((char *)arg0 + 8) << 11;
    n = *(s32 *)((char *)arg0 + 0x58);
    wr = *(s32 *)((char *)arg0 + 0x5C);
    if (n > 0) {
        for (i = 0; i < n && !found; i++) {
            e = *(char **)((char *)arg0 + 0x50) + (wr - n + *(s32 *)((char *)arg0 + 0x54) + i) % *(s32 *)((char *)arg0 + 0x54) * 0x18;
            if (inline_001C8120(arg1, *(s32 *)(e + 0x10), *(s32 *)(e + 0x14), span)) {
                found = 1;
                ret = 1;
            }
        }
    }
    return ret;
}

extern s32 func_001C8120(void *, s32);

/* ER-355 helper h2 / ER-360: the shared tail written out twice (the draft's goto tail); the two messages are
   string literals, splat migrated them from D_00356A70 / D_00356A88 (recipes 2.86). Names and types are
   Unconfirmed readings. */
s32 func_001C81C0(void *arg0, void *arg1) {
    s32 ok;
    s32 span;
    s32 i;
    s32 b10;
    s32 b14;
    s32 e10;
    s32 end;
    s32 t;
    s32 n;
    char *msg;
    char *e;

    ok = 1;
    i = (*(s32 *)((char *)arg0 + 0x5C) - *(s32 *)((char *)arg0 + 0x58) + *(s32 *)((char *)arg0 + 0x54)) % *(s32 *)((char *)arg0 + 0x54);
    span = *(s32 *)((char *)arg0 + 8) << 11;
    if (*(s32 *)((char *)arg0 + 0x58) <= 0) {
        goto end;
    }
    e = (char *)(*(s32 *)((char *)arg0 + 0x50) + i * 0x18);
    if (*(s32 *)(e + 0x14) == 0) {
        goto end;
    }
    if (*(s32 *)((char *)arg1 + 0x14) == 0) {
        goto end;
    }
    do {
        if (func_001C8120(arg0, *(s32 *)((char *)arg1 + 0x10)) != 0) {
            if (*(s64 *)e >= 0) {
                func_001C57B0("pts is not used(a)\n");
                *(s64 *)(e + 0) = -1;
                *(s64 *)(e + 8) = -1;
                *(s32 *)(e + 0x10) = 0;
                *(s32 *)(e + 0x14) = 0;
            }
            n = *(s32 *)((char *)arg0 + 0x58) - 1;
            if (n <= -1) {
                n = 0;
            }
            *(s32 *)((char *)arg0 + 0x58) = n;
        } else {
            b10 = *(s32 *)((char *)arg1 + 0x10);
            e10 = *(s32 *)(e + 0x10);
            b14 = *(s32 *)((char *)arg1 + 0x14);
            if ((e10 + span - b10) % span < b14) {
                end = b10 + b14;
                t = *(s32 *)(e + 0x14);
                *(s32 *)(e + 0x10) = end;
                t -= end - e10;
                *(s32 *)(e + 0x14) = t;
                if (t == 0) {
                    if (*(s64 *)e >= 0) {
                        func_001C57B0("pts is not used(b)\n");
                        *(s64 *)(e + 0) = -1;
                        *(s64 *)(e + 8) = -1;
                        *(s32 *)(e + 0x10) = 0;
                        *(s32 *)(e + 0x14) = 0;
                    }
                    n = *(s32 *)((char *)arg0 + 0x58) - 1;
                    if (n <= -1) {
                        n = 0;
                    }
                    *(s32 *)((char *)arg0 + 0x58) = n;
                }
            } else {
                ok = 0;
            }
        }
        i = (i + 1) % *(s32 *)((char *)arg0 + 0x54);
        if (ok == 0) {
            break;
        }
        e = (char *)(*(s32 *)((char *)arg0 + 0x50) + i * 0x18);
        if (*(s32 *)(e + 0x14) == 0) {
            break;
        }
    } while (*(s32 *)((char *)arg1 + 0x14) != 0);
end:
    return 0;
}

extern s32 func_001C81C0(void *, void *);

/* ER-162: ER-225's rs6 m2c draft, a MATCH under ruling 3.24 (-fstrict-aliasing for this file); names and types Unconfirmed. */
s32 func_001C8388(void *arg0, void *arg1) {
    s32 temp_6;
    s32 var_18;
    void *temp_3;

    var_18 = 0;
    func_001D01A0(*(s32 *)((char *)arg0 + 0x40));
    if (*(s32 *)((char *)arg0 + 0x58) < *(s32 *)((char *)arg0 + 0x54)) {
        func_001C81C0(arg0, arg1);
        var_18 = 1;
        temp_6 = *(s32 *)((char *)arg0 + 0x50);
        temp_3 = (void *)((*(s32 *)((char *)arg0 + 0x5C) * 0x18) + temp_6);
        *(s32 *)((char *)temp_3 + 0x10) = *(s32 *)((char *)arg1 + 0x10);
        *(s64 *)((char *)temp_3 + 0) = *(s64 *)((char *)arg1 + 0);
        *(s32 *)((char *)((*(s32 *)((char *)arg0 + 0x5C) * 0x18) + temp_6) + 0x14) = *(s32 *)((char *)arg1 + 0x14);
        *(s64 *)((char *)temp_3 + 8) = *(s64 *)((char *)arg1 + 8);
        *(s32 *)((char *)arg0 + 0x58) = *(s32 *)((char *)arg0 + 0x58) + 1;
        *(s32 *)((char *)arg0 + 0x5C) = (*(s32 *)((char *)arg0 + 0x5C) + 1) % *(s32 *)((char *)arg0 + 0x54);
    }
    func_001D0180(*(s32 *)((char *)arg0 + 0x40));
    return var_18;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C8460(void *arg0, s64 *arg1) {
    u32 a;
    u32 c;
    s32 b;
    s32 found;
    s32 cnt;
    s32 span;
    s32 n;
    s32 wr;
    s32 i;
    char *e;

    found = 0;
    cnt = 0;
    a = *(volatile u32 *)0x1000B410; /* ruling 3.16: hardware registers */
    c = *(volatile u32 *)0x10002020;
    b = *(s32 *)((char *)arg0 + 0x38) & 0x7F;
    span = *(s32 *)((char *)arg0 + 8) << 11;
    a -= (((c >> 16) & 3) + ((c >> 8) & 0xF)) << 4;
    func_001D01A0(*(s32 *)((char *)arg0 + 0x40));
    arg1[0] = -1;
    arg1[1] = -1;
    a = (a + (b >> 3) + span - *(s32 *)arg0) % span;
    n = *(s32 *)((char *)arg0 + 0x58);
    wr = *(s32 *)((char *)arg0 + 0x5C);
    if (n > 0) {
        for (i = 0; i < n && !found; i++) {
            e = *(char **)((char *)arg0 + 0x50) + (wr - n + *(s32 *)((char *)arg0 + 0x54) + i) % *(s32 *)((char *)arg0 + 0x54) * 0x18;
            if (inline_001C8120(a, *(s32 *)(e + 0x10), *(s32 *)(e + 0x14), span)) {
                found = 1;
                if (*(s64 *)e >= 0) {
                    arg1[0] = *(s64 *)e;
                    arg1[1] = *(s64 *)(e + 8);
                    *(s64 *)e = -1;
                    *(s64 *)(e + 8) = -1;
                }
            } else {
                cnt++;
            }
        }
        *(s32 *)((char *)arg0 + 0x58) -= *(s32 *)((char *)arg0 + 0x58) < cnt ? *(s32 *)((char *)arg0 + 0x58) : cnt;
    }
    func_001D0180(*(s32 *)((char *)arg0 + 0x40));
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/text_001BA038", func_001C8600);

/* ER-152: widened: func_001C56F0 passes one argument (in $a0), the empty body ignores it; type Unconfirmed. */
void func_001C8648(void *arg0) {
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C8650(void *arg0) {
    *(s32 *)((char *)arg0 + 8) = 0;
    *(s32 *)((char *)arg0 + 0xC) = 0;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8660(void *arg0) {
    return *(s32 *)((char *)arg0 + 0xC) == *(s32 *)((char *)arg0 + 0x10);
}

/* ruling 3.44: x8 and xC volatile, for func_001C8678 only (read as shared with an interrupt handler, Unconfirmed) */
typedef struct { s32 x0; char *x4; volatile s32 x8; volatile s32 xC; s32 x10; } T1C8678;

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001C8678(s32 *arg0) {
    T1C8678 *p = (T1C8678 *)arg0;

    func_001D0A20(2);
    func_001D0950(2);
    *(s32 *)(p->x4 + p->x8 * 0x85740) = 2;
    p->xC++;
    p->x8 = (p->x8 + 1) % p->x10;
    func_001D0A88(2);
    func_001D09B8(2);
}

extern s32 func_001C8660(void *);

/* ER-153: by hand from the m2c draft; one `?:` return gives the game's registers (an `if` gives them swapped).
   Names and types Unconfirmed. */
s32 func_001C8700(s32 *arg0) {
    return (func_001C8660(arg0) == 0) ? arg0[0] + arg0[2] * 0x118000 : 0;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8748(void *arg0) {
    return *(s32 *)((char *)arg0 + 0xC) == 0;
}

INCLUDE_ASM("asm/nonmatchings/text_001BA038", func_001C8758);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001C87C0(void *arg0) {
    T1C8678 *p = (T1C8678 *)arg0; /* ruling 3.46: xC volatile, as 3.44 */

    if (p->xC > 0) {
        p->xC--;
    }
}

extern s32 func_001DB898(s32, s32, s32);
extern s32 func_001DBCF8(s32, s32, s32 (*)(void *, s8 *), s32);
s32 func_001C8C80(void *arg0, char *arg1);
s32 func_001C8CA8(void);
s32 func_001C8CE0(void);
s32 func_001C8D08(void);
s32 func_001C8D30(void);
s32 func_001C8D58(void *arg0, void *arg1);
void func_001C8930(void *arg0);
extern s32 func_001C7630(void *, s32, s32, s32, void *, s32);

/* ER-171: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C87E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void *arg6, s32 arg7) {
    func_001DB898(arg0, arg1, arg2);
    func_001DBCF8(arg0, 0, func_001C8C80, 0);
    func_001DBCF8(arg0, 1, (s32 (*)(void *, s8 *)) func_001C8CA8, 0);
    func_001DBCF8(arg0, 2, (s32 (*)(void *, s8 *)) func_001C8CE0, 0);
    func_001DBCF8(arg0, 3, (s32 (*)(void *, s8 *)) func_001C8D08, 0);
    func_001DBCF8(arg0, 4, (s32 (*)(void *, s8 *)) func_001C8D30, 0);
    func_001DBCF8(arg0, 5, (s32 (*)(void *, s8 *)) func_001C8D58, 0);
    func_001C8930((void *) arg0);
    func_001C7630(arg0 + 0x48, arg3, arg4, arg5, arg6, arg7);
    return 1;
}

extern void func_001DBBF8(void);

/* ER-049: clone of func_0014A940, placed by tools/clones.py (callee name is the only change). Tail call (`j`); reading Unconfirmed. */
void func_001C88F8(void) {
    func_001DBBF8();
}

extern s32 func_001DB008();

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8900(s32 arg0, s32 arg1, s32 arg2, s32 (*arg3)(), s32 arg4) {
    func_001DB008(arg0, arg1, arg2, arg3, arg4);
    return 1;
}

extern void func_001C78A0(void *, void *, s32 *, void *, s32 *);
/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001C8920(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    func_001C78A0((char *)arg0 + 0x48, arg1, arg2, arg3, arg4);
}

extern void func_001C7988(void *arg0, s32 arg1);
/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001C8928(void *arg0, s32 arg1) {
    func_001C7988((char *)arg0 + 0x48, arg1);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C8930(void *arg0) {
    *(s32 *)((char *)arg0 + 0xA8) = 0;
}

extern s32 func_001C7FF0(void *);
extern s32 func_001DBAD8(s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8938(s32 arg0) {
    func_001C7FF0(arg0 + 0x48);
    func_001DBAD8(arg0);
    return 1;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C8970(void *arg0) {
    *(s32 *)((char *)arg0 + 0xA8) = 1;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8980(void *arg0) {
    return *(s32 *)((char *)arg0 + 0xA8);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8988(void *arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = *(s32 *)((char *)arg0 + 0xA8);
    *(s32 *)((char *)arg0 + 0xA8) = arg1;
    return temp_2;
}

typedef struct { s64 x0; s64 x8; s32 x10; s32 x14; } T1C8998;
extern s32 D_0034D0B0[];

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C8998(void *arg0, s64 arg1, s64 arg2, s32 arg3, s32 arg4) {
    T1C8998 s;

    s.x0 = arg1;
    s.x8 = arg2;
    s.x10 = arg3 - *(s32 *)((char *)arg0 + 0x48);
    s.x14 = arg4;
    return func_001C8388(D_0034D0B0, &s);
}

extern s32 func_001C8080(void *arg0);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C89D8(s32 arg0) {
    return func_001C8080(arg0 + 0x48);
}

void func_001C8920(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4);

/* ER-113: by hand from the m2c draft (the game's 0x20 frame holds the four words at sp+0..0xC (m2c drafted sp[64])); names and types Unconfirmed. */
s32 func_001C89F8(void *arg0) {
    s32 v[4];

    func_001C8920(arg0, &v[0], &v[1], &v[2], &v[3]);
    return v[1] + v[3];
}

typedef struct { u8 b[4]; } T1C8A30;
extern T1C8A30 D_0035C400[];
extern void func_001C80D0(void *);
extern s32 func_001C8DA0(s32, s32, s32, s32, void *, s32, s32, s32);

/* ER-312: an ER-301 part 2 near miss finished; helper bD's candidate with func_001C80D0 declared void (void *)
   (Unconfirmed: its code ends in a tail call to func_001D0180 and nothing here uses a value; an s32 call keeps the
   0xA8 load out of $v0). Names, types and offsets are Unconfirmed readings. */
s32 func_001C8A30(void *arg0) {
    T1C8A30 buf;
    s32 v[4];
    s32 t;

    buf = D_0035C400[0];
    func_001C8920(arg0, &v[0], &v[1], &v[2], &v[3]);
    if (v[1] + v[3] < 4) {
        return 0;
    }
    t = func_001C8DA0((v[0] & 0x0FFFFFFF) | 0x20000000, v[1], (v[2] & 0x0FFFFFFF) | 0x20000000, v[3], &buf, 4, 0, 0);
    func_001C8928(D_0034D068, t);
    func_001C80D0((char *)arg0 + 0x48);
    if (*(s32 *)((char *)arg0 + 0xA8) == 0) {
        *(s32 *)((char *)arg0 + 0xA8) = 2;
    }
    return 1;
}

s32 func_001C89D8(s32 arg0);
extern s32 func_001DBC40(s32);

/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8B00(s32 arg0) {
    s32 var_2;

    var_2 = 0;
    if (func_001C89D8(arg0) == 0) {
        var_2 = func_001DBC40(arg0) != 0;
    }
    return var_2;
}

extern s32 func_001C8BB8(void *);

/* ER-390: by hand from the asm. Names, types and offsets are Unconfirmed readings. */
void func_001C8B48(char *arg0) {
    func_001C77A8(arg0 + 0x48);
    func_001C8650(D_0034D008);
    func_001C8BB8(arg0);
    while (((T1C8678 *)D_0034D008)->xC != 0) { /* ER-390's ruling 3: 3.44's volatile xC */
    }
    func_001C8988(arg0, 3);
}

extern void func_001C8678(s32 *);
extern s32 func_001DBB18(void *, s32, s32);
extern s32 func_001DBC30(void *);
extern s32 func_001DBC50(void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a retry loop around func_001DBC30 with the
   inner wait; the error text passed as a literal. Names, types and offsets are Unconfirmed readings. */
s32 func_001C8BB8(void *arg0) {
    s32 r;
    s32 p;

    r = 1;
    while (func_001DBC30(arg0) == 0) {
        if (func_001C8980(arg0) == 1) {
            r = -1;
            break;
        }
        while ((p = func_001C8700(D_0034D008)) == 0) {
            func_001C53D0();
        }
        if (func_001DBB18(arg0, p, 0x460) < 0) {
            func_001C57B0((s32)"sceMpegGetPicture() decode error");
        }
        func_001C8678(D_0034D008);
        func_001C53D0();
    }
    func_001DBC50(arg0);
    return r;
}

extern char D_0035C408[];
/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
s32 func_001C8C80(void *arg0, char *arg1) {
    func_001D1B50(D_0035C408, *(s32 *)(arg1 + 4));
    return 1;
}

extern void func_001C8ED0(void);
extern s32 func_001C79D8(void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8CA8(void) {
    func_001C8ED0();
    func_001C53D0();
    func_001C79D8(D_0034D0B0);
    return 1;
}

extern s32 func_001C7BD8(void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8CE0(void) {
    func_001C7BD8(D_0034D0B0);
    return 1;
}

extern s32 func_001C7CD8(void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8D08(void) {
    func_001C7CD8(D_0034D0B0);
    return 1;
}

extern void func_001CAB10(void);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8D30(void) {
    func_001CAB10();
    func_001C8ED0();
    return 1;
}

extern s32 func_001C8460(void *, s64 *);

/* ER-113: by hand from the m2c draft (local sized from the game's frame; the first parameter is unused (the game reads $a1)); names and types Unconfirmed. */
s32 func_001C8D58(void *arg0, void *arg1) {
    s64 buf[4];

    func_001C8460(D_0034D0B0, buf);
    *(s64 *)((char *)arg1 + 8) = buf[0];
    *(s64 *)((char *)arg1 + 0x10) = buf[1];
    return 1;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001C8DA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7) {
    if (arg1 + arg3 < arg5 + arg7) {
        return 0;
    }
    if (arg5 >= arg1) {
        func_001E9A5C(arg0, arg4, arg1);
        func_001E9A5C(arg2, (char *)arg4 + arg1, arg5 - arg1);
        func_001E9A5C(arg2 + arg5 - arg1, arg6, arg7);
    } else {
        if (arg7 >= arg1 - arg5) {
            func_001E9A5C(arg0, arg4, arg5);
            func_001E9A5C(arg0 + arg5, arg6, arg1 - arg5);
            func_001E9A5C(arg2, arg6 + arg1 - arg5, arg7 - (arg1 - arg5));
        } else {
            func_001E9A5C(arg0, arg4, arg5);
            func_001E9A5C(arg0 + arg5, arg6, arg7);
        }
    }
    return arg5 + arg7;
}

extern s32 func_001C5B38(void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C8ED0(void) {
    func_001C5B38(D_0034D120);
}

INCLUDE_ASM("asm/nonmatchings/text_001BA038", func_001C8EE0);

INCLUDE_ASM("asm/nonmatchings/text_001BA038", func_001C92D0);

extern s8 D_0034D1B8[4][4];

/* ER-367: from ER-284's hand draft (ER-334): the four 4 x 4 byte-matrix rotations, the two step blocks, then four
   RGBAQ words written as func_00110CB0 / func_001BF418 write them, (s64) float casts (ruling 3.32, recipes 2.86).
   Each flag test reads D_0035B830 itself (the first load then serves the next three tests from a register, as the
   game); the 1 << 32 constant in a local set after the four rotation blocks (set at the top it moves the prologue's
   %hi loads); the alpha as a u64 literal. Names, types and offsets are Unconfirmed readings. */
void func_001C9680(void) {
    s8 tmp[4];
    s32 i;
    s32 j;
    s8 c;
    char *p;
    s64 c17;

    p = (char *)D_0035B8F0 + 0x80;
    if ((D_0035B830 & 0x10) && (D_0035B834 & 0x10)) {
        for (i = 0; i < 4; i++) {
            tmp[i] = D_0034D1B8[0][i];
        }
        for (i = 0; i < 3; i++) {
            for (j = 0; j < 4; j++) {
                D_0034D1B8[i][j] = D_0034D1B8[i + 1][j];
            }
        }
        for (i = 0; i < 4; i++) {
            D_0034D1B8[3][i] = tmp[i];
        }
    }
    if ((D_0035B830 & 0x40) && (D_0035B834 & 0x40)) {
        for (i = 0; i < 4; i++) {
            tmp[i] = D_0034D1B8[3][i];
        }
        for (i = 3; i > 0; i--) {
            for (j = 0; j < 4; j++) {
                D_0034D1B8[i][j] = D_0034D1B8[i - 1][j];
            }
        }
        for (i = 0; i < 4; i++) {
            D_0034D1B8[0][i] = tmp[i];
        }
    }
    if ((D_0035B830 & 0x20) && (D_0035B834 & 0x20)) {
        for (i = 0; i < 4; i++) {
            c = D_0034D1B8[i][3];
            for (j = 3; j > 0; j--) {
                D_0034D1B8[i][j] = D_0034D1B8[i][j - 1];
            }
            D_0034D1B8[i][0] = c;
        }
    }
    if ((D_0035B830 & 0x80) && (D_0035B834 & 0x80)) {
        for (i = 0; i < 4; i++) {
            c = D_0034D1B8[i][0];
            for (j = 0; j < 3; j++) {
                D_0034D1B8[i][j] = D_0034D1B8[i][j + 1];
            }
            D_0034D1B8[i][3] = c;
        }
    }
    c17 = (s64)0x8000 << 17;
    if (D_0035B830 & 0x1000) {
        if (D_0034D1B8[0][0]) {
            *(f32 *)(p + 0x48) += 0.1f;
        }
        if (D_0034D1B8[0][1]) {
            *(f32 *)(p + 0x4C) += 100.0f;
        }
        if (D_0034D1B8[1][0]) {
            *(s32 *)(p + 0x50) += 1;
        }
        if (D_0034D1B8[1][1]) {
            *(s32 *)(p + 0x54) += 1;
        }
        if (D_0034D1B8[1][2]) {
            *(s32 *)(p + 0x58) += 1;
        }
        if ((D_0035B834 & 0x1000) && D_0034D1B8[2][0]) {
            *(u8 *)(p + 0xA2) += 1;
        }
    }
    if (D_0035B830 & 0x4000) {
        if (D_0034D1B8[0][0]) {
            *(f32 *)(p + 0x48) -= 0.1f;
        }
        if (D_0034D1B8[0][1]) {
            *(f32 *)(p + 0x4C) -= 100.0f;
        }
        if (D_0034D1B8[1][0]) {
            *(s32 *)(p + 0x50) -= 1;
        }
        if (D_0034D1B8[1][1]) {
            *(s32 *)(p + 0x54) -= 1;
        }
        if (D_0034D1B8[1][2]) {
            *(s32 *)(p + 0x58) -= 1;
        }
        if ((D_0035B834 & 0x4000) && D_0034D1B8[2][0]) {
            *(u8 *)(p + 0xA2) -= 1;
        }
    }
    D_00202C00[0] = ((s64)(f32)*(s32 *)(p + 0x50) | c17) | (((s64)(f32)*(s32 *)(p + 0x58) << 16) | ((s64)(f32)*(s32 *)(p + 0x54) << 8)) | ((u64)0x80 << 24);
    D_00202C00[30] = ((s64)(f32)*(s32 *)(p + 0x50) | c17) | (((s64)(f32)*(s32 *)(p + 0x58) << 16) | ((s64)(f32)*(s32 *)(p + 0x54) << 8)) | ((u64)0x80 << 24);
    D_00202E30[0] = ((s64)(f32)*(s32 *)(p + 0x50) | c17) | (((s64)(f32)*(s32 *)(p + 0x58) << 16) | ((s64)(f32)*(s32 *)(p + 0x54) << 8)) | ((u64)0x80 << 24);
    D_00202E30[30] = ((s64)(f32)*(s32 *)(p + 0x50) | c17) | (((s64)(f32)*(s32 *)(p + 0x58) << 16) | ((s64)(f32)*(s32 *)(p + 0x54) << 8)) | ((u64)0x80 << 24);
}
