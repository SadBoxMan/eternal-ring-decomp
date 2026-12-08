#include "common.h"

/* ER-395: C by hand from the asm (recipes 2.110). Every T<address> / x<offset> name is Unofficial; types, prototypes and
   parameters are Unconfirmed readings. */
typedef struct {
    u32 b0 : 1;
    u32 p1 : 1;
    u32 b2 : 2;
    u32 p4 : 4;
    u32 b8 : 1;
    u32 p9 : 23;
} T001D4A68C;
typedef struct {
    T001D4A68C x0;
    u32 p4[3];
    u32 x10;
    u32 p14[3];
    u32 x20;
    u32 p24[3];
    u32 x30;
    u32 p34[3];
    u32 x40;
    u32 p44[3];
    u32 x50;
    u32 p54[11];
    u32 x80;
} T001D4A68;
typedef struct {
    u8 x0;
    u8 x1;
    u8 x2;
    u8 x3;
    u16 x4;
    u16 x6;
    u16 x8;
    u16 xA;
    u32 xC;
    s32 x10;
} T001D4830;
extern T001D4A68 *D_00351290[];
extern s32 D_003512B8;
extern s32 D_003512D0[];
extern u8 D_003512F8[];
extern u8 D_00351308[];
extern u8 D_00351318[];
extern T001D4830 D_00351328;
extern s32 func_001E9C10();
s32 func_001D4830(T001D4830 *);
void func_001D46E0(u8 *, s32);
/* end of declarations */

INCLUDE_ASM("asm/nonmatchings/sdk/libdma", func_001D46E0);

T001D4A68* func_001D4718(u32 arg0) {
    if (arg0 < 10) {
        return D_00351290[arg0];
    }
    return 0;
}

s32 func_001D4740(s32 arg0) {
    T001D4830 env;
    /* ruling 3.16: DMA controller registers */
    s32 r = *(volatile u32 *)0x1000E000 & 1;
    s32 i;

    for (i = 0; i < 10; i++) {
        if (D_003512D0[i]) {
            T001D4A68 *d = D_00351290[i];

            *(u32 *)&d->x0 = 0;
            d->x30 = 0;
            d->x10 = 0;
            d->x50 = 0;
            d->x40 = 0;
            d->x80 = 0;
        }
    }
    *(volatile u32 *)0x1000E010 = 0xFF1F;
    *(volatile u32 *)0x1000E010 &= 0xFF1F0000;
    func_001D46E0((u8 *)&env, 0x14);
    func_001D4830(&env);
    if (arg0 == 1) {
        *(volatile u32 *)0x1000E000 |= 1;
    }
    return r;
}

s32 func_001D4820(s32 arg0) {
    s32 r = D_003512B8;

    D_003512B8 = arg0;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libdma", func_001D4830);

T001D4830* func_001D4A08(T001D4830 *arg0) {
    *arg0 = D_00351328;
    return arg0;
}

u32 func_001D4A40(u32 arg0) {
    u32 r = *(volatile u32 *)0x1000E060; /* ruling 3.16 */

    if (arg0 != 0xFFFFFFFF) {
        *(volatile u32 *)0x1000E060 = arg0;
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libdma", func_001D4A68);

INCLUDE_ASM("asm/nonmatchings/sdk/libdma", func_001D4B40);

INCLUDE_ASM("asm/nonmatchings/sdk/libdma", func_001D4C28);

INCLUDE_ASM("asm/nonmatchings/sdk/libdma", func_001D4D10);

INCLUDE_ASM("asm/nonmatchings/sdk/libdma", func_001D4DD8);

INCLUDE_ASM("asm/nonmatchings/sdk/libdma", func_001D4EC8);

INCLUDE_RODATA("asm/nonmatchings/sdk/libdma", D_00357230);
void func_001D4FB8(void) {
    func_001E9C10("DSendM: not installed yet. sorry\n");
}

INCLUDE_ASM("asm/nonmatchings/sdk/libdma", func_001D4FC8);

INCLUDE_ASM("asm/nonmatchings/sdk/libdma", func_001D5090);

s32 func_001D5160(void) {
    func_001E9C10("DSyncN: not installed yet. sorry\n");
    return 0;
}

void func_001D5188(void) {
    func_001E9C10("DLastSyncTime: not installed yet. sorry\n");
}

s32 func_001D5198(T001D4A68 *d) {
    s32 r = d->x0.b8;

    d->x0.b8 = 0;
    return r;
}

s32 func_001D51B8(T001D4A68 *d) {
    s32 r = d->x0.b8;

    d->x0.b8 = 0;
    return r;
}

s32 func_001D51D8(void) {
    func_001E9C10("DCallback: not installed yet. sorry\n");
    return 0;
}
