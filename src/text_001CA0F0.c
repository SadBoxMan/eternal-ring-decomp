#include "common.h"
#include <stdarg.h> /* ruling 3.70 (func_001CA6B0): gcc's own, from the compiler's source folder (Makefile) */

extern void func_001CFE40(s32, s32, s32);
extern void func_001D09B8(s32);

/* ER-321: by hand (no compiling draft existed). 0x10000010 / 0x10000020 read as the EE's Timer 0 mode and compare
   registers, so volatile (ruling 3.16: hardware registers); the game indexes them as words (arg0 << 11, a stride of
   0x2000 bytes, where the timer blocks are usually given as 0x800 apart: kept as shipped). arg0 + 9 reads as the
   INTC timer causes, so the two callees read as an interrupt handler add and enable. All Unconfirmed; names, types
   and offsets are Unconfirmed readings. */
s32 func_001CA0F0(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 >= 4) {
        return -1;
    }
    ((volatile u32 *)0x10000010)[arg0 << 11] = arg1; /* ruling 3.16: hardware register */
    ((volatile u32 *)0x10000020)[arg0 << 11] = arg2; /* ruling 3.16: hardware register */
    if (arg0 < 2) {
        func_001CFE40(arg0 + 9, arg3, -1);
        func_001D09B8(arg0 + 9);
    }
    return 0;
}

extern s32 D_0034D1D0[];
extern s32 D_0034D210[];
extern s32 D_01B31D00[];
extern s32 D_01B31D80[];
extern void func_001CEF98(void *, s32, s32, s32, s32, s32, s32, s32);
extern void func_001CF2C0(void *, void *);
extern void func_001D03E0(s32);
extern s32 func_001D4718(s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the packet written through a u32 pointer;
   the busy-wait as volatile (ruling 3.16: hardware registers; Unconfirmed names). Names, types and offsets are
   Unconfirmed readings. */
void func_001CA170(s32 arg0, s32 arg1) {
    s32 sp[24];
    s32 *g;
    u32 *p;

    func_001D4718(2);
    g = D_01B31D80;
    g[16] = arg0;
    g[18] = 4;
    g[17] = arg1;
    func_001CEF98(sp, (s16)g[16], (s16)g[18], 0x14, 0, 0, 0x100, 0x80);
    func_001D03E0(0);
    func_001CF2C0(sp, D_0034D210);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) { }
    func_001CEF98(sp, (s16)D_01B31D80[17], 1, 0, 0, 0, 8, 2);
    func_001D03E0(0);
    func_001CF2C0(sp, D_0034D1D0);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) { }
    p = (u32 *)((u32)D_01B31D00 | 0x20000000);
    *p++ = 0x8001;
    *p++ = 0x10004000;
    *p++ = 0xE;
    *p++ = 0;
    *p++ = 0xFFFFFFFF;
    *p++ = 0;
    *p++ = 3;
    *p = 0;
    while (*(volatile s32 *)0x1000A000 & 0x100) { }
    *(volatile s32 *)0x1000A020 = 2;
    *(volatile s32 *)0x1000A010 = (s32)D_01B31D00;
    *(volatile s32 *)0x1000A000 = 0x100;
}

extern char D_01B325D0[];

/* ER-286: from ER-188's m2c draft (rescored by ER-265), the store order found by ordersearch (recipes 2.70); names,
   types and offsets are Unconfirmed readings. */
void func_001CA370(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 *g = D_01B31D80;

    g[4] = (arg0 + arg4) - arg6 / 2;
    g[6] = arg2;
    g[5] = (arg1 / 2 + arg5) - arg7 / 2;
    g[14] = 0xFF;
    g[7] = arg3 / 2;
    g[8] = arg8;
    g[13] = 0xFF;
    g[12] = 0xFF;
    if (arg2 < 0x10) {
        g[6] = 0x10;
    }
    g[19] = 0;
    g[0] = (s32)D_01B325D0;
}

