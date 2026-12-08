/* ER-394: one object of the original library. newlib's stdlib/Makefile.am builds freer.o from mallocr.c with this define */
#define DEFINE_FREE
#include "mallocr.c"
