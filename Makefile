# ER-003: byte-identical build of Eternal Ring (USA) SLUS_200.15 from the splat split.
# Run from the repo root with MSYS2 make (PowerShell: C:\msys64\usr\bin\make.exe, or MSYS2 bash). See docs/build.md.
#
#   make split     extract the load image, run splat, write the non-load ELF sections
#   make           build build/SLUS_200.15.elf (stripped, the comparison target)
#   make check     SHA-1 of the built ELF against the original (prints "build/SLUS_200.15.elf: OK")
#   make regress   clean split + clean build + SHA-1 check + per-function byte check (tools/regress.py)
#   make clean     remove build/;  make distclean also removes the split output (asm/, linker/, baserom/)

.SUFFIXES:
.SECONDARY:
.DELETE_ON_ERROR:
SHELL := /usr/bin/bash
.SHELLFLAGS := -eo pipefail -c

# --- toolchain (built by tools/toolchain/*.sh; docs/toolchain.md 4, docs/build.md) -----------------------
TOOLCHAIN ?= C:/rs/toolchain
# ER-034: -r1 = ee-gcc with tools/toolchain/patches/ee-gcc_r5900_fdiv_nops.patch (ruling docs/decomp_recipes.md
# 3.7: div.s / sqrt.s as "nop; nop; div.s", never in a delay slot). The unpatched ee-gcc-2.9-991111 stays as a fallback.
# ER-401: -r2 = the same source, configured as in a whole-tree build (ruling 3.60; docs/toolchain.md 4.5): loop heads come
# out as .p2align, with no hazard nops. -r1 stays as a fallback.
GCC_DIR   := $(TOOLCHAIN)/ee-gcc-2.9-991111-r2
# ER-070: -r4 = ee-as with the four ee-as_*.patch files in tools/toolchain/patches/ (rulings docs/decomp_recipes.md
# 3.4, 3.5, 3.8, 3.12). ER-034's -r3 (first three), ER-035's -r2 (first two), ER-026's -r1 (first only) and the
# unpatched ER-011 build (ee-binutils-2.9-991111) stay as fallbacks.
BIN_DIR   ?= $(TOOLCHAIN)/ee-binutils-2.9-991111-r4
# (= not :=, so that a file's own GCC_DIR gives it its own gcc: ruling 3.61 below)
CC         = $(GCC_DIR)/gcc.exe
AS        := $(BIN_DIR)/ee-as.exe
LD        := $(BIN_DIR)/ee-ld.exe
PYTHON    ?= .venv/Scripts/python.exe
PY        := $(PYTHON) -I

# --- inputs and outputs ---------------------------------------------------------------------------------
BASENAME  := SLUS_200.15
BASEELF   ?= disc/extract/$(BASENAME)
ROM       := baserom/$(BASENAME).rom
YAML      := slus_200.15.yaml
BUILD     := build
TARGET    := $(BUILD)/$(BASENAME).elf
FULL_ELF  := $(BUILD)/$(BASENAME).syms.elf
LD_SCRIPT := $(BUILD)/$(BASENAME).ld
MAP       := $(BUILD)/$(BASENAME).map
SPLAT_LD  := linker/$(BASENAME).splat.ld
GP_INC    := $(BUILD)/include/gp_externs.inc
CRT0_O    := $(BUILD)/asm/text_00100000.o

# --- flags (docs/decomp_recipes.md 1.1) -------------------------------------------------------------------
# ER-264: -fstrict-aliasing (ruling docs/decomp_recipes.md 3.25, LuciDin, Thu 26 Nov 2026; withdraws ER-035's
# -fno-strict-aliasing, ruling 3.6, and ER-162's per-file line for text_00150878, ruling 3.24): type-based alias
# analysis, this compiler's -O2 default, written out. The whole ELF is byte-identical under it (recipes 2.64), and
# functions that need stores and loads of different types scheduled as not aliasing match only with it.
# ER-069: -fno-edge-lcm (ruling docs/decomp_recipes.md 3.11): GCSE without the edge-based LCM (Cygnus, 27 Sep 1999,
# on by default), which removes partially redundant loads at joins; the game reloads there (docs/toolchain.md 5).
CFLAGS    := -O2 -G8 -fstrict-aliasing -fno-edge-lcm
CPPFLAGS  := -Iinclude
ASFLAGS   := -G8 -O2 -mabi=eabi -Iinclude -I$(BUILD)/include
LDFLAGS   := -G8 -T $(LD_SCRIPT)

