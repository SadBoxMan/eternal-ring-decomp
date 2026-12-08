/* ER-394: one object of the original library. gcc's Makefile builds _fixunssfdi.o from libgcc2.c with this define */
#define L_fixunssfdi
#include "src/libgcc2.c"
