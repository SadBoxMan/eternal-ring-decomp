#include "common.h"

/* ER-395: C by hand from the asm (recipes 2.110). Every T<address> / x<offset> name is Unofficial; types, prototypes and
   parameters are Unconfirmed readings. */
typedef struct {
    void *x0;
    s32 x4;
    s32 x8;
    s32 xC;
} T001D6280;
typedef struct {
    u8 x0[0x20];
    u8 x20[0x10];
    u8 x30[4][4];
    u8 x40[4][4];
    u16 x50[4];
    s32 x58;
    s32 x5C;
    s32 x60;
    u8 x64;
    u8 x65;
    u8 x66;
    u8 x67;
    u8 x68;
    u8 x69;
    u8 x6A;
    u8 x6B;
    u8 x6C[4];
    u8 x70;
    u8 x71;
    u8 x72;
    u8 x73[0xD];
} T001D6700;
typedef struct {
    T001D6700 x0[2];
} T01B7695C;
typedef unsigned int T01B76950Q __attribute__((mode(TI))); /* ruling 3.28 */
typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    T01B7695C *xC;
    s32 x10;
    s32 x14[3];
    T01B76950Q x20;
    s32 x30[12];
} T01B76950;
extern T01B76950 D_01B76950[2][8];
extern s32 func_001E9C10();
extern s32 func_001D0520(T001D6280 *arg0, s32 arg1);
typedef struct {
    u8 x0[0x24];
    s32 x24;
} T01B76900;
extern T01B76900 D_01B76900[2];
extern s32 D_01B76F80[32];
extern s32 func_001D23A8();
extern s32 D_00351350;
extern void func_001E9B0C(void *arg0, s32 arg1, s32 arg2);
extern void func_001F0190(void *arg0, void *arg1);
extern T001D6700 *func_001D6700(s32 arg0, s32 arg1);
extern void func_001D4630(void *arg0, s32 arg1);
extern void func_001E9A5C(void *arg0, void *arg1, s32 arg2);
extern s32 func_001D6978(s32 arg0, s32 arg1);
extern u8 D_003573F0[];
extern u8 *D_00351358[8];
extern void func_001E9D78(u8 *arg0, u8 *arg1);
extern u8 *D_00351378[4];
extern s32 func_001D6900(s32 arg0, s32 arg1, s32 arg2);
extern s32 func_001D6F10(s32 arg0, s32 arg1);
extern s32 func_001D6F80(s32 arg0, s32 arg1, s32 arg2);
typedef struct {
    u8 x0[12];
} T001D70A0;
extern s32 func_001D21F8(T01B76900 *arg0, u32 arg1, s32 arg2);
extern s32 func_001D72A8(void);
extern s32 func_001D6418(s32 arg0);
/* end of declarations */

void func_001D6280(s32 arg0, s32 arg1) {
    T001D6280 sp0[16]; /* ruling 3.13 */
    s32 *p;

    p = (s32 *)&D_01B76950[arg0][arg1].x20;
    sp0[0].x0 = p;
    sp0[0].x4 = D_01B76950[arg0][arg1].x10;
    (*p)++;
    sp0[0].x8 = 0x14;
    sp0[0].xC = 0;
    if (func_001D0520(sp0, 1) == 0) {
        func_001E9C10("libpad: sceSifSetDma faild\n");
    }
    /* ruling 3.37: the game keeps this string, no code reads it; the statement itself is Unofficial */
    if (0) {
        func_001E9C10("libpad : tPadDma Structure Invalid\n");
    }
}

s32 func_001D6308(s32 arg0) {
    s32 i;

    D_00351350 = 1;
    while (1) {
        func_001D21F8(&D_01B76900[0], 0x80000100, 0);
        if (D_01B76900[0].x24 != 0) {
            break;
        }
        for (i = 0x10000; --i != -1;) {
        }
    }
    while (1) {
        func_001D21F8(&D_01B76900[1], 0x80000101, 0);
        if (D_01B76900[1].x24 != 0) {
            break;
        }
        for (i = 0x10000; --i != -1;) {
        }
    }
    if (func_001D72A8() < 0x204) {
        func_001E9C10("libpad: Module version mismatch\n");
        return 0;
    }
    return func_001D6418(arg0);
}

