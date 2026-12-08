#include "common.h"

/* ER-395: C by hand from the asm (recipes 2.110). Every T<address> / x<offset> name is Unofficial; types, prototypes and
   parameters are Unconfirmed readings. */
extern s32 func_001D97C8(s32);
extern s32 D_0035141C;
extern volatile s32 D_00351420; /* ruling 3.63 */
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
extern volatile s32 D_003513E4; /* ruling 3.63 */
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
extern volatile s32 D_003513E0; /* ruling 3.63 */
extern T1D21F8 D_01B77300;
extern T01B78590 D_01B78590;
extern s32 D_01B77080[];
extern s32 func_001D89F0(s32);
extern s32 func_001D1BC0(s32);
extern s32 func_001D21F8(T1D21F8 *, u32, s32);
extern s32 D_003513F4;
extern T1D21F8 D_01B770E0;
extern s32 D_01B77108;
extern s32 func_001D0190(s32);
extern s32 D_003513DC;
extern volatile s32 D_003513E8; /* ruling 3.63 */
extern volatile s32 D_003513EC; /* ruling 3.63 */
extern volatile s32 D_003513F0; /* ruling 3.63 */
extern volatile s32 D_00351424; /* ruling 3.63 */
extern s32 func_001CFF60(void *);
extern s32 func_001CFF80(s32, void *);
extern s32 func_001CFF90(void);
extern s32 func_001CFFF0(s32, s32);
extern s32 func_001D0050(void);
extern s32 func_001D0060(s32, void *);
extern s32 func_001D01A0(s32);
extern s32 D_01B77000;
extern u8 D_01B77008[];
typedef struct {
    s32 x0;
    void *x4;
    void *x8;
    s32 xC;
    void *x10;
    s32 x14;
} T1B77038;
extern T1B77038 D_01B77038;
extern u8 D_00360B70[];
extern s32 func_001D85A0(void);
extern s32 func_001D0160(void *);
typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    s32 x10;
    s32 x14;
} T1D0160;
extern s32 func_001D0170(s32);
extern s32 func_001D01B0(s32);
extern s32 D_003513D8;
extern s32 D_003513F8;
extern T1D21F8 D_01B77328;
extern s32 D_01B772C0;
typedef struct {
    s32 x0;
    s32 x4;
    char x8[16];
    char x18[8];
} T1D8700;
typedef struct {
    T1D8700 x0;
    char x20[0x100];
    void *x120;
} T1B77180;
extern T1B77180 D_01B77180;
extern void func_001D8390(void);
extern s32 D_003513FC;
typedef struct {
    u32 x0[0xC3];
    u8 x30C, x30D, x30E;
    void *x310;
} T1B77480;
extern T1B77480 D_01B77480;
extern s32 func_001D8B70(void);
extern u8 D_01B77380[];
typedef struct {
    u32 x0, x4, x8;
    u8 xC, xD, xE;
    s32 x10;
    s32 x14;
} T1B77440;
extern T1B77440 D_01B77440;
extern void func_001D82F8(void *);
typedef struct {
    void *x0;
    s32 x4;
    s32 x8;
} T1B777D0;
typedef struct {
    s32 x0[0x100];
} T1D9228A;
typedef struct {
    s32 x0[0x204];
} T1D9228B;
extern T1B777D0 D_01B777D0;
extern u8 D_01B77800[];
extern s32 D_01B78010;
extern s32 D_003513D4;
extern s32 D_00351404;
extern s32 func_001D9870(s32);
extern s32 D_00351400;
extern s32 D_00351408;
extern s32 D_0035140C;
extern s32 D_00351410;
extern s32 D_00351414;
extern s32 D_01B78550;
extern T1D21F8 D_01B78488;
extern void func_001D8418(void);
extern s32 D_01B78560;
extern T1D21F8 D_01B784B0;
extern s32 D_01B78580;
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

