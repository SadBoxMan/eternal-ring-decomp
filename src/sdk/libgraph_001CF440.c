#include "common.h"
#include "sdk_asm.h"

/* ER-401: the third part of libgraph, its own object in the original link (recipes 2.115). */
/* ER-395: C by hand from the asm (recipes 2.110). Every T<address> / x<offset> name is Unofficial; types, prototypes and
   parameters are Unconfirmed readings. */
typedef union T351220 { struct { s16 x0, x2, x4, x6; s32 x8, xC; } s; u64 d[2]; } T351220;
typedef struct T1CE7F0 { u64 b0 : 15; u64 b15 : 1; u64 p16 : 42; u64 b58 : 2; u64 b60 : 4; u64 x8b0 : 4; u64 x8p4 : 60; } T1CE7F0;
typedef unsigned int T351230Q __attribute__((mode(TI))); /* ruling 3.28 */
typedef struct T1CE608B { u64 b0 : 1; u64 p1 : 63; } T1CE608B;
typedef struct T1CE608 {
    u64 x0, x8, x10, x18, x20, x28, x30, x38;
    T1CE608B x40;
    u64 x48;
    T1CE608B x50;
    u64 x58;
    T1CE608B x60;
    u64 x68, x70, x78;
} T1CE608;
typedef struct T1CFAD8 { u64 p0 : 16; u64 b16 : 11; u64 p27 : 21; u64 b48 : 11; u64 p59 : 5; } T1CFAD8;
typedef struct T1CF180 { u32 x0, x4, x8, xC; T1CE7F0 x10; u64 x20, x28, x30, x38, x40, x48, x50, x58, x60, x68; } T1CF180;
typedef struct T1CF440A { u64 p0 : 24; u64 b24 : 6; u64 p30 : 34; } T1CF440A;
typedef struct T1CF440B { u64 b0 : 12; u64 p12 : 20; u64 b32 : 12; u64 p44 : 20; } T1CF440B;
typedef union T1CF440Q { T351230Q q; u8 b[16]; } T1CF440Q;
extern T351230Q D_00351250[1];
extern s64 func_001D0480(void);
typedef struct T1CFC28 { u64 x0, x8, x10, x18, x20, x28, x30, x38, x40, x48, x50, x58; } T1CFC28;
extern T351220 *func_001CE270(void);
extern s64 func_001D04A0(s64);
extern s32 func_001E9C10();
/* end of declarations */

