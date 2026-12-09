#include "common.h"
#include <stdarg.h> /* ruling 3.70: gcc's own, from the compiler's source folder (Makefile) */
#include "sdk_asm.h"

/* ER-398: C by hand from the asm (recipes 2.114). Every T<address> / x<offset> name is Unofficial; types, prototypes and
   parameters are Unconfirmed readings. */
typedef struct { s32 x0; volatile s32 x4; u8 *x8; u8 *xC; u8 x10[0x100]; } T01B73EC0; /* ruling 3.63: x4 */
typedef struct T001D1E20 { s32 x0; s32 x4; s32 x8; s32 xC; u32 x10; s32 x14; s32 x18; struct T001D1EB0 *x1C;
    u32 x20; s32 x24; s32 x28; s32 x2C; s32 x30; s32 x34; s32 x38; s32 x3C; } T001D1E20;
typedef struct T001D1EB0 { T001D1E20 *x0; s32 x4; s32 x8; s32 xC; s32 x10; s32 x14; s32 x18; void (*x1C)(s32); s32 x20; s32 x24; } T001D1EB0;
typedef struct T001D2618 { s32 x0; s32 x4; void *x8; s32 xC; s32 x10; void *x14; s32 x18; void *x1C; s32 x20; s32 x24; s32 x28;
    s32 x2C; s32 x30; s32 x34; struct T001D2618 *x38; struct T001D2618 *x3C; struct T001D25A0 *x40; } T001D2618;
typedef struct T001D25A0 { s32 x0; s32 x4; struct T001D2618 *x8; struct T001D2618 *xC; struct T001D2618 *x10; struct T001D25A0 *x14; } T001D25A0;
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
extern s32 func_001D3D30(s32);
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
/* func_001D15B0: the next argument, 8 bytes each (Unofficial) */
#define ARG(T) (*(T *)((arg1 += 8) - 8))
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
typedef struct { volatile s32 x0; volatile s32 x4; volatile s32 x8; volatile s32 xC; u8 *x10; u8 *x14; T01B73EC0 *x18; } T01B73FD0; /* ruling 3.63 */
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } T001D2800;
typedef struct { s32 x0[6]; s32 x18; s32 x1C[5]; } T001D3D30;
extern s32 D_00351274;
extern T01B73FD0 D_01B73FD0;
extern u8 D_01B74000[];
extern u8 D_01B74140[];
extern T001D1E20 D_01B74300[];
extern u8 D_01B74B00[];
extern u8 D_01B75300[];
extern u8 D_01B76680[];
extern u8 D_01B76700[];
extern T001D4350 D_01B76740;
extern T001D42F8 D_01B76780[];
extern s32 func_001CFE70(s32, s32 (*)(s32), s32);
extern s32 func_001CFEA0(s32);
extern s32 func_001CFEB0(s32);
extern s32 func_001CFEC0(s32);
extern s32 func_001CFED0(s32);
extern s32 func_001CFEE0(s32, s32);
extern s32 func_001CFEF0(s32);
extern s32 func_001CFF00(s32);
extern s32 func_001CFF10(s32);
extern s32 func_001CFF20(s32);
extern s32 func_001CFF30(s32);
extern s32 func_001CFF40(s32);
extern s32 func_001CFF50(s32);
extern void func_001D0010(s32);
extern void func_001D0070(s32, T001D3D30 *);
extern s32 func_001D00A0(s32);
extern void func_001D00E0(s32);
extern void func_001D0100(s32);
extern u32 func_001D0140(void);
extern void func_001D03E0(s32);
extern void func_001D0540(void);
extern void func_001D1B08(const char *, ...);
extern s32 func_001D3E40(s32, s8);
extern void func_001D3E70(s32);
extern void func_001D4028(void);
extern s32 func_001D4510(s32);
extern s32 func_001D3FE0(s32);
extern void func_001D1EB0(T001D1E20 *);
extern void func_001D1F60();
extern void func_001D2148();
extern void func_001D2318();
typedef struct { u16 x0; u16 x2; u16 x4; u8 x6; u8 x7; s32 x8; u8 xC[1]; } T001D10D8;
extern void func_001D42F8(s32, void (*)(), void *);
/* ER-412: ER-398's C for the functions of ruling 3.83 (recipes 2.122); names and types are Unconfirmed readings */
typedef struct { u32 x0; u32 x4; u32 x8; u32 xC; } T001D4350d;
typedef struct { s32 x0; u8 *x4; s32 x8; s32 xC; u8 x10[0x10]; } T001D3060;
extern s32 func_001D04D0(volatile s32 *, volatile s64 *);
extern s32 func_001D0530(T001D0520 *, s32);
/* end of declarations */