void func_001D8090(s32 *arg0) {
    D_00351420 = *arg0;
    D_00351424 = D_00351420;
    if (D_003513F0 != 0 && D_00351420 == 0xB) {
        D_00351420 = 0;
        D_003513EC = 0;
        return;
    }
    func_001D0190(D_003513E0);
    if (D_003513DC != 0 && D_0035141C != 0) {
        func_001D0190(D_003513E8);
    } else {
        D_003513EC = 0;
    }
    D_00351420 = 0;
}

void func_001D8148(void) {
    while (1) {
        func_001D01A0(D_003513E8);
        if (D_00351420 == 1) {
            D_003513EC = 0;
            func_001CFF90();
        }
        if (D_003513D0 > 0) {
            func_001E9C10("sceCdCbfunc= %d sceCdCbfunc_num= %d\n", D_0035141C, D_00351424);
        }
        if (D_0035141C != 0 && D_00351424 != 0) {
            ((void (*)(s32))D_0035141C)(D_00351424);
        }
        if (D_00351424 == 0xB) {
            func_001D85A0();
        }
        D_003513EC = 0;
    }
}

s32 func_001D8220(s32 arg0, void *arg1, s32 arg2) {
    s32 r = 1;

    if (D_003513DC == 0) {
        D_01B77000 = func_001D0050();
        func_001D0060(D_01B77000, D_01B77008);
        D_01B77038.xC = arg2;
        D_01B77038.x10 = D_00360B70;
        D_01B77038.x4 = func_001D8148;
        D_01B77038.x8 = arg1;
        D_01B77038.x14 = arg0;
        D_003513DC = func_001CFF60(&D_01B77038);
        func_001CFF80(D_003513DC, 0);
    } else {
        func_001CFFF0(D_003513DC, arg0);
        r = 0;
    }
    return r;
}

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

void func_001D8390(void) {
    T1D0160 s;

    if (D_003513E0 == -1 || D_003513E4 == -1) {
        s.x8 = 1;
        s.x4 = 1;
        s.x14 = 0;
        D_003513E0 = func_001D0160(&s);
        D_003513E4 = func_001D0160(&s);
        s.x8 = 0;
        D_003513E8 = func_001D0160(&s);
        D_003513EC = 0;
    }
}

void func_001D8418(void) {
    if (D_003513DC != 0) {
        D_00351420 = -1;
        func_001D0180(D_003513E8);
    }
    func_001D0170(D_003513E0);
    func_001D0170(D_003513E4);
    func_001D0170(D_003513E8);
}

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

s32 func_001D8700(T1D8700 *arg0, char *arg1) {
    s32 i;
    s32 n;
    s32 r;

    func_001D8390();
    r = func_001D01B0(D_003513E0);
    if (D_003513E0 != r) {
        return 0;
    }
    D_003513D8 = 1;
    func_001D0060(D_01B77000, D_01B77008);
    if (func_001D97C8(1) != 0) {
        func_001D0180(D_003513E0);
        return 0;
    }
    func_001D1BC0(0);
    if (D_003513F8 < 0) {
        while (1) {
            if (func_001D21F8(&D_01B77328, 0x80000597, 0) < 0) {
                if (D_003513D0 > 0) {
                    func_001E9C10("Libcdvd bind err CdSearchFile\n");
                }
                n = 0x100000;
                while (--n != -1) {
                }
                continue;
            }
            if (D_01B77328.x24 != 0) {
                D_003513F8 = 0;
                break;
            }
            n = 0x100000;
            while (--n != -1) {
            }
        }
    }
    for (i = 0; i < 0x100; i++) {
        if ((D_01B77180.x20[i] = arg1[i]) == 0) {
            break;
        }
    }
    if (i == 0x100) {
        D_01B77180.x20[0xFF] = 0;
    }
    D_01B77180.x120 = &D_01B77180;
    if (D_003513D0 > 0) {
        func_001E9C10("ee call cmd search %s\n", D_01B77180.x20);
    }
    func_001D4630(&D_01B77180, 0x124);
    if (func_001D23A8(&D_01B77328, 0, 0, &D_01B77180, 0x124, &D_01B772C0, 4, 0, 0) < 0) {
        func_001D0180(D_003513E0);
        return 0;
    }
    *arg0 = *(T1D8700 *)((u32)&D_01B77180 | 0x20000000);
    if (D_003513D0 > 0) {
        func_001E9C10("search name %s\n", arg0->x8);
    }
    if (D_003513D0 > 0) {
        func_001E9C10("search size %d\n", arg0->x4);
    }
    if (D_003513D0 > 0) {
        func_001E9C10("search loc lbn %d\n", arg0->x0);
    }
    r = *(s32 *)((u32)&D_01B772C0 | 0x20000000);
    func_001D0180(D_003513E0);
    return r;
}

