#include "common.h"

/* ER-397: VU0 control registers through inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
s32 func_001D5200(void) {
    u32 x;

    __asm__ __volatile__("cfc2.ni %0, $vi29" : "=r"(x));
    return (x & 0xF) == 1;
}

/* ER-397: VU0 control registers through inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
void func_001D5218(void) {
    u32 x;

    __asm__ __volatile__("cfc2.ni %0, $vi28" : "=r"(x));
    x |= 0x2;
    __asm__ __volatile__("ctc2.ni %0, $vi28" : : "r"(x));
}

s32 func_001D5360(void);

/* ER-397: VU0 control registers through inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
s32 func_001D5230(void) {
    s32 r;
    u32 x;

    r = 0;
    switch (func_001D5360()) {
    case 1:
    case 2: /* ruling 3.9: the jump table has entries for both */
        break;
    case 4:
        __asm__ __volatile__("cfc2.ni %0, $vi28" : "=r"(x));
        x |= 0x1;
        __asm__ __volatile__("ctc2.ni %0, $vi28" : : "r"(x));
    case 0:
    case 3:
        r = 1;
        break;
    }
    return r;
}

void func_001D53A0(u16);
u16 func_001D53B0(void);

/* ER-397: from the asm. Names and types are Unconfirmed readings. */
s32 func_001D5290(void) {
    s32 r;

    r = 0;
    switch (func_001D5360()) {
    case 1:
    case 2:
    case 3:
        r = 1;
        func_001D53A0(func_001D53B0());
        break;
    }
    return r;
}

/* ER-397: VU0 control registers through inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
void func_001D52E0(s32 arg0) {
    u32 x;

    __asm__ __volatile__("cfc2.ni %0, $vi28" : "=r"(x));
    if (arg0 == 1) {
        x |= 0x4;
    } else {
        x &= ~0x4;
    }
    __asm__ __volatile__("ctc2.ni %0, $vi28" : : "r"(x));
}

/* ER-397: VU0 control registers through inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
void func_001D5310(s32 arg0) {
    u32 x;

    __asm__ __volatile__("cfc2.ni %0, $vi28" : "=r"(x));
    if (arg0 == 1) {
        x |= 0x8;
    } else {
        x &= ~0x8;
    }
    __asm__ __volatile__("ctc2.ni %0, $vi28" : : "r"(x));
}

/* ER-397: VU0 control registers through inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
s32 func_001D5340(void) {
    u32 x;

    __asm__ __volatile__("cfc2.ni %0, $vi28" : "=r"(x));
    return (x >> 2) & 1;
}

/* ER-397: VU0 control registers through inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
s32 func_001D5350(void) {
    u32 x;

    __asm__ __volatile__("cfc2.ni %0, $vi28" : "=r"(x));
    return (x >> 3) & 1;
}

/* ER-397: VU0 control registers through inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
s32 func_001D5360(void) {
    u32 x;

    __asm__ __volatile__("cfc2.ni %0, $vi29" : "=r"(x));
    if (x & 2) {
        return 1;
    }
    if (x & 4) {
        return 2;
    }
    if (x & 8) {
        return 3;
    }
    return (x & 1) ? 4 : 0;
}

/* ER-397: VU0 control registers through inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
void func_001D53A0(u16 arg0) {
    __asm__ __volatile__(
        "ctc2.ni %0, $vi27\n"
        "vcallmsr $vi27\n"
        : : "r"(arg0));
}

/* ER-397: VU0 control registers through inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
u16 func_001D53B0(void) {
    u32 x;

    __asm__ __volatile__("cfc2.ni %0, $vi26" : "=r"(x));
    return x;
}

typedef unsigned int T1D5640Q __attribute__((mode(TI))); /* ruling 3.28 */
typedef union { T1D5640Q q; u64 d[2]; u32 w[4]; u16 h[8]; } T1D5640; /* Unofficial: one 128-bit VU register */

INCLUDE_ASM("asm/nonmatchings/sdk/vudev", func_001D53C0);