/* ruling 3.83: matches only with the third compiler (Sony's gcse.c of spring 1999); ruling 3.16: the INTC status register */
void func_001D05D0(void) {
    volatile s32 *p = (volatile s32 *)0x1000F000;

    *p = 4;
    while (!(*p & 4)) {
    }
    *p = 4;
}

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

u32 func_001D0798(s32 arg0) {
    s32 st, r;
    u32 n;
    s32 sr;

    ASM_GET_STATUS(st);
    st &= 0x10000;
    if (st) {
        DI_WAIT(sr);
    }
    n = D_00351274 + arg0;
    if (func_001D0140() < n) {
        *func_001E9A50() = 12;
        ASM_EI();
        return -1;
    }
    r = D_00351274;
    D_00351274 = n;
    if (st) {
        ASM_EI();
    }
    return r;
}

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

s32 func_001D0950(s32 arg0) {
    s32 st;
    s32 sr;
    s32 r;

    ASM_GET_STATUS(st);
    st &= 0x10000;
    if (st) {
        DI_WAIT(sr);
    }
    r = func_001CFEB0(arg0);
    ASM_SYNC();
    if (st) {
        ASM_EI();
    }
    return r;
}

void func_001D09B8(s32 arg0) {
    s32 st;
    s32 sr;

    ASM_GET_STATUS(st);
    st &= 0x10000;
    if (st) {
        DI_WAIT(sr);
    }
    func_001CFEA0(arg0);
    ASM_SYNC();
    if (st) {
        ASM_EI();
    }
}

s32 func_001D0A20(s32 arg0) {
    s32 st;
    s32 sr;
    s32 r;

    ASM_GET_STATUS(st);
    st &= 0x10000;
    if (st) {
        DI_WAIT(sr);
    }
    r = func_001CFED0(arg0);
    ASM_SYNC();
    if (st) {
        ASM_EI();
    }
    return r;
}

s32 func_001D0A88(s32 arg0) {
    s32 st;
    s32 sr;
    s32 r;

    ASM_GET_STATUS(st);
    st &= 0x10000;
    if (st) {
        DI_WAIT(sr);
    }
    r = func_001CFEC0(arg0);
    ASM_SYNC();
    if (st) {
        ASM_EI();
    }
    return r;
}

s32 func_001D0AF0(u16 arg0, s32 arg1) {
    s32 st;
    s32 sr;
    s32 r;

    ASM_GET_STATUS(st);
    st &= 0x10000;
    if (st) {
        DI_WAIT(sr);
    }
    r = func_001CFEE0(arg0, arg1);
    ASM_SYNC();
    if (st) {
        ASM_EI();
    }
    return r;
}

s32 func_001D0B60(s32 arg0) {
    s32 st;
    s32 sr;
    s32 r;

    ASM_GET_STATUS(st);
    st &= 0x10000;
    if (st) {
        DI_WAIT(sr);
    }
    r = func_001CFEF0(arg0);
    ASM_SYNC();
    if (st) {
        ASM_EI();
    }
    return r;
}

s32 func_001D0BC8(s32 arg0) {
    s32 r = func_001CFF00(arg0);

    ASM_SYNC();
    return r;
}

s32 func_001D0BE8(s32 arg0) {
    s32 r = func_001CFF10(arg0);

    ASM_SYNC();
    return r;
}

