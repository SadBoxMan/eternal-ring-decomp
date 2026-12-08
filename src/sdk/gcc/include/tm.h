/* ER-394: as gcc's configure writes it for mips64r5900-sky-elf */
#define TARGET_CPU_DEFAULT ((MASK_SINGLE_FLOAT | MASK_MIPS5900|20))
#include "gansidecl.h"
#include "mips/elf5900.h"
#include "libgloss.h"
