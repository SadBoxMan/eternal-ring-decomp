#!/bin/bash
# ER-002: build ee-gcc 2.9-ee-991111 (SSXModding/ps2-ee-toolchain commit b595ded, GPL source) natively
# on Windows under MSYS2, host x86_64-pc-msys (LP64), target "ee" = mips64r5900-sky-elf.
# Pattern taken from Project Twinblade's tools/build_old_gcc.sh (GCC 2.7.2 under MSYS2).
#
# Source must be cloned with LF line endings (this machine has core.autocrlf=true globally):
#   git -c core.autocrlf=false clone https://github.com/SSXModding/ps2-ee-toolchain.git /c/rs/toolchain/src-lf
# (Two case-colliding files, ee/libgloss/sparc/crt0.[sS] and ee/readline/{CHANGELOG,ChangeLog}, cannot
#  both exist on NTFS; neither is used by this build.)
#
# ER-034: first applies our compiler patches from patches/ beside this script, once (docs/toolchain.md 4.1):
#   ee-gcc_r5900_fdiv_nops.patch  div.s / sqrt.s as "nop; nop; div.s", length 3 (ruling 3.7)
# Run:  MSYSTEM=MSYS C:\msys64\usr\bin\bash.exe -lc "'<repo>/tools/toolchain/build_ee_gcc.sh'"
# Output: /c/rs/toolchain/ee-gcc-2.9-991111-r2/{gcc,cpp,cc1}.exe (+ msys-2.0.dll)
#   (r2 = r1's source configured as in a whole-tree build, ER-215: loops aligned with .p2align, docs/toolchain.md 4.5;
#   r1 = with the ER-034 patch, and ER-002's unpatched build in ee-gcc-2.9-991111, stay as fallbacks)
set -e
export PATH="/usr/bin:$PATH"
unset CC CXX

HERE=$(cd "$(dirname "$0")" && pwd)
PATCHES="$HERE/patches"
ROOT=/c/rs/toolchain
SRC=$ROOT/src-lf/ee
TREE=$ROOT/b-gcc-r2          # bison, libiberty, gas/Makefile (a marker) and gcc side by side, as in a whole-tree build
OUT=$ROOT/ee-gcc-2.9-991111-r2
LOG=$ROOT/build_ee_gcc-r2.log
test ! -e "$OUT"             # never overwrite a toolchain folder in use: a changed compiler gets the next number

# Host compiler flags: GCC 15 rejects much 1990s C by default; these only relax diagnostics.
CFLAGS="-O0 -g0 -std=gnu89 -w -fcommon -Wno-int-conversion -Wno-implicit-function-declaration -Wno-implicit-int -Wno-return-mismatch -Wno-incompatible-pointer-types"
export CFLAGS

cd "$SRC"
# 1. config.sub: accept x86_64 CPUs and the msys OS (idempotent).
if ! grep -q 'ER-002 x86_64' config.sub; then
    sed -i 's/^\tmips64r5900-\* | mips64r5900el-\*) # CYGNUS LOCAL gavin\/r5900$/\tx86_64-*) # ER-002 x86_64\n\t\t;;\n&/' config.sub
    sed -i 's/      | -cygwin\* | -pe\* /      | -cygwin* | -msys* | -pe* /' config.sub
fi
grep -q 'ER-002 x86_64' config.sub
grep -q -- '-msys\*' config.sub

# 2. gcc/configure: an LP64 MSYS host entry at the top of the main machine case
#    (64-bit HOST_WIDE_INT, which the r5900 target requires: target_requires_64bit_host_wide_int).
if ! grep -q 'ER-002 msys host' gcc/configure; then
    awk '!done && /^\t# Support site-specific machine types\.$/ {print "\tx86_64-*-msys*) # ER-002 msys host"; print "\t\txm_file=xm-msys64.h"; print "\t\tfixincludes=Makefile.in"; print "\t\t;;"; done=1}
         {print}' gcc/configure > gcc/configure.tmp
    mv gcc/configure.tmp gcc/configure
    chmod +x gcc/configure
fi
grep -q 'ER-002 msys host' gcc/configure