s32 func_001D89F0(s32 arg0) {
    s32 n;
    s32 r;

    func_001D8390();
    r = func_001D01B0(D_003513E0);
    if (D_003513E0 != r) {
        if (D_003513D0 > 0) {
            func_001E9C10("Ncmd fail sema cur_cmd:%d keep_cmd:%d\n", arg0, D_003513D8);
        }
        return 0;
    }
    D_003513D8 = arg0;
    func_001D0060(D_01B77000, D_01B77008);
    if (func_001D97C8(1) != 0) {
        func_001D0180(D_003513E0);
        return 0;
    }
    func_001D1BC0(0);
    if (D_003513FC < 0) {
        while (1) {
            if (func_001D21F8(&D_01B77300, 0x80000595, 0) < 0) {
                if (D_003513D0 > 0) {
                    func_001E9C10("Libcdvd bind err N CMD\n");
                }
                n = 0x100000;
                while (--n != -1) {
                }
                continue;
            }
            if (D_01B77300.x24 != 0) {
                break;
            }
            n = 0x100000;
            while (--n != -1) {
            }
        }
        D_003513FC = 0;
    }
    return 1;
}

s32 func_001D8B70(void) {
    if (func_001D89F0(2) == 0) {
        return 0;
    }
    if (func_001D23A8(&D_01B77300, 0xE, 0, 0, 0, D_01B77080, 4, 0, 0) < 0) {
        func_001D0180(D_003513E0);
        return 0;
    }
    func_001D0180(D_003513E0);
    return *(s32 *)((u32)D_01B77080 | 0x20000000);
}

s32 func_001D8C08(void) {
    if (D_00351420 == 1) {
        return *(s32 *)((u32)&D_01B777C0 | 0x20000000);
    }
    return 0;
}

s32 func_001D8C38(u32 *arg0, u8 *arg1) {
    s32 i;
    s32 n;
    s32 size;

    if (func_001D8B70() == 6) {
        return 0;
    }
    if (func_001D89F0(3) == 0) {
        return 0;
    }
    if (D_003513D0 > 0) {
        func_001E9C10("call CdReadChain cmd 0\n");
    }
    for (i = 0; i < 0xC0; i++, arg0++) {
        if (*arg0 == 0xFFFFFFFF) {
            break;
        }
        D_01B77480.x0[i] = *arg0;
    }
    n = i / 3 * 3;
    D_01B77480.x0[n] = 0xFFFFFFFF;
    D_01B77480.x0[n + 1] = 0xFFFFFFFF;
    D_01B77480.x0[n + 2] = 0xFFFFFFFF;
    D_01B77480.x30C = arg1[0];
    D_01B77480.x30D = arg1[1];
    D_01B77480.x30E = arg1[2];
    D_01B77480.x310 = &D_01B777C0;
    switch (arg1[2]) {
    case 0:
        size = 0x800;
        break;
    case 1:
        size = 0x918;
        break;
    case 2:
        size = 0x924;
        break;
    default:
        size = 0x800;
        break;
    }
    D_01B777C0 = 0;
    if (D_003513D0 > 0) {
        func_001E9C10("call CdReadChain cmd 1\n");
    }
    for (i = 1; i < n; i += 3) {
        if (!(D_01B77480.x0[i + 1] & 1)) {
            if (D_003513D0 > 0) {
                func_001E9C10("sceSifWriteBackDCache addr= 0x%08x size= %d\n", D_01B77480.x0[i + 1], D_01B77480.x0[i] * size);
            }
            func_001D4630((void *)D_01B77480.x0[i + 1], D_01B77480.x0[i] * size);
        }
    }
    func_001D4630(&D_01B77480, 0x18);
    func_001D4630(&D_01B777C0, 4);
    if (D_003513D0 > 0) {
        func_001E9C10("call CdReadChain cmd 2\n");
    }
    D_00351420 = 1;
    D_003513EC = 1;
    if (func_001D23A8(&D_01B77300, 0xF, 1, &D_01B77480, 0x314, 0, 0, func_001D8090, (void *)&D_00351420) < 0) {
        D_00351420 = 0;
        D_003513EC = 0;
        func_001D0180(D_003513E0);
        return 0;
    }
    if (D_003513D0 > 0) {
        func_001E9C10("cdread end\n");
    }
    func_001D0180(D_003513E0);
    return 1;
}

