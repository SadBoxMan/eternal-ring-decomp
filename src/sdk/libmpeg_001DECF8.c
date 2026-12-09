#include "libmpeg.h"
#include "sdk_asm.h"

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001DECF8(s32 arg0) {
    *(volatile u32 *)0x10002010 = (*(volatile u32 *)0x10002010 & ~0x800000) | (arg0 << 23);
}

/* ruling 3.16: hardware registers (IPU, DMA) */
s32 func_001DED20(void) {
    T1E06C8 m;
    T1E06C8 k;
    s32 r = 1;
    s64 top;
    u32 bp;

    func_001DFF48();
    while (*(volatile u32 *)0x1000B020 != 0 && !(*(volatile u32 *)0x10002010 & 0x4000)) {
        if (*(volatile u32 *)0x1000B420 == 0 && !(*(volatile u32 *)0x1000B400 & 0x100)) {
            m.x0 = 1;
            func_001DBD20(D_003514FC, &m);
        }
    }
    bp = *(volatile u32 *)0x10002020;
    top = *(s64 *)0x10002030;
    D_00351DD8 = top;
    if (top < 0) {
        D_00351DDC = (bp & 0x1F) ? 0x20 - (bp & 0x1F) : 0;
    } else {
        D_00351DDC = 0x20;
    }
    if (*(volatile u32 *)0x10002010 & 0x4000) {
        func_001DC550("Error code detected(BDEC)");
        r = 0;
        k.x0 = 2;
        func_001DBD20(D_003514FC, &k);
        *(u32 *)0x10002010 = 0x40000000;
        k.x0 = 3;
        func_001DBD20(D_003514FC, &k);
        *(volatile u32 *)0x1000B000 = 0;
        *(volatile u32 *)0x1000B020 = 0;
    }
    return r;
}

s32 func_001DEEF0(void) {
    return func_001E00A0(3);
}

void func_001DEF10(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    if (D_003516EC == 3) {
        if (D_003516F0 != 0) {
            arg0[0] = (arg2 > 0 ? (arg2 + 1) >> 1 : arg2 >> 1) + arg1[0];
            arg0[1] = (arg3 > 0 ? (arg3 + 1) >> 1 : arg3 >> 1) + arg1[1] - 1;
            arg0[2] = ((arg2 * 3 + (arg2 > 0)) >> 1) + arg1[0];
            arg0[3] = ((arg3 * 3 + (arg3 > 0)) >> 1) + arg1[1] + 1;
        } else {
            arg0[0] = ((arg2 * 3 + (arg2 > 0)) >> 1) + arg1[0];
            arg0[1] = ((arg3 * 3 + (arg3 > 0)) >> 1) + arg1[1] - 1;
            arg0[2] = (arg2 > 0 ? (arg2 + 1) >> 1 : arg2 >> 1) + arg1[0];
            arg0[3] = (arg3 > 0 ? (arg3 + 1) >> 1 : arg3 >> 1) + arg1[1] + 1;
        }
    } else {
        arg0[0] = (arg2 > 0 ? (arg2 + 1) >> 1 : arg2 >> 1) + arg1[0];
        arg0[1] = (arg3 > 0 ? (arg3 + 1) >> 1 : arg3 >> 1) + arg1[1];
        if (D_003516EC == 1) {
            arg0[1]--;
        } else {
            arg0[1]++;
        }
    }
}

s32 func_001DF0A0(void) {
    s32 r = 0;
    s32 c;
    s32 f;
    u32 v;

    do {
        v = func_001E00A0(0);
        switch (v) {
        case 0x23:
            f = 1;
            r += 0x21;
            break;
        case 0:
            c = func_001E0240(11);
            if (D_00351DF0 != 0 && c == 15) {
                func_001E0370(11);
                f = 1;
            } else {
                func_001DC520("Invalid macroblock_address_increment code(0x%08x)", v);
                D_00351648 = 1;
                return 1;
            }
            break;
        case 0x22:
            f = 1;
            break;
        default:
            r += v;
            f = 0;
            break;
        }
    } while (f);
    return r;
}

/* ruling 3.16: hardware registers (IPU, DMA) */
s32 func_001DF1B0(s32 arg0) {
    s32 n = D_00351668 * D_0035166C;
    s32 r;

    if (D_003516EC != 3) {
        n >>= 1;
    }
    D_00351B38.x280 = 0;
    D_00351B38.x284 = 0;
    do {
        r = func_001DF3F8(arg0, n);
    } while (r == 1 || r == 3);
    func_001DFF48();
    if (func_001DED20() == 0) {
        r = 2;
    }
    while ((*(volatile u32 *)0x1000D400 >> 8) & 1) {}
    if (r == 0) {
        func_001DDD80(D_00351B38.x280 == 0);
    }
    if (r == 1 || r == 2) {
        func_001DC550("= Skip to the next picture =");
    }
    return r == 0;
}

