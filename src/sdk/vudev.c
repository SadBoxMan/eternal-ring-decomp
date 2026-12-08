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
typedef struct {
    T1D5640Q vf[32];
    u32 x200, x204, x208, x20C, x210, x214;
    u16 vi[16];
} T1D53C0; /* Unofficial: VU0 registers */

/* ER-397: VU0 control registers through inline asm, ruling 3.3, in a form outside 2.74: ruling 3.64. Names
   and types are Unconfirmed readings. */
s32 func_001D53C0(T1D53C0 *arg0) {
    u32 x;

    if (func_001D5200()) {
        return 0;
    }
    __asm__("cfc2.ni %0, $vi16" : "=r"(x));
    arg0->x200 = x;
    __asm__("cfc2.ni %0, $vi17" : "=r"(x));
    arg0->x204 = x;
    __asm__("cfc2.ni %0, $vi18" : "=r"(x));
    arg0->x208 = x;
    __asm__("cfc2.ni %0, $vi20" : "=r"(x));
    arg0->x20C = x;
    __asm__("cfc2.ni %0, $vi21" : "=r"(x));
    arg0->x210 = x;
    __asm__("cfc2.ni %0, $vi22" : "=r"(x));
    arg0->x214 = x;
    __asm__("cfc2.ni %0, $vi0" : "=r"(x));
    arg0->vi[0] = x;
    __asm__("cfc2.ni %0, $vi1" : "=r"(x));
    arg0->vi[1] = x;
    __asm__("cfc2.ni %0, $vi2" : "=r"(x));
    arg0->vi[2] = x;
    __asm__("cfc2.ni %0, $vi3" : "=r"(x));
    arg0->vi[3] = x;
    __asm__("cfc2.ni %0, $vi4" : "=r"(x));
    arg0->vi[4] = x;
    __asm__("cfc2.ni %0, $vi5" : "=r"(x));
    arg0->vi[5] = x;
    __asm__("cfc2.ni %0, $vi6" : "=r"(x));
    arg0->vi[6] = x;
    __asm__("cfc2.ni %0, $vi7" : "=r"(x));
    arg0->vi[7] = x;
    __asm__("cfc2.ni %0, $vi8" : "=r"(x));
    arg0->vi[8] = x;
    __asm__("cfc2.ni %0, $vi9" : "=r"(x));
    arg0->vi[9] = x;
    __asm__("cfc2.ni %0, $vi10" : "=r"(x));
    arg0->vi[10] = x;
    __asm__("cfc2.ni %0, $vi11" : "=r"(x));
    arg0->vi[11] = x;
    __asm__("cfc2.ni %0, $vi12" : "=r"(x));
    arg0->vi[12] = x;
    __asm__("cfc2.ni %0, $vi13" : "=r"(x));
    arg0->vi[13] = x;
    __asm__("cfc2.ni %0, $vi14" : "=r"(x));
    arg0->vi[14] = x;
    __asm__("cfc2.ni %0, $vi15" : "=r"(x));
    arg0->vi[15] = x;
    return 1;
}

/* ER-397: VU0 control registers through inline asm, ruling 3.3, in a form outside 2.74: ruling 3.64. Names
   and types are Unconfirmed readings. */