s32 func_001D8F10(u32 arg0, u32 arg1, void *arg2, u8 *arg3) {
    s32 size;

    if (func_001D8B70() == 6) {
        return 0;
    }
    if (func_001D89F0(4) == 0) {
        return 0;
    }
    D_01B77440.x0 = arg0;
    D_01B77440.x4 = arg1;
    D_01B77440.x8 = (u32)arg2;
    D_01B77440.xC = arg3[0];
    D_01B77440.xD = arg3[1];
    D_01B77440.xE = arg3[2];
    D_01B77440.x10 = (s32)D_01B77380;
    D_01B77440.x14 = (s32)&D_01B777C0;
    switch (arg3[2]) {
    case 0:
        size = arg1 * 0x800;
        break;
    case 1:
        size = arg1 * 0x918;
        break;
    case 2:
        size = arg1 * 0x924;
        break;
    default:
        size = arg1 * 0x800;
        break;
    }
    D_01B777C0 = 0;
    func_001D4630(arg2, size);
    func_001D4630(D_01B77380, 0x90);
    func_001D4630(&D_01B77440, 0x18);
    func_001D4630(&D_01B777C0, 4);
    if (D_003513D0 > 0) {
        func_001E9C10("call cdread cmd\n");
    }
    D_00351420 = 1;
    D_003513EC = 1;
    if (func_001D23A8(&D_01B77300, 1, 1, &D_01B77440, 0x18, 0, 0, func_001D82F8, D_01B77380) < 0) {
        D_00351420 = 0;
        D_003513EC = 0;
        func_001D0180(D_003513E0);
        return 0;
    }
    if (D_003513D0 > 0) {
        func_001E9C10("cdread end\n");
    }
    func_001D0180(D_003513E0);
    return 1;
}

s32 func_001D90E0(u32 arg0, u32 arg1, void *arg2, u8 *arg3) {
    if (func_001D8B70() == 6) {
        return 0;
    }
    if (func_001D89F0(5) == 0) {
        return 0;
    }
    D_01B77440.x0 = arg0;
    D_01B77440.x4 = arg1;
    D_01B77440.x8 = (u32)arg2;
    D_01B77440.xC = arg3[0];
    D_01B77440.xD = arg3[1];
    D_01B77440.xE = arg3[2];
    D_01B77440.x10 = (s32)D_01B77380;
    D_01B77440.x14 = (s32)&D_01B777C0;
    func_001D4630(&D_01B77440, 0x18);
    D_00351420 = 1;
    D_003513EC = 1;
    if (func_001D23A8(&D_01B77300, 0xD, 1, &D_01B77440, 0x18, 0, 0, func_001D8090, (void *)&D_00351420) < 0) {
        D_00351420 = 0;
        D_003513EC = 0;
        func_001D0180(D_003513E0);
        return 0;
    }
    if (D_003513D0 > 0) {
        func_001E9C10("cdread end\n");
    }
    func_001D0180(D_003513E0);
    return 1;
}

