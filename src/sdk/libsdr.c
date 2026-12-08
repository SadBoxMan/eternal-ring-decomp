#include "common.h"
#include <stdarg.h> /* ruling 3.70: gcc's own, from the compiler's source folder (Makefile) */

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

extern void (*D_00351FD0)();
extern void (*D_00351FD4)();
extern void (*D_00351FD8)();
extern void (*D_00351FDC)();
extern void (*D_00351FE0)();
extern void (*D_00351FE4)();
extern s32 D_00351FE8;
extern s32 D_00351FEC;
extern s32 D_00351FF0;
extern s32 D_01B79140[16];
extern s32 func_001D23A8(T01B7A2C0 *, s32, s32, void *, s32, void *, s32, void *, void *);

/* ER-395's C, placed by ER-407 (recipes 2.119). Ruling 3.70: gcc's <stdarg.h>; names, types and prototypes are Unconfirmed readings. */
s32 func_001E28D0(s32 arg0, ...) {
    va_list ap;
    s32 ret; /* ruling 3.30: not set for 0x8140. PORT NOTE: the caller then gets what was in $s1 */
    s32 no;
    s32 i;
    s32 *p;
    void *end;
    s32 pad[2]; /* ruling 3.13: sizes the frame only */

    end = 0;
    D_01B79140[0] = (s32)D_01B79140;
    va_start(ap, arg0);
    no = va_arg(ap, s32);
    p = &D_01B79140[1];
    for (i = 0; i < 6; i++) {
        *p++ = va_arg(ap, s32);
    }
    va_end(ap);
    if (arg0 == 0) {
        arg0 = 1;
        end = D_00351FA0;
    } else {
        arg0 = 0;
    }
    if (no == 0x8110) {
        if (D_01B79140[1] == 0) {
            D_00351FD0 = (void (*)())D_01B79140[2];
        } else {
            D_00351FD4 = (void (*)())D_01B79140[2];
        }
    } else if (no == 0x8120) {
        D_00351FD8 = (void (*)())D_01B79140[1];
    } else if (no == 0x8160) {
        if (D_01B79140[1] == 0) {
            D_00351FDC = (void (*)())D_01B79140[2];
            D_00351FE8 = D_01B79140[3];
        } else {
            D_00351FE0 = (void (*)())D_01B79140[2];
            D_00351FEC = D_01B79140[3];
        }
    } else if (no == 0x8170) {
        D_00351FE4 = (void (*)())D_01B79140[1];
        D_00351FF0 = D_01B79140[2];
    }
    if (no == 0x8130) {
        func_001D23A8(&D_00351FA8, D_01B79140[1] | 0x8130, arg0, (void *)D_01B79140[2], 0x40, 0, 0, end, (void *)D_01B79140[0]);
        ret = D_01B79140[0];
    } else if (no == 0x8140) {
        func_001D23A8(&D_00351FA8, D_01B79140[1] | 0x8140, arg0, D_01B79140, 0x40, (void *)D_01B79140[2], 0x40, end, (void *)D_01B79140[2]);
    } else {
        func_001D23A8(&D_00351FA8, no, arg0, D_01B79140, 0x40, D_01B79140, 0x10, end, D_01B79140);
        ret = D_01B79140[0];
    }
    return ret;
}
