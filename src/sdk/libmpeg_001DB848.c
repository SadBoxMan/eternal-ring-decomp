#include "libmpeg.h"
#include "sdk_asm.h"

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001DB848(void) {
    *(volatile u32 *)0x1000B020 = 0;
    *(volatile u32 *)0x1000B000 &= ~0x100;
    *(volatile u32 *)0x1000B420 = 0;
    *(volatile u32 *)0x1000B400 &= ~0x100;
    func_001E2578();
}

s32 func_001DB898(T1DBD20 *arg0, u32 arg1, u32 arg2) {
    T1DBC30 *p = (T1DBC30 *)((arg1 + 3) / 4 * 4);
    T1DBE40 *q;

    arg2 -= (u32)p - arg1;
    if (arg2 < 0x118) {
        func_001DC550("The size of work area is too small");
        return 0;
    }
    q = &p->x108;
    arg0->x40 = p;
    func_001DBE40(q, (u32)p + 0x118, arg2 - 0x118);
    arg0->x0 = 0;
    arg0->x4 = 0;
    arg0->x8 = 0;
    arg0->x10 = -1;
    arg0->x18 = -1;
    arg0->x20 = 0;
    arg0->x28 = -1;
    arg0->x30 = -1;
    arg0->x38 = 0;
    p->xB4[0] = 0;
    p->xB4[1] = 0;
    p->xB4[2] = 0;
    p->xB4[3] = 0;
    p->xB4[4] = 0;
    p->xB4[5] = 0;
    p->xCC = 0;
    p->xD0 = 0;
    p->xD4 = 0;
    p->xD8 = 0;
    p->xDC = 0;
    p->xE0 = 0;
    p->xE4 = 0;
    p->xE8 = 0;
    p->xF8 = 0;
    p->xF0 = -1;
    p->xC[0].x0 = NULL;
    p->xC[1].x0 = NULL;
    p->xC[2].x0 = (s32 (*)(T1DBD20 *, void *, void *))func_001DCF40;
    p->xC[3].x0 = (s32 (*)(T1DBD20 *, void *, void *))func_001DCF50;
    p->xC[4].x0 = NULL;
    p->xC[5].x0 = NULL;
    p->xC[6].x0 = NULL;
    p->x44 = (T1DB008 *)func_001DBE78(q, 0x600, 8);
    p->x48 = 0;
    p->xFC = 0;
    p->x100 = 0;
    p->x104 = 0;
    p->x70 = 0;
    p->x78 = 0;
    p->x88 = 0;
    p->x90 = 0;
    p->xAC = 0;
    p->xB0 = 1;
    D_003514FC = arg0;
    p->x80 = -1;
    p->x94 = -1;
    p->x98 = -1;
    p->x9C = -1;
    func_001DC448();
    func_001DBC50(arg0);
    func_001DBC90(arg0);
    D_00351540 = &D_00351790;
    D_00351544 = &D_003517F8;
    D_00351548 = &D_00351860;
    D_0035154C = &D_003518C8;
    D_00351550 = &D_00351930;
    D_00351554 = &D_00351998;
    D_00351558 = &D_00351A00;
    D_0035155C = &D_00351A68;
    D_00351560 = &D_00351AD0;
    func_001DBE58(q); /* ruling 3.4: no return here. PORT NOTE: the caller gets what func_001DBE58 left in $v0 */
}

s32 func_001DBAD8(void) {
    return 1;
}

void func_001DBAE0(void *arg0, u32 arg1, s32 arg2) {
    D_00351500 = arg1;
    D_00351640 = (arg2 + 0x13) / 16 * 16;
    func_001DC5A8(arg1, D_00351640);
}

s32 func_001DBB18(T1DBD20 *arg0, u32 arg1, s32 arg2) {
    T1DBC30 *p = arg0->x40;

    p->xB0 = 1;
    p->xD8 = (arg1 & 0xFFFFFFF) | 0x20000000;
    p->xE4 = arg2;
    p->xE0 = 0;
    p->xDC = 0;
    return func_001DBEF8(arg0);
}

s32 func_001DBB60(T1DBD20 *arg0, u32 arg1, s32 arg2) {
    T1DBC30 *p = arg0->x40;

    p->xB0 = 0;
    p->xD8 = (arg1 & 0xFFFFFFF) | 0x20000000;
    p->xE4 = arg2;
    p->xE0 = 0;
    p->xDC = 0;
    return func_001DBEF8(arg0);
}

s32 func_001DBBA8(T1DBD20 *arg0, u32 arg1, s32 arg2, s32 arg3) {
    T1DBC30 *p = arg0->x40;

    p->xB0 = 0;
    p->xD8 = (arg1 & 0xFFFFFFF) | 0x20000000;
    p->xE4 = arg2 * arg3;
    p->xDC = arg2 * 16;
    p->xE0 = arg3 * 16;
    return func_001DBEF8(arg0);
}

