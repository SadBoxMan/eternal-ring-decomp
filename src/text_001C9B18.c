#include "common.h"

/* ER-407: plain lq / sq as inline asm, ruling 3.78. Names and types are Unconfirmed readings. */
void func_001C9B18(void *arg0, void *arg1) {
    __asm__ __volatile__(
        "lq $6, 0x0(%1)\n"
        "sq $6, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1) : "$6");
}

/* ER-407: plain lq / sq as inline asm, ruling 3.78. Names and types are Unconfirmed readings. */
void func_001C9B28(void *arg0, void *arg1) {
    __asm__ __volatile__(
        "lq $6, 0x0(%1)\n"
        "sq $6, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1) : "$6");
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001C9B38(void *arg0) {
    __asm__ __volatile__(
        "lqc2 $vf1, 0x0(%0)\n"
        "lqc2 $vf2, 0x10(%0)\n"
        "lqc2 $vf3, 0x20(%0)\n"
        "lqc2 $vf4, 0x30(%0)\n"
        : : "r"(arg0));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001C9B50(void *arg0) {
    __asm__ __volatile__(
        "lqc2 $vf5, 0x0(%0)\n"
        "lqc2 $vf6, 0x10(%0)\n"
        "lqc2 $vf7, 0x20(%0)\n"
        : : "r"(arg0));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001C9B60(void *arg0) {
    __asm__ __volatile__(
        "lqc2 $vf8, 0x0(%0)\n"
        "lqc2 $vf9, 0x10(%0)\n"
        "lqc2 $vf10, 0x20(%0)\n"
        "lqc2 $vf11, 0x30(%0)\n"
        : : "r"(arg0));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001C9B78(void *arg0, void *arg1) {
    __asm__ __volatile__(
        "lqc2 $vf12, 0x0(%0)\n"
        "lqc2 $vf13, 0x0(%1)\n"
        : : "r"(arg0), "r"(arg1));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001C9B88(void *arg0, void *arg1) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%1)\n"
        "vmulax.xyzw ACC, $vf1, $vf16x\n"
        "vmadday.xyzw ACC, $vf2, $vf16y\n"
        "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
        "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vdiv Q, $vf0w, $vf16w\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vmulq.xyzw $vf26, $vf16, Q\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vftoi4.xyzw $vf16, $vf26\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "sqc2 $vf16, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001C9BF0(void *arg0, void *arg1) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%1)\n"
        "vmulax.xyzw ACC, $vf1, $vf16x\n"
        "vmadday.xyzw ACC, $vf2, $vf16y\n"
        "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
        "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vdiv Q, $vf0w, $vf16w\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vmula.w ACC, $vf12, $vf0\n"
        "vmaddq.w $vf26, $vf13, Q\n"
        "vmulq.xyz $vf26, $vf16, Q\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vftoi4.xyzw $vf16, $vf26\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "sqc2 $vf16, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001C9C58(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%3)\n"
        "vmulax.xyzw ACC, $vf1, $vf16x\n"
        "vmadday.xyzw ACC, $vf2, $vf16y\n"
        "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
        "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
        "lqc2 $vf17, 0x0(%4)\n"
        "lqc2 $vf18, 0x0(%5)\n"
        "vnop\n"
        "vdiv Q, $vf0w, $vf16w\n"
        "vnop\n"
        "vmulax.xyzw ACC, $vf1, $vf17x\n"
        "vmadday.xyzw ACC, $vf2, $vf17y\n"
        "vmaddaz.xyzw ACC, $vf3, $vf17z\n"
        "vmaddw.xyzw $vf17, $vf4, $vf17w\n"
        "vmulax.xyzw ACC, $vf1, $vf18x\n"
        "vmulq.xyzw $vf26, $vf16, Q\n"
        "vmadday.xyzw ACC, $vf2, $vf18y\n"
        "vdiv Q, $vf0w, $vf17w\n"
        "vnop\n"
        "vmaddaz.xyzw ACC, $vf3, $vf18z\n"
        "vmaddw.xyzw $vf18, $vf4, $vf18w\n"
        "vftoi4.xyzw $vf16, $vf26\n"
        "vnop\n"
        "vnop\n"
        "vmulq.xyzw $vf27, $vf17, Q\n"
        "vdiv Q, $vf0w, $vf18w\n"
        "sqc2 $vf16, 0x0(%0)\n"
        "vnop\n"
        "vftoi4.xyzw $vf17, $vf27\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vmulq.xyzw $vf28, $vf18, Q\n"
        "sqc2 $vf17, 0x0(%1)\n"
        "vnop\n"
        "vnop\n"
        "vftoi4.xyzw $vf18, $vf28\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "sqc2 $vf18, 0x0(%2)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2), "r"(arg3), "r"(arg4), "r"(arg5));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001C9D00(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%3)\n"
        "vmulax.xyzw ACC, $vf1, $vf16x\n"
        "vmadday.xyzw ACC, $vf2, $vf16y\n"
        "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
        "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
        "lqc2 $vf17, 0x0(%4)\n"
        "lqc2 $vf18, 0x0(%5)\n"
        "vnop\n"
        "vdiv Q, $vf0w, $vf16w\n"
        "vmulax.xyzw ACC, $vf1, $vf17x\n"
        "vmadday.xyzw ACC, $vf2, $vf17y\n"
        "vmaddaz.xyzw ACC, $vf3, $vf17z\n"
        "vmaddw.xyzw $vf17, $vf4, $vf17w\n"
        "vnop\n"
        "vmula.w ACC, $vf12, $vf0\n"
        "vmaddq.w $vf26, $vf13, Q\n"
        "vmulq.xyz $vf26, $vf16, Q\n"
        "vdiv Q, $vf0w, $vf17w\n"
        "vmulax.xyzw ACC, $vf1, $vf18x\n"
        "vmadday.xyzw ACC, $vf2, $vf18y\n"
        "vmaddaz.xyzw ACC, $vf3, $vf18z\n"
        "vmaddw.xyzw $vf18, $vf4, $vf18w\n"
        "vftoi4.xyzw $vf16, $vf26\n"
        "vmula.w ACC, $vf12, $vf0\n"
        "vmaddq.w $vf27, $vf13, Q\n"
        "vmulq.xyz $vf27, $vf17, Q\n"
        "vdiv Q, $vf0w, $vf18w\n"
        "sqc2 $vf16, 0x0(%0)\n"
        "vnop\n"
        "vftoi4.xyzw $vf17, $vf27\n"
        "vnop\n"
        "vnop\n"
        "vmula.w ACC, $vf12, $vf0\n"
        "vmaddq.w $vf28, $vf13, Q\n"
        "vmulq.xyz $vf28, $vf18, Q\n"
        "sqc2 $vf17, 0x0(%1)\n"
        "vnop\n"
        "vnop\n"
        "vftoi4.xyzw $vf18, $vf28\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "sqc2 $vf18, 0x0(%2)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2), "r"(arg3), "r"(arg4), "r"(arg5));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001C9DB0(void *arg0, void *arg1, void *arg2) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%1)\n"
        "lqc2 $vf19, 0x0(%2)\n"
        "vmulax.xyzw ACC, $vf5, $vf16x\n"
        "vmadday.xyzw ACC, $vf6, $vf16y\n"
        "vmaddz.xyzw $vf16, $vf7, $vf16z\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vmaxx.xyzw $vf16, $vf16, $vf0x\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vmulax.xyzw ACC, $vf8, $vf16x\n"
        "vmadday.xyzw ACC, $vf9, $vf16y\n"
        "vmaddaz.xyzw ACC, $vf10, $vf16z\n"
        "vmaddw.xyzw $vf16, $vf11, $vf0w\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vmul.xyzw $vf16, $vf16, $vf19\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vftoi0.xyzw $vf16, $vf16\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "sqc2 $vf16, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74); arg8 is on the stack, its lw the compiler's ("r") */