/* ER-338: ER-330's hand draft with the packet written in qword order and the cursor slot D_01B31D80[0] read and
   written as a pointer (recipes 2.89; 2.85's store-type lesson): as an s32 the cursor store chains with the packet
   stores and comes out in another place. Reads as one character of a 16-per-row font sheet sent as a GS sprite (UV,
   RGBA, XYZ words per vertex; characters up to 0x20 drawn as 0x80). Names, types and offsets are Unconfirmed
   readings. */
void func_001CA408(s8 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *g = D_01B31D80;
    s32 *p;
    s32 c;
    s32 t;
    s32 u;
    s32 v;

    p = *(s32 **)g;
    c = arg0;
    if (c <= 0x20) {
        c = 0x80;
    }
    t = c - 0x21;
    u = ((t & 0xF) << 8) | 0x10;
    v = ((t / 16) << 8) | 0x10;
    p[4] = g[12];
    p[5] = g[13];
    p[6] = g[14];
    p[7] = 0x80;
    p[0] = u;
    p[1] = v;
    p[8] = arg1 << 4;
    p[9] = arg2 << 4;
    p[10] = arg3 << 4;
    p[16] = g[12];
    p[17] = g[13];
    p[18] = g[14];
    p[19] = 0x80;
    p[12] = u + 0x100;
    p[13] = v + 0x100;
    p[20] = (arg1 + 0x10) << 4;
    p[21] = (arg2 + 8) << 4;
    p[22] = arg3 << 4;
    *(s32 **)g = p + 24;
}

extern s32 D_01B31D20[];

/* ER-341: by hand; the GIF packet written through a u32 pointer, its A+D qwords stored as `*(u64 *)p` with the pointer
   stepped after each (a u64 pointer folds the steps into offsets), and the TEX0 value written field by field, the
   zero fields left out (one combined constant comes out 32 words off); matches only with this file's -fedge-lcm
   (ruling 3.34; 46 words without). Reads as a GS texture setup sent by DMA channel 2 (GIF): a tag with NLOOP 5 and
   EOP, then TEX0_1 (base D_01B31D80[16], width D_01B31D80[18], PSMT4, 256 x 128, CLUT at D_01B31D80[17], CLUT load),
   TEX1_1, PABE, ALPHA_1, TEXCLUT; ruling 3.16 for the DMA registers. Names, types, register readings and offsets are
   Unconfirmed readings. */
void func_001CA4F0(void) {
    u32 *p;
    s32 *g;

    p = (u32 *)((u32)D_01B31D20 | 0x20000000);
    *p++ = 0x8005;
    *p++ = 0x10004000;
    *p++ = 0xE;
    *p++ = 0;
    g = D_01B31D80;
    *(u64 *)p = (u64)g[16] | ((u64)g[18] << 14) | ((u64)0x14 << 20) | ((u64)8 << 26) | ((u64)7 << 30) | ((u64)1 << 34) | ((u64)g[17] << 37) | ((u64)4 << 61);
    p += 2;
    *(u64 *)p = 6;
    p += 2;
    *(u64 *)p = 0x60;
    p += 2;
    *(u64 *)p = 0x14;
    p += 2;
    *(u64 *)p = 0;
    p += 2;
    *(u64 *)p = 0x49;
    p += 2;
    *(u64 *)p = 0x44;
    p += 2;
    *(u64 *)p = 0x42;
    p += 2;
    *(u64 *)p = 1;
    p += 2;
    *(u64 *)p = 0x1C;
    while (*(volatile s32 *)0x1000A000 & 0x100) { } /* ruling 3.16: hardware register */
    *(volatile s32 *)0x1000A020 = 6; /* ruling 3.16: hardware register */
    *(volatile s32 *)0x1000A010 = (s32)D_01B31D20; /* ruling 3.16: hardware register */
    *(volatile s32 *)0x1000A000 = 0x100; /* ruling 3.16: hardware register */
}

extern s32 D_01B31D80[];
extern void func_001EBAA8(char *, void *, void *);
extern s32 func_001E9E8C(char *);
extern void *func_001E9A5C(void *, void *, s32);

