#include "common.h"

/* ER-395: C by hand from the asm (recipes 2.110). Every T<address> / x<offset> name is Unofficial; types, prototypes and
   parameters are Unconfirmed readings. */
typedef struct {
    s32 x0[9];
    void *x24;
} T01B7A2C0;
typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
} T01B7B880;
extern T01B7A2C0 D_01B7A2C0;
extern T01B7B880 D_01B7B880;
extern s32 D_00352008;
typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    void *x10;
    char x14[0x400];
} T01B7A370;
extern T01B7A370 D_01B7A370;
extern s32 func_001D23A8(T01B7A2C0 *, s32, s32, void *, s32, void *, s32, void *, void *);
extern char *func_001E9FC8(char *, char *, u32);
extern s32 func_001E2E80(s32, s32, char *, s32);
typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    s32 x10;
    u32 x14;
    u8 *x18;
    void *x1C;
    u8 x20[0x10];
} T01B7A340;
extern T01B7A340 D_01B7A340;
typedef struct {
    s32 x0;
    s32 x4;
    u8 *x8;
    u8 *xC;
    u8 x10[0x40];
    u8 x50[0x40];
    s32 x90;
    s32 x94[11];
} T01B7A7C0;
extern T01B7A7C0 D_01B7A7C0;
extern void func_001D4630(void *, s32);
extern void func_001E30C0(T01B7A7C0 *);
extern void func_001D03E0(s32);
extern s32 *D_01B7A2E8;
extern s32 *D_01B7A2EC;
extern s32 *D_01B7A2F0;
extern void func_001E3450(T01B7A7C0 *);
extern char D_01B7A880[0x1000];
extern void *func_001E9A5C(void *, void *, u32);
extern u32 func_001E9E8C(char *);
extern void func_001E36D8(char *);
typedef struct {
    char x0[0x20];
    char x20[0x20];
} T01B7A300;
extern T01B7A300 D_01B7A300;
extern void func_001D1BC0(s32);
extern s32 func_001D21F8(T01B7A2C0 *, u32, s32);
extern s32 func_001E9C10();
extern s32 func_001D2560(T01B7A2C0 *);
/* end of declarations */

s32 func_001E2D00(void) {
    s32 r;
    s32 i;

    func_001D1BC0(0);
    while (1) {
        if (func_001D21F8(&D_01B7A2C0, 0x80000400, 0) < 0) {
            func_001E9C10("bind error libmc \n");
            while (1);
        }
        if (D_01B7A2C0.x24 != 0) {
            break;
        }
        i = 0x100000;
        while (--i != 0);
    }
    r = func_001D23A8(&D_01B7A2C0, 0xFE, 0, &D_01B7A340, 0x30, &D_01B7B880, 0xC, 0, 0);
    if (r < 0) {
        D_01B7A2C0.x24 = 0;
        return r - 0x64;
    }
    if (D_01B7B880.x4 < 0x205) {
        func_001E9C10("libmc: too old release of mcserv.irx\n");
        D_01B7A2C0.x24 = 0;
        return -0x78;
    }
    if (D_01B7B880.x8 < 0x206) {
        func_001E9C10("libmc: too old release of mcman.irx\n");
        D_01B7A2C0.x24 = 0;
        return -0x79;
    }
    return D_01B7B880.x0;
}

T01B7A2C0* func_001E2E58(s32 *arg0, s32 *arg1) {
    *arg0 = (s32)&D_01B7B880;
    *arg1 = (s32)&D_00352008;
    return &D_01B7A2C0;
}

s32 func_001E2E80(s32 arg0, s32 arg1, char *arg2, s32 arg3) {
    s32 r;

    if (D_00352008 != 0) {
        return D_00352008;
    }
    if (D_01B7A2C0.x24 == 0) {
        return -0x64;
    }
    func_001E9FC8(D_01B7A370.x14, arg2, 0x3FF);
    D_01B7A370.x0 = arg0;
    D_01B7A370.x8 = arg3;
    D_01B7A370.x4 = arg1;
    D_01B7A370.x14[0x3FF] = 0;
    r = func_001D23A8(&D_01B7A2C0, 2, 1, &D_01B7A370, 0x414, &D_01B7B880, 4, 0, 0);
    if (r == 0) {
        D_00352008 = 2;
    }
    return r;
}

s32 func_001E2F68(s32 arg0, s32 arg1, char *arg2) {
    s32 r;

    r = func_001E2E80(arg0, arg1, arg2, 0x40);
    if (r == 0) {
        D_00352008 = 0xB;
    }
    return r;
}