s32 func_001DF2D0(s32 arg0, s32 *arg1, s32 *arg2, s32 (*arg3)[2][2]) {
    u32 c;
    s32 e;

    D_00351648 = 0;
    func_001E05F0();
    c = func_001E0240(0x20);
    if (c < 0x101 || c > 0x1AF) {
        func_001DC520("slice_start_code(0x%08x) out of range", c);
        return 2;
    }
    func_001E0370(0x20);
    e = func_001E0658();
    *arg2 = func_001DF0A0();
    if (D_00351648 != 0) {
        func_001DC550("_sliceA0(): error happens");
        return 1;
    }
    *arg1 = ((e << 7) + (c & 0xFF) - 1) * D_00351668 + *arg2 - 1;
    *arg2 = 1;
    D_0035177C = 1;
    arg3[0][0][0] = arg3[0][0][1] = arg3[1][0][0] = arg3[1][0][1] = 0;
    arg3[0][1][0] = arg3[0][1][1] = arg3[1][1][0] = arg3[1][1][1] = 0;
    return 0;
}

s32 func_001DF3F8(s32 arg0, s32 arg1) {
    s32 pmv[2][2][2];
    s32 sel[4];
    s32 dmv[4];
    s32 a;
    s32 b;
    s32 t;
    s32 mt;
    s32 d;
    s32 r;

    a = 0;
    b = 0;
    r = func_001DF2D0(arg1, &a, &b, pmv);
    if (r != 0) {
        return r;
    }
    D_00351648 = 0;
    for (;;) {
        if (a >= arg1) {
            return 0;
        }
        D_00351B38.x0[D_00351B38.x280].x13C = 0;
        if (func_001DED20() == 0) {
            return 2;
        }
        if (b == 0) {
            if (func_001E0240(0x17) == 0 || D_00351648 != 0) {
                D_00351648 = 0;
                return 3;
            }
            b = func_001DF0A0();
            if (D_00351648 != 0) {
                D_00351648 = 0;
                return 1;
            }
        }
        if (a >= arg1) {
            func_001DC550("Too many macroblocks in picture");
            return 2;
        }
        if (b == 1) {
            if (func_001DF6A8(&t, &mt, &d, pmv, sel, dmv) == 0) {
                D_00351648 = 0;
                return 1;
            }
        } else {
            if (func_001DF5D8(pmv, &mt, sel, &t) == 0) {
                D_00351648 = 0;
                return 2;
            }
        }
        if (func_001DCF60(a, b, t, mt, pmv, sel, dmv) == 0) {
            D_00351648 = 0;
            return 2;
        }
        if (a != 0) {
            func_001DDD80(D_00351B38.x280 ^ 1);
        }
        a++;
        D_00351B38.x280 ^= 1;
        b--;
    }
}

s32 func_001DF5D8(s32 (*arg0)[2][2], s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 r = 1;

    D_00351B38.x0[D_00351B38.x280].x13C = 1;
    D_0035177C = 1;
    if (D_003516BC == 2) {
        arg0[0][0][0] = arg0[0][0][1] = arg0[1][0][0] = arg0[1][0][1] = 0;
    }
    if (D_003516EC == 3) {
        *arg1 = 2;
    } else {
        *arg1 = 1;
        arg2[0] = arg2[1] = D_003516EC == 2;
    }
    if (D_003516BC == 1) {
        func_001DC550("skiped macroblock in I picure is not allowed");
        r = 0;
    }
    *arg3 &= ~1;
    return r;
}