# --- objects (asm/ is splat output; nonmatchings are pulled in by INCLUDE_ASM, never assembled alone) ----
# (pad_* subsegments are alignment fill that tools/gen_ld.py leaves out of the link: not assembled)
ASM_S     := $(shell find asm -name '*.s' -not -path 'asm/nonmatchings/*' -not -name 'pad_*' 2>/dev/null | sort)
# (src/sdk/gcc/src holds libgcc's source texts, which the one-object files beside it include: not compiled alone)
C_SRC     := $(shell find src -name '*.c' -not -path 'src/sdk/gcc/src/*' 2>/dev/null | sort)
SRC_S     := $(shell find src -name '*.s' 2>/dev/null | sort)
ASM_O     := $(ASM_S:%.s=$(BUILD)/%.o)
C_O       := $(C_SRC:%.c=$(BUILD)/%.o)
SRC_S_O   := $(SRC_S:%.s=$(BUILD)/%.o)
# ER-394: newlib's hand-written routines (.S goes through cpp; ruling docs/decomp_recipes.md 3.59)
SRC_CS    := $(shell find src -name '*.S' 2>/dev/null | sort)
SRC_CS_O  := $(SRC_CS:%.S=$(BUILD)/%.o)
# crt0 first, and the objects before -T: ld keeps only the first .reginfo it opens (link-once), and it
# opens files in command-line order (a -T script's own file names would come first). tools/gen_ld.py.
ALL_O     := $(CRT0_O) $(filter-out $(CRT0_O),$(ASM_O) $(C_O) $(SRC_S_O) $(SRC_CS_O))

.PHONY: all split check regress clean distclean
all: $(TARGET)

# --- split ------------------------------------------------------------------------------------------------
$(ROM): $(BASEELF) tools/extract_rom.py tools/regress_baseline.txt
	$(PY) tools/extract_rom.py $(BASEELF) $@

split: $(ROM)
	$(PY) tools/split.py $(YAML)
	$(PY) tools/gen_elf_extras.py $(BASEELF) asm/elf/elf_extras.s

# --- build --------------------------------------------------------------------------------------------------
ifeq ($(ASM_S),)
$(TARGET) $(FULL_ELF):
	@echo "No split output: run 'make split' first." >&2; exit 1
else

$(GP_INC): $(ASM_S) tools/gen_gp_externs.py
	$(PY) tools/gen_gp_externs.py asm $@

