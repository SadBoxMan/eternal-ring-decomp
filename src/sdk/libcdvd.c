#include "common.h"

/* ER-395: C by hand from the asm (recipes 2.110). Every T<address> / x<offset> name is Unofficial; types, prototypes and
   parameters are Unconfirmed readings. */
extern s32 func_001D97C8(s32);
extern s32 D_0035141C;
extern s32 D_00351420;
typedef struct {
    s32 x0;
    s32 x4;
    u8 *x8;
    u8 *xC;
    u8 x10[0x40];
    u8 x50[0x40];
} T1D82F8;
extern void func_001D8090(s32 *);
extern s32 D_01B777C0;
typedef struct {
    u8 p0[0x24];
    s32 x24;
} T1D21F8;
extern s32 D_003513D0;
extern T1D21F8 D_01B78460;
extern s32 func_001D2560(T1D21F8 *);
extern s32 func_001E9C10();
extern s32 D_003513E4;
extern s32 D_01B78040[];
extern s32 func_001D23A8(T1D21F8 *, s32, s32, void *, s32, void *, s32, void (*)(), void *);
extern s32 func_001D0180(s32);
extern s32 func_001D98D8(s32);
typedef struct {
    u8 x0[8];
} T01DA190;
typedef struct {
    u8 x0[16];
} T01DA268;
extern s32 D_01B78570;
extern void func_001D4630(void *, s32);
typedef struct {
    u8 x0;
    u8 x1;
    u8 x2;
} T00351428;
extern s32 D_00351418;
extern T00351428 D_00351428;
extern s32 func_001DA928(s32, s32, s32, s32, T00351428 *);
typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    u8 x10;
    u8 x11;
    u8 x12;
} T01B78590;
extern s32 D_003513E0;
extern T1D21F8 D_01B77300;
extern T01B78590 D_01B78590;
extern s32 D_01B77080[];
extern s32 func_001D89F0(s32);
extern char D_00357598[]; /* "cdread end": shared with functions still in asm */
extern s32 func_001D1BC0(s32);
extern s32 func_001D21F8(T1D21F8 *, u32, s32);
extern s32 D_003513F4;
extern T1D21F8 D_01B770E0;
extern s32 D_01B77108;
/* end of declarations */

s32 func_001D8050(s32 arg0) {
    s32 old;

    if (func_001D97C8(1) != 0) {
        return 0;
    }
    old = D_0035141C;
    D_0035141C = arg0;
    return old;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D8090);

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D8148);

void func_001D82F8(void *arg0) {
    T1D82F8 *p = (T1D82F8 *)((u32)arg0 | 0x20000000);
    s32 i;
    u8 *d;

    if (p->x0 > 0) {
        d = p->x8;
        for (i = 0; i < p->x0; i++) {
            d[i] = p->x10[i];
        }
    }
    if (p->x4 > 0) {
        d = p->xC;
        for (i = 0; i < p->x4; i++) {
            d[i] = p->x50[i];
        }
    }
    func_001D8090((s32 *)&D_00351420);
}

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D8390);

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D8418);

u8* func_001D8478(s32 arg0, u8 *arg1) {
    arg0 += 150;
    arg1[2] = arg0 % 75 / 10 * 16 + arg0 % 75 % 10;
    arg0 /= 75;
    arg1[1] = arg0 % 60 / 10 * 16 + arg0 % 60 % 10;
    arg0 /= 60;
    arg1[0] = arg0 / 10 * 16 + arg0 % 10;
    return arg1;
}

s32 func_001D8540(u8 *arg0) {
    s32 m = (arg0[0] >> 4) * 10 + (arg0[0] & 0xF);
    s32 s = (arg0[1] >> 4) * 10 + (arg0[1] & 0xF);
    s32 f = (arg0[2] >> 4) * 10 + (arg0[2] & 0xF);

    return (m * 60 + s) * 75 + f - 150;
}