/* ruling 3.16: hardware registers (IPU, DMA) */
s32 func_001DF6A8(s32 *arg0, s32 *arg1, s32 *arg2, s32 (*arg3)[2][2], s32 *arg4, s32 *arg5) {
    s32 v = D_003516BC << 24;
    s32 cnt;
    s32 fr;
    s32 dm;
    s32 sc;

    *(volatile u32 *)0x10002010 = (*(volatile u32 *)0x10002010 & 0xF8FFFFFF) | v;
    *arg0 = func_001E00A0(1);
    if (*arg0 == 0) {
        func_001DC550("Invalid macroblock_type code: 0");
        D_00351648 = 1;
        return 0;
    }
    if (*arg0 & 0xC) {
        if (D_003516EC == 3 && D_003516F4 != 0) {
            *arg1 = 2;
        } else {
            *arg1 = func_001E0478(2);
        }
    } else if ((*arg0 & 1) && D_003516F8 != 0) {
        *arg1 = D_003516EC == 3 ? 2 : 1;
    }
    if (D_003516EC == 3) {
        cnt = *arg1 == 1 ? 2 : 1;
        fr = *arg1 == 2;
    } else {
        cnt = *arg1 == 2 ? 2 : 1;
        fr = 0;
    }
    dm = *arg1 == 3;
    sc = fr == 0 && D_003516EC == 3;
    *arg2 = (D_003516EC == 3 && D_003516F4 == 0 && (*arg0 & 3)) ? func_001E0478(1) : 0;
    if (*arg0 & 0x10) {
        D_00351780 = func_001E0478(5);
    }
    if ((*arg0 & 8) || ((*arg0 & 1) && D_003516F8 != 0)) {
        if (D_00351DF0 != 0) {
            func_001DFC58(arg3, arg5, (s32 (*)[2])arg4, 0, cnt, fr, D_003516D8[0] - 1, D_003516D8[1] - 1, dm, sc);
        } else {
            func_001DFDD8(arg3[0][0], arg5, D_003516C8 - 1, D_003516C8 - 1, 0, 0, D_003516C4);
        }
    }
    if (D_00351648 != 0) {
        return 0;
    }
    if (*arg0 & 4) {
        if (D_00351DF0 != 0) {
            func_001DFC58(arg3, arg5, (s32 (*)[2])arg4, 1, cnt, fr, D_003516D8[2] - 1, D_003516D8[3] - 1, 0, sc);
        } else {
            func_001DFDD8(arg3[0][1], arg5, D_003516D0 - 1, D_003516D0 - 1, 0, 0, D_003516CC);
        }
    }
    if (D_00351648 != 0) {
        return 0;
    }
    if ((*arg0 & 1) && D_003516F8 != 0) {
        func_001E0370(1);
    }
    if (*arg0 & 3) {
        *(volatile u32 *)0x1000B010 = ((u32)D_00351B38.x0[D_00351B38.x280].x4 & 0xFFFFFFF) | 0x80000000;
        *(volatile u32 *)0x1000B020 = 0x30;
        *(volatile u32 *)0x1000B000 = 0x100;
        func_001DFF48();
        func_001DFF18(0x20000000 | ((*arg0 & 1) << 27) | (D_0035177C << 26) | (D_00351780 << 16) | (*arg2 << 25));
    } else {
        D_00351B38.x0[D_00351B38.x280].x13C = 1;
    }
    D_0035177C = 0;
    if (D_00351648 != 0) {
        return 0;
    }
    if (!(*arg0 & 1)) {
        D_0035177C = 1;
    }
    if ((*arg0 & 1) && D_003516F8 == 0) {
        arg3[0][0][0] = arg3[0][0][1] = arg3[1][0][0] = arg3[1][0][1] = 0;
        arg3[0][1][0] = arg3[0][1][1] = arg3[1][1][0] = arg3[1][1][1] = 0;
    }
    if (D_003516BC == 2 && !(*arg0 & 9)) {
        arg3[0][0][0] = arg3[0][0][1] = arg3[1][0][0] = arg3[1][0][1] = 0;
        if (D_003516EC == 3) {
            *arg1 = 2;
        } else {
            *arg1 = 1;
            arg4[0] = D_003516EC == 2;
        }
    }
    return 1;
}

void func_001DFBD0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 lim = 16 << arg1;
    s32 v = arg4 ? *arg0 >> 1 : *arg0;

    if (arg2 > 0) {
        v += ((arg2 - 1) << arg1) + arg3 + 1;
        if (v >= lim) {
            v -= lim + lim;
        }
    } else if (arg2 < 0) {
        v -= ((-arg2 - 1) << arg1) + arg3 + 1;
        if (v < -lim) {
            v += lim + lim;
        }
    }
    *arg0 = arg4 ? v << 1 : v;
}

void func_001DFC58(s32 (*arg0)[2][2], s32 *arg1, s32 (*arg2)[2], s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    if (arg4 == 1) {
        if (arg5 == 0 && arg8 == 0) {
            arg2[1][arg3] = arg2[0][arg3] = func_001E0478(1);
        }
        func_001DFDD8(arg0[0][arg3], arg1, arg6, arg7, arg8, arg9, 0);
        arg0[1][arg3][0] = arg0[0][arg3][0];
        arg0[1][arg3][1] = arg0[0][arg3][1];
    } else {
        arg2[0][arg3] = func_001E0478(1);
        func_001DFDD8(arg0[0][arg3], arg1, arg6, arg7, arg8, arg9, 0);
        arg2[1][arg3] = func_001E0478(1);
        func_001DFDD8(arg0[1][arg3], arg1, arg6, arg7, arg8, arg9, 0);
    }
}

void func_001DFDD8(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 c;
    s32 r;

    c = func_001E00A0(2);
    r = arg2 != 0 && c != 0 ? func_001E0478(arg2) : 0;
    func_001DFBD0(arg0, arg2, c, r, arg6);
    if (arg4 != 0) {
        arg1[0] = func_001DEEF0();
    }
    c = func_001E00A0(2);
    r = arg3 != 0 && c != 0 ? func_001E0478(arg3) : 0;
    if (arg5 != 0) {
        arg0[1] >>= 1;
    }
    func_001DFBD0(&arg0[1], arg3, c, r, arg6);
    if (arg5 != 0) {
        arg0[1] <<= 1;
    }
    if (arg4 != 0) {
        arg1[1] = func_001DEEF0();
    }
}

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001DFF18(u32 arg0) {
    *(volatile u32 *)0x10002000 = arg0;
    D_00351564 = D_00351E48[arg0 >> 28];
}

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001DFF48(void) {
    s32 n = 0;

    while ((*(volatile u32 *)0x10002010 & 0x80004000) == 0x80000000) {
        if (n++ > 5000) {
            func_001DBD70(D_003514FC);
            n = 0;
        }
    }
}