s32 func_001D0C08(s32 arg0) {
    s32 r = func_001CFF20(arg0);

    ASM_SYNC();
    return r;
}

s32 func_001D0C28(s32 arg0) {
    s32 r = func_001CFF30(arg0);

    ASM_SYNC();
    return r;
}

s32 func_001D0C48(u16 arg0) {
    s32 r = func_001CFF40(arg0);

    ASM_SYNC();
    return r;
}

s32 func_001D0C68(s32 arg0) {
    s32 r = func_001CFF50(arg0);

    ASM_SYNC();
    return r;
}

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

void func_001D0D30(s32 arg0, s32 arg1, T01B73FD0 *arg2) {
    T001D10D8 *h;
    s32 r;

    switch (arg0) {
    case 1:
    case 2:
        if (arg1 != 0) {
            if ((u32)(arg2->x8 + arg1) > 0x140) {
                func_001D1B08("TTY: packet size larger than expect\n");
            }
            arg1 = func_001D3E98(arg2->x0, (s32)(arg2->x14 + arg2->x8), arg1);
            if (arg1 < 0) {
                func_001D1B08("TTY: receive error");
            }
            arg2->x8 += arg1;
        } else {
            h = (T001D10D8 *)arg2->x14;
            for (arg1 = 0xC; arg1 < h->x0; arg1++) {
                *arg2->x18->xC = arg2->x14[arg1];
                func_001D0CB0(arg2->x18);
            }
            arg2->x8 = 0;
        }
        break;
    case 3:
        r = func_001D3ED0(arg2->x0, (s32)arg2->x10, arg2->x4);
        if (r < 0) {
            func_001D1B08("TTY: send err %d\n", r);
            arg2->xC = 0;
        } else {
            arg2->x10 += r;
            arg2->x4 -= r;
        }
        break;
    case 4:
        if (arg2->x4 != 0) {
            func_001D1B08("TTY: err ti->wlen=%08x\n", arg2->x4);
        }
        arg2->xC = 0;
        break;
    }
}

/* ER-409 (recipes 2.120). ruling 3.62 (di, sync.p, mfc0, ei), ruling 3.63 (the volatile fields). */
s32 func_001D0EB0(u8 *arg0, s32 arg1) {
    T001D10D8 *m;
    u8 *q;
    s32 sr;
    s32 n = 0;
    s32 i = 0;

    if (D_01B73FD0.xC != 0) {
        return -1;
    }
    DI_WAIT(sr);
    q = D_01B73FD0.x10 = (u8 *)((u32)D_01B74000 | 0x20000000);
    D_01B73FD0.xC = 1;
    m = (T001D10D8 *)q;
    q = m->xC;
    do {
        if (--arg1 == -1) {
            break;
        }
        if (*(s8 *)arg0 == 0xA) {
            *q++ = 0xD;
            i++;
            if (i >= 0x100) {
                break;
            }
        }
        *q++ = *arg0++;
        i++;
        n++;
    } while (i < 0x100);
    D_01B73FD0.x4 = i + 0xC;
    m->x0 = D_01B73FD0.x4;
    if (func_001D3E40(D_01B73FD0.x0, m->x7) < 0) {
        D_01B73FD0.xC = 0;
        ASM_EI();
        return -1;
    }
    while (D_01B73FD0.xC != 0) {
        func_001D3E70(D_01B73FD0.x0);
    }
    ASM_EI();
    return n;
}

s32 func_001D1000(u8 *arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < arg1; i++) {
        T01B73EC0 *r = D_01B73FD0.x18;

        while (r->x4 == 0) {
        }
        arg0[i] = *D_01B73FD0.x18->x8;
        func_001D0CF0(D_01B73FD0.x18);
        if ((s8)arg0[i] == 0xA || (s8)arg0[i] == 0xD) {
            return i + 1;
        }
    }
    return i;
}