void func_001DBBF8(T1DBD20 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    T1DBC30 *p = arg0->x40;

    p->x94 = arg1;
    p->x98 = arg2;
    p->x9C = arg3;
}

void func_001DBC10(T1DBD20 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    T1DBC30 *p = arg0->x40;

    *arg1 = p->x94;
    *arg2 = p->x98;
    *arg3 = p->x9C;
}

s32 func_001DBC30(T1DBD20 *arg0) {
    return arg0->x40->x0;
}

s32 func_001DBC40(T1DBD20 *arg0) {
    return arg0->x40->x4 == 0;
}

void func_001DBC50(T1DBD20 *arg0) {
    T1DBC30 *p = arg0->x40;

    p->x0 = 0;
    p->x4 = 0;
    p->x8 = 0;
    arg0->x8 = 0;
    p->x80 = -1;
    p->xAC = 0;
    func_001DC498();
    D_00351644 = 0;
    func_001DC3B0();
}

s32 func_001DBC90(T1DBD20 *arg0) {
    if (D_00351540) {
        D_00351540->x28 = 0;
    }
    if (D_0035154C) {
        D_0035154C->x28 = 0;
    }
    if (D_00351558) {
        D_00351558->x28 = 0;
    }
    if (D_00351544) {
        D_00351544->x28 = 0;
    }
    if (D_00351550) {
        D_00351550->x28 = 0;
    }
    if (D_0035155C) {
        D_0035155C->x28 = 0;
    }
    return 1;
}

void* func_001DBCF8(T1DBD20 *arg0, s32 arg1, void *arg2, void *arg3) {
    T1DBC30 *p = arg0->x40;
    void *r = p->xC[arg1].x0;

    p->xC[arg1].x0 = arg2;
    p->xC[arg1].x4 = arg3;
    return r;
}

s32 func_001DBD20(T1DBD20 *arg0, void *arg1) {
    s32 r = 0;
    T1DBC30 *p;

    if (arg0 != NULL) {
        p = arg0->x40;
        if (p != NULL && p->xC[((T1DC550 *)arg1)->x0].x0 != NULL) {
            r = p->xC[((T1DC550 *)arg1)->x0].x0(arg0, arg1, p->xC[((T1DC550 *)arg1)->x0].x4);
        }
    }
    return r;
}

s32 func_001DBD70(T1DBD20 *arg0) {
    T1E06C8 m;

    m.x0 = 1;
    return func_001DBD20(arg0, &m);
}

void func_001DBD98(T1DBD20 *arg0, s64 arg1) {
    T1DBC30 *p = arg0->x40;

    p->x70 = 1;
    p->x78 = arg1;
}

void func_001DBDB0(T1DBD20 *arg0) {
    T1DBC30 *p = arg0->x40;

    p->x70 = 0;
    p->x78 = 0;
}

void func_001DBDC0(u32 arg0) {
    D_003514FC->x40->xD8 = arg0;
}

s32 func_001DBDD8(T1DBD20 *arg0) {
    return arg0->x40->xCC;
}

s32 func_001DBDE8(T1DBD20 *arg0) {
    return arg0->x40->xD0;
}

s32* func_001DBDF8(T1DBD20 *arg0) {
    return arg0->x40->xB4;
}

s32* func_001DBE08(T1DBD20 *arg0) {
    return arg0->x40->xB4;
}

s32 func_001DBE18(T1DBD20 *arg0, s32 arg1) {
    T1DBC30 *p = arg0->x40;
    s32 r = p->xE8;

    p->xE8 = arg1;
    return r;
}

void func_001DBE28(T1DBD20 *arg0, s64 arg1) {
    T1DBC30 *p = arg0->x40;

    p->xF0 = arg1;
    p->xF8 = 1;
}

void func_001DBE40(T1DBE40 *arg0, u32 arg1, u32 arg2) {
    arg0->x0 = arg1;
    arg0->x4 = arg2;
    arg0->x8 = arg1;
    arg0->xC = arg1;
}

void func_001DBE58(T1DBE40 *arg0) {
    arg0->xC = arg0->x8;
}

void func_001DBE68(T1DBE40 *arg0) {
    arg0->x8 = arg0->xC;
}

u32 func_001DBE78(T1DBE40 *arg0, u32 arg1, u32 arg2) {
    u32 r = (arg0->x8 + arg2 - 1) / arg2 * arg2;

    if (r + arg1 <= arg0->x0 + arg0->x4) {
        arg0->x8 = r + arg1;
        return r;
    }
    func_001DC550("work area size is too small");
    return 0;
}

u32 func_001DBEE0(T1DBE40 *arg0) {
    return arg0->x0 + arg0->x4 - arg0->x8;
}

