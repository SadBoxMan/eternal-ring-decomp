#include "common.h"

extern void func_001CFE40(s32, s32, s32);
extern void func_001D09B8(s32);

/* ER-321: by hand (no compiling draft existed). 0x10000010 / 0x10000020 read as the EE's Timer 0 mode and compare
   registers, so volatile (ruling 3.16: hardware registers); the game indexes them as words (arg0 << 11, a stride of
   0x2000 bytes, where the timer blocks are usually given as 0x800 apart: kept as shipped). arg0 + 9 reads as the
   INTC timer causes, so the two callees read as an interrupt handler add and enable. All Unconfirmed; names, types
   and offsets are Unconfirmed readings. */
s32 func_001CA0F0(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 >= 4) {
        return -1;
    }
    ((volatile u32 *)0x10000010)[arg0 << 11] = arg1; /* ruling 3.16: hardware register */
    ((volatile u32 *)0x10000020)[arg0 << 11] = arg2; /* ruling 3.16: hardware register */
    if (arg0 < 2) {
        func_001CFE40(arg0 + 9, arg3, -1);
        func_001D09B8(arg0 + 9);
    }
    return 0;
}

extern s32 D_0034D1D0[];
extern s32 D_0034D210[];
extern s32 D_01B31D00[];
extern s32 D_01B31D80[];
extern void func_001CEF98(void *, s32, s32, s32, s32, s32, s32, s32);
extern void func_001CF2C0(void *, void *);
extern void func_001D03E0(s32);
extern s32 func_001D4718(s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the packet written through a u32 pointer;
   the busy-wait as volatile (ruling 3.16: hardware registers; Unconfirmed names). Names, types and offsets are
   Unconfirmed readings. */
void func_001CA170(s32 arg0, s32 arg1) {
    s32 sp[24];
    s32 *g;
    u32 *p;

    func_001D4718(2);
    g = D_01B31D80;
    g[16] = arg0;
    g[18] = 4;
    g[17] = arg1;
    func_001CEF98(sp, (s16)g[16], (s16)g[18], 0x14, 0, 0, 0x100, 0x80);
    func_001D03E0(0);
    func_001CF2C0(sp, D_0034D210);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) { }
    func_001CEF98(sp, (s16)D_01B31D80[17], 1, 0, 0, 0, 8, 2);
    func_001D03E0(0);
    func_001CF2C0(sp, D_0034D1D0);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) { }
    p = (u32 *)((u32)D_01B31D00 | 0x20000000);
    *p++ = 0x8001;
    *p++ = 0x10004000;
    *p++ = 0xE;
    *p++ = 0;
    *p++ = 0xFFFFFFFF;
    *p++ = 0;
    *p++ = 3;
    *p = 0;
    while (*(volatile s32 *)0x1000A000 & 0x100) { }
    *(volatile s32 *)0x1000A020 = 2;
    *(volatile s32 *)0x1000A010 = (s32)D_01B31D00;
    *(volatile s32 *)0x1000A000 = 0x100;
}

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