s32 func_001D9228(void *arg0) {
    s32 r;

    if (func_001D89F0(8) == 0) {
        return 0;
    }
    D_01B777D0.x0 = D_01B77800;
    func_001D4630(D_01B77800, 0x810);
    func_001D4630(&D_01B777D0, 0xC);
    D_00351420 = 3;
    if (func_001D23A8(&D_01B77300, 4, 0, &D_01B777D0, 0xC, D_01B77080, 8, 0, 0) < 0) {
        D_00351420 = 0;
        func_001D0180(D_003513E0);
        return 0;
    }
    D_00351420 = 0;
    r = D_01B77080[0];
    if (D_01B77080[1] == 0) {
        *(T1D9228A *)arg0 = *(T1D9228A *)((u32)D_01B77800 | 0x20000000);
    } else {
        *(T1D9228B *)arg0 = *(T1D9228B *)((u32)D_01B77800 | 0x20000000);
    }
    func_001D0180(D_003513E0);
    return r;
}

s32 func_001D9498(s32 arg0) {
    if (func_001D8B70() == 6) {
        return 0;
    }
    if (func_001D89F0(9) == 0) {
        return 0;
    }
    D_01B78010 = arg0;
    func_001D4630(&D_01B78010, 4);
    D_00351420 = 4;
    D_003513EC = 1;
    if (func_001D23A8(&D_01B77300, 5, 1, &D_01B78010, 4, 0, 0, func_001D8090, (void *)&D_00351420) < 0) {
        D_00351420 = 0;
        D_003513EC = 0;
        func_001D0180(D_003513E0);
        return 0;
    }
    func_001D0180(D_003513E0);
    return 1;
}

s32 func_001D9580(void) {
    if (func_001D8B70() == 6) {
        return 0;
    }
    if (func_001D89F0(10) == 0) {
        return 0;
    }
    D_00351420 = 5;
    D_003513EC = 1;
    if (func_001D23A8(&D_01B77300, 6, 1, 0, 0, 0, 0, func_001D8090, (void *)&D_00351420) < 0) {
        D_00351420 = 0;
        D_003513EC = 0;
        func_001D0180(D_003513E0);
        return 0;
    }
    func_001D0180(D_003513E0);
    return 1;
}

s32 func_001D9640(void) {
    if (func_001D8B70() == 6) {
        return 0;
    }
    if (func_001D89F0(11) == 0) {
        return 0;
    }
    D_00351420 = 6;
    D_003513EC = 1;
    if (func_001D23A8(&D_01B77300, 7, 1, 0, 0, 0, 0, func_001D8090, (void *)&D_00351420) < 0) {
        D_00351420 = 0;
        D_003513EC = 0;
        func_001D0180(D_003513E0);
        return 0;
    }
    func_001D0180(D_003513E0);
    return 1;
}

s32 func_001D9708(void) {
    if (func_001D8B70() == 6) {
        return 0;
    }
    if (func_001D89F0(12) == 0) {
        return 0;
    }
    D_00351420 = 7;
    D_003513EC = 1;
    if (func_001D23A8(&D_01B77300, 8, 1, 0, 0, 0, 0, func_001D8090, (void *)&D_00351420) < 0) {
        D_00351420 = 0;
        D_003513EC = 0;
        func_001D0180(D_003513E0);
        return 0;
    }
    func_001D0180(D_003513E0);
    return 1;
}

s32 func_001D97C8(s32 arg0) {
    if (arg0 == 0) {
        if (D_003513D0 > 0) {
            func_001E9C10("N cmd wait\n");
        }
        while (D_003513EC != 0 || func_001D2560(&D_01B77300) != 0) {
        }
        return 0;
    }
    if (D_003513EC != 0 || func_001D2560(&D_01B77300) != 0) {
        return 1;
    }
    return 0;
}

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