s32 func_001DBEF8(T1DBD20 *arg0) {
    T1DBC30 *p = arg0->x40;
    s32 r = 0;
    s32 k = 1;

    p->x0 = 0;
    if (p->xD8 & 0x3F) {
        func_001DC520("image buffer needs to be aligned to 64byte boundary(0x%08x)", p->xD8);
        return -1;
    }
    D_00351DC0 = 0;
    do {
        if (r != -1) {
            do {
                k = func_001E06C8();
            } while (k != 0 && D_003516EC != p->xD4);
        }
        switch (k) {
        case 0:
            func_001DC340(arg0);
            p->x0 = 1;
            break;
        case 1:
            p->xA0[0] = p->xA0[1] = p->xA0[2] = 0;
            r = func_001DC188(arg0, 0, p->x94);
            p->xA0[0]++;
            break;
        case 2:
            r = func_001DC188(arg0, p->xA0[1], p->x98);
            p->xA0[1]++;
            break;
        case 3:
        case 4:
            r = func_001DC188(arg0, p->xA0[2], p->x9C);
            p->xA0[2]++;
            break;
        }
    } while (D_00351DC0 == 0);
    return 1;
}

s32 func_001DC070(T1DBD20 *arg0, s32 arg1, s32 arg2) {
    T1DBC30 *p = arg0->x40;
    s32 fl = 0;
    s32 r;
    s32 t;
    s32 n;

    if (arg2 == -1 || arg1 < arg2) {
        if (p->x8 == 0) {
            arg0->x8 = 0;
            p->x8 = 1;
        }
        n = func_001E1170(0);
        t = n && func_001E0FD0(D_00351644, p->x4);
        r = t;
    } else {
        r = func_001E1170(0);
        func_001DBD70(arg0);
        fl = 1;
    }
    func_001E10B8(D_00351644, p->x4);
    if (D_003516EC != 3 && fl == 0) {
        D_0035165C = D_0035165C == 0;
    }
    arg0->x8 = D_00351644 - p->xAC;
    if (D_0035165C == 0) {
        D_00351644++;
        p->x4++;
    }
    return r;
}

s32 func_001DC188(T1DBD20 *arg0, s32 arg1, s32 arg2) {
    if (D_003516EC != 3) {
        return func_001DC1C8(arg0, arg1, arg2);
    }
    return func_001DC070(arg0, arg1, arg2);
}

s32 func_001DC1C8(T1DBD20 *arg0, s32 arg1, s32 arg2) {
    T1DBC30 *p = arg0->x40;
    s32 fl;
    s32 r;
    s32 t;
    s32 k;

    D_0035165C = 0;
    fl = arg2 == -1 || arg1 < arg2;
    if (p->x8 == 0) {
        arg0->x8 = 0;
        p->x8 = 1;
    }
    if (func_001E1170(0) && fl) {
        func_001E0FD0(D_00351644, p->x4);
    }
    D_0035165C = 1;
    if (func_001E06C8() == 0) {
        func_001DC340(arg0);
        p->x0 = 1;
        return 0;
    }
    k = 2;
    if (p->xD4 != 1) {
        k = 1;
    }
    if (D_003516EC != k) {
        return -1;
    }
    r = 0;
    if (func_001E1170(1)) {
        r = 1;
    }
    t = r && fl && func_001E0FD0(D_00351644, p->x4);
    r = t;
    func_001E10B8(D_00351644, p->x4);
    D_0035165C = 0;
    t = D_00351644 - p->xAC;
    arg0->x8 = t;
    D_00351644++;
    p->x4++;
    if (!fl) {
        func_001DBD70(arg0);
    }
    return r;
}

s32 func_001DC340(T1DBD20 *arg0) {
    T1DBC30 *p = arg0->x40;
    s32 r = 0;

    if (p->x4 != 0 && p->x8 != 0) {
        func_001DC3C0(D_00351644);
        r = 1;
        arg0->x8 = D_00351644 - p->xAC;
        p->x4 = 0;
    }
    return r;
}

void func_001DC3B0(void) {
    D_00351DF0 = 0;
    func_001DECF8(1);
}

void func_001DC3C0(s32 arg0) {
    if (D_0035165C != 0) {
        func_001DC550("the second field is missing");
    } else if (D_003516EC == 3) {
        func_001E19B8(D_00351544, arg0 - 1);
    } else {
        func_001E1AD0(D_00351550, D_0035155C, arg0 - 1);
    }
    D_0035165C = 0;
}