s32 func_001D6418(s32 arg0) {
    s32 i;

    for (i = 0; i < 8; i++) {
        D_01B76950[0][i].x0 = 0;
        D_01B76950[0][i].x8 = 0;
        D_01B76950[0][i].x4 = 0;
        D_01B76950[1][i].x0 = 0;
        D_01B76950[1][i].x8 = 0;
        D_01B76950[1][i].x4 = 0;
    }
    D_01B76F80[0] = 16;
    if (func_001D23A8(&D_01B76900[0], 1, 0, D_01B76F80, 0x80, D_01B76F80, 0x80, 0, 0) < 0) {
        return 0;
    }
    return D_01B76F80[3];
}

s32 func_001D64B0(void) {
    D_01B76F80[0] = 15;
    if (func_001D23A8(&D_01B76900[0], 1, 0, D_01B76F80, 0x80, D_01B76F80, 0x80, 0, 0) < 0) {
        return 0;
    }
    if (D_01B76F80[3] == 1) {
        D_00351350 = 0;
    }
    return D_01B76F80[3];
}

s32 func_001D6530(s32 arg0, s32 arg1, T01B7695C *arg2) {
    s32 i;
    T001D6700 *p;

    if ((u32)arg2 & 0x3F) {
        func_001E9C10("libpad: buffer addr is not 64 byte align. %08x\n", arg2);
        return 0;
    }
    p = arg2->x0;
    for (i = 0; i < 2; i++, p++) {
        p->x58 = 0;
        p->x70 = 5;
        p->x71 = 2;
        p->x67 = 0;
        func_001E9B0C(p, 0xFF, 0x20);
        p->x60 = 0;
    }
    D_01B76F80[0] = 1;
    D_01B76F80[1] = arg0;
    D_01B76F80[2] = arg1;
    D_01B76F80[4] = (s32)arg2;
    if (func_001D23A8(&D_01B76900[0], 1, 0, D_01B76F80, 0x80, D_01B76F80, 0x80, 0, 0) < 0) {
        return 0;
    }
    D_01B76950[arg0][arg1].x0 = 1;
    D_01B76950[arg0][arg1].xC = arg2;
    D_01B76950[arg0][arg1].x20 = 0;
    D_01B76950[arg0][arg1].x10 = D_01B76F80[5];
    return D_01B76F80[3];
}

s32 func_001D6688(s32 arg0, s32 arg1) {
    D_01B76F80[0] = 14;
    D_01B76F80[1] = arg0;
    D_01B76F80[2] = arg1;
    D_01B76F80[4] = 1;
    if (func_001D23A8(&D_01B76900[0], 1, 0, D_01B76F80, 0x80, D_01B76F80, 0x80, 0, 0) < 0) {
        return 0;
    }
    return D_01B76F80[3];
}

T001D6700* func_001D6700(s32 arg0, s32 arg1) {
    T01B7695C *p;
    s32 i;

    p = D_01B76950[arg0][arg1].xC;
    func_001F0190(p, p + 1);
    i = p->x0[0].x58 < p->x0[1].x58;
    return &p->x0[i];
}

s32 func_001D6760(s32 arg0, s32 arg1) {
    return func_001D6700(arg0, arg1)->x58;
}

s32 func_001D6780(s32 arg0, s32 arg1, u8 *arg2) {
    T01B7695C *p;
    s32 i;

    p = D_01B76950[arg0][arg1].xC;
    func_001D4630(p, 0x100);
    i = p->x0[0].x58 < p->x0[1].x58;
    func_001E9A5C(arg2, (void *)(i * 0x80 + (u32)p), p->x0[i].x60);
    return p->x0[i].x60;
}

s32 func_001D6810(s32 arg0, s32 arg1) {
    T01B7695C *p;
    s32 i;

    p = D_01B76950[arg0][arg1].xC;
    func_001D4630(p, 0x100);
    i = p->x0[0].x58 < p->x0[1].x58;
    if (p->x0[i].x70 == 6 && func_001D6978(arg0, arg1) == 2) {
        return 5;
    }
    return p->x0[i].x70;
}

void func_001D68C8(u32 arg0, u8 *arg1) {
    if (arg0 < 8) {
        func_001E9D78(arg1, D_00351358[arg0]);
    } else {
        *arg1 = D_003573F0[0];
    }
}

s32 func_001D6900(s32 arg0, s32 arg1, s32 arg2) {
    T01B7695C *p;
    s32 i;

    p = D_01B76950[arg0][arg1].xC;
    func_001D4630(p, 0x100);
    i = p->x0[0].x58 < p->x0[1].x58;
    p->x0[i].x71 = arg2;
    return 1;
}