s32 func_001D10D8(void) {
    T01B73FD0 *t = &D_01B73FD0;
    T001D10D8 *h;

    func_001D03E0(0);
    t->x0 = func_001D3DD0(0x210, t, func_001D0D30);
    if (t->x0 < 0) {
        return 0;
    }
    t->xC = 0;
    t->x4 = 0;
    t->x8 = 0;
    t->x14 = (u8 *)((u32)D_01B74140 | 0x20000000);
    t->x10 = (u8 *)((u32)D_01B74000 | 0x20000000);
    h = (T001D10D8 *)t->x10;
    h->x4 = 0x210;
    h->x6 = 0x45;
    h->x7 = 0x48;
    h->x2 = 0;
    h->x8 = 0;
    t->x18 = func_001D0C88(0x100);
    return 1;
}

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

extern void func_001D1410(double);

/* ER-398's C, placed by ER-407 (recipes 2.119): the text printer; names, types and prototypes are Unconfirmed readings. */
void func_001D15B0(const char *arg0, u8 *arg1) {
    char buf[32];
    char *s;
    char *pad;
    char *p;
    s64 v;
    s32 mod;
    s32 n;

    for (; *arg0 != 0; arg0++) {
        pad = 0;
        mod = 0;
        if (*arg0 == '%') {
        again:
            arg0++;
            switch (*arg0) {
            case '0':
                {
                    char c = arg0[1];
                    char c2 = arg0[2];
                    char *q;

                    if (c >= '0' && c <= '9') {
                        if (c2 >= '0' && c2 <= '9') {
                            n = (c - '0') * 10 + (c2 - '0');
                            arg0 += 2;
                            if (n > 31) {
                                n = 31;
                            }
                        } else {
                            n = c - '0';
                            arg0++;
                        }
                        q = &buf[31];
                        pad = q - n;
                        if (n > 0) {
                            q = pad;
                            do {
                                *q++ = '0';
                                n--;
                            } while (n > 0);
                        }
                    }
                }
                goto again; /* ruling 3.68 */
            case 'l':
                mod = 'l';
                goto again; /* ruling 3.68 */
            case 'h':
                mod = 'h';
                goto again; /* ruling 3.68 */
            case 'o':
                if (mod == 'l') {
                    v = ARG(u64);
                } else if (mod == 'h') {
                    v = ARG(u16);
                } else {
                    v = ARG(u32);
                }
                s = &buf[31];
                *s = 0;
                if (v == 0) {
                    *--s = '0';
                } else {
                    while (v != 0) {
                        *--s = (v & 7) + '0';
                        v = (u64)v >> 3;
                    }
                }
                if (pad != 0) {
                    if (pad < s) {
                        s = pad;
                    }
                }
                while (*s != 0) {
                    D_0035127C(*s++);
                }
                break;
            case 'x':
                if (mod == 'l') {
                    v = ARG(u64);
                } else if (mod == 'h') {
                    v = ARG(u16);
                } else {
                    v = ARG(u32);
                }
                s = &buf[31];
                *s = 0;
                if (v == 0) {
                    *--s = '0';
                } else {
                    while (v != 0) {
                        u64 d = v & 0xF;

                        if (d < 10) {
                            *--s = d + '0';
                        } else {
                            *--s = d + 'a' - 10;
                        }
                        v = (u64)v >> 4;
                    }
                }
                if (pad != 0) {
                    if (pad < s) {
                        s = pad;
                    }
                }
                while (*s != 0) {
                    D_0035127C(*s++);
                }
                break;
            case 'd':
                if (mod == 'l') {
                    v = ARG(s64);
                } else if (mod == 'h') {
                    v = ARG(s16);
                } else {
                    v = ARG(s32);
                }
                s = &buf[31];
                *s = 0;
                if (v == 0) {
                    *--s = '0';
                } else {
                    if (v < 0) {
                        v = -v;
                        D_0035127C('-');
                    }
                    while (v != 0) {
                        *--s = v % 10 + '0';
                        v = v / 10;
                    }
                }
                if (pad != 0) {
                    if (pad < s) {
                        s = pad;
                    }
                }
                while (*s != 0) {
                    D_0035127C(*s++);
                }
                break;
            case 'u':
                if (mod == 'l') {
                    v = ARG(u64);
                } else if (mod == 'h') {
                    v = ARG(u16);
                } else {
                    v = ARG(u32);
                }
                s = &buf[31];
                *s = 0;
                if (v == 0) {
                    *--s = '0';
                } else {
                    while (v != 0) {
                        *--s = (u64)v % 10 + '0';
                        v = (u64)v / 10;
                    }
                }
                if (pad != 0) {
                    if (pad < s) {
                        s = pad;
                    }
                }
                while (*s != 0) {
                    D_0035127C(*s++);
                }
                break;
            case 'e':
            case 'f': {
                f32 f = ARG(f32);

                if (f == 0.0f) {
                    D_0035127C('0');
                } else {
                    func_001D1410(f);
                }
                break;
            }
            case 's':
                p = ARG(char *);
                if (*p == 0) {
                    D_0035127C('(');
                    D_0035127C('n');
                    D_0035127C('u');
                    D_0035127C('l');
                    D_0035127C('l');
                    D_0035127C(')');
                } else {
                    s = p;
                    while (*s != 0) {
                        D_0035127C(*s++);
                    }
                }
                break;
            case 'c':
                v = ARG(s8);
                D_0035127C(v);
                break;
            }
        } else {
            D_0035127C(*arg0);
        }
    }
}

