/* ER-394: one object of the original library. gcc's Makefile builds __main.o from libgcc2.c with this define */
#define L__main
#include "src/libgcc2.c"