s32 func_001D54A0(T1D53C0 *arg0) {
    T1D5640Q *v;
    u32 x;

    v = arg0->vf;
    if (func_001D5200()) {
        return 0;
    }
    __asm__ __volatile__("sqc2 $vf0, 0x0(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf1, 0x10(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf2, 0x20(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf3, 0x30(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf4, 0x40(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf5, 0x50(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf6, 0x60(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf7, 0x70(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf8, 0x80(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf9, 0x90(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf10, 0xA0(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf11, 0xB0(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf12, 0xC0(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf13, 0xD0(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf14, 0xE0(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf15, 0xF0(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf16, 0x100(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf17, 0x110(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf18, 0x120(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf19, 0x130(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf20, 0x140(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf21, 0x150(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf22, 0x160(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf23, 0x170(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf24, 0x180(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf25, 0x190(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf26, 0x1A0(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf27, 0x1B0(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf28, 0x1C0(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf29, 0x1D0(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf30, 0x1E0(%0)" : : "r"(v));
    __asm__ __volatile__("sqc2 $vf31, 0x1F0(%0)" : : "r"(v));
    x = arg0->x200;
    __asm__ __volatile__("ctc2.ni %0, $vi16" : : "r"(x));
    x = arg0->x204;
    __asm__ __volatile__("ctc2.ni %0, $vi17" : : "r"(x));
    x = arg0->x208;
    __asm__ __volatile__("ctc2.ni %0, $vi18" : : "r"(x));
    x = arg0->x20C;
    __asm__ __volatile__("ctc2.ni %0, $vi20" : : "r"(x));
    x = arg0->x210;
    __asm__ __volatile__("ctc2.ni %0, $vi21" : : "r"(x));
    x = arg0->x214;
    __asm__ __volatile__("ctc2.ni %0, $vi22" : : "r"(x));
    x = arg0->vi[0];
    __asm__ __volatile__("ctc2.ni %0, $vi0" : : "r"(x));
    x = arg0->vi[1];
    __asm__ __volatile__("ctc2.ni %0, $vi1" : : "r"(x));
    x = arg0->vi[2];
    __asm__ __volatile__("ctc2.ni %0, $vi2" : : "r"(x));
    x = arg0->vi[3];
    __asm__ __volatile__("ctc2.ni %0, $vi3" : : "r"(x));
    x = arg0->vi[4];
    __asm__ __volatile__("ctc2.ni %0, $vi4" : : "r"(x));
    x = arg0->vi[5];
    __asm__ __volatile__("ctc2.ni %0, $vi5" : : "r"(x));
    x = arg0->vi[6];
    __asm__ __volatile__("ctc2.ni %0, $vi6" : : "r"(x));
    x = arg0->vi[7];
    __asm__ __volatile__("ctc2.ni %0, $vi7" : : "r"(x));
    x = arg0->vi[8];
    __asm__ __volatile__("ctc2.ni %0, $vi8" : : "r"(x));
    x = arg0->vi[9];
    __asm__ __volatile__("ctc2.ni %0, $vi9" : : "r"(x));
    x = arg0->vi[10];
    __asm__ __volatile__("ctc2.ni %0, $vi10" : : "r"(x));
    x = arg0->vi[11];
    __asm__ __volatile__("ctc2.ni %0, $vi11" : : "r"(x));
    x = arg0->vi[12];
    __asm__ __volatile__("ctc2.ni %0, $vi12" : : "r"(x));
    x = arg0->vi[13];
    __asm__ __volatile__("ctc2.ni %0, $vi13" : : "r"(x));
    x = arg0->vi[14];
    __asm__ __volatile__("ctc2.ni %0, $vi14" : : "r"(x));
    x = arg0->vi[15];
    __asm__ __volatile__("ctc2.ni %0, $vi15" : : "r"(x));
    return 1;
}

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

/* ER-397: VU0 control registers through inline asm, ruling 3.3, in a form outside 2.74: ruling 3.64. Names
   and types are Unconfirmed readings. */
void func_001D5640(u16 arg0, T1D5640 arg1) {
    u32 vi1;
    T1D5640Q vf1;

    __asm__("cfc2.ni %0, $vi1" : "=r"(vi1));
    __asm__("qmfc2.ni %0, $vf1" : "=r"(vf1));
    __asm__ __volatile__("qmtc2.ni %0, $vf1" : : "r"(arg1.q));
    __asm__ __volatile__("ctc2.ni %0, $vi1" : : "r"(arg0));
    __asm__ __volatile__("vsqi.xyzw $vf1, ($vi1++)");
    __asm__ __volatile__("ctc2.ni %0, $vi1" : : "r"(vi1));
    __asm__ __volatile__("qmtc2.ni %0, $vf1" : : "r"(vf1));
}

/* ER-397: VU0 control registers through inline asm, ruling 3.3, in a form outside 2.74: ruling 3.64. Names
   and types are Unconfirmed readings. */
T1D5640 func_001D5680(u16 arg0) {
    u32 vi1;
    T1D5640Q vf1;
    T1D5640 r;
    T1D5640Q q;

    __asm__("cfc2.ni %0, $vi1" : "=r"(vi1));
    __asm__("qmfc2.ni %0, $vf1" : "=r"(vf1));
    __asm__("ctc2.ni %0, $vi1" : : "r"(arg0));
    __asm__("vlqi.xyzw $vf1, ($vi1++)");
    __asm__("qmfc2.ni %0, $vf1" : "=r"(q));
    __asm__("ctc2.ni %0, $vi1" : : "r"(vi1));
    __asm__("qmtc2.ni %0, $vf1" : : "r"(vf1));
    r.q = q;
    return r;
}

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