s32 func_001D98D8(s32 arg0) {
    s32 i;

    func_001D8390();
    if (D_003513E4 != func_001D01B0(D_003513E4)) {
        if (D_003513D0 > 0) {
            func_001E9C10("Scmd fail sema cur_cmd:%d keep_cmd:%d\n", arg0, D_003513D4);
        }
        return 0;
    }
    D_003513D4 = arg0;
    func_001D0060(D_01B77000, D_01B77008);
    if (func_001D9870(1) != 0) {
        func_001D0180(D_003513E4);
        return 0;
    }
    func_001D1BC0(0);
    if (D_00351404 < 0) {
        while (1) {
            if (func_001D21F8(&D_01B78460, 0x80000593, 0) < 0) {
                if (D_003513D0 > 0) {
                    func_001E9C10("Libcdvd bind err S cmd\n");
                }
                for (i = 0x100000; i != -1; i--) {
                }
                continue;
            }
            if (D_01B78460.x24 != 0) {
                break;
            }
            for (i = 0x100000; i != -1; i--) {
            }
        }
        D_00351404 = 0;
    }
    return 1;
}

s32 func_001D9A58(s32 arg0) {
    s32 i;
    s32 r;
    s32 n;
    s32 *p;

    if (func_001D9870(1) != 0) {
        return 0;
    }
    func_001D1BC0(0);
    D_01B77000 = func_001D0050();
    D_003513F0 = 1;
    D_00351410 = -1;
    D_003513F8 = -1;
    D_003513FC = -1;
    D_00351400 = -1;
    D_00351404 = -1;
    D_00351408 = -1;
    D_0035140C = -1;
    D_003513F4 = -1;
    D_00351414++;
    while (1) {
        r = func_001D21F8(&D_01B78488, 0x80000592, 0);
        if (r < 0) {
            if (D_003513D0 > 0) {
                func_001E9C10("Libcdvd bind err %d CD_Init %d\n", r, D_00351414);
            }
            for (i = 0x100000; i != -1; i--) {
            }
            continue;
        }
        if (D_01B78488.x24 != 0) {
            D_00351410 = 0;
            D_01B78550 = arg0;
            func_001D4630(&D_01B78550, 4);
            p = D_01B78040;
            if (func_001D23A8(&D_01B78488, 0, 0, &D_01B78550, 4, p, 16, 0, 0) < 0) {
                D_003513F0 = 0;
                return 0;
            }
            break;
        }
        for (i = 0x100000; i != -1; i--) {
        }
    }
    n = *(s32 *)((u32)&p[3] | 0x20000000);
    if (n != 0xFF) { /* ruling 3.31: redundant, but the game tests for 0xFF too */
        if (n == 0xFE) {
            D_003513D0 = 1;
        }
    }
    D_003513F0 = 0;
    switch (arg0) {
    case 5:
        if (D_003513D0 > 0) {
            func_001E9C10("Libcdvd Exit\n");
        }
        func_001D8418();
        D_003513E0 = -1;
        D_003513E4 = -1;
        D_003513E8 = -1;
        break;
    case 0:
    case 1: /* ruling 3.9: the game compares with 0 and 2 before 5 */
    default:
        func_001D8390();
        func_001D85A0();
        break;
    }
    return 1;
}

s32 func_001D9CF8(s32 arg0) {
    s32 i;

    if (D_003513D0 > 0) {
        func_001E9C10("DiskReady 0\n");
    }
    func_001D8390();
    if (D_003513E4 != func_001D01B0(D_003513E4)) {
        return 6;
    }
    if (func_001D9870(1) != 0) {
        func_001D0180(D_003513E4);
        if (arg0 == 8) {
            return -1;
        }
        return 6;
    }
    func_001D1BC0(0);
    if (D_00351408 < 0) {
        while (1) {
            if (func_001D21F8(&D_01B784B0, 0x8000059A, 0) < 0) {
                if (D_003513D0 > 0) {
                    func_001E9C10("Libcdvd bind err CdDiskReady\n");
                }
                for (i = 0x100000; i != -1; i--) {
                }
                continue;
            }
            if (D_01B784B0.x24 != 0) {
                break;
            }
            for (i = 0x100000; i != -1; i--) {
            }
        }
        D_00351408 = 0;
    }
    D_01B78560 = arg0;
    func_001D4630(&D_01B78560, 4);
    if (func_001D23A8(&D_01B784B0, 0, 0, &D_01B78560, 4, D_01B78040, 4, 0, 0) < 0) {
        func_001D0180(D_003513E4);
        if (arg0 == 8) {
            return -1;
        }
        return 6;
    }
    if (D_003513D0 > 0) {
        func_001E9C10("DiskReady ended\n");
    }
    func_001D0180(D_003513E4);
    return *(s32 *)((u32)D_01B78040 | 0x20000000);
}

