#include "common.h"

/* ER-395: C by hand from the asm (recipes 2.110). Every T<address> / x<offset> name is Unofficial; types, prototypes and
   parameters are Unconfirmed readings. */
typedef union T351220 { struct { s16 x0, x2, x4, x6; s32 x8, xC; } s; u64 d[2]; } T351220;
extern T351220 *func_001CE270(void);
extern s64 func_001D04A0(s64);
extern void func_001D0950(s32);
extern void func_001CFE60(s32, s32);
extern void func_001CFD60(s32, s32, s32);
extern T351220 D_00351220;
typedef struct T1CE548 { u64 x0, x8, x10, x18, x20; } T1CE548;
extern s32 func_001E9C10();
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
typedef struct T1CFC28 { u64 x0, x8, x10, x18, x20, x28, x30, x38, x40, x48, x50, x58; } T1CFC28;
typedef struct T1CE8D8 {
    T1CE548 x0[2];
    T1CE7F0 x50;
    T1CE608 x60;
    T1CFC28 xE0;
    T1CE7F0 x140;
    T1CE608 x150;
    T1CFC28 x1D0;
} T1CE8D8;
typedef struct T1CE8D8F { u64 b0 : 9; u64 p9 : 55; } T1CE8D8F;
extern void func_001CE2E8(T1CE548 *, s16, s16, s16, s16, s16);
extern s32 func_001CE608(T1CE608 *, s16, s16, s16, s16, s16);
extern s32 func_001CFC28(T1CFC28 *, s16, s16, s16, s16, s16, u8, u8, u8, u8, u32);
extern s16 func_001CFB60(s16, s16, s16);
extern void func_001CE548(T1CE548 *);
extern s32 func_001CE7F0(T1CE7F0 *);
extern void func_001D05D0(void);
extern s64 func_001D0608(void);
typedef struct T1CEF98 { T1CE7F0 x0; u64 x10, x18, x20, x28, x30, x38, x40, x48; T1CE7F0 x50; } T1CEF98;
typedef struct T1CFAD8 { u64 p0 : 16; u64 b16 : 11; u64 p27 : 21; u64 b48 : 11; u64 p59 : 5; } T1CFAD8;
/* end of declarations */

void func_001CE130(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    T351220 *p;

    switch (arg0) {
    case 0:
        p = func_001CE270();
        *(volatile u64 *)0x12001000 = 0x200; /* ruling 3.16 */
        p->s.x0 = arg1;
        p->s.x6 = (*(volatile u64 *)0x12001000 >> 16) & 0xFF; /* ruling 3.16 */
        p->s.x2 = arg2;
        func_001D04A0(0xFF00);
        p->s.x4 = arg3 != 0;
        if (p->s.x8 != 0) {
            func_001D0950(2);
            func_001CFE60(2, p->s.xC);
            p->s.x8 = 0;
            p->s.xC = 0;
        }
        func_001CFD60(arg1 & 1, arg2 & 0xFF, arg3 & 1);
        break;
    case 1:
        *(volatile u64 *)0x12001000 = 0x100; /* ruling 3.16 */
        break;
    }
}

