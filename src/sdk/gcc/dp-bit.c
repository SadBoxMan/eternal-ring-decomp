/* ER-394: one object of the original library. The defines are the ones gcc/config/mips/t-r5900 writes into dp-bit.c */
#ifdef __MIPSEL__
#define FLOAT_BIT_ORDER_MISMATCH
#endif
#define US_SOFTWARE_GOFAST
#define NO_DENORMALS
#include "src/fp-bit.c"