INCLUDE_ASM("asm/nonmatchings/sdk/vudev", func_001D54A0);

/* ER-397: VU0 control registers through inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
s32 func_001D5610(void) {
    u32 x;

    __asm__ __volatile__("cfc2.ni %0, $vi29" : "=r"(x));
    if ((x & 0xF) == 1) {
        return 1;
    }
    if ((x & 0xF00) == 0x100) {
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/sdk/vudev", func_001D5640);

INCLUDE_ASM("asm/nonmatchings/sdk/vudev", func_001D5680);

/* ER-397: VU0 control registers through inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
void func_001D56C8(void) {
    u32 x;

    __asm__ __volatile__("cfc2.ni %0, $vi28" : "=r"(x));
    x |= 0x200;
    __asm__ __volatile__("ctc2.ni %0, $vi28" : : "r"(x));
}

s32 func_001D5810(void);

/* ER-397: VU0 control registers through inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
s32 func_001D56E0(void) {
    s32 r;
    u32 x;

    r = 0;
    switch (func_001D5810()) {
    case 1:
    case 2: /* ruling 3.9: the jump table has entries for both */
        break;
    case 4:
        __asm__ __volatile__("cfc2.ni %0, $vi28" : "=r"(x));
        x |= 0x100;
        __asm__ __volatile__("ctc2.ni %0, $vi28" : : "r"(x));
    case 0:
    case 3:
        r = 1;
        break;
    }
    return r;
}

void func_001D5858(u16);
u16 func_001D5868(void);

/* ER-397: from the asm. Names and types are Unconfirmed readings. */
s32 func_001D5740(void) {
    s32 r;

    r = 0;
    switch (func_001D5810()) {
    case 1:
    case 2:
    case 3:
        r = 1;
        func_001D5858(func_001D5868());
        break;
    }
    return r;
}

/* ER-397: VU0 control registers through inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
void func_001D5790(s32 arg0) {
    u32 x;

    __asm__ __volatile__("cfc2.ni %0, $vi28" : "=r"(x));
    if (arg0 == 1) {
        x |= 0x400;
    } else {
        x &= ~0x400;
    }
    __asm__ __volatile__("ctc2.ni %0, $vi28" : : "r"(x));
}

/* ER-397: VU0 control registers through inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
void func_001D57C0(s32 arg0) {
    u32 x;

    __asm__ __volatile__("cfc2.ni %0, $vi28" : "=r"(x));
    if (arg0 == 1) {
        x |= 0x800;
    } else {
        x &= ~0x800;
    }
    __asm__ __volatile__("ctc2.ni %0, $vi28" : : "r"(x));
}

/* ER-397: VU0 control registers through inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
s32 func_001D57F0(void) {
    u32 x;

    __asm__ __volatile__("cfc2.ni %0, $vi28" : "=r"(x));
    return (x >> 10) & 1;
}

/* ER-397: VU0 control registers through inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
s32 func_001D5800(void) {
    u32 x;

    __asm__ __volatile__("cfc2.ni %0, $vi28" : "=r"(x));
    return (x >> 11) & 1;
}

/* ER-397: VU0 control registers through inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
s32 func_001D5810(void) {
    u32 x;
    s32 r;

    __asm__ __volatile__("cfc2.ni %0, $vi29" : "=r"(x));
    if (x & 0x200) {
        r = 1;
    } else if (x & 0x400) {
        r = 2;
    } else if (x & 0x800) {
        r = 3;
    } else if (x & 0x100) {
        r = 4;
    } else {
        r = 0;
    }
    return r;
}

/* ER-397: VU0 control registers through inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
void func_001D5858(u16 arg0) {
    __asm__ __volatile__("ctc2.ni %0, $vi31" : : "r"(arg0));
}

extern T1D5640 func_001D5680(u16);
extern void func_001D5640(u16, T1D5640);

/* ER-397: from the asm. Names and types are Unconfirmed readings. */
u16 func_001D5868(void) {
    return func_001D5680(0x43A).h[0];
}

