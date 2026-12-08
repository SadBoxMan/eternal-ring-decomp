#include "common.h"

/* ER-398: C by hand from the asm (recipes 2.114). Every T<address> / x<offset> name is Unofficial; types, prototypes and
   parameters are Unconfirmed readings. */
typedef struct { s32 x0; s32 x4; u8 *x8; u8 *xC; u8 x10[0x100]; } T01B73EC0;
typedef struct T001D1E20 { s32 x0; s32 x4; s32 x8; s32 xC; u32 x10; s32 x14; s32 x18; struct T001D1EB0 *x1C;
    u32 x20; s32 x24; s32 x28; s32 x2C; s32 x30; s32 x34; s32 x38; s32 x3C; } T001D1E20;
typedef struct T001D1EB0 { T001D1E20 *x0; s32 x4; s32 x8; s32 xC; s32 x10; s32 x14; s32 x18; void (*x1C)(s32); s32 x20; s32 x24; } T001D1EB0;
typedef struct T001D2618 { s32 x0; s32 x4; void *x8; s32 xC; s32 x10; void *x14; s32 x18; void *x1C; s32 x20; s32 x24; s32 x28;
    s32 x2C; s32 x30; s32 x34; struct T001D2618 *x38; struct T001D2618 *x3C; struct T001D25A0 *x40; } T001D2618;
typedef struct T001D25A0 { s32 x0; s32 x4; T001D2618 *x8; T001D2618 *xC; T001D2618 *x10; struct T001D25A0 *x14; } T001D25A0;
typedef struct { s32 x0; T001D1E20 *x4; s32 x8; s32 xC; s32 x10; T001D1E20 *x14; s32 x18; T001D1E20 *x1C; s32 x20; s32 x24;
    T001D25A0 *x28; } T01B75B00;
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; s32 x10; s32 x14; } T001D0160;
typedef struct { u32 x0 : 8; u32 x1 : 24; void *x4; s32 x8; s32 xC; s32 x10; s32 x14; } T001D4350;
typedef struct { void (*x0)(); void *x4; } T001D42F8;
typedef struct { T001D4350 *x0; void *x4; void *x8; T001D42F8 *xC; s32 x10; T001D42F8 *x14; s32 x18; s32 *x1C; } T01B76758;
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } T01B76050;
extern s32 D_00351270;
extern s32 D_00351278;
extern s32 D_00351280;
extern s32 D_00351284;
extern s32 D_00351288;
extern s32 D_0035128C;
extern T01B73EC0 D_01B73EC0;
extern u8 D_01B74280[];
extern T01B75B00 D_01B75B00;
extern s32 D_01B75B40[];
extern s32 D_01B75F80[];
extern u8 D_01B75FC0[];
extern T01B76050 D_01B76050[];
extern T001D1EB0 D_01B76150;
extern T001D1EB0 D_01B76180;
extern s32 D_01B761C0[];
extern s32 D_01B76200[];
extern s32 D_01B76240[];
extern u8 D_01B76628[];
extern s32 D_01B76754;
extern T01B76758 D_01B76758;
extern s32 D_01B76880[];
extern s32 *func_001E9A50(void);
extern s32 func_001CFD80(s32);
extern s32 func_001CFE90(s32, s32);
extern s32 func_001D0080(void);
extern s32 func_001D0160(T001D0160 *);
extern s32 func_001D0170(s32);
extern s32 func_001D0190(s32);
extern s32 func_001D01A0(s32);
extern s32 func_001D04F0(u8 *);
extern s32 func_001D0560(u32, u32);
extern u32 func_001D0570(u32);
extern s32 func_001D0590(s32, void *);
extern s32 func_001D0A20(s32);
extern s32 func_001D0EB0(u8 *, s32);
extern T001D1E20 *func_001D1D78(T01B75B00 *);
extern T001D2618 *func_001D27B0(T001D25A0 *);
extern void func_001D2800(T001D2618 *);
extern s32 func_001D2A20(void);
extern void func_001D3D30(s32);
extern void func_001D4630(void *, s32);
s32 func_001D1000(u8 *, s32);
s32 func_001D10D8(void);
s32 func_001D3F88(u8 *);
typedef struct { s32 x0; s32 x4; s32 x8[16]; s64 x48; } T001D0848;
extern s32 func_001D44D0(u32, void *, s32, void *, void *, s32);
extern s32 func_001D4490(u32, void *, s32, void *, void *, s32);
s32 func_001D3590(u8 *, s32, u8 *, s32);
typedef struct { s32 x0; void *x4; void *x8; u32 xC; } T001D3DD0;
s32 func_001D3DD0(u16, void *, void *);
s32 func_001D3E98(s32, s32, u16);
s32 func_001D3ED0(s32, s32, u16);
extern void (*D_0035127C)(s32);
/* ruling 3.25: the packet words from 0x20 on are pointers in some packets and ints in others */
typedef struct { s32 x0[4]; s32 x10; T001D1E20 *x14; s32 x18; void *x1C;
    union {
        struct { void *x20; void *x24; s32 x28; } a;
        struct { u32 x20; void *x24; void *x28; void *x2C; } b;
        struct { u32 x20; s32 x24; s32 x28; s32 x2C; s32 x30; T001D2618 *x34; } c;
    } x20; } T001D2148a;
