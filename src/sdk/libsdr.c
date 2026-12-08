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
extern s32 func_001E28D0(s32, ...);
extern s32 func_001E9C10();
extern void func_001D1BC0(s32);
typedef struct {
    s32 x0[9];
    void *x24;
} T01B7A2C0;
extern T01B7A2C0 D_00351FA8;
extern void func_001D03E0(s32);
extern s32 func_001D21F8(T01B7A2C0 *, u32, s32);
/* end of declarations */

s32 func_001E2788(void) {
    s32 i;

    func_001D1BC0(0);
    while (1) {
        if (func_001D21F8(&D_00351FA8, 0x80000701, 0) < 0) {
            func_001E9C10("error \n");
            while (1);
        }
        i = 0x2710;
        while (--i != -1);
        if (D_00351FA8.x24 != 0) {
            break;
        }
    }
    func_001D03E0(0);
    return 1;
}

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