typedef struct {
    T1D5640Q vf[32];
    u32 x200, x204, x208, x20C, x210, x214, x218;
    u16 vi[16];
} T1D5890; /* Unofficial: VU1 registers */

/* ER-397: from the asm. Names and types are Unconfirmed readings. */
s32 func_001D5890(T1D5890 *arg0) {
    u32 i;

    if (func_001D5610()) {
        return 0;
    }
    for (i = 0; i < 32; i++) {
        arg0->vf[i] = func_001D5680(i + 0x400).q;
    }
    arg0->x200 = func_001D5680(0x430).w[0];
    arg0->x204 = func_001D5680(0x431).w[0];
    arg0->x208 = func_001D5680(0x432).w[0];
    arg0->x20C = func_001D5680(0x434).w[0];
    arg0->x210 = func_001D5680(0x435).w[0];
    arg0->x214 = func_001D5680(0x436).w[0];
    arg0->x218 = func_001D5680(0x437).w[0];
    for (i = 0; i < 16; i++) {
        arg0->vi[i] = func_001D5680(i + 0x420).h[0];
    }
    return 1;
}

/* ER-397: from the asm. Names and types are Unconfirmed readings. */
s32 func_001D5A20(T1D5890 *arg0) {
    u32 i;
    T1D5640 x;

    if (func_001D5610()) {
        return 0;
    }
    for (i = 0; i < 32; i++) {
        x.q = arg0->vf[i];
        func_001D5640(i + 0x400, x);
    }
    x.q = 0;
    x.d[0] = arg0->x200;
    func_001D5640(0x430, x);
    x.d[0] = arg0->x204;
    func_001D5640(0x431, x);
    x.d[0] = arg0->x208;
    func_001D5640(0x432, x);
    x.d[0] = arg0->x20C;
    func_001D5640(0x434, x);
    x.d[0] = arg0->x210;
    func_001D5640(0x435, x);
    x.d[0] = arg0->x214;
    func_001D5640(0x436, x);
    x.d[0] = arg0->x218;
    func_001D5640(0x437, x);
    for (i = 0; i < 16; i++) {
        x.d[0] = arg0->vi[i];
        func_001D5640(i + 0x420, x);
    }
    return 1;
}

/* ER-397: hardware registers as volatile, ruling 3.16. Names and types are Unconfirmed readings. */
void func_001D5B68(void) {
    *(volatile u32 *)0x10003810 = 1;
    *(volatile u32 *)0x10003820 = 6;
}

s32 func_001D5C68(void);

/* ER-397: hardware registers as volatile, ruling 3.16. Names and types are Unconfirmed readings. */
s32 func_001D5B90(s32 arg0) {
    s32 r;

    r = func_001D5C68();
    if (r == 0) {
        return 0;
    }
    if (r == 1) {
        return 0;
    }
    if (arg0 == 0) {
        *(volatile u32 *)0x10003810 = 2;
    } else if (arg0 == 1) {
        *(volatile u32 *)0x10003810 = 4;
    }
    return 1;
}

/* ER-397: hardware registers as volatile, ruling 3.16. Names and types are Unconfirmed readings. */
s32 func_001D5BF8(void) {
    if (func_001D5C68() != 1) {
        return 0;
    }
    *(volatile u32 *)0x10003810 = 8;
    return 1;
}

/* ER-397: hardware registers as volatile, ruling 3.16. Names and types are Unconfirmed readings. */
s32 func_001D5C38(s32 arg0, s32 arg1, s32 arg2) {
    s32 x;

    x = arg0 | (arg1 << 1) | (arg2 << 2);
    *(volatile u32 *)0x10003820 = x;
    return x;
}

/* ER-397: hardware registers as volatile, ruling 3.16. Names and types are Unconfirmed readings. */
u32 func_001D5C58(void) {
    return *(volatile u32 *)0x10003820;
}