T351220* func_001CE270(void) {
    return &D_00351220;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libgraph", func_001CE280);

void func_001CE2E8(T1CE548 *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5) {
    T351220 *p;

    p = func_001CE270();
    arg0->x0 = 0x66;
    if (p->s.x0 != 0) {
        if (p->s.x4 != 0) {
            arg0->x8 = 3;
        } else {
            arg0->x8 = 1;
        }
    } else {
        arg0->x8 = 2;
    }
    arg0->x10 = ((u64)(arg1 & 0xF) << 15) | ((u64)(((arg2 + 63) >> 6) & 0x3F) << 9);
    if (p->s.x2 == 2) {
        if (p->s.x0 == 1) {
            arg0->x18 = ((u64)(((arg2 + 0x9FF) / arg2) - 1) << 23) | ((u64)(p->s.x4 != 0 ? arg3 * 2 - 1 : arg3 - 1) << 44) | (((u64)(arg4 * ((arg2 + 0x9FF) / arg2)) + 0x27C) & 0xFFF) | ((u64)((0x32 + arg5) & 0xFFF) << 12) | ((u64)(((arg2 + 0x9FF) / arg2) * arg2 - 1) << 32);
        } else {
            arg0->x18 = ((u64)(((arg2 + 0x9FF) / arg2) - 1) << 23) | ((u64)(arg3 - 1) << 44) | (((u64)(arg4 * ((arg2 + 0x9FF) / arg2)) + 0x27C) & 0xFFF) | ((u64)((0x19 + arg5) & 0xFFF) << 12) | ((u64)(((arg2 + 0x9FF) / arg2) * arg2 - 1) << 32);
        }
    } else if (p->s.x2 == 3) {
        if (p->s.x0 == 1) {
            arg0->x18 = ((u64)(((arg2 + 0x9FF) / arg2) - 1) << 23) | ((u64)(p->s.x4 != 0 ? arg3 * 2 - 1 : arg3 - 1) << 44) | (((u64)(arg4 * ((arg2 + 0x9FF) / arg2)) + 0x290) & 0xFFF) | ((u64)((0x48 + arg5) & 0xFFF) << 12) | ((u64)(((arg2 + 0x9FF) / arg2) * arg2 - 1) << 32);
        } else {
            arg0->x18 = ((u64)(((arg2 + 0x9FF) / arg2) - 1) << 23) | ((u64)(arg3 - 1) << 44) | (((u64)(arg4 * ((arg2 + 0x9FF) / arg2)) + 0x290) & 0xFFF) | ((u64)((0x24 + arg5) & 0xFFF) << 12) | ((u64)(((arg2 + 0x9FF) / arg2) * arg2 - 1) << 32);
        }
    } else {
        func_001E9C10("sceGsDefDispEnv:Not support displaymode for %d!!\n", p->s.x2);
    }
    arg0->x20 = 0;
}

void func_001CE548(T1CE548 *arg0) {
    if (func_001CE270()->s.x6 == 1) {
        *(volatile u64 *)0x12000000 = arg0->x0; /* ruling 3.16 */
        *(volatile u64 *)0x12000070 = arg0->x10; /* ruling 3.16 */
        *(volatile u64 *)0x12000080 = arg0->x18; /* ruling 3.16 */
        *(volatile u64 *)0x120000C0 = arg0->x20; /* ruling 3.16 */
    } else {
        *(volatile u64 *)0x12000000 = arg0->x0; /* ruling 3.16 */
        *(volatile u64 *)0x12000020 = arg0->x8; /* ruling 3.16 */
        *(volatile u64 *)0x12000090 = arg0->x10; /* ruling 3.16 */
        *(volatile u64 *)0x120000A0 = arg0->x18; /* ruling 3.16 */
        *(volatile u64 *)0x120000E0 = arg0->x20; /* ruling 3.16 */
    }
}

INCLUDE_ASM("asm/nonmatchings/sdk/libgraph", func_001CE608);

s32 func_001CE7F0(T1CE7F0 *arg0) {
    u32 i;

    i = 0;
    while (*(volatile u32 *)0x1000A000 & 0x100) { /* ruling 3.16 */
        if (i++ > 0x1000000) {
            func_001E9C10("sceGsPutDrawEnv: DMA Ch.2 does not terminate\r\n");
            return -1;
        }
    }
    *(volatile u32 *)0x1000A020 = arg0->b0 + 1; /* ruling 3.16 */
    if (((u32)arg0 & 0x70000000) == 0x70000000) {
        *(volatile u32 *)0x1000A010 = ((u32)arg0 & 0xFFFFFFF) | 0x80000000; /* ruling 3.16 */
    } else {
        *(volatile u32 *)0x1000A010 = (u32)arg0 & 0xFFFFFFF; /* ruling 3.16 */
    }
    *(volatile u32 *)0x1000A000 = 0x101; /* ruling 3.16 */
    return 0;
}

void func_001CE8D8(T1CE8D8 *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6) {
    T351220 *p;
    s16 n;
    s16 m;

    p = func_001CE270();
    func_001CE2E8(&arg0->x0[0], arg1, arg2, arg3, 0, 0);
    func_001CE2E8(&arg0->x0[1], arg1, arg2, arg3, 0, 0);
    func_001CE608(&arg0->x60, arg1, arg2, arg3, arg4, arg5);
    func_001CE608(&arg0->x150, arg1, arg2, arg3, arg4, arg5);
    if (arg6 != 0) {
        func_001CFC28(&arg0->xE0, arg4, 0x800 - (arg2 >> 1), 0x800 - (arg3 >> 1), arg2, arg3, 0, 0, 0, 0, 0);
        func_001CFC28(&arg0->x1D0, arg4, 0x800 - (arg2 >> 1), 0x800 - (arg3 >> 1), arg2, arg3, 0, 0, 0, 0, 0);
    }
    *(T351230Q *)&arg0->x50 = 0;
    *(T351230Q *)&arg0->x140 = 0;
    arg0->x50.b0 = arg6 != 0 ? 0xE : 8;
    arg0->x50.b15 = 1;
    arg0->x50.b60 = 1;
    arg0->x50.x8b0 = 0xE;
    arg0->x140.b0 = arg6 != 0 ? 0xE : 8;
    arg0->x140.b15 = 1;
    arg0->x140.b60 = 1;
    arg0->x140.x8b0 = 0xE;
    n = func_001CFB60(arg1, arg2, arg3);
    if ((p->s.x0 == 1 && p->s.x4 == 1) || p->s.x0 == 0) {
        m = n >> 1;
        ((T1CE8D8F *)&arg0->x0[1].x10)->b0 = m;
        ((T1CE8D8F *)&arg0->x60.x0)->b0 = n >> 1;
    }
}

s32 func_001CEB88(T1CE8D8 *arg0, s32 arg1) {
    s32 r;

    func_001CE548(&arg0->x0[arg1 & 1]);
    if (arg1 & 1) {
        r = func_001CE7F0(&arg0->x140);
    } else {
        r = func_001CE7F0(&arg0->x50);
    }
    return r;
}

s32 func_001CEBE8(s32 arg0) {
    T351220 *p;
    s64 v;

    p = func_001CE270();
    if (p->s.x8 == 0) {
        func_001D05D0();
        if (p->s.x0 == 1) {
            return (*(volatile u64 *)0x12001000 >> 13) & 1; /* ruling 3.16 */
        }
        return 1;
    } else {
        v = (func_001D0608() >> 13) & 1;
        if (p->s.x0 == 1) {
            return v;
        }
        return 1;
    }
}

s32 func_001CEC80(s32 arg0, s32 arg1) {
    u32 i;
    s32 v;
    s32 r;

    i = 0;
    if (arg0 == 0) {
        while (*(volatile u32 *)0x10009000 & 0x100) { /* ruling 3.16 */
            if (i++ > 0x1000000) {
                func_001E9C10("sceGsSyncPath: DMA Ch.1 does not terminate\r\n");
                func_001E9C10("\t<D1_CHCR=%08x:", *(volatile u32 *)0x10009000); /* ruling 3.16 */
                func_001E9C10("D1_TADR=%08x:", *(volatile u32 *)0x10009030); /* ruling 3.16 */
                func_001E9C10("D1_MADR=%08x:", *(volatile u32 *)0x10009010); /* ruling 3.16 */
                func_001E9C10("D1_QWC=%08x>\r\n", *(volatile u32 *)0x10009020); /* ruling 3.16 */
                func_001E9C10("\t<D2_CHCR=%08x:", *(volatile u32 *)0x1000A000); /* ruling 3.16 */
                func_001E9C10("D2_TADR=%08x:", *(volatile u32 *)0x1000A030); /* ruling 3.16 */
                func_001E9C10("D2_MADR=%08x:", *(volatile u32 *)0x1000A010); /* ruling 3.16 */
                func_001E9C10("D2_QWC=%08x>\r\n", *(volatile u32 *)0x1000A020); /* ruling 3.16 */
                func_001E9C10("\t<VIF1_STAT=%08x:", *(volatile u32 *)0x10003C00); /* ruling 3.16 */
                func_001E9C10("GIF_STAT=%08x>\r\n", *(volatile u32 *)0x10003020); /* ruling 3.16 */
                return -1;
            }
        }
        while (*(volatile u32 *)0x1000A000 & 0x100) { /* ruling 3.16 */
            if (i++ > 0x1000000) {
                func_001E9C10("sceGsSyncPath: DMA Ch.2 does not terminate\r\n");
                func_001E9C10("\t<D1_CHCR=%08x:", *(volatile u32 *)0x10009000); /* ruling 3.16 */
                func_001E9C10("D1_TADR=%08x:", *(volatile u32 *)0x10009030); /* ruling 3.16 */
                func_001E9C10("D1_MADR=%08x:", *(volatile u32 *)0x10009010); /* ruling 3.16 */
                func_001E9C10("D1_QWC=%08x>\r\n", *(volatile u32 *)0x10009020); /* ruling 3.16 */
                func_001E9C10("\t<D2_CHCR=%08x:", *(volatile u32 *)0x1000A000); /* ruling 3.16 */
                func_001E9C10("D2_TADR=%08x:", *(volatile u32 *)0x1000A030); /* ruling 3.16 */
                func_001E9C10("D2_MADR=%08x:", *(volatile u32 *)0x1000A010); /* ruling 3.16 */
                func_001E9C10("D2_QWC=%08x>\r\n", *(volatile u32 *)0x1000A020); /* ruling 3.16 */
                func_001E9C10("\t<VIF1_STAT=%08x:", *(volatile u32 *)0x10003C00); /* ruling 3.16 */
                func_001E9C10("GIF_STAT=%08x>\r\n", *(volatile u32 *)0x10003020); /* ruling 3.16 */
                return -1;
            }
        }
        while (*(volatile u32 *)0x10003C00 & 0x1F000003) { /* ruling 3.16 */
            if (i++ > 0x1000000) {
                func_001E9C10("sceGsSyncPath: VIF1 does not terminate\r\n");
                func_001E9C10("\t<D1_CHCR=%08x:", *(volatile u32 *)0x10009000); /* ruling 3.16 */
                func_001E9C10("D1_TADR=%08x:", *(volatile u32 *)0x10009030); /* ruling 3.16 */
                func_001E9C10("D1_MADR=%08x:", *(volatile u32 *)0x10009010); /* ruling 3.16 */
                func_001E9C10("D1_QWC=%08x>\r\n", *(volatile u32 *)0x10009020); /* ruling 3.16 */
                func_001E9C10("\t<D2_CHCR=%08x:", *(volatile u32 *)0x1000A000); /* ruling 3.16 */
                func_001E9C10("D2_TADR=%08x:", *(volatile u32 *)0x1000A030); /* ruling 3.16 */
                func_001E9C10("D2_MADR=%08x:", *(volatile u32 *)0x1000A010); /* ruling 3.16 */
                func_001E9C10("D2_QWC=%08x>\r\n", *(volatile u32 *)0x1000A020); /* ruling 3.16 */
                func_001E9C10("\t<VIF1_STAT=%08x:", *(volatile u32 *)0x10003C00); /* ruling 3.16 */
                func_001E9C10("GIF_STAT=%08x>\r\n", *(volatile u32 *)0x10003020); /* ruling 3.16 */
                return -1;
            }
        }
        __asm__ __volatile__("cfc2.ni %0, $29" : "=r"(v)); /* ruling 3.3 */
        while (v & 0x100) {
            if (i++ > 0x1000000) {
                func_001E9C10("sceGsSyncPath: VU1 does not terminate\r\n");
                func_001E9C10("\t<D1_CHCR=%08x:", *(volatile u32 *)0x10009000); /* ruling 3.16 */
                func_001E9C10("D1_TADR=%08x:", *(volatile u32 *)0x10009030); /* ruling 3.16 */
                func_001E9C10("D1_MADR=%08x:", *(volatile u32 *)0x10009010); /* ruling 3.16 */
                func_001E9C10("D1_QWC=%08x>\r\n", *(volatile u32 *)0x10009020); /* ruling 3.16 */
                func_001E9C10("\t<D2_CHCR=%08x:", *(volatile u32 *)0x1000A000); /* ruling 3.16 */
                func_001E9C10("D2_TADR=%08x:", *(volatile u32 *)0x1000A030); /* ruling 3.16 */
                func_001E9C10("D2_MADR=%08x:", *(volatile u32 *)0x1000A010); /* ruling 3.16 */
                func_001E9C10("D2_QWC=%08x>\r\n", *(volatile u32 *)0x1000A020); /* ruling 3.16 */
                func_001E9C10("\t<VIF1_STAT=%08x:", *(volatile u32 *)0x10003C00); /* ruling 3.16 */
                func_001E9C10("GIF_STAT=%08x>\r\n", *(volatile u32 *)0x10003020); /* ruling 3.16 */
                return -1;
            }
            __asm__ __volatile__("cfc2.ni %0, $29" : "=r"(v)); /* ruling 3.3 */
        }
        while (*(volatile u32 *)0x10003020 & 0xC00) { /* ruling 3.16 */
            if (i++ > 0x1000000) {
                func_001E9C10("sceGsSyncPath: GIF does not terminate\r\n");
                func_001E9C10("\t<D1_CHCR=%08x:", *(volatile u32 *)0x10009000); /* ruling 3.16 */
                func_001E9C10("D1_TADR=%08x:", *(volatile u32 *)0x10009030); /* ruling 3.16 */
                func_001E9C10("D1_MADR=%08x:", *(volatile u32 *)0x10009010); /* ruling 3.16 */
                func_001E9C10("D1_QWC=%08x>\r\n", *(volatile u32 *)0x10009020); /* ruling 3.16 */
                func_001E9C10("\t<D2_CHCR=%08x:", *(volatile u32 *)0x1000A000); /* ruling 3.16 */
                func_001E9C10("D2_TADR=%08x:", *(volatile u32 *)0x1000A030); /* ruling 3.16 */
                func_001E9C10("D2_MADR=%08x:", *(volatile u32 *)0x1000A010); /* ruling 3.16 */
                func_001E9C10("D2_QWC=%08x>\r\n", *(volatile u32 *)0x1000A020); /* ruling 3.16 */
                func_001E9C10("\t<VIF1_STAT=%08x:", *(volatile u32 *)0x10003C00); /* ruling 3.16 */
                func_001E9C10("GIF_STAT=%08x>\r\n", *(volatile u32 *)0x10003020); /* ruling 3.16 */
                return -1;
            }
        }
        return 0;
    }
    r = 0;
    if (*(volatile u32 *)0x10009000 & 0x100) { /* ruling 3.16 */
        r = 1;
    }
    if (*(volatile u32 *)0x1000A000 & 0x100) { /* ruling 3.16 */
        r |= 2;
    }
    if (*(volatile u32 *)0x10003C00 & 0x1F000003) { /* ruling 3.16 */
        r |= 4;
    }
    __asm__ __volatile__("cfc2.ni %0, $29" : "=r"(v)); /* ruling 3.3 */
    if (v & 0x100) {
        r |= 8;
    }
    if (*(volatile u32 *)0x10003020 & 0xC00) { /* ruling 3.16 */
        r |= 0x10;
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libgraph", func_001CEF98);

INCLUDE_ASM("asm/nonmatchings/sdk/libgraph", func_001CF180);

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

INCLUDE_ASM("asm/nonmatchings/sdk/libgraph", func_001CF440);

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

INCLUDE_ASM("asm/nonmatchings/sdk/libgraph", func_001CFC28);
