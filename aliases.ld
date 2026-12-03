/* ER-311 (Thu 3 Dec 2026): second names for game addresses, appended to the linker script by tools/gen_ld.py.
   __fixsfdi: the libcall our ee-gcc emits for an (s64) float cast. The game's casts call __fixunssfdi
   (0x001E6E10, named in symbol_addrs.txt; its code is libgcc2's L_fixunssfdi); the ELF has no __fixsfdi of its
   own. LuciDin's ruling in the ER-311 session: both names. Why the game links it so is Unconfirmed. */
__fixsfdi = __fixunssfdi;
