#include "common.h"

/* ER-398: C by hand from the asm (recipes 2.114). Every T<address> / x<offset> name is Unofficial; types, prototypes and
   parameters are Unconfirmed readings. */
typedef struct { s32 x0; s32 x4; u8 *x8; u8 *xC; u8 x10[0x100]; } T01B73EC0;
typedef struct T001D1E20 { s32 x0; s32 x4; s32 x8; s32 xC; u32 x10; void *x14; s32 x18; struct T001D1EB0 *x1C;
    u32 x20; s32 x24; s32 x28; s32 x2C; s32 x30; s32 x34; s32 x38; s32 x3C; } T001D1E20;
typedef struct T001D1EB0 { T001D1E20 *x0; s32 x4; s32 x8; s32 xC; s32 x10; s32 x14; s32 x18; void (*x1C)(s32); s32 x20; s32 x24; } T001D1EB0;
typedef struct T001D2618 { s32 x0; s32 x4; void *x8; s32 xC; s32 x10; void *x14; s32 x18; s32 x1C; s32 x20; s32 x24; s32 x28;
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
extern s32 func_001D01A0(s32);
extern s32 func_001D0560(u32, u32);
extern u32 func_001D0570(u32);
extern s32 func_001D0590(s32, void *);
extern s32 func_001D0A20(s32);
extern s32 func_001D0EB0(u8 *, s32);
extern T001D1E20 *func_001D1D78(T01B75B00 *);
extern T001D2618 *func_001D27B0(T001D25A0 *);
extern void func_001D2800(T001D2618 *);
s32 func_001D1000(u8 *, s32);
s32 func_001D10D8(void);
s32 func_001D3F88(u8 *);
typedef struct { s32 x0; s32 x4; s32 x8[16]; s64 x48; } T001D0848;
extern s32 func_001D4490(u32, void *, s32, void *, void *, s32);
s32 func_001D3590(u8 *, s32, u8 *, s32);
typedef struct { s32 x0; void *x4; void *x8; u32 xC; } T001D3DD0;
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

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D08E0);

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

T01B73EC0 *func_001D0C88(s32 arg0) {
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

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D1198);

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

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D1280);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D12B8);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D1348);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D1410);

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

T001D1E20 *func_001D1E40(T01B75B00 *arg0) {
    arg0->x24 %= arg0->x18;
    return &arg0->x14[arg0->x24++];
}

T001D1E20 *func_001D1E70(T01B75B00 *arg0, s32 arg1) {
    if (arg1 < 0 || arg1 >= arg0->x20) {
        return func_001D1E40(arg0);
    }
    return &arg0->x1C[arg1];
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D1EB0);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D1F60);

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
    p->x14 = p;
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

T001D2618 *func_001D20F8(s32 arg0, T01B75B00 *arg1) {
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

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D2148);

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
    p->x14 = p;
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

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D2318);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D23A8);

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

T01B76050 *func_001D2A90(u32 arg0) {
    if (arg0 >= 0x10) {
        return 0;
    }
    return &D_01B76050[arg0];
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D2AB8);

s32 func_001D2BA0(void) {
    D_00351284 = 0;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D2BB0);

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

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D2DC0);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D2EA0);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D2F30);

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

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D3278);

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

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D33F0);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D34D0);

s32 func_001D3578(void) {
    D_0035128C = -1;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D3590);

s32 func_001D3770(u8 *arg0, s32 arg1, u8 *arg2) {
    return func_001D3590(arg0, arg1, arg2, 0);
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D3790);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D3880);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D38A0);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D38C8);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D39B8);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D3A98);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D3BC8);

s32 func_001D3BF0(void) {
    if (func_001D0570(4) & 0x40000) {
        func_001D0560(4, 0x40000);
        func_001D10D8();
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D3C38);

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

T01B76758 *func_001D4018(void) {
    return &D_01B76758;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D4028);

void func_001D42A0(void) {
    func_001D0A20(5);
    func_001CFE90(5, D_01B76754);
}

T001D42F8 *func_001D42C8(T001D42F8 *arg0, s32 arg1) {
    T001D42F8 *r = D_01B76758.x14;

    D_01B76758.x14 = arg0;
    D_01B76758.x18 = arg1;
    return r;
}

T001D42F8 *func_001D42E0(T001D42F8 *arg0, s32 arg1) {
    T001D42F8 *r = D_01B76758.xC;

    D_01B76758.xC = arg0;
    D_01B76758.x10 = arg1;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D42F8);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D4328);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D4350);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D4490);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D44D0);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl", func_001D4510);
