#ifndef SDK_ASM_H
#define SDK_ASM_H

/* ER-402: the CPU instructions of Sony's libraries that C cannot express, one per statement (ruling 3.62, docs/decomp_recipes.md).
   src/sdk only. The macro names are Unofficial. */
#define ASM_DI() __asm__ __volatile__("di")                                   /* ruling 3.62: interrupts off */
#define ASM_EI() __asm__ __volatile__("ei")                                   /* ruling 3.62: interrupts on */
#define ASM_SYNC() __asm__ __volatile__("sync")                               /* ruling 3.62 */
#define ASM_SYNC_P() __asm__ __volatile__("sync.p")                           /* ruling 3.62 */
#define ASM_GET_STATUS(v) __asm__ __volatile__("mfc0 %0, $12" : "=r"(v))      /* ruling 3.62: the Status register */
#define ASM_GET_TAGLO(v) __asm__ __volatile__("mfc0 %0, $28" : "=r"(v))       /* ruling 3.62: the TagLo register */
#define ASM_CACHE(op, ofs, p) __asm__ __volatile__("cache " #op ", " #ofs "(%0)" : : "r"(p)) /* ruling 3.62 */

/* interrupts off, until the Status register says so */
#define DI_WAIT(sr)                 \
    do {                            \
        ASM_DI();                   \
        ASM_SYNC_P();               \
        ASM_GET_STATUS(sr);         \
    } while ((sr) & 0x10000)

#endif