/* ER-401's C, placed by ER-407 (recipes 2.119). Ruling 3.70: gcc's <stdarg.h>. */
void func_001D1B08(const char *arg0, ...) {
    va_list ap;

    va_start(ap, arg0);
    func_001D15B0(arg0, ap);
    va_end(ap);
}

/* As func_001D1B08 (ruling 3.70), with func_001D11D0 as the output routine meanwhile. */
void func_001D1B50(const char *arg0, ...) {
    va_list ap;
    void (*old)(s32);

    old = D_0035127C;
    D_0035127C = func_001D11D0;
    va_start(ap, arg0);
    func_001D15B0(arg0, ap);
    va_end(ap);
    D_0035127C = old;
}

void func_001D1BC0(s32 arg0) {
    T001D1E20 *p;
    s32 sr;

    if (D_00351280 != 0) {
        return;
    }
    D_00351280 = 1;
    func_001D4028();
    DI_WAIT(sr);
    D_01B75B00.x4 = (T001D1E20 *)((u32)D_01B74300 | 0x20000000);
    D_01B75B00.x8 = 0x20;
    D_01B75B00.xC = 0;
    D_01B75B00.x10 = 0;
    D_01B75B00.x14 = (T001D1E20 *)((u32)D_01B74B00 | 0x20000000);
    D_01B75B00.x18 = 0x20;
    D_01B75B00.x1C = (T001D1E20 *)((u32)D_01B75300 | 0x20000000);
    D_01B75B00.x20 = 0x20;
    D_01B75B00.x24 = 0;
    D_01B75B00.x0 = 1;
    func_001D42F8(0x80000008, (void (*)())func_001D1EB0, &D_01B75B00);
    func_001D42F8(0x80000009, (void (*)())func_001D2148, &D_01B75B00);
    func_001D42F8(0x8000000A, (void (*)())func_001D2318, &D_01B75B00);
    func_001D42F8(0x8000000C, (void (*)())func_001D1F60, &D_01B75B00);
    ASM_EI();
    if (func_001D0570(0x80000002) != 0) {
        return;
    }
    p = &D_01B74300[1];
    p->xC = 1;
    func_001D4490(0x80000002, p, 0x10, 0, 0, 0);
    while (func_001D3FE0(0) == 0) {
    }
    func_001D0560(0x80000002, 1);
}

void func_001D1D50(void) {
    extern void func_001D42A0(void);

    func_001D42A0();
    D_00351280 = 0;
}

