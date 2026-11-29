#include "common.h"

INCLUDE_ASM("asm/nonmatchings/text_001CA0F0", func_001CA0F0);

INCLUDE_ASM("asm/nonmatchings/text_001CA0F0", func_001CA170);

extern s32 D_01B31D80[];
extern char D_01B325D0[];

/* ER-286: from ER-188's m2c draft (rescored by ER-265), the store order found by ordersearch (recipes 2.70); names,
   types and offsets are Unconfirmed readings. */
void func_001CA370(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 *g = D_01B31D80;

    g[4] = (arg0 + arg4) - arg6 / 2;
    g[6] = arg2;
    g[5] = (arg1 / 2 + arg5) - arg7 / 2;
    g[14] = 0xFF;
    g[7] = arg3 / 2;
    g[8] = arg8;
    g[13] = 0xFF;
    g[12] = 0xFF;
    if (arg2 < 0x10) {
        g[6] = 0x10;
    }
    g[19] = 0;
    g[0] = (s32)D_01B325D0;
}

INCLUDE_ASM("asm/nonmatchings/text_001CA0F0", func_001CA408);

INCLUDE_ASM("asm/nonmatchings/text_001CA0F0", func_001CA4F0);

extern s32 D_01B31D80[];
extern void func_001EBAA8(char *, void *, void *);
extern s32 func_001E9E8C(char *);
extern void *func_001E9A5C(void *, void *, s32);

/* ER-189: by hand: format into a 0x400 buffer, then append it to the 0x800-byte text area after D_01B31D80[19] (a
   reading: func_001EBAA8 / func_001E9E8C / func_001E9A5C look like vsprintf / strlen / memcpy, and func_001E9A5C
   returns a value: $v1 after it). Names, types and offsets are Unconfirmed readings. */
void func_001CA630(void *arg0, void *arg1) {
    char buf[0x400];
    s32 n;

    func_001EBAA8(buf, arg0, arg1);
    n = func_001E9E8C(buf);
    if (n + D_01B31D80[19] > 0x800) {
        n = 0x800 - D_01B31D80[19];
    }
    func_001E9A5C((char *)&D_01B31D80[20] + D_01B31D80[19], buf, n);
    D_01B31D80[19] += n;
}

INCLUDE_ASM("asm/nonmatchings/text_001CA0F0", func_001CA6B0);

INCLUDE_ASM("asm/nonmatchings/text_001CA0F0", func_001CA6E8);


/* ER-159: by hand from m2c; names, types and offsets are Unconfirmed readings (D_01B31D80 read as a word array).
   m2c's `*(s32 *)((char *)&D_01B31D80 + 0x30)` form makes a second base at +0x30; indexing keeps one base. */
void func_001CA8B0(s32 *arg0) {
    D_01B31D80[12] = arg0[0];
    D_01B31D80[13] = arg0[1];
    D_01B31D80[14] = arg0[2];
}
