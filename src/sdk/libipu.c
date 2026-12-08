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

INCLUDE_ASM("asm/nonmatchings/sdk/libipu", func_001E2328);

INCLUDE_ASM("asm/nonmatchings/sdk/libipu", func_001E23F0);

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

INCLUDE_ASM("asm/nonmatchings/sdk/libipu", func_001E2578);