T001D1E20* func_001D1D78(T01B75B00 *arg0) {
    T001D1E20 *p;
    s32 i, id;
    s32 sr;

    DI_WAIT(sr);
    p = arg0->x4;
    for (i = 0; i < arg0->x8; i++, p++) {
        if (!(p->x10 & 1)) {
            p->x10 = (i << 16) | 5;
            if (++arg0->x0 == 1) {
                id = arg0->x0++;
            } else {
                id = arg0->x0;
            }
            p->x18 = id;
            p->x14 = (s32)p;
            ASM_EI();
            return p;
        }
    }
    ASM_EI();
    return 0;
}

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

void func_001D25A0(T001D25A0 *arg0, s32 arg1) {
    T001D25A0 *p;
    s32 sr;

    DI_WAIT(sr);
    arg0->x0 = arg1;
    arg0->x4 = 0;
    arg0->x8 = 0;
    arg0->xC = 0;
    arg0->x10 = 0;
    arg0->x14 = 0;
    p = D_01B75B00.x28;
    if (p == 0) {
        D_01B75B00.x28 = arg0;
    } else {
        while (p->x14 != 0) {
            p = p->x14;
        }
        p->x14 = arg0;
    }
    ASM_EI();
}

void func_001D2618(T001D2618 *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, void *arg5, T001D25A0 *arg6) {
    T001D2618 *p;
    s32 sr;

    DI_WAIT(sr);
    arg0->x3C = 0;
    arg0->x38 = 0;
    arg0->x0 = arg1;
    arg0->x4 = arg2;
    arg0->x8 = arg3;
    arg0->x10 = arg4;
    arg0->x14 = arg5;
    arg0->x40 = arg6;
    if (arg6->x8 == 0) {
        arg6->x8 = arg0;
    } else {
        p = arg6->x8;
        while (p->x38 != 0) {
            p = p->x38;
        }
        p->x38 = arg0;
    }
    ASM_EI();
}

T001D2618* func_001D26A8(T001D2618 *arg0, T001D25A0 *arg1) {
    T001D2618 *p;
    s32 sr;

    DI_WAIT(sr);
    p = arg1->x8;
    if (p == arg0) {
        arg1->x8 = p->x38;
    } else {
        while (p != 0) {
            if (p->x38 == arg0) {
                p->x38 = arg0->x38;
                break;
            }
            p = p->x38;
        }
    }
    ASM_EI();
    return p;
}

T001D25A0* func_001D2728(T001D25A0 *arg0) {
    T001D25A0 *p;
    s32 sr;

    DI_WAIT(sr);
    p = D_01B75B00.x28;
    if (p == arg0) {
        D_01B75B00.x28 = p->x14;
    } else {
        while (p != 0) {
            if (p->x14 == arg0) {
                p->x14 = arg0->x14;
                break;
            }
            p = p->x14;
        }
    }
    ASM_EI();
    return p;
}

T001D2618* func_001D27B0(T001D25A0 *arg0) {
    T001D2618 *p;
    s32 sr;

    DI_WAIT(sr);
    p = arg0->xC;
    if (p == 0) {
        arg0->x4 = 0;
    } else {
        arg0->x4 = 1;
        arg0->xC = p->x3C;
    }
    ASM_EI();
    return p;
}

void func_001D2800(T001D2618 *arg0) {
    T001D2800 d[2];
    s32 n = 0;
    s32 k;
    s32 c;
    s32 i;
    void *r;
    T001D1E20 *p;
    u32 f;
    s32 sr;

    r = ((void *(*)(s32, void *, s32))arg0->x4)(arg0->x24, arg0->x8, arg0->xC);
    if (r != 0) {
        n = arg0->x2C;
    }
    if (arg0->xC > 0) {
        func_001D4630(arg0->x8, arg0->xC);
    }
    if (n > 0) {
        func_001D4630(r, n);
    }
    f = arg0->x34;
    DI_WAIT(sr);
    if (f & 4) {
        p = func_001D1E70(&D_01B75B00, f >> 16);
    } else {
        p = func_001D1E40(&D_01B75B00);
    }
    ASM_EI();
    p->x20 = 0x8000000A;
    p->x1C = arg0->x1C;
    if (arg0->x30 != 0) {
        while (func_001D4490(0x80000008, p, 0x40, r, (void *)arg0->x28, n) == 0) {
        }
    } else {
        p->x18 = 0;
        p->x10 = 0;
        k = 0;
        if (n > 0) {
            d[0].x0 = (s32)r;
            d[0].x4 = arg0->x28;
            d[0].x8 = n;
            d[0].xC = 0;
            k = 1;
        }
        d[k].x0 = (s32)p;
        d[k].x4 = arg0->x20;
        d[k].x8 = 0x40;
        d[k].xC = 0;
        k++;
        do {
            if ((c = func_001D0520((T001D0520 *)d, k)) == 0) {
                i = 0x100000;
                while (--i != -1) {
                }
            }
        } while (c == 0);
    }
}