s32 func_001D85A0(void) {
    s32 i;
    s32 n;

    func_001D1BC0(0);
    if (D_003513F4 < 0) {
        i = 0;
        while (1) {
            if (func_001D21F8(&D_01B770E0, 0x80000596, 0) < 0) {
                if (D_003513D0 > 0) {
                    func_001E9C10("Libcdvd bind err PowerOffCB\n");
                }
                n = 0x100000;
                while (--n != -1) {
                }
                continue;
            }
            if (D_01B770E0.x24 != 0) {
                break;
            }
            n = 0x100000;
            while (--n != -1) {
            }
            if (i++ > 16) {
                return 0;
            }
        }
        D_003513F4 = 0;
    }
    D_01B77108 = 0xB;
    n = func_001D23A8(&D_01B770E0, 1, 1, 0, 0, 0, 0, func_001D8090, &D_01B77108);
    if (n < 0) {
        return 0;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D8700);

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D89F0);

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D8B70);

s32 func_001D8C08(void) {
    if (D_00351420 == 1) {
        return *(s32 *)((u32)&D_01B777C0 | 0x20000000);
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D8C38);

INCLUDE_RODATA("asm/nonmatchings/sdk/libcdvd", D_00357598);
INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D8F10);

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D90E0);

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D9228);

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D9498);

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D9580);

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D9640);

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D9708);

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D97C8);

s32 func_001D9870(s32 arg0) {
    if (arg0 == 0) {
        if (D_003513D0 > 0) {
            func_001E9C10("S cmd wait\n");
        }
        while (func_001D2560(&D_01B78460) != 0) {
        }
        return 0;
    }
    return func_001D2560(&D_01B78460);
}

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D98D8);

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D9A58);

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D9CF8);

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D9EF0);

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001D9FA8);