$(BUILD)/src/%.s: src/%.c $(wildcard include/*.h)
	@mkdir -p $(@D)
	$(CC) -B$(GCC_DIR)/ $(CFLAGS) $(CPPFLAGS) -S $< -o $@

# ER-192: text_001CA8D8 (the pad state code) is built with the edge-based LCM on (ruling docs/decomp_recipes.md 3.21,
# LuciDin, Tue 24 Nov 2026): func_001CA9A8 matches as plain C only with it, and func_001CAB10's loop counter placement
# needs it; every other function in the file matches either way. The later flag wins over CFLAGS' -fno-edge-lcm.
$(BUILD)/src/text_001CA8D8.s: CFLAGS += -fedge-lcm

# ER-233: text_001CB528 is built with the edge-based LCM on too (ruling docs/decomp_recipes.md 3.23, LuciDin, Tue 24 Nov
# 2026): func_001CD360 and func_001CCB08 match as plain C only with it (ER-206's scan); every function placed in the
# file before it matches either way. The later flag wins over CFLAGS' -fno-edge-lcm.
$(BUILD)/src/text_001CB528.s: CFLAGS += -fedge-lcm

# ER-338: text_001CA0F0 is built with the edge-based LCM on too (ruling docs/decomp_recipes.md 3.34, LuciDin, Thu 3 Dec
# 2026, "Accept"; recipes 2.89): func_001CA6E8 matches as plain C only with it (edge-based PRE copies the
# prologue's %hi(D_01B31D80) to the later uses, so one register holds it, as in the game); every function placed in
# the file before it matches either way. The later flag wins over CFLAGS' -fno-edge-lcm.
$(BUILD)/src/text_001CA0F0.s: CFLAGS += -fedge-lcm

# ER-396: Sony's libmpeg and libipu are built without small data (ruling docs/decomp_recipes.md 3.49, LuciDin, Tue 8 Dec
# 2026; evidence recipes 2.111): neither has a $gp access, and their small globals are read through lui. The later flag
# wins over CFLAGS' -G8; -fno-edge-lcm stays (func_001E2180 needs it).
ER396_G0  := libmpeg libmpeg_001DB848 libmpeg_001DECF8 libipu
$(ER396_G0:%=$(BUILD)/src/sdk/%.s): CFLAGS += -G0

# ER-395: these Sony libraries are built with -G0 (ruling docs/decomp_recipes.md 3.49, LuciDin, Tue 8 Dec 2026; evidence
# in recipes 2.110): their small variables lie in .data and are reached through %hi / %lo, never through $gp. The later
# flag wins over CFLAGS' -G8. Only gcc gets it; ee-as keeps -G8 for the INCLUDE_ASM parts.
ER395_G0  := libdma libpad libcdvd libsdr libsdr_001E2AE0 libmc
$(ER395_G0:%=$(BUILD)/src/sdk/%.s): CFLAGS += -G0
# ER-398: libkernl too (ruling 3.49; evidence recipes 2.114: its 4-byte variables D_00351270 to D_0035128C go through %hi / %lo)
$(BUILD)/src/sdk/libkernl.s: CFLAGS += -G0
# (ER-395's -fno-gcse for libgraph is gone since ER-412: with ruling 3.83's compiler func_001CE130 and func_001CE8D8 match with
# GCSE on, as the other libraries are built.)

# ER-401: nine of Sony's libraries are built with a second compiler and assembler (ruling docs/decomp_recipes.md 3.61,
# LuciDin, Tue 8 Dec 2026; docs/toolchain.md 4.6; tools/toolchain/build_ee_sdk.sh): ee-gcc without two r5900 special cases
# (loop padding, varargs float saves) and an ee-as that pads short loops itself. Never the game, vudev, libvu0,
# libkernl_tail, newlib or libgcc. A name with an address is a second part of that library, its own object in the original
# link; the libmpeg_% lines are for the parts libmpeg is cut into (ER-396).
# ER-412: the compiler is the third one (ruling docs/decomp_recipes.md 3.83, LuciDin, Tue 8 Dec 2026; docs/toolchain.md 4.6):
# the second plus tools/toolchain/patches/sdk3_ee-gcc_gcse_cprop_1999.patch, gcse.c's constant propagation as gcc had it in
# March / April 1999. The assembler is still the second one.
SDK_LIBS  := libgraph libgraph_001CEF98 libgraph_001CF440 libkernl libdma libpad libcdvd libmpeg libipu libsdr libsdr_001E2AE0 libmc
SDK_GCC   := $(TOOLCHAIN)/ee-gcc-2.9-991111-sdk3
SDK_AS    := $(TOOLCHAIN)/ee-binutils-2.9-991111-sdk2/ee-as.exe
$(SDK_LIBS:%=$(BUILD)/src/sdk/%.s) $(BUILD)/src/sdk/libmpeg_%.s: GCC_DIR := $(SDK_GCC)
$(SDK_LIBS:%=$(BUILD)/src/sdk/%.o) $(BUILD)/src/sdk/libmpeg_%.o: AS := $(SDK_AS)

# ER-394: the C runtime (newlib's libm and libc in src/sdk/newlib, libgcc in src/sdk/gcc; public source) has its own
# settings (rulings docs/decomp_recipes.md 3.49 and 3.57, LuciDin, Tue 8 Dec 2026; evidence recipes 2.109): -O2 -G0 with this gcc's
# defaults (edge-based LCM on), newlib also -fno-builtin; assembled with -G0 by ee-as r3 (without r4's delay-slot swap,
# ruling 3.12: _dtoa_r and _calloc_r keep the nop). -DMALLOC_ALIGNMENT=16: newlib's configure.host for mips64r5900.
EE_SRC    := $(TOOLCHAIN)/src-lf/ee
BIN_R3    := $(TOOLCHAIN)/ee-binutils-2.9-991111-r3
GCC_INC   := -Isrc/sdk/gcc/include -I$(EE_SRC)/gcc/ginclude -I$(EE_SRC)/gcc -I$(EE_SRC)/gcc/config
$(BUILD)/src/sdk/newlib/%.s: CFLAGS := -O2 -G0 -fno-builtin -DMALLOC_ALIGNMENT=16
$(BUILD)/src/sdk/newlib/%.s: CPPFLAGS := -nostdinc -Isrc/sdk/newlib/libc/include -Isrc/sdk/newlib/libm/common $(GCC_INC)
$(BUILD)/src/sdk/newlib/libc/stdlib/mallocr.s: CFLAGS += -DINTERNAL_NEWLIB -DDEFINE_MALLOC
$(BUILD)/src/sdk/newlib/libc/stdlib/freer.s $(BUILD)/src/sdk/newlib/libc/stdlib/callocr.s: CFLAGS += -DINTERNAL_NEWLIB
$(BUILD)/src/sdk/gcc/%.s: CFLAGS := -O2 -G0 -DIN_GCC -DCROSS_COMPILE -DIN_LIBGCC2 -Dinhibit_libc
$(BUILD)/src/sdk/gcc/%.s: CPPFLAGS := -nostdinc -Isrc/sdk/gcc/src $(GCC_INC) -I$(EE_SRC)/include
$(BUILD)/src/sdk/newlib/%.o $(BUILD)/src/sdk/gcc/%.o: AS := $(BIN_R3)/ee-as.exe
$(BUILD)/src/sdk/newlib/%.o $(BUILD)/src/sdk/gcc/%.o: ASFLAGS := -G0 -O2 -mabi=eabi -Iinclude -I$(BUILD)/include

# ER-407: gcc's own <stdarg.h> for the files with functions that take a variable number of arguments (ruling
# docs/decomp_recipes.md 3.70): func_001CA6B0; func_001D1B08, func_001D1B50; func_001E28D0.
$(BUILD)/src/text_001CA0F0.s $(BUILD)/src/sdk/libkernl.s $(BUILD)/src/sdk/libsdr.s: CPPFLAGS += -I$(EE_SRC)/gcc/ginclude

$(BUILD)/src/%.s: src/%.S
	@mkdir -p $(@D)
	$(CC) -B$(GCC_DIR)/ -E -x assembler-with-cpp $(CFLAGS) $(CPPFLAGS) $< -o $@

$(BUILD)/src/%.o: $(BUILD)/src/%.s $(GP_INC) include/macro.inc include/labels.inc
	$(AS) $(ASFLAGS) -o $@ $<

# hand-written asm in src/ (src/elf_layout.s); a pattern rule more specific than the C one above
$(SRC_S_O): $(BUILD)/src/%.o: src/%.s
	@mkdir -p $(@D)
	$(AS) $(ASFLAGS) -o $@ $<

$(BUILD)/asm/%.o: asm/%.s $(GP_INC) include/macro.inc
	@mkdir -p $(@D)
	$(AS) $(ASFLAGS) -o $@ $<

$(LD_SCRIPT): $(SPLAT_LD) tools/gen_ld.py aliases.ld
	$(PY) tools/gen_ld.py $(SPLAT_LD) $@ linker/undefined_funcs_auto.txt linker/undefined_syms_auto.txt aliases.ld

# Two links of the same objects: the stripped ELF is the comparison target; the one with symbols feeds
# the per-function check and later tools.
$(FULL_ELF): $(ALL_O) $(LD_SCRIPT)
	$(LD) -o $@ $(ALL_O) $(LDFLAGS) -Map $(MAP)

$(TARGET): $(ALL_O) $(LD_SCRIPT)
	$(LD) -s -o $@ $(ALL_O) $(LDFLAGS)

endif

# --- checks -------------------------------------------------------------------------------------------------
check: $(TARGET)
	@want=$$(awk '$$1=="elf"{print $$2}' tools/regress_baseline.txt); \
	 echo "$$want *$(TARGET)" | sha1sum -c -

regress:
	$(PY) tools/regress.py

clean:
	rm -rf $(BUILD)

distclean: clean
	rm -rf asm linker baserom assets

-include $(BUILD)/src/*.asmproc.d