s32 func_001E2FA0(s32 arg0) {
    s32 r;

    if (D_00352008 != 0) {
        return D_00352008;
    }
    if (D_01B7A2C0.x24 == 0) {
        return -0x64;
    }
    D_01B7A340.x0 = arg0;
    r = func_001D23A8(&D_01B7A2C0, 3, 1, &D_01B7A340, 0x30, &D_01B7B880, 4, 0, 0);
    if (r == 0) {
        D_00352008 = 3;
    }
    return r;
}

s32 func_001E3030(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;

    if (D_00352008 != 0) {
        return D_00352008;
    }
    if (D_01B7A2C0.x24 == 0) {
        return -0x64;
    }
    D_01B7A340.x0 = arg0;
    D_01B7A340.x10 = arg1;
    D_01B7A340.x14 = arg2;
    r = func_001D23A8(&D_01B7A2C0, 4, 1, &D_01B7A340, 0x30, &D_01B7B880, 4, 0, 0);
    if (r == 0) {
        D_00352008 = 4;
    }
    return r;
}

void func_001E30C0(T01B7A7C0 *arg0) {
    s32 i;
    u8 *p;
    T01B7A7C0 *q;

    q = (T01B7A7C0 *)((u32)arg0 | 0x20000000);
    if (q->x0 != 0) {
        p = q->x8;
        for (i = 0; i < q->x0; i++) {
            *p++ = q->x10[i];
        }
    }
    if (q->x4 != 0) {
        p = q->xC;
        for (i = 0; i < q->x4; i++) {
            *p++ = q->x50[i];
        }
    }
}

s32 func_001E3150(s32 arg0, u8 *arg1, s32 arg2) {
    s32 r;

    if (D_00352008 != 0) {
        return D_00352008;
    }
    if (D_01B7A2C0.x24 == 0) {
        return -0x64;
    }
    D_01B7A340.x0 = arg0;
    D_01B7A340.x18 = arg1;
    D_01B7A340.xC = arg2;
    D_01B7A340.x1C = &D_01B7A7C0;
    func_001D4630(arg1, arg2);
    func_001D4630(&D_01B7A7C0, 0xC0);
    r = func_001D23A8(&D_01B7A2C0, 5, 1, &D_01B7A340, 0x30, &D_01B7B880, 4, func_001E30C0, &D_01B7A7C0);
    if (r == 0) {
        D_00352008 = 5;
    }
    return r;
}

s32 func_001E3228(s32 arg0, u8 *arg1, s32 arg2) {
    s32 r;
    u32 i;
    u32 n;
    u8 *p;

    if (D_00352008 != 0) {
        return D_00352008;
    }
    if (D_01B7A2C0.x24 == 0) {
        return -0x64;
    }
    D_01B7A340.x0 = arg0;
    if (arg2 < 0x11) {
        D_01B7A340.x14 = arg2;
        D_01B7A340.xC = 0;
        D_01B7A340.x18 = 0;
    } else {
        p = arg1 - 0x10;
        n = ((u32)(arg1 - 1) & 0xFFFFFFF0) - (u32)p;
        D_01B7A340.x14 = n;
        D_01B7A340.xC = arg2 - n;
        D_01B7A340.x18 = arg1 + n;
    }
    for (i = 0; i < D_01B7A340.x14; i++) {
        D_01B7A340.x20[i] = arg1[i];
    }
    func_001D03E0(0);
    r = func_001D23A8(&D_01B7A2C0, 6, 1, &D_01B7A340, 0x30, &D_01B7B880, 4, 0, 0);
    if (r == 0) {
        D_00352008 = 6;
    }
    return r;
}

s32 func_001E3360(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 r;
    s32 i;

    if (D_00352008 == 0) {
        return -1;
    }
    r = func_001D2560(&D_01B7A2C0);
    if (arg0 == 0 && r != 0) {
        while (func_001D2560(&D_01B7A2C0) != 0) {
            i = 0x186A0;
            while (--i != 0);
        }
        r = 0;
    }
    r = r == 0;
    if (arg1 != 0) {
        *arg1 = D_00352008;
    }
    if (r != 0) {
        D_00352008 = 0;
        if (arg2 != 0) {
            *arg2 = D_01B7B880.x0;
        }
    }
    return r;
}

