#include "common.h"

/* ER-397: VU0 macro inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
void func_001D7310(void *arg0, void *arg1, void *arg2) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "lqc2 $vf5, 0x10(%1)\n"
        "lqc2 $vf6, 0x20(%1)\n"
        "lqc2 $vf7, 0x30(%1)\n"
        "lqc2 $vf8, 0x0(%2)\n"
        "vmulax.xyzw ACC, $vf4, $vf8x\n"
        "vmadday.xyzw ACC, $vf5, $vf8y\n"
        "vmaddaz.xyzw ACC, $vf6, $vf8z\n"
        "vmaddw.xyzw $vf9, $vf7, $vf8w\n"
        "sqc2 $vf9, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2));
}

INCLUDE_ASM("asm/nonmatchings/sdk/libvu0", func_001D7340); /* ruling 3.3: hand-written */

/* ER-397: VU0 macro inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
void func_001D7388(void *arg0, void *arg1, void *arg2) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "lqc2 $vf5, 0x0(%2)\n"
        "vopmula.xyz ACC, $vf4, $vf5\n"
        "vopmsub.xyz $vf6, $vf5, $vf4\n"
        "vsub.w $vf6, $vf6, $vf6\n"
        "sqc2 $vf6, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2));
}

/* ER-397: VU0 macro inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
f32 func_001D73A8(void *arg0, void *arg1) {
    f32 r;

    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "lqc2 $vf5, 0x0(%2)\n"
        "vmul.xyz $vf5, $vf4, $vf5\n"
        "vaddy.x $vf5, $vf5, $vf5y\n"
        "vaddz.x $vf5, $vf5, $vf5z\n"
        "qmfc2.ni %0, $vf5\n"
        : "=r"(r) : "r"(arg0), "r"(arg1));
    return r;
}

/* ER-397: VU0 macro inline asm, ruling 3.3 (recipes 2.74); ruling 3.78: the .word is a vsqrt our assembler cannot spell.
   Names and types are Unconfirmed readings. */
void func_001D73D0(void *arg0, void *arg1) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "vmul.xyz $vf5, $vf4, $vf4\n"
        "vaddy.x $vf5, $vf5, $vf5y\n"
        "vaddz.x $vf5, $vf5, $vf5z\n"
        ".word 0x4A2503BD\n"
        "vwaitq\n"
        "vaddq.x $vf5, $vf0, Q\n"
        "vdiv Q, $vf0w, $vf5x\n"
        "vsub.xyzw $vf6, $vf0, $vf0\n"
        "vwaitq\n"
        "vmulq.xyz $vf6, $vf4, Q\n"
        "sqc2 $vf6, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1));
}

/* ER-397: VU0 / MMI inline asm, ruling 3.3 (recipes 2.74); its plain lq / sq: ruling 3.65. Names and types are Unconfirmed
   readings. */
void func_001D7408(void *arg0, void *arg1) {
    __asm__ __volatile__(
        "lq $8, 0x0(%1)\n"
        "lq $9, 0x10(%1)\n"
        "lq $10, 0x20(%1)\n"
        "lq $11, 0x30(%1)\n"
        "pextlw $12, $9, $8\n"
        "pextuw $13, $9, $8\n"
        "pextlw $14, $11, $10\n"
        "pextuw $15, $11, $10\n"
        "pcpyld $8, $14, $12\n"
        "pcpyud $9, $12, $14\n"
        "pcpyld $10, $15, $13\n"
        "pcpyud $11, $13, $15\n"
        "sq $8, 0x0(%0)\n"
        "sq $9, 0x10(%0)\n"
        "sq $10, 0x20(%0)\n"
        "sq $11, 0x30(%0)\n"
        : : "r"(arg0), "r"(arg1));
}

/* ER-397: VU0 / MMI inline asm, ruling 3.3 (recipes 2.74); its plain lq / sq: ruling 3.65. Names and types are Unconfirmed
   readings. */