void func_001DC448(void) {
    func_001DECF8(1);
    D_00351B38.x0[0].x0 = (s16 *)D_003514F0;
    D_00351B38.x0[0].x4 = (u8 *)(D_003514F0 + 0x1800);
    D_00351B38.x0[1].x0 = (s16 *)(D_003514F0 + 0x1B00);
    D_00351B38.x0[1].x4 = (u8 *)(D_003514F0 + 0x3300);
    D_00351B38.x280 = 0;
}

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001DC498(void) {
    D_00351564 = 1;
    D_0035177C = 0;
    *(volatile u32 *)0x1000B000 = 0;
    *(volatile u32 *)0x1000B400 = 0;
    *(volatile u32 *)0x1000D400 = 0;
    *(volatile u32 *)0x1000B020 = 0;
    *(volatile u32 *)0x1000B420 = 0;
    *(volatile u32 *)0x1000D420 = 0;
    *(volatile u32 *)0x10002010 = 0x40000000;
    func_001E2510(0, 0);
}

void func_001DC510(char *arg0) {
    func_001E9C10("[MPEG ERROR]%s\n", arg0);
}

void func_001DC520(char *arg0, s32 arg1) {
    char buf[256];

    func_001E9D08(buf, arg0, arg1);
    func_001DC550(buf);
}

void func_001DC550(char *arg0) {
    T1DC550 m;

    if (D_003514FC != NULL && D_003514FC->x40 != NULL && D_003514FC->x40->xC[0].x0 != NULL) {
        m.x0 = 0;
        m.x4 = arg0;
        func_001DBD20(D_003514FC, &m);
    } else {
        func_001DC510(arg0);
    }
}

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001DC5A8(u32 arg0, s32 arg1) {
    T351430 *p = (T351430 *)(((u32)D_01B787C0 & 0xFFFFFFF) | 0x20000000);
    s32 n;
    s32 k;
    u64 a;

    while (arg1 > 0) {
        n = (arg1 > 0xFFF40) ? 0xFFF40 : arg1;
        arg1 -= n;
        a = (u64)(arg0 & 0xFFFFFFF) << 32;
        k = 0;
        if (arg1 != 0) {
            k = 3;
        }
        p->x0 = a | ((u64)k << 28) | (u32)((n + 15) / 16);
        arg0 += n;
        p++;
    }
    *(volatile u32 *)0x1000B430 = (u32)D_01B787C0 & 0xFFFFFFF;
    *(volatile u32 *)0x1000B420 = 0;
    *(volatile u32 *)0x1000B400 = 0x105;
}

s32 func_001DC688(T1DBC90 *arg0, s32 arg1, s32 arg2) {
    arg0->x4 = arg1;
    arg0->x8 = arg2;
    arg0->xC = arg1 >> 4;
    arg0->x10 = arg2 >> 4;
    return 1;
}

void func_001DC6A8(void) {
    u32 v;

    D_003514FC->x40->xD4 = 0;
    v = func_001E0478(0x20);
    D_00351674 = v & 0xF;
    D_00351670 = (v >> 4) & 0xF;
    D_00351664 = (v >> 8) & 0xFFF;
    D_00351660 = v >> 20;
    if (D_00351664 > 0xAF0) {
        func_001DC550("vertical size > 2800");
    }
    v = func_001E0478(0x1E);
    D_00351680 = v & 1;
    D_0035167C = (v >> 1) & 0x3FF;
    D_00351678 = v >> 12;
    D_00351DE0 = func_001E0478(1);
    if (D_00351DE0 != 0) {
        func_001DFF48();
        func_001DFF18(0x50000000);
        func_001DFF48();
    } else {
        func_001DCC38(0x50000000, (u32)D_003515C0);
    }
    D_00351DE4 = func_001E0478(1);
    if (D_00351DE4 != 0) {
        func_001DFF48();
        func_001DFF18(0x58000000);
        func_001DFF48();
    } else {
        func_001DCC38(0x58000000, (u32)D_00351600);
    }
    func_001E08B8();
    func_001DC800(D_003514FC);
}