/* ruling 3.16: hardware registers (IPU, DMA) */
s64 func_001DFFF0(void) {
    s64 v;
    s32 n = 0;

    while ((v = *(volatile s64 *)0x10002000) < 0 && !(*(volatile u32 *)0x10002010 & 0x4000)) {
        if (n++ > 5000) {
            func_001DBD70(D_003514FC);
            n = 0;
        }
    }
    return v;
}

/* ruling 3.16: hardware registers (IPU, DMA) */
s32 func_001E00A0(s32 arg0) {
    s32 m = 0;
    s32 n = 0;
    s32 c;
    u32 bp;
    s64 top;
    s64 v;

    while ((*(volatile u32 *)0x10002010 & 0x80004000) == 0x80000000) {
        if (n++ > 5000) {
            func_001DBD70(D_003514FC);
            n = 0;
        }
    }
    c = (arg0 << 26) | 0x30000000;
    *(volatile u32 *)0x10002000 = c;
    D_00351564 = D_00351E48[c >> 28];
    while ((v = *(volatile s64 *)0x10002000) < 0) {
        if (m++ > 5000) {
            func_001DBD70(D_003514FC);
            m = 0;
        }
    }
    bp = *(volatile u32 *)0x10002020;
    top = *(s64 *)0x10002030;
    D_00351DD8 = top;
    if (top < 0) {
        D_00351DDC = -(bp & 0x1F) & 0x1F;
    } else {
        D_00351DDC = 0x20;
    }
    D_00351648 = (s32)v == 0;
    return (s16)v;
}

/* ruling 3.16: hardware registers (IPU, DMA) */
u32 func_001E0240(s32 arg0) {
    s32 n;

    if (D_00351564 != 0 || D_00351DDC < arg0) {
        n = 0;
        while ((*(volatile u32 *)0x10002010 & 0x80004000) == 0x80000000) {
            if (n++ > 5000) {
                func_001DBD70(D_003514FC);
                n = 0;
            }
        }
        *(volatile u32 *)0x10002000 = 0x40000000;
        D_00351564 = D_00351E48[4];
        D_00351DD8 = func_001DFFF0();
        D_00351DDC = 0x20;
    }
    return (u32)D_00351DD8 >> (0x20 - arg0);
}

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001E0370(s32 arg0) {
    s32 n = 0;
    u32 c;

    while ((*(volatile u32 *)0x10002010 & 0x80004000) == 0x80000000) {
        if (n++ > 5000) {
            func_001DBD70(D_003514FC);
            n = 0;
        }
    }
    c = arg0 | 0x40000000;
    *(volatile u32 *)0x10002000 = c;
    D_00351564 = D_00351E48[c >> 28];
    D_00351DD8 = func_001DFFF0();
    D_00351DDC = 0x20;
}

/* ruling 3.73: the wait test as an inline helper (Unofficial name) */
static inline s32 inline_001E0478(void) {
    return (*(volatile u32 *)0x10002010 & 0x80004000) == 0x80000000;
}

/* ruling 3.16: hardware registers (IPU) */
u32 func_001E0478(s32 arg0) {
    s32 n = 0;
    u32 c;
    u32 r;

    while (inline_001E0478()) {
        if (n++ > 5000) {
            func_001DBD70(D_003514FC);
            n = 0;
        }
    }
    if (D_00351564 != 0 || D_00351DDC < arg0) {
        *(volatile u32 *)0x10002000 = 0x40000000;
        D_00351564 = D_00351E48[4];
        D_00351DD8 = func_001DFFF0();
    }
    D_00351DDC = 0x20;
    r = (u32)D_00351DD8 >> (D_00351DDC - arg0);
    c = arg0 | 0x40000000;
    *(volatile u32 *)0x10002000 = c;
    D_00351564 = D_00351E48[c >> 28];
    D_00351DD8 = func_001DFFF0();
    return r;
}

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001E05F0(void) {
    s32 n;

    func_001DFF48();
    n = -(*(volatile u32 *)0x10002020 & 7) & 7;
    if (n != 0) {
        func_001E0370(n);
    }
    while (func_001E0240(0x18) != 1) {
        func_001E0370(8);
    }
}

s32 func_001E0658(void) {
    D_00351780 = func_001E0478(5);
    if (func_001E0478(1) != 0) {
        D_00351E00 = func_001E0478(1);
        func_001E0370(7);
        func_001E0BA8();
    } else {
        D_00351E00 = 0;
    }
    return 0;
}

s32 func_001E06C8(void) {
    T1E06C8 m;

    for (;;) {
        func_001E05F0();
        switch (func_001E0478(0x20)) {
        case 0x1B3:
            func_001DC6A8();
            break;
        case 0x1B8:
            func_001E0CB0();
            break;
        case 0x100:
            func_001E07F0();
            m.x0 = 5;
            m.x8 = -1;
            m.x10 = -1;
            func_001DBD20(D_003514FC, &m);
            D_00351DC8 = m.x8;
            D_00351DD0 = m.x10;
            return D_003516BC;
        case 0x1B7:
            return 0;
        }
    }
}