void func_001D7450(void *arg0, void *arg1) {
    __asm__ __volatile__(
        "lq $8, 0x0(%1)\n"
        "lq $9, 0x10(%1)\n"
        "lq $10, 0x20(%1)\n"
        "lqc2 $vf4, 0x30(%1)\n"
        "vmove.xyzw $vf5, $vf4\n"
        "vsub.xyz $vf4, $vf4, $vf4\n"
        "vmove.xyzw $vf9, $vf4\n"
        "qmfc2.ni $11, $vf4\n"
        "pextlw $12, $9, $8\n"
        "pextuw $13, $9, $8\n"
        "pextlw $14, $11, $10\n"
        "pextuw $15, $11, $10\n"
        "pcpyld $8, $14, $12\n"
        "pcpyud $9, $12, $14\n"
        "pcpyld $10, $15, $13\n"
        "qmtc2.ni $8, $vf6\n"
        "qmtc2.ni $9, $vf7\n"
        "qmtc2.ni $10, $vf8\n"
        "vmulax.xyz ACC, $vf6, $vf5x\n"
        "vmadday.xyz ACC, $vf7, $vf5y\n"
        "vmaddz.xyz $vf4, $vf8, $vf5z\n"
        "vsub.xyz $vf4, $vf9, $vf4\n"
        "sq $8, 0x0(%0)\n"
        "sq $9, 0x10(%0)\n"
        "sq $10, 0x20(%0)\n"
        "sqc2 $vf4, 0x30(%0)\n"
        : : "r"(arg0), "r"(arg1));
}

/* ER-397: VU0 / MMI inline asm, ruling 3.3 (recipes 2.74); its mfc1: ruling 3.65. Names and types are Unconfirmed
   readings. */
void func_001D74C0(void *arg0, void *arg1, f32 farg0) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "mfc1 $8, %2\n"
        "qmtc2.ni $8, $vf5\n"
        "vdiv Q, $vf0w, $vf5x\n"
        "vwaitq\n"
        "vmulq.xyzw $vf4, $vf4, Q\n"
        "sqc2 $vf4, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "f"(farg0));
}

/* ER-397: VU0 / MMI inline asm, ruling 3.3 (recipes 2.74); its mfc1: ruling 3.65. Names and types are Unconfirmed
   readings. */
void func_001D74E0(void *arg0, void *arg1, f32 farg0) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "mfc1 $8, %2\n"
        "qmtc2.ni $8, $vf5\n"
        "vdiv Q, $vf0w, $vf5x\n"
        "vwaitq\n"
        "vmulq.xyz $vf4, $vf4, Q\n"
        "sqc2 $vf4, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "f"(farg0));
}

/* ER-397: VU0 / MMI inline asm, ruling 3.3 (recipes 2.74); its mfc1: ruling 3.65. Names and types are Unconfirmed
   readings. */
void func_001D7500(void *arg0, void *arg1, void *arg2, f32 farg0) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "lqc2 $vf5, 0x0(%2)\n"
        "mfc1 $8, %3\n"
        "qmtc2.ni $8, $vf6\n"
        "vaddw.x $vf7, $vf0, $vf0w\n"
        "vsub.x $vf8, $vf7, $vf6\n"
        "vmulax.xyzw ACC, $vf4, $vf6x\n"
        "vmaddx.xyzw $vf9, $vf5, $vf8x\n"
        "sqc2 $vf9, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2), "f"(farg0));
}

/* ER-397: VU0 macro inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
void func_001D7528(void *arg0, void *arg1, void *arg2) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "lqc2 $vf5, 0x0(%2)\n"
        "vadd.xyzw $vf6, $vf4, $vf5\n"
        "sqc2 $vf6, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2));
}

/* ER-397: VU0 macro inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
void func_001D7540(void *arg0, void *arg1, void *arg2) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "lqc2 $vf5, 0x0(%2)\n"
        "vsub.xyzw $vf6, $vf4, $vf5\n"
        "sqc2 $vf6, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2));
}

/* ER-397: VU0 macro inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
void func_001D7558(void *arg0, void *arg1, void *arg2) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "lqc2 $vf5, 0x0(%2)\n"
        "vmul.xyzw $vf6, $vf4, $vf5\n"
        "sqc2 $vf6, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2));
}

/* ER-397: VU0 / MMI inline asm, ruling 3.3 (recipes 2.74); its mfc1: ruling 3.65. Names and types are Unconfirmed
   readings. */