typedef struct { s32 x0; s32 x4; T001D2618 *x8; T001D2618 *xC; void *x10; struct T001D25A0 *x14; } T001D2318;
extern T001D1EB0 D_01B76580;
typedef struct { s32 x0; s8 x4[0x400]; } T001D2BB0;
typedef struct { s32 x0; s32 x4; u8 *x8; u8 *xC; u8 x10[0x40]; u8 x50[0x40]; } T001D2EA0;
typedef struct { s32 x0; s8 x4[0xFC]; } T001D33F0;
typedef union { u8 b; u16 h; s32 w; } T001D38C8U; /* ruling 3.25: one word used as 8, 16 or 32 bits */
typedef struct { s32 x0; s32 x4; s8 x8[0xFC]; s8 x104[0xFC]; } T001D3790;
typedef struct { T001D38C8U x0; s32 x4; s32 x8[6]; } T001D38C8;
typedef struct { s32 x0; s32 x4; T001D38C8U x8; } T001D39B8;
extern T001D33F0 D_01B76280;
extern T001D3790 D_01B76380;
extern s32 func_001D34D0(void);
extern s8 *strncpy(s8 *, s8 *, u32);
typedef struct { void *x0; void *x4; s32 x8; s32 xC; } T001D0520;
typedef struct { u8 x0[0xFC]; } T001D3590;
typedef struct { u64 x0 : 8; u64 x1 : 24; u64 x4 : 32; u32 x8; s32 xC; s32 x10; s32 x14; s8 x18[0x50]; } T001D3A98;
extern T001D3A98 D_01B765C0;
extern s32 func_001D0430(void);
extern s32 func_001D0520(T001D0520 *, s32);
extern void func_001D1BC0(s32);
extern void *memcpy(void *, void *, unsigned long);
extern s32 printf(s8 *, ...);
/* end of declarations */

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D05D0);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D0608);

s32 func_001D0660(s32 arg0, u8 *arg1, s32 arg2) {
    if (arg0 == 1 || arg0 == 2) {
        if (D_00351270 == 0) {
            if (func_001D10D8() == 0) {
                return -1;
            }
            D_00351270 = 1;
        }
        return func_001D0EB0(arg1, arg2);
    }
    return -1;
}

s32 func_001D06E0(s32 arg0, u8 *arg1, s32 arg2) {
    if (arg0 == 0) {
        if (D_00351270 == 0) {
            if (func_001D10D8() == 0) {
                return -1;
            }
            D_00351270 = 1;
        }
        return func_001D1000(arg1, arg2);
    }
    return -1;
}

s32 func_001D0758(void) {
    *func_001E9A50() = 5;
    return -1;
}

s32 func_001D0780(void) {
    return -1;
}

s32 func_001D0788(void) {
    return -1;
}

s32 func_001D0790(void) {
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D0798);

s32 func_001D0840(void) {
    return 1;
}

s32 func_001D0848(s32 arg0, T001D0848 *arg1) {
    arg1->x4 = 0x2000;
    arg1->x48 = 0;
    return 0;
}

s32 func_001D0860(void) {
    return 1;
}

s32 func_001D0868(s32 arg0, s32 arg1) {
    if (arg0 == 1) {
        func_001CFD80(arg1);
    }
    return 0;
}

s32 func_001D0890(void) {
    *func_001E9A50() = 5;
    return -1;
}

s32 func_001D08B8(void) {
    *func_001E9A50() = 5;
    return -1;
}

void func_001D08E0(u32 arg0) {
    u8 buf[16];
    u8 *p = buf;
    s32 i;

    for (i = 7; i >= 0; i--, p++) {
        s32 d = (arg0 >> (i * 4)) & 0xF;

        if (d < 10) {
            d += 0x30;
        } else {
            d += 0x57;
        }
        *p = d;
    }
    *p = 0;
    func_001D04F0(buf);
}

void func_001D0938(s32 *arg0) {
    arg0[0] = 0x200000;
    arg0[1] = 0;
    arg0[2] = 0;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D0950);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D09B8);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D0A20);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D0A88);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D0AF0);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D0B60);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D0BC8);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D0BE8);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D0C08);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D0C28);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D0C48);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D0C68);

T01B73EC0* func_001D0C88(s32 arg0) {
    D_01B73EC0.x0 = arg0;
    D_01B73EC0.x4 = 0;
    D_01B73EC0.x8 = D_01B73EC0.xC = D_01B73EC0.x10;
    return &D_01B73EC0;
}