void func_001E07F0(void) {
    D_003516B8 = func_001E0478(10);
    D_003516BC = func_001E0478(3);
    D_003516C0 = func_001E0478(16);
    if (D_003516BC == 2 || D_003516BC == 3) {
        D_003516C4 = func_001E0478(1);
        D_003516C8 = func_001E0478(3);
    }
    if (D_003516BC == 3) {
        D_003516CC = func_001E0478(1);
        D_003516D0 = func_001E0478(3);
    }
    func_001E0BA8();
    func_001E08B8();
    func_001E0BE0();
}

void func_001E08B8(void) {
    u32 c;
    u32 n;

    func_001E05F0();
    while ((c = func_001E0240(0x20)) == 0x1B5 || c == 0x1B2) {
        if (c == 0x1B5) {
            func_001E0370(0x20);
            n = func_001E0478(4);
            n = n <= 10 ? n : 0;
            D_00351E80[n]();
            func_001E05F0();
        } else {
            func_001E0370(0x20);
            func_001E05F0();
        }
    }
}

/* ruling 3.83: matches only with the third compiler (Sony's gcse.c of spring 1999); ruling 3.16: the IPU control register */
void func_001E0978(void) {
    T1DBC30 *p = D_003514FC->x40;
    volatile u32 *r = (volatile u32 *)0x10002010;

    D_003516D8[0] = func_001E0478(4);
    D_003516D8[1] = func_001E0478(4);
    D_003516D8[2] = func_001E0478(4);
    D_003516D8[3] = func_001E0478(4);
    D_003516E8 = func_001E0478(2);
    *r = (*r & ~0x30000) | (D_003516E8 << 16);
    D_003516EC = func_001E0478(2);
    if (p->xD4 == 0) {
        p->xD4 = D_003516EC;
    }
    D_003516F0 = func_001E0478(1);
    D_003516F4 = func_001E0478(1);
    D_003516F8 = func_001E0478(1);
    D_00351DF4 = func_001E0478(1);
    *r = (*r & ~0x400000) | (D_00351DF4 << 22);
    D_003516FC = func_001E0478(1);
    *r = (*r & ~0x200000) | (D_003516FC << 21);
    D_00351DF8 = func_001E0478(1);
    *r = (*r & ~0x100000) | (D_00351DF8 << 20);
    D_00351700 = func_001E0478(1);
    D_00351704 = func_001E0478(1);
    D_00351708 = func_001E0478(1);
    D_0035170C = func_001E0478(1);
    if (D_0035170C != 0) {
        D_00351710 = func_001E0478(1);
        D_00351714 = func_001E0478(3);
        D_00351718 = func_001E0478(1);
        D_0035171C = func_001E0478(7);
        D_00351720 = func_001E0478(8);
    }
}

void func_001E0BA8(void) {
    while (func_001E0478(1) != 0) {
        func_001E0370(8);
    }
}

void func_001E0BE0(void) {
    if (D_003516BC != 3 && D_003516B8 != D_00351EB0) {
        if (D_00351EAC != 0) {
            D_00351E70 += 0x400;
            D_00351EAC = 0;
        }
        if (D_003516B8 < D_00351EB0 && D_00351E78 == 0) {
            D_00351EAC = 1;
        }
        D_00351EB0 = D_003516B8;
        D_00351E78 = 0;
    }
    D_00351778 = D_00351E70 + D_003516B8;
    if (D_00351EAC != 0 && D_003516B8 <= D_00351EB0) {
        D_00351778 += 0x400;
    }
    D_00351E74 = D_00351E74 < D_00351778 ? D_00351778 : D_00351E74;
}

void func_001E0CB0(void) {
    D_003514FC->x40->xE8 = 0;
    D_00351E70 = D_00351E74 + 1;
    D_00351E78 = 1;
    D_0035175C = func_001E0478(1);
    D_00351760 = func_001E0478(5);
    D_00351764 = func_001E0478(6);
    func_001E0478(1);
    D_00351768 = func_001E0478(6);
    D_0035176C = func_001E0478(6);
    D_00351770 = func_001E0478(1);
    D_00351774 = func_001E0478(1);
    func_001E08B8();
}

void func_001E0D98(void) {
    D_00351DE0 = func_001E0478(1);
    if (D_00351DE0 != 0) {
        func_001DFF48();
        func_001DFF18(0x50000000);
        func_001DFF48();
    }
    D_00351DE4 = func_001E0478(1);
    if (D_00351DE4 != 0) {
        func_001DFF48();
        func_001DFF18(0x58000000);
        func_001DFF48();
    }
    if (func_001E0478(1) != 0) {
        func_001DC550("load_chroma_intra_quantizer_matrix == 1");
    }
    if (func_001E0478(1) != 0) {
        func_001DC550("load_chroma_non_intra_quantizer_matrix == 1");
    }
}

void func_001E0E48(void) {
    s32 n;
    s32 i;

    if (D_00351688 != 0) {
        if (D_00351700 != 0) {
            n = D_003516F0 != 0 ? 3 : 2;
        } else {
            n = 1;
        }
    } else if (D_003516EC != 3) {
        n = 1;
    } else {
        n = D_00351700 != 0 ? 3 : 2;
    }
    for (i = 0; i < n; i++) {
        D_00351728[i] = func_001E0478(16);
        func_001E0478(1);
        D_00351738[i] = func_001E0478(16);
        func_001E0478(1);
    }
}