void func_001D7570(f32 *arg0, f32 *arg1, f32 farg0) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "mfc1 $8, %2\n"
        "qmtc2.ni $8, $vf5\n"
        "vmulx.xyzw $vf6, $vf4, $vf5x\n"
        "sqc2 $vf6, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "f"(farg0));
}

/* ER-397: VU0 / MMI inline asm, ruling 3.3 (recipes 2.74); its plain lq / sq: ruling 3.65. Names and types are Unconfirmed
   readings. */
void func_001D7588(void *arg0, void *arg1, void *arg2) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%2)\n"
        "lqc2 $vf5, 0x30(%1)\n"
        "lq $7, 0x0(%1)\n"
        "lq $8, 0x10(%1)\n"
        "lq $9, 0x20(%1)\n"
        "vadd.xyz $vf5, $vf5, $vf4\n"
        "sq $7, 0x0(%0)\n"
        "sq $8, 0x10(%0)\n"
        "sq $9, 0x20(%0)\n"
        "sqc2 $vf5, 0x30(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2));
}

/* ER-407: plain lq / sq as inline asm, ruling 3.78. Names and types are Unconfirmed readings. */
void func_001D75B8(void *arg0, void *arg1) {
    __asm__ __volatile__(
        "lq $6, 0x0(%1)\n"
        "sq $6, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1) : "$6");
}

/* ER-407: plain lq / sq as inline asm, ruling 3.78. Names and types are Unconfirmed readings. */
void func_001D75C8(void *arg0, void *arg1) {
    __asm__ __volatile__(
        "lq $6, 0x0(%1)\n"
        "lq $7, 0x10(%1)\n"
        "lq $8, 0x20(%1)\n"
        "lq $9, 0x30(%1)\n"
        "sq $6, 0x0(%0)\n"
        "sq $7, 0x10(%0)\n"
        "sq $8, 0x20(%0)\n"
        "sq $9, 0x30(%0)\n"
        : : "r"(arg0), "r"(arg1) : "$6", "$7", "$8", "$9");
}

/* ER-397: VU0 macro inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
void func_001D75F0(void *arg0, void *arg1) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "vftoi4.xyzw $vf5, $vf4\n"
        "sqc2 $vf5, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1));
}

/* ER-397: VU0 macro inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
void func_001D7600(void *arg0, void *arg1) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "vftoi0.xyzw $vf5, $vf4\n"
        "sqc2 $vf5, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1));
}

/* ER-397: VU0 macro inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
void func_001D7610(void *arg0, void *arg1) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "vitof4.xyzw $vf5, $vf4\n"
        "sqc2 $vf5, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1));
}

/* ER-397: VU0 macro inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
void func_001D7620(void *arg0, void *arg1) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "vitof0.xyzw $vf5, $vf4\n"
        "sqc2 $vf5, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1));
}

/* ER-397: VU0 macro inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
void func_001D7630(void *arg0) {
    __asm__ __volatile__(
        "vsub.xyzw $vf4, $vf0, $vf0\n"
        "vadd.w $vf4, $vf4, $vf0\n"
        "vmr32.xyzw $vf5, $vf4\n"
        "vmr32.xyzw $vf6, $vf5\n"
        "vmr32.xyzw $vf7, $vf6\n"
        "sqc2 $vf4, 0x30(%0)\n"
        "sqc2 $vf5, 0x20(%0)\n"
        "sqc2 $vf6, 0x10(%0)\n"
        "sqc2 $vf7, 0x0(%0)\n"
        : : "r"(arg0));
}

INCLUDE_ASM("asm/nonmatchings/sdk/libvu0", func_001D7658); /* ruling 3.3: hand-written */

INCLUDE_ASM("asm/nonmatchings/sdk/libvu0", func_001D76D0); /* ruling 3.3: hand-written */

INCLUDE_ASM("asm/nonmatchings/sdk/libvu0", func_001D7778); /* ruling 3.3: hand-written */

INCLUDE_ASM("asm/nonmatchings/sdk/libvu0", func_001D7820); /* ruling 3.3: hand-written */

extern void func_001D76D0(f32 *, f32 *, f32);
extern void func_001D7778(f32 *, f32 *, f32);
extern void func_001D7820(f32 *, f32 *, f32);

/* ER-397: from the asm. Names and types are Unconfirmed readings. */
void func_001D78C8(f32 *arg0, f32 *arg1, f32 *arg2) {
    func_001D76D0(arg0, arg1, arg2[2]);
    func_001D7820(arg0, arg0, arg2[1]);
    func_001D7778(arg0, arg0, arg2[0]);
}

/* ER-397: VU0 / MMI inline asm, ruling 3.3 (recipes 2.74); its mfc1: ruling 3.65. Names and types are Unconfirmed
   readings. */
void func_001D7918(void *arg0, void *arg1, f32 farg0, f32 farg1) {
    __asm__ __volatile__(
        "mfc1 $8, %2\n"
        "mfc1 $9, %3\n"
        "lqc2 $vf6, 0x0(%1)\n"
        "qmtc2.ni $8, $vf4\n"
        "qmtc2.ni $9, $vf5\n"
        "vmaxx.xyzw $vf6, $vf6, $vf4x\n"
        "vminix.xyzw $vf6, $vf6, $vf5x\n"
        "sqc2 $vf6, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "f"(farg0), "f"(farg1));
}

extern void func_001D73D0(void *, void *);
extern void func_001D7588(void *, void *, void *);
extern void func_001D7450(void *, void *);

/* ER-397: from the asm. Names and types are Unconfirmed readings. */
void func_001D7940(void *arg0, void *arg1, void *arg2, void *arg3) {
    f32 m[4][4];
    f32 v[4];

    func_001D7630(m);
    func_001D7388(v, arg3, arg2);
    func_001D73D0(m[0], v);
    func_001D73D0(m[2], arg2);
    func_001D7388(m[1], m[2], m[0]);
    func_001D7588(m, m, arg1);
    func_001D7450(arg0, m);
}

extern void func_001D7570(f32 *, f32 *, f32);
extern void func_001D7408(void *, void *);

/* ER-397: from the asm. Names and types are Unconfirmed readings. */
void func_001D79F0(f32 (*arg0)[4], f32 *arg1, f32 *arg2, f32 *arg3) {
    f32 v[4];

    func_001D7570(v, arg1, -1.0f);
    func_001D73D0(arg0[0], v);
    func_001D7570(v, arg2, -1.0f);
    func_001D73D0(arg0[1], v);
    func_001D7570(v, arg3, -1.0f);
    func_001D73D0(arg0[2], v);
    arg0[3][0] = arg0[3][1] = arg0[3][2] = 0.0f;
    arg0[3][3] = 1.0f;
    func_001D7408(arg0, arg0);
}

extern void func_001D75B8(void *, void *);

/* ER-397: from the asm. Names and types are Unconfirmed readings. */
void func_001D7AB0(char *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    func_001D75B8(arg0, arg1);
    func_001D75B8(arg0 + 0x10, arg2);
    func_001D75B8(arg0 + 0x20, arg3);
    func_001D75B8(arg0 + 0x30, arg4);
}

extern void func_001D7340(void *, void *, void *);

/* ER-397: from the asm. Names and types are Unconfirmed readings. */
void func_001D7B18(f32 (*arg0)[4], f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9) {
    f32 m[4][4];
    f32 t0;
    f32 t1;

    t1 = (-arg7 * arg8 + arg6 * arg9) / (-arg8 + arg9);
    t0 = arg9 * arg8 * (-arg6 + arg7) / (-arg8 + arg9);
    func_001D7630(arg0);
    arg0[1][1] = arg0[0][0] = arg1;
    arg0[2][2] = 0.0f;
    arg0[3][3] = 0.0f;
    arg0[3][2] = 1.0f;
    arg0[2][3] = 1.0f;
    func_001D7630(m);
    m[0][0] = arg2;
    m[1][1] = arg3;
    m[2][2] = t0;
    m[3][0] = arg4;
    m[3][1] = arg5;
    m[3][2] = t1;
    func_001D7340(arg0, m, arg0);
}

/* ER-397: from the asm. Names and types are Unconfirmed readings. */
void func_001D7C20(f32 (*arg0)[4], f32 *arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    if (arg2 != 0) {
        f32 x;
        f32 y;
        f32 z;
        f32 d;

        x = arg1[0];
        y = arg1[1];
        z = arg1[2];
        d = 1.0f - (arg3 * x + arg4 * y + arg5 * z);
        arg0[0][0] = arg3 * x + d;
        arg0[1][0] = arg4 * x;
        arg0[2][0] = arg5 * x;
        arg0[3][0] = -x;
        arg0[0][1] = arg3 * y;
        arg0[1][1] = arg4 * y + d;
        arg0[2][1] = arg5 * y;
        arg0[3][1] = -y;
        arg0[0][2] = arg3 * z;
        arg0[1][2] = arg4 * z;
        arg0[2][2] = arg5 * z + d;
        arg0[3][2] = -z;
        arg0[0][3] = arg3;
        arg0[1][3] = arg4;
        arg0[2][3] = arg5;
        arg0[3][3] = d - 1.0f;
    } else {
        f32 x;
        f32 y;
        f32 z;
        f32 d;
        f32 k;

        x = arg1[0];
        y = arg1[1];
        z = arg1[2];
        d = arg3 * x + arg4 * y + arg5 * z;
        k = -1.0f / d;
        arg0[0][0] = k * (arg3 * x - d);
        arg0[1][0] = k * (arg4 * x);
        arg0[2][0] = k * (arg5 * x);
        arg0[3][0] = k * -x;
        arg0[0][1] = k * (arg3 * y);
        arg0[1][1] = k * (arg4 * y - d);
        arg0[2][1] = k * (arg5 * y);
        arg0[3][1] = k * -y;
        arg0[0][2] = k * (arg3 * z);
        arg0[1][2] = k * (arg4 * z);
        arg0[2][2] = k * (arg5 * z - d);
        arg0[3][2] = k * -z;
        arg0[0][3] = 0.0f;
        arg0[1][3] = 0.0f;
        arg0[2][3] = 0.0f;
        arg0[3][3] = k * -d;
    }
}

INCLUDE_ASM("asm/nonmatchings/sdk/libvu0", func_001D7DB0); /* ruling 3.3: hand-written */

/* ER-397: VU0 macro inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
void func_001D7E08(void *arg0, void *arg1, void *arg2, s32 arg3) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%0)\n"
        "lqc2 $vf5, 0x10(%0)\n"
        "lqc2 $vf6, 0x20(%0)\n"
        "lqc2 $vf7, 0x30(%0)\n"
        "lqc2 $vf8, 0x0(%1)\n"
        "vmulax.xyzw ACC, $vf4, $vf8x\n"
        "vmadday.xyzw ACC, $vf5, $vf8y\n"
        "vmaddaz.xyzw ACC, $vf6, $vf8z\n"
        "vmaddw.xyzw $vf9, $vf7, $vf8w\n"
        "vdiv Q, $vf0w, $vf9w\n"
        "vwaitq\n"
        "vmulq.xyz $vf9, $vf9, Q\n"
        "vftoi4.xyzw $vf10, $vf9\n"
        : : "r"(arg1), "r"(arg2));
    if (arg3 != 0) {
        __asm__ __volatile__(
            "vftoi0.zw $vf10, $vf9\n"
            );
    }
    __asm__ __volatile__(
        "sqc2 $vf10, 0x0(%0)\n"
        : : "r"(arg0));
}

/* ER-397: from the asm. Names and types are Unconfirmed readings. */
void func_001D7E50(f32 *arg0, f32 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
}

/* ER-397: VU0 / MMI inline asm, ruling 3.3 (recipes 2.74); its mfc1: ruling 3.65. Names and types are Unconfirmed
   readings. */
void func_001D7E70(void *arg0, void *arg1, void *arg2, f32 farg0) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "lqc2 $vf5, 0x0(%2)\n"
        "mfc1 $8, %3\n"
        "qmtc2.ni $8, $vf6\n"
        "vmove.w $vf9, $vf4\n"
        "vaddw.x $vf7, $vf0, $vf0w\n"
        "vsub.x $vf8, $vf7, $vf6\n"
        "vmulax.xyz ACC, $vf4, $vf6x\n"
        "vmaddx.xyz $vf9, $vf5, $vf8x\n"
        "sqc2 $vf9, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2), "f"(farg0));
}

/* ER-397: VU0 / MMI inline asm, ruling 3.3 (recipes 2.74); its mfc1: ruling 3.65. Names and types are Unconfirmed
   readings. */
void func_001D7EA0(void *arg0, void *arg1, f32 farg0) {
    __asm__ __volatile__(
        "lqc2 $vf4, 0x0(%1)\n"
        "mfc1 $8, %2\n"
        "qmtc2.ni $8, $vf5\n"
        "vmulx.xyz $vf4, $vf4, $vf5x\n"
        "sqc2 $vf4, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "f"(farg0));
}

/* ER-397: VU0 macro inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
s64 func_001D7EB8(void *arg0) {
    s64 r;

    __asm__ __volatile__(
        "vsub.xyzw $vf4, $vf0, $vf0\n");
    r = 0x4580000045800000LL;
    __asm__ __volatile__(
        "lqc2 $vf7, 0x0(%1)\n"
        "qmtc2.ni %0, $vf6\n"
        "ctc2.ni $0, $vi16\n"
        "vsub.xyw $vf5, $vf7, $vf4\n"
        "vsub.xy $vf5, $vf6, $vf7\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "cfc2.ni %0, $vi16\n"
        : "=r"(r) : "r"(arg0), "0"(r));
    return r & 0xC0;
}

/* ER-397: VU0 macro inline asm, ruling 3.3 (recipes 2.74). Names and types are Unconfirmed
   readings. */
s64 func_001D7F00(void *arg0, void *arg1, void *arg2) {
    s64 r;

    __asm__ __volatile__(
        "vsub.xyzw $vf4, $vf0, $vf0\n");
    r = 0x4580000045800000LL;
    __asm__ __volatile__(
        "lqc2 $vf6, 0x0(%1)\n"
        "lqc2 $vf8, 0x0(%2)\n"
        "lqc2 $vf9, 0x0(%3)\n"
        "qmtc2.ni %0, $vf7\n"
        "ctc2.ni $0, $vi16\n"
        "vsub.xyw $vf5, $vf6, $vf4\n"
        "vsub.xy $vf5, $vf7, $vf6\n"
        "vsub.xyw $vf5, $vf8, $vf4\n"
        "vsub.xy $vf5, $vf7, $vf8\n"
        "vsub.xyw $vf5, $vf9, $vf4\n"
        "vsub.xy $vf5, $vf7, $vf9\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "cfc2.ni %0, $vi16\n"
        : "=r"(r) : "r"(arg0), "r"(arg1), "r"(arg2), "0"(r));
    return r & 0xC0;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libvu0", func_001D7F60); /* ruling 3.3: hand-written */

/* ER-397: VU0 control register through inline asm, ruling 3.3; its ori and sync.p: ruling 3.65. Names and types are
   Unconfirmed readings. */
typedef unsigned int T1D7FF0Q __attribute__((mode(TI))); /* ruling 3.28 */
extern T1D7FF0Q D_003513A0[];

void func_001D7FF0(void) {
    *(volatile u32 *)0x10003830 = 0; /* ruling 3.16 */
    *(volatile u32 *)0x10003820 = 0; /* ruling 3.16 */
    *(volatile u32 *)0x10003810 = 1; /* ruling 3.16 */
    __asm__ __volatile__(
        "cfc2.ni $8, $vi28\n"
        "ori $8, $8, 0x2\n"
        "ctc2.ni $8, $vi28\n"
        "sync.p\n"
        : : : "$8");
    *(volatile T1D7FF0Q *)0x10004000 = D_003513A0[0]; /* ruling 3.16 */
    *(volatile T1D7FF0Q *)0x10004000 = D_003513A0[1]; /* ruling 3.16 */
}