void func_001D29E0(T001D25A0 *arg0) {
    T001D2618 *s;

    while (1) {
        while ((s = func_001D27B0(arg0)) != 0) {
            func_001D2800(s);
        }
        func_001D0080();
    }
}

s32 func_001D2A20(void) {
    T01B76050 *f;
    s32 sr;

    DI_WAIT(sr);
    for (f = D_01B76050; f < &D_01B76050[16]; f++) {
        if (f->x4 == 0) {
            f->x4 = 0x10000000;
            ASM_EI();
            return (s32)f;
        }
    }
    ASM_EI();
    return 0;
}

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

/* ruling 3.83: matches only with the third compiler (Sony's gcse.c of spring 1999) */
s32 func_001D3060(s32 arg0, u8 *arg1, s32 arg2) {
    T001D3060 *p = (T001D3060 *)D_01B75B40;
    T01B76050 *f = func_001D2A90(arg0);
    s32 mode = 0;
    s32 n;
    s32 i;

    if (D_00351284 == 0) {
        return -1;
    }
    if (f == 0 || f->x4 == 0) {
        return -9;
    }
    p->x0 = f->x0;
    p->x8 = arg2;
    p->x4 = arg1;
    if (((u32)arg1 & 0xF) == 0) {
        n = 0;
    } else {
        n = (u8 *)(((u32)arg1 >> 4 << 4) + 16) - arg1;
    }
    if (arg2 < n) {
        n = arg2;
    }
    if (f->x4 & 0x8000) {
        mode |= 1;
    }
    if (!(f->x4 & 0x20000000)) {
        func_001D4630(arg1, arg2);
    }
    p->xC = n;
    arg1 = (u8 *)((u32)arg1 | 0x20000000);
    for (i = 0; i < n; i++) {
        p->x10[i] = arg1[i];
    }
    if (func_001D23A8(&D_01B76150, 3, mode, D_01B75B40, 0x20, D_01B75F80, 4, 0, 0) < 0) {
        return -1;
    }
    if (f->x4 & 0x8000) {
        return 0;
    }
    return D_01B75F80[0];
}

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

s32 func_001D3D30(s32 arg0) {
    T001D3D30 s;
    s32 p;
    s32 id;

    __asm__ __volatile__("li $3, -0x2F\n\tsyscall\n\tmove %0, $2" : "=r"(id) : : "$3"); /* ruling 3.62 */
    if (id != arg0) {
        return func_001D00A0(arg0);
    }
    func_001D0070(arg0, &s);
    p = s.x18;
    func_001D00E0(arg0);
    func_001D00A0(arg0);
    func_001D0100(arg0);
    __asm__ __volatile__("li $3, -0x2F\n\tsyscall\n\tmove %0, $2" : "=r"(id) : : "$3"); /* ruling 3.62 */
    while (id != arg0) {
        func_001D0010(p);
        __asm__ __volatile__("li $3, -0x2F\n\tsyscall\n\tmove %0, $2" : "=r"(id) : : "$3"); /* ruling 3.62 */
    }
    return arg0;
}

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