s32 func_001DA040(void) {
    s32 r;

    if (func_001D98D8(2) == 0) {
        return -1;
    }
    if (func_001D23A8(&D_01B78460, 12, 0, 0, 0, D_01B78040, 4, 0, 0) < 0) {
        func_001D0180(D_003513E4);
        return -1;
    }
    r = *(s32 *)((u32)D_01B78040 | 0x20000000);
    func_001D0180(D_003513E4);
    if (D_003513D0 >= 2) {
        func_001E9C10("status called\n");
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001DA0F8);

s32 func_001DA190(T01DA190 *arg0, s32 *arg1) {
    s32 r;

    if (func_001D98D8(4) == 0) {
        return 0;
    }
    if (func_001D23A8(&D_01B78460, 6, 0, 0, 0, D_01B78040, 16, 0, 0) < 0) {
        func_001D0180(D_003513E4);
        return 0;
    }
    *arg0 = *(T01DA190 *)((u32)&D_01B78040[2] | 0x20000000);
    *arg1 = *(s32 *)((u32)&D_01B78040[1] | 0x20000000);
    r = *(s32 *)((u32)D_01B78040 | 0x20000000);
    func_001D0180(D_003513E4);
    return r;
}

s32 func_001DA268(T01DA268 *arg0, s32 *arg1) {
    s32 r;

    if (func_001D98D8(5) == 0) {
        return 0;
    }
    if (func_001D23A8(&D_01B78460, 26, 0, 0, 0, D_01B78040, 24, 0, 0) < 0) {
        func_001D0180(D_003513E4);
        return 0;
    }
    *arg0 = *(T01DA268 *)((u32)&D_01B78040[2] | 0x20000000);
    *arg1 = *(s32 *)((u32)&D_01B78040[1] | 0x20000000);
    r = *(s32 *)((u32)D_01B78040 | 0x20000000);
    func_001D0180(D_003513E4);
    return r;
}

s32 func_001DA350(s32 arg0) {
    s32 r;

    if (func_001D98D8(34) == 0) {
        return 0;
    }
    D_01B78570 = arg0;
    func_001D4630(&D_01B78570, 4);
    if (func_001D23A8(&D_01B78460, 34, 0, &D_01B78570, 4, D_01B78040, 4, 0, 0) < 0) {
        func_001D0180(D_003513E4);
        return 0;
    }
    r = *(s32 *)((u32)D_01B78040 | 0x20000000);
    func_001D0180(D_003513E4);
    return r;
}

s32 func_001DA410(T01DA190 *arg0) {
    s32 r;

    if (func_001D98D8(15) == 0) {
        return 0;
    }
    if (D_003513D0 > 0) {
        func_001E9C10("Libcdvd call Clock read 1\n");
    }
    if (func_001D23A8(&D_01B78460, 1, 0, 0, 0, D_01B78040, 16, 0, 0) < 0) {
        func_001D0180(D_003513E4);
        return 0;
    }
    *arg0 = *(T01DA190 *)((u32)&D_01B78040[1] | 0x20000000);
    if (D_003513D0 > 0) {
        func_001E9C10("Libcdvd call Clock read 2\n");
    }
    r = *(s32 *)((u32)D_01B78040 | 0x20000000);
    func_001D0180(D_003513E4);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001DA508);

s32 func_001DA5F0(s32 arg0, s32 arg1, s32 arg2) {
    D_00351418 = 0;
    return func_001DA928(arg0, arg1, arg2, 5, &D_00351428);
}

s32 func_001DA620(s32 arg0, T00351428 *arg1) {
    D_00351418 = 1;
    return func_001DA928(arg0, 0, 0, 1, arg1);
}

s32 func_001DA658(s32 arg0) {
    return func_001DA928(arg0, 0, 0, 4, &D_00351428);
}

s32 func_001DA688(void) {
    D_00351418 = 0;
    return func_001DA928(0, 0, 0, 3, &D_00351428);
}

INCLUDE_ASM("asm/nonmatchings/sdk/libcdvd", func_001DA6C0);

s32 func_001DA838(void) {
    D_00351418 = 0;
    if (D_003513D0 > 0) {
        func_001E9C10("sceCdStPause call\n");
    }
    return func_001DA928(0, 0, 0, 7, &D_00351428);
}

s32 func_001DA888(void) {
    D_00351418 = 1;
    if (D_003513D0 > 0) {
        func_001E9C10("sceCdStResume call\n");
    }
    return func_001DA928(0, 0, 0, 8, &D_00351428);
}

s32 func_001DA8E0(void) {
    if (D_003513D0 > 0) {
        func_001E9C10("sceCdStStat call\n");
    }
    return func_001DA928(0, 0, 0, 6, &D_00351428);
}

s32 func_001DA928(s32 arg0, s32 arg1, s32 arg2, s32 arg3, T00351428 *arg4) {
    s32 r;

    if (func_001D89F0(15) == 0) {
        return 0;
    }
    if (D_003513D0 > 0) {
        func_001E9C10("call cdreadstm call\n");
    }
    D_01B78590.x0 = arg0;
    D_01B78590.x4 = arg1;
    D_01B78590.x8 = arg2;
    D_01B78590.xC = arg3;
    if (arg4 != 0) {
        D_01B78590.x10 = arg4->x0;
        D_01B78590.x11 = arg4->x1;
        D_01B78590.x12 = arg4->x2;
    }
    if (D_003513D0 > 0) {
        func_001E9C10("call cdreadstm cmd\n");
    }
    func_001D4630(&D_01B78590, 20);
    if (func_001D23A8(&D_01B77300, 9, 0, &D_01B78590, 20, D_01B77080, 4, 0, 0) < 0) {
        func_001D0180(D_003513E0);
        return 0;
    }
    if (D_003513D0 > 0) {
        func_001E9C10(D_00357598);
    }
    r = *(s32 *)((u32)D_01B77080 | 0x20000000);
    func_001D0180(D_003513E0);
    return r;
}
