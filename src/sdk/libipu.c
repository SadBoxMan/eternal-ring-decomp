#include "common.h"

/* ER-396 (recipes 2.111): Sony's libipu, by hand from the asm, built with -G0 (ruling 3.49). Every name, type, field and
   parameter is an Unconfirmed reading; T<address> type names are Unofficial. */

typedef struct {
    u64 x0;
    u8 *x8;
    u8 *xC;
    u32 x10;
    u64 x18;
    u8 *x20;
    u8 *x24;
    s32 x28;
} T1E2128;

s32 func_001E2160(T1E2128 *arg0, s32 arg1);
void func_001E2180(T1E2128 *arg0, s32 arg1);

void func_001E2128(T1E2128 *arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    arg0->x8 = arg1;
    arg0->xC = arg1;
    arg0->x0 = 0;
    arg0->x10 = 0;
    arg0->x18 = 0;
    arg0->x20 = arg2;
    arg0->x24 = arg2 + arg3;
    arg0->x28 = arg3;
    func_001E2180(arg0, 0);
}

s32 func_001E2160(T1E2128 *arg0, s32 arg1) {
    return arg0->x0 >> (64 - arg1);
}

void func_001E2180(T1E2128 *arg0, s32 arg1) {
    arg0->x0 <<= arg1;
    arg0->x10 -= arg1;
    while (arg0->x10 <= 56) {
        arg0->x0 |= (u64)*arg0->xC++ << (56 - arg0->x10);
        if (arg0->xC >= arg0->x24) {
            arg0->xC = arg0->x20;
        }
        arg0->x10 += 8;
    }
    arg0->x18 += arg1;
}

s32 func_001E2208(T1E2128 *arg0, s32 arg1) {
    s32 r = func_001E2160(arg0, arg1);

    func_001E2180(arg0, arg1);
    return r;
}

s32 func_001E2258(T1E2128 *arg0) {
    s32 r = func_001E2160(arg0, 1);

    func_001E2180(arg0, 1);
    return r;
}

void func_001E22A0(T1E2128 *arg0, s32 arg1) {
    u8 *p;

    arg0->x0 = 0;
    arg0->x10 = 0;
    arg0->x18 += arg1 * 8;
    p = arg0->x8 + (s32)(arg0->x18 >> 3);
    arg0->xC = p;
    if (p >= arg0->x24) {
        arg0->xC = p - arg0->x28;
    }
    func_001E2180(arg0, 0);
}

u8* func_001E22F8(T1E2128 *arg0, s32 arg1) {
    u8 *p = arg0->x8 + (arg1 >> 3);

    if (p >= arg0->x24) {
        p -= arg0->x28;
    }
    return p;
}

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001E2328(u32 *arg0) {
    *(volatile u32 *)0x1000B400 = 1;
    arg0[0] = *(volatile u32 *)0x1000B410;
    arg0[1] = *(volatile u32 *)0x1000B430;
    arg0[2] = *(volatile u32 *)0x1000B420;
    arg0[3] = *(volatile u32 *)0x1000B400;
    while (*(volatile u32 *)0x10002010 & 0xF0) {
    }
    *(volatile u32 *)0x1000B000 = 0;
    arg0[4] = *(volatile u32 *)0x1000B010;
    arg0[5] = *(volatile u32 *)0x1000B020;
    arg0[6] = *(volatile u32 *)0x1000B000;
    arg0[7] = *(volatile u32 *)0x10002020;
    arg0[8] = *(volatile u32 *)0x10002010;
}

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001E23F0(u32 *arg0) {
    u32 bp = arg0[7] & 0x7F;
    u32 n = ((arg0[7] >> 16) & 3) + ((arg0[7] >> 8) & 0xF);
    u32 a = arg0[0] - n * 16;
    u32 q = arg0[2] + n;

    if (arg0[4] != 0 && arg0[5] != 0) {
        *(volatile u32 *)0x1000B010 = arg0[4];
        *(volatile u32 *)0x1000B020 = arg0[5];
        *(volatile u32 *)0x1000B000 = arg0[6] | 0x100;
    }
    while (*(volatile s32 *)0x10002010 < 0) {
    }
    *(volatile u32 *)0x10002000 = bp;
    while (*(volatile s32 *)0x10002010 < 0) {
    }
    if (a != 0 && q != 0) {
        *(volatile u32 *)0x1000B410 = a;
        *(volatile u32 *)0x1000B430 = arg0[1];
        *(volatile u32 *)0x1000B420 = q;
        *(volatile u32 *)0x1000B400 = arg0[3] | 0x100;
    }
}

/* ruling 3.16: hardware register (0x10002010) */
s32 func_001E2510(s32 arg0, s32 arg1) {
    u32 r = 0;

    switch (arg0) {
    case 0:
        while (*(volatile s32 *)0x10002010 < 0) {
        }
        r = 0;
        break;
    case 1:
        r = *(volatile u32 *)0x10002010 >> 31;
        break;
    }
    return r;
}

typedef unsigned int T1E2578Q __attribute__((mode(TI))); /* ruling 3.28 */
extern volatile T1E2578Q D_00351F20[]; /* ruling 3.63 */
extern volatile T1E2578Q D_00351F70[]; /* ruling 3.63 */

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001E2578(void) {
    *(volatile u32 *)0x1000B400 = 1;
    *(volatile u32 *)0x10002010 = 0x40000000;
    while (*(volatile s32 *)0x10002010 < 0) {
    }
    *(volatile u32 *)0x10002000 = 0;
    while (*(volatile s32 *)0x10002010 < 0) {
    }
    *(volatile T1E2578Q *)0x10007010 = D_00351F20[0];
    *(volatile T1E2578Q *)0x10007010 = D_00351F20[1];
    *(volatile T1E2578Q *)0x10007010 = D_00351F20[2];
    *(volatile T1E2578Q *)0x10007010 = D_00351F20[3];
    *(volatile T1E2578Q *)0x10007010 = D_00351F20[4];
    *(volatile T1E2578Q *)0x10007010 = D_00351F20[4];
    *(volatile T1E2578Q *)0x10007010 = D_00351F20[4];
    *(volatile T1E2578Q *)0x10007010 = D_00351F20[4];
    *(volatile u32 *)0x10002000 = 0x50000000;
    while (*(volatile s32 *)0x10002010 < 0) {
    }
    *(volatile u32 *)0x10002000 = 0x58000000;
    while (*(volatile s32 *)0x10002010 < 0) {
    }
    *(volatile T1E2578Q *)0x10007010 = D_00351F70[0];
    *(volatile T1E2578Q *)0x10007010 = D_00351F70[1];
    *(volatile u32 *)0x10002000 = 0x60000000;
    while (*(volatile s32 *)0x10002010 < 0) {
    }
    *(volatile u32 *)0x10002000 = 0x90000000;
    while (*(volatile s32 *)0x10002010 < 0) {
    }
    *(volatile u32 *)0x10002010 = 0x40000000;
    while (*(volatile s32 *)0x10002010 < 0) {
    }
    *(volatile u32 *)0x10002000 = 0;
    while (*(volatile s32 *)0x10002010 < 0) {
    }
}