s32 func_001D6978(s32 arg0, s32 arg1) {
    T01B7695C *p;
    s32 i;

    p = D_01B76950[arg0][arg1].xC;
    func_001D4630(p, 0x100);
    i = p->x0[0].x58 < p->x0[1].x58;
    return p->x0[i].x71;
}

void func_001D69E0(u32 arg0, u8 *arg1) {
    if (arg0 < 4) {
        func_001E9D78(arg1, D_00351378[arg0]);
    } else {
        *arg1 = D_003573F0[0];
    }
}

s32 func_001D6A18(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    T001D6700 *p;

    p = func_001D6700(arg0, arg1);
    if (p->x72 != 1) {
        return 0;
    }
    if (p->x64 < 2) {
        return 0;
    }
    if (arg2 < p->x6A) {
        if (arg2 == -1) {
            return p->x6A;
        }
        switch (arg3) {
        case 1:
            return p->x30[arg2][0];
        case 2:
            return p->x30[arg2][1];
        case 3:
            return p->x30[arg2][2];
        case 4:
            return p->x30[arg2][3];
        }
    }
    return 0;
}

s32 func_001D6B08(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    T001D6700 *p;

    p = func_001D6700(arg0, arg1);
    if (p->x72 != 1) {
        return 0;
    }
    if (p->x64 < 2) {
        return 0;
    }
    if (arg2 == -1) {
        return p->x6B;
    }
    if (arg2 >= p->x6B) {
        return 0;
    }
    switch (arg3) {
    case -1:
        return p->x40[arg2][0];
    case 0:
        return p->x40[arg2][1];
    case 1:
        return p->x40[arg2][2];
    case 2:
        return p->x40[arg2][3];
    }
    return 0;
}

s32 func_001D6BF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    T001D6700 *p;

    p = func_001D6700(arg0, arg1);
    if (p->x72 != 1) {
        return 0;
    }
    if (p->x71 == 2) {
        return 0;
    }
    switch (arg2) {
    case 1:
        if (p->x65 == 0xF3) {
            return 0;
        }
        return p->x65 >> 4;
    case 2:
        if (p->x64 == 1) {
            return 0;
        }
        return p->x50[p->x69];
    case 3:
        if (p->x64 == 1) {
            return 0;
        }
        return p->x69;
    case 4:
        if (p->x64 == 1) {
            return 0;
        }
        if (arg3 == -1) {
            return p->x68;
        }
        if (arg3 < p->x68) {
            return p->x50[arg3];
        }
        return 0;
    }
    return 0;
}

s32 func_001D6CF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_01B76F80[0] = 6;
    D_01B76F80[1] = arg0;
    D_01B76F80[2] = arg1;
    D_01B76F80[3] = arg2;
    D_01B76F80[4] = arg3;
    if (func_001D23A8(&D_01B76900[0], 1, 0, D_01B76F80, 0x80, D_01B76F80, 0x80, 0, 0) < 0) {
        return 0;
    }
    if (D_01B76F80[5] == 1) {
        func_001D6900(arg0, arg1, 2);
    }
    return D_01B76F80[5];
}

s32 func_001D6DA8(s32 arg0, s32 arg1, u8 *arg2) {
    s32 i;
    s32 *p;
    u8 *q;

    D_01B76F80[0] = 7;
    D_01B76F80[1] = arg0;
    D_01B76F80[2] = arg1;
    p = D_01B76F80;
    q = (u8 *)&p[3];
    for (i = 0; i < 6; i++) {
        q[i] = arg2[i];
    }
    if (func_001D23A8(&D_01B76900[0], 1, 0, p, 0x80, p, 0x80, 0, 0) < 0) {
        return 0;
    }
    return p[5];
}

s32 func_001D6E40(s32 arg0, s32 arg1, u8 *arg2) {
    s32 i;
    s32 *p;
    u8 *q;

    D_01B76F80[0] = 8;
    D_01B76F80[1] = arg0;
    D_01B76F80[2] = arg1;
    p = D_01B76F80;
    q = (u8 *)&p[3];
    for (i = 0; i < 6; i++) {
        q[i] = arg2[i];
    }
    if (func_001D23A8(&D_01B76900[0], 1, 0, p, 0x80, p, 0x80, 0, 0) < 0) {
        return 0;
    }
    if (p[5] == 1) {
        func_001D6900(arg0, arg1, 2);
    }
    return p[5];
}