void func_001D0CB0(T01B73EC0 *arg0) {
    arg0->x4++;
    arg0->xC++;
    if (arg0->xC == &arg0->x10[arg0->x0]) {
        arg0->xC = arg0->x10;
    }
}

void func_001D0CF0(T01B73EC0 *arg0) {
    arg0->x4--;
    arg0->x8++;
    if (arg0->x8 == &arg0->x10[arg0->x0]) {
        arg0->x8 = arg0->x10;
    }
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D0D30);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D0EB0);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D1000);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D10D8);

s32 func_001D1198(s32 arg0) {
    while (*(volatile s32 *)0x1000F130 & 0x8000) { /* ruling 3.16 */
    }
    *(volatile u8 *)0x1000F180 = arg0; /* ruling 3.16 */
    return arg0;
}

void func_001D11D0(s32 arg0) {
    if (D_00351278 >= 0x7E) {
        D_01B74280[0x7F] = 0;
        D_00351278 = 0;
        func_001D3F88(D_01B74280);
    }
    if (arg0 == 0xA) {
        D_01B74280[D_00351278++] = arg0;
        D_01B74280[D_00351278] = 0;
        D_00351278 = 0;
        func_001D3F88(D_01B74280);
    } else {
        D_01B74280[D_00351278++] = arg0;
    }
}

void func_001D1280(s32 arg0) {
    if (arg0 == 0xA) {
        func_001D1198(0xD);
        func_001D1198(0xA);
    } else {
        func_001D1198(arg0);
    }
}

s32 func_001D12B8(u64 arg0) {
    s64 e = (arg0 << 1) >> 53;

    e -= 0x433;
    if (e < -0x35) {
        return 0;
    }
    if (e >= 0xD) {
        return 0x270F;
    }
    arg0 = (arg0 << 12) >> 12;
    arg0 |= 0x10000000000000;
    if (e < 0) {
        e = -e;
        arg0 >>= e - 2;
        if ((arg0 & 3) == 3) {
            arg0 = (arg0 >> 2) + 1;
        } else {
            arg0 >>= 2;
        }
    } else {
        arg0 <<= e;
    }
    return arg0;
}

double func_001D1348(s64 arg0) {
    s64 n = 0;
    s64 sign = 0;
    s64 t;

    if (arg0 == 0) {
        return 0;
    }
    t = arg0;
    if (arg0 < 0) {
        t = -arg0;
        sign = 0x8000000000000000;
    }
    while (t != 1) {
        t >>= 1;
        n++;
    }
    t = n + 0x3FF;
    if (n < 0x35) {
        arg0 <<= 0x40 - n;
        arg0 >>= 12;
    }
    return (u64)(sign | (t << 52) | arg0);
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D1410);

INCLUDE_RODATA("asm/nonmatchings/sdk/libkernl", D_003570A8);
INCLUDE_RODATA("asm/nonmatchings/sdk/libkernl", D_003570B0);
INCLUDE_RODATA("asm/nonmatchings/sdk/libkernl", D_003570B8);
INCLUDE_RODATA("asm/nonmatchings/sdk/libkernl", D_003570C0);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D15B0);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D1B08);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D1B50);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D1BC0);

void func_001D1D50(void) {
    extern void func_001D42A0(void);

    func_001D42A0();
    D_00351280 = 0;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D1D78);

void func_001D1E20(T001D1E20 *arg0) {
    arg0->x18 = 0;
    arg0->x10 &= 0xFFFFFFFE;
}

T001D1E20* func_001D1E40(T01B75B00 *arg0) {
    arg0->x24 %= arg0->x18;
    return &arg0->x14[arg0->x24++];
}

T001D1E20* func_001D1E70(T01B75B00 *arg0, s32 arg1) {
    if (arg1 < 0 || arg1 >= arg0->x20) {
        return func_001D1E40(arg0);
    }
    return &arg0->x1C[arg1];
}

void func_001D1EB0(T001D1E20 *arg0) {
    T001D1EB0 *c;
    T001D1EB0 *d;

    switch (arg0->x20) {
    case 0x8000000A:
        d = arg0->x1C;
        if (d->x1C != 0) {
            d->x1C(d->x20);
        }
        break;
    case 0x80000009:
        d = arg0->x1C;
        d->x24 = arg0->x24;
        d->x14 = arg0->x28;
        d->x18 = arg0->x2C;
        break;
    case 0x8000000C: /* ruling 3.9 */
        break;
    }
    c = arg0->x1C;
    if (c->x8 >= 0) {
        func_001D0190(c->x8);
    }
    func_001D1E20(c->x0);
    c->x0 = 0;
}

void func_001D1F60(T001D2148a *arg0, T01B75B00 *arg1) {
    T001D2148a *p = (T001D2148a *)func_001D1E40(arg1);

    p->x14 = arg0->x14;
    p->x1C = arg0->x1C;
    p->x20.b.x20 = 0x8000000C;
    func_001D44D0(0x80000008, p, 0x40, arg0->x20.a.x20, arg0->x20.a.x24, arg0->x20.a.x28);
}