void func_001D3E70(s32 arg0) {
    s32 s[4];

    s[0] = arg0;
    func_001D0590(4, s);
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

void func_001D4028(void) {
    s32 i;
    s32 sr;

    DI_WAIT(sr);
    *(u32 *)&D_01B76758.x0 = ((u32)D_01B76680 | 0x20000000);
    D_01B76758.x4 = (void *)((u32)D_01B76700 | 0x20000000);
    D_01B76758.x8 = 0;
    D_01B76758.xC = D_01B76780;
    D_01B76758.x10 = 0x20;
    D_01B76758.x14 = 0;
    D_01B76758.x18 = 0;
    D_01B76758.x1C = D_01B76880;
    for (i = 0; i < 0x20; i++) {
        D_01B76780[i].x0 = 0;
        D_01B76780[i].x4 = 0;
    }
    for (i = 0; i < 0x20; i++) {
        D_01B76880[i] = 0;
    }
    D_01B76780[0].x0 = (void (*)())func_001D3FD0;
    D_01B76780[0].x4 = &D_01B76758;
    D_01B76780[1].x0 = (void (*)())func_001D3FB0;
    D_01B76780[1].x4 = &D_01B76758;
    ASM_EI();
    func_001D03E0(0);
    if (*(volatile u32 *)0x1000E010 & 0x20) { /* ruling 3.16 */
        *(volatile u32 *)0x1000E010 = 0x20; /* ruling 3.16 */
    }
    if (!(*(volatile u32 *)0x1000C000 & 0x100)) { /* ruling 3.16 */
        func_001D0540();
    }
    D_01B76754 = func_001CFE70(5, func_001D4510, 0);
    func_001D0A88(5);
    if ((D_01B76758.x8 = (void *)func_001D0570(0x80000000)) != 0) {
        D_01B76740.x10 = (s32)D_01B76680;
        func_001D4490(0x80000000, &D_01B76740, 0x14, 0, 0, 0);
        return;
    }
    while (!(func_001D0570(4) & 0x20000)) {
    }
    D_01B76758.x8 = (void *)func_001D0570(2);
    func_001D0560(0x80000000, (u32)D_01B76758.x8);
    func_001D0560(0x80000001, (u32)&D_01B76758);
    D_01B76740.xC = 0;
    D_01B76740.x10 = (s32)D_01B76680;
    func_001D4490(0x80000002, &D_01B76740, 0x14, 0, 0, 0);
}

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

/* ruling 3.83: matches only with the third compiler (Sony's gcse.c of spring 1999) */
s32 func_001D4350(s32 arg0, s32 arg1, void *arg2, u32 arg3, void *arg4, void *arg5, s32 arg6) {
    T001D4350d d[2];
    T001D4350 *h;
    s32 n;

    if (arg3 < 0x10 || arg3 > 0x70) {
        return 0;
    }
    h = arg2;
    n = 0;
    if (arg6 > 0) {
        d[0].x0 = (u32)arg4;
        d[0].x4 = (u32)arg5;
        d[0].x8 = arg6;
        d[0].xC = 0;
        h->x4 = arg5;
        h->x1 = arg6;
        n = 1;
        if (arg1 & 4) {
            func_001D4630(arg4, arg6);
        }
    } else {
        h->x1 = 0;
        h->x4 = 0;
    }
    h->x0 = arg3;
    h->x8 = arg0;
    d[n].x0 = (u32)arg2;
    d[n].x4 = (u32)D_01B76758.x8;
    d[n].x8 = arg3;
    d[n].xC = 0x44;
    n++;
    func_001D4630(arg2, arg3);
    if (arg1 & 1) {
        return func_001D0530((T001D0520 *)d, n);
    }
    return func_001D0520((T001D0520 *)d, n);
}

s32 func_001D4490(u32 arg0, void *arg1, s32 arg2, void *arg3, void *arg4, s32 arg5) {
    return func_001D4350(arg0, 0, arg1, arg2, arg3, arg4, arg5);
}

s32 func_001D44D0(u32 arg0, void *arg1, s32 arg2, void *arg3, void *arg4, s32 arg5) {
    return func_001D4350(arg0, 1, arg1, arg2, arg3, arg4, arg5);
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D4510);