void func_001E0F20(void) {
    D_00351744 = func_001E0478(1);
    D_00351748 = func_001E0478(8);
    D_0035174C = func_001E0478(1);
    func_001E0478(7);
    func_001E0478(1);
    D_00351750 = func_001E0478(20);
    func_001E0478(1);
    D_00351754 = func_001E0478(22);
    func_001E0478(1);
    D_00351758 = func_001E0478(22);
}

s32 func_001E0FD0(s32 arg0, s32 arg1) {
    T1DBC90 *p;
    s32 r;

    if (D_003516EC == 3 && D_0035165C != 0) {
        func_001DC550("odd number of field pictures");
        D_0035165C = 0;
    }
    switch (D_003516EC) {
    case 3:
        p = D_00351784;
        break;
    case 1:
        p = D_00351788;
        break;
    case 2:
        p = D_0035178C;
        break;
    default:
        p = D_00351784;
        func_001DC550("unknown picture sutructure");
        break;
    }
    r = func_001DF1B0(arg0);
    if (r != 0) {
        p->x28 = 1;
    }
    return r;
}

void func_001E10B8(s32 arg0, s32 arg1) {
    T1DBC30 *p = D_003514FC->x40;
    T1DBC90 *a;
    T1DBC90 *b;

    if (arg1 != 0) {
        if (D_003516EC == 3) {
            func_001E19B8(D_003516BC == 3 ? D_00351548 : D_00351540, arg0 - 1);
        } else {
            if (D_003516BC == 3) {
                a = D_00351554;
                b = D_00351560;
            } else {
                a = D_0035154C;
                b = D_00351558;
            }
            func_001E1AD0(a, b, arg0 - 1);
        }
    }
    if (p->xF8 == 1) {
        p->xF8 = 2;
    }
}

/* ruling 3.83: matches only with the third compiler (Sony's gcse.c of spring 1999) */
s32 func_001E1170(s32 arg0) {
    T1DBC30 *p = D_003514FC->x40;
    T1DBC90 *q = NULL;
    s32 r = 0;
    s32 n = D_003516EC == 3 ? 2 : 4;
    T1DBC90 *t;

    if (D_003516BC == 3) {
        D_00351784 = D_00351548;
        D_00351788 = D_00351554;
        D_0035178C = D_00351560;
        if (p->xA0[0] + p->xA0[1] >= n) {
            p->xE8 = 0;
            D_00351770 = 0;
            D_00351774 = 0;
        }
        if ((p->xE8 != 0 || D_00351774 != 0) && D_00351770 == 0) {
            D_00351540->x28 = 0;
            D_0035154C->x28 = 0;
            D_00351558->x28 = 0;
        }
        p->xE8 = 0;
        D_00351774 = 0;
        if (D_003516EC == 3) {
            if ((D_00351540->x28 == 1 || D_00351770 != 0) && D_00351544->x28 == 1) {
                r = 1;
            }
        } else {
            if (((D_0035154C->x28 == 1 && D_00351558->x28 == 1) || D_00351770 != 0) && D_00351550->x28 == 1 && D_0035155C->x28 == 1) {
                r = 1;
            }
        }
    } else {
        if (arg0 == 0) {
            t = D_00351540;
            D_00351540 = D_00351544;
            D_00351544 = t;
            t = D_0035154C;
            D_0035154C = D_00351550;
            D_00351550 = t;
            t = D_00351558;
            D_00351558 = D_0035155C;
            D_0035155C = t;
        }
        D_00351784 = D_00351544;
        D_00351788 = D_00351550;
        D_0035178C = D_0035155C;
        if (D_003516EC == 3) {
            if (D_003516BC != 2 || D_00351540->x28 == 1) {
                r = 1;
            }
        } else {
            T1DBC90 *u = D_003516EC == 1 ? D_0035155C : D_00351550;
            if (D_003516BC != 2 || (arg0 != 0 && u->x28 == 1) || (D_0035154C->x28 == 1 && D_00351558->x28 == 1)) {
                r = 1;
            }
        }
    }
    switch (D_003516EC) {
    case 3:
        q = D_00351784;
        break;
    case 1:
        q = D_00351788;
        break;
    case 2:
        q = D_0035178C;
        break;
    }
    q->x18 = D_00351DC8;
    q->x20 = D_00351DD0;
    q->x28 = 0;
    q->x2C = D_003516BC;
    q->x30 = D_003516EC;
    q->x34 = D_00351688;
    q->x38 = D_00351708;
    q->x3C = D_003516F0;
    q->x40 = D_00351700;
    q->x44[0] = D_00351728[0];
    q->x44[1] = D_00351728[1];
    q->x44[2] = D_00351728[2];
    q->x50[0] = D_00351738[0];
    q->x50[1] = D_00351738[1];
    q->x50[2] = D_00351738[2];
    q->x5C = D_003516B0;
    q->x60 = D_003516B4;
    return r;
}