s32 func_001D1FC0(T001D1EB0 *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    T001D0160 s;
    T001D1E20 *p = func_001D1D78(&D_01B75B00);

    if (p == 0) {
        return -1;
    }
    arg0->x0 = p;
    arg0->x4 = p->x18;
    p->x20 = arg1;
    p->x24 = arg2;
    p->x28 = arg3;
    p->x14 = (s32)p;
    p->x1C = arg0;
    if (!(arg4 & 1)) {
        s.x4 = 1;
        s.x8 = 0;
        arg0->x8 = func_001D0160(&s);
        if (arg0->x8 < 0) {
            return -3;
        }
        if (func_001D4490(0x8000000C, p, 0x40, 0, 0, 0) == 0) {
            return -2;
        }
        func_001D01A0(arg0->x8);
        func_001D0170(arg0->x8);
    } else {
        arg0->x8 = -1;
        if (func_001D4490(0x8000000C, p, 0x40, 0, 0, 0) == 0) {
            return -2;
        }
    }
    return 0;
}

T001D2618* func_001D20F8(s32 arg0, T01B75B00 *arg1) {
    T001D25A0 *q;
    T001D2618 *s;

    for (q = arg1->x28; q != 0; q = q->x14) {
        for (s = q->x8; s != 0; s = s->x38) {
            if (s->x0 == arg0) {
                return s;
            }
        }
    }
    return 0;
}

void func_001D2148(T001D2148a *arg0, T01B75B00 *arg1) {
    T001D2148a *p = (T001D2148a *)func_001D1E40(arg1);
    T001D2618 *s;

    p->x14 = arg0->x14;
    p->x1C = arg0->x1C;
    p->x20.b.x20 = 0x80000009;
    s = func_001D20F8(arg0->x20.b.x20, arg1);
    if (s == 0) {
        p->x20.b.x24 = 0;
        p->x20.b.x28 = 0;
        p->x20.b.x2C = 0;
    } else {
        p->x20.b.x24 = s;
        p->x20.b.x28 = s->x8;
        p->x20.b.x2C = s->x14;
    }
    func_001D44D0(0x80000008, p, 0x40, 0, 0, 0);
}

s32 func_001D21F8(T001D1EB0 *arg0, u32 arg1, s32 arg2) {
    T001D0160 s;
    T001D1E20 *p;

    arg0->x10 = 0;
    arg0->x24 = 0;
    p = func_001D1D78(&D_01B75B00);
    if (p == 0) {
        return -1;
    }
    arg0->x0 = p;
    arg0->x4 = p->x18;
    p->x20 = arg1;
    p->x14 = (s32)p;
    p->x1C = arg0;
    if (!(arg2 & 1)) {
        s.x4 = 1;
        s.x8 = 0;
        arg0->x8 = func_001D0160(&s);
        if (arg0->x8 < 0) {
            return -3;
        }
        if (func_001D4490(0x80000009, p, 0x40, 0, 0, 0) == 0) {
            return -2;
        }
        func_001D01A0(arg0->x8);
        func_001D0170(arg0->x8);
    } else {
        arg0->x8 = -1;
        if (func_001D4490(0x80000009, p, 0x40, 0, 0, 0) == 0) {
            return -2;
        }
    }
    return 0;
}

void func_001D2318(T001D2148a *arg0) {
    T001D2618 *s = arg0->x20.c.x34;
    T001D2318 *q = (T001D2318 *)s->x40;

    if (q->xC == 0) {
        q->xC = s;
    } else {
        ((T001D2618 *)q->x10)->x3C = s;
    }
    q->x10 = s;
    s->x20 = (s32)arg0->x14;
    s->x1C = arg0->x1C;
    s->x24 = arg0->x20.c.x20;
    s->xC = arg0->x20.c.x24;
    s->x28 = arg0->x20.c.x28;
    s->x2C = arg0->x20.c.x2C;
    s->x30 = arg0->x20.c.x30;
    s->x34 = arg0->x10;
    if (q->x0 >= 0 && q->x4 == 0) {
        func_001D3D30(q->x0);
    }
}

