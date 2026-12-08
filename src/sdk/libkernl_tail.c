#include "common.h"
#include "sdk_asm.h"

/* ER-398: C by hand from the asm (recipes 2.114). Every T<address> / x<offset> name is Unofficial; types, prototypes and
   parameters are Unconfirmed readings. */
/* end of declarations */

void func_001F00E8(u32 arg0, u32 arg1) {
    s32 i;

    for (i = 0; i < 0x1000; i += 0x40) {
        u32 t;

        ASM_SYNC();
        ASM_CACHE(0x10, 0x0, i);
        ASM_SYNC();
        ASM_GET_TAGLO(t);
        t = (t & 0xFFFFF000) + i;
        if (!(t < arg0) && !(arg1 < t)) {
            ASM_SYNC();
            ASM_CACHE(0x14, 0x0, i);
            ASM_SYNC();
        }
        ASM_SYNC();
        ASM_CACHE(0x10, 0x1, i);
        ASM_SYNC();
        ASM_GET_TAGLO(t);
        t = (t & 0xFFFFF000) + i;
        if (!(t < arg0) && !(arg1 < t)) {
            ASM_SYNC();
            ASM_CACHE(0x14, 0x1, i);
            ASM_SYNC();
        }
        ASM_SYNC();
    }
}

void func_001F0190(u32 arg0, u32 arg1) {
    s32 st;
    s32 sr;

    ASM_GET_STATUS(st);
    st &= 0x10000;
    if (st) {
        DI_WAIT(sr);
    }
    func_001F00E8(arg0 & 0xFFFFFFC0, arg1 & 0xFFFFFFC0);
    if (st) {
        ASM_EI();
    }
}

void func_001F0208(u32 arg0, u32 arg1) {
    func_001F00E8(arg0 & 0xFFFFFFC0, arg1 & 0xFFFFFFC0);
}

void func_001F0220(u32 arg0, u32 arg1) {
    s32 i;

    for (i = 0; i < 0x1000; i += 0x40) {
        u32 t;

        ASM_SYNC();
        ASM_CACHE(0x10, 0x0, i);
        ASM_SYNC();
        ASM_GET_TAGLO(t);
        t = (t & 0xFFFFF000) + i;
        if (!(t < arg0) && !(arg1 < t)) {
            ASM_SYNC();
            ASM_CACHE(0x16, 0x0, i);
            ASM_SYNC();
        }
        ASM_SYNC();
        ASM_CACHE(0x10, 0x1, i);
        ASM_SYNC();
        ASM_GET_TAGLO(t);
        t = (t & 0xFFFFF000) + i;
        if (!(t < arg0) && !(arg1 < t)) {
            ASM_SYNC();
            ASM_CACHE(0x16, 0x1, i);
            ASM_SYNC();
        }
        ASM_SYNC();
    }
}

void func_001F02C8(u32 arg0, u32 arg1) {
    s32 st;
    s32 sr;

    ASM_GET_STATUS(st);
    st &= 0x10000;
    if (st) {
        DI_WAIT(sr);
    }
    func_001F0220(arg0 & 0xFFFFFFC0, arg1 & 0xFFFFFFC0);
    if (st) {
        ASM_EI();
    }
}

void func_001F0340(u32 arg0, u32 arg1) {
    func_001F0220(arg0 & 0xFFFFFFC0, arg1 & 0xFFFFFFC0);
}