void func_001E3450(T01B7A7C0 *arg0) {
    T01B7A7C0 *q;

    q = (T01B7A7C0 *)((u32)arg0 | 0x20000000);
    if (D_01B7A2E8 != 0) {
        *D_01B7A2E8 = q->x0;
    }
    if (D_01B7A2EC != 0) {
        *D_01B7A2EC = q->x4;
    }
    if (D_01B7A2F0 != 0) {
        *D_01B7A2F0 = q->x90;
    }
}

s32 func_001E34A8(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    s32 r;

    if (D_00352008 != 0) {
        return D_00352008;
    }
    if (D_01B7A2C0.x24 == 0) {
        return -0x64;
    }
    D_01B7A340.x4 = arg0;
    D_01B7A340.x8 = arg1;
    D_01B7A340.x1C = &D_01B7A7C0;
    if (arg2 != 0) {
        D_01B7A340.x14 = 1;
    } else {
        D_01B7A340.x14 = 0;
    }
    if (arg3 != 0) {
        D_01B7A340.x10 = 1;
    } else {
        D_01B7A340.x10 = 0;
    }
    if (arg4 != 0) {
        D_01B7A340.xC = 1;
    } else {
        D_01B7A340.xC = 0;
    }
    D_01B7A2E8 = arg2;
    D_01B7A2EC = arg3;
    D_01B7A2F0 = arg4;
    func_001D4630(&D_01B7A7C0, 0xC0);
    r = func_001D23A8(&D_01B7A2C0, 1, 1, &D_01B7A340, 0x30, &D_01B7B880, 4, func_001E3450, &D_01B7A7C0);
    if (r == 0) {
        D_00352008 = 1;
    }
    return r;
}

s32 func_001E35F0(s32 arg0, s32 arg1, char *arg2, s32 arg3, s32 arg4, void *arg5) {
    s32 r;

    if (D_00352008 != 0) {
        return D_00352008;
    }
    if (D_01B7A2C0.x24 == 0) {
        return -0x64;
    }
    D_01B7A370.x0 = arg0;
    D_01B7A370.x4 = arg1;
    D_01B7A370.x8 = arg3;
    D_01B7A370.xC = arg4;
    D_01B7A370.x10 = arg5;
    func_001E9FC8(D_01B7A370.x14, arg2, 0x3FF);
    D_01B7A370.x14[0x3FF] = 0;
    func_001D4630(arg5, arg4 << 6);
    r = func_001D23A8(&D_01B7A2C0, 0xD, 1, &D_01B7A370, 0x414, &D_01B7B880, 4, 0, 0);
    if (r == 0) {
        D_00352008 = 0xD;
    }
    return r;
}

void func_001E36D8(char *arg0) {
    u32 n;

    if (arg0 != 0) {
        n = func_001E9E8C((char *)((u32)D_01B7A880 | 0x20000000)) < 0x400 ? func_001E9E8C((char *)((u32)D_01B7A880 | 0x20000000)) : 0x3FF;
        func_001E9A5C(arg0, (char *)((u32)D_01B7A880 | 0x20000000), n);
        arg0[n] = 0;
    }
}

s32 func_001E3760(s32 arg0, s32 arg1, char *arg2, char *arg3) {
    s32 r;

    if (D_00352008 != 0) {
        return D_00352008;
    }
    if (D_01B7A2C0.x24 == 0) {
        return -0x64;
    }
    D_01B7A370.x0 = arg0;
    D_01B7A370.x4 = arg1;
    D_01B7A370.x10 = D_01B7A880;
    func_001E9FC8(D_01B7A370.x14, arg2, 0x3FF);
    D_01B7A370.x14[0x3FF] = 0;
    func_001D4630(D_01B7A880, 0x400);
    r = func_001D23A8(&D_01B7A2C0, 0xC, 1, &D_01B7A370, 0x414, &D_01B7B880, 4, func_001E36D8, arg3);
    if (r == 0) {
        D_00352008 = 0xC;
    }
    return r;
}

s32 func_001E3848(s32 arg0, s32 arg1) {
    s32 r;

    if (D_00352008 != 0) {
        return D_00352008;
    }
    if (D_01B7A2C0.x24 == 0) {
        return -0x64;
    }
    D_01B7A340.x4 = arg0;
    D_01B7A340.x8 = arg1;
    r = func_001D23A8(&D_01B7A2C0, 0x10, 1, &D_01B7A340, 0x30, &D_01B7B880, 4, 0, 0);
    if (r == 0) {
        D_00352008 = 0x10;
    }
    return r;
}