s32 func_001D23A8(T001D1EB0 *arg0, u32 arg1, s32 arg2, void *arg3, s32 arg4, void *arg5, s32 arg6, void (*arg7)(s32), s32 arg8) {
    T001D0160 s;
    T001D2148a *p = (T001D2148a *)func_001D1D78(&D_01B75B00);

    if (p == 0) {
        return -1;
    }
    arg0->x0 = (T001D1E20 *)p;
    arg0->x4 = p->x18;
    arg0->x1C = arg7;
    arg0->x20 = arg8;
    p->x20.c.x20 = arg1;
    p->x20.c.x24 = arg4;
    p->x20.c.x28 = (s32)arg5;
    p->x20.c.x2C = arg6;
    p->x14 = (T001D1E20 *)p;
    p->x1C = arg0;
    p->x20.c.x34 = (T001D2618 *)arg0->x24;
    if (!(arg2 & 2)) {
        if (arg4 > 0) {
            func_001D4630(arg3, arg4);
        }
        if (arg6 > 0 && arg3 != arg5) {
            func_001D4630(arg5, arg6);
        }
    }
    if (arg2 & 1) {
        if (arg7 == 0) {
            p->x20.c.x30 = 0;
        } else {
            p->x20.c.x30 = 1;
        }
        arg0->x8 = -1;
        if (func_001D4490(0x8000000A, p, 0x40, arg3, (void *)arg0->x14, arg4) == 0) {
            return -2;
        }
    } else {
        s.x4 = 1;
        s.x8 = 0;
        arg0->x8 = func_001D0160(&s);
        if (arg0->x8 < 0) {
            return -3;
        }
        p->x20.c.x30 = 1;
        if (func_001D4490(0x8000000A, p, 0x40, arg3, (void *)arg0->x14, arg4) == 0) {
            return -2;
        }
        func_001D01A0(arg0->x8);
        func_001D0170(arg0->x8);
    }
    return 0;
}

s32 func_001D2560(T001D1EB0 *arg0) {
    T001D1E20 *p = arg0->x0;

    if (p == 0 || arg0->x4 != p->x18 || !(p->x10 & 1)) {
        return 0;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D25A0);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D2618);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D26A8);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D2728);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D27B0);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D2800);

void func_001D29E0(T001D25A0 *arg0) {
    T001D2618 *s;

    while (1) {
        while ((s = func_001D27B0(arg0)) != 0) {
            func_001D2800(s);
        }
        func_001D0080();
    }
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D2A20);

T01B76050* func_001D2A90(u32 arg0) {
    if (arg0 >= 0x10) {
        return 0;
    }
    return &D_01B76050[arg0];
}

s32 func_001D2AB8(void) {
    T01B76050 *f;
    s32 i;

    func_001D1BC0(0);
    while (1) {
        if (func_001D21F8(&D_01B76150, 0x80000001, 0) < 0) {
            return -1;
        }
        if (D_01B76150.x24 != 0) {
            break;
        }
        i = 0x100000;
        while (--i != -1) {
        }
    }
    for (f = D_01B76050; f < &D_01B76050[16]; f++) {
        f->x4 = 0;
    }
    func_001D4630(D_01B75FC0, 0x40);
    D_00351284 = 1;
    return 0;
}

s32 func_001D2BA0(void) {
    D_00351284 = 0;
    return 0;
}

s32 func_001D2BB0(s8 *arg0, s32 arg1) {
    T001D2BB0 *p = (T001D2BB0 *)D_01B75B40;
    T01B76050 *f;
    s32 i;
    s32 r;

    if (D_00351284 == 0) {
        func_001D2AB8();
    }
    f = (T01B76050 *)func_001D2A20();
    if (f == 0) {
        return -0x13;
    }
    for (i = 0; i < 0x400; i++) {
        if ((p->x4[i] = arg0[i]) == 0) {
            break;
        }
    }
    if (i == 0x400) {
        p->x4[0x3FF] = 0;
        i = 0x3FF;
    }
    p->x0 = arg1 & 0xFFFFFFF;
    if (func_001D23A8(&D_01B76150, 0, 0, D_01B75B40, i + 5, D_01B75F80, 4, 0, 0) < 0) {
        return -1;
    }
    r = *(s32 *)((u32)D_01B75F80 | 0x20000000);
    if (r < 0) {
        f->x4 = 0;
        return r;
    }
    f->x0 = r;
    f->x4 |= arg1;
    return f - D_01B76050;
}

s32 func_001D2D08(s32 arg0) {
    s32 *p = D_01B75B40;
    T01B76050 *f = func_001D2A90(arg0);

    if (D_00351284 == 0) {
        return -1;
    }
    if (f == 0 || f->x4 == 0) {
        return -9;
    }
    p[0] = f->x0;
    if (func_001D23A8(&D_01B76150, 1, 0, p, 4, D_01B75F80, 4, 0, 0) < 0) {
        return -1;
    }
    f->x4 = 0;
    return D_01B75F80[0];
}

s32 func_001D2DC0(s32 arg0, s32 arg1, s32 arg2) {
    s32 *p = D_01B75B40;
    T01B76050 *f = func_001D2A90(arg0);
    s32 mode;

    if (D_00351284 == 0) {
        return -1;
    }
    if (f == 0 || f->x4 == 0) {
        return -9;
    }
    p[0] = f->x0;
    p[1] = arg1;
    p[2] = arg2;
    mode = 0;
    if (f->x4 & 0x8000) {
        mode |= 1;
    }
    if (func_001D23A8(&D_01B76150, 4, mode, p, 0xC, D_01B75F80, 4, 0, 0) < 0) {
        return -1;
    }
    if (f->x4 & 0x8000) {
        return 0;
    }
    return D_01B75F80[0];
}

