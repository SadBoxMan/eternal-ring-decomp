#!/bin/bash
# ER-399 / ER-401: the second compiler and assembler, for nine of Sony's own libraries only (ruling docs/decomp_recipes.md
# 3.61; docs/toolchain.md 4.6; the Makefile's SDK_LIBS). The game, newlib and libgcc never use them.
#
# The source is a copy of src-lf as build_ee_gcc.sh and build_ee_binutils.sh leave it (run them first: it must hold the
# game's ee-gcc_*.patch and ee-as_*.patch), plus the two sdk_*.patch files from patches/ beside this script:
#   sdk_ee-gcc_r5900_special_cases.patch  gcc does not pad short loops; a varargs function saves $f12 to $f18
#   sdk_ee-as_r5900_loop_padding.patch    ee-as pads short loops
# and, for the third compiler (STAGE=3, the default; ER-412, ruling 3.83), the sdk3_*.patch files too:
#   sdk3_ee-gcc_gcse_cprop_1999.patch     gcse.c's cprop as gcc had it in March / April 1999
# src-lf itself is never patched with them.
# Run:  MSYSTEM=MSYS C:\msys64\usr\bin\bash.exe -lc "'<repo>/tools/toolchain/build_ee_sdk.sh'"
# Output: STAGE=3 (default): /c/rs/toolchain/ee-gcc-2.9-991111-sdk3/{gcc,cpp,cc1}.exe (+ msys-2.0.dll); the assembler is the
#         second one's, unchanged, so it is not built again
#         STAGE=2: /c/rs/toolchain/ee-gcc-2.9-991111-sdk2/{gcc,cpp,cc1}.exe and
#         /c/rs/toolchain/ee-binutils-2.9-991111-sdk2/ee-{as,ld,objdump,...}.exe (+ msys-2.0.dll)
#   Another output folder: OUTROOT=/c/some/folder (must be short, without spaces)
#   (the folder ee-gcc-2.9-991111-sdk, without the 2, is ER-399's superseded first version: do not use it)
set -e
export PATH="/usr/bin:$PATH"
unset CC CXX AS

HERE=$(cd "$(dirname "$0")" && pwd)
PATCHES="$HERE/patches"
ROOT=/c/rs/toolchain
OUTROOT=${OUTROOT:-$ROOT}
STAGE=${STAGE:-3}            # 3: the third compiler (ER-412); 2: the second compiler and assembler (ER-401)
test "$STAGE" = 2 -o "$STAGE" = 3
TREE=$OUTROOT/b-sdk$STAGE    # src (the patched copy), bison, libiberty, gas/Makefile (a marker), gcc, binutils
SRC=$TREE/src
OUTGCC=$OUTROOT/ee-gcc-2.9-991111-sdk$STAGE
OUTBIN=$OUTROOT/ee-binutils-2.9-991111-sdk2
test ! -e "$OUTGCC"          # never overwrite a toolchain folder in use
if [ "$STAGE" = 2 ]; then test ! -e "$OUTBIN"; fi

CFLAGS="-O0 -g0 -std=gnu89 -w -fcommon -Wno-int-conversion -Wno-implicit-function-declaration -Wno-implicit-int -Wno-return-mismatch -Wno-incompatible-pointer-types"
export CFLAGS

# 1. The source copy, with the game's patches in it (checked), then the two patches for Sony's libraries.
rm -rf "$TREE"; mkdir -p "$TREE"
cp -a "$ROOT/src-lf/ee" "$SRC"
grep -q 'ER-002 msys host' "$SRC/gcc/configure"
grep -q 'Ringsmith ER-034' "$SRC/gcc/config/mips/mips.md"
for m in 'ER-014/ER-026' 'ER-035' 'ER-034' 'ER-070'; do grep -q "Ringsmith $m" "$SRC/gas/config/tc-mips.c"; done
for p in "$PATCHES"/sdk_*.patch; do
    patch -p1 -d "$SRC" -N -s < "$p"
    echo "applied: $(basename "$p")"