s32 func_001D6F10(s32 arg0, s32 arg1) {
    D_01B76F80[0] = 9;
    D_01B76F80[1] = arg0;
    D_01B76F80[2] = arg1;
    if (func_001D23A8(&D_01B76900[0], 1, 0, D_01B76F80, 0x80, D_01B76F80, 0x80, 0, 0) < 0) {
        return 0;
    }
    return D_01B76F80[3];
}

s32 func_001D6F80(s32 arg0, s32 arg1, s32 arg2) {
    D_01B76F80[0] = 10;
    D_01B76F80[1] = arg0;
    D_01B76F80[2] = arg1;
    D_01B76F80[3] = arg2;
    if (func_001D23A8(&D_01B76900[0], 1, 0, D_01B76F80, 0x80, D_01B76F80, 0x80, 0, 0) < 0) {
        return 0;
    }
    if (D_01B76F80[4] == 1) {
        func_001D6900(arg0, arg1, 2);
    }
    return D_01B76F80[4];
}

s32 func_001D7030(s32 arg0, s32 arg1) {
    return func_001D6F10(arg0, arg1) == 0x3FFFF;
}

s32 func_001D7060(s32 arg0, s32 arg1) {
    return func_001D6F80(arg0, arg1, 0xFFF);
}

s32 func_001D7080(s32 arg0, s32 arg1) {
    return func_001D6F80(arg0, arg1, 0);
}

s32 func_001D70A0(s32 arg0, s32 arg1, T001D70A0 *arg2) {
    D_01B76F80[0] = 11;
    D_01B76F80[1] = arg0;
    D_01B76F80[2] = arg1;
    *(T001D70A0 *)&D_01B76F80[3] = *arg2;
    if (func_001D23A8(&D_01B76900[0], 1, 0, D_01B76F80, 0x80, D_01B76F80, 0x80, 0, 0) < 0) {
        return 0;
    }
    if (D_01B76F80[7] == 1) {
        func_001D6900(arg0, arg1, 2);
    }
    return D_01B76F80[7];
}

s32 func_001D7168(void) {
    D_01B76F80[0] = 12;
    if (func_001D23A8(&D_01B76900[0], 1, 0, D_01B76F80, 0x80, D_01B76F80, 0x80, 0, 0) < 0) {
        return 0;
    }
    return D_01B76F80[3];
}

s32 func_001D71D0(s32 arg0) {
    D_01B76F80[0] = 13;
    D_01B76F80[1] = arg0;
    if (func_001D23A8(&D_01B76900[0], 1, 0, D_01B76F80, 0x80, D_01B76F80, 0x80, 0, 0) < 0) {
        return 0;
    }
    return D_01B76F80[3];
}

s32 func_001D7238(s32 arg0, s32 arg1) {
    D_01B76F80[0] = 17;
    D_01B76F80[1] = arg0;
    D_01B76F80[2] = arg1;
    if (func_001D23A8(&D_01B76900[0], 1, 0, D_01B76F80, 0x80, D_01B76F80, 0x80, 0, 0) < 0) {
        return 0;
    }
    return D_01B76F80[3];
}

s32 func_001D72A8(void) {
    D_01B76F80[0] = 18;
    if (func_001D23A8(&D_01B76900[0], 1, 0, D_01B76F80, 0x80, D_01B76F80, 0x80, 0, 0) < 0) {
        return 0;
    }
    return D_01B76F80[3];
}

INCLUDE_RODATA("asm/nonmatchings/sdk/libpad", D_003573C8);
INCLUDE_RODATA("asm/nonmatchings/sdk/libpad", D_003573D0);
INCLUDE_RODATA("asm/nonmatchings/sdk/libpad", D_003573D8);
INCLUDE_RODATA("asm/nonmatchings/sdk/libpad", D_003573E0);
INCLUDE_RODATA("asm/nonmatchings/sdk/libpad", D_003573F0);
INCLUDE_RODATA("asm/nonmatchings/sdk/libpad", D_003573F8);
INCLUDE_RODATA("asm/nonmatchings/sdk/libpad", D_00357408);
INCLUDE_RODATA("asm/nonmatchings/sdk/libpad", D_00357410);
INCLUDE_RODATA("asm/nonmatchings/sdk/libpad", D_00357418);