void func_001DC800(T1DBD20 *arg0) {
    T1DBC30 *p = arg0->x40;
    s32 n;

    if (D_00351DF0 == 0) {
        D_00351688 = 1;
        D_0035168C = 1;
        D_00351708 = 1;
        D_003516EC = 3;
        D_003516F4 = 1;
        D_003516AC = 5;
    }
    D_00351668 = (D_00351660 + 15) >> 4;
    D_0035166C = D_00351DF0 != 0 && D_00351688 == 0 ? ((D_00351664 + 31) >> 5) * 2 : (D_00351664 + 15) >> 4;
    D_0035164C = D_00351668 * 16;
    D_00351650 = D_0035166C * 16;
    if (D_0035164C != arg0->x0 || D_00351650 != arg0->x4) {
        arg0->x0 = D_0035164C;
        arg0->x4 = D_00351650;
        D_00351654 = D_0035164C >> 1;
        D_00351658 = D_00351650 >> 1;
        n = (u32)(D_0035164C * 0x180 * D_00351650) >> 8;
        func_001DBE68(&p->x108);
        p->xFC = func_001DBE78(&p->x108, n, 0x40);
        p->x100 = func_001DBE78(&p->x108, n, 0x40);
        p->x104 = func_001DBE78(&p->x108, n, 0x40);
        func_001DCB50(&D_00351790, &D_003517F8, &D_00351860, &D_003518C8, &D_00351930, &D_00351998, &D_00351A00, &D_00351A68, &D_00351AD0, p->xFC, p->x100, p->x104);
        func_001DC688(&D_00351790, D_0035164C, D_00351650);
        func_001DC688(&D_003517F8, D_0035164C, D_00351650);
        func_001DC688(&D_00351860, D_0035164C, D_00351650);
        func_001DC688(&D_003518C8, D_0035164C, D_00351650 / 2);
        func_001DC688(&D_00351930, D_0035164C, D_00351650 / 2);
        func_001DC688(&D_00351998, D_0035164C, D_00351650 / 2);
        func_001DC688(&D_00351A00, D_0035164C, D_00351650 / 2);
        func_001DC688(&D_00351A68, D_0035164C, D_00351650 / 2);
        func_001DC688(&D_00351AD0, D_0035164C, D_00351650 / 2);
    }
}

/* ruling 3.29: read as an inlined helper, because the game multiplies by 0x180 once per address instead of sharing the
   product. The name is Unofficial, after the function it stands in. */
static inline void inline_001DCB50(T1DBC90 *arg0, T1DBC90 *arg1, T1DBC90 *arg2, u32 arg3, u32 arg4, u32 arg5) {
    arg0->x0 = (arg3 & 0xFFFFFFF) | 0x20000000;
    arg1->x0 = (arg4 & 0xFFFFFFF) | 0x20000000;
    arg2->x0 = (arg5 & 0xFFFFFFF) | 0x20000000;
}

void func_001DCB50(T1DBC90 *arg0, T1DBC90 *arg1, T1DBC90 *arg2, T1DBC90 *arg3, T1DBC90 *arg4, T1DBC90 *arg5, T1DBC90 *arg6, T1DBC90 *arg7, T1DBC90 *arg8, u32 arg9, u32 arg10, u32 arg11) {
    s32 n;

    inline_001DCB50(arg0, arg1, arg2, arg9, arg10, arg11);
    inline_001DCB50(arg3, arg4, arg5, arg9, arg10, arg11);
    n = D_0035164C * D_00351650 / 512;
    inline_001DCB50(arg6, arg7, arg8, arg9 + n * 0x180, arg10 + n * 0x180, arg11 + n * 0x180);
}

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001DCC38(u32 arg0, u32 arg1) {
    T1E06C8 m;

    m.x0 = 2;
    func_001DBD20(D_003514FC, &m);
    func_001DFF48();
    *(volatile u32 *)0x10002000 = 0;
    func_001DFF48();
    *(volatile u32 *)0x1000B410 = arg1 & 0xFFFFFFF;
    *(volatile u32 *)0x1000B420 = 4;
    *(volatile u32 *)0x1000B400 = 0x101;
    func_001DFF18(arg0);
    func_001DFF48();
    m.x0 = 3;
    func_001DBD20(D_003514FC, &m);
}

void func_001DCCF8(void) {
    u32 v;
    s32 a;
    s32 b;
    s32 c;
    s32 d;

    D_00351DF0 = 1;
    func_001DECF8(0);
    v = func_001E0478(0x1C);
    c = (v >> 1) & 0xFFF;
    b = (v >> 13) & 3;
    a = (v >> 15) & 3;
    D_0035168C = (v >> 17) & 3;
    if (D_0035168C != 1) {
        func_001DC550("_chroma_format needs to be 1: 420");
    }
    D_00351688 = (v >> 19) & 1;
    D_00351684 = v >> 20;
    v = func_001E0478(0x10);
    D_00351698 = v & 0x1F;
    D_00351694 = (v >> 5) & 3;
    D_00351690 = (v >> 7) & 1;
    d = v >> 8;
    if (D_00351684 != 0x48 && D_00351684 != 0x58) {
        func_001DC550("Unsupported profile/level");
    }
    D_00351660 = (a << 12) | (D_00351660 & 0xFFF);
    D_00351664 = (b << 12) | (D_00351664 & 0xFFF);
    D_00351678 += c << 18;
    D_0035167C += d << 10;
}

void func_001DCE60(void) {
    D_0035169C = func_001E0478(3);
    D_003516A0 = func_001E0478(1);
    if (D_003516A0 != 0) {
        D_003516A4 = func_001E0478(8);
        D_003516A8 = func_001E0478(8);
        D_003516AC = func_001E0478(8);
    }
    D_003516B0 = func_001E0478(14);
    func_001E0478(1);
    D_003516B4 = func_001E0478(14);
}