s32 func_001D9EF0(void) {
    if (func_001D98D8(30) == 0) {
        return 0;
    }
    D_00351420 = 8;
    if (func_001D23A8(&D_01B78460, 22, 0, 0, 0, D_01B78040, 4, 0, 0) < 0) {
        func_001D0180(D_003513E4);
        D_00351420 = 0;
        return 0;
    }
    D_00351420 = 0;
    func_001D0180(D_003513E4);
    return *(s32 *)((u32)D_01B78040 | 0x20000000);
}

s32 func_001D9FA8(void) {
    if (func_001D98D8(1) == 0) {
        return 0;
    }
    if (func_001D23A8(&D_01B78460, 3, 0, 0, 0, D_01B78040, 4, 0, 0) < 0) {
        func_001D0180(D_003513E4);
        return 0;
    }
    func_001D0180(D_003513E4);
    return *(s32 *)((u32)D_01B78040 | 0x20000000);
}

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

s32 func_001DA0F8(void) {
    if (func_001D98D8(3) == 0) {
        return -1;
    }
    if (func_001D23A8(&D_01B78460, 4, 0, 0, 0, D_01B78040, 4, 0, 0) < 0) {
        func_001D0180(D_003513E4);
        return -1;
    }
    func_001D0180(D_003513E4);
    return *(s32 *)((u32)D_01B78040 | 0x20000000);
}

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

s32 func_001DA508(s32 arg0, s32 *arg1) {
    s32 r;

    if (func_001D98D8(26) == 0) {
        return -1;
    }
    D_01B78580 = arg0;
    func_001D4630(&D_01B78580, 4);
    if (func_001D23A8(&D_01B78460, 5, 0, &D_01B78580, 4, D_01B78040, 8, 0, 0) < 0) {
        func_001D0180(D_003513E4);
        return -1;
    }
    if (arg1 != 0) {
        *arg1 = *(s32 *)((u32)&D_01B78040[1] | 0x20000000);
    }
    r = *(s32 *)((u32)D_01B78040 | 0x20000000);
    func_001D0180(D_003513E4);
    return r;
}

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

/* ER-395's C, its loop rewritten by ER-407 (recipes 2.119); names, types and prototypes are Unconfirmed readings. */
s32 func_001DA6C0(u32 arg0, s32 arg1, u32 arg2, u32 *arg3) {
    u32 n;
    u32 size;
    u32 cur;
    u32 err;
    u32 r;

    n = arg0;
    if (D_003513D0 > 0) {
        func_001E9C10("sceCdStRead call read size= %d mode= %d\n", arg0, arg2);
    }
    if (D_00351418 == 0) {
        return 0;
    }
    err = 0;
    cur = 0;
    func_001D4630((void *)arg1, arg0 << 11);
    if (arg2 != 0) {
        do {
            r = func_001DA928(0, n - cur, arg1 + (cur << 11), 2, &D_00351428);
            size = r & 0xFFFF;
            arg0 = r >> 16;
            cur += size;
            if (arg0 != 0) {
                err = arg0;
                if (D_003513D0 > 0) {
                    func_001E9C10("sceCdStRead BLK Read cur_size= %d read_size= %d req_size= %d err 0x%x\n", cur, size, n, arg0);
                }
            }
        } while (cur != n && !(arg0 != 0 && size == 0));
        if (D_003513D0 > 0) {
            func_001E9C10("sceCdStRead BLK Read Ended\n");
        }
        *arg3 = err;
    } else {
        r = func_001DA928(0, arg0, arg1, 2, &D_00351428);
        arg0 = r >> 16;
        cur = r & 0xFFFF;
        *arg3 = arg0;
    }
    return cur;
}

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
        func_001E9C10("cdread end\n");
    }
    r = *(s32 *)((u32)D_01B77080 | 0x20000000);
    func_001D0180(D_003513E0);
    return r;
}
