/* ER-394: one object of the original library. newlib's stdlib/Makefile.am builds callocr.o from mallocr.c with this define */
#define DEFINE_CALLOC
#include "mallocr.c"
