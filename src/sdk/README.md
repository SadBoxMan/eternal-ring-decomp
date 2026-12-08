# src/sdk: the SDK libraries

The other `.c` files here are the SCE libraries, still mostly INCLUDE_ASM. Two folders hold public source instead
(ER-394, Tue 8 Dec 2026; LuciDin's yes to keeping it here with its notices; `docs/decomp_recipes.md` 2.109):

| Folder | What | Licence |
|---|---|---|
| `newlib/` | the game's libm and libc: Cygnus newlib, from the ee-gcc 2.9-ee-991111 source tree, at its own paths, unchanged except as below | BSD-style and public domain, per file; `newlib/COPYING.NEWLIB` |
| `gcc/` | the game's libgcc: `src/` holds gcc's `libgcc2.c` and `fp-bit.c`, unchanged; the gcc headers they include come from the toolchain source tree (`Makefile`, `GCC_INC`) | GPL (`gcc/COPYING`); both files carry the exception that lets them be linked into anything |

Ours, not upstream: `newlib/libc/stdlib/freer.c` and `callocr.c`, every file directly in `gcc/`, and `gcc/include/` (each
builds one object of the original library from the source beside it, as the upstream makefiles do).
Changed from upstream: `newlib/libc/machine/r5900/` `memcpy.S`, `memset.S`, `memmove.S`, `strcpy.S`, `strlen.S`, `strncpy.S`
(nops the game has in short loops, each marked ER-394).