void func_001DCF00(void) {
    func_001DC550("_sequenceScalableExtension() is not implemented");
}

void func_001DCF10(void) {
    func_001DC550("Unknown Extension");
}

void func_001DCF20(void) {
    func_001DC550("_pictureSpatialScalableExtension is not supported");
}

void func_001DCF30(void) {
    func_001DC550("_pictureTemporalScalableExtension is not supported");
}

void func_001DCF40(T1DBD20 *arg0) {
    func_001E2328(arg0->x40->x4C);
}

void func_001DCF50(T1DBD20 *arg0) {
    func_001E23F0(arg0->x40->x4C);
}

/* ER-423: by hand from the asm (ER-396's draft, finished by ER-423's helper; recipes 2.123). The IPU busy-waits and
   register writes are ruling 3.16's, the `sync` ruling 3.62's. Names, types and offsets are Unconfirmed readings; the
   locals' names are Unofficial. */
s32 func_001DCF60(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 (*arg4)[2][2], s32 *arg5, s32 *arg6) {
    s32 py = arg0 / D_00351668;
    s32 px = arg0 % D_00351668;
    s32 x = px;
    s32 y = py;
    s32 fl = arg2 & 1;
    T1DBC90 *p;
    u64 *q;
    s32 n;
    s32 i;
    s32 k;
    u64 a;
    u64 b;

    px *= 16;
    py *= 16;
    if (fl) {
        while ((*(volatile u32 *)0x1000D400 >> 8) & 1) {
        }
        D_00351B38.x0[D_00351B38.x280].x138 = 0;
    } else {
        if ((u32)(arg3 - 1) >= 3) {
            func_001DC520("Invalid modion type -- ignored(%d)", arg3);
            D_00351648 = 1;
            return 0;
        }
        func_001DD290(px, py, arg2, arg3, arg4, (s32 (*)[2])arg5, arg6);
        while ((*(volatile u32 *)0x1000D400 >> 8) & 1) {
        }
        q = (u64 *)((D_003514F4 & 0xFFFFFFF) | 0x20000000);
        n = D_00351B38.x0[D_00351B38.x280].x12C;
        for (i = 0; i < n; i++, q += 4) {
            a = (u32)D_00351B38.x0[D_00351B38.x280].x8[i] & 0xFFFFFFF;
            b = (u32)D_00351B38.x0[D_00351B38.x280].x18[i] & 0xFFFFFFF;
            k = i == n - 1 ? 0 : 3;
            q[0] = (a << 32) | 0x30000030;
            q[2] = (b << 32) | ((s64)k << 28) | 0x30;
        }
        ASM_SYNC(); /* ruling 3.62 */
        *(volatile u32 *)0x1000D480 = (u32)D_00351B38.x0[D_00351B38.x280].x0;
        *(volatile u32 *)0x1000D430 = D_003514F4;
        *(volatile u32 *)0x1000D420 = 0;
        *(volatile u32 *)0x1000D400 = 0x105;
        D_00351B38.x0[D_00351B38.x280].x138 = 1;
    }
    if (arg1 == 1 && (arg2 & 2)) {
        D_00351B38.x0[D_00351B38.x280].x134 = 1;
    } else {
        D_00351B38.x0[D_00351B38.x280].x134 = 0;
    }
    D_00351B38.x0[D_00351B38.x280].x130 = fl;
    if (D_003516EC == 3) {
        T1DBC90 *p2 = D_00351784;

        D_00351B38.x0[D_00351B38.x280].x128 = (u8 *)(p2->x0 + (x * p2->x10 + y) * 0x180);
    } else {
        p = D_003516EC == 2 ? D_0035178C : D_00351788;
        D_00351B38.x0[D_00351B38.x280].x128 = (u8 *)(p->x0 + (x * p->x10 + y) * 0x180);
    }
    return 1;
}

