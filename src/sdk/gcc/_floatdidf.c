/* ER-394: one object of the original library. gcc's Makefile builds _floatdidf.o from libgcc2.c with this define */
#define L_floatdidf
#include "src/libgcc2.c"