void func_001C9E28(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, void *arg6, void *arg7, void *arg8) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%3)\n"
        "vmulax.xyzw ACC, $vf5, $vf16x\n"
        "vmadday.xyzw ACC, $vf6, $vf16y\n"
        "vmaddz.xyzw $vf16, $vf7, $vf16z\n"
        "lqc2 $vf17, 0x0(%4)\n"
        "vmulax.xyzw ACC, $vf5, $vf17x\n"
        "vmadday.xyzw ACC, $vf6, $vf17y\n"
        "vmaddz.xyzw $vf17, $vf7, $vf17z\n"
        "vmaxx.xyzw $vf16, $vf16, $vf0x\n"
        "lqc2 $vf19, 0x0(%6)\n"
        "lqc2 $vf18, 0x0(%5)\n"
        "vmulax.xyzw ACC, $vf8, $vf16x\n"
        "vmadday.xyzw ACC, $vf9, $vf16y\n"
        "vmaddaz.xyzw ACC, $vf10, $vf16z\n"
        "vmaddw.xyzw $vf16, $vf11, $vf0w\n"
        "vmulax.xyzw ACC, $vf5, $vf18x\n"
        "vmadday.xyzw ACC, $vf6, $vf18y\n"
        "vmaddz.xyzw $vf18, $vf7, $vf18z\n"
        "vmaxx.xyzw $vf17, $vf17, $vf0x\n"
        "vmul.xyzw $vf16, $vf16, $vf19\n"
        "vmulax.xyzw ACC, $vf8, $vf17x\n"
        "vmadday.xyzw ACC, $vf9, $vf17y\n"
        "vmaddaz.xyzw ACC, $vf10, $vf17z\n"
        "vmaddw.xyzw $vf17, $vf11, $vf0w\n"
        "vftoi0.xyzw $vf16, $vf16\n"
        "vmaxx.xyzw $vf18, $vf18, $vf0x\n"
        "lqc2 $vf20, 0x0(%7)\n"
        "vmul.xyzw $vf17, $vf17, $vf20\n"
        "sqc2 $vf16, 0x0(%0)\n"
        "vmulax.xyzw ACC, $vf8, $vf18x\n"
        "vmadday.xyzw ACC, $vf9, $vf18y\n"
        "vmaddaz.xyzw ACC, $vf10, $vf18z\n"
        "vmaddw.xyzw $vf18, $vf11, $vf0w\n"
        "vftoi0.xyzw $vf17, $vf17\n"
        "vnop\n"
        "lqc2 $vf21, 0x0(%8)\n"
        "vmul.xyzw $vf18, $vf18, $vf21\n"
        "sqc2 $vf17, 0x0(%1)\n"
        "vnop\n"
        "vnop\n"
        "vftoi0.xyzw $vf18, $vf18\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "sqc2 $vf18, 0x0(%2)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2), "r"(arg3), "r"(arg4), "r"(arg5), "r"(arg6), "r"(arg7), "r"(arg8));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001C9EE8(void *arg0, void *arg1, void *arg2) {
    __asm__ __volatile__(
        "lqc2 $vf1, 0x0(%1)\n"
        "lqc2 $vf2, 0x10(%1)\n"
        "lqc2 $vf3, 0x20(%1)\n"
        "lqc2 $vf4, 0x30(%1)\n"
        "lqc2 $vf22, 0x0(%2)\n"
        "lqc2 $vf23, 0x10(%2)\n"
        "lqc2 $vf24, 0x20(%2)\n"
        "lqc2 $vf25, 0x30(%2)\n"
        "vmulax.xyzw ACC, $vf1, $vf22x\n"
        "vmadday.xyzw ACC, $vf2, $vf22y\n"
        "vmaddaz.xyzw ACC, $vf3, $vf22z\n"
        "vmaddw.xyzw $vf22, $vf4, $vf22w\n"
        "vmulax.xyzw ACC, $vf1, $vf23x\n"
        "vmadday.xyzw ACC, $vf2, $vf23y\n"
        "vmaddaz.xyzw ACC, $vf3, $vf23z\n"
        "vmaddw.xyzw $vf23, $vf4, $vf23w\n"
        "vmulax.xyzw ACC, $vf1, $vf24x\n"
        "vmadday.xyzw ACC, $vf2, $vf24y\n"
        "vmaddaz.xyzw ACC, $vf3, $vf24z\n"
        "vmaddw.xyzw $vf24, $vf4, $vf24w\n"
        "vmulax.xyzw ACC, $vf1, $vf25x\n"
        "vmadday.xyzw ACC, $vf2, $vf25y\n"
        "vmaddaz.xyzw ACC, $vf3, $vf25z\n"
        "vmaddw.xyzw $vf25, $vf4, $vf25w\n"
        "sqc2 $vf22, 0x0(%0)\n"
        "sqc2 $vf23, 0x10(%0)\n"
        "sqc2 $vf24, 0x20(%0)\n"
        "sqc2 $vf25, 0x30(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001C9F60(void *arg0, void *arg1, void *arg2) {
    __asm__ __volatile__(
        "lqc2 $vf1, 0x0(%1)\n"
        "lqc2 $vf2, 0x10(%1)\n"
        "lqc2 $vf3, 0x20(%1)\n"
        "lqc2 $vf4, 0x30(%1)\n"
        "lqc2 $vf16, 0x0(%2)\n"
        "vmulax.xyzw ACC, $vf1, $vf16x\n"
        "vmadday.xyzw ACC, $vf2, $vf16y\n"
        "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
        "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
        "sqc2 $vf16, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001C9F90(void *arg0, void *arg1, void *arg2) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%1)\n"
        "lqc2 $vf17, 0x0(%2)\n"
        "vmul.xyzw $vf16, $vf16, $vf17\n"
        "sqc2 $vf16, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001C9FA8(void *arg0, void *arg1) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%1)\n"
        "vftoi4.xyzw $vf16, $vf16\n"
        "sqc2 $vf16, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001C9FB8(void *arg0, void *arg1) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%1)\n"
        "vftoi0.xyzw $vf16, $vf16\n"
        "sqc2 $vf16, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001C9FC8(void *arg0, void *arg1) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%1)\n"
        "vitof4.xyzw $vf16, $vf16\n"
        "sqc2 $vf16, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001C9FD8(void *arg0, void *arg1) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%1)\n"
        "vitof0.xyzw $vf16, $vf16\n"
        "sqc2 $vf16, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001C9FE8(void *arg0, void *arg1, void *arg2) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%1)\n"
        "lqc2 $vf17, 0x0(%2)\n"
        "vadd.xyz $vf16, $vf16, $vf17\n"
        "sqc2 $vf16, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001CA000(void *arg0, void *arg1, void *arg2) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%1)\n"
        "lqc2 $vf17, 0x0(%2)\n"
        "vadd.xyzw $vf16, $vf16, $vf17\n"
        "sqc2 $vf16, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001CA018(void *arg0, void *arg1, void *arg2) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%1)\n"
        "lqc2 $vf17, 0x0(%2)\n"
        "vsub.xyz $vf16, $vf16, $vf17\n"
        "sqc2 $vf16, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001CA030(void *arg0, void *arg1, void *arg2) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%1)\n"
        "lqc2 $vf17, 0x0(%2)\n"
        "vsub.xyzw $vf16, $vf16, $vf17\n"
        "sqc2 $vf16, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74); the mfc1 of arg2 is the compiler's (an "r" operand) */
void func_001CA048(void *arg0, void *arg1, f32 arg2) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%1)\n"
        "qmtc2.ni %2, $vf31\n"
        "vmulx.xyz $vf16, $vf16, $vf31x\n"
        "sqc2 $vf16, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74); the mfc1 of arg2 is the compiler's (an "r" operand) */
void func_001CA060(void *arg0, void *arg1, f32 arg2) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%1)\n"
        "qmtc2.ni %2, $vf31\n"
        "vmulx.xyzw $vf16, $vf16, $vf31x\n"
        "sqc2 $vf16, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001CA078(void *arg0, void *arg1, void *arg2) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%1)\n"
        "lqc2 $vf17, 0x0(%2)\n"
        "vopmula.xyz ACC, $vf16, $vf17\n"
        "vopmsub.xyz $vf16, $vf17, $vf16\n"
        "sqc2 $vf16, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001CA090(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%5)\n"
        "lqc2 $vf1, 0x0(%1)\n"
        "lqc2 $vf2, 0x0(%2)\n"
        "lqc2 $vf3, 0x0(%3)\n"
        "lqc2 $vf4, 0x0(%4)\n"
        "vmulax.xyz ACC, $vf1, $vf16x\n"
        "vmadday.xyz ACC, $vf2, $vf16y\n"
        "vmaddaz.xyz ACC, $vf3, $vf16z\n"
        "vmaddw.xyz $vf16, $vf4, $vf16w\n"
        "sqc2 $vf16, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2), "r"(arg3), "r"(arg4), "r"(arg5));
}

/* ER-299: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_001CA0C0(void *arg0, void *arg1) {
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%1)\n"
        "vmul.xyz $vf17, $vf16, $vf16\n"
        "vaddx.z $vf17, $vf17, $vf17x\n"
        "vaddy.z $vf17, $vf17, $vf17y\n"
        "vsqrt Q, $vf17z\n"
        "vwaitq\n"
        "vmulq.xyzw $vf17, $vf0, Q\n"
        "vdiv Q, $vf0w, $vf17w\n"
        "vwaitq\n"
        "vmulq.xyz $vf16, $vf16, Q\n"
        "sqc2 $vf16, 0x0(%0)\n"
        : : "r"(arg0), "r"(arg1));
}