/* ruling 3.83: matches only with the third compiler; ER-396's C, ER-411's if / else for k (recipes 2.121) */
void func_001DD290(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 (*arg4)[2][2], s32 (*arg5)[2], s32 *arg6) {
    s32 fl = 1;
    s32 avg = 0;
    s32 dmv[2][2];
    T1DBC90 *refs[2][2];
    s32 cur;
    s32 k;

    D_00351B38.x0[D_00351B38.x280].x12C = 0;
    if ((arg2 & 8) || D_003516BC == 2) {
        if (D_003516EC == 3) {
            if (arg3 == 2 || !(arg2 & 8)) {
                func_001DD958(D_00351540, 0, 0, 0, 16, arg0, arg1, arg4[0][0][0], arg4[0][0][1], 0, 0);
            } else if (arg3 == 1) {
                func_001DD958(D_00351540, arg5[0][0], 0, 0, 8, arg0, arg1, arg4[0][0][0], arg4[0][0][1] >> 1, fl, 0);
                func_001DD958(D_00351540, arg5[1][0], 1, 0, 8, arg0, arg1, arg4[1][0][0], arg4[1][0][1] >> 1, fl, 0);
            } else if (arg3 == 3) {
                func_001DEF10(dmv[0], arg6, arg4[0][0][0], arg4[0][0][1] >> 1);
                func_001DD958(D_00351540, 0, 0, 0, 8, arg0, arg1, arg4[0][0][0], arg4[0][0][1] >> 1, fl, 0);
                func_001DD958(D_00351540, 1, 0, 0, 8, arg0, arg1, dmv[0][0], dmv[0][1], fl, 1);
                func_001DD958(D_00351540, 1, 1, 0, 8, arg0, arg1, arg4[0][0][0], arg4[0][0][1] >> 1, fl, 0);
                func_001DD958(D_00351540, 0, 1, 0, 8, arg0, arg1, dmv[1][0], dmv[1][1], fl, 1);
            } else {
                func_001DC520("(a) invalid motion_type(%d)-0", arg3);
            }
        } else {
            refs[0][0] = D_0035154C;
            refs[0][1] = D_00351558;
            refs[1][0] = D_00351550;
            refs[1][1] = D_0035155C;
            cur = D_003516EC == 2;
            fl = 0;
            if (D_003516BC == 2 && D_0035165C != 0 && cur != arg5[0][0]) {
                k = 1;
            } else {
                k = 0;
            }
            if (arg3 == 1 || !(arg2 & 8)) {
                func_001DD958(refs[k][arg5[0][0]], 0, 0, 0, 16, arg0, arg1, arg4[0][0][0], arg4[0][0][1], fl, 0);
            } else if (arg3 == 2) {
                func_001DD958(refs[k][arg5[0][0]], 0, 0, 0, 8, arg0, arg1, arg4[0][0][0], arg4[0][0][1], fl, 0);
                k = D_003516BC == 2 && D_0035165C != 0 && cur != arg5[1][0] ? 1 : 0;
                func_001DD958(refs[k][arg5[1][0]], 0, 0, 8, 8, arg0, arg1, arg4[1][0][0], arg4[1][0][1], fl, 0);
            } else if (arg3 == 3) {
                if (D_0035165C) {
                    k = 1;
                } else {
                    k = 0;
                }
                func_001DEF10(dmv[0], arg6, arg4[0][0][0], arg4[0][0][1]);
                func_001DD958(refs[0][cur], 0, 0, 0, 16, arg0, arg1, arg4[0][0][0], arg4[0][0][1], fl, 0);
                func_001DD958(refs[k][cur ? 0 : 1], 0, 0, 0, 16, arg0, arg1, dmv[0][0], dmv[0][1], fl, 1);
            } else {
                func_001DC520("(b) invalid motion_type(%d)-1", arg3);
            }
        }
        avg = 1;
    }
    if (arg2 & 4) {
        if (D_003516EC == 3) {
            fl = 1;
            if (arg3 == 2) {
                func_001DD958(D_00351544, 0, 0, 0, 16, arg0, arg1, arg4[0][1][0], arg4[0][1][1], 0, avg);
            } else {
                func_001DD958(D_00351544, arg5[0][1], 0, 0, 8, arg0, arg1, arg4[0][1][0], arg4[0][1][1] >> 1, fl, avg);
                func_001DD958(D_00351544, arg5[1][1], 1, 0, 8, arg0, arg1, arg4[1][1][0], arg4[1][1][1] >> 1, fl, avg);
            }
        } else {
            fl = 0;
            if (arg3 == 1) {
                func_001DD958(arg5[0][1] ? D_0035155C : D_00351550, 0, 0, 0, 16, arg0, arg1, arg4[0][1][0], arg4[0][1][1], fl, avg);
            } else if (arg3 == 2) {
                func_001DD958(arg5[0][1] ? D_0035155C : D_00351550, 0, 0, 0, 8, arg0, arg1, arg4[0][1][0], arg4[0][1][1], fl, avg);
                func_001DD958(arg5[1][1] ? D_0035155C : D_00351550, 0, 0, 8, 8, arg0, arg1, arg4[1][1][0], arg4[1][1][1], fl, avg);
            } else {
                func_001DC520("(c) invalid motion_type(%d)-2", arg3);
            }
        }
    }
}