done
grep -q 'Ringsmith ER-399' "$SRC/gcc/config/mips/mips.c"
grep -q 'Ringsmith ER-399' "$SRC/gas/config/tc-mips.c"
if [ "$STAGE" = 3 ]; then
    for p in "$PATCHES"/sdk3_*.patch; do
        patch -p1 -d "$SRC" -N -s < "$p"
        echo "applied: $(basename "$p")"
    done
    grep -q '^      sbitmap_vector_ones (transp, n_basic_blocks);$' "$SRC/gcc/gcse.c"
fi

# 2. bison 1.25 and libiberty (build_ee_gcc.sh steps 3 and 4).
mkdir -p "$TREE/bison"; cd "$TREE/bison"
"$SRC/bison/configure" --host=x86_64-pc-msys --build=x86_64-pc-msys > "$TREE/build_bison.log" 2>&1
make CFLAGS="$CFLAGS" >> "$TREE/build_bison.log" 2>&1
export BISON_SIMPLE="$SRC/bison/bison.simple" BISON_HAIRY="$SRC/bison/bison.hairy"
mkdir -p "$TREE/libiberty"; cd "$TREE/libiberty"
"$SRC/libiberty/configure" --host=x86_64-pc-msys --build=x86_64-pc-msys --target=ee > "$TREE/build_libiberty.log" 2>&1
make -j4 CFLAGS="$CFLAGS" >> "$TREE/build_libiberty.log" 2>&1
test -f libiberty.a

# 3. The compiler, configured as in a whole-tree build (build_ee_gcc.sh step 5; ruling 3.60).
mkdir -p "$TREE/gas"; touch "$TREE/gas/Makefile"
mkdir -p "$TREE/gcc"; cd "$TREE/gcc"
"$SRC/gcc/configure" --target=ee --host=x86_64-pc-msys --build=x86_64-pc-msys \
    --prefix=$ROOT/ee-prefix --with-gnu-as --with-gnu-ld --disable-nls > "$TREE/build_gcc.log" 2>&1
grep -q '#define HAVE_GAS_MAX_SKIP_P2ALIGN 1' auto-host.h
make -j4 cpp cc1 xgcc CFLAGS="$CFLAGS" LANGUAGES=c BISON="$TREE/bison/bison.exe" >> "$TREE/build_gcc.log" 2>&1

# 4. The assembler (and the rest of the binutils, as build_ee_binutils.sh): the second compiler's only.
if [ "$STAGE" = 2 ]; then
mkdir -p "$TREE/binutils"; cd "$TREE/binutils"
"$SRC/configure" --target=ee --host=x86_64-pc-msys --build=x86_64-pc-msys \
    --prefix=$ROOT/ee-binutils-prefix --disable-nls > "$TREE/build_binutils.log" 2>&1
make -j4 CFLAGS="$CFLAGS" all-gas all-ld all-binutils >> "$TREE/build_binutils.log" 2>&1
fi

mkdir -p "$OUTGCC"
cd "$TREE/gcc"
cp cpp.exe cc1.exe "$OUTGCC/"
cp xgcc.exe "$OUTGCC/gcc.exe"
cp /usr/bin/msys-2.0.dll "$OUTGCC/"
if [ "$STAGE" = 2 ]; then
mkdir -p "$OUTBIN"
cd "$TREE/binutils"
cp gas/as-new.exe "$OUTBIN/ee-as.exe"
cp ld/ld-new.exe "$OUTBIN/ee-ld.exe"
for p in objdump objcopy nm-new size strings readelf ar ranlib; do
    if [ -f binutils/$p.exe ]; then cp binutils/$p.exe "$OUTBIN/ee-${p%-new}.exe"; fi
done
cp /usr/bin/msys-2.0.dll "$OUTBIN/"
fi
rm -rf "$SRC"                # 180 MB; the build folders stay, as for the game's tools
echo "Done: $OUTGCC$( [ "$STAGE" = 2 ] && echo ", $OUTBIN")"