void func_001D2EA0(s32 arg0) {
    T001D2EA0 *p = (T001D2EA0 *)(arg0 | 0x20000000);
    u8 *d;
    s32 i;

    if (p->x0 > 0) {
        d = p->x8;
        for (i = 0; i < p->x0; i++) {
            d[i] = p->x10[i];
        }
    }
    if (p->x4 > 0) {
        d = p->xC;
        for (i = 0; i < p->x4; i++) {
            d[i] = p->x50[i];
        }
    }
}

s32 func_001D2F30(s32 arg0, u8 *arg1, s32 arg2) {
    s32 *p = D_01B75B40;
    T01B76050 *f = func_001D2A90(arg0);
    s32 mode;

    if (D_00351284 == 0) {
        return -1;
    }
    if (f == 0 || f->x4 == 0) {
        return -9;
    }
    p[0] = f->x0;
    p[1] = (s32)arg1;
    p[2] = arg2;
    p[3] = (s32)D_01B75FC0;
    mode = 0;
    if (f->x4 & 0x8000) {
        mode |= 1;
    }
    if (!(f->x4 & 0x20000000)) {
        func_001D4630(arg1, arg2);
    }
    func_001D4630(D_01B75FC0, 0x90);
    func_001D4630(p, 0x10);
    if (func_001D23A8(&D_01B76150, 2, mode, p, 0x10, D_01B75F80, 4, func_001D2EA0, (s32)D_01B75FC0) < 0) {
        return -1;
    }
    if (f->x4 & 0x8000) {
        return 0;
    }
    return D_01B75F80[0];
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D3060);

s32 func_001D31E0(s32 arg0, s32 arg1, s32 *arg2) {
    s32 pad[4]; /* ruling 3.13 */
    T01B76050 *f = func_001D2A90(arg0);

    if (D_00351284 == 0) {
        return -1;
    }
    if (f == 0 || f->x4 == 0) {
        return -9;
    }
    if (arg1 == 1) {
        if (func_001D2560(&D_01B76150) == 0) {
            *arg2 = 0;
        } else {
            *arg2 = 1;
        }
        return 0;
    }
    if (f->x4 & 0x8000) {
        return 0;
    }
    return D_01B75F80[0];
}

s32 func_001D3278(void) {
    s32 i;

    while (1) {
        if (func_001D21F8(&D_01B76180, 0x80000003, 0) < 0) {
            return -1;
        }
        if (D_01B76180.x24 != 0) {
            D_00351288 = 0;
            break;
        }
        i = 0x100000;
        while (--i != -1) {
        }
    }
    return 0;
}

s32 func_001D3308(s32 arg0) {
    if (D_00351288 < 0) {
        return 0;
    }
    D_01B76200[0] = arg0;
    if (func_001D23A8(&D_01B76180, 1, 0, D_01B76200, 4, D_01B761C0, 4, 0, 0) < 0) {
        return 0;
    }
    return D_01B761C0[0];
}

s32 func_001D3378(s32 arg0) {
    if (D_00351288 < 0) {
        return 0;
    }
    D_01B76240[0] = arg0;
    if (func_001D23A8(&D_01B76180, 2, 0, D_01B76240, 4, D_01B761C0, 4, 0, 0) < 0) {
        return -1;
    }
    return D_01B761C0[0];
}

s32 func_001D33F0(s8 *arg0, s32 arg1) {
    s32 i;

    if (D_00351288 < 0) {
        return 0;
    }
    for (i = 0; i < 0xFC; i++) {
        if ((D_01B76280.x4[i] = arg0[i]) == 0) {
            break;
        }
    }
    if (i == 0xFC) {
        D_01B76280.x4[0xFB] = 0;
        i = 0xFB;
    }
    D_01B76280.x0 = arg1;
    D_01B76280.x4[0xFB] = 0;
    if (func_001D23A8(&D_01B76180, 3, 0, &D_01B76280, i + 5, D_01B761C0, 4, 0, 0) < 0) {
        return -1;
    }
    return D_01B761C0[0];
}

s32 func_001D34D0(void) {
    s32 i;

    if (D_0035128C < 0) {
        while (1) {
            if (func_001D21F8(&D_01B76580, 0x80000006, 0) < 0) {
                return -1;
            }
            if (D_01B76580.x24 != 0) {
                D_0035128C = 0;
                return 0;
            }
            i = 0x100000;
            while (--i != -1) {
            }
        }
    }
    return 0;
}

s32 func_001D3578(void) {
    D_0035128C = -1;
    return 0;
}