s32 func_001CF440(T1CF180 *arg0, u8 *arg1) {
    s32 pad = 0;
    s32 qw = 0;
    s32 rem = 0;
    s32 left = 0;
    u32 i = 0;
    s32 h2 = 0;
    s32 w, h, n, j, t;
    s64 imr;
    T1CF440Q buf;

    w = ((T1CF440B *)&arg0->x40)->b0;
    h = ((T1CF440B *)&arg0->x40)->b32;
    switch (((T1CF440A *)&arg0->x20)->b24) {
    case 0:
    case 0x30:
        n = w * h * 4;
        left = n & 0xF;
        rem = (n >> 4) & 7;
        qw = (n >> 4) & 0xFFFFFFF8;
        if (left == 0) {
            h2 = h;
            pad = 0;
        } else {
            h2 = (h + 3) & 0x1FFC;
            t = (w * h2) >> 2;
            pad = t - qw - rem - 1;
        }
        break;
    case 1:
    case 0x31:
        n = w * h * 3;
        left = n & 0xF;
        rem = (n >> 4) & 7;
        qw = (n >> 4) & 0xFFFFFFF8;
        if (left == 0) {
            h2 = h;
            pad = 0;
        } else {
            h2 = (h + 0xF) & 0x1FF0;
            t = (w * h2 * 3) >> 4;
            pad = t - qw - rem - 1;
        }
        break;
    case 2:
    case 0xA:
    case 0x32:
    case 0x3A:
        n = w * h * 2;
        left = n & 0xF;
        rem = (n >> 4) & 7;
        qw = (n >> 4) & 0xFFFFFFF8;
        if (left == 0) {
            h2 = h;
            pad = 0;
        } else {
            h2 = (h + 7) & 0xFFFFFFF8;
            t = (w * h2) >> 3;
            pad = t - qw - rem - 1;
        }
        break;
    case 0x13:
    case 0x1B:
        n = w * h;
        left = n & 0xF;
        rem = (n >> 4) & 7;
        qw = (n >> 4) & 0xFFFFFFF8;
        if (left == 0) {
            h2 = h;
            pad = 0;
        } else {
            h2 = (h + 7) & 0xFFFFFFF8;
            t = (w * h2) >> 4;
            pad = t - qw - rem - 1;
        }
        break;
    case 0x14:
    case 0x24:
    case 0x2C:
        n = (w * h) >> 1;
        left = n & 0xF;
        rem = ((w * h) >> 5) & 7;
        qw = ((w * h) >> 5) & 0xFFFFFFF8;
        if (left == 0) {
            h2 = h;
            pad = 0;
        } else {
            h2 = (h + 7) & 0xFFFFFFF8;
            t = (w * h2) >> 5;
            pad = t - qw - rem - 1;
        }
        break;
    }
    if (left != 0) {
        *(u64 *)((u32)&arg0->x40 | 0x20000000) = ((T1CF440B *)&arg0->x40)->b0 | ((u64)h2 << 32);
    }
    while (*(volatile u32 *)0x10009000 & 0x100) { /* ruling 3.16 */
        if (i++ > 0x1000000) {
            func_001E9C10("sceGsExecStoreImage: DMA Ch.1 does not terminate\r\n");
            return -1;
        }
    }
    imr = func_001D04A0(func_001D0480() | 0x200);
    *(volatile u64 *)0x12001000 = 2; /* ruling 3.16 */
    *(volatile u32 *)0x10009020 = 7; /* ruling 3.16 */
    if (((u32)arg0 & 0x70000000) == 0x70000000) {
        *(volatile u32 *)0x10009010 = ((u32)arg0 & 0xFFFFFFF) | 0x80000000; /* ruling 3.16 */
    } else {
        *(volatile u32 *)0x10009010 = (u32)arg0 & 0xFFFFFFF; /* ruling 3.16 */
    }
    *(volatile u32 *)0x10009000 = 0x101; /* ruling 3.16 */
    while (*(volatile u32 *)0x10009000 & 0x100) { /* ruling 3.16 */
        if (i++ > 0x1000000) {
            func_001E9C10("sceGsExecStoreImage: DMA Ch.1 does not terminate\r\n");
            return -1;
        }
    }
    while (!(*(volatile u64 *)0x12001000 & 2)) { /* ruling 3.16 */
        if (i++ > 0x1000000) {
            func_001E9C10("sceGsExecStoreImage: GS does not terminate\r\n");
            *(volatile T351230Q *)0x10005000 = D_00351250[0]; /* ruling 3.16 */
            return -1;
        }
    }
    *(volatile u32 *)0x10003C00 = 0x800000; /* ruling 3.16 */
    *(volatile u64 *)0x12001040 = 1; /* ruling 3.16 */
    if (qw != 0) {
        *(volatile u32 *)0x10009020 = qw; /* ruling 3.16 */
        if (((u32)arg1 & 0x70000000) == 0x70000000) {
            *(volatile u32 *)0x10009010 = ((u32)arg1 & 0xFFFFFFF) | 0x80000000; /* ruling 3.16 */
        } else {
            *(volatile u32 *)0x10009010 = (u32)arg1 & 0xFFFFFFF; /* ruling 3.16 */
        }
        *(volatile u32 *)0x10009000 = 0x100; /* ruling 3.16 */
        while (*(volatile u32 *)0x10009000 & 0x100) { /* ruling 3.16 */
            if (i++ > 0x1000000) {
                func_001E9C10("sceGsExecStoreImage: DMA Ch.1 (GS->MEM) does not terminate\r\n");
                *(volatile u64 *)0x12001000 = 0x100; /* ruling 3.16 */
                *(volatile u64 *)0x12001040 = 0; /* ruling 3.16 */
                *(volatile u32 *)0x10003000 = 1; /* ruling 3.16 */
                *(volatile u32 *)0x10003C10 = 1; /* ruling 3.16 */
                return -1;
            }
        }
    }
    for (j = 0; j < rem; j++) {
        while (!(*(volatile u32 *)0x10003C00 & 0x1F000000)) { /* ruling 3.16 */
            if (i++ > 0x1000000) {
                func_001E9C10("sceGsExecStoreImage: Enough data does not reach VIF1\n");
                *(volatile u64 *)0x12001000 = 0x100; /* ruling 3.16 */
                *(volatile u64 *)0x12001040 = 0; /* ruling 3.16 */
                *(volatile u32 *)0x10003000 = 1; /* ruling 3.16 */
                *(volatile u32 *)0x10003C10 = 1; /* ruling 3.16 */
                return -1;
            }
        }
        ((T351230Q *)(arg1 + qw * 16))[j] = *(volatile T351230Q *)0x10005000; /* ruling 3.16 */
    }
    if (left != 0) {
        while (!(*(volatile u32 *)0x10003C00 & 0x1F000000)) { /* ruling 3.16 */
            if (i++ > 0x1000000) {
                func_001E9C10("sceGsExecStoreImage: Enough data does not reach VIF1\n");
                *(volatile u64 *)0x12001000 = 0x100; /* ruling 3.16 */
                *(volatile u64 *)0x12001040 = 0; /* ruling 3.16 */
                *(volatile u32 *)0x10003000 = 1; /* ruling 3.16 */
                *(volatile u32 *)0x10003C10 = 1; /* ruling 3.16 */
                return -1;
            }
        }
        buf.q = *(volatile T351230Q *)0x10005000; /* ruling 3.16 */
        for (j = 0; j < left; j++) {
            (arg1 + (qw + rem) * 16)[j] = buf.b[j];
        }
        for (j = 0; j < pad; j++) {
            while (!(*(volatile u32 *)0x10003C00 & 0x1F000000)) { /* ruling 3.16 */
                if (i++ > 0x1000000) {
                    func_001E9C10("sceGsExecStoreImage: Enough data does not reach VIF1\n");
                    *(volatile u64 *)0x12001000 = 0x100; /* ruling 3.16 */
                    *(volatile u64 *)0x12001040 = 0; /* ruling 3.16 */
                    *(volatile u32 *)0x10003000 = 1; /* ruling 3.16 */
                    *(volatile u32 *)0x10003C10 = 1; /* ruling 3.16 */
                    return -1;
                }
            }
            buf.q = *(volatile T351230Q *)0x10005000; /* ruling 3.16 */
        }
    }
    *(volatile u32 *)0x10003C00 = 0; /* ruling 3.16 */
    *(volatile u64 *)0x12001040 = 0; /* ruling 3.16 */
    func_001D04A0(imr);
    *(volatile u64 *)0x12001000 = 2; /* ruling 3.16 */
    *(volatile T351230Q *)0x10005000 = D_00351250[0]; /* ruling 3.16 */
    return 0;
}