cat > gcc/config/xm-msys64.h <<'EOF'
/* ER-002: host description for GCC running under MSYS2 (x86_64, LP64). */
#define HOST_BITS_PER_CHAR    8
#define HOST_BITS_PER_SHORT  16
#define HOST_BITS_PER_INT    32
#define HOST_BITS_PER_LONG   64
#define HOST_BITS_PER_LONGLONG 64
#define HOST_BITS_PER_WIDE_INT 64
#define HOST_WIDE_INT long
#define FALSE 0
#define TRUE  1
#define SUCCESS_EXIT_CODE 0
#define FATAL_EXIT_CODE 33
#define HAVE_VPRINTF
#define HAVE_STRERROR
#define POSIX
#define NO_STAB_H
#define BSTRING
#include "tm.h"
EOF

# 2b. ER-034: apply each compiler patch once (a reverse dry run that succeeds means it is already in the tree).
for p in "$PATCHES"/ee-gcc_*.patch; do
    if patch -p1 -d "$SRC" -R --dry-run -s -f < "$p" > /dev/null 2>&1; then
        echo "already applied: $(basename "$p")"
    else
        patch -p1 -d "$SRC" -N -s < "$p"
        echo "applied: $(basename "$p")"
    fi
done
grep -q 'Ringsmith ER-034' "$SRC/gcc/config/mips/mips.md"
# ER-401: never the patches for Sony's libraries (sdk_*.patch, ruling 3.61; build_ee_sdk.sh, which has its own source copy).
if grep -q 'Ringsmith ER-399' "$SRC/gcc/config/mips/mips.c"; then echo "$SRC holds an sdk_ patch" >&2; exit 1; fi

# 3. The tree ships no generated c-parse.c / cexp.c; MSYS2's bison 3.8 rejects the 1999 grammar.
#    Build the tree's own bison 1.25 and use it, with the grammar unchanged.
rm -rf "$TREE"
BISONB=$TREE/bison
mkdir -p "$BISONB"; cd "$BISONB"
"$SRC/bison/configure" --host=x86_64-pc-msys --build=x86_64-pc-msys > "$TREE/build_bison.log" 2>&1
make CFLAGS="$CFLAGS" >> "$TREE/build_bison.log" 2>&1
export BISON_SIMPLE="$SRC/bison/bison.simple" BISON_HAIRY="$SRC/bison/bison.hairy"
"$BISONB/bison.exe" --version

# 4. libiberty, as a sibling of the gcc build dir (gcc links ../libiberty/libiberty.a).
mkdir -p "$TREE/libiberty"; cd "$TREE/libiberty"
"$SRC/libiberty/configure" --host=x86_64-pc-msys --build=x86_64-pc-msys --target=ee > "$TREE/build_libiberty.log" 2>&1
make -j4 CFLAGS="$CFLAGS" >> "$TREE/build_libiberty.log" 2>&1
test -f libiberty.a

# 5. configure and build cpp, cc1 and the driver only (-j4, project rule).
# ER-215: gcc/configure takes the assembler's features from the tree's own gas when ../gas/Makefile exists (a
# whole-tree build). Without it, it assumes none, and gcc writes .align for .p2align at loop labels.
mkdir -p "$TREE/gas"; touch "$TREE/gas/Makefile"
mkdir -p "$TREE/gcc"; cd "$TREE/gcc"
"$SRC/gcc/configure" --target=ee --host=x86_64-pc-msys --build=x86_64-pc-msys \
    --prefix=$ROOT/ee-prefix --with-gnu-as --with-gnu-ld --disable-nls > "$LOG" 2>&1
grep -q '#define HAVE_GAS_MAX_SKIP_P2ALIGN 1' auto-host.h
make -j4 cpp cc1 xgcc CFLAGS="$CFLAGS" LANGUAGES=c BISON="$BISONB/bison.exe" >> "$LOG" 2>&1

mkdir -p "$OUT"
cp cpp.exe cc1.exe "$OUT/"
cp xgcc.exe "$OUT/gcc.exe"
cp /usr/bin/msys-2.0.dll "$OUT/"
echo "Done: $OUT"