s32 func_001D3590(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    if (func_001D34D0() < 0) {
        return -0x10000;
    }
    strncpy(D_01B76380.x8, (s8 *)arg0, 0xFC);
    D_01B76380.x8[0xFB] = 0;
    if (arg2 != 0) {
        if (arg1 >= 0xFD) {
            *(T001D3590 *)D_01B76380.x104 = *(T001D3590 *)arg2;
            D_01B76380.x0 = 0xFC;
        } else {
            memcpy(D_01B76380.x104, arg2, arg1);
            D_01B76380.x0 = arg1;
        }
    } else {
        D_01B76380.x104[0] = 0;
        D_01B76380.x0 = 0;
    }
    if (func_001D23A8(&D_01B76580, arg3, 0, &D_01B76380, 0x200, &D_01B76380, 4, 0, 0) < 0) {
        return -0x10001;
    }
    return D_01B76380.x0;
}

s32 func_001D3770(u8 *arg0, s32 arg1, u8 *arg2) {
    return func_001D3590(arg0, arg1, arg2, 0);
}

s32 func_001D3790(u8 *arg0, u8 *arg1, s32 *arg2, s32 arg3) {
    if (func_001D34D0() < 0) {
        return -0x10000;
    }
    strncpy(D_01B76380.x8, (s8 *)arg0, 0xFC);
    D_01B76380.x8[0xFB] = 0;
    strncpy(D_01B76380.x104, (s8 *)arg1, 0xFC);
    D_01B76380.x104[0xFB] = 0;
    if (func_001D23A8(&D_01B76580, arg3, 0, &D_01B76380, 0x200, &D_01B76380, 0x10, 0, 0) < 0) {
        return -0x10001;
    }
    if (D_01B76380.x0 == 0) {
        return -0x10003;
    }
    arg2[0] = D_01B76380.x0;
    arg2[1] = D_01B76380.x4;
    return 0;
}

s32 func_001D3880(u8 *arg0, u8 *arg1, s32 *arg2) {
    return func_001D3790(arg0, arg1, arg2, 1);
}

s32 func_001D38A0(u8 *arg0, s32 *arg1) {
    return func_001D3790(arg0, "all", arg1, 1);
}

s32 func_001D38C8(s32 arg0, void *arg1, u32 arg2) {
    T001D38C8 *p;

    if (func_001D34D0() < 0) {
        return -0x10000;
    }
    if (arg2 >= 3) {
        return -0x10002;
    }
    p = (T001D38C8 *)&D_01B76380;
    p->x0.w = arg0;
    p->x4 = arg2;
    if (func_001D23A8(&D_01B76580, 3, 0, p, 0x20, p, 0x20, 0, 0) < 0) {
        return -0x10001;
    }
    if (arg2 == 0) {
        *(u8 *)arg1 = p->x0.b;
    } else if (arg2 == 1) {
        *(u16 *)arg1 = p->x0.h;
    } else if (arg2 == 2) {
        *(s32 *)arg1 = p->x0.w;
    } else {
        return -0x10002;
    }
    return 0;
}

s32 func_001D39B8(s32 arg0, void *arg1, u32 arg2) {
    if (func_001D34D0() < 0) {
        return -0x10000;
    }
#define P ((T001D39B8 *)&D_01B76380)
    P->x0 = arg0;
    P->x4 = arg2;
    if (arg2 == 0) {
        P->x8.b = *(u8 *)arg1;
    } else if (arg2 == 1) {
        P->x8.h = *(u16 *)arg1;
    } else if (arg2 == 2) {
        P->x8.w = *(s32 *)arg1;
    } else {
        return -0x10002;
    }
    if (func_001D23A8(&D_01B76580, 2, 0, P, 0x20, P, 0x10, 0, 0) < 0) {
        return -0x10001;
    }
    return 0;
}

s32 func_001D3A98(s8 *arg0, s32 arg1) {
    T001D0520 d;
    s32 v;
    s32 i;

    func_001D0430();
    v = func_001D0570(0x80000000);
    D_01B765C0.x14 = arg1;
    for (i = 0; arg0[i] != 0; i++) {
        D_01B765C0.x18[i] = arg0[i];
    }
    D_01B765C0.x4 = 0;
    D_01B765C0.x1 = 0;
    D_01B765C0.x0 = 0x68;
    D_01B765C0.x10 = i;
    D_01B765C0.x8 = 0x80000003;
    d.x0 = &D_01B765C0;
    d.x4 = (void *)v;
    d.x8 = 0x68;
    d.xC = 0x44;
    func_001D4630(&D_01B765C0, 0x68);
    if (func_001D0520(&d, 1) != 0) {
        func_001D0560(4, 0x10000);
        func_001D0560(4, 0x20000);
        func_001D0560(0x80000002, 0);
        func_001D0560(0x80000000, 0);
        return 1;
    }
    return 0;
}

s32 func_001D3BC8(void) {
    s32 r = func_001D0570(4) & 0x10000;

    return r != 0;
}

s32 func_001D3BF0(void) {
    if (func_001D0570(4) & 0x40000) {
        func_001D0560(4, 0x40000);
        func_001D10D8();
        return 1;
    }
    return 0;
}