void func_001CFAD8(T1CE608 *arg0, s16 arg1, s16 arg2, s16 arg3) {
    u64 y;
    u64 x;

    y = (arg2 - ((u64)(((T1CFAD8 *)&arg0->x30)->b48 + 1) >> 1)) << 4;
    x = (arg1 - ((u64)(((T1CFAD8 *)&arg0->x30)->b16 + 1) >> 1)) << 4;
    if (arg3 != 0) {
        arg0->x20 = x | ((y + 8) << 32);
    } else {
        arg0->x20 = x | (y << 32);
    }
}

s16 func_001CFB60(s16 arg0, s16 arg1, s16 arg2) {
    T351220 *p;
    s32 a;
    s32 b;
    s32 h;

    p = func_001CE270();
    a = (arg1 + 63) / 64;
    h = arg2;
    if (arg0 & 2) {
        b = (h + 63) / 64;
    } else {
        b = (h + 31) / 32;
    }
    if (p->s.x0 == 1 && p->s.x4 == 0) {
        return a * b;
    }
    return a * b * 2;
}

s32 func_001CFC28(T1CFC28 *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, u8 arg6, u8 arg7, u8 arg8, u8 arg9, u32 arg10) {
    arg0->x8 = 0x47;
    arg0->x0 = 0x30000;
    arg0->x18 = 0;
    arg0->x10 = 6;
    arg0->x28 = 1;
    arg0->x20 = (u64)arg6 | ((u64)arg7 << 8) | ((u64)arg8 << 16) | ((u64)arg9 << 24) | ((u64)0x3F800000 << 32);
    arg0->x38 = 5;
    arg0->x30 = (u64)(arg2 << 4) | ((u64)(arg3 << 4) << 16) | ((u64)arg10 << 32);
    arg0->x48 = 5;
    arg0->x40 = (u64)((arg2 + arg4) << 4) | ((u64)((arg3 + arg5) << 4) << 16) | ((u64)arg10 << 32);
    arg0->x58 = 0x47;
    if (arg1 != 0) {
        arg0->x50 = ((u64)(arg1 & 3) << 17) | 0x10000;
    } else {
        arg0->x50 = 0x30000;
    }
    ASM_SYNC();
    return 6;
}