/* ER-397: hardware registers as volatile, ruling 3.16. Names and types are Unconfirmed readings. */
s32 func_001D5C68(void) {
    u32 x;

    x = *(volatile u32 *)0x10003800;
    if (!(x & 3)) {
        return 0;
    }
    if (x & 0x700) {
        return 1;
    }
    if (x & 0xC) {
        return 2;
    }
    return (x & 0x3000) ? 3 : 4;
}

typedef struct {
    u32 x0[12 - 1];
    u16 x2C[4];
    u8 xB[4];
} T1D5CB8; /* Unofficial: VIF registers */

/* ER-397: hardware registers as volatile, ruling 3.16. Names and types are Unconfirmed readings. */
s32 func_001D5CB8(T1D5CB8 *arg0) {
    u32 m;

    m = *(volatile u32 *)0x10003840;
    if ((u32)func_001D5C68() >= 2) {
        return 0;
    }
    arg0->x0[0] = *(volatile u32 *)0x10003900;
    arg0->x0[1] = *(volatile u32 *)0x10003910;
    arg0->x0[2] = *(volatile u32 *)0x10003920;
    arg0->x0[3] = *(volatile u32 *)0x10003930;
    arg0->x0[4] = *(volatile u32 *)0x10003940;
    arg0->x0[5] = *(volatile u32 *)0x10003950;
    arg0->x0[6] = *(volatile u32 *)0x10003960;
    arg0->x0[7] = *(volatile u32 *)0x10003970;
    arg0->x0[8] = *(volatile u32 *)0x10003870;
    arg0->x0[9] = *(volatile u32 *)0x10003880;
    arg0->x0[10] = *(volatile u32 *)0x10003800;
    arg0->x2C[0] = *(volatile u32 *)0x100038D0;
    arg0->x2C[1] = *(volatile u32 *)0x10003890;
    arg0->x2C[2] = *(volatile u32 *)0x10003830;
    arg0->x2C[3] = *(volatile u32 *)0x10003860;
    arg0->xB[0] = *(volatile u32 *)0x10003820;
    arg0->xB[1] = m;
    arg0->xB[2] = m >> 8;
    arg0->xB[3] = *(volatile u32 *)0x10003850;
    return 1;
}

/* ER-397: hardware registers as volatile (ruling 3.16); 128-bit copies through the 3.28 type. Names and types are Unconfirmed
   readings. */
s32 func_001D5E38(T1D5640Q *arg0, s32 arg1) {
    s32 n;

    n = 0;
    while (--arg1 != -1) {
        if (*(volatile u32 *)0x10003800 & 0x10000000) {
            return n;
        }
        *(volatile T1D5640Q *)0x10004000 = *arg0++;
        n++;
    }
    return n;
}

/* ER-397: hardware registers as volatile, ruling 3.16. Names and types are Unconfirmed readings. */
void func_001D5E98(void) {
    *(volatile u32 *)0x10003C10 = 1;
    *(volatile u32 *)0x10003C20 = 6;
}

s32 func_001D5F98(void);

/* ER-397: hardware registers as volatile, ruling 3.16. Names and types are Unconfirmed readings. */
s32 func_001D5EC0(s32 arg0) {
    s32 r;

    r = func_001D5F98();
    if (r == 0) {
        return 0;
    }
    if (r == 1) {
        return 0;
    }
    if (arg0 == 0) {
        *(volatile u32 *)0x10003C10 = 2;
    } else if (arg0 == 1) {
        *(volatile u32 *)0x10003C10 = 4;
    }
    return 1;
}

/* ER-397: hardware registers as volatile, ruling 3.16. Names and types are Unconfirmed readings. */
s32 func_001D5F28(void) {
    if (func_001D5F98() != 1) {
        return 0;
    }
    *(volatile u32 *)0x10003C10 = 8;
    return 1;
}

/* ER-397: hardware registers as volatile, ruling 3.16. Names and types are Unconfirmed readings. */
s32 func_001D5F68(s32 arg0, s32 arg1, s32 arg2) {
    s32 x;

    x = arg0 | (arg1 << 1) | (arg2 << 2);
    *(volatile u32 *)0x10003C20 = x;
    return x;
}