/* ER-189: by hand: format into a 0x400 buffer, then append it to the 0x800-byte text area after D_01B31D80[19] (a
   reading: func_001EBAA8 / func_001E9E8C / func_001E9A5C look like vsprintf / strlen / memcpy, and func_001E9A5C
   returns a value: $v1 after it). Names, types and offsets are Unconfirmed readings. */
void func_001CA630(void *arg0, void *arg1) {
    char buf[0x400];
    s32 n;

    func_001EBAA8(buf, arg0, arg1);
    n = func_001E9E8C(buf);
    if (n + D_01B31D80[19] > 0x800) {
        n = 0x800 - D_01B31D80[19];
    }
    func_001E9A5C((char *)&D_01B31D80[20] + D_01B31D80[19], buf, n);
    D_01B31D80[19] += n;
}

/* ER-341's C, placed by ER-407 (recipes 2.119): printf-like, on func_001CA630. Ruling 3.70: gcc's <stdarg.h>. Names, types and offsets are Unconfirmed readings. */
void func_001CA6B0(void *arg0, ...) {
    va_list ap;

    va_start(ap, arg0);
    func_001CA630(arg0, ap);
    va_end(ap);
}

/* ER-338: ER-330's hand draft with the cursor slot D_01B31D80[0] stored and read as a pointer (as func_001CA408) and
   the code after the loop addressing D_01B31D80 directly, so gcse shares only its %hi (kept in $s7, as the game does);
   matches only with this file built with -fedge-lcm (recipes 2.89). Reads as drawing the text buffer that
   func_001CA630 fills (a 16 x 8 cell per character, '\n' starts a line) and sending the sprite packet by DMA channel 2
   (GIF): ruling 3.16 for the DMA registers. Names, types and offsets are Unconfirmed readings. */
void func_001CA6E8(void) {
    s32 *g = D_01B31D80;
    s32 *b = (s32 *)D_01B325D0;
    char *s;
    s32 n;
    s32 x;
    s32 y;
    s32 cnt;

    cnt = 0;
    s = (char *)&g[20];
    *(s32 **)D_01B31D80 = b + 4;
    n = g[19];
    x = g[4];
    y = g[5];
    while (--n != -1) {
        if (*s == '\n') {
            y += 8;
            x = D_01B31D80[4];
        } else {
            func_001CA408(*s, x, y, D_01B31D80[8]);
            x += 0x10;
            cnt += 2;
            if (D_01B31D80[4] + D_01B31D80[6] - 0x10 < x) {
                x = D_01B31D80[4];
                y += 8;
            }
        }
        if (D_01B31D80[5] + D_01B31D80[7] - 8 < y) {
            break;
        }
        s++;
    }
    if (cnt) {
        func_001CA4F0();
        b[0] = cnt | 0x8000;
        b[1] = 0x30AB4000;
        b[2] = 0x413;
        b[3] = 0;
        func_001D03E0(0);
        while (*(volatile s32 *)0x1000A000 & 0x100) { } /* ruling 3.16: hardware register */
        *(volatile s32 *)0x1000A020 = ((s32)*(s32 **)D_01B31D80 - (s32)D_01B325D0) >> 4; /* ruling 3.16: hardware register */
        *(volatile s32 *)0x1000A010 = (s32)D_01B325D0 & 0x7FFFFFFF; /* ruling 3.16: hardware register */
        *(volatile s32 *)0x1000A000 = 0x100; /* ruling 3.16: hardware register */
    }
    D_01B31D80[19] = 0;
}


/* ER-159: by hand from m2c; names, types and offsets are Unconfirmed readings (D_01B31D80 read as a word array).
   m2c's `*(s32 *)((char *)&D_01B31D80 + 0x30)` form makes a second base at +0x30; indexing keeps one base. */
void func_001CA8B0(s32 *arg0) {
    D_01B31D80[12] = arg0[0];
    D_01B31D80[13] = arg0[1];
    D_01B31D80[14] = arg0[2];
}
