/* ER-394: one object of the original library. gcc's Makefile builds _udivdi3.o from libgcc2.c with this define */
#define L_udivdi3
#include "src/libgcc2.c"