s32 func_001E38D8(s32 arg0, s32 arg1, char *arg2) {
    s32 r;

    if (D_00352008 != 0) {
        return D_00352008;
    }
    if (D_01B7A2C0.x24 == 0) {
        return -0x64;
    }
    func_001E9FC8(D_01B7A370.x14, arg2, 0x3FF);
    D_01B7A370.x0 = arg0;
    D_01B7A370.x4 = arg1;
    D_01B7A370.x14[0x3FF] = 0;
    D_01B7A370.x8 = 0;
    r = func_001D23A8(&D_01B7A2C0, 0xF, 1, &D_01B7A370, 0x414, &D_01B7B880, 4, 0, 0);
    if (r == 0) {
        D_00352008 = 0xF;
    }
    return r;
}

s32 func_001E39B0(s32 arg0) {
    s32 r;

    if (D_00352008 != 0) {
        return D_00352008;
    }
    if (D_01B7A2C0.x24 == 0) {
        return -0x64;
    }
    D_01B7A340.x0 = arg0;
    r = func_001D23A8(&D_01B7A2C0, 0xA, 1, &D_01B7A340, 0x30, &D_01B7B880, 4, 0, 0);
    if (r == 0) {
        D_00352008 = 0xA;
    }
    return r;
}

s32 func_001E3A40(s32 arg0, s32 arg1, char *arg2, T01B7A300 *arg3, s32 arg4) {
    s32 r;

    if (D_00352008 != 0) {
        return D_00352008;
    }
    if (D_01B7A2C0.x24 == 0) {
        return -0x64;
    }
    D_01B7A370.x0 = arg0;
    D_01B7A370.x4 = arg1;
    arg4 &= 7;
    D_01B7A370.x8 = arg4;
    D_01B7A300 = *arg3;
    D_01B7A370.x10 = &D_01B7A300;
    func_001E9FC8(D_01B7A370.x14, arg2, 0x3FF);
    D_01B7A370.x14[0x3FF] = 0;
    func_001D03E0(0);
    r = func_001D23A8(&D_01B7A2C0, 0xE, 1, &D_01B7A370, 0x414, &D_01B7B880, 4, 0, 0);
    if (r == 0) {
        D_00352008 = 0xE;
    }
    return r;
}

s32 func_001E3B98(s32 arg0, s32 arg1, char *arg2, char *arg3) {
    s32 r;

    if (D_00352008 != 0) {
        return D_00352008;
    }
    if (D_01B7A2C0.x24 == 0) {
        return -0x64;
    }
    D_01B7A370.x0 = arg0;
    D_01B7A370.x4 = arg1;
    D_01B7A370.x8 = 0x10;
    func_001E9FC8(D_01B7A370.x14, arg2, 0x3FF);
    D_01B7A370.x14[0x3FF] = 0;
    func_001E9FC8(D_01B7A300.x20, arg3, 0x20);
    D_01B7A300.x20[0x1F] = 0;
    D_01B7A370.x10 = &D_01B7A300;
    func_001D03E0(0);
    r = func_001D23A8(&D_01B7A2C0, 0xE, 1, &D_01B7A370, 0x414, &D_01B7B880, 4, 0, 0);
    if (r == 0) {
        D_00352008 = 0x13;
    }
    return r;
}

s32 func_001E3C98(s32 arg0, s32 arg1) {
    s32 r;

    if (D_00352008 != 0) {
        return D_00352008;
    }
    if (D_01B7A2C0.x24 == 0) {
        return -0x64;
    }
    D_01B7A340.x4 = arg0;
    D_01B7A340.x8 = arg1;
    r = func_001D23A8(&D_01B7A2C0, 0x11, 1, &D_01B7A340, 0x30, &D_01B7B880, 4, 0, 0);
    if (r == 0) {
        D_00352008 = 0x11;
    }
    return r;
}

s32 func_001E3D28(s32 arg0, s32 arg1, char *arg2) {
    s32 r;

    if (D_00352008 != 0) {
        return D_00352008;
    }
    if (D_01B7A2C0.x24 == 0) {
        return -0x64;
    }
    D_01B7A370.x0 = arg0;
    D_01B7A370.x4 = arg1;
    func_001E9FC8(D_01B7A370.x14, arg2, 0x3FF);
    D_01B7A370.x14[0x3FF] = 0;
    r = func_001D23A8(&D_01B7A2C0, 0x12, 1, &D_01B7A370, 0x414, &D_01B7B880, 4, 0, 0);
    if (r == 0) {
        D_00352008 = 0x12;
    }
    return r;
}
