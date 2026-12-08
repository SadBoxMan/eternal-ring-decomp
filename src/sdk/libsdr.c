#include "common.h"

/* ER-395: C by hand from the asm (recipes 2.110). Every T<address> / x<offset> name is Unofficial; types, prototypes and
   parameters are Unconfirmed readings. */
typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
} T01B79000;
extern T01B79000 D_01B79000;
extern s32 func_001D0500(s32);
extern s32 func_001D0520(T01B79000 *, s32);
extern void *D_00351FA0;
typedef struct {
    s32 x0;
    void (*x4)();
    void *x8;
    s32 xC;
    void *x10;
    s32 x14;
    s32 x18;
    s32 x1C;
    s32 x20;
} T001CFF60;
extern void (*D_00351FD0)();
extern void (*D_00351FD4)();
extern void (*D_00351FD8)();
extern void (*D_00351FDC)();
extern void (*D_00351FE0)();
extern void (*D_00351FE4)();
extern s32 D_00351FE8;
extern s32 D_00351FEC;
extern s32 D_00351FF0;
extern u8 D_01B79180[0x1000];
extern char D_00360B70[];
extern s32 func_001CFF60(T001CFF60 *);
extern s32 func_001CFF80(s32, s32);
extern s32 func_001E28D0(s32, ...);
extern void func_001E2BB8(void);
extern s32 func_001E9C10();
typedef struct {
    s32 x0[6];
} T001D25A0;
typedef struct {
    s32 x0[17];
} T001D2618;
extern s32 D_01B7A280[];
extern void func_001D1BC0(s32);
extern s32 func_001D0050(void);
extern void func_001D25A0(T001D25A0 *, s32);
extern void func_001D2618(T001D2618 *, u32, s32 (*)(), void *, s32, s32, T001D25A0 *);
extern void func_001D29E0(T001D25A0 *);
extern s32 func_001E2C20();
/* end of declarations */

INCLUDE_ASM("asm/nonmatchings/sdk/libsdr", func_001E2788);

s32 func_001E2850(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 id;

    D_01B79000.x0 = arg0;
    D_01B79000.x4 = arg1;
    D_01B79000.x8 = arg2;
    D_01B79000.xC = 0;
    id = func_001D0520(&D_01B79000, 1);
    if (arg3 == 1) {
        while (func_001D0500(id) >= 0);
    }
    if (id != 0) {
        return 0;
    }
    return -1;
}

void func_001E28C0(void *arg0) {
    D_00351FA0 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libsdr", func_001E28D0);

s32 func_001E2AE0(s32 arg0) {
    T001CFF60 sp0;

    D_00351FD0 = 0;
    D_00351FD4 = 0;
    D_00351FD8 = 0;
    D_00351FDC = 0;
    D_00351FE0 = 0;
    D_00351FE4 = 0;
    D_00351FE8 = 0;
    D_00351FEC = 0;
    D_00351FF0 = 0;
    func_001E28D0(1, 0xE620);
    sp0.x4 = func_001E2BB8;
    sp0.x8 = D_01B79180;
    sp0.xC = 0x1000;
    sp0.x14 = arg0;
    sp0.x10 = D_00360B70;
    sp0.x20 = func_001CFF60(&sp0);
    if (func_001CFF80(sp0.x20, 0) < 0) {
        func_001E9C10("Can't start thread for streaming.\n");
        return -1;
    }
    return sp0.x20;
}

void func_001E2BB8(void) {
    T001D25A0 sp0;
    T001D2618 sp20;

    func_001D1BC0(0);
    func_001D25A0(&sp0, func_001D0050());
    func_001D2618(&sp20, 0x80000704, func_001E2C20, D_01B7A280, 0, 0, &sp0);
    func_001D29E0(&sp0);
}

s32 func_001E2C20(s32 arg0, s32 *arg1) {
    switch (*arg1) {
    case 1:
        if (D_00351FD0 != 0) {
            D_00351FD0();
        }
        break;
    case 2:
        if (D_00351FD4 != 0) {
            D_00351FD4();
        }
        break;
    case 3:
        if (D_00351FD8 != 0) {
            D_00351FD8();
        }
        break;
    case 11:
        if (D_00351FDC != 0) {
            D_00351FDC(0, D_00351FE8);
        }
        break;
    case 12:
        if (D_00351FE0 != 0) {
            D_00351FE0(1, D_00351FEC);
        }
        break;
    case 13:
        if (D_00351FE4 != 0) {
            D_00351FE4(arg1[1], D_00351FF0);
        }
        break;
    }
    return 0;
}