s32 func_001E1528(T1DBC90 *arg0) {
    char buf[256];
    T1DBC30 *p = D_003514FC->x40;
    s32 r;

    if (p->xE0 != 0) {
        r = p->xDC >= arg0->x4 && p->xE0 >= arg0->x8;
    } else {
        r = p->xE4 >= arg0->xC * arg0->x10;
    }
    if (!r) {
        func_001E9D08(buf, "Too small buffer size for %dx%d picture\n", arg0->x4, arg0->x8);
        func_001DC550(buf);
    }
    return r;
}

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001E15C8(T1DBC90 *arg0) {
    T1DBC30 *p;
    u32 src;
    u32 dst;
    u32 d;
    s32 step;
    s32 size;
    s32 qwc;
    s32 n;
    s32 i;
    s32 j;

    p = D_003514FC->x40;
    src = arg0->x0 & 0xFFFFFFF;
    dst = p->xD8 & 0xFFFFFFF;
    if (D_003516EC == 3 || p->xE0 == 0) {
        size = arg0->x10 * 0x180;
        qwc = size >> 4;
        step = p->xE0 != 0 ? (p->xE0 >> 4) * 0x180 : size;
        n = 1;
    } else {
        step = (p->xE0 >> 4) * 0xC0;
        size = (arg0->x10 >> 1) * 0x180;
        qwc = size >> 4;
        n = 2;
    }
    for (i = 0; i < n; i++) {
        d = dst;
        for (j = 0; j < arg0->xC; j++) {
            *(volatile u32 *)0x1000D480 = 0;
            *(volatile u32 *)0x1000D410 = src;
            *(volatile u32 *)0x1000D420 = qwc;
            *(volatile u32 *)0x1000D400 = 0x101;
            while (*(volatile u32 *)0x1000D400 & 0x100) {
            }
            *(volatile u32 *)0x1000D080 = 0;
            *(volatile u32 *)0x1000D010 = d;
            *(volatile u32 *)0x1000D020 = qwc;
            *(volatile u32 *)0x1000D000 = 0x100;
            while (*(volatile u32 *)0x1000D000 & 0x100) {
            }
            while (*(volatile u32 *)0x1000D020 != 0) {
            }
            d += step;
            src += size;
        }
        dst += p->xE4 * 0xC0;
    }
}

void func_001E17E8(void) {
    T1DBC30 *p = D_003514FC->x40;

    if (p->x8 != 2) {
        p->xAC = D_00351644;
        p->x8 = 2;
    }
    D_00351DC0 = 1;
}

void func_001E1820(T1DBC90 *arg0, s64 *arg1, s64 *arg2, s64 *arg3) {
    T1DBC30 *p = D_003514FC->x40;
    s32 n;
    s32 a;
    s32 b;

    if (p->x70 != 0 && arg0->x18 < 0 && p->x80 >= 0) {
        n = p->x88;
        a = (n & 1) * (p->x78 & 1) * (p->x90 & 1);
        b = (p->x78 * n) >> 1;
        *arg1 = p->x80 + (b + a);
        if ((n & 1) * (p->x78 & 1)) {
            p->x90++;
        }
    } else {
        *arg1 = arg0->x18;
    }
    if (p->xF8 == 2 && p->xF0 >= 0) {
        *arg1 = p->xF0;
        p->xF0 = -1;
        p->xF8 = 0;
    }
    *arg2 = arg0->x20;
    *arg3 = ((s64)arg0->x34 << 8) | ((s64)arg0->x38 << 7) | ((s64)arg0->x3C << 6) | ((s64)arg0->x40 << 5)
        | ((s64)arg0->x30 << 3) | arg0->x2C;
}

void func_001E19B8(T1DBC90 *arg0, s32 arg1) {
    T1DBC30 *p = D_003514FC->x40;

    func_001E1820(arg0, &D_003514FC->x10, &D_003514FC->x18, &D_003514FC->x20);
    p->x80 = D_003514FC->x10;
    p->x88 = D_00351EB8[(s32)(D_003514FC->x20 >> 5) & 0xF];
    p->xCC = arg0->x5C;
    p->xD0 = arg0->x60;
    p->xB4[0] = arg0->x44[0];
    p->xB4[1] = arg0->x44[1];
    p->xB4[2] = arg0->x44[2];
    p->xB4[3] = arg0->x44[3];
    p->xB4[4] = arg0->x44[4];
    p->xB4[5] = arg0->x44[5];
    if (func_001E1528(arg0) && arg0->x28 == 1) {
        if (p->xB0 != 0) {
            func_001E1FD0(arg0);
        } else {
            func_001E15C8(arg0);
        }
        func_001E17E8();
    }
}