void func_001DD958(T1DBC90 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10) {
    s32 n;
    T1DD958 *q;
    T1DD958 *c;
    s32 hx;
    u8 *buf;
    s32 cx;
    u8 *t;
    s32 h2;
    s32 x;
    s32 y;
    s32 mx;
    s32 my;
    s32 y2;
    s32 cy;
    u8 *dst;
    s32 hy;
    s32 k;
    s32 mb;
    s32 dx;
    s32 dy;

    n = D_00351B38.x0[D_00351B38.x280].x12C;
    q = &D_00351B38.x0[D_00351B38.x280].x48[n];
    c = &D_00351B38.x0[D_00351B38.x280].xB8[n];
    dst = D_003514F8;
    x = (arg7 >> 1) + arg5;
    y = arg9 ? ((arg8 >> 1) << 1) + (arg3 + arg1) + arg6 : (arg8 >> 1) + (arg3 + arg1) + arg6;
    mx = x >> 4;
    my = y >> 4;
    hx = arg7 & 1;
    mb = mx * arg0->x10 + my;
    y -= my << 4;
    q->x4 = x - (mx << 4);
    q->x0 = dst + ((arg2 + arg3) << 5);
    hy = arg8 & 1;
    if (hy) {
        if (y + (arg4 << arg9) >= 16) {
            q->x8 = (16 >> arg9) - (y >> arg9) - 1;
            q->xC = arg4 - q->x8;
        } else {
            q->x8 = arg4;
            q->xC = 0;
        }
    } else {
        if (y + (arg4 << arg9) > 16) {
            q->x8 = (16 >> arg9) - (y >> arg9);
            q->xC = arg4 - q->x8;
        } else {
            q->x8 = arg4;
            q->xC = 0;
        }
    }
    buf = (u8 *)D_00351B38.x0[D_00351B38.x280].x0 + n * 0x600;
    q->x14 = buf + y * 16;
    q->x18 = buf + (y * 16 + 0x300);
    q->x10 = 16 << arg9;
    k = (arg10 << 2) | (hx << 1) | hy;
    dx = arg7 / 2;
    dy = arg8 / 2;
    x = (dx >> 1) + (arg5 >> 1);
    y2 = arg3 >> 1;
    h2 = arg4 >> 1;
    y = arg9 ? ((dy >> 1) << 1) + (y2 + arg1) + (arg6 >> 1) : (dy >> 1) + (y2 + arg1) + (arg6 >> 1);
    cx = x >> 3;
    cy = y >> 3;
    hx = dx & 1;
    y -= cy << 3;
    hy = dy & 1;
    c->x4 = x - (cx << 3);
    c->x0 = dst + (((arg2 + y2) << 4) + 0x200);
    if (hy) {
        if (y + (h2 << arg9) >= 8) {
            c->x8 = (8 >> arg9) - (y >> arg9) - 1;
            c->xC = h2 - c->x8;
        } else {
            c->x8 = h2;
            c->xC = 0;
        }
    } else {
        if (y + (h2 << arg9) > 8) {
            c->x8 = (8 >> arg9) - (y >> arg9);
            c->xC = h2 - c->x8;
        } else {
            c->x8 = h2;
            c->xC = 0;
        }
    }
    c->x14 = ((cx - mx) * 2 + (cy - my)) * 0x180 + buf + (y * 8 + 0x100);
    c->x18 = ((cx - mx) * 2 + (cy - my)) * 0x180 + buf + (y * 8 + 0x400);
    c->x10 = 8 << arg9;
    D_00351B38.x0[D_00351B38.x280].x8[n] = (u8 *)(arg0->x0 + mb * 0x180);
    D_00351B38.x0[D_00351B38.x280].x18[n] = (u8 *)arg0->x0 + (mb + arg0->x10) * 0x180;
    D_00351B38.x0[D_00351B38.x280].x28[n] = D_00351E08[k];
    D_00351B38.x0[D_00351B38.x280].x38[n] = D_00351E28[(arg10 << 2) | (hx << 1) | hy];
    D_00351B38.x0[D_00351B38.x280].x12C++;
}

void func_001DDD80(s32 arg0) {
    s32 i;

    if (D_00351B38.x0[arg0].x138 != 0) {
        for (i = 0; i < D_00351B38.x0[arg0].x12C; i++) {
            D_00351B38.x0[arg0].x28[i](&D_00351B38.x0[arg0].x48[i]);
            D_00351B38.x0[arg0].x38[i](&D_00351B38.x0[arg0].xB8[i]);
        }
    }
    if (D_00351B38.x0[arg0].x130 != 0 && D_00351B38.x0[arg0].x13C != 0) {
        func_001DC550("intra && skip MB");
    }
    if (D_00351B38.x0[arg0].x130 != 0) {
        func_001DECA0(D_00351B38.x0[arg0].x128, D_00351B38.x0[arg0].x4);
    } else if (D_00351B38.x0[arg0].x13C != 0) {
        func_001DECA0(D_00351B38.x0[arg0].x128, D_003514F8);
    } else {
        func_001DEC40(D_00351B38.x0[arg0].x128, D_003514F8, D_00351B38.x0[arg0].x4);
    }
}
