#include "common.h"

/* ER-398: C by hand from the asm (recipes 2.114). Every T<address> / x<offset> name is Unofficial; types, prototypes and
   parameters are Unconfirmed readings. */
extern void (*D_0035127C)(s32);
/* end of declarations */

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl_tail", func_001F00E8);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl_tail", func_001F0190);

void func_001F0208(u32 arg0, u32 arg1) {
    extern void func_001F00E8(u32, u32);

    func_001F00E8(arg0 & 0xFFFFFFC0, arg1 & 0xFFFFFFC0);
}

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl_tail", func_001F0220);

INCLUDE_ASM("asm/nonmatchings/sdk/libkernl_tail", func_001F02C8);

void func_001F0340(u32 arg0, u32 arg1) {
    extern void func_001F0220(u32, u32);

    func_001F0220(arg0 & 0xFFFFFFC0, arg1 & 0xFFFFFFC0);
}