void func_001E1AD0(T1DBC90 *arg0, T1DBC90 *arg1, s32 arg2) {
    T1DBC30 *p = D_003514FC->x40;
    T1DBC90 *a;
    T1DBC90 *b;
    s32 fl = 0;

    if (D_003516EC == 2) {
        a = arg0;
        b = arg1;
        fl = 0x40;
    } else {
        a = arg1;
        b = arg0;
    }
    func_001E1820(a, &D_003514FC->x10, &D_003514FC->x18, &D_003514FC->x20);
    p->x80 = D_003514FC->x10;
    p->x88 = 1;
    func_001E1820(b, &D_003514FC->x28, &D_003514FC->x30, &D_003514FC->x38);
    p->x80 = D_003514FC->x28;
    p->x88 = 1;
    D_003514FC->x20 |= fl;
    D_003514FC->x38 |= fl;
    p->xCC = a->x5C;
    p->xD0 = a->x60;
    p->xB4[0] = a->x44[0];
    p->xB4[1] = b->x44[1];
    p->xB4[3] = a->x44[3];
    p->xB4[4] = b->x44[4];
    if (func_001E1528(arg0) && arg0->x28 == 1 && arg1->x28 == 1) {
        arg0->x10 <<= 1;
        if (p->xB0 != 0) {
            func_001E1FD0(arg0);
        } else {
            func_001E15C8(arg0);
        }
        arg0->x10 >>= 1;
        func_001E17E8();
    }
}

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001E1C98(u32 arg0, s32 arg1) {
    T1E06C8 m;
    s32 n = arg1 << 6;

    while (*(volatile s32 *)0x10002010 < 0) {}
    *(volatile u32 *)0x1000B010 = arg0 & 0xFFFFFFF;
    *(volatile u32 *)0x1000B020 = n;
    *(volatile u32 *)0x1000B000 = 0x100;
    func_001DFF18(arg1 | 0x70000000);
    m.x0 = 4;
    func_001DBD20(D_003514FC, &m);
    while ((*(volatile u32 *)0x1000B000 >> 8) & 1) {}
    while (*(volatile s32 *)0x10002010 < 0) {}
}

/* ruling 3.83: matches only with the third compiler; ruling 3.16: hardware registers (INTC, IPU, DMA); ruling 3.63: D_00351F00.x0;
   ruling 3.62: sync, ei */
s32 func_001E1D78(void) {
    *(volatile u32 *)0x1000E010 = 8;
    if (*(volatile u32 *)0x1000B020 != 0 || (*(volatile u32 *)0x1000B000 & 0x100)) {
        D_00351EF8 = 1;
        return 0;
    }
    if (D_00351F00.x0 == 0) {
        *(volatile u32 *)0x1000B010 = D_00351F00.x4;
        *(volatile u32 *)0x1000B020 = D_00351F00.x8;
        *(volatile u32 *)0x1000B000 = 0x100;
        *(volatile u32 *)0x10002000 = D_00351F00.xC | 0x70000000;
    }
    D_00351F00.x0++;
    ASM_SYNC();
    ASM_EI();
    return 0;
}

/* ruling 3.16: hardware registers (INTC, IPU, DMA); ruling 3.63: D_00351F00.x0 */
void func_001E1E28(u32 arg0, s32 arg1) {
    T1E06C8 m;
    s32 b = 0x3FF;
    s32 n = arg1 - b;
    s32 k = n << 6;
    s32 id;

    D_00351F00.x0 = 0;
    D_00351F00.x4 = (arg0 + (n << 10)) & 0xFFFFFFF;
    D_00351F00.x8 = b << 6;
    D_00351F00.xC = b;
    D_00351EF8 = 0;
    while (*(volatile s32 *)0x10002010 < 0) {}
    id = func_001CFE70(3, func_001E1D78, 0);
    *(volatile u32 *)0x1000E010 = 8;
    func_001D0A88(3);
    *(volatile u32 *)0x1000B010 = arg0 & 0xFFFFFFF;
    *(volatile u32 *)0x1000B020 = k;
    *(volatile u32 *)0x1000B000 = 0x100;
    *(volatile u32 *)0x10002000 = n | 0x70000000;
    m.x0 = 4;
    func_001DBD20(D_003514FC, &m);
    while (D_00351F00.x0 < 2) {}
    if (D_00351EF8 != 0) {
        func_001DC550("CSC handler error\n");
    }
    while (*(volatile s32 *)0x10002010 < 0) {}
    func_001D0A20(3);
    func_001CFE90(3, id);
}

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001E1FD0(T1DBC90 *arg0) {
    T1E1FD0 m;
    T1DBC30 *p = D_003514FC->x40;
    s32 n = arg0->xC * arg0->x10;

    m.x0 = 2;
    func_001DBD20(D_003514FC, &m);
    if (*(volatile u32 *)0x10002010 & 0x4000) {
        *(u32 *)0x10002010 = 0x40000000;
    }
    while (*(volatile s32 *)0x10002010 < 0) {}
    func_001DFF18(0);
    while (*(volatile s32 *)0x10002010 < 0) {}
    *(volatile u32 *)0x1000B410 = arg0->x0 & 0xFFFFFFF;
    *(volatile u32 *)0x1000B420 = n * 0x180 / 16;
    *(volatile u32 *)0x1000B400 = 0x101;
    if (n < 0x400) {
        func_001E1C98(p->xD8, n);
    } else {
        func_001E1E28(p->xD8, n);
    }
    m.x0 = 3;
    func_001DBD20(D_003514FC, &m);
}
