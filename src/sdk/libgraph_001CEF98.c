#include "common.h"
#include "sdk_asm.h"

/* ER-402: the second part of libgraph, its own object in the original link (recipes 2.116). */
/* ER-395: C by hand from the asm (recipes 2.110). Every T<address> / x<offset> name is Unofficial; types, prototypes and
   parameters are Unconfirmed readings. */
extern s32 func_001E9C10();
typedef struct T1CE7F0 { u64 b0 : 15; u64 b15 : 1; u64 p16 : 42; u64 b58 : 2; u64 b60 : 4; u64 x8b0 : 4; u64 x8p4 : 60; } T1CE7F0;
typedef unsigned int T351230Q __attribute__((mode(TI))); /* ruling 3.28 */
typedef struct T1CEF98 { T1CE7F0 x0; u64 x10, x18, x20, x28, x30, x38, x40, x48; T1CE7F0 x50; } T1CEF98;
typedef struct T1CF180 { u32 x0, x4, x8, xC; T1CE7F0 x10; u64 x20, x28, x30, x38, x40, x48, x50, x58, x60, x68; } T1CF180;
/* end of declarations */

s32 func_001CEF98(T1CEF98 *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7) {
    s32 n;

    n = 0;
    switch (arg3) {
    case 0:
    case 0x30:
        n = (arg6 * arg7) >> 2;
        break;
    case 1:
    case 0x31:
        n = (arg6 * arg7 * 3) >> 4;
        break;
    case 2:
    case 0xA:
    case 0x32:
    case 0x3A:
        n = (arg6 * arg7) >> 3;
        break;
    case 0x13:
    case 0x1B:
        n = (arg6 * arg7) >> 4;
        break;
    case 0x14:
    case 0x24:
    case 0x2C:
        n = (arg6 * arg7) >> 5;
        break;
    }
    if (n > 0x7FFF) {
        func_001E9C10("sceGsSetDefLoadImage: too big size\r\n");
        return 0;
    }
    *(T351230Q *)&arg0->x0 = 0;
    arg0->x0.b0 = 4;
    arg0->x0.b60 = 1;
    arg0->x0.x8b0 = 0xE;
    arg0->x10 = ((u64)arg1 << 32) | ((u64)arg2 << 48) | ((u64)arg3 << 56);
    arg0->x18 = 0x50;
    arg0->x20 = ((u64)arg4 << 32) | ((u64)arg5 << 48);
    arg0->x28 = 0x51;
    arg0->x30 = (u64)arg6 | ((u64)arg7 << 32);
    arg0->x38 = 0x52;
    arg0->x40 = 0;
    arg0->x48 = 0x53;
    *(T351230Q *)&arg0->x50 = 0;
    arg0->x50.b0 = n;
    arg0->x50.b15 = 1;
    arg0->x50.b58 = 2;
    ASM_SYNC();
    return 6;
}

s32 func_001CF180(T1CF180 *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7) {
    *(T351230Q *)&arg0->x10 = 0;
    arg0->x0 = 0;
    arg0->x4 = 0x6008000;
    arg0->x8 = 0x13000000;
    arg0->xC = 0x50000006;
    arg0->x10.b0 = 5;
    arg0->x10.b15 = 1;
    arg0->x10.b60 = 1;
    arg0->x10.x8b0 = 0xE;
    arg0->x20 = (u64)arg1 | ((u64)arg2 << 16) | ((u64)arg3 << 24);
    arg0->x28 = 0x50;
    arg0->x30 = (u64)arg4 | ((u64)arg5 << 16);
    arg0->x38 = 0x51;
    arg0->x40 = (u64)arg6 | ((u64)arg7 << 32);
    arg0->x48 = 0x52;
    arg0->x50 = 0;
    arg0->x58 = 0x61;
    arg0->x60 = 1;
    arg0->x68 = 0x53;
    ASM_SYNC();
    return 7;
}

s32 func_001CF2C0(T1CEF98 *arg0, void *arg1) {
    u32 i;

    i = 0;
    while (*(volatile u32 *)0x1000A000 & 0x100) { /* ruling 3.16 */
        if (i++ > 0x1000000) {
            func_001E9C10("sceGsExecLoadImage: DMA Ch.2 does not terminate\r\n");
            return -1;
        }
    }
    *(volatile u32 *)0x1000A020 = 6; /* ruling 3.16 */
    if (((u32)arg0 & 0x70000000) == 0x70000000) {
        *(volatile u32 *)0x1000A010 = ((u32)arg0 & 0xFFFFFFF) | 0x80000000; /* ruling 3.16 */
    } else {
        *(volatile u32 *)0x1000A010 = (u32)arg0 & 0xFFFFFFF; /* ruling 3.16 */
    }
    *(volatile u32 *)0x1000A000 = 0x101; /* ruling 3.16 */
    while (*(volatile u32 *)0x1000A000 & 0x100) { /* ruling 3.16 */
        if (i++ > 0x1000000) {
            func_001E9C10("sceGsExecLoadImage: DMA Ch.2 does not terminate\r\n");
            return -1;
        }
    }
    *(volatile u32 *)0x1000A020 = arg0->x50.b0; /* ruling 3.16 */
    if (((u32)arg1 & 0x70000000) == 0x70000000) {
        *(volatile u32 *)0x1000A010 = ((u32)arg1 & 0xFFFFFFF) | 0x80000000; /* ruling 3.16 */
    } else {
        *(volatile u32 *)0x1000A010 = (u32)arg1 & 0xFFFFFFF; /* ruling 3.16 */
    }
    *(volatile u32 *)0x1000A000 = 0x101; /* ruling 3.16 */
    return 0;
}