/* ER-397: hardware registers as volatile, ruling 3.16. Names and types are Unconfirmed readings. */
u32 func_001D5F88(void) {
    return *(volatile u32 *)0x10003C20;
}

/* ER-397: hardware registers as volatile, ruling 3.16. Names and types are Unconfirmed readings. */
s32 func_001D5F98(void) {
    u32 x;

    x = *(volatile u32 *)0x10003C00;
    if (!(x & 3)) {
        return 0;
    }
    if (x & 0x700) {
        return 1;
    }
    if (x & 0xC) {
        return 2;
    }
    return (x & 0x3000) ? 3 : 4;
}

typedef struct {
    u32 x0[12 - 1];
    u16 x2C[8];
    u8 xB[4];
} T1D5FE8; /* Unofficial: VIF registers */

/* ER-397: hardware registers as volatile, ruling 3.16. Names and types are Unconfirmed readings. */
s32 func_001D5FE8(T1D5FE8 *arg0) {
    u32 m;

    m = *(volatile u32 *)0x10003C40;
    if ((u32)func_001D5F98() >= 2) {
        return 0;
    }
    arg0->x0[0] = *(volatile u32 *)0x10003D00;
    arg0->x0[1] = *(volatile u32 *)0x10003D10;
    arg0->x0[2] = *(volatile u32 *)0x10003D20;
    arg0->x0[3] = *(volatile u32 *)0x10003D30;
    arg0->x0[4] = *(volatile u32 *)0x10003D40;
    arg0->x0[5] = *(volatile u32 *)0x10003D50;
    arg0->x0[6] = *(volatile u32 *)0x10003D60;
    arg0->x0[7] = *(volatile u32 *)0x10003D70;
    arg0->x0[8] = *(volatile u32 *)0x10003C70;
    arg0->x0[9] = *(volatile u32 *)0x10003C80;
    arg0->x0[10] = *(volatile u32 *)0x10003C00;
    arg0->x2C[0] = *(volatile u32 *)0x10003CD0;
    arg0->x2C[1] = *(volatile u32 *)0x10003C90;
    arg0->x2C[2] = *(volatile u32 *)0x10003CA0;
    arg0->x2C[3] = *(volatile u32 *)0x10003CB0;
    arg0->x2C[4] = *(volatile u32 *)0x10003CE0;
    arg0->x2C[5] = *(volatile u32 *)0x10003CC0;
    arg0->x2C[6] = *(volatile u32 *)0x10003C30;
    arg0->x2C[7] = *(volatile u32 *)0x10003C60;
    arg0->xB[0] = *(volatile u32 *)0x10003C20;
    arg0->xB[1] = m;
    arg0->xB[2] = m >> 8;
    arg0->xB[3] = *(volatile u32 *)0x10003C50;
    return 1;
}

/* ER-397: hardware registers as volatile (ruling 3.16); 128-bit copies through the 3.28 type. Names and types are Unconfirmed
   readings. */
s32 func_001D61C0(T1D5640Q *arg0, s32 arg1) {
    s32 n;

    n = 0;
    while (--arg1 != -1) {
        if (*(volatile u32 *)0x10003C00 & 0x10000000) {
            return n;
        }
        *(volatile T1D5640Q *)0x10005000 = *arg0++;
        n++;
    }
    return n;
}

/* ER-397: hardware registers as volatile (ruling 3.16); 128-bit copies through the 3.28 type. Names and types are Unconfirmed
   readings. */
s32 func_001D6220(T1D5640Q *arg0, s32 arg1) {
    s32 n;

    n = 0;
    while (--arg1 != -1) {
        if (!(*(volatile u32 *)0x10003C00 & 0x1F000000)) {
            return n;
        }
        *arg0++ = *(volatile T1D5640Q *)0x10005000;
        n++;
    }
    return n;
}