s32 func_001D3C38(s8 *arg0) {
    s8 buf[0x50];
    s8 *s = "rom0:UDNL ";
    s8 *p;

    for (p = arg0; *p != 0; p++) {
    }
    if ((u32)((s8 *)((u32)p + 0xB) - arg0) > 0x50) {
        printf("too long parameter '%s'\n", arg0);
        return 0;
    }
    func_001D1BC0(0);
    ((s32 (*)(void))func_001D1D50)(); /* ruling 3.22 */
    p = buf;
    while (*s != 0) {
        *p++ = *s++;
    }
    while (*arg0 != 0) {
        *p++ = *arg0++;
    }
    *p = 0;
    return func_001D3A98(buf, 0);
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D3D30);

s32 func_001D3DD0(u16 arg0, void *arg1, void *arg2) {
    T001D3DD0 s;

    s.x0 = arg0;
    s.x4 = arg1;
    s.x8 = arg2;
    s.xC = (u32)D_01B76628 | 0x20000000;
    return func_001D0590(1, &s);
}

s32 func_001D3E18(s32 arg0) {
    s32 s[4];

    s[0] = arg0;
    return func_001D0590(2, s);
}

s32 func_001D3E40(s32 arg0, s8 arg1) {
    s32 s[4];

    s[0] = arg0;
    s[1] = arg1;
    return func_001D0590(3, s);
}

s32 func_001D3E70(s32 arg0) {
    s32 s[4];

    s[0] = arg0;
    return func_001D0590(4, s);
}

s32 func_001D3E98(s32 arg0, s32 arg1, u16 arg2) {
    s32 s[4];

    s[0] = arg0;
    s[1] = arg1;
    s[2] = arg2;
    return func_001D0590(-5, s);
}

s32 func_001D3ED0(s32 arg0, s32 arg1, u16 arg2) {
    s32 s[4];

    s[0] = arg0;
    s[1] = arg1;
    s[2] = arg2;
    return func_001D0590(-6, s);
}

s32 func_001D3F08(s32 arg0, s8 arg1) {
    s32 s[4];

    s[0] = arg0;
    s[1] = arg1;
    return func_001D0590(-7, s);
}

s32 func_001D3F38(s32 arg0) {
    s32 s[4];

    s[0] = arg0;
    return func_001D0590(-8, s);
}

s32 func_001D3F60(s32 arg0) {
    s32 s[4];

    s[0] = arg0;
    return func_001D0590(-9, s);
}

s32 func_001D3F88(u8 *arg0) {
    s32 s[4];

    s[0] = (s32)arg0;
    return func_001D0590(0x10, s);
}

void func_001D3FB0(T001D4350 *arg0, T01B76758 *arg1) {
    arg1->x1C[arg0->x10] = arg0->x14;
}

void func_001D3FD0(T001D4350 *arg0, T01B76758 *arg1) {
    arg1->x8 = (void *)arg0->x10;
}

s32 func_001D3FE0(s32 arg0) {
    return D_01B76880[arg0];
}

s32 func_001D3FF8(s32 arg0, s32 arg1) {
    D_01B76880[arg0] = arg1;
    return arg1;
}

T01B76758* func_001D4018(void) {
    return &D_01B76758;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D4028);

void func_001D42A0(void) {
    func_001D0A20(5);
    func_001CFE90(5, D_01B76754);
}

T001D42F8* func_001D42C8(T001D42F8 *arg0, s32 arg1) {
    T001D42F8 *r = D_01B76758.x14;

    D_01B76758.x14 = arg0;
    D_01B76758.x18 = arg1;
    return r;
}

T001D42F8* func_001D42E0(T001D42F8 *arg0, s32 arg1) {
    T001D42F8 *r = D_01B76758.xC;

    D_01B76758.xC = arg0;
    D_01B76758.x10 = arg1;
    return r;
}

void func_001D42F8(s32 arg0, void (*arg1)(), void *arg2) {
    if (arg0 < 0) {
        D_01B76758.xC[arg0].x0 = arg1;
        D_01B76758.xC[arg0].x4 = arg2;
    } else {
        D_01B76758.x14[arg0].x0 = arg1;
        D_01B76758.x14[arg0].x4 = arg2;
    }
}

void func_001D4328(s32 arg0) {
    if (arg0 < 0) {
        D_01B76758.xC[arg0].x0 = 0;
    } else {
        D_01B76758.x14[arg0].x0 = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D4350);

s32 func_001D4490(u32 arg0, void *arg1, s32 arg2, void *arg3, void *arg4, s32 arg5) {
    return func_001D4350(arg0, 0, arg1, arg2, arg3, arg4, arg5);
}

s32 func_001D44D0(u32 arg0, void *arg1, s32 arg2, void *arg3, void *arg4, s32 arg5) {
    return func_001D4350(arg0, 1, arg1, arg2, arg3, arg4, arg5);
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D4510);
