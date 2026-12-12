#include "common.h"

/* Unofficial: a 16-byte aligned float vector, copied by assignment (ld / sd pairs). */
typedef struct {
    float v[4];
} __attribute__((aligned(16))) Vec4;

/* Unofficial layout of D_001FF390 (a camera / view work area, a reading): fields named by offset; the struct form
   (not char-array offsets) gives the game's base register, a symbol plus field offset. fc and bits are read by
   func_00120EF0. Moved to the top of the file by ER-339 (func_00100E00, func_001014F8). */
typedef struct {
    char pad0[0x40];
    float x40[4];
    char pad50[0x10];
    float x60;
    char pad64[4];
    float x68;
    char pad6C[4];
    float x70;
    float x74;
    char pad78[8];
    float x80;
    char pad84[4];
    float x88;
    char pad8C[4];
    float x90;
    float x94;
    char pad98[8];
    s32 xA0;
    char padA4[4];
    s32 xA8;
    char padAC[4];
    s32 xB0;
    s32 xB4;
    char padB8[9];
    u8 xC1; /* ER-353 (func_00119FE0) */
    char padC2[1];
    u8 xC3; /* ER-353 */
    u8 xC4;
    s8 xC5; /* ER-383 (func_0011C620) */
    s8 xC6;
    u8 xC7; /* ER-353 */
    s16 xC8; /* ER-361 (func_0011C3A8) */
    char padCA[2];
    s16 xCC; /* ER-383 */
    s16 xCE;
    char padD0[8];
    char *xD8;
    float xDC; /* ER-383 (func_00120DA0) */
    float xE0;
    float xE4;
    float xE8;
    float xEC;
    char padF0[4];
    float xF4;
    char *xF8;
    char *fc;
    u8 x100;
    u8 x101;
    u8 x102; /* ER-353 */
    u8 x103; /* ER-361 (func_0011C3A8) */
    char pad104[4];
    float x108;
    float x10C; /* ER-353 */
    float x110[4];
    float x120[4]; /* ER-353 */
    char pad130[0x10];
    u8 bits[0x2C];
    s32 x16C; /* ER-353 */
    u16 x170; /* ER-353 */
    u8 x172; /* ER-353 */
    char pad173[1];
    s32 x174; /* ER-353 */
    s32 x178; /* ER-353 */
    s32 x17C; /* ER-353 */
    s32 x180; /* ER-353 */
    s32 x184; /* ER-353 */
    s32 x188; /* ER-353 */
    s32 x18C; /* ER-353 */
    s32 x190; /* ER-353 */
    s32 x194; /* ER-351 (func_00100C30) */
    s32 x198; /* ER-351 */
    s32 x19C; /* ER-351 */
    s32 x1A0; /* ER-351 */
    s32 x1A4; /* ER-353 (func_001000C0) */
    s32 x1A8; /* ER-339 (func_001014F8) */
    float x1AC; /* ER-353 */
    s8 x1B0; /* ER-353 */
    s8 x1B1; /* ER-353 */
    s16 x1B2; /* ER-353 */
    char pad1B4[4];
    s16 x1B8; /* ER-339 */
    s16 x1BA; /* ER-339 */
    s16 x1BC;
    s16 x1BE;
} G390;
extern G390 D_001FF390;

/* Unofficial: the D_001FEC00 fields func_001000C0 reads (a memory card status record, a reading). */
typedef union {
    struct {
        char pad0[0x4B0];
        u64 x4B0;
        s32 x4B8;
        s32 x4BC;
    } a;
    struct {
        char pad0[0x4B6];
        s16 x4B6;
    } b;
} T1000C0;
/* Unofficial: the D_001FF890 fields func_001000C0 reads. */
typedef struct {
    char pad0[0x200];
    s32 x200;
    s32 x204;
    char pad208[0xC];
    s8 x214;
    s8 x215;
    s16 x216;
    char pad218[2];
    s8 x21A;
    u8 x21B;
    char pad21C[0x50];
    s8 x26C;
    s8 x26D;
    char pad26E[0x16];
    s8 x284;
    char pad285[0xB];
    s32 x290;
} T1000C0F;
/* Unofficial: the D_00202950 fields func_001000C0 reads. */
typedef struct {
    f32 x0[4];
    f32 x10[4];
    s32 x20;
    s8 x24;
} T1000C0C;
extern T1000C0 D_001FEC00;
extern char D_001FF890[];
extern s32 D_00202950[];
extern s32 D_00202B00[];
extern char D_00204360[];
extern s8 D_0021E731[];
extern s8 D_0021E741[];
extern s32 D_00340940[];
extern u8 D_0035B800[];
extern u16 D_001F6592[];
extern u16 D_001F65C2[];
extern s32 D_001F5910[][8];
extern int D_0035B810;
extern s32 D_0035B824;
extern s32 D_0035B828;
extern s32 D_0035B82C;
extern s32 D_0035B830;
extern s32 D_0035B834;
extern s32 D_0035B844;
extern void *D_0035B848;
extern s32 D_0035B864;
extern char *D_0035B8F0;
extern s32 D_0035C1D0;
extern void func_001E6610(void);
extern void func_00100EE0(void);
extern void func_00100F70(void);
extern void func_001119B8(void);
extern void func_00101740(void);
extern void func_001014A8(void);
extern s32 func_001CEBE8(s32);
void func_00101200(int *p, u32 n);
extern void func_001C1E38(void);
extern void func_00104378(void);
extern void func_001CAB10(void);
extern void func_001014F8(void);
extern void func_001D03E0(s32);
extern s32 func_001CEC80(s32, s32);
extern void func_0010E3C0(s32, s32, s32, s32);
extern void func_001C47C0(char *, s32, s32);
extern void func_00176410(s32, s32, s32, s32, s32, s32);
extern void func_00177858(s32, s32, u8 *);
extern void func_00175DD8(s32, s32, s32, s32, s32, s32);
extern void func_001640C8(void);
extern s32 func_001CA6E8(void); /* ruling 3.19 (func_001032D8) */
extern void func_00101ED0(void);
extern s32 func_00101F20(s32);
extern void func_00101898(void);
extern void func_001CE8D8(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_001107F8(s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 func_0010F768(); /* still asm: it ends in a tail call of func_001CEC80 (s32); LuciDin's go, Sat 5 Dec 2026 */
extern s32 func_00101A58(s32);
extern void func_00100E00(void);
extern s32 func_001033F0(void);
extern void func_001635E0(s32, s32);
extern void func_001635F8(s8 *, s32, s32);
extern void func_00103510(void);
extern void func_001BB030(void);
extern void func_00119D10(void);
extern void func_001012C8(s32);
extern void func_0017BBB8(void);
extern void func_00119F30(void);
extern s32 func_00116450(s32, s32);
extern void func_00163790(void);
extern void func_00163840(void);
extern void func_00117418(s32);
extern s32 func_001D8700(s32 *, s32);
extern void func_00164868(s32);
extern void func_00125330(void);
extern void func_0017A2E0(void);
extern void func_00100C30(void);
extern void func_00110BB0(void);
extern void func_00110CB0(void);
extern void func_001BD028(void);
extern void func_00119FE0(void);
extern void func_001197B8(s32);
extern void func_001245A8(void);
extern void func_00126338(void);
extern void func_00114C98(void);
extern void func_0017DA70(void);
extern void func_001BA038(void);
extern s32 func_00158C70(void);
extern void func_0011E488(void);
extern void func_0011F818(void);
extern void func_001583F8(void);
extern void func_0012A658(void);
extern void func_00117630(s32);
extern void func_00128940(void);
extern void func_00117FC0(s32);
extern s32 func_0016E638(s32, u8 *);
extern s32 func_0016E7C8(void);
extern s32 func_00174F08(s32, u8 *);
extern s32 func_001750F0(void);
extern s32 func_0017BCB8(void);
extern s32 func_00124BE8(void);
extern void func_00178C60(void);
extern void func_0010F898(void);
extern void func_00119DF0(void);
extern s32 func_001C17F0(void);
extern void func_001CB410(s32, s32, u8);
extern void func_00119568(void);
extern void func_00119510(void);
extern void func_001194B8(void);
extern void func_00158988(void);
extern void func_00163A58(void);
extern s32 func_00103470(void);
#define F ((T1000C0F *)D_001FF890)
#define C ((T1000C0C *)D_00202950)
/* ER-353: by hand. The memory card check, the title menu, the load loop and the restart paths are labels and
   gotos (the game's CFG is irreducible, and those loops are not loop.c loops: nothing is hoisted out of them); the
   card prompt's loop leaves by `goto done`, the retry, menu and load loops go back by goto (ER-353 goto ruling, LuciDin,
   Sat 5 Dec 2026: a break or do-while lets gcc rotate the loop or hoist out of it, which the game does not). D_001FEC00 read through a
   union (the 64-bit word at 0x4B0 and the s16 at 0x4B6), D_00202950 as two float vectors, D_0035B848's x8 as a
   pointer (it then does not alias the G390 x1A4 store). Callee return types: see the ruling 3.22 casts; func_00117418 / func_00117630 / func_00117FC0
   take the D_0035B824 they never read.
   Names, types and offsets are Unconfirmed readings. */
void func_001000C0(void) {
    s32 mode;
    s32 sel;
    s32 r;
    s32 v;

    mode = 0;
    func_001E6610();
    D_0035B810 = 0;
    func_00100EE0();
    func_00100F70();
    func_001119B8();
    func_00101740();
    func_001014A8();
    func_001CEBE8(0);
    func_001CEBE8(0);
retry:
    sel = 0;
    ((s32 (*)(int *, u32))func_00101200)((int *)&D_001FEC00, 0x140); /* ruling 3.22 */
    while (D_001FEC00.b.x4B6 < 5) {
        func_001C1E38();
    }
    if (!(D_001FEC00.a.x4B0 & 0xFFFF00000000LL) || (D_001FEC00.a.x4B8 < 100 && D_001FEC00.a.x4BC < 100)) {
        for (;;) {
            func_00104378();
            func_001CAB10();
            ((s32 (*)(void))func_001014F8)(); /* ruling 3.22 */
            D_0035B82C = ~D_0035B828;
            *(u16 *)&D_0035B828 = D_001F6592[0];
            func_001D03E0(0);
            func_001CEC80(0, 0);
            func_0010E3C0(0, 0, 0, 0x80);
            func_001CEC80(0, 0);
            if (!(D_001FEC00.a.x4B0 & 0xFFFF00000000LL)) {
                if (sel == 0) {
                    func_001C47C0("Can't save without MEMORY CARD(PS2).", 100, 0x18);
                    func_00176410(1, 0xDC, 0x8C, 0xFFFFFC, 0x80, 0x80);
                    func_00177858(0xFA, 0x8C, D_0035B800);
                    func_00176410(0, 0x12C, 0x8C, 0xFFFFFC, 0x80, 0x80);
                    func_00177858(0x14A, 0x8C, "Re-check");
                }
            } else if (sel == 0) {
                func_00175DD8(0x50, 0x64, 0xFFFFFA, 0x1A4, 0xC, 0xFF);
                func_00177858(0x6C, 0x6E, "Not enough space for save.");
                func_00177858(0xCC, 0x7A, "Min. 100KB needed.");
                func_00176410(0, 0xDC, 0xA0, 0xFFFFFC, 0x80, 0x80);
                func_00177858(0xFA, 0xA0, D_0035B800);
                func_00176410(1, 0x12C, 0xA0, 0xFFFFFC, 0x80, 0x80);
                func_00177858(0x14A, 0xA0, "Re-check");
            }
            if (D_0035B828 & 0x4000) {
                if (D_0035B82C & 0x4000) {
                    sel++;
                }
            }
            if (D_0035B828 & 0x2000) {
                if (D_0035B82C & 0x2000) {
                    sel--;
                }
            }
            if (sel >= 4) {
                goto done;
            }
            if (sel < -3) {
                goto done;
            }
            if (sel > 0) {
                sel++;
            }
            if (sel < 0) {
                sel--;
            }
            func_001640C8();
            func_001D03E0(0);
            while (*(volatile s32 *)0x1000A000 & 0x100) { /* ruling 3.16: hardware register */
            }
            func_001CEC80(0, 0);
            func_001CA6E8();
        }
    }
done:
    if (sel < 0) {
        goto retry;
    }
title:
    func_00101ED0();
menu:
    r = func_00101F20(mode);
    if (r == 1) {
        func_00101898();
        func_001CE8D8(D_00202B00, 0, 0x280, 0xE0, 0, 0, 1);
        func_001107F8(1, 0, 0xFF, 1, 0, 0, 1, 0, r);
        mode = 1;
        func_0010F768();
        r = func_00101A58(2);
        func_001CE8D8(D_00202B00, 0, 0x280, 0xE0, 3, 0x31, 1);
        if (r != -2) {
            goto menu;
        }
        func_00100E00();
        goto load;
    }
    func_00101898();
    func_001033F0();
    C->x20 = 0x47;
    func_001635E0(D_0035B864, 1);
    func_001635F8((s8 *)D_00204360, D_0035B864, 1);
    D_0021E731[0] = 1;
    D_0021E741[0] = 1;
start:
    func_00103510();
    C->x0[0] = 0.0f;
    C->x0[1] = -150.0f;
    C->x0[2] = 0.0f;
    C->x0[3] = 1.0f;
    C->x10[0] = 0.0f;
    C->x10[1] = 0.0f;
    C->x10[2] = 0.0f;
    C->x10[3] = 1.0f;
    C->x24 = 1;
    func_001BB030();
load:
    ((s32 (*)(void))func_00119D10)(); /* ruling 3.22 */
    D_0035B824 = C->x20;
    func_001012C8(C->x24);
    func_0017BBB8();
    ((s32 (*)(void))func_00119F30)(); /* ruling 3.22 */
    v = func_00116450(D_0035B824, *(s32 *)((char *)D_0035B848 + 4));
    *(s32 *)((char *)D_0035B848 + 4) = v;
    if (v == 0) {
        goto load;
    }
    func_00163790();
    func_00163840();
    ((s32 (*)(s32))func_00117418)(D_0035B824); /* ruling 3.22 */
    if (D_0035C1D0 == 0) {
        while (func_001D8700(D_00340940, (s32)"\\VOICE\\VOICEALL.ADX;1") == 0) {
        }
        if (0) { /* ER-353 host0 ruling (LuciDin, Sat 5 Dec 2026): a never-run dev-host path whose only trace in
                    the game is its "host0:%s" literal; the call inside is Unofficial */
            func_001D8700(D_00340940, (s32)"host0:%s");
        }
        D_0035C1D0 = 1;
    }
    func_00164868(D_0035B824);
    func_00125330();
    F->x26C = 0;
    F->x21A = 0;
    ((s32 (*)(s32, s32, s32, s32))func_0010E3C0)(0, 0, 0, 0x80); /* ruling 3.22 */
    for (;;) {
        if (D_0035B844 != 0) {
            D_0035B844--;
        }
        ((s32 (*)(void))func_00104378)(); /* ruling 3.22 */
        if (F->x21B == 1 && D_001FF390.x170 == 0) {
            break;
        }
        func_001CAB10();
        func_001014F8();
        D_0035B828 = D_001F6592[0];
        D_0035B830 = D_001F65C2[0];
        if (F->x21B == 4) {
            break;
        }
        if (F->x21B == 3) {
            break;
        }
        if (F->x26D == 0 && F->x214 == 0 && D_001FF390.xC1 == 0 && F->x26C == 0 && (D_0035B828 & 8) &&
        (D_0035B82C & 8)) {
            func_0017A2E0();
            F->x26C = 1;
        }
        if (F->x21B == 0) {
            func_00100C30();
            if (D_0035B844 == 0) {
                if (F->x26C == 0) {
                    func_00110BB0();
                }
                func_00110CB0();
                func_001BD028();
            }
            if (F->x26D == 0) {
                func_00119FE0();
            }
            func_001197B8(D_0035B824);
            func_001245A8();
            func_00126338();
            func_00114C98();
            func_0017DA70();
            func_001BA038();
            func_00158C70();
            if (((s8 *)D_001F5910)[D_0035B824 * 32] != 0) {
                func_0011E488();
            } else {
                func_0011F818();
            }
            func_001583F8();
            func_0012A658();
        }
        func_00117630(D_0035B824);
        func_001640C8();
        func_00128940();
        func_00117FC0(D_0035B824);
        func_001CEC80(0, 0);
        if (F->x26D == 1) {
            func_0016E638(*(s32 *)((char *)D_0035B848 + 0x2C), ((u8 **)D_0035B848)[2]);
            F->x26D = 2;
        }
        if (F->x26D == 2) {
            if (func_0016E7C8() == -1) {
                F->x26D = 0;
            }
        }
        if (F->x26D == 10) {
            D_001FF390.x1A4 = 0;
            func_00174F08(D_0035B824 != 0x46, ((u8 **)D_0035B848)[2]);
            F->x26D = 20;
        }
        if (F->x26D == 20) {
            if (func_001750F0() == -1) {
                F->x26D = 0;
                func_00164868(D_0035B824);
            }
        }
        if (F->x21B == 0) {
            F->x200 = func_0017BCB8();
        } else if (F->x21B == 2 && func_00124BE8() != 0) {
            F->x21B = 0;
            F->x214 = 0;
        }
        if (F->x21B != 1 && (F->x215 != 3 || F->x216 < 200) && F->x26C == 0) {
            func_00178C60();
        }
        if (F->x26C != 0) {
            F->x26C++;
        }
        if (F->x214 == 0 && D_001FF390.xC1 == 0 && F->x26C >= 3) {
            func_001CE8D8(D_00202B00, 0, 0x280, 0xE0, 0, 0, 1);
            func_001107F8(1, 0, 0xFF, 1, 0, 0, 1, 0, 1);
            func_0010F768();
            if (F->x284 == 1) {
                r = func_00101A58(1);
            } else {
                r = func_00101A58(0);
            }
            func_001CE8D8(D_00202B00, 0, 0x280, 0xE0, 3, 0x30, 1);
            D_0035B82C = 0;
            D_0035B828 = 0;
            func_0010F898();
            func_00119DF0();
            F->x284 = 0;
            F->x26C = 0;
            F->x214 = 0;
            if (r == -2) {
                ((s32 (*)(s32, s32, s32, s32))func_0010E3C0)(0, 0, 0, 0x80); /* ruling 3.22 */
                F->x21B = 4;
            }
            func_00164868(D_0035B824);
            continue;
        }
        func_001D03E0(0);
        func_001CEC80(0, 0);
        func_001C17F0();
        D_0035B810++;
        if (D_001FF390.x1BC != 0) {
            D_001FF390.x1BC--;
        }
        F->x290++;
        D_0035B82C = ~D_0035B828;
        D_0035B834 = ~D_0035B830;
        F->x204 = F->x200;
    }
    if (F->x21B == 1) {
        if (C->x20 != 1000) {
            func_001CB410(0, 0, 0);
            func_00119568();
            func_00119510();
            func_001194B8();
            func_00158988();
            F->x21B = 0;
            func_00163A58();
            D_0035B8F0 = 0;
            goto load;
        }
    } else if (F->x21B == 3) {
        mode = 1;
        func_001CB410(0, 0, 0);
        func_00158988();
        func_00163A58();
        D_0035B8F0 = 0;
        goto title;
    } else if (F->x21B == 4) {
        func_001CB410(0, 0, 0);
        func_00119510();
        func_001194B8();
        func_00158988();
        F->x21B = 0;
        func_00163A58();
        D_0035B8F0 = 0;
        func_00100E00();
        goto load;
    } else {
        func_001CB410(0, 0, 0);
        func_00119568();
        func_00119510();
        func_001194B8();
        func_00158988();
        func_00163A58();
        D_0035B8F0 = 0;
        goto start;
    }
    mode = 0;
    func_00163A58();
    func_001CB410(0, 0, 0);
    D_0035B8F0 = 0;
    func_00103470();
    goto title;
}
#undef F
#undef C

extern char D_001FF890[];
extern s32 D_002488C0[];
extern char *D_0035B8F0;
extern void func_0011CEF8(void);
/* Unofficial: the D_001FF890 fields func_00100C30 reads (x278 is x272[3]). */
typedef struct {
    char pad0[0x20];
    s16 x20[8];
    char pad30[0x60];
    s16 x90[8];
    char padA0[0x16E];
    s16 x20E;
    char pad210[4];
    s8 x214;
    char pad215[0x5D];
    s16 x272[8];
    u16 x282;
    char pad284[8];
    u16 x28C;
} T100C30;
#define F890 ((T100C30 *)D_001FF890)
/* ER-339: by hand; ER-351: D_0035B8F0 read as a pointer to u16 counts (as a char * the load is scheduled above the
   halfword stores and is scheduled above them), x20E cleared before x28C (recipes 2.94). G390 x194-x1A0 split out
   of its padding. Names, types and offsets are Unconfirmed readings. */
void func_00100C30(void) {
    char *r;
    s32 i;
    s32 n;

    D_001FF390.bits[0x20] = 0xFF;
    D_001FF390.xF8 = 0;
    D_001FF390.bits[0x21] = 0;
    F890->x282 = F890->x28C;
    F890->x20E = 0;
    F890->x28C = 0;
    n = (*(u16 **)&D_0035B8F0)[2];
    r = (char *)D_002488C0;
    for (i = 0; i < n; i++, r += 0x180) {
        *(s8 *)(r + 0x63) = 0;
        *(s8 *)(r + 0x62) = 0;
        *(s8 *)(r + 0x61) = 0;
        *(s8 *)(r + 0x60) = 0;
        *(s16 *)(r + 0x66) = 0;
        *(s16 *)(r + 0x68) = 0;
    }
    if (F890->x214 == 0) {
        for (i = 0; i < 8; i++) {
            if (F890->x272[i] != 0) {
                F890->x272[i]--;
            }
        }
        if (D_001FF390.x194 != 0) {
            if (--D_001FF390.x194 < 0) {
                D_001FF390.x194 = 0;
            }
        }
        if (D_001FF390.x198 != 0) {
            if (--D_001FF390.x198 < 0) {
                D_001FF390.x198 = 0;
            }
            if (D_001FF390.x198 == 0) {
                func_0011CEF8();
            }
        }
        if (D_001FF390.x19C != 0) {
            if (--D_001FF390.x19C < 0) {
                D_001FF390.x19C = 0;
            }
        }
        if (D_001FF390.x1A0 != 0) {
            if (--D_001FF390.x1A0 < 0) {
                D_001FF390.x1A0 = 0;
            }
        }
    }
    if (F890->x272[3] != 0) {
        for (i = 0; i < 8; i++) {
            F890->x20[i] = F890->x90[i] * 7 / 10;
        }
    } else {
        for (i = 0; i < 8; i++) {
            F890->x20[i] = F890->x90[i];
        }
    }
}
#undef F890

extern void func_001635E0(s32, s32);
extern void func_001635F8(s8 *, s32, s32);
extern s32 func_00111C10(s32, s32);
extern s32 func_001C16C0(s32, void *, s32, s32);
extern void func_001122E8(s32, s32);
extern s32 D_0035B864;
extern s32 D_0035B868;
extern s32 D_0035B884;
extern void *D_0035B8DC;
extern char D_00204360[];
extern u8 D_001FFAF2[];

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
void func_00100E00(void) {
    u8 *g = (u8 *)&D_001FF390;
    u8 *e;
    s32 i;

    if (g[0x172] != 0) {
        func_001635E0(D_0035B864, g[0x172]);
        func_001635F8((s8 *)D_00204360, D_0035B864, g[0x172]);
    }
    func_00111C10(D_0035B868, 1);
    for (i = 0; i < 5; i++) {
        e = (u8 *)D_0035B8DC + (D_001FFAF2[i] << 8);
        if (*(s8 *)(e + 7) > 0) {
            func_001C16C0(e[0] + 0x5DC, (void *)D_0035B884, 1, 1);
            func_001122E8(D_0035B884, i);
        }
    }
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; an empty body in the game's frame (ruling 3.13) (recipes
   2.72). Names, types and offsets are Unconfirmed readings. */
s32 func_00100EC0(s32 arg0, s32 arg1) {
    s32 buf[32]; /* unused: only sizes the stack frame (ruling 3.13) */

    return 1;
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; an empty body in the game's frame (ruling 3.13) (recipes
   2.72). Names, types and offsets are Unconfirmed readings. */
s32 func_00100ED0(void) {
    s32 buf[32]; /* unused: only sizes the stack frame (ruling 3.13) */

    return 1;
}

extern void func_00101370(void);
extern s32 func_001C1580(s32);
extern s32 func_001C1630(s32, s32);
extern s32 D_001F6B90[];
extern s32 D_001F6C00[];
extern s32 func_001E2D00();
extern s32 func_001D5B68();
extern s32 func_001D5218();
extern s32 func_001D5E98();
extern s32 func_001D56C8();
extern s32 func_001D4740(s32);
extern s32 func_001CE280();
extern s32 func_001CE130(s32, s32, s32, s32);
extern s32 func_001E2788();
extern s32 func_001D3278();

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00100EE0(void) {
    func_00101370();
    func_001C1580((s32) "\\ERDATA.BIN;1");
    func_001C1630(D_001F6B90[0], (s32) D_001F6C00);
    func_001E2D00();
    func_001D5B68();
    func_001D5218();
    func_001D5E98();
    func_001D56C8();
    func_001D4740(1);
    func_001CE280();
    func_001CE130(0, 1, 2, 1);
    func_001E2788();
    func_001D3278();
}

extern float D_001FF100[];
extern float D_001FF140[];
extern float D_001FF180[];
extern float D_001FF1C0[];
extern float D_001F5780[];
extern s32 D_00202D30 __attribute__((section(".data")));
extern s32 D_0035B890;
extern s32 D_0035B894;
extern s32 D_0035B898;
extern void func_001D7B18(float *, float, float, float, float, float, float, float, float, float);
extern void func_001D75C8(void *, void *);
extern void func_0010F9C8(void);
typedef struct {
    char pad0[0x68];
    s64 x68;
    s64 x70;
    s64 x78;
    s64 x80;
    s64 x88;
    s64 x90;
    s64 x98;
    char padA0[0x38];
    s64 xD8;
    s64 xE0;
    s64 xE8;
    s32 xF0;
    s32 xF4;
    s64 xF8;
    s64 x100;
    char pad108[0x30];
    s64 x138;
    char pad140[0x18];
    s64 x158;
    s64 x160;
    s64 x168;
    s64 x170;
    s64 x178;
    s64 x180;
    s64 x188;
    char pad190[0x38];
    s64 x1C8;
    s64 x1D0;
    s64 x1D8;
    s32 x1E0;
    s32 x1E4;
    s64 x1E8;
    s64 x1F0;
    char pad1F8[0x30];
    s64 x228;
} T100F70; /* Unofficial */

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00100F70(void) {
    T100F70 *a;
    T100F70 *b;
    s64 k;

    k = (s64)0x8000 << 17;
    a = (T100F70 *)D_00202B00;
    func_001CE8D8(D_00202B00, 0, 0x280, 0xE0, 3, 0x30, 1);
    func_001D7B18(D_001FF100, 512.0f, 1.0f, 0.5f, 2048.0f, 2048.0f, 0.0f, 16777215.0f, 1.0f, 65536.0f);
    func_001D7B18(D_001FF140, 512.0f, 0.04f, 0.02f, 2048.0f, 2048.0f, 0.0f, 16777215.0f, 1.0f, 65536.0f);
    func_001D75C8(D_001FF180, D_001F5780);
    func_001D75C8(D_001FF1C0, D_001F5780);
    D_0035B890 = 0;
    D_0035B898 = 0;
    func_0010F9C8();
    a->x100 = k;
    a->x1F0 = k;
    b = (T100F70 *)&D_00202D30;
    func_001CE8D8(&D_00202D30, 0, 0x280, 0xE0, 3, 0x30, 1);
    b->x68 = 0x4D;
    b->x78 = 0x4F;
    b->x88 = 0x19;
    b->x98 = 0x41;
    b->xD8 = 0x48;
    b->xE8 = 0x48;
    b->x138 = 0x48;
    b->xF0 |= 0x200;
    b->x100 = k;
    b->x158 = 0x4D;
    b->x168 = 0x4F;
    b->x178 = 0x19;
    b->x188 = 0x41;
    b->x1C8 = 0x48;
    b->x1D8 = 0x48;
    b->x228 = 0x48;
    b->x1E0 |= 0x200;
    b->x1F0 = k;
    D_0035B894 = 0;
}

void func_00101200(int *p, u32 n);
extern char D_0035C700[];
extern s32 D_0035B860;
extern s32 D_0035B85C;
extern s32 D_0035B84C;
extern s32 D_0035B854;
extern s32 D_0035B858;
extern void func_00101270(void);
extern void *D_0035B878;
extern s32 D_0185C700[];
extern s32 *D_0035B888;
extern s32 *D_0035B88C;
extern s32 D_018BC700[];
extern s32 D_0021E880[];

/* ER-112: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00101160(void) {
    func_00101200(D_0035C700, 0x540000U);
    D_0035B860 = 0x30000;
    D_0035B85C = 0x200000;
    D_0035B84C = 0x01000000;
    D_0035B854 = 0x80000;
    D_0035B858 = 0x280000;
    func_00101270();
    D_0035B878 = D_0035B85C + D_0035C700;
    D_0035B884 = (s32) D_0185C700;
    D_0035B888 = D_0185C700;
    D_0035B88C = D_018BC700;
    func_00101200(D_0021E880, 0x4800U);
    func_00101200(D_002488C0, 0x6000U);
}

/* ER-014. Clears n words; n is unsigned (the -1 end test is `li 0xffffffff`). */
void func_00101200(int *p, u32 n) {
    while (n-- != 0) {
        *p++ = 0;
    }
}

/* ER-081: by hand from the m2c draft (word copy); names, types and offsets are Unconfirmed readings. */
void func_00101238(s32 *dst, s32 *src, u32 n) {
    while (n-- != 0) {
        *dst++ = *src++;
    }
}

extern s32 D_0035B870;
extern s32 D_0035B86C;
extern char D_001F6AF0[];

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00101270(void) {
    char *p;

    D_0035B864 = (s32)D_0035C700;
    D_0035B870 = (s32)D_0035C700;
    D_0035B86C = (s32)(D_0035C700 + D_0035B860);
    D_0035B848 = D_001F6AF0;
    p = D_0035C700 + D_0035B85C;
    *(char **)((char *)D_0035B848 + 4) = p;
    *(char **)((char *)D_0035B848 + 0xC) = p;
    p += D_0035B84C;
    *(char **)((char *)D_0035B848 + 0x20) = p;
    p += D_0035B854;
    *(char **)((char *)D_0035B848 + 8) = p;
    *(char **)((char *)D_0035B848 + 0x10) = p;
}

INCLUDE_ASM("asm/nonmatchings/text_001000C0", func_001012C8);

extern s32 func_001D1BC0(s32);
extern void func_001C1560(void);
extern s32 func_001DA350(s32);
extern s32 func_001D3C38(s32 *);
extern s32 func_001D3BF0();
extern s32 func_001D2BA0();
extern s32 func_001D3770(s32 *, s32, s32 *);
extern s32 D_0035B900[];
extern s32 func_001E9C10(s32 *, ...);
extern s32 D_0035B908[];

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00101370(void) {
    func_001D1BC0(0);
    func_001C1560();
    func_001DA350(2);
    do {

    } while (func_001D3C38("cdrom0:\\IOPRP165.IMG;1") == 0);
    do {

    } while (func_001D3BF0() == 0);
    func_001D1BC0(0);
    func_001C1560();
    func_001DA350(2);
    func_001D2BA0();
    func_001D3770("cdrom0:\\IOP\\SIO2MAN.IRX;1", 0, D_0035B900);
    func_001D3770("cdrom0:\\IOP\\PADMAN.IRX;1", 0, D_0035B900);
    func_001D3770("cdrom0:\\IOP\\MCMAN.IRX;1", 0, D_0035B900);
    func_001D3770("cdrom0:\\IOP\\MCSERV.IRX;1", 0, D_0035B900);
    func_001D3770("cdrom0:\\IOP\\LIBSD.IRX;1", 0, D_0035B900);
    func_001D3770("cdrom0:\\IOP\\MODMIDI.IRX;1", 0, D_0035B900);
    func_001D3770("cdrom0:\\IOP\\MODHSYN.IRX;1", 0, D_0035B900);
    func_001D3770("cdrom0:\\IOP\\SDRDRV.IRX;1", 0, D_0035B900);
    func_001D3770("cdrom0:\\IOP\\FSIOPSND.IRX;1", 0, D_0035B900);
    func_001E9C10(D_0035B908);
}

extern s32 func_001CAA58(s32);
extern s32 func_001CAAC0(s32, s32);
extern s32 D_0035B818;
extern s32 D_001F6590[];
extern s32 D_0035B828;
extern s32 D_0035B82C;
extern s32 D_0035B830;
extern s32 D_0035B834;

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001014A8(void) {
    func_001CAA58(0);
    func_001CAAC0(0, 0);
    D_0035B818 = 1;
    func_00101200(D_001F6590, 9U);
    D_0035B828 = 0;
    D_0035B82C = 0;
    D_0035B830 = 0;
    D_0035B834 = 0;
}


extern void *func_001CB268(s32, s32);
extern void func_001CB410(s32, s32, u8);
extern s32 func_001CB478(s32, s32, s32);
extern s32 func_001CB4C0(s32, s32);
extern u8 func_001CB500(s32, s32);


/* ER-339: by hand (helper D): G390 fields x1A8 / x1B8 / x1BA (not char offsets) give the game's rebuilt base registers; the clamp written
   `c = t; if (t >= 0xFF) c = 0xFF;` before the branches (a ternary folds to slti 0x100). Names, types and offsets
   are Unconfirmed readings. */
void func_001014F8(void) {
    s32 v;
    s32 t;
    s32 c;

    v = func_001CB500(0, 0);
    D_001FF390.x1A8 = v;
    if (D_001FF890[0x26C] == 0) {
        if (D_001FF890[0x73] != 0) {
            if (v == 0) {
                func_001CB478(0, 0, 0);
            } else if (v == 1) {
                func_001CB4C0(0, 0);
            }
        } else if (v == 2) {
            func_001CB478(0, 0, 0);
        }
    }
    func_00101238(D_001F6590, func_001CB268(0, 0), 9);
    if (D_001FF390.x1A8 == 0xFF) {
        func_00101200(D_001F6590, 9);
    }
    if (D_001FF390.x1BA != 0) {
        t = D_001FF390.x1B8 / (0x21 - D_001FF390.x1BA);
        c = t;
        if (t >= 0xFF) {
            c = 0xFF;
        }
        if (D_001FF390.x1BA >= 2) {
            if (D_001FF890[0x71] != 0) {
                func_001CB410(0, 0, c);
            } else {
                func_001CB410(0, 0, 0);
            }
        } else {
            func_001CB410(0, 0, 0);
        }
        (D_001FF390.x1BA)--;
    }
    D_001FF890[0x76] = D_001FF890[0x73];
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001016B0(void) {
    D_0035B818 = 0;
}

/* ER-301: by hand from the m2c draft: the four floats passed to the variadic func_001E9C10 (a printf: Unconfirmed),
   which promotes them to double (the fptodp calls). Names, types and offsets are Unconfirmed readings. */
void func_001016B8(f32 *arg0) {
    func_001E9C10("(%f,%f,%f,%f)\n", arg0[0], arg0[1], arg0[2], arg0[3]);
}

extern void func_001772D0(void);
extern s32 func_001589C0(s32);
extern void func_00163FC8(void);
extern s32 func_001636A0(void); /* ruling 3.19: defined void in text_00150878; this caller matches only with s32 */
extern void func_001017B0(void *);
extern void *D_0035B874;
extern char D_018DC700[];

/* ER-183: from the m2c draft by hand. func_001636A0 declared s32 (ruling 3.19; its last call is the syscall stub
   func_001D03E0, which leaves $v0 set): with void the D_018DC700 address takes $v0 where the game has $v1 (4 words).
   Names, types and offsets are Unconfirmed readings. */
void func_00101740(void) {
    func_00101160();
    func_001772D0();
    D_0035B86C = func_001589C0(D_0035B86C);
    func_00163FC8();
    func_001636A0();
    D_0035B874 = D_018DC700;
    func_001017B0(D_018DC700);
    D_001FF890[0x20B] = 2;
    D_001FF890[0x209] = 0;
    D_001FF890[0x20A] = 0;
    D_001FF890[0x208] = 0;
}

extern s32 func_001772E8(void *);
extern s32 func_001653E0(void *);
extern void *D_0035B8D4;
extern void *D_0035B8E0;
extern void *D_0035B8EC;
extern void *D_0035B8D0;
extern void *D_0035B8E8;

/* ER-265: ER-188's draft rescored under ruling 3.25, redrafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001017B0(void *arg0) {
    s32 sp[32];
    s32 temp_2;
    s32 var_3;
    void **var_2;
    void *var_4;

    func_001C16C0(4, arg0, 0, 1);
    temp_2 = *(s32 *)((char *)arg0 + 4);
    var_4 = arg0 + 0x10;
    if (temp_2 > 0) {
        var_3 = temp_2;
        var_2 = sp;
        do {
            *var_2 = var_4;
            var_3 -= 1;
            var_4 += 0x10;
            var_2 += 1;
        } while (var_3 != 0);
    }
    func_001772E8(arg0 + *(s32 *)((char *)(sp[0]) + 4));
    func_001653E0(arg0 + *(s32 *)((char *)(sp[1]) + 4));
    D_0035B8D4 = arg0 + *(s32 *)((char *)(sp[2]) + 4);
    D_0035B8E0 = arg0 + *(s32 *)((char *)(sp[3]) + 4);
    D_0035B8DC = arg0 + *(s32 *)((char *)(sp[4]) + 4);
    D_0035B8EC = arg0 + *(s32 *)((char *)(sp[5]) + 4);
    D_0035B8D0 = arg0 + *(s32 *)((char *)(sp[6]) + 4);
    D_0035B8E8 = arg0 + *(s32 *)((char *)(sp[7]) + 4);
}

extern float D_001FF340[];
extern char D_002608C0[];
extern s32 D_0035B8E4;
extern void func_00119D10(void);
extern void func_001BAF58(void);
extern void func_00103F68(void *);
extern int D_001FFD90[];
extern int D_00201690[];
extern int D_00201CD0[];
extern int D_00206370[];
extern int D_0020B370[];
extern int D_00210F30[];
extern int D_00212730[];
extern int D_0021E730[];
extern int D_0021E740[];
extern int D_0021E7C0[];
extern int D_0021E840[];
extern int D_00248880[];
extern int D_002488A0[];
extern int D_001F65E8[];
extern int D_00210370[];
typedef struct { char pad[0x15B]; s8 x15B; char pad2[0x180 - 0x15C]; } R180; /* Unofficial: 0x180-byte records */
extern R180 D_00230880[];

/* ER-183: from the m2c draft by hand: an int counter over the 0x180-byte records (gcc turns it into the game's
   pointer loop with a signed slt; a pointer loop written directly gives sltu). The G390 layout was moved up here
   from above func_0011B9D0 so this function can name D_001FF390. Names, types and offsets are Unconfirmed
   readings. */
void func_00101898(void) {
    int i;
    R180 *p;

    func_00101200((int *)D_001FF340, 0x14);
    func_00101200((int *)D_001FF890, 0x140);
    func_00101200((int *)&D_001FF390, 0x80);
    func_00119D10();
    func_00101200(D_001FFD90, 0x640);
    func_00101200(D_00201690, 0x190);
    func_00101200(D_00201CD0, 0x320);
    func_00101200(D_00206370, 0x1400);
    func_00101200(D_0020B370, 0x1400);
    func_00101200(D_00210F30, 0x600);
    func_00101200(D_00212730, 0x3000);
    func_00101200(D_0021E730, 4);
    func_00101200(D_0021E740, 0x20);
    func_00101200(D_0021E7C0, 0x20);
    func_00101200(D_0021E840, 0x10);
    func_00101200(D_0021E880, 0x4800);
    func_00101200(D_00248880, 8);
    func_00101200(D_002488A0, 8);
    func_00101200(D_002488C0, 0x6000);
    func_00101200((int *)D_002608C0, 0x5000);
    func_00101200(D_001F65E8, 6);
    func_001BAF58();
    func_00101200(D_00210370, 0x10);
    D_0035B8E4 = 0;
    for (i = 0; i < 0x100; i++) {
        p = &D_00230880[i];
        func_00103F68(p);
        p->x15B = 0;
    }
}

void func_00101A50(void) {
}

/* Unofficial: two u64 words at 0x10 / 0x38 of D_00202B00 / D_00202D30 (read by func_00101A58). */
typedef struct {
    char pad0[0x10];
    u64 x10;
    char pad18[0x20];
    u64 x38;
} T101A58;

/* Unofficial: D_001FF390 out to its s16 at 0x1BC (read by func_00101A58). */
typedef struct {
    char pad0[0x1BC];
    s16 x1BC;
} T101A58B;

extern s32 D_00202B00[];
extern u16 D_001F6592[];
extern char D_0030EAC0[];
extern void func_00101CC0(void);
extern void func_00101DC8(void);
extern void func_00165420(s32, char *);
extern void func_00104300(void);
extern void func_001CAB10(void);
extern void func_00101C00(void);
extern s32 func_001CEC80(s32, s32);
extern s32 func_001C17F0(void);
extern s32 func_00165580(void);
extern s32 func_001CA6E8(void); /* ruling 3.19 (func_001032D8) */

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
s32 func_00101A58(s32 arg0) {
    s32 i;
    s32 a;
    s32 b;
    s32 r;
    s32 ret;

    i = 0;
    b = D_00202B00[0x10 / 4] & 0x1FF;
    a = D_00202B00[0x38 / 4] & 0x1FF;
    func_00101CC0();
    func_00101200(D_00210370, 0x10);
    func_00165420(arg0, D_0030EAC0);
    while (1) {
        i++;
        func_00104300();
        func_001CAB10();
        ((s32 (*)(void))func_001014F8)(); /* ruling 3.22 */
        *(u16 *)&D_0035B828 = D_001F6592[0];
        func_00101C00();
        func_001CEC80(0, 0);
        func_001C17F0();
        r = func_00165580();
        if (r == -1) {
            ret = -1;
            break;
        }
        if (r == -2) {
            ret = -2;
            break;
        }
        if (((T101A58B *)&D_001FF390)->x1BC != 0) {
            ((T101A58B *)&D_001FF390)->x1BC--;
        }
        D_0035B82C = ~D_0035B828;
        func_001CA6E8();
    }
    if (i & 1) {
        func_00104300();
    }
    ((T101A58 *)D_00202B00)->x10 = (((T101A58 *)D_00202B00)->x10 & ~0x1FF) | b;
    ((T101A58 *)D_00202B00)->x38 = (((T101A58 *)D_00202B00)->x38 & ~0x1FF) | a;
    ((T101A58 *)&D_00202D30)->x10 = (((T101A58 *)&D_00202D30)->x10 & ~0x1FF) | b;
    ((T101A58 *)&D_00202D30)->x38 = (((T101A58 *)&D_00202D30)->x38 & ~0x1FF) | a;
    func_00101DC8();
    func_001CEC80(0, 0);
    return ret;
}

extern void func_00108518(s32 *, s32 *, s64, f32 *, s32);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00101C00(void) {
    s32 a[4];
    s32 b[8];
    f32 c[4];

    func_001CEC80(0, 0);
    a[2] = 0x40;
    a[1] = 0x40;
    a[0] = 0x40;
    a[3] = 0x80;
    c[0] = 0.001f;
    c[1] = 0.001f;
    c[2] = 0.6248f;
    c[3] = 0.8748f;
    b[0] = 0x6C00;
    b[1] = 0x7900;
    b[2] = 0x10;
    b[3] = 0;
    b[4] = 0x9400;
    b[5] = 0x8700;
    b[6] = 0xFFFFFF;
    b[7] = 0;
    func_00108518(a, b, 0x8007F40628029180LL, c, 0x304B4000);
}

extern char D_002CEAC0[];
extern char D_002EEAC0[];
extern s32 func_001CF180(void *, s32, s32, s32, s32, s32, s32, s32);
extern s32 func_001CF440(void *, s32 *);
extern void func_001D03E0(s32);

/* ER-301: from the m2c draft (ER-301 rerun): the hardware registers it polls or writes (0x1000A000.. GIF DMA channel,
   0x10003010 / 0x10003020 GIF MODE / STAT: Unconfirmed names) as volatile (ruling 3.16), the busy-waits as while
   loops. Names, types and offsets are Unconfirmed readings. */
void func_00101CC0(void) {
    s32 pk[28];

    func_001CF180(pk, 0x2640, 4, 0, 0, 0, 0x100, 0x80);
    func_001D03E0(0);
    func_001CF440(pk, D_002CEAC0);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
    func_001CF180(pk, 0x3C40, 4, 0, 0, 0, 0x100, 0x40);
    func_001D03E0(0);
    func_001CF440(pk, D_002EEAC0);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
}

extern void func_001CEF98(void *, s32, s32, s32, s32, s32, s32, s32);
extern void func_001CF2C0(void *, void *);

/* ER-301: by hand from the m2c draft: the two busy-waits read the GIF DMA channel register 0x1000A000 (STR bit 0x100)
   and GIF_STAT 0x10003020 as volatile (ruling 3.16: hardware registers); the game's three nops in each loop come from
   the assembler. Names, types and offsets are Unconfirmed readings (the register names too). */
void func_00101DC8(void) {
    s32 pk[24];

    func_001CEF98(pk, 0x2640, 4, 0, 0, 0, 0x100, 0x80);
    func_001D03E0(0);
    func_001CF2C0(pk, D_002CEAC0);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
    func_001CEF98(pk, 0x3C40, 4, 0, 0, 0, 0x100, 0x40);
    func_001D03E0(0);
    func_001CF2C0(pk, D_002EEAC0);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
}

extern void *D_0035B87C;
extern void *D_0035B880;
extern void *func_00111B58(s32, s32, s32);

/* ER-125: from an m2c draft (the two early stores are in the game too). buf: ruling 3.13 (an unused local that only
   sizes the 0x90 frame; any size from 0x71 to 0x80 bytes gives it, size and type Unconfirmed). Names Unconfirmed. */
void func_00101ED0(void) {
    char buf[0x80]; /* ruling 3.13: sizes the frame only */

    D_0035B87C = D_0035B878;
    D_0035B880 = D_0035B878;
    D_0035B87C = func_00111B58(0, (s32)((char *)D_0035B878 + 0x100000), 0);
    D_0035B880 = (char *)D_0035B878 + 0x108880;
}

extern s64 D_00202C00[];
extern s64 D_00202E30[];
extern char D_001FEC24[];
extern char D_0035B910[];
extern s32 func_001C4FF0(char *, s32, s32, s32);
extern void func_00164760(void);
extern void func_00110748(s32, s32, s32, s32, s32, s32);
extern void func_001109C8(s32, s32, s32);
extern void func_00109398(s32 *, s32 *, s64, f32 *, s32);
extern void func_00108E00(void *, void *, u64, void *, s32);
extern void func_0010E350(s32, s32, s32, s32);
extern s32 func_001E3360(s32, void *, void *);


/* ER-423: func_00101F20's four save-check messages. The game has a second copy of these strings after func_00101F20's
   own literals (func_001000C0 above has the first); gcc pools equal literals in one file, so the second copies are
   arrays, defined right after the function so that they follow its literals in .rodata. Reading (Unconfirmed): the two
   functions came from two source files. The array names are Unofficial. */
static const char sNoCard[38];
static const char sRecheck[9];
static const char sNoSpace[27];
static const char sMin[19];
/* ER-353 / ER-368 / ER-423: by hand (recipes 2.97, 2.100, 2.123). The four store blocks are in plain index order.
   strip: ruling 3.90 (3.82's kind): the title strip loop's index held in a local of its own. It leaves no instruction and
   is there only for the compiler: the loop is one insn longer, so loop.c leaves a constant inside it, as the game does.
   The intro / title loop / memory-card check as one function with labels: the game's flow is irreducible (state 6
   returns to the intro). Loop exits are gotos (movie, save, check) and the card re-check is a label (retry): ruling 3.36.
   func_001014F8 / func_00101200 / func_00108E00 cast to s32 (ruling 3.22). Busy-waits on hardware registers: ruling 3.16.
   fog: ruling 3.89, 3.39's form in this function (set to 0, then set to 0 again under a condition that leaves no trace in the game; the
   game passes func_001109C8 its zeros as a0 = 0, a1 = a0, a2 = a0, as in func_00103160). The condition and the name
   fog are Unofficial. PORT NOTE: the port passes 0, 0, 0 to func_001109C8.
   tag (state 4) is read unset, as the game reads its stack slot 0x158 unset.
   Names, types and offsets are Unconfirmed readings. */
s32 func_00101F20(s32 arg0) {
    s32 pk[24];
    s32 col[4];
    s32 rect[8];
    f32 uv[4];
    s32 vtx[12];
    s32 vcol[12];
    s32 vuv[12];
    s32 cnt;
    s32 state;
    s32 fade;
    s32 sel;
    s32 done;
    s32 result;
    s32 card;
    s32 demo;
    s32 prev;
    s32 cur;
    s32 i;
    s32 j;
    s32 a;
    s32 b;
    s32 r;
    s32 lo;
    s32 hi;
    s32 fog;

    sel = 0;
    demo = 0;
    if (arg0 != 0) {
        goto title;
    }
intro:
    func_001C4FF0("AGETEC.PSS", (s32)D_0035B878 + 0x800000, 0xA00000, 1);
    func_00164760();
    D_00202C00[30] = 0x100000000LL;
    D_00202E30[30] = 0x100000000LL;
    D_00202E30[0] = 0x100000000LL;
    D_00202C00[0] = 0x100000000LL;
    cnt = 0;
    func_00110748(0, 2, 0, 1, 0, 1);
    for (;;) {
        func_00104378();
        func_001CAB10();
        ((s32 (*)(void))func_001014F8)(); /* ruling 3.22 */
        D_0035B82C = ~D_0035B828;
        D_0035B834 = ~D_0035B830;
        *(u16 *)&D_0035B828 = D_001F6592[0];
        *(u16 *)&D_0035B830 = D_001F65C2[0];
        func_001D03E0(0);
        func_001CEF98(pk, 0x3B40, 1, 0, 0, 0, 0x10, 0x10);
        func_001D03E0(0);
        func_001CF2C0(pk, (char *)D_0035B880 + 0x280050);
        /* ruling 3.16: hardware registers */
        while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
        }
        for (i = 0; i < 8; i++) {
            func_001CEF98(pk, 0x1A40, 0x10, 0x13, 0, 0, 0x400, 0x40);
            func_001D03E0(0);
            func_001CF2C0(pk, (char *)D_0035B880 + ((i << 16) + 0x200050));
            while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
            }
            col[0] = 0x80;
            col[1] = 0x80;
            col[2] = 0x80;
            if (cnt < 61) {
                col[3] = (cnt << 7) / 60;
            } else if (cnt < 211) {
                col[3] = 0x80;
            } else {
                col[3] = ((270 - cnt) << 7) / 60;
            }
            uv[0] = 0.0f;
            uv[1] = 0.008f;
            uv[2] = 0.625f;
            uv[3] = 1.0f;
            rect[0] = 0x6C00;
            rect[1] = (i * 32 + 0x790) * 16;
            rect[2] = 0x10;
            rect[3] = 0;
            rect[4] = 0x9400;
            rect[5] = (i * 32 + 0x7B0) * 16;
            rect[6] = 0xF42400;
            rect[7] = 0;
            func_00109398(col, rect, 0x80076805A9341A40LL, uv, 0x302B4000);
            func_001CEC80(0, 0);
        }
        func_001640C8();
        func_001D03E0(0);
        while (*(volatile s32 *)0x1000A000 & 0x100) {
        }
        func_001CEC80(0, 0);
        if ((D_0035B828 & 0x4008) && (D_0035B82C & 0x4008) == 0x4008) {
            goto movie;
        }
        if (cnt >= 270) {
            goto movie;
        }
        cnt++;
    }
movie:
    if (demo == 0) {
        func_001C4FF0("EROPEN.PSS", (s32)D_0035B878 + 0x800000, 0xA00000, 1);
    } else {
        func_001C4FF0("ERDEMO.PSS", (s32)D_0035B878 + 0x800000, 0xA00000, 1);
    }
    demo = demo == 0;
    func_00164760();
title:
    state = 5;
    fog = 0;
    if (D_0035B828 != 0) { /* ruling 3.89 (3.39's form): Unofficial condition, no trace in the game */
        fog = 0;
    }
    func_001109C8(fog, fog, fog);
    fade = 0;
    D_00202C00[30] = 0x180000000LL;
    D_00202E30[30] = 0x180000000LL;
    D_00202E30[0] = 0x180000000LL;
    D_00202C00[0] = 0x180000000LL;
    cnt = 0;
    func_00110748(0, 1, 0, 1, 0, 1);
    done = 0;
    func_00101200((int *)&D_001FEC00, 0x140);
    prev = 0;
    for (;;) {
        func_00104378();
        func_001CAB10();
        ((s32 (*)(void))func_001014F8)(); /* ruling 3.22 */
        D_0035B82C = ~D_0035B828;
        D_0035B834 = ~D_0035B830;
        *(u16 *)&D_0035B828 = D_001F6592[0];
        *(u16 *)&D_0035B830 = D_001F65C2[0];
        func_001D03E0(0);
        func_001C1E38();
        if ((D_001FEC00.a.x4B0 & 0xFFFF00000000LL)) {
            card = 1;
            if (prev != 1) {
                sel = 1;
            }
        } else {
            card = 0;
        }
        if (!done) {
            if (card) {
                if ((D_0035B828 & 0x10) && (D_0035B82C & 0x10)) {
                    sel = 0;
                }
                if ((D_0035B828 & 0x40) && (D_0035B82C & 0x40)) {
                    if (sel == 0) {
                        sel = 1;
                    }
                }
            }
            if ((D_0035B828 & 0x4000) && (D_0035B82C & 0x4000)) {
                state = 4;
                fade = 0;
                done = 1;
                result = sel;
            }
            if ((D_0035B828 & 8) && (D_0035B82C & 8)) {
                state = 4;
                fade = 0;
                done = 1;
                result = sel;
            }
        }
        cur = card ? sel : 0;
        if (state == 0) {
            fade = 0;
        }
        if (state != 6) {
            for (i = 0; i < 8; i++) {
                s32 strip = i; /* ruling 3.90: the loop index in a local of its own; Unofficial name */

                func_001CEF98(pk, 0x1A40, 0x10, 0, 0, 0, 0x400, 0x40);
                func_001D03E0(0);
                func_001CF2C0(pk, (char *)D_0035B880 + (strip << 18));
                while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
                }
                col[0] = 0x80;
                col[1] = 0x80;
                col[2] = 0x80;
                col[3] = 0x80;
                uv[0] = 0.0f;
                uv[1] = 0.008f;
                uv[2] = 0.625f;
                uv[3] = 1.0f;
                rect[0] = 0x6C00;
                rect[1] = (strip * 32 + 0x790) * 16;
                rect[2] = 0x10;
                rect[3] = 0;
                rect[4] = 0x9400;
                rect[5] = (strip * 32 + 0x7B0) * 16;
                rect[6] = 0xF42400;
                rect[7] = 0;
                func_00109398(col, rect, 0x8007F405A8041A40LL, uv, 0x300B4000);
                func_001CEC80(0, 0);
            }
        }
        sel = cur;
        r = cnt % 32;
        if (cur) {
            b = 0x80;
            if (r > 16) {
                a = (16 - r) * 8 + 0x80;
            } else {
                a = r * 8;
            }
        } else {
            b = r * 8;
            if (r > 16) {
                b = (16 - r) * 8 + 0x80;
            }
            a = 0x80;
        }
        if (state != 6) {
            if (done) {
                if (result == 0) {
                    b = 0x80;
                    a = 0;
                } else {
                    b = 0;
                    a = 0x80;
                }
            }
            func_00110748(2, 0, 0, 1, 0, 1);
            func_001CEF98(pk, 0x1A40, 4, 0x13, 0, 0, 0x100, 0x40);
            func_001D03E0(0);
            func_001CF2C0(pk, (char *)D_0035B878 + 0x100070);
            while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
            }
            func_001CEF98(pk, 0x3B40, 1, 0, 0, 0, 0x10, 0x10);
            func_001D03E0(0);
            func_001CF2C0(pk, (char *)D_0035B878 + 0x104070);
            while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
            }
            col[0] = 0x80;
            col[1] = 0x80;
            col[2] = 0x80;
            col[3] = card ? a : 0;
            uv[0] = 0.0f;
            uv[1] = 0.0f;
            uv[2] = 1.0f;
            uv[3] = 1.0f;
            rect[0] = 0x77E0;
            rect[1] = 0x8300;
            rect[2] = 0x10;
            rect[3] = 0;
            rect[4] = 0x87E0;
            rect[5] = 0x8400;
            rect[6] = 0xF427E8;
            rect[7] = 0;
            func_001119B8();
            func_001CEC80(0, 0);
            func_00108518(col, rect, 0x20076805A1311A40LL, uv, 0x302B4000);
            func_001CEC80(0, 0);
            func_001CEF98(pk, 0x1A40, 4, 0x13, 0, 0, 0x100, 0x40);
            func_001D03E0(0);
            func_001CF2C0(pk, (char *)D_0035B878 + 0x104490);
            while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
            }
            func_001CEF98(pk, 0x3B40, 1, 0, 0, 0, 0x10, 0x10);
            func_001D03E0(0);
            func_001CF2C0(pk, (char *)D_0035B878 + 0x108490);
            while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
            }
            col[0] = 0x80;
            col[1] = 0x80;
            col[2] = 0x80;
            col[3] = b;
            uv[0] = 0.0f;
            uv[1] = 0.0f;
            uv[2] = 1.0f;
            uv[3] = 1.0f;
            rect[0] = 0x77E0;
            rect[1] = 0x8200;
            rect[2] = 0x10;
            rect[3] = 0;
            rect[4] = 0x87E0;
            rect[5] = 0x8300;
            rect[6] = 0xF427E8;
            rect[7] = 0;
            func_001119B8();
            func_001CEC80(0, 0);
            func_00108518(col, rect, 0x20076805A1311A40LL, uv, 0x302B4000);
            func_001CEC80(0, 0);
        }
        if (state == 4) {
            u64 tag;

            fade += 8;
            lo = fade;
            hi = fade - 0xFF;
            if (lo <= 0) {
                lo = 0;
            }
            if (hi <= 0) {
                hi = 0;
            }
            if (lo >= 0xFF) {
                lo = 0xFF;
            }
            if (hi >= 0xFF) {
                fade = 0;
                state = 6;
                hi = 0xFF;
            }
            func_00110748(0, 2, 0, 1, 0, 1);
            func_001CEC80(0, 0);
            for (j = 0; j < 2; j++) {
                for (i = 0; i < 2; i++) {
                    if (j == 0) {
                        vtx[0] = 0x6C00;
                        vtx[1] = 0x7900;
                    } else {
                        vtx[0] = 0x9400;
                        vtx[1] = 0x8700;
                    }
                    if (i == 0) {
                        vtx[4] = 0x9400;
                        vtx[5] = 0x7900;
                    } else {
                        vtx[4] = 0x6C00;
                        vtx[5] = 0x8700;
                    }
                    vtx[6] = 0xFFFFFF;
                    vtx[2] = 0xFFFFFF;
                    vtx[7] = 0;
                    vtx[3] = 0;
                    vtx[9] = 0x8000;
                    vtx[8] = 0x8000;
                    vtx[10] = 0xFFFFFF;
                    vtx[11] = 0;
                    vcol[2] = hi;
                    vcol[1] = hi;
                    vcol[0] = hi;
                    vcol[6] = hi;
                    vcol[5] = hi;
                    vcol[4] = hi;
                    vcol[10] = lo;
                    vcol[9] = lo;
                    vcol[8] = lo;
                    vcol[11] = 0x80;
                    vcol[7] = 0x80;
                    vcol[3] = 0x80;
                    ((s32 (*)(void *, void *, u64, void *, s32))func_00108E00)(vcol, vtx, tag, vuv, 0x3025C000); /* ruling 3.22 */
                }
            }
            func_001CEC80(0, 0);
        } else if (state == 5) {
            func_00110748(0, 2, 0, 1, 0x80, 2);
            fade += 4;
            if (fade >= 0xFF) {
                state = 0;
                fade = 0xFF;
            }
            func_0010E350(0xFF - fade, 0xFF - fade, 0xFF - fade, 0x80);
            func_001CEC80(0, 0);
        } else if (state == 6) {
            func_00110748(0, 2, 0, 1, 0x80, 2);
            fade += 4;
            if (fade >= 0xFF) {
                if (!done) {
                    goto intro;
                }
                goto save;
            }
            func_0010E350(0xFF - fade, 0xFF - fade, 0xFF - fade, 0x80);
            func_001CEC80(0, 0);
        }
        func_001640C8();
        func_001D03E0(0);
        while (*(volatile s32 *)0x1000A000 & 0x100) {
        }
        func_001CEC80(0, 0);
        cnt++;
        func_001CA6E8();
        prev = card;
        if (cnt == 1200) {
            fade = 0;
            state = 4;
        }
    }
save:
retry:
    {
        cnt = 0;
        if (result == 0) {
            ((s32 (*)(int *, u32))func_00101200)((int *)&D_001FEC00, 0x140); /* ruling 3.22 */
            while (D_001FEC00.b.x4B6 < 5) {
                func_001C1E38();
            }
            if (!(D_001FEC00.a.x4B0 & 0xFFFF00000000LL) || (D_001FEC00.a.x4B8 < 100 && D_001FEC00.a.x4BC < 100)) {
                for (;;) {
                    func_00104378();
                    func_001CAB10();
                    ((s32 (*)(void))func_001014F8)(); /* ruling 3.22 */
                    D_0035B82C = ~D_0035B828;
                    *(u16 *)&D_0035B828 = D_001F6592[0];
                    func_001D03E0(0);
                    func_001CEC80(0, 0);
                    func_0010E3C0(0, 0, 0, 0x80);
                    func_001CEC80(0, 0);
                    if (!(D_001FEC00.a.x4B0 & 0xFFFF00000000LL)) {
                        if (cnt == 0) {
                            func_001C47C0((char *)sNoCard, 100, 0x18);
                            func_00176410(1, 0xDC, 0x8C, 0xFFFFFC, 0x80, 0x80);
                            func_00177858(0xFA, 0x8C, D_0035B910);
                            func_00176410(0, 0x12C, 0x8C, 0xFFFFFC, 0x80, 0x80);
                            func_00177858(0x14A, 0x8C, (u8 *)sRecheck);
                        }
                    } else if (cnt == 0) {
                        func_00175DD8(0x50, 0x64, 0xFFFFFA, 0x1A4, 0xC, 0xFF);
                        func_00177858(0x6C, 0x6E, (u8 *)sNoSpace);
                        func_00177858(0xCC, 0x7A, (u8 *)sMin);
                        func_00176410(0, 0xDC, 0xA0, 0xFFFFFC, 0x80, 0x80);
                        func_00177858(0xFA, 0xA0, D_0035B910);
                        func_00176410(1, 0x12C, 0xA0, 0xFFFFFC, 0x80, 0x80);
                        func_00177858(0x14A, 0xA0, (u8 *)sRecheck);
                    }
                    if ((D_0035B828 & 0x4000) && (D_0035B82C & 0x4000)) {
                        cnt++;
                    }
                    if ((D_0035B828 & 0x2000) && (D_0035B82C & 0x2000)) {
                        cnt--;
                    }
                    if (cnt >= 4) {
                        goto check;
                    }
                    if (cnt < -3) {
                        goto check;
                    }
                    if (cnt > 0) {
                        cnt++;
                    }
                    if (cnt < 0) {
                        cnt--;
                    }
                    func_001640C8();
                    func_001D03E0(0);
                    while (*(volatile s32 *)0x1000A000 & 0x100) {
                    }
                    func_001CEC80(0, 0);
                    func_001CA6E8();
                }
            }
        }
    }
check:
    if (cnt < 0) {
        goto retry;
    }
    func_001E3360(0, D_001FEC24, D_001FEC24 - 0x1C);
    return result;
}

static const char sNoCard[38] = "Can't save without MEMORY CARD(PS2).";
static const char sRecheck[9] = "Re-check";
static const char sNoSpace[27] = "Not enough space for save.";
static const char sMin[19] = "Min. 100KB needed.";

extern void func_0016AFB8(s32, s32, s32);

/* ER-373: by hand. buf: ruling 3.13 (an unused local that only sizes the 0xE0 frame; s32 buf[37] to buf[40] give it,
   size and type Unconfirmed). z: ruling 3.39 (set to 0, then set to 0 again under a condition that leaves no trace in
   the game; the copies `a0 = 0; a1 = a0; a2 = a0` come only so). The condition and the name z are Unofficial.
   PORT NOTE: the port passes 0, 0, 0 to func_001109C8. Names, types and offsets are Unconfirmed readings. */
s32 func_00103160(void) {
    s32 buf[40]; /* ruling 3.13: sizes the frame only */
    s32 z;

    z = 0;
    if (D_0035B828 != 0) { /* ruling 3.39: Unofficial condition, no trace in the game */
        z = 0;
    }
    func_001109C8(z, z, z);
    D_00202C00[0] = 0x180000000LL;
    D_00202C00[30] = 0x180000000LL;
    D_00202E30[0] = 0x180000000LL;
    D_00202E30[30] = 0x180000000LL;
    func_001CEC80(0, 0);
    func_0010E3C0(0, 0, 0, 0x80);
    func_001CEC80(0, 0);
    for (;;) {
        func_00104378();
        func_001CAB10();
        func_001014F8();
        D_0035B82C = ~D_0035B828;
        D_0035B834 = ~D_0035B830;
        *(u16 *)&D_0035B828 = D_001F6592[0];
        *(u16 *)&D_0035B830 = D_001F65C2[0];
        func_001D03E0(0);
        func_0010E3C0(0, 0, 0, 0x80);
        func_001CEC80(0, 0);
        func_0016AFB8(0x214, 0xAA, 1);
        func_001C17F0();
        if (D_001F6B90[0x2C / 4] != 0) {
            return 1;
        }
        func_001640C8();
        func_001D03E0(0);
        while (*(volatile s32 *)0x1000A000 & 0x100) { /* ruling 3.16: hardware register */
        }
        func_001CEC80(0, 0);
    }
}

extern s32 func_001C4E00(void);
extern void func_001C18C8(s32, s32);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_001032D8(void) {
    s32 buf[40]; /* ruling 3.13: sizes the frame only */
    s32 i;

    i = 0;
    func_001C18C8(0, 0);
    for (;;) {
        func_00104378();
        func_001CAB10();
        func_001014F8();
        *(u16 *)&D_0035B828 = D_001F6592[0];
        *(u16 *)&D_0035B830 = D_001F65C2[0];
        func_001D03E0(0);
        func_0016AFB8(0x21C, 0xB2, 1);
        if (func_001C4E00() == -1) {
            break;
        }
        func_001640C8();
        func_001D03E0(0);
        while (*(volatile s32 *)0x1000A000 & 0x100) { /* ruling 3.16: hardware register */
        }
        func_001CEC80(0, 0);
        func_001CA6E8();
        D_0035B82C = ~D_0035B828;
        D_0035B834 = ~D_0035B830;
        *(s32 *)&D_001FEC00 = ++i;
    }
    return 1;
}


/* ER-149: by hand from the m2c draft; the string is its own .rodata (D_00354080). Names and types are Unconfirmed readings. */
s32 func_001033F0(void) {
    s32 buf[40]; /* ruling 3.13: unused, only sizes the 0xC0 frame (nothing reads sp+0..0x9F) */

    func_00101200(D_001F6590, 9U);
    D_0035B828 = 0;
    func_00101200(D_001F6590, 9U);
    D_0035B828 = 0;
    func_001C4FF0("TEXT0.PSS", (s32)D_0035B878 + 0x800000, 0xA00000, 1);
    func_00164760();
    func_00111C10(D_0035B868, 1);
    return 0;
}

/* ER-149: by hand from the m2c draft; the two strings are its own .rodata (D_00354090, D_003540A0). Names and types are Unconfirmed readings. */
s32 func_00103470(void) {
    s32 buf[40]; /* ruling 3.13: unused, only sizes the 0xD0 frame (nothing reads sp+0..0x9F) */

    func_00101200(D_001F6590, 9U);
    D_0035B828 = 0;
    func_001C4FF0("TEXT1.PSS", (s32)D_0035B878 + 0x800000, 0xA00000, 0);
    func_00164760();
    func_00101200(D_001F6590, 9U);
    D_0035B828 = 0;
    func_001C4FF0("STAFF.PSS", (s32)D_0035B878 + 0x800000, 0xA00000, 0);
    func_00164760();
    return 0;
}

void func_00103510(void) {
}

extern s32 D_0035B918[];
extern s32 func_00103598(void *, void *, s32);

/* ER-301: by hand from the m2c draft, the loader shape of func_001163F8: the first message passes arg0 (func_001E9C10,
   a printf: Unconfirmed, is declared variadic), the loader's value is returned. Names, types and offsets are
   Unconfirmed readings. */
s32 func_00103518(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    if (func_00100EC0(arg0, arg1) != 0) {
        func_001E9C10(D_0035B918, arg0);
        func_001E9C10("Cannot Read TP2 File\n");
        return arg1;
    }
    return func_00103598((void *)arg1, arg2, arg3);
}

typedef unsigned int T103598Q __attribute__((mode(TI))); /* ruling 3.28; Unofficial */
typedef struct {
    T103598Q q[3];
    u16 x30;
    u16 pad32;
    char *x34;
    u16 x38;
    u16 pad3A;
    char *x3C;
    u16 x40;
    u16 pad42;
    char *x44;
    u8 pad48[8];
} T103598; /* Unofficial: 0x50-byte records, as T103CD8 */
extern s32 func_001037F8(s32 arg0, void *arg1);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_00103598(void *arg0, void *arg1, s32 arg2) {
    char *p;
    char *q;
    s32 i;
    s32 j;
    s32 n;
    s32 m;
    char *d;
    T103598 *e;

    p = (char *)arg0;
    p += 8;
    *(u16 *)((char *)arg1 + 4) = *(u16 *)p;
    *(u16 *)((char *)arg1 + 6) = *(u16 *)((char *)arg1 + 4);
    p += 8;
    if (arg2 == 0) {
        *(s32 *)((char *)D_0035B848 + 8) = func_001037F8(*(s32 *)((char *)D_0035B848 + 8), arg1);
    }
    *(char **)((char *)arg1 + 8) = p;
    p += *(u16 *)((char *)arg1 + 4) * 0x50;
    for (i = 0; i < *(u16 *)((char *)arg1 + 6); i++) {
        e = &(*(T103598 **)((char *)arg1 + 8))[i];
        if (arg2 == 0) {
            d = (char *)(i * 0xA0 + *(s32 *)((char *)arg1 + 0xE0));
            *(T103598Q *)(d + 0x40) = e->q[0];
            *(T103598Q *)(d + 0x50) = e->q[1];
            *(T103598Q *)(d + 0x60) = e->q[2];
        }
        e->x34 = p;
        n = e->x38;
        m = e->x40;
        for (j = 0; j < (*(T103598 **)((char *)arg1 + 8))[i].x30; j++) {
            q = p;
            p += 0x20;
            p += *(u16 *)q << 5;
        }
        e->x3C = p;
        p += n * 16;
        e->x44 = p;
        p += m * 16;
    }
    return (s32)p;
}

typedef struct {
    T103598Q q[3];
    u16 x30;
    u16 pad32;
    char *x34;
    u16 x38;
    u16 pad3A;
    char *x3C;
    u16 x40;
    u16 pad42;
    char *x44;
    u8 pad48[8];
} T1036D0; /* Unofficial: 0x50-byte records, as T103CD8 */

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_001036D0(void *arg0, void *arg1, s32 *arg2) {
    char *p;
    char *q;
    s32 i;
    s32 j;
    char *d;
    T1036D0 *e;

    p = (char *)arg0;
    p += 8;
    *(u16 *)((char *)arg1 + 4) = *(u16 *)p;
    *(u16 *)((char *)arg1 + 6) = *(u16 *)((char *)arg1 + 4);
    p += 8;
    *arg2 = func_001037F8(*arg2, arg1);
    *(char **)((char *)arg1 + 8) = p;
    p += *(u16 *)((char *)arg1 + 4) * 0x50;
    for (i = 0; i < *(u16 *)((char *)arg1 + 6); i++) {
        e = &(*(T1036D0 **)((char *)arg1 + 8))[i];
        d = (char *)(i * 0xA0 + *(s32 *)((char *)arg1 + 0xE0));
        *(T103598Q *)(d + 0x40) = e->q[0];
        *(T103598Q *)(d + 0x50) = e->q[1];
        *(T103598Q *)(d + 0x60) = e->q[2];
        e->x34 = p;
        for (j = 0; j < (*(T1036D0 **)((char *)arg1 + 8))[i].x30; j++) {
            q = p;
            p += 0x20;
            p += *(u16 *)q << 5;
        }
        e->x3C = p;
        p += e->x38 * 16;
        e->x44 = p;
        p += e->x40 * 16;
    }
    return (s32)p;
}

extern const Vec4 D_003540D0;

/* ER-229: ER-224's draft by hand. v is filled from the .rodata vector D_003540D0 and never read: the game's binary
   has that copy's ld / sd to 0($sp) (ruling 3.18). Names and types are Unconfirmed readings. */
s32 func_001037F8(s32 arg0, void *arg1) {
    Vec4 v; /* ruling 3.18: filled, never read */
    s32 r;

    r = arg0 & 0xF;
    v = D_003540D0;
    if (r != 0) {
        s32 t = arg0 + 0x10;
        arg0 = t - r;
    }
    *(s32 *)((char *)arg1 + 0xE0) = arg0;
    arg0 += *(u16 *)((char *)arg1 + 4) * 0xA0;
    return arg0;
}

/* ER-014. Two float quads (0, 0, 0, 1) at word offsets 0x24 and 0x28; types Unconfirmed. */
void func_00103848(float *a0) {
    a0[0x24] = 0;
    a0[0x25] = 0;
    a0[0x26] = 0;
    a0[0x27] = 1.0f;
    a0[0x28] = 0;
    a0[0x29] = 0;
    a0[0x2A] = 0;
    a0[0x2B] = 1.0f;
}

extern s32 D_003540E0[];
extern s32 func_001038F8(void *, void *, s32);

/* ER-301: by hand from the m2c draft, the loader shape of func_001163F8: the first message passes arg0 (func_001E9C10,
   a printf: Unconfirmed, is declared variadic), the loader's value is returned. Names, types and offsets are
   Unconfirmed readings. */
s32 func_00103878(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    if (func_00100EC0(arg0, arg1) != 0) {
        func_001E9C10(D_0035B918, arg0);
        func_001E9C10(D_003540E0);
        return arg1;
    }
    return func_001038F8((void *)arg1, arg2, arg3);
}

extern void func_0010CAF0(void *arg0, char *arg1, float *arg2);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_001038F8(void *arg0, void *arg1, s32 arg2) {
    char *p;
    char *h;
    char *q;
    s32 i;
    char *r;
    char *s;

    p = (char *)arg0;
    h = p;
    q = (char *)arg1;
    *(u16 *)(q + 4) = *(u16 *)p;
    *(u16 *)(q + 6) = *(u16 *)(q + 4);
    if (arg2 == 0) {
        *(s32 *)((char *)D_0035B848 + 8) = func_001037F8(*(s32 *)((char *)D_0035B848 + 8), q);
    }
    p += 0x10;
    *(char **)(q + 0xF0) = p;
    p += *(u16 *)(q + 4) * 0x10;
    *(char **)(q + 8) = p;
    p += *(u16 *)(q + 4) * 0x50;
    *(u16 *)(q + 0xE8) |= 0x8000;
    *(char **)(q + 0xEC) = p;
    if (arg2 == 0) {
        for (i = 0; i < *(u16 *)(q + 4); i++) {
            r = (char *)(i * 0xA0 + *(s32 *)(q + 0xE0));
            s = (char *)(i * 0x50 + *(s32 *)(q + 8));
            *(T103598Q *)(r + 0x40) = *(T103598Q *)(s + 0);
            *(T103598Q *)(r + 0x50) = *(T103598Q *)(s + 0x10);
            *(T103598Q *)(r + 0x60) = *(T103598Q *)(s + 0x20);
            ((s32 (*)(void *, char *, float *))func_0010CAF0)(q, r, (float *)r); /* ruling 3.22 */
        }
    }
    p = (char *)arg0 + *(s32 *)(h + 4);
    return (s32)p;
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_00103A28(void *arg0, void *arg1, s32 arg2) {
    char *p;
    char *h;
    char *q;
    s32 i;
    char *r;
    char *s;

    p = (char *)arg0;
    h = p;
    q = (char *)arg1;
    *(u16 *)(q + 4) = *(u16 *)p;
    *(u16 *)(q + 6) = *(u16 *)(q + 4);
    if (arg2 == 0) {
        *(s32 *)((char *)D_0035B848 + 8) = func_001037F8(*(s32 *)((char *)D_0035B848 + 8), q);
    }
    p += 0x10;
    *(char **)(q + 0xF0) = p;
    p += *(u16 *)(q + 4) * 0x10;
    p += *(u16 *)(q + 4) * 0x50;
    *(u16 *)(q + 0xE8) |= 0x8000;
    *(char **)(q + 0xEC) = p;
    if (arg2 == 0) {
        for (i = 0; i < *(u16 *)(q + 4); i++) {
            r = (char *)(i * 0xA0 + *(s32 *)(q + 0xE0));
            s = (char *)(i * 0x50 + *(s32 *)(q + 8));
            *(T103598Q *)(r + 0x40) = *(T103598Q *)(s + 0);
            *(T103598Q *)(r + 0x50) = *(T103598Q *)(s + 0x10);
            *(T103598Q *)(r + 0x60) = *(T103598Q *)(s + 0x20);
            ((s32 (*)(void *, char *, float *))func_0010CAF0)(q, r, (float *)r); /* ruling 3.22 */
        }
    }
    p = (char *)arg0 + *(s32 *)(h + 4);
    return (s32)p;
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_00103B50(void *arg0, void *arg1) {
    char *p;
    char *q;

    p = (char *)arg0;
    q = (char *)arg1;
    *(u16 *)(q + 4) = *(u16 *)p;
    *(u16 *)(q + 6) = *(u16 *)(q + 4);
    p += 0x10;
    *(char **)(q + 0x13C) = p;
    p += *(u16 *)(q + 4) * 0x10;
    *(char **)(q + 8) = p;
    p += *(u16 *)(q + 4) * 0x50;
    *(u16 *)(q + 0xE8) |= 0x8000;
    *(char **)(q + 0x154) = p;
    return (s32)arg0 + *(s32 *)((char *)arg0 + 4);
}

extern s32 func_00103C20(void *, void *, s32);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_00103BA0(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    if (func_00100EC0(arg0, arg1) != 0) {
        func_001E9C10(D_0035B918, arg0);
        func_001E9C10(D_003540E0);
        return arg1;
    }
    return func_00103C20((void *)arg1, arg2, arg3);
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
/* arg2 unread: func_00103BA0 passes it (2.105: the definition takes what its caller passes). */
s32 func_00103C20(void *arg0, void *arg1, s32 arg2) {
    char *p;
    char *q;

    p = (char *)arg0;
    q = (char *)arg1;
    *(u16 *)(q + 4) = *(u16 *)p;
    *(u16 *)(q + 6) = *(u16 *)(q + 4);
    p += 0x10;
    *(char **)(q + 0xF0) = p;
    p += *(u16 *)(q + 4) * 0x10;
    *(char **)(q + 8) = p;
    p += *(u16 *)(q + 4) * 0x50;
    *(u16 *)(q + 0xE8) |= 0x8000;
    *(char **)(q + 0xEC) = p;
    return (s32)arg0 + *(s32 *)((char *)arg0 + 4);
}

INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_003540D0);
INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_003540E0);
extern s32 func_00103CD8(void *, void *);

/* ER-301: by hand from the m2c draft, the loader shape of func_001163F8: the first message passes arg0 (func_001E9C10,
   a printf: Unconfirmed, is declared variadic), the loader's value is returned. Names, types and offsets are
   Unconfirmed readings. */
s32 func_00103C70(s32 arg0, s32 arg1, void *arg2) {
    if (func_00100EC0(arg0, arg1) != 0) {
        func_001E9C10(D_0035B918, arg0);
        func_001E9C10("Cannot Read OP2 File\n");
    }
    return func_00103CD8((void *)arg1, arg2);
}

typedef struct {
    char pad0[0x30];
    u16 x30;
    char pad32[2];
    char *x34;
    u16 x38;
    char pad3A[2];
    char *x3C;
    u16 x40;
    char pad42[2];
    char *x44;
    char pad48[8];
} T103CD8; /* Unofficial: 0x50-byte records */

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
s32 func_00103CD8(void *arg0, void *arg1) {
    char *p;
    s32 n;
    s32 i;
    s32 j;
    char *q;
    T103CD8 *e;

    p = (char *)arg0;
    p += 8;
    *(u16 *)((char *)arg1 + 4) = *(u16 *)p;
    *(u16 *)((char *)arg1 + 6) = *(u16 *)((char *)arg1 + 4);
    p += 8;
    *(char **)((char *)arg1 + 8) = p;
    p += *(u16 *)((char *)arg1 + 4) * 0x50;
    for (i = 0; i < *(u16 *)((char *)arg1 + 4); i++) {
        e = &(*(T103CD8 **)((char *)arg1 + 8))[i];
        e->x34 = p;
        for (j = 0; j < (*(T103CD8 **)((char *)arg1 + 8))[i].x30; j++) {
            q = p;
            p += 0x20;
            p += *(u16 *)q << 5;
        }
        e->x3C = p;
        p += e->x38 * 16;
        e->x44 = p;
        p += e->x40 * 16;
    }
    *(char **)((char *)arg1 + 0xF4) = p;
    *(u16 *)((char *)arg1 + 0xE8) |= 0x4000;
    return (s32)(p + *(u16 *)((char *)arg1 + 4) * 16);
}

/* ER-301: by hand from the m2c draft, the loader shape of func_001163F8: the first message passes arg0 (func_001E9C10,
   a printf: Unconfirmed, is declared variadic), the loader's value is returned. Names, types and offsets are
   Unconfirmed readings. */
s32 func_00103DB8(s32 arg0, s32 arg1, void *arg2) {
    if (func_00100EC0(arg0, arg1) != 0) {
        func_001E9C10(D_0035B918, arg0);
        func_001E9C10("Cannot Read VMD File\n");
        *(s32 *)((char *)arg2 + 0x104) = 0;
        return arg1;
    }
    return (s32)func_00103E30((s32 *)arg1, arg2);
}

/* ER-081: by hand from the m2c draft; names, types and offsets are Unconfirmed readings. */
void* func_00103E30(s32 *arg0, void *arg1) {
    s32 n;
    char *p;

    n = *arg0;
    p = (char *)arg0 + 0x10;
    *(void **)((char *)arg1 + 0x104) = p;
    *(s32 *)((char *)arg1 + 0x100) = n;
    return p + n * 0x10;
}

extern s32 func_00103EC8(void *, void *);

/* ER-301: by hand from the m2c draft, the loader shape of func_001163F8: the first message passes arg0 (func_001E9C10,
   a printf: Unconfirmed, is declared variadic), the loader's value is returned. Names, types and offsets are
   Unconfirmed readings. */
s32 func_00103E50(s32 arg0, s32 arg1, void *arg2) {
    if (func_00100EC0(arg0, arg1) != 0) {
        func_001E9C10(D_0035B918, arg0);
        func_001E9C10("Cannot Read HMD File\n");
        *(s32 *)((char *)arg2 + 0xF8) = 0;
        return arg1;
    }
    return func_00103EC8((void *)arg1, arg2);
}

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
s32 func_00103EC8(void *arg0, void *arg1) {
    u8 *p;
    u8 *q;
    s32 *r;
    u32 i;
    s32 j;
    s32 *t;

    p = arg0;
    *(void **)((u8 *)arg1 + 0xF8) = arg0;
    p += 0x20;
    ((u8 **)arg0)[1] = p;
    q = p;
    for (i = 0; i < ((u32 *)arg0)[0]; i++) {
        r = (s32 *)(q + 0x20);
        p += 0x20;
        for (j = 0; j < *(u16 *)q; j++) {
            *(u8 **)r = (u8 *)0x70000100 + (*(s32 *)r << 4);
            r += 4;
        }
        p += *(u16 *)q << 4;
        q = (u8 *)r;
    }
    t = *(s32 **)((u8 *)arg1 + 0xF8);
    t[2] = (s32)p;
    return (s32)(p + (t[3] << 4));
}

/* ER-356: by hand from the asm. The x101 lookup read twice as recipes 2.93 (the test, then the assignment); the
   record pointer stored to scratchpad 0x700000D4 through a scratchpad pointer local (the game's `lui $at` store; the
   constant address written inline is hoisted into a register); then each 0x20-byte entry's 64-bit word gets two
   14-bit fields stepped, read as GS TEX0's TBP0 and CBP (a double-buffered texture page: +/-0x100 and +/-0x20 when
   D_0035B8E4 flips the 0x15B toggle). The next entry as `q = p + 1; p = q + p->n;` (the game's `p + 0x20` first).
   Ruling 3.13: `buf` only sizes the game's 0x20 frame (52 words without). Names, types and offsets are Unconfirmed
   readings (the TEX0 field reading too); T103F68, T103F68X, T103F68R and the locals' names are Unofficial. */
typedef struct { char pad[0x80]; char *tab[32]; u8 x100; u8 x101; } T103F68; /* Unofficial */
typedef struct {
    u64 TBP0 : 14;
    u64 TBW : 6;
    u64 PSM : 6;
    u64 TW : 4;
    u64 TH : 4;
    u64 TCC : 1;
    u64 TFX : 2;
    u64 CBP : 14;
    u64 CPSM : 4;
    u64 CSM : 1;
    u64 CSA : 5;
    u64 CLD : 3;
} T103F68X; /* Unofficial: GS TEX0 as the GS manual lays it out (Unconfirmed) */
typedef struct { u16 n; u16 pad2[3]; T103F68X tex0; char pad10[0x10]; } T103F68R; /* Unofficial */

void func_00103F68(void *arg0) {
    s32 dx;
    s32 dy;
    s32 i;
    s32 n;
    s32 cnt;
    char *rec;
    T103F68R *p;
    T103F68X t;
    s32 buf[8]; /* ruling 3.13 */
    T103F68R *q;
    char *sp;

    sp = (char *)0x70000000;
    if (D_0035B8E4 != 0) {
        if (*(u8 *)((char *)arg0 + 0x15B) == 0) {
            dx = 0x100;
            dy = 0x20;
            *(u8 *)((char *)arg0 + 0x15B) = 1;
        } else {
            dx = 0;
            dy = 0;
        }
    } else {
        if (*(u8 *)((char *)arg0 + 0x15B) != 0) {
            dx = -0x100;
            dy = -0x20;
            *(u8 *)((char *)arg0 + 0x15B) = 0;
        } else {
            dx = 0;
            dy = 0;
        }
    }
    for (i = 0; i < *(u16 *)((char *)arg0 + 4); i++) {
        if (*(u16 *)((char *)arg0 + 0xE8) & 1) {
            if (*(u16 *)((i << 6) + (s32)(*(T103F68 **)((char *)arg0 + 0xE4))->tab[(*(T103F68 **)((char *)arg0 + 0xE4))->x101]
                         + 4) == 0xFFFF) {
                continue;
            }
            n = *(u16 *)((i << 6) + (s32)(*(T103F68 **)((char *)arg0 + 0xE4))->tab[(*(T103F68 **)((char *)arg0 + 0xE4))->x101]
                         + 4);
        } else {
            n = i;
        }
        rec = (char *)(*(s32 *)((char *)arg0 + 8) + n * 0x50);
        *(s32 *)(sp + 0xD4) = (s32)rec;
        cnt = *(u16 *)(rec + 0x30);
        p = *(T103F68R **)(rec + 0x34);
        do {
            t = p->tex0;
            t.TBP0 += dx;
            t.CBP += dy;
            p->tex0 = t;
            q = p + 1;
            p = q + p->n;
        } while (--cnt != 0);
    }
}

typedef struct {
    char pad0[0x10];
    u64 x10_0 : 9;
    u64 x10_9 : 55;
    char pad18[0x20];
    u64 x38_0 : 9;
    u64 x38_9 : 55;
} T1040C8; /* Unofficial: 9-bit fields at 0x10 / 0x38 of D_00202B00 */

extern s32 D_0035B928;
extern char D_0035B930[];

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_001040C8(void) {
    s32 buf[0x10060 / 4]; /* ruling 3.13: sizes the frame only */
    s32 i;
    s32 a;
    s32 b;
    s32 cur; /* ruling 3.30: its high half is never set. PORT NOTE: start it at 0 */
    s32 prev; /* ruling 3.30: unset on the first pass. PORT NOTE: start it at 0 */

    a = D_00202B00[0x10 / 4] & 0x1FF;
    i = 0;
    b = D_00202B00[0x38 / 4] & 0x1FF;
    func_001CE8D8(D_00202B00, 0, 0x200, 0xE0, 3, 0x30, 1);
    while (1) {
        func_001E9C10((s32 *)D_0035B930, D_0035B928 << 5);
        func_00104300();
        func_001CAB10();
        ((s32 (*)(void))func_001014F8)(); /* ruling 3.22 */
        *(u16 *)&cur = D_001F6592[0];
        if ((cur & 0x10) && (prev & 0x10)) {
            D_0035B928 -= 8;
            if (D_0035B928 < 0) {
                D_0035B928 = 0;
            }
        }
        if ((cur & 0x40) && (prev & 0x40)) {
            D_0035B928 += 8;
        }
        i++;
        if (cur & 0x2000) {
            break;
        }
        prev = ~cur;
        ((T1040C8 *)D_00202B00)->x10_0 = (u32)D_0035B928;
        ((T1040C8 *)D_00202B00)->x38_0 = (u32)D_0035B928;
    }
    if (i & 1) {
        func_00104300();
    }
    func_001CE8D8(D_00202B00, 0, 0x280, 0xE0, 3, 0x30, 1);
    ((T1040C8 *)D_00202B00)->x10_0 = a;
    ((T1040C8 *)D_00202B00)->x38_0 = b;
    ((T1040C8 *)&D_00202D30)->x10_0 = a;
    ((T1040C8 *)&D_00202D30)->x38_0 = b;
    func_001CEC80(0, 0);
    func_00104378();
}

extern s32 D_0035B938;
extern s32 func_001CEBE8(s32);
extern s32 D_00202C50[];
extern s32 D_00202B60[];
extern s32 func_001CFAD8(s32 *, s32, s32, s16);
extern void func_001D03E0(s32); /* ER-163: syscall 0x64 stub (FlushCache: Unconfirmed name), void as in text_00150878.c */
extern s32 func_001CEB88(s32 *, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00104300(void) {
    s32 *var_4;

    D_0035B938 = func_001CEBE8(0) == 0;
    if (D_0035B890 != 0) {
        var_4 = D_00202C50;
    } else {
        var_4 = D_00202B60;
    }
    func_001CFAD8(var_4, 0x800, 0x800, (s16) D_0035B938);
    func_001D03E0(0);
    func_001CEB88(D_00202B00, D_0035B890);
    D_0035B890 = D_0035B890 == 0;
}

extern s32 D_00202D90 __attribute__((section(".data")));
extern s32 D_00202E80 __attribute__((section(".data")));
extern void func_00112160(s32);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the game's frame from an unused local (ruling 3.13), which
   also keeps the last call a jal (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00104378(void) {
    s32 buf[8]; /* unused: only sizes the stack frame (ruling 3.13) */
    s32 *var_4;
    s32 *var_4_2;

    if ((D_0035B8F0 != NULL) && ((*(u8 *)((char *)D_0035B8F0 + 0xE2)) != 0)) {
        func_00112160(0);
    }
    D_0035B938 = func_001CEBE8(0) == 0;
    if (D_0035B890 != 0) {
        var_4 = D_00202C50;
    } else {
        var_4 = D_00202B60;
    }
    func_001CFAD8(var_4, 0x800, 0x800, (s16) D_0035B938);
    func_001D03E0(0);
    func_001CEB88(D_00202B00, D_0035B890);
    D_0035B890 = D_0035B890 == 0;
    if (D_0035B894 != 0) {
        var_4_2 = &D_00202E80;
    } else {
        var_4_2 = &D_00202D90;
    }
    func_001CFAD8(var_4_2, 0x800, 0x800, (s16) D_0035B938);
    func_001D03E0(0);
    func_001CEB88(&D_00202D30, D_0035B894);
    D_0035B894 = D_0035B894 == 0;
    if (D_0035B8F0 != NULL) {
        if ((*(u8 *)((char *)D_0035B8F0 + 0xE2)) != 0) {
            func_00112160(1);
        }
    }
}

/* ER-301: by hand from the m2c draft: the GIF DMA channel's registers (0x1000A000 CHCR, 0x1000A010 MADR, 0x1000A020
   QWC: Unconfirmed names) written as volatile (ruling 3.16: hardware registers). Names, types and offsets are
   Unconfirmed readings. */
void func_00104478(s32 arg0, s32 arg1) {
    while (*(volatile s32 *)0x1000A000 & 0x100) {
    }
    *(volatile s32 *)0x1000A020 = arg1;
    *(volatile s32 *)0x1000A010 = arg0 | 0x80000000;
    *(volatile s32 *)0x1000A000 = 0x105;
}

/* ER-301: from the m2c draft (ER-301 rerun): the hardware registers it polls or writes (0x1000A000.. GIF DMA channel,
   0x10003010 / 0x10003020 GIF MODE / STAT: Unconfirmed names) as volatile (ruling 3.16), the busy-waits as while
   loops. Names, types and offsets are Unconfirmed readings. */
void func_001044D8(s32 arg0, s32 arg1) {
    while (*(volatile s32 *)0x1000A000 & 0x100) {
    }
    *(volatile s32 *)0x1000A020 = arg1;
    *(volatile s32 *)0x1000A010 = (arg0 & 0x7FFFFFFF) | 0x80000000;
    *(volatile s32 *)0x1000A000 = 0x101;
}

extern s32 D_0032EAE0[];

/* ER-301: by hand from the m2c draft, as func_00104478: the GIF DMA channel registers as volatile (ruling 3.16),
   0x1000A030 (TADR: Unconfirmed name) given D_0032EAE0. Names, types and offsets are Unconfirmed readings. */
void func_00104548(s32 arg0, s32 arg1) {
    func_001D03E0(0);
    while (*(volatile s32 *)0x1000A000 & 0x100) {
    }
    *(volatile s32 *)0x1000A020 = arg1;
    *(volatile s32 *)0x1000A010 = arg0 & 0x7FFFFFFF;
    *(volatile s32 *)0x1000A030 = (s32)D_0032EAE0;
    *(volatile s32 *)0x1000A000 = 0x105;
}

typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } Tag16;
typedef struct { char pad[0x80]; char *tab[32]; u8 x100; u8 x101; } T1045E8; /* Unofficial */

extern const Vec4 D_00354140;
extern s32 D_001F5880[];
extern s32 D_001F58C0[];
extern s32 D_001FF200[];
extern char *D_0035B920[2];
extern void func_00104478(s32 arg0, s32 arg1);
extern void func_00107A60(char *arg0);
extern void func_00107BE0(void);
extern void func_0010CBF8(void *);
extern void func_001C9EE8(float *, float *, char *);
extern void func_001C9B38(void *);
extern void func_001C9B50(void *);
extern void func_001C9B60(void *);
extern void func_001C9B88(void *, void *);
extern void func_001C9C58(void *, void *, void *, void *, void *, void *);
extern void func_001C9DB0(void *, void *, void *);
extern void func_001C9E28(void *, void *, void *, void *, void *, void *, void *, void *, void *);

/* ER-131 / ER-314 / ER-319's draft (the packet builder of func_001145F8's family; the scratchpad through a pointer
   local, func_0010CAF0 through ruling 3.22's int cast). ER-328 (recipes 2.93): the x101 table lookup written out
   twice, integer order, with no local for the table pointer or the value read; the record pointer taken into `q`
   between the two func_001C9EE8 calls (the second `%hi` then stays inside the loop: loop.c moves it at 305 against
   304 insns otherwise). Names, types and offsets are Unconfirmed readings; T1045E8 and Tag16 are Unofficial names. */
void func_001045E8(char *arg0, s32 arg1) {
    Vec4 c;
    s32 first;
    s32 i;
    s32 k;
    s32 n;
    s32 x;
    s32 f;
    char *q;
    char *m;
    s32 *o;
    char *v;
    char *s;
    char *pk;
    s32 b;
    s32 w;
    s32 j;
    char *sp;

    sp = (char *)0x70000000;
    c = D_00354140;
    first = 1;
    if (arg1 != 0) {
        func_0010CBF8(arg0);
    }
    for (i = 0; i < *(u16 *)(arg0 + 4); i++) {
        ((s32 (*)(void *, char *, float *))func_0010CAF0)(arg0, *(char **)(arg0 + 0xE0) + i * 0xA0, (float *)(*(char **)(arg0 + 0xE0) + i * 0xA0)); /* ruling 3.22 */
    }
    if (*(u16 *)(arg0 + 0xE8) & 1) {
        for (i = 0; i < *(u16 *)(arg0 + 4); i++) {
            func_00107A60(*(char **)(arg0 + 0xE0) + i * 0xA0);
        }
    }
    for (i = 0; i < *(u16 *)(arg0 + 4); i++) {
        func_001C9EE8((float *)(*(char **)(arg0 + 0xE0) + i * 0xA0), (float *)(arg0 + 0x50),
                      *(char **)(arg0 + 0xE0) + i * 0xA0);
    }
    func_00107BE0();
    for (i = 0; i < *(u16 *)(arg0 + 4); i++) {
        if (*(u16 *)(arg0 + 0xE8) & 1) {
            if (*(u16 *)((i << 6) + (s32)(*(T1045E8 **)(arg0 + 0xE4))->tab[(*(T1045E8 **)(arg0 + 0xE4))->x101]
                         + 4) == 0xFFFF) {
                continue;
            }
            k = *(u16 *)((i << 6) + (s32)(*(T1045E8 **)(arg0 + 0xE4))->tab[(*(T1045E8 **)(arg0 + 0xE4))->x101]
                         + 4);
        } else {
            k = i;
        }
        *(s32 *)(sp + 0xD4) = *(s32 *)(arg0 + 8) + k * 0x50;
        func_001C9EE8((float *)0x70000000, (float *)D_001FF200, *(char **)(arg0 + 0xE0) + i * 0xA0);
        q = *(char **)(arg0 + 0xE0) + i * 0xA0;
        func_001C9EE8((float *)(sp + 0x40), (float *)D_001F5880, q);
        func_001C9B38((void *)0x70000000);
        func_001C9B50((void *)(sp + 0x40));
        func_001C9B60(D_001F58C0);
        m = *(char **)(sp + 0xD4);
        o = (s32 *)D_002CEAC0;
        *(s32 *)(sp + 0x88) = *(u16 *)(m + 0x38);
        *(s32 *)(sp + 0x8C) = *(u16 *)(m + 0x40);
        v = *(char **)(m + 0x3C);
        for (n = *(s32 *)(sp + 0x88) / 3 - 1; n != -1; n--) {
            func_001C9C58(o, o + 4, o + 8, v, v + 0x10, v + 0x20);
            x = o[3];
            if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                x |= 0x8000;
            }
            o[3] = x;
            x = o[7];
            if ((u32)o[6] > 0xFFFFFF || ((o[4] | o[5]) & 0xFFFF0000)) {
                x |= 0x8000;
            }
            o[7] = x;
            x = o[11];
            if ((u32)o[10] > 0xFFFFFF || ((o[8] | o[9]) & 0xFFFF0000)) {
                x |= 0x8000;
            }
            o[11] = x;
            v += 0x30;
            o += 12;
        }
        for (n = *(s32 *)(sp + 0x88) % 3 - 1; n != -1; n--) {
            func_001C9B88(o, v);
            if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                o[3] |= 0x8000;
            }
            o += 4;
            v += 0x10;
        }
        v = *(char **)(*(char **)(sp + 0xD4) + 0x44);
        o = (s32 *)D_002EEAC0;
        n = *(s32 *)(sp + 0x8C) / 3 - 1;
        for (; n != -1; n--) {
            func_001C9E28(o, o + 4, o + 8, v, v + 0x10, v + 0x20, &c, &c, &c);
            o += 12;
            v += 0x30;
        }
        for (n = *(s32 *)(sp + 0x8C) % 3 - 1; n != -1; n--) {
            func_001C9DB0(o, v, &c);
            o += 4;
            v += 0x10;
        }
        j = *(u16 *)(*(char **)(sp + 0xD4) + 0x30);
        *(char **)(sp + 0xD8) = *(char **)(*(char **)(sp + 0xD4) + 0x34);
        while (--j != -1) {
            s = *(char **)(sp + 0xD8);
            w = *(u16 *)s;
            pk = D_0035B920[D_0035B898];
            *(s32 *)(sp + 0x90) = w | 0x8000;
            *(char **)(sp + 0xD0) = pk;
            *(char **)(sp + 0xDC) = s + 0x20;
            *(s32 *)(sp + 0x94) = (((*(u16 *)(s + 6) & 0x7FF) << 15) | 0x20004000) & 0xFFE7FFFF;
            *(Tag16 *)pk = *(Tag16 *)(sp + 0x90);
            *(char **)(sp + 0xD0) = pk + 0x10;
            f = 0;
            for (w = w - 1; w != -1; w--) {
                o = (s32 *)(D_002CEAC0 + (*(u16 *)*(char **)(sp + 0xDC) << 4));
                f = ((f << 1) & 7) | ((o[3] & 0x8000) >> 15);
                *(Tag16 *)(*(char **)(sp + 0xD0) + 0x10) = *(Tag16 *)o;
                if (f != 0) {
                    *(s32 *)(*(char **)(sp + 0xD0) + 0x1C) |= 0x8000;
                }
                *(Tag16 *)*(char **)(sp + 0xD0) = *(Tag16 *)(D_002EEAC0 + (*(u16 *)(*(char **)(sp + 0xDC) + 2) << 4));
                *(s32 *)(*(char **)(sp + 0xD0) + 0xC) = 0x80;
                *(char **)(sp + 0xD0) += 0x20;
                *(char **)(sp + 0xDC) += 0x20;
            }
            *(char **)(sp + 0xD8) = *(char **)(sp + 0xDC);
            if (first) {
                first = 0;
                func_001CEC80(0, 0);
            }
            b = (s32)D_0035B920[D_0035B898];
            k = (*(s32 *)(sp + 0xD0) - b) >> 4;
            if (k != 0) {
                func_00104478(b, k);
                D_0035B898 = D_0035B898 == 0;
                *(char **)(sp + 0xD0) = D_0035B920[D_0035B898];
            }
        }
        k = (*(char **)(sp + 0xD0) - D_0035B920[D_0035B898]) >> 4;
        if (k != 0) {
            func_00104478((s32)D_0035B920[D_0035B898], k);
            D_0035B898 = D_0035B898 == 0;
            *(char **)(sp + 0xD0) = D_0035B920[D_0035B898];
        }
    }
}

typedef struct { f32 x[4]; } T1082A0;
extern T1082A0 D_001FF330;
extern const Vec4 D_00354150;
extern void func_0010CE20(void *arg0, f32 *arg1, f32 *arg2);
extern void func_0010DFD0(void *arg0, void *arg1, void *arg2);
extern void func_001C9B78(void *, void *);
extern void func_001C9BF0(void *, void *);
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } T104D48E; /* Unofficial: an 0xF4 table entry */

#define ER356_MAT(m, a) __asm__ __volatile__( \
        "lqc2 $vf16, 0x0(%0)\n" \
        "lqc2 $vf17, 0x10(%0)\n" \
        "lqc2 $vf18, 0x20(%0)\n" \
        "lqc2 $vf19, 0x30(%0)\n" \
        "lqc2 $vf22, 0x0(%1)\n" \
        "lqc2 $vf23, 0x10(%1)\n" \
        "lqc2 $vf24, 0x20(%1)\n" \
        "lqc2 $vf25, 0x30(%1)\n" \
        "vmulax.xyzw ACC, $vf16, $vf22x\n" \
        "vmadday.xyzw ACC, $vf17, $vf22y\n" \
        "vmaddaz.xyzw ACC, $vf18, $vf22z\n" \
        "vmaddw.xyzw $vf1, $vf19, $vf22w\n" \
        "vmulax.xyzw ACC, $vf16, $vf23x\n" \
        "vmadday.xyzw ACC, $vf17, $vf23y\n" \
        "vmaddaz.xyzw ACC, $vf18, $vf23z\n" \
        "vmaddw.xyzw $vf2, $vf19, $vf23w\n" \
        "vmulax.xyzw ACC, $vf16, $vf24x\n" \
        "vmadday.xyzw ACC, $vf17, $vf24y\n" \
        "vmaddaz.xyzw ACC, $vf18, $vf24z\n" \
        "vmaddw.xyzw $vf3, $vf19, $vf24w\n" \
        "vmulax.xyzw ACC, $vf16, $vf25x\n" \
        "vmadday.xyzw ACC, $vf17, $vf25y\n" \
        "vmaddaz.xyzw ACC, $vf18, $vf25z\n" \
        "vmaddw.xyzw $vf4, $vf19, $vf25w\n" \
        : : "r"(m), "r"(a))
#define ER356_V1(o, v, c) \
    __asm__ __volatile__( \
        "lqc2 $vf16, 0x0(%0)\n" \
        "lqc2 $vf19, 0x0(%1)\n" \
        : : "r"(v), "r"(c)); \
    __asm__ __volatile__( \
        "vmulax.xyzw ACC, $vf5, $vf16x\n" \
        "vmadday.xyzw ACC, $vf6, $vf16y\n" \
        "vmaddz.xyzw $vf16, $vf7, $vf16z\n" \
        "vnop\n" \
        "vnop\n" \
        "vnop\n" \
        "vmaxx.xyzw $vf16, $vf16, $vf0x\n"); \
    __asm__ __volatile__( \
        "vnop\n" \
        "vnop\n" \
        "vnop\n" \
        "vmulax.xyzw ACC, $vf8, $vf16x\n" \
        "vmadday.xyzw ACC, $vf9, $vf16y\n" \
        "vmaddaz.xyzw ACC, $vf10, $vf16z\n" \
        "vmaddw.xyzw $vf16, $vf11, $vf0w\n"); \
    __asm__ __volatile__( \
        "vnop\n" \
        "vnop\n" \
        "vnop\n" \
        "vmul.xyzw $vf16, $vf16, $vf19\n"); \
    __asm__ __volatile__( \
        "vnop\n" \
        "vnop\n" \
        "vnop\n" \
        "vftoi0.xyzw $vf16, $vf16\n"); \
    __asm__ __volatile__( \
        "vnop\n" \
        "vnop\n" \
        "vnop\n" \
        "sqc2 $vf16, 0x0(%0)\n" \
        : : "r"(o))
#define ER356_V3A(v0, v1, v2, c0, c1, c2) \
    __asm__ __volatile__( \
        "lqc2 $vf16, 0x0(%0)\n" \
        "lqc2 $vf17, 0x0(%1)\n" \
        "lqc2 $vf18, 0x0(%2)\n" \
        "lqc2 $vf19, 0x0(%3)\n" \
        "lqc2 $vf20, 0x0(%4)\n" \
        "lqc2 $vf21, 0x0(%5)\n" \
        : : "r"(v0), "r"(v1), "r"(v2), "r"(c0), "r"(c1), "r"(c2)); \
    __asm__ __volatile__( \
        "vmulax.xyzw ACC, $vf5, $vf16x\n" \
        "vmadday.xyzw ACC, $vf6, $vf16y\n" \
        "vmaddz.xyzw $vf16, $vf7, $vf16z\n" \
        "vmulax.xyzw ACC, $vf5, $vf17x\n" \
        "vmadday.xyzw ACC, $vf6, $vf17y\n" \
        "vmaddz.xyzw $vf17, $vf7, $vf17z\n" \
        "vmaxx.xyzw $vf16, $vf16, $vf0x\n" \
        "vmulax.xyzw ACC, $vf5, $vf18x\n" \
        "vmadday.xyzw ACC, $vf6, $vf18y\n" \
        "vmaddz.xyzw $vf18, $vf7, $vf18z\n" \
        "vmaxx.xyzw $vf17, $vf17, $vf0x\n" \
        "vmulax.xyzw ACC, $vf8, $vf16x\n" \
        "vmadday.xyzw ACC, $vf9, $vf16y\n" \
        "vmaxx.xyzw $vf18, $vf18, $vf0x\n" \
        "vmaddaz.xyzw ACC, $vf10, $vf16z\n" \
        "vmaddw.xyzw $vf16, $vf11, $vf0w\n" \
        "vmulax.xyzw ACC, $vf8, $vf17x\n" \
        "vmadday.xyzw ACC, $vf9, $vf17y\n" \
        "vmaddaz.xyzw ACC, $vf10, $vf17z\n" \
        "vmaddw.xyzw $vf17, $vf11, $vf0w\n" \
        "vmul.xyzw $vf16, $vf16, $vf19\n" \
        "vmulax.xyzw ACC, $vf8, $vf18x\n" \
        "vmadday.xyzw ACC, $vf9, $vf18y\n" \
        "vmaddaz.xyzw ACC, $vf10, $vf18z\n" \
        "vmaddw.xyzw $vf18, $vf11, $vf0w\n" \
        "vmul.xyzw $vf17, $vf17, $vf20\n" \
        "vftoi0.xyzw $vf16, $vf16\n" \
        "vnop\n" \
        "vmul.xyzw $vf18, $vf18, $vf21\n" \
        "vftoi0.xyzw $vf17, $vf17\n" \
        "vnop\n" \
        "vnop\n" \
        "vftoi0.xyzw $vf18, $vf18\n")
#define ER356_V3B(o0, o1, o2) __asm__ __volatile__( \
        "vnop\n" \
        "vnop\n" \
        "vnop\n" \
        "sqc2 $vf16, 0x0(%0)\n" \
        "sqc2 $vf17, 0x0(%1)\n" \
        "sqc2 $vf18, 0x0(%2)\n" \
        : : "r"(o0), "r"(o1), "r"(o2))

extern void func_001C9D00(void *, void *, void *, void *, void *, void *);

/* ER-356: by hand from the asm; placed by ER-403 (the eight `pref`: ruling 3.47; the scratchpad packet
   loop's plain ld / sd: ruling 3.54). VU0 macro runs as ruling 3.3 (recipes 2.74 /
   2.77), split by operation: the three-vertex run as loads | compute | stores (ruling 3.64: one register off with the
   first two as one), the one-vertex run where the R5900 short-loop pass would pad (the one-vertex run: 6 statements);
   func_0010CE20 (defined void below) called as returning int (ruling 3.22: the next value avoids $v0).
   Shapes: the x101 lookup read twice (recipes 2.93); the range test reads o[0] / o[1] again after the clamp (gcse's
   copy, the game's `daddu $a0, $v0`); `n = n1 - e->x0; ...; n1 = n;` around the matrix run (the game's copy after
   the asm); rec->x30 / x34 written after the remainder loop (interblock scheduling moves the loads up); the
   scratchpad packet loop as for (;;) with `j--; continue;` (straight back to the top) and the tag word's constant
   part in its own variable per path (`t`, `u`: one shared variable takes the wrong saved register). arg1 is unread
   (the callers pass 1). Names, types and offsets are Unconfirmed readings; T104D48E, the ER356_* macros and the
   locals' names are Unofficial. */
void func_00104D48(void *arg0, s32 arg1) {
    Vec4 c;
    Vec4 a;
    Vec4 b;
    f32 m1[16];
    f32 m2[16];
    f32 m3[16];
    Tag16 tag2;
    Tag16 tag1;
    s32 i;
    s32 k;
    s32 first;
    s32 sel;
    s32 cnt;
    s32 n;
    s32 n1;
    s32 n2;
    s32 j;
    s32 w;
    s32 f;
    s32 t;
    s32 u;
    T104D48E *e;
    char *rec;
    s32 *o;
    char *v;
    char *s;
    char *q;
    char *col;
    char *pk;
    char *pk0;
    s64 t2;

    c = D_00354150;
    sel = 0x200000;
    if (*(u8 *)(D_0035B8F0 + 0xE1) != 0) {
        sel = 0x300000;
    }
    tag2.x8 = 0x412;
    tag1.x0 = 0x8003;
    tag1.x4 = 0x10004000;
    tag1.x8 = 0xE;
    first = 1;
    a.v[3] = D_001FF330.x[2];
    b.v[3] = D_001FF330.x[3];
    tag1.xC = 0;
    tag2.xC = 0;
    func_001C9B78(&a, &b);
    ((s32 (*)(void *, f32 *, f32 *))func_0010CE20)(arg0, m1, m2); /* ruling 3.22 */
    for (i = 0; i < *(u16 *)((char *)arg0 + 4); i++) {
        if (*(u8 *)(i * 0xA0 + *(s32 *)((char *)arg0 + 0xE0) + 0x78) != 0) {
            continue;
        }
        if (*(u16 *)((i << 6) + (s32)(*(T1045E8 **)((char *)arg0 + 0xE4))->tab[(*(T1045E8 **)((char *)arg0 + 0xE4))->x101]
                     + 4) == 0xFFFF) {
            continue;
        }
        k = *(u16 *)((i << 6) + (s32)(*(T1045E8 **)((char *)arg0 + 0xE4))->tab[(*(T1045E8 **)((char *)arg0 + 0xE4))->x101]
                     + 4);
        e = (T104D48E *)(*(char **)((char *)arg0 + 0xF4) + k * 16);
        rec = *(char **)((char *)arg0 + 8) + k * 0x50;
        n1 = *(u16 *)(rec + 0x38);
        n2 = *(u16 *)(rec + 0x40);
        v = *(char **)(rec + 0x3C);
        if (n1 + n2 >= 0x200) {
            o = (s32 *)D_002CEAC0;
            cnt = 0;
            if (e->x0 != 0) {
                ER356_MAT(D_001FF200, e->x8 * 0xA0 + *(s32 *)((char *)arg0 + 0xE0));
                for (n = e->x0 - 1; n != -1; n--) {
                    __asm__ __volatile__("pref 0, 0x10(%0)" : : "r"(v)); /* ruling 3.47 */
                    func_001C9BF0(o, v);
                    if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                        o[3] |= 0x8000;
                        cnt++;
                    } else {
                        if (o[3] < 0) {
                            o[3] = 0;
                        } else if (o[3] > 0xFF0) {
                            o[3] = 0xFF0;
                        }
                        if (o[0] < 0x6A20 || o[0] > 0x95E0 || o[1] < 0x76A0 || o[1] > 0x8960) {
                            cnt++;
                        }
                    }
                    o += 4;
                    v += 0x10;
                }
            }
            n = n1 - e->x0;
            ER356_MAT(D_001FF200, *(char **)((char *)arg0 + 0xE0) + i * 0xA0);
            n1 = n;
            for (n = n1 / 3 - 1; n != -1; n--) {
                __asm__ __volatile__("pref 0, 0x30(%0)" : : "r"(v)); /* ruling 3.47 */
                func_001C9D00(o, o + 4, o + 8, v, v + 0x10, v + 0x20);
                if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                    o[3] |= 0x8000;
                    cnt++;
                } else {
                    if (o[3] < 0) {
                        o[3] = 0;
                    } else if (o[3] > 0xFF0) {
                        o[3] = 0xFF0;
                    }
                    if (o[0] < 0x6A20 || o[0] > 0x95E0 || o[1] < 0x76A0 || o[1] > 0x8960) {
                        cnt++;
                    }
                }
                if ((u32)o[6] > 0xFFFFFF || ((o[4] | o[5]) & 0xFFFF0000)) {
                    o[7] |= 0x8000;
                    cnt++;
                } else {
                    if (o[7] < 0) {
                        o[7] = 0;
                    } else if (o[7] > 0xFF0) {
                        o[7] = 0xFF0;
                    }
                    if (o[4] < 0x6A20 || o[4] > 0x95E0 || o[5] < 0x76A0 || o[5] > 0x8960) {
                        cnt++;
                    }
                }
                if ((u32)o[10] > 0xFFFFFF || ((o[8] | o[9]) & 0xFFFF0000)) {
                    o[11] |= 0x8000;
                    cnt++;
                } else {
                    if (o[11] < 0) {
                        o[11] = 0;
                    } else if (o[11] > 0xFF0) {
                        o[11] = 0xFF0;
                    }
                    if (o[8] < 0x6A20 || o[8] > 0x95E0 || o[9] < 0x76A0 || o[9] > 0x8960) {
                        cnt++;
                    }
                }
                o += 12;
                v += 0x30;
            }
            for (n = n1 % 3 - 1; n != -1; n--) {
                func_001C9BF0(o, v);
                if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                    o[3] |= 0x8000;
                    cnt++;
                } else {
                    if (o[3] < 0) {
                        o[3] = 0;
                    } else if (o[3] > 0xFF0) {
                        o[3] = 0xFF0;
                    }
                    if (o[0] < 0x6A20 || o[0] > 0x95E0 || o[1] < 0x76A0 || o[1] > 0x8960) {
                        cnt++;
                    }
                }
                o += 4;
                v += 0x10;
            }
            if (cnt < *(u16 *)(rec + 0x38)) {
                v = *(char **)(rec + 0x44);
                o = (s32 *)D_002EEAC0;
                func_001C9B60(m2);
                if (e->x0 != 0) {
                    n = (*(T104D48E **)((char *)arg0 + 0xF4))[k].x4;
                    func_0010DFD0(m3, m1, *(char **)((char *)arg0 + 0xE0) + e->x8 * 0xA0);
                    func_001C9B50(m3);
                    for (n = n - 1; n != -1; n--) {
                        ER356_V1(o, v, &c);
                        o += 4;
                        v += 0x10;
                    }
                }
                func_0010DFD0(m3, m1, *(char **)((char *)arg0 + 0xE0) + i * 0xA0);
                func_001C9B50(m3);
                n2 -= e->x4;
                for (n = n2 / 3 - 1; n != -1; n--) {
                    __asm__ __volatile__("pref 0, 0x30(%0)" : : "r"(v)); /* ruling 3.47 */
                    ER356_V3A(v, v + 0x10, v + 0x20, &c, &c, &c);
                    ER356_V3B(o, o + 4, o + 8);
                    o += 12;
                    v += 0x30;
                }
                for (n = n2 % 3 - 1; n != -1; n--) {
                    ER356_V1(o, v, &c);
                    o += 4;
                    v += 0x10;
                }
                t = sel | 0x30004000;
                j = *(u16 *)(rec + 0x30);
                s = *(char **)(rec + 0x34);
                do {
                    pk = D_0035B920[D_0035B898];
                    w = *(u16 *)s;
                    tag2.x0 = w | 0x8000;
                    *(Tag16 *)pk = tag1;
                    f = 0;
                    pk += 0x10;
                    q = s + 0x20;
                    ((s64 *)pk)[2] = *(s64 *)(s + 8);
                    ((s64 *)pk)[3] = 6;
                    ((s64 *)pk)[0] = *(s64 *)(s + 0x18);
                    ((s64 *)pk)[1] = 0x14;
                    ((s64 *)pk)[5] = 8;
                    ((s64 *)pk)[4] = 0;
                    pk += 0x30;
                    tag2.x4 = ((*(u16 *)(s + 6) & 0x7FF) << 15) | t;
                    *(Tag16 *)pk = tag2;
                    pk += 0x10;
                    do {
                        __asm__ __volatile__("pref 0, 0x20(%0)" : : "r"(q)); /* ruling 3.47 */
                        o = (s32 *)(D_002CEAC0 + (*(u16 *)q << 4));
                        __asm__ __volatile__(
                            "lqc2 $vf16, 0x0(%1)\n"
                            "lqc2 $vf17, 0x0(%2)\n"
                            "vnop\n"
                            "vnop\n"
                            "sqc2 $vf16, 0x20(%0)\n"
                            "sqc2 $vf17, 0x10(%0)\n"
                            : : "r"(pk), "r"(o), "r"(D_002EEAC0 + (*(u16 *)(q + 2) << 4)));
                        f = ((f << 1) & 7) | ((o[3] & 0x8000) >> 15);
                        if (f != 0) {
                            *(s32 *)(pk + 0x2C) |= 0x8000;
                        }
                        *(f32 *)(pk + 8) = 1.0f;
                        *(s64 *)pk = *(s64 *)(q + 8);
                        q += 0x20;
                        pk += 0x30;
                    } while (--w != 0);
                    s = q;
                    if (first != 0) {
                        first = 0;
                        func_001CEC80(0, 0);
                    }
                    func_00104478((s32)D_0035B920[D_0035B898], (pk - D_0035B920[D_0035B898]) >> 4);
                    D_0035B898 = D_0035B898 == 0;
                } while (--j != 0);
            }
        } else {
            o = (s32 *)0x70000000;
            cnt = 0;
            if (e->x0 != 0) {
                ER356_MAT(D_001FF200, e->x8 * 0xA0 + *(s32 *)((char *)arg0 + 0xE0));
                for (n = e->x0 - 1; n != -1; n--) {
                    __asm__ __volatile__("pref 0, 0x10(%0)" : : "r"(v)); /* ruling 3.47 */
                    func_001C9BF0(o, v);
                    if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                        o[3] |= 0x8000;
                        cnt++;
                    } else {
                        if (o[3] < 0) {
                            o[3] = 0;
                        } else if (o[3] > 0xFF0) {
                            o[3] = 0xFF0;
                        }
                        if (o[0] < 0x6A20 || o[0] > 0x95E0 || o[1] < 0x76A0 || o[1] > 0x8960) {
                            cnt++;
                        }
                    }
                    o += 4;
                    v += 0x10;
                }
            }
            n = n1 - e->x0;
            ER356_MAT(D_001FF200, *(char **)((char *)arg0 + 0xE0) + i * 0xA0);
            n1 = n;
            for (n = n1 / 3 - 1; n != -1; n--) {
                __asm__ __volatile__("pref 0, 0x30(%0)" : : "r"(v)); /* ruling 3.47 */
                func_001C9D00(o, o + 4, o + 8, v, v + 0x10, v + 0x20);
                if ((u32)o[2] > 0xFFFFF0 || ((o[0] | o[1]) & 0xFFFF0000)) {
                    o[3] |= 0x8000;
                    cnt++;
                } else {
                    if (o[3] < 0) {
                        o[3] = 0;
                    } else if (o[3] > 0xFF0) {
                        o[3] = 0xFF0;
                    }
                    if (o[0] < 0x6A20 || o[0] > 0x95E0 || o[1] < 0x76A0 || o[1] > 0x8960) {
                        cnt++;
                    }
                }
                if ((u32)o[6] > 0xFFFFF0 || ((o[4] | o[5]) & 0xFFFF0000)) {
                    o[7] |= 0x8000;
                    cnt++;
                } else {
                    if (o[7] < 0) {
                        o[7] = 0;
                    } else if (o[7] > 0xFF0) {
                        o[7] = 0xFF0;
                    }
                    if (o[4] < 0x6A20 || o[4] > 0x95E0 || o[5] < 0x76A0 || o[5] > 0x8960) {
                        cnt++;
                    }
                }
                if ((u32)o[10] > 0xFFFFF0 || ((o[8] | o[9]) & 0xFFFF0000)) {
                    o[11] |= 0x8000;
                    cnt++;
                } else {
                    if (o[11] < 0) {
                        o[11] = 0;
                    } else if (o[11] > 0xFF0) {
                        o[11] = 0xFF0;
                    }
                    if (o[8] < 0x6A20 || o[8] > 0x95E0 || o[9] < 0x76A0 || o[9] > 0x8960) {
                        cnt++;
                    }
                }
                o += 12;
                v += 0x30;
            }
            for (n = n1 % 3 - 1; n != -1; n--) {
                func_001C9BF0(o, v);
                if ((u32)o[2] > 0xFFFFF0 || ((o[0] | o[1]) & 0xFFFF0000)) {
                    o[3] |= 0x8000;
                    cnt++;
                } else {
                    if (o[3] < 0) {
                        o[3] = 0;
                    } else if (o[3] > 0xFF0) {
                        o[3] = 0xFF0;
                    }
                    if (o[0] < 0x6A20 || o[0] > 0x95E0 || o[1] < 0x76A0 || o[1] > 0x8960) {
                        cnt++;
                    }
                }
                o += 4;
                v += 0x10;
            }
            if (cnt < *(u16 *)(rec + 0x38)) {
                v = *(char **)(rec + 0x44);
                func_001C9B60(m2);
                col = (char *)o;
                if (e->x4 != 0) {
                    n = e->x4;
                    func_0010DFD0(m3, m1, *(char **)((char *)arg0 + 0xE0) + e->x8 * 0xA0);
                    func_001C9B50(m3);
                    for (n = n - 1; n != -1; n--) {
                        ER356_V1(o, v, &c);
                        o += 4;
                        v += 0x10;
                    }
                }
                func_0010DFD0(m3, m1, *(char **)((char *)arg0 + 0xE0) + i * 0xA0);
                func_001C9B50(m3);
                func_001C9B60(m2);
                n2 -= e->x4;
                for (n = n2 / 3 - 1; n != -1; n--) {
                    __asm__ __volatile__("pref 0, 0x30(%0)" : : "r"(v)); /* ruling 3.47 */
                    ER356_V3A(v, v + 0x10, v + 0x20, &c, &c, &c);
                    ER356_V3B(o, o + 4, o + 8);
                    o += 12;
                    v += 0x30;
                }
                for (n = n2 % 3 - 1; n != -1; n--) {
                    ER356_V1(o, v, &c);
                    o += 4;
                    v += 0x10;
                }
                pk = D_0035B920[D_0035B898];
                j = *(u16 *)(rec + 0x30);
                s = *(char **)(rec + 0x34);
                u = sel | 0x30004000;
                pk0 = pk;
                for (;;) {
                    w = *(u16 *)s;
                    *(Tag16 *)pk = tag1;
                    f = 0;
                    pk += 0x10;
                    q = s + 0x20;
                    ((s64 *)pk)[2] = *(s64 *)(s + 8);
                    ((s64 *)pk)[3] = 6;
                    ((s64 *)pk)[0] = *(s64 *)(s + 0x18);
                    ((s64 *)pk)[1] = 0x14;
                    ((s64 *)pk)[5] = 8;
                    ((s64 *)pk)[4] = 0;
                    pk += 0x30;
                    tag2.x0 = w | 0x8000;
                    tag2.x4 = ((*(u16 *)(s + 6) & 0x7FF) << 15) | u;
                    *(Tag16 *)pk = tag2;
                    pk += 0x10;
                    do {
                        __asm__ __volatile__("pref 0, 0x20(%0)" : : "r"(q)); /* ruling 3.47 */
                        o = (s32 *)(0x70000000 + (*(u16 *)q << 4));
                        __asm__ __volatile__(
                            "lqc2 $vf16, 0x0(%2)\n"
                            "lqc2 $vf17, 0x0(%3)\n"
                            "ld %0, 0x0(%4)\n" /* ruling 3.54: ld / sd in the block */
                            "vnop\n"
                            "sqc2 $vf16, 0x20(%1)\n"
                            "sqc2 $vf17, 0x10(%1)\n"
                            "sd %0, 0x0(%1)\n"
                            : "=r"(t2) : "r"(pk), "r"(o), "r"(col + (*(u16 *)(q + 2) << 4)), "r"(q + 8));
                        f = ((f << 1) & 7) | ((o[3] & 0x8000) >> 15);
                        if (f != 0) {
                            *(s32 *)(pk + 0x2C) |= 0x8000;
                        }
                        *(f32 *)(pk + 8) = 1.0f;
                        q += 0x20;
                        pk += 0x30;
                    } while (--w != 0);
                    s = q;
                    if (j != 1 && (u32)((pk - pk0) + *(u16 *)q * 0x30) < 0xFB1) {
                        j--;
                        continue;
                    }
                    if (first != 0) {
                        first = 0;
                        func_001CEC80(0, 0);
                    }
                    func_00104478((s32)D_0035B920[D_0035B898], (pk - D_0035B920[D_0035B898]) >> 4);
                    D_0035B898 = D_0035B898 == 0;
                    pk = D_0035B920[D_0035B898];
                    pk0 = pk;
                    if (--j == 0) {
                        break;
                    }
                }
            }
        }
    }
}

extern const Vec4 D_00354160;
extern void func_001C9FB8(void *, void *);
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } T106230; /* Unofficial: a 16-byte packet header */

/* ER-391: from the asm; VU0 macro inline asm, ruling 3.3 (recipes 2.74); prefs, ruling 3.47; the packet loop's plain ld / sd, ruling 3.54. Names, types and
   offsets are Unconfirmed readings. */

void func_00106230(char *arg0, s32 arg1) {
    Vec4 a;
    Vec4 b;
    Vec4 c;
    Vec4 d;
    float pad[32]; /* ruling 3.13: unused, only sizes the stack frame (sp+0x40..0xBF) */
    float m[16];
    T106230 tag2;
    T106230 tag1;
    s32 first;
    s32 f;
    s32 i;
    s32 k;
    s32 x;
    s32 n;
    s32 j;
    s32 cnt;
    s32 fl;
    s32 c2;
    s32 len;
    s32 *o;
    s32 *q;
    char *p;
    char *v;
    char *s;
    char *idx;
    char *pk;
    char *start;

    a = D_00354150;
    b = D_00354160;
    f = 0x1000000;
    first = 1;
    if (*(u8 *)(D_0035B8F0 + 0xE1) != 0) {
        f = 0x1100000;
    }
    func_001C9FB8(&b, &a);
    tag2.x8 = 0x412;
    tag1.x0 = 0x8003;
    tag1.x4 = 0x10004000;
    tag1.x8 = 0xE;
    tag1.xC = 0;
    tag2.xC = 0;
    c.v[3] = D_001FF330.x[2];
    d.v[3] = D_001FF330.x[3];
    func_001C9B78(&c, &d);
    for (i = 0; i < *(u16 *)(arg0 + 4); i++) {
        if (*(u8 *)(i * 0xA0 + *(s32 *)(arg0 + 0xE0) + 0x78) != 0) {
            continue;
        }
        if (*(u16 *)(arg0 + 0xE8) & 1) {
            if (*(u16 *)((i << 6) + (s32)(*(T1045E8 **)(arg0 + 0xE4))->tab[(*(T1045E8 **)(arg0 + 0xE4))->x101]
                         + 4) == 0xFFFF) {
                continue;
            }
            x = *(u16 *)((i << 6) + (s32)(*(T1045E8 **)(arg0 + 0xE4))->tab[(*(T1045E8 **)(arg0 + 0xE4))->x101]
                         + 4);
        } else {
            x = i;
        }
        o = (s32 *)0x70000000;
        c2 = 0;
        p = *(char **)(arg0 + 8) + x * 0x50;
        q = (s32 *)(*(char **)(arg0 + 0xF4) + x * 0x10);
        n = *(u16 *)(p + 0x38);
        v = *(char **)(p + 0x3C);
        if (q[0] != 0) {
            func_001C9EE8(m, (float *)D_001FF200, (char *)(q[2] * 0xA0 + *(s32 *)(arg0 + 0xE0)));
            func_001C9B38(m);
            k = q[0];
            while (--k != -1) {
                __asm__ __volatile__("pref 0x00, 0x10(%0)" : : "r"(v)); /* ruling 3.47 */
                func_001C9BF0(o, v);
                if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                    o[3] |= 0x8000;
                    c2++;
                } else {
                    if (o[3] < 0) {
                        o[3] = 0;
                    } else if (o[3] > 0xFF0) {
                        o[3] = 0xFF0;
                    }
                    if (o[0] < 0x6A20 || o[0] > 0x95E0 || o[1] < 0x76A0 || o[1] > 0x8960) {
                        c2++;
                    }
                }
                o += 4;
                v += 0x10;
            }
        }
        func_001C9EE8(m, (float *)D_001FF200, *(char **)(arg0 + 0xE0) + i * 0xA0);
        func_001C9B38(m);
        n -= q[0];
        for (k = n / 3 - 1; k != -1; k--) {
            __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(v)); /* ruling 3.47 */
            func_001C9D00(o, o + 4, o + 8, v, v + 0x10, v + 0x20);
            if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                o[3] |= 0x8000;
                c2++;
            } else {
                if (o[3] < 0) {
                    o[3] = 0;
                } else if (o[3] > 0xFF0) {
                    o[3] = 0xFF0;
                }
                if (o[0] < 0x6A20 || o[0] > 0x95E0 || o[1] < 0x76A0 || o[1] > 0x8960) {
                    c2++;
                }
            }
            if ((u32)o[6] > 0xFFFFFF || ((o[4] | o[5]) & 0xFFFF0000)) {
                o[7] |= 0x8000;
                c2++;
            } else {
                if (o[7] < 0) {
                    o[7] = 0;
                } else if (o[7] > 0xFF0) {
                    o[7] = 0xFF0;
                }
                if (o[4] < 0x6A20 || o[4] > 0x95E0 || o[5] < 0x76A0 || o[5] > 0x8960) {
                    c2++;
                }
            }
            if ((u32)o[10] > 0xFFFFFF || ((o[8] | o[9]) & 0xFFFF0000)) {
                o[11] |= 0x8000;
                c2++;
            } else {
                if (o[11] < 0) {
                    o[11] = 0;
                } else if (o[11] > 0xFF0) {
                    o[11] = 0xFF0;
                }
                if (o[8] < 0x6A20 || o[8] > 0x95E0 || o[9] < 0x76A0 || o[9] > 0x8960) {
                    c2++;
                }
            }
            o += 12;
            v += 0x30;
        }
        for (k = n % 3 - 1; k != -1; k--) {
            func_001C9BF0(o, v);
            if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                o[3] |= 0x8000;
                c2++;
            } else {
                if (o[3] < 0) {
                    o[3] = 0;
                } else if (o[3] > 0xFF0) {
                    o[3] = 0xFF0;
                }
                if (o[0] < 0x6A20 || o[0] > 0x95E0 || o[1] < 0x76A0 || o[1] > 0x8960) {
                    c2++;
                }
            }
            o += 4;
            v += 0x10;
        }
        if (c2 < *(u16 *)(p + 0x38)) {
            pk = D_0035B920[D_0035B898];
            cnt = *(u16 *)(p + 0x30);
            s = *(char **)(p + 0x34);
            start = pk;
            while (1) {
                j = *(u16 *)s;
                fl = 0;
                idx = s + 0x20;
                *(T106230 *)pk = tag1;
                pk += 0x10;
                ((s64 *)pk)[2] = *(s64 *)(s + 8);
                ((s64 *)pk)[3] = 7;
                ((s64 *)pk)[0] = *(s64 *)(s + 0x18);
                ((s64 *)pk)[1] = 0x15;
                ((s64 *)pk)[5] = 9;
                ((s64 *)pk)[4] = 0;
                pk += 0x30;
                tag2.x0 = j | 0x8000;
                tag2.x4 = ((((*(u16 *)(s + 6) & 0x7FF) << 15) | 0x30004000) & 0xFFDFFFFF) | f;
                *(T106230 *)pk = tag2;
                pk += 0x10;
                __asm__ __volatile__("lqc2 $vf17, 0x0(%0)" : : "r"(&b)); /* ruling 3.3 */
                do {
                    __asm__ __volatile__("pref 0x00, 0x20(%0)" : : "r"(idx)); /* ruling 3.47 */
                    o = (s32 *)0x70000000 + *(u16 *)idx * 4;
                    __asm__ __volatile__(
                        "lqc2 $vf16, 0x0(%1)\n"
                        "ld $2, 0x0(%2)\n"
                        "vnop\n"
                        "sqc2 $vf17, 0x10(%0)\n"
                        "sqc2 $vf16, 0x20(%0)\n"
                        "sd $2, 0x0(%0)\n"
                        : : "r"(pk), "r"(o), "r"(idx + 8)); /* ruling 3.54 */
                    fl = ((fl << 1) & 7) | ((o[3] & 0x8000) >> 15);
                    if (fl != 0) {
                        *(s32 *)(pk + 0x2C) |= 0x8000;
                    }
                    *(float *)(pk + 8) = 1.0f;
                    idx += 0x20;
                    pk += 0x30;
                } while (--j != 0);
                s = idx;
                if (cnt != 1 && (u32)(pk - start + *(u16 *)s * 0x30) <= 0xFB0) {
                    cnt--;
                    continue;
                }
                len = pk - start;
                if (first != 0) {
                    first = 0;
                    func_001CEC80(0, 0);
                }
                func_00104478((s32)start, len >> 4);
                D_0035B898 = D_0035B898 == 0;
                pk = D_0035B920[D_0035B898];
                start = pk;
                if (--cnt == 0) {
                    break;
                }
            }
        }
    }
}

extern void func_0010E028(void *arg0, s32 *arg1, void *arg2);
extern void func_001C9F60(void *, void *, void *);
extern void func_001D7450(void *, float *);
extern void func_001D73D0(float *, float *);
extern float sqrtf(float);

typedef struct { char pad0[0x78]; u8 x78; u8 x79; char pad7A[0x26]; } T106A38E; /* Unofficial */
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } T106A38; /* Unofficial: a 16-byte packet header or record */

/* ER-391: from the asm; placed by ER-403. VU0 macro inline asm, ruling 3.3 (recipes 2.74); the three-vertex loop's loads and
   arithmetic as two blocks, ruling 3.64; prefs, ruling 3.47; an asm input the block does not use, ruling 3.55. Names,
   types and offsets are Unconfirmed readings. */
void func_00106A38(void *arg0, s32 arg1, u64 arg2) {
    Vec4 nv;
    float m1[16];
    Vec4 a;
    Vec4 c;
    Vec4 d;
    float m2[16];
    Vec4 w[3];
    s32 i;
    s32 first;
    s32 f;
    s32 k;
    s32 n;
    s32 x;
    s32 j;
    s32 cnt;
    s32 fl;
    s32 t;
    s32 *o;
    f32 *fo;
    s32 *q;
    char *p;
    char *v;
    char *s;
    char *idx;
    char *pk;
    f32 t0;
    f32 t1;
    f32 t2;
    f32 t3;
    char *sp = (char *)0x70000000;

    a = D_00354150;
    first = 1;
    f = 0x100000;
    if (*(u8 *)(D_0035B8F0 + 0xE1) == 0) {
        f = 0;
    }
    *(s32 *)(sp + 0x98) = 0x412;
    *(s32 *)(sp + 0xA0) = 0x8003;
    *(s32 *)(sp + 0xA4) = 0x10004000;
    *(s32 *)(sp + 0xA8) = 0xE;
    *(s32 *)(sp + 0xAC) = 0;
    *(s32 *)(sp + 0x9C) = 0;
    c.v[3] = D_001FF330.x[2];
    d.v[3] = D_001FF330.x[3];
    func_001C9B78(&c, &d);
    for (i = 0; i < *(u16 *)((char *)arg0 + 4); i++) {
        if ((*(T106A38E **)((char *)arg0 + 0xE0))[i].x78 != 0) {
            continue;
        }
        if (*(u16 *)((char *)arg0 + 0xE8) & 1) {
            if (*(u16 *)((i << 6) + (s32)(*(T1045E8 **)((char *)arg0 + 0xE4))->tab[(*(T1045E8 **)((char *)arg0 + 0xE4))->x101]
                         + 4) == 0xFFFF) {
                continue;
            }
            n = *(u16 *)((i << 6) + (s32)(*(T1045E8 **)((char *)arg0 + 0xE4))->tab[(*(T1045E8 **)((char *)arg0 + 0xE4))->x101]
                         + 4);
        } else {
            n = i;
        }
        p = (char *)(*(s32 *)((char *)arg0 + 8) + n * 0x50);
        q = (s32 *)(*(char **)((char *)arg0 + 0xF4) + n * 0x10);
        o = (s32 *)D_002CEAC0;
        *(s32 *)(sp + 0x88) = *(u16 *)(p + 0x38);
        *(s32 *)(sp + 0x8C) = *(u16 *)(p + 0x40);
        v = *(char **)(p + 0x3C);
        *(char **)(sp + 0xD4) = p;
        if (q[0] != 0) {
            func_001C9EE8((float *)sp, (float *)D_001FF200, (char *)&(*(T106A38E **)((char *)arg0 + 0xE0))[q[2]]);
            func_001C9B38(sp);
            k = q[0];
            while (--k != -1) {
                func_001C9BF0(o, v);
                if (o[3] < 0) {
                    o[3] = 0;
                } else if (o[3] > 0xFF0) {
                    o[3] = 0xFF0;
                }
                if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                    o[3] |= 0x8000;
                }
                o += 4;
                v += 0x10;
            }
        }
        *(s32 *)(sp + 0x88) -= q[0];
        func_001C9EE8((float *)sp, (float *)D_001FF200, *(char **)((char *)arg0 + 0xE0) + i * 0xA0);
        func_001C9B38(sp);
        k = *(s32 *)(sp + 0x88) / 3;
        do {
            __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(v)); /* ruling 3.47 */
            func_001C9D00(o, o + 4, o + 8, v, v + 0x10, v + 0x20);
            if (o[3] < 0) {
                o[3] = 0;
            } else if (o[3] > 0xFF0) {
                o[3] = 0xFF0;
            }
            x = o[3];
            if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                x |= 0x8000;
            }
            o[3] = x;
            if (o[7] < 0) {
                o[7] = 0;
            } else if (o[7] > 0xFF0) {
                o[7] = 0xFF0;
            }
            x = o[7];
            if ((u32)o[6] > 0xFFFFFF || ((o[4] | o[5]) & 0xFFFF0000)) {
                x |= 0x8000;
            }
            o[7] = x;
            if (o[11] < 0) {
                o[11] = 0;
            } else if (o[11] > 0xFF0) {
                o[11] = 0xFF0;
            }
            x = o[11];
            if ((u32)o[10] > 0xFFFFFF || ((o[8] | o[9]) & 0xFFFF0000)) {
                x |= 0x8000;
            }
            o[11] = x;
            v += 0x30;
            o += 12;
        } while (--k != 0);
        for (k = *(s32 *)(sp + 0x88) % 3 - 1; k != -1; k--) {
            func_001C9BF0(o, v);
            if (o[3] < 0) {
                o[3] = 0;
            } else if (o[3] > 0xFF0) {
                o[3] = 0xFF0;
            }
            if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                o[3] |= 0x8000;
            }
            o += 4;
            v += 0x10;
        }
        v = *(char **)(*(char **)(sp + 0xD4) + 0x44);
        o = (s32 *)D_002EEAC0;
        func_0010CE20(arg0, m1, m2);
        func_001C9B60(m2);
        if (q[0] != 0) {
            k = *(s32 *)(n * 0x10 + *(s32 *)((char *)arg0 + 0xF4) + 4);
            func_001C9EE8((float *)(sp + 0x40), m1, *(char **)((char *)arg0 + 0xE0) + q[2] * 0xA0);
            func_001C9B50((void *)(sp + 0x40));
            while (--k != -1) {
                __asm__ __volatile__(
                    "lqc2 $vf16, 0x0(%0)\n"
                    "lqc2 $vf19, 0x0(%1)\n"
                    : : "r"(v), "r"(&a));
                __asm__ __volatile__(
                    "vmulax.xyzw ACC, $vf5, $vf16x\n"
                    "vmadday.xyzw ACC, $vf6, $vf16y\n"
                    "vmaddz.xyzw $vf16, $vf7, $vf16z\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    : :);
                __asm__ __volatile__(
                    "vmaxx.xyzw $vf16, $vf16, $vf0x\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vmulax.xyzw ACC, $vf8, $vf16x\n"
                    "vmadday.xyzw ACC, $vf9, $vf16y\n"
                    "vmaddaz.xyzw ACC, $vf10, $vf16z\n"
                    "vmaddw.xyzw $vf16, $vf11, $vf0w\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vmul.xyzw $vf16, $vf16, $vf19\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vftoi0.xyzw $vf16, $vf16\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    : :);
                __asm__ __volatile__(
                    "sqc2 $vf16, 0x0(%0)\n"
                    : : "r"(o));
                o += 4;
                v += 0x10;
            }
        }
        func_001C9EE8((float *)(sp + 0x40), m1, *(char **)((char *)arg0 + 0xE0) + i * 0xA0);
        func_001C9B50((void *)(sp + 0x40));
        *(s32 *)(sp + 0x8C) -= q[1];
        for (k = *(s32 *)(sp + 0x8C) / 3 - 1; k != -1; k--) {
            __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(v)); /* ruling 3.47 */
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%0)\n"
                "lqc2 $vf17, 0x0(%1)\n"
                "lqc2 $vf18, 0x0(%2)\n"
                "lqc2 $vf19, 0x0(%3)\n"
                "lqc2 $vf20, 0x0(%4)\n"
                "lqc2 $vf21, 0x0(%5)\n"
                : : "r"(v), "r"(v + 0x10), "r"(v + 0x20), "r"(&a), "r"(&a), "r"(&a));
            __asm__ __volatile__(
                "vmulax.xyzw ACC, $vf5, $vf16x\n"
                "vmadday.xyzw ACC, $vf6, $vf16y\n"
                "vmaddz.xyzw $vf16, $vf7, $vf16z\n"
                "vmulax.xyzw ACC, $vf5, $vf17x\n"
                "vmadday.xyzw ACC, $vf6, $vf17y\n"
                "vmaddz.xyzw $vf17, $vf7, $vf17z\n"
                "vmaxx.xyzw $vf16, $vf16, $vf0x\n"
                "vmulax.xyzw ACC, $vf5, $vf18x\n"
                "vmadday.xyzw ACC, $vf6, $vf18y\n"
                "vmaddz.xyzw $vf18, $vf7, $vf18z\n"
                "vmaxx.xyzw $vf17, $vf17, $vf0x\n"
                "vmulax.xyzw ACC, $vf8, $vf16x\n"
                "vmadday.xyzw ACC, $vf9, $vf16y\n"
                "vmaxx.xyzw $vf18, $vf18, $vf0x\n"
                "vmaddaz.xyzw ACC, $vf10, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf11, $vf0w\n"
                "vmulax.xyzw ACC, $vf8, $vf17x\n"
                "vmadday.xyzw ACC, $vf9, $vf17y\n"
                "vmaddaz.xyzw ACC, $vf10, $vf17z\n"
                "vmaddw.xyzw $vf17, $vf11, $vf0w\n"
                "vmul.xyzw $vf16, $vf16, $vf19\n"
                "vmulax.xyzw ACC, $vf8, $vf18x\n"
                "vmadday.xyzw ACC, $vf9, $vf18y\n"
                "vmaddaz.xyzw ACC, $vf10, $vf18z\n"
                "vmaddw.xyzw $vf18, $vf11, $vf0w\n"
                "vmul.xyzw $vf17, $vf17, $vf20\n"
                "vftoi0.xyzw $vf16, $vf16\n"
                "vnop\n"
                "vmul.xyzw $vf18, $vf18, $vf21\n"
                "vftoi0.xyzw $vf17, $vf17\n"
                "vnop\n"
                "vnop\n"
                "vftoi0.xyzw $vf18, $vf18\n"
                : :);
            __asm__ __volatile__(
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "sqc2 $vf16, 0x0(%0)\n"
                "sqc2 $vf17, 0x0(%1)\n"
                "sqc2 $vf18, 0x0(%2)\n"
                : : "r"(o), "r"(o + 4), "r"(o + 8));
            o += 12;
            v += 0x30;
        }
        for (k = *(s32 *)(sp + 0x8C) % 3 - 1; k != -1; k--) {
            func_001C9DB0(o, v, &a);
            o += 4;
            v += 0x10;
        }
        if ((*(T106A38E **)((char *)arg0 + 0xE0))[i].x79 != 0) {
            func_001D7450(m1, (float *)&(*(T106A38E **)((char *)arg0 + 0xE0))[i]);
            fo = (f32 *)D_0030EAC0;
            func_001C9F60(&nv, m1, D_001FF340);
            func_0010E028(&nv, (s32 *)D_001FF180, &nv);
            func_001D73D0(nv.v, nv.v);
            v = *(char **)(*(char **)(sp + 0xD4) + 0x44);
            *(s32 *)(sp + 0x8C) = *(u16 *)(*(char **)(sp + 0xD4) + 0x40);
            for (k = *(s32 *)(sp + 0x8C) / 3 - 1; k != -1; k--) {
                __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(v)); /* ruling 3.47 */
                t0 = nv.v[0] * ((f32 *)v)[0] + nv.v[1] * ((f32 *)v)[1] + nv.v[2] * ((f32 *)v)[2];
                t1 = nv.v[0] * ((f32 *)v)[4] + nv.v[1] * ((f32 *)v)[5] + nv.v[2] * ((f32 *)v)[6];
                t2 = nv.v[0] * ((f32 *)v)[8] + nv.v[1] * ((f32 *)v)[9] + nv.v[2] * ((f32 *)v)[10];
                t0 *= 2.0f;
                t1 *= 2.0f;
                t2 *= 2.0f;
                __asm__ __volatile__(
                    "lqc2 $vf16, 0x0(%2)\n"
                    "qmtc2.ni %5, $vf31\n"
                    "lqc2 $vf26, 0x0(%1)\n"
                    "lqc2 $vf17, 0x0(%3)\n"
                    "lqc2 $vf18, 0x0(%4)\n"
                    "vmulx.xyz $vf16, $vf16, $vf31x\n"
                    "qmtc2.ni %6, $vf31\n"
                    "qmtc2.ni %7, $vf27\n"
                    "ctc2.ni %8, $vi21\n"
                    "vsub.xyz $vf16, $vf16, $vf26\n"
                    "vmulx.xyz $vf17, $vf17, $vf31x\n"
                    "vmulx.xyz $vf18, $vf18, $vf27x\n"
                    "vnop\n"
                    "vaddi.z $vf16, $vf16, I\n"
                    "vsub.xyz $vf17, $vf17, $vf26\n"
                    "vsub.xyz $vf18, $vf18, $vf26\n"
                    "vnop\n"
                    "sqc2 $vf16, 0x0(%0)\n"
                    "vaddi.z $vf17, $vf17, I\n"
                    "vaddi.z $vf18, $vf18, I\n"
                    "vnop\n"
                    "vnop\n"
                    "sqc2 $vf17, 0x10(%0)\n"
                    "sqc2 $vf18, 0x20(%0)\n"
                    : : "r"(w), "r"(&nv), "r"(v), "r"(v + 0x10), "r"(v + 0x20), "r"(t0), "r"(t1), "r"(t2), "r"(1.0f));
                t0 = 0.5f / sqrtf(w[0].v[0] * w[0].v[0] + w[0].v[1] * w[0].v[1] + w[0].v[2] * w[0].v[2]);
                t1 = 0.5f / sqrtf(w[1].v[0] * w[1].v[0] + w[1].v[1] * w[1].v[1] + w[1].v[2] * w[1].v[2]);
                t2 = 0.5f / sqrtf(w[2].v[0] * w[2].v[0] + w[2].v[1] * w[2].v[1] + w[2].v[2] * w[2].v[2]);
                fo[0] = w[0].v[0] * t0 + 0.5f;
                fo[1] = w[0].v[1] * t0 + 0.5f;
                fo[4] = w[1].v[0] * t1 + 0.5f;
                fo[5] = w[1].v[1] * t1 + 0.5f;
                fo[8] = w[2].v[0] * t2 + 0.5f;
                fo[9] = w[2].v[1] * t2 + 0.5f;
                fo[10] = 1.0f;
                fo[6] = 1.0f;
                fo[2] = 1.0f;
                v += 0x30;
                fo += 12;
            }
            for (k = *(s32 *)(sp + 0x8C) % 3 - 1; k != -1; k--) {
                t3 = nv.v[0] * ((f32 *)v)[0] + nv.v[1] * ((f32 *)v)[1] + nv.v[2] * ((f32 *)v)[2];
                t3 *= 2.0f;
                __asm__ __volatile__(
                    "lqc2 $vf16, 0x0(%2)\n"
                    "qmtc2.ni %3, $vf31\n"
                    "lqc2 $vf18, 0x0(%1)\n"
                    "vnop\n"
                    "vnop\n"
                    "vmulx.xyz $vf16, $vf16, $vf31x\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vsub.xyz $vf16, $vf16, $vf18\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "sqc2 $vf16, 0x0(%0)\n"
                    : : "r"(w), "r"(&nv), "r"(v), "r"(t3));
                w[0].v[2] += 1.0f;
                t3 = 0.5f / sqrtf(w[0].v[0] * w[0].v[0] + w[0].v[1] * w[0].v[1] + w[0].v[2] * w[0].v[2]);
                fo[0] = w[0].v[0] * t3 + 0.5f;
                fo[1] = w[0].v[1] * t3 + 0.5f;
                fo[2] = 1.0f;
                v += 0x10;
                fo += 4;
            }
        }
        if (first != 0) {
            first = 0;
            func_001CEC80(0, 0);
        }
        cnt = *(u16 *)(*(char **)(sp + 0xD4) + 0x30);
        s = *(char **)(*(char **)(sp + 0xD4) + 0x34);
        do {
            fl = 0;
            idx = s + 0x20;
            pk = D_0035B920[D_0035B898];
            j = *(u16 *)s;
            *(s32 *)(sp + 0x90) = j | 0x8000;
            *(T106A38 *)pk = *(T106A38 *)(sp + 0xA0);
            pk += 0x10;
            ((s64 *)pk)[2] = *(s64 *)(s + 8);
            ((s64 *)pk)[3] = 6;
            ((s64 *)pk)[0] = *(s64 *)(s + 0x18);
            ((s64 *)pk)[1] = 0x14;
            ((s64 *)pk)[5] = 8;
            ((s64 *)pk)[4] = 0;
            t = f | 0x30004000;
            *(s32 *)(sp + 0x94) = ((*(u16 *)(s + 6) & 0x7FF) << 15) | t;
            pk += 0x30;
            *(T106A38 *)pk = *(T106A38 *)(sp + 0x90);
            pk += 0x10;
            do {
                __asm__ __volatile__("pref 0x00, 0x20(%0)" : : "r"(idx)); /* ruling 3.47 */
                o = (s32 *)(D_002CEAC0 + (*(u16 *)idx << 4));
                __asm__ __volatile__(
                    "lqc2 $vf16, 0x0(%1)\n"
                    "lqc2 $vf17, 0x0(%2)\n"
                    "vnop\n"
                    "vnop\n"
                    "sqc2 $vf16, 0x20(%0)\n"
                    "sqc2 $vf17, 0x10(%0)\n"
                    : : "r"(pk), "r"(o), "r"(D_002EEAC0 + (*(u16 *)(idx + 2) << 4)),
                    "r"(D_0030EAC0 + (*(u16 *)(idx + 2) << 4))); /* ruling 3.55: %3 is not used */
                fl = ((fl << 1) & 7) | ((o[3] & 0x8000) >> 15);
                if (fl != 0) {
                    *(s32 *)(pk + 0x2C) |= 0x8000;
                }
                *(s64 *)pk = *(s64 *)(idx + 8);
                *(float *)(pk + 8) = 1.0f;
                idx += 0x20;
                pk += 0x30;
            } while (--j != 0);
            if (first != 0) {
                first = 0;
                func_001CEC80(0, 0);
            }
            s = idx;
            func_00104478((s32)D_0035B920[D_0035B898], (pk - D_0035B920[D_0035B898]) >> 4);
            D_0035B898 = D_0035B898 == 0;
        } while (--cnt != 0);
        if ((*(T106A38E **)((char *)arg0 + 0xE0))[i].x79 != 0) {
            cnt = *(u16 *)(*(char **)(sp + 0xD4) + 0x30);
            s = *(char **)(*(char **)(sp + 0xD4) + 0x34);
            do {
                fl = 0;
                idx = s + 0x20;
                pk = D_0035B920[D_0035B898];
                j = *(u16 *)s;
                *(s32 *)(sp + 0x90) = j | 0x8000;
                *(T106A38 *)pk = *(T106A38 *)(sp + 0xA0);
                pk += 0x10;
                ((s64 *)pk)[2] = 0x8007CC05DD31F240LL;
                ((s64 *)pk)[3] = 7;
                ((s64 *)pk)[0] = 0x60;
                ((s64 *)pk)[1] = 0x15;
                ((s64 *)pk)[5] = 9;
                ((s64 *)pk)[4] = 0;
                *(s32 *)(sp + 0x94) = ((*(u16 *)(s + 6) & 0x7FF) << 15) | 0x31204000;
                pk += 0x30;
                *(T106A38 *)pk = *(T106A38 *)(sp + 0x90);
                pk += 0x10;
                do {
                    __asm__ __volatile__("pref 0x00, 0x20(%0)" : : "r"(idx)); /* ruling 3.47 */
                    o = (s32 *)(D_002CEAC0 + (*(u16 *)idx << 4));
                    __asm__ __volatile__(
                        "lqc2 $vf16, 0x0(%1)\n"
                        "lqc2 $vf17, 0x0(%2)\n"
                        "lqc2 $vf18, 0x0(%3)\n"
                        "vnop\n"
                        "sqc2 $vf16, 0x20(%0)\n"
                        "sqc2 $vf17, 0x10(%0)\n"
                        "sqc2 $vf18, 0x0(%0)\n"
                        : : "r"(pk), "r"(o), "r"(D_002EEAC0 + (*(u16 *)(idx + 2) << 4)), "r"(D_0030EAC0 + (*(u16 *)(idx + 2) << 4)));
                    *(s32 *)(pk + 0x28) += 0x7D0;
                    fl = ((fl << 1) & 7) | ((o[3] & 0x8000) >> 15);
                    *(s32 *)(pk + 0x1C) = *(s32 *)(pk + 0x2C) >> 5;
                    if (fl != 0) {
                        *(s32 *)(pk + 0x2C) |= 0x8000;
                    }
                    pk += 0x30;
                    idx += 0x20;
                } while (--j != 0);
                s = idx;
                func_00104478((s32)D_0035B920[D_0035B898], (pk - D_0035B920[D_0035B898]) >> 4);
                D_0035B898 = D_0035B898 == 0;
            } while (--cnt != 0);
        }
    }
}

/* ER-308: VU0 macro inline asm in a C function, ruling 3.3 (recipes 2.74, 2.77): one statement for the
   matrix load, and the 4-vector transform split by operation (vector loads, one multiply-add chain per vector,
   stores) because the R5900 short-loop pass counts an asm statement as one insn (the list loop needs >= 5).
   arg0 is reused as the list pointer. Names, types and offsets are Unconfirmed readings. */
void func_00107A60(char *arg0) {
    if (*(char **)(arg0 + 0x70) == NULL) {
        return;
    }
    __asm__ __volatile__(
        "lqc2 $vf1, 0x0(%0)\n"
        "lqc2 $vf2, 0x10(%0)\n"
        "lqc2 $vf3, 0x20(%0)\n"
        "lqc2 $vf4, 0x30(%0)\n"
        : : "r"(arg0));
    arg0 = *(char **)(arg0 + 0x70);
    __asm__ __volatile__(
        "lqc2 $vf22, 0x0(%0)\n"
        "lqc2 $vf23, 0x10(%0)\n"
        "lqc2 $vf24, 0x20(%0)\n"
        "lqc2 $vf25, 0x30(%0)\n"
        : : "r"(arg0));
    __asm__ __volatile__(
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vmulax.xyzw ACC, $vf1, $vf22x\n"
        "vmadday.xyzw ACC, $vf2, $vf22y\n"
        "vmaddaz.xyzw ACC, $vf3, $vf22z\n"
        "vmaddw.xyzw $vf22, $vf4, $vf22w\n"
        : : "r"(arg0));
    __asm__ __volatile__(
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vmulax.xyzw ACC, $vf1, $vf23x\n"
        "vmadday.xyzw ACC, $vf2, $vf23y\n"
        "vmaddaz.xyzw ACC, $vf3, $vf23z\n"
        "vmaddw.xyzw $vf23, $vf4, $vf23w\n"
        : : "r"(arg0));
    __asm__ __volatile__(
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vmulax.xyzw ACC, $vf1, $vf24x\n"
        "vmadday.xyzw ACC, $vf2, $vf24y\n"
        "vmaddaz.xyzw ACC, $vf3, $vf24z\n"
        "vmaddw.xyzw $vf24, $vf4, $vf24w\n"
        : : "r"(arg0));
    __asm__ __volatile__(
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vmulax.xyzw ACC, $vf1, $vf25x\n"
        "vmadday.xyzw ACC, $vf2, $vf25y\n"
        "vmaddaz.xyzw ACC, $vf3, $vf25z\n"
        "vmaddw.xyzw $vf25, $vf4, $vf25w\n"
        : : "r"(arg0));
    __asm__ __volatile__(
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "sqc2 $vf22, 0x0(%0)\n"
        "sqc2 $vf23, 0x10(%0)\n"
        "sqc2 $vf24, 0x20(%0)\n"
        "sqc2 $vf25, 0x30(%0)\n"
        : : "r"(arg0));
    while (*(char **)(arg0 + 0x74) != NULL) {
        arg0 = *(char **)(arg0 + 0x74);
        __asm__ __volatile__(
            "lqc2 $vf22, 0x0(%0)\n"
            "lqc2 $vf23, 0x10(%0)\n"
            "lqc2 $vf24, 0x20(%0)\n"
            "lqc2 $vf25, 0x30(%0)\n"
            : : "r"(arg0));
        __asm__ __volatile__(
            "vnop\n"
            "vnop\n"
            "vnop\n"
            "vmulax.xyzw ACC, $vf1, $vf22x\n"
            "vmadday.xyzw ACC, $vf2, $vf22y\n"
            "vmaddaz.xyzw ACC, $vf3, $vf22z\n"
            "vmaddw.xyzw $vf22, $vf4, $vf22w\n"
            : : "r"(arg0));
        __asm__ __volatile__(
            "vnop\n"
            "vnop\n"
            "vnop\n"
            "vmulax.xyzw ACC, $vf1, $vf23x\n"
            "vmadday.xyzw ACC, $vf2, $vf23y\n"
            "vmaddaz.xyzw ACC, $vf3, $vf23z\n"
            "vmaddw.xyzw $vf23, $vf4, $vf23w\n"
            : : "r"(arg0));
        __asm__ __volatile__(
            "vnop\n"
            "vnop\n"
            "vnop\n"
            "vmulax.xyzw ACC, $vf1, $vf24x\n"
            "vmadday.xyzw ACC, $vf2, $vf24y\n"
            "vmaddaz.xyzw ACC, $vf3, $vf24z\n"
            "vmaddw.xyzw $vf24, $vf4, $vf24w\n"
            : : "r"(arg0));
        __asm__ __volatile__(
            "vnop\n"
            "vnop\n"
            "vnop\n"
            "vmulax.xyzw ACC, $vf1, $vf25x\n"
            "vmadday.xyzw ACC, $vf2, $vf25y\n"
            "vmaddaz.xyzw ACC, $vf3, $vf25z\n"
            "vmaddw.xyzw $vf25, $vf4, $vf25w\n"
            : : "r"(arg0));
        __asm__ __volatile__(
            "vnop\n"
            "vnop\n"
            "vnop\n"
            "sqc2 $vf22, 0x0(%0)\n"
            "sqc2 $vf23, 0x10(%0)\n"
            "sqc2 $vf24, 0x20(%0)\n"
            "sqc2 $vf25, 0x30(%0)\n"
            : : "r"(arg0));
    }
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; one base pointer for the two scratchpad stores (recipes
   2.72). Names, types and offsets are Unconfirmed readings. */
void func_00107BE0(void) {
    s32 *p;

    p = (s32 *)0x70000000;
    p[0x98 / 4] = 0x41;
    p[0x9C / 4] = 0;
}

extern s32 D_01ADC700[];

/* ER-339: by hand, as func_00107E48: four VIF1 packets (0x6C04xxxx / 0x6C010014 with arg1, arg2, arg3 and
   D_0035B8F0 + 0xC0), the VIF1 DMA channel registers as volatile (ruling 3.16; 0x10009000 CHCR, 0x10009030 TADR:
   Unconfirmed names). Names, types and offsets are Unconfirmed readings. */
void func_00107BF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *p = D_01ADC700;

    *p++ = 0x10000001;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x6C040000;
    *p++ = 0x30000004;
    *p++ = arg1;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x10000001;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x6C04000C;
    *p++ = 0x30000004;
    *p++ = arg2;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x10000001;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x6C040010;
    *p++ = 0x30000004;
    *p++ = arg3;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x10000001;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x6C010014;
    *p++ = 0x30000001;
    *p++ = (s32)(D_0035B8F0 + 0xC0);
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x20000000;
    *p++ = arg0;
    p[0] = 0;
    p[1] = 0;
    func_001D03E0(0);
    while (*(volatile s32 *)0x10009000 & 0x100) { /* ruling 3.16: hardware register */
    }
    *(volatile s32 *)0x10009030 = (s32)D_01ADC700; /* ruling 3.16: hardware register */
    *(volatile s32 *)0x10009000 = 0x105; /* ruling 3.16: hardware register */
}

extern s32 D_01ADC890[];

/* ER-339: by hand, as func_00104548: the VIF1 DMA channel registers as volatile (ruling 3.16; 0x10009000 CHCR,
   0x10009030 TADR: Unconfirmed names). Names, types and offsets are Unconfirmed readings. */
void func_00107E48(s32 arg0, s32 arg1) {
    s32 *p = D_01ADC890;

    *p++ = 0x10000001;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x6C040000;
    *p++ = 0x30000004;
    *p++ = arg1;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x20000000;
    *p++ = arg0;
    p[0] = 0;
    p[1] = 0;
    func_001D03E0(0);
    while (*(volatile s32 *)0x10009000 & 0x100) { /* ruling 3.16: hardware register */
    }
    *(volatile s32 *)0x10009030 = (s32)D_01ADC890; /* ruling 3.16: hardware register */
    *(volatile s32 *)0x10009000 = 0x105; /* ruling 3.16: hardware register */
}

extern s32 D_01ADCA20[];
extern void func_0010C790(char *);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00107F50(s32 arg0, void *arg1, f32 *arg2, f32 *arg3, void *arg4, void *arg5, void *arg6) {
    s32 *p = D_01ADCA20;

    *p++ = 0x10000001;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x6C040000;
    *p++ = 0x30000004;
    *p++ = (s32)arg1;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x10000001;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x6C04000C;
    *p++ = 0x30000004;
    *p++ = (s32)arg2;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x10000001;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x6C040010;
    *p++ = 0x30000004;
    *p++ = (s32)arg3;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x10000001;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x6C010040;
    *p++ = 0x30000001;
    *p++ = (s32)arg4;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x10000001;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x6C010041;
    *p++ = 0x30000001;
    *p++ = (s32)arg5;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x10000001;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x6C010014;
    *p++ = 0x30000001;
    *p++ = (s32)(D_0035B8F0 + 0xC0);
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x20000000;
    *p++ = arg0;
    p[0] = 0;
    p[1] = 0;
    while (*(volatile s32 *)0x10009000 & 0x100) { /* ruling 3.16: hardware register */
    }
    func_0010C790(arg6);
    func_001D03E0(0);
    *(volatile s32 *)0x10009010 = 0; /* ruling 3.16: hardware register */
    *(volatile s32 *)0x10009030 = (s32)D_01ADCA20; /* ruling 3.16: hardware register */
    *(volatile s32 *)0x10009000 = 0x105; /* ruling 3.16: hardware register */
}

extern u32 D_01ADCBB0[];

/* ER-339: by hand. The VIF1 DMA channel registers as volatile (ruling 3.16: hardware register). Names, types and
   offsets are Unconfirmed readings. */
void func_001082A0(s32 arg0, f32 *arg1, f32 *arg2, void *arg3) {
    u32 *p = D_01ADCBB0;

    *p++ = 0x10000001;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x6C040000;
    *p++ = 0x30000004;
    *p++ = (u32)D_001FF200;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x10000001;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x6C04000C;
    *p++ = 0x30000004;
    *p++ = (u32)arg1;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x10000001;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x6C040010;
    *p++ = 0x30000004;
    *p++ = (u32)arg2;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x10000002;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x6C010014;
    *(T1082A0 *)p = D_001FF330;
    p += 4;
    *p++ = 0x20000000;
    *p++ = arg0;
    *p++ = 0;
    *p = 0;
    while (*(volatile s32 *)0x10009000 & 0x100) {
    }
    func_0010C790(arg3);
    func_001D03E0(0);
    *(volatile s32 *)0x10009030 = (s32)D_01ADCBB0;
    *(volatile s32 *)0x10009000 = 0x105;
}

void func_00108508(void) {
}

void func_00108510(void) {
}

typedef union { char *p; s32 i; } T108518S; /* ruling 3.25: the packet cursor slot, read as an int and as a pointer (Unofficial) */
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } T108518; /* Unofficial: a 16-byte packet header */

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00108518(s32 *arg0, s32 *arg1, s64 arg2, f32 *arg3, s32 arg4) {
    char *s = (char *)0x70000000;
    T108518 *h1;
    T108518 *h2;
    T108518 *h3;
    s64 *g1;
    s64 *g2;
    s32 *pk;
    char *t = (char *)0x70000000;
    s32 i;
    s32 n;
    s32 e;

    ((T108518S *)(s + 0xE4))->i = (s32)D_0035B920[D_0035B898];
    *(s32 *)(s + 0xA0) = 0x8004;
    *(s32 *)(s + 0xA4) = 0x10004000;
    *(s32 *)(s + 0xA8) = 0xE;
    *(s32 *)(s + 0xAC) = 0;
    *(s32 *)(s + 0xB0) = 0x8002;
    *(s32 *)(s + 0xB4) = 0x10004000;
    *(s32 *)(s + 0xB8) = 0xE;
    *(s32 *)(s + 0xBC) = 0;
    h1 = (T108518 *)((T108518S *)0x700000E4)->i;
    *h1 = *(T108518 *)0x700000A0;
    h1++;
    ((T108518S *)0x700000E4)->i = (s32)h1;
    g1 = (s64 *)((T108518S *)(s + 0xE4))->i;
    g1[0] = 0;
    g1[1] = 0;
    g1[4] = arg2;
    g1[5] = 6;
    g1[2] = 0x60;
    g1[3] = 0x14;
    g1[6] = 0;
    g1[7] = 8;
    g1 += 8;
    ((T108518S *)(s + 0xE4))->i = (s32)g1;
    h2 = (T108518 *)((T108518S *)0x700000E4)->i;
    *h2 = *(T108518 *)0x700000B0;
    h2++;
    ((T108518S *)0x700000E4)->i = (s32)h2;
    g2 = (s64 *)((T108518S *)(s + 0xE4))->i;
    g2[0] = 4;
    g2[1] = 0x1C;
    g2[2] = arg2;
    g2[3] = 0x16;
    *(s32 *)(s + 0x90) = 0x8002;
    g2 += 4;
    ((T108518S *)(s + 0xE4))->i = (s32)g2;
    *(s32 *)(s + 0x94) = arg4;
    *(s32 *)(s + 0x98) = 0x412;
    *(s32 *)(s + 0x9C) = 0;
    h3 = (T108518 *)((T108518S *)0x700000E4)->i;
    *h3 = *(T108518 *)0x70000090;
    h3++;
    ((T108518S *)0x700000E4)->i = (s32)h3;
    for (i = 0; i < 2; i++) {
        pk = (s32 *)((T108518S *)(t + 0xE4))->i;
        *(f32 *)&pk[0] = arg3[0];
        *(f32 *)&pk[1] = arg3[1];
        *(f32 *)&pk[2] = 1.0f;
        *(f32 *)&pk[3] = 0.0f;
        pk[8] = arg1[0];
        pk[9] = arg1[1];
        pk[10] = arg1[2];
        pk[11] = arg1[3];
        pk[4] = arg0[0];
        pk[5] = arg0[1];
        pk[6] = arg0[2];
        pk[7] = arg0[3];
        e = (s32)(pk + 12);
        *(char **)(t + 0xE4) = (char *)e;
        arg1 += 4;
        arg3 += 2;
    }
    n = (e - (s32)D_0035B920[D_0035B898]) >> 4;
    if (n != 0) {
        func_00104478((s32)D_0035B920[D_0035B898], n);
        D_0035B898 = D_0035B898 == 0;
    }
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00108798(s32 *arg0, s32 *arg1, s64 arg2, f32 *arg3, s32 arg4) {
    char *s = (char *)0x70000000;
    T108518 *h1;
    T108518 *h2;
    T108518 *h3;
    s64 *g1;
    s64 *g2;
    s32 *pk;
    char *t = (char *)0x70000000;
    s32 i;
    s32 n;
    s32 e;

    ((T108518S *)(s + 0xE4))->i = (s32)D_0035B920[D_0035B898];
    *(s32 *)(s + 0xA0) = 0x8004;
    *(s32 *)(s + 0xA4) = 0x10004000;
    *(s32 *)(s + 0xA8) = 0xE;
    *(s32 *)(s + 0xAC) = 0;
    *(s32 *)(s + 0xB0) = 0x8002;
    *(s32 *)(s + 0xB4) = 0x10004000;
    *(s32 *)(s + 0xB8) = 0xE;
    *(s32 *)(s + 0xBC) = 0;
    h1 = (T108518 *)((T108518S *)0x700000E4)->i;
    *h1 = *(T108518 *)0x700000A0;
    h1++;
    ((T108518S *)0x700000E4)->i = (s32)h1;
    g1 = (s64 *)((T108518S *)(s + 0xE4))->i;
    g1[0] = 0;
    g1[1] = 0;
    g1[4] = arg2;
    g1[5] = 7;
    g1[2] = 0x60;
    g1[3] = 0x15;
    g1[6] = 0;
    g1[7] = 9;
    g1 += 8;
    ((T108518S *)(s + 0xE4))->i = (s32)g1;
    h2 = (T108518 *)((T108518S *)0x700000E4)->i;
    *h2 = *(T108518 *)0x700000B0;
    h2++;
    ((T108518S *)0x700000E4)->i = (s32)h2;
    g2 = (s64 *)((T108518S *)(s + 0xE4))->i;
    g2[0] = 4;
    g2[1] = 0x1C;
    g2[2] = arg2;
    g2[3] = 0x17;
    *(s32 *)(s + 0x90) = 0x8002;
    g2 += 4;
    ((T108518S *)(s + 0xE4))->i = (s32)g2;
    *(s32 *)(s + 0x94) = arg4;
    *(s32 *)(s + 0x98) = 0x412;
    *(s32 *)(s + 0x9C) = 0;
    h3 = (T108518 *)((T108518S *)0x700000E4)->i;
    *h3 = *(T108518 *)0x70000090;
    h3++;
    ((T108518S *)0x700000E4)->i = (s32)h3;
    for (i = 0; i < 2; i++) {
        pk = (s32 *)((T108518S *)(t + 0xE4))->i;
        *(f32 *)&pk[0] = arg3[0];
        *(f32 *)&pk[1] = arg3[1];
        *(f32 *)&pk[2] = 1.0f;
        *(f32 *)&pk[3] = 0.0f;
        pk[8] = arg1[0];
        pk[9] = arg1[1];
        pk[10] = arg1[2];
        pk[11] = arg1[3];
        pk[4] = arg0[0];
        pk[5] = arg0[1];
        pk[6] = arg0[2];
        pk[7] = arg0[3];
        e = (s32)(pk + 12);
        *(char **)(t + 0xE4) = (char *)e;
        arg1 += 4;
        arg3 += 2;
    }
    n = (e - (s32)D_0035B920[D_0035B898]) >> 4;
    if (n != 0) {
        func_00104478((s32)D_0035B920[D_0035B898], n);
        D_0035B898 = D_0035B898 == 0;
    }
}

typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } T108A18; /* Unofficial: a 16-byte packet header */

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00108A18(void *arg0, void *arg1, void *arg2) {
    char *s = (char *)0x70000000;
    T108A18 *hd;
    s32 *pk;
    s32 *e;
    s32 *a = arg1;
    s32 *b = arg0;
    s32 i;
    s32 n;

    *(s32 *)(s + 0xE0) = (s32)D_0035B920[D_0035B898];
    *(s32 *)(s + 0x90) = 0x8002;
    *(s32 *)(s + 0x94) = (s32)arg2;
    *(s32 *)(s + 0x98) = 0x41;
    *(s32 *)(s + 0x9C) = 0;
    hd = (T108A18 *)*(s32 *)0x700000E0;
    *hd = *(T108A18 *)0x70000090;
    hd++;
    *(s32 *)0x700000E0 = (s32)hd;
    for (i = 0; i < 2; i++) {
        pk = *(s32 **)(s + 0xE0);
        pk[4] = a[0];
        e = pk + 8;
        *(s32 **)(s + 0xE0) = e;
        pk[5] = a[1];
        pk[6] = a[2];
        pk[7] = a[3];
        a += 4;
        pk[0] = b[0];
        pk[1] = b[1];
        pk[2] = b[2];
        pk[3] = b[3];
    }
    n = ((s32)e - (s32)D_0035B920[D_0035B898]) >> 4;
    if (n != 0) {
        func_00104478((s32)D_0035B920[D_0035B898], n);
        D_0035B898 = D_0035B898 == 0;
    }
}

/* ER-383's C, placed by ER-407 (recipes 2.119). Names, types and offsets are Unconfirmed readings. */
void func_00108B40(s32 *arg0, s32 *arg1, s64 arg2, f32 *arg3, s32 arg4) {
    s32 *a = arg0;
    s32 *b = arg1;
    f32 *c = arg3;
    char *s = (char *)0x70000000;
    T108518 *h1;
    T108518 *h2;
    T108518 *h3;
    s64 *g1;
    s64 *g2;
    s32 *pk;
    f32 *g;
    char *t = (char *)0x70000000;
    s32 i;
    s32 n;
    s32 e;

    ((T108518S *)(s + 0xE4))->i = (s32)D_0035B920[D_0035B898];
    *(s32 *)(s + 0xA0) = 0x8004;
    *(s32 *)(s + 0xA4) = 0x10004000;
    *(s32 *)(s + 0xA8) = 0xE;
    *(s32 *)(s + 0xAC) = 0;
    *(s32 *)(s + 0xB0) = 0x8002;
    *(s32 *)(s + 0xB4) = 0x10004000;
    *(s32 *)(s + 0xB8) = 0xE;
    *(s32 *)(s + 0xBC) = 0;
    h1 = (T108518 *)((T108518S *)0x700000E4)->i;
    *h1 = *(T108518 *)0x700000A0;
    h1++;
    ((T108518S *)0x700000E4)->i = (s32)h1;
    g1 = (s64 *)((T108518S *)(s + 0xE4))->i;
    g1[0] = 0;
    g1[1] = 0;
    g1[4] = arg2;
    g1[5] = 6;
    g1[2] = 0x60;
    g1[3] = 0x14;
    g1[6] = 0;
    g1[7] = 8;
    g1 += 8;
    ((T108518S *)(s + 0xE4))->i = (s32)g1;
    h2 = (T108518 *)((T108518S *)0x700000E4)->i;
    *h2 = *(T108518 *)0x700000B0;
    h2++;
    ((T108518S *)0x700000E4)->i = (s32)h2;
    g2 = (s64 *)((T108518S *)(s + 0xE4))->i;
    g2[0] = 4;
    g2[1] = 0x1C;
    g2[2] = arg2;
    g2[3] = 0x16;
    *(s32 *)(s + 0x90) = 0x8004;
    g2 += 4;
    ((T108518S *)(s + 0xE4))->i = (s32)g2;
    *(s32 *)(s + 0x94) = arg4;
    *(s32 *)(s + 0x98) = 0x412;
    *(s32 *)(s + 0x9C) = 0;
    h3 = (T108518 *)((T108518S *)0x700000E4)->i;
    *h3 = *(T108518 *)0x70000090;
    h3++;
    ((T108518S *)0x700000E4)->i = (s32)h3;
    for (i = 0; i < 4; i++) {
        pk = (s32 *)*(char **)(t + 0xE4);
        pk[8] = b[0];
        pk[9] = b[1];
        pk[10] = b[2];
        pk[11] = b[3];
        pk[4] = a[0];
        pk[5] = a[1];
        pk[6] = a[2];
        pk[7] = a[3];
        if (i & 1) {
            ((f32 *)*(char **)(t + 0xE4))[0] = c[2];
        } else {
            ((f32 *)*(char **)(t + 0xE4))[0] = c[0];
        }
        if (i >= 2) {
            ((f32 *)*(char **)(t + 0xE4))[1] = c[3];
        } else {
            ((f32 *)*(char **)(t + 0xE4))[1] = c[1];
        }
        s = (char *)0x70000000; /* ruling 3.71: s already holds it; only steers the compiler */
        g = (f32 *)((T108518S *)(s + 0xE4))->i;
        g[2] = 1.0f;
        g[3] = 0.0f;
        e = (s32)(g + 12);
        *(char **)(t + 0xE4) = (char *)e;
        a += 4;
        b += 4;
    }
    n = (e - (s32)D_0035B920[D_0035B898]) >> 4;
    if (n != 0) {
        func_00104478((s32)D_0035B920[D_0035B898], n);
        D_0035B898 = D_0035B898 == 0;
    }
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00108E00(void *arg0, void *arg1, u64 arg2, void *arg3, s32 arg4) {
    s32 *a = arg0;
    s32 *b = arg1;
    f32 *c = arg3;
    char *s = (char *)0x70000000;
    T108518 *h1;
    T108518 *h2;
    T108518 *h3;
    s64 *g1;
    s64 *g2;
    s32 *pk;
    char *t = (char *)0x70000000;
    s32 i;
    s32 n;
    s32 e;

    ((T108518S *)(s + 0xE4))->i = (s32)D_0035B920[D_0035B898];
    *(s32 *)(s + 0xA0) = 0x8004;
    *(s32 *)(s + 0xA4) = 0x10004000;
    *(s32 *)(s + 0xA8) = 0xE;
    *(s32 *)(s + 0xAC) = 0;
    *(s32 *)(s + 0xB0) = 0x8002;
    *(s32 *)(s + 0xB4) = 0x10004000;
    *(s32 *)(s + 0xB8) = 0xE;
    *(s32 *)(s + 0xBC) = 0;
    h1 = (T108518 *)((T108518S *)0x700000E4)->i;
    *h1 = *(T108518 *)0x700000A0;
    h1++;
    ((T108518S *)0x700000E4)->i = (s32)h1;
    g1 = (s64 *)((T108518S *)(s + 0xE4))->i;
    g1[0] = 0;
    g1[1] = 0;
    g1[4] = arg2;
    g1[5] = 6;
    g1[2] = 0x60;
    g1[3] = 0x14;
    g1[6] = 0;
    g1[7] = 8;
    g1 += 8;
    ((T108518S *)(s + 0xE4))->i = (s32)g1;
    h2 = (T108518 *)((T108518S *)0x700000E4)->i;
    *h2 = *(T108518 *)0x700000B0;
    h2++;
    ((T108518S *)0x700000E4)->i = (s32)h2;
    g2 = (s64 *)((T108518S *)(s + 0xE4))->i;
    g2[0] = 4;
    g2[1] = 0x1C;
    g2[2] = arg2;
    g2[3] = 0x16;
    *(s32 *)(s + 0x90) = 0x8003;
    g2 += 4;
    ((T108518S *)(s + 0xE4))->i = (s32)g2;
    *(s32 *)(s + 0x94) = arg4;
    *(s32 *)(s + 0x98) = 0x412;
    *(s32 *)(s + 0x9C) = 0;
    h3 = (T108518 *)((T108518S *)0x700000E4)->i;
    *h3 = *(T108518 *)0x70000090;
    h3++;
    ((T108518S *)0x700000E4)->i = (s32)h3;
    for (i = 0; i < 3; i++) {
        pk = (s32 *)((T108518S *)(t + 0xE4))->i;
        *(f32 *)&pk[0] = c[0];
        *(f32 *)&pk[1] = c[1];
        *(f32 *)&pk[2] = 1.0f;
        *(f32 *)&pk[3] = 0.0f;
        pk[8] = b[0];
        pk[9] = b[1];
        pk[10] = b[2];
        pk[11] = b[3];
        pk[4] = a[0];
        pk[5] = a[1];
        pk[6] = a[2];
        pk[7] = a[3];
        e = (s32)(pk + 12);
        *(char **)(t + 0xE4) = (char *)e;
        a += 4;
        b += 4;
        c += 4;
    }
    n = (e - (s32)D_0035B920[D_0035B898]) >> 4;
    if (n != 0) {
        func_00104478((s32)D_0035B920[D_0035B898], n);
        D_0035B898 = D_0035B898 == 0;
    }
}

typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } T109090; /* Unofficial: a 16-byte packet header */
/* ER-339: by hand, as func_001091B8: a packet header built at scratchpad 0x70000090 and copied to the packet
   cursor at 0x700000E0, then two 32-byte records (arg1 vector, then the arg0 vector), sent with func_00104478. The
   cursor is an s32 word for the header and an s32 * in the loop (the game reuses the loop's last cursor value for the
   count). Names, types and offsets are Unconfirmed readings. */
void func_00109090(s32 *arg0, s32 *arg1, s32 arg2) {
    char *s = (char *)0x70000000;
    T109090 *hd;
    s32 *pk;
    s32 *e;
    s32 i;
    s32 n;

    *(s32 *)(s + 0x90) = 0x8002;
    *(s32 *)(s + 0xE0) = (s32)D_0035B920[D_0035B898];
    *(s32 *)(s + 0x94) = arg2;
    *(s32 *)(s + 0x98) = 0x41;
    *(s32 *)(s + 0x9C) = 0;
    hd = (T109090 *)*(s32 *)0x700000E0;
    *hd = *(T109090 *)0x70000090;
    hd++;
    *(s32 *)0x700000E0 = (s32)hd;
    for (i = 0; i < 2; i++) {
        pk = *(s32 **)(s + 0xE0);
        pk[4] = arg1[0];
        e = pk + 8;
        *(s32 **)(s + 0xE0) = e;
        pk[5] = arg1[1];
        pk[6] = arg1[2];
        pk[7] = arg1[3];
        arg1 += 4;
        pk[0] = arg0[0];
        pk[1] = arg0[1];
        pk[2] = arg0[2];
        pk[3] = arg0[3];
    }
    n = ((s32)e - (s32)D_0035B920[D_0035B898]) >> 4;
    if (n != 0) {
        func_00104478((s32)D_0035B920[D_0035B898], n);
        D_0035B898 = D_0035B898 == 0;
    }
}

typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } T1091B8; /* Unofficial: a 16-byte packet header */

/* ER-339: by hand: a packet header built at scratchpad 0x70000090 and copied to the packet cursor at 0x700000E0, then
   two 32-byte records (arg2 or arg3, then the transformed vector of arg0 or arg1 with arg4 added to z, 400000 when
   arg4 is -1), sent with func_00104478. Names, types and offsets are Unconfirmed readings. */
void func_001091B8(void *arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 v[2][4];
    char *s = (char *)0x70000000;
    T1091B8 *hd;
    s32 *pk;
    s32 *q;
    char *t = (char *)0x70000000;
    s32 i;
    s32 n;

    *(char **)(s + 0xE0) = D_0035B920[D_0035B898];
    func_001C9B38(D_001FF200);
    func_001C9B88(v[0], arg0);
    func_001C9B88(v[1], arg1);
    *(s32 *)(s + 0x94) = 0x2000C000;
    *(s32 *)(s + 0x90) = 0x8002;
    *(s32 *)(s + 0x98) = 0x41;
    *(s32 *)(s + 0x9C) = 0;
    if (arg4 == -1) {
        arg4 = 400000;
    }
    hd = (T1091B8 *)*(s32 *)0x700000E0;
    *hd = *(T1091B8 *)0x70000090;
    hd++;
    *(s32 *)0x700000E0 = (s32)hd;
    for (i = 0, q = v[0]; i < 2; i++) {
        pk = (s32 *)*(s32 *)(t + 0xE0);
        pk[4] = q[0];
        pk[5] = q[1];
        pk[6] = q[2] + arg4;
        pk[7] = q[3];
        if (i == 0) {
            pk[0] = arg2[0];
            pk[1] = arg2[1];
            pk[2] = arg2[2];
            pk[3] = arg2[3];
        } else {
            pk[0] = arg3[0];
            pk[1] = arg3[1];
            pk[2] = arg3[2];
            pk[3] = arg3[3];
        }
        *(s32 *)(t + 0xE0) += 0x20;
        q += 4;
    }
    n = (*(s32 *)(t + 0xE0) - (s32)D_0035B920[D_0035B898]) >> 4;
    if (n != 0) {
        func_00104478((s32)D_0035B920[D_0035B898], n);
        D_0035B898 = D_0035B898 == 0;
    }
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00109398(s32 *arg0, s32 *arg1, s64 arg2, f32 *arg3, s32 arg4) {
    char *s = (char *)0x70000000;
    T108518 *h1;
    T108518 *h2;
    T108518 *h3;
    s64 *g1;
    s64 *g2;
    s32 *pk;
    char *t = (char *)0x70000000;
    s32 i;
    s32 n;
    s32 e;

    ((T108518S *)(s + 0xE4))->i = (s32)D_0035B920[D_0035B898];
    *(s32 *)(s + 0xA0) = 0x8004;
    *(s32 *)(s + 0xA4) = 0x10004000;
    *(s32 *)(s + 0xA8) = 0xE;
    *(s32 *)(s + 0xAC) = 0;
    *(s32 *)(s + 0xB0) = 0x8002;
    *(s32 *)(s + 0xB4) = 0x10004000;
    *(s32 *)(s + 0xB8) = 0xE;
    *(s32 *)(s + 0xBC) = 0;
    h1 = (T108518 *)((T108518S *)0x700000E4)->i;
    *h1 = *(T108518 *)0x700000A0;
    h1++;
    ((T108518S *)0x700000E4)->i = (s32)h1;
    g1 = (s64 *)((T108518S *)(s + 0xE4))->i;
    g1[0] = 0;
    g1[1] = 0;
    g1[4] = arg2;
    g1[5] = 6;
    g1[2] = 0;
    g1[3] = 0x14;
    g1[6] = 0;
    g1[7] = 8;
    g1 += 8;
    ((T108518S *)(s + 0xE4))->i = (s32)g1;
    h2 = (T108518 *)((T108518S *)0x700000E4)->i;
    *h2 = *(T108518 *)0x700000B0;
    h2++;
    ((T108518S *)0x700000E4)->i = (s32)h2;
    g2 = (s64 *)((T108518S *)(s + 0xE4))->i;
    g2[0] = 4;
    g2[1] = 0x1C;
    g2[2] = arg2;
    g2[3] = 0x16;
    *(s32 *)(s + 0x90) = 0x8002;
    g2 += 4;
    ((T108518S *)(s + 0xE4))->i = (s32)g2;
    *(s32 *)(s + 0x94) = arg4;
    *(s32 *)(s + 0x98) = 0x412;
    *(s32 *)(s + 0x9C) = 0;
    h3 = (T108518 *)((T108518S *)0x700000E4)->i;
    *h3 = *(T108518 *)0x70000090;
    h3++;
    ((T108518S *)0x700000E4)->i = (s32)h3;
    for (i = 0; i < 2; i++) {
        pk = (s32 *)((T108518S *)(t + 0xE4))->i;
        *(f32 *)&pk[0] = arg3[0];
        *(f32 *)&pk[1] = arg3[1];
        *(f32 *)&pk[2] = 1.0f;
        *(f32 *)&pk[3] = 0.0f;
        pk[8] = arg1[0];
        pk[9] = arg1[1];
        pk[10] = arg1[2];
        pk[11] = arg1[3];
        pk[4] = arg0[0];
        pk[5] = arg0[1];
        pk[6] = arg0[2];
        pk[7] = arg0[3];
        e = (s32)(pk + 12);
        *(char **)(t + 0xE4) = (char *)e;
        arg1 += 4;
        arg3 += 2;
    }
    n = (e - (s32)D_0035B920[D_0035B898]) >> 4;
    if (n != 0) {
        func_00104478((s32)D_0035B920[D_0035B898], n);
        D_0035B898 = D_0035B898 == 0;
    }
}

/* ER-339: by hand. Builds a DMA chain on the stack and starts it on 0x10009000 (VIF1 DMA channel, Unconfirmed):
   the registers as volatile (ruling 3.16). Names, types and offsets are Unconfirmed readings. */
void func_00109610(char *arg0) {
    s32 buf[32];
    char *q = *(char **)(arg0 + 4);
    s32 e = *(s32 *)(q + 0xEC);

    buf[0] = 0x10000001;
    buf[1] = 0;
    buf[2] = 0;
    buf[3] = 0;
    buf[4] = 0;
    buf[5] = 0;
    buf[6] = 0;
    buf[7] = 0x6C040000;
    buf[8] = 0x30000004;
    buf[9] = (s32)(q + 0x10);
    buf[10] = 0;
    buf[11] = 0;
    buf[12] = 0x10000001;
    buf[13] = 0;
    buf[14] = 0;
    buf[15] = 0;
    buf[16] = 0;
    buf[17] = 0;
    buf[18] = 0;
    buf[19] = 0x6C01000C;
    buf[20] = 0x30000001;
    buf[21] = (s32)(arg0 + 0x40);
    buf[22] = 0;
    buf[23] = 0;
    buf[24] = 0x20000000;
    buf[25] = e;
    buf[26] = 0;
    buf[27] = 0;
    func_001D03E0(0);
    while (*(volatile s32 *)0x10009000 & 0x100) { /* ruling 3.16: hardware register */
    }
    *(volatile s32 *)0x10009020 = 0; /* ruling 3.16: hardware register */
    *(volatile s32 *)0x10009010 = 0;
    *(volatile s32 *)0x10009030 = (s32)buf;
    *(volatile s32 *)0x10009000 = 0x105;
}

extern s64 D_0035B940;
/* ER-423: ER-356's draft, finished by ER-423's helper (recipes 2.123). Ruling 3.87 (3.42's kind): the fetch at the end
   of the packet loop is never used (the loop's top fetches again); with it the address of D_0035B920 has two uses in
   the loop and loop.c moves it to the preheader, as in the game. What stood there is Unconfirmed; func_00104D48 and
   func_00106230 have the same flush / flip / fetch sequence with the fetch used. The VU0 blocks are ruling 3.3's.
   Names, types and offsets are Unconfirmed readings; the locals' names are Unofficial. */
void func_00109738(char *arg0, char *arg1) {
    s32 buf[4];
    Tag16 tag;
    s32 i;
    char *e;
    char *m;
    s32 *o;
    s32 *v;
    s32 n;
    s32 x;
    char *pk;
    char *s;
    char *idx;
    s32 cnt;
    s32 k;
    s32 f;
    s32 *p;

    func_001C9FB8(buf, arg1);
    tag.xC = 0;
    tag.x8 = 0x412;
    p = (s32 *)0x70000000;
    p[0xA0 / 4] = 0x8003;
    p[0xA4 / 4] = 0x10004000;
    p[0xA8 / 4] = 0xE;
    p[0xAC / 4] = 0;
    for (i = 0; i < *(u16 *)(arg0 + 4); i++) {
        e = (char *)(i * 0xA0 + *(s32 *)(arg0 + 0xE0));
        if (*(u8 *)(e + 0x78) != 0) {
            continue;
        }
        *(char **)&p[0xD4 / 4] = *(char **)(arg0 + 8) + i * 0x50;
        func_001C9EE8((float *)0x70000000, (float *)(arg0 + 0x10), e);
        func_001C9B38((void *)0x70000000);
        m = *(char **)&p[0xD4 / 4];
        p[0x88 / 4] = *(u16 *)(m + 0x38);
        p[0x8C / 4] = *(u16 *)(m + 0x40);
        v = *(s32 **)(m + 0x3C);
        o = (s32 *)D_002CEAC0;
        n = p[0x88 / 4] / 3;
        do {
            func_001C9C58(o, o + 4, o + 8, v, v + 4, v + 8);
            x = o[3];
            if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                x |= 0x8000;
            }
            o[3] = x;
            x = o[7];
            if ((u32)o[6] > 0xFFFFFF || ((o[4] | o[5]) & 0xFFFF0000)) {
                x |= 0x8000;
            }
            o[7] = x;
            x = o[11];
            if ((u32)o[10] > 0xFFFFFF || ((o[8] | o[9]) & 0xFFFF0000)) {
                x |= 0x8000;
            }
            o[11] = x;
            v += 12;
            o += 12;
        } while (--n != 0);
        for (n = p[0x88 / 4] % 3 - 1; n != -1; n--) {
            func_001C9B88(o, v);
            if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                o[3] |= 0x8000;
            }
            o += 4;
            v += 4;
        }
        cnt = *(u16 *)(*(char **)0x700000D4 + 0x30);
        s = *(char **)(*(char **)0x700000D4 + 0x34);
        do {
            f = 0;
            idx = s + 0x20;
            pk = D_0035B920[D_0035B898];
            k = *(u16 *)s;
            tag.x0 = k | 0x8000;
            if (D_0035B940 != *(s64 *)(s + 8)) {
                *(Tag16 *)pk = *(Tag16 *)&p[0xA0 / 4];
                pk += 0x10;
                ((s64 *)pk)[2] = *(s64 *)(s + 8);
                ((s64 *)pk)[3] = 7;
                ((s64 *)pk)[0] = *(s64 *)(s + 0x18);
                ((s64 *)pk)[1] = 0x15;
                ((s64 *)pk)[5] = 9;
                ((s64 *)pk)[4] = 0;
                pk += 0x30;
                D_0035B940 = *(s64 *)(s + 8);
            }
            tag.x4 = (((*(u16 *)(s + 6) & 0x7FF) << 15 | 0x30004000) & 0xFFEFFFFF) | 0x1000000;
            *(Tag16 *)pk = tag;
            pk += 0x10;
            __asm__ __volatile__(
                "lqc2 $vf17, 0x0(%0)\n"
                : : "r"(buf)); /* ruling 3.3 */
            do {
                o = (s32 *)D_002CEAC0 + *(u16 *)idx * 4;
                __asm__ __volatile__(
                    "lqc2 $vf16, 0x0(%1)\n"
                    "vnop\n"
                    "vnop\n"
                    "sqc2 $vf17, 0x10(%0)\n"
                    "sqc2 $vf16, 0x20(%0)\n"
                    : : "r"(pk), "r"(o)); /* ruling 3.3 */
                f = ((f << 1) & 7) | ((o[3] & 0x8000) >> 15);
                if (f != 0) {
                    *(s32 *)(pk + 0x2C) |= 0x8000;
                }
                *(float *)(pk + 8) = 1.0f;
                *(s64 *)pk = *(s64 *)(idx + 8);
                idx += 0x20;
                pk += 0x30;
            } while (--k != 0);
            s = idx;
            func_00104478((s32)D_0035B920[D_0035B898], (pk - D_0035B920[D_0035B898]) >> 4);
            D_0035B898 = D_0035B898 == 0;
            pk = D_0035B920[D_0035B898]; /* ruling 3.87: never used; it leaves no instruction */
        } while (--cnt != 0);
    }
}

/* ER-423: ER-356's draft, finished by ER-423's helper (recipes 2.123). Ruling 3.87 (3.42's kind): the fetch at the end
   of the packet loop is never used (the loop's top fetches again); with it the address of D_0035B920 has two uses in
   the loop and loop.c moves it to the preheader, as in the game. What stood there is Unconfirmed; func_00104D48 and
   func_00106230 have the same flush / flip / fetch sequence with the fetch used. The VU0 blocks are ruling 3.3's.
   Names, types and offsets are Unconfirmed readings; the locals' names are Unofficial. */
void func_00109B88(char *arg0, char *arg1) {
    s32 buf[4];
    Tag16 tag;
    s32 i;
    char *e;
    char *m;
    s32 *o;
    s32 *v;
    s32 n;
    s32 x;
    char *pk;
    char *s;
    char *idx;
    s32 cnt;
    s32 k;
    s32 f;
    s32 *p;

    func_001C9FB8(buf, arg1);
    tag.xC = 0;
    tag.x8 = 0x412;
    p = (s32 *)0x70000000;
    p[0xA0 / 4] = 0x8003;
    p[0xA4 / 4] = 0x10004000;
    p[0xA8 / 4] = 0xE;
    p[0xAC / 4] = 0;
    for (i = 0; i < *(u16 *)(arg0 + 4); i++) {
        e = (char *)(i * 0xA0 + *(s32 *)(arg0 + 0xE0));
        if (*(u8 *)(e + 0x78) != 0) {
            continue;
        }
        *(char **)&p[0xD4 / 4] = *(char **)(arg0 + 8) + i * 0x50;
        func_001C9EE8((float *)0x70000000, (float *)(arg0 + 0x10), e);
        func_001C9B38((void *)0x70000000);
        m = *(char **)&p[0xD4 / 4];
        p[0x88 / 4] = *(u16 *)(m + 0x38);
        p[0x8C / 4] = *(u16 *)(m + 0x40);
        v = *(s32 **)(m + 0x3C);
        o = (s32 *)D_002CEAC0;
        n = p[0x88 / 4] / 3;
        do {
            func_001C9C58(o, o + 4, o + 8, v, v + 4, v + 8);
            x = o[3];
            if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                x |= 0x8000;
            }
            o[3] = x;
            x = o[7];
            if ((u32)o[6] > 0xFFFFFF || ((o[4] | o[5]) & 0xFFFF0000)) {
                x |= 0x8000;
            }
            o[7] = x;
            x = o[11];
            if ((u32)o[10] > 0xFFFFFF || ((o[8] | o[9]) & 0xFFFF0000)) {
                x |= 0x8000;
            }
            o[11] = x;
            v += 12;
            o += 12;
        } while (--n != 0);
        for (n = p[0x88 / 4] % 3 - 1; n != -1; n--) {
            func_001C9B88(o, v);
            if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                o[3] |= 0x8000;
            }
            o += 4;
            v += 4;
        }
        cnt = *(u16 *)(*(char **)0x700000D4 + 0x30);
        s = *(char **)(*(char **)0x700000D4 + 0x34);
        do {
            f = 0;
            idx = s + 0x20;
            pk = D_0035B920[D_0035B898];
            k = *(u16 *)s;
            tag.x0 = k | 0x8000;
            if (D_0035B940 != *(s64 *)(s + 8)) {
                *(Tag16 *)pk = *(Tag16 *)&p[0xA0 / 4];
                pk += 0x10;
                ((s64 *)pk)[2] = *(s64 *)(s + 8);
                ((s64 *)pk)[3] = 7;
                ((s64 *)pk)[0] = *(s64 *)(s + 0x18);
                ((s64 *)pk)[1] = 0x15;
                ((s64 *)pk)[5] = 9;
                ((s64 *)pk)[4] = 0;
                pk += 0x30;
                D_0035B940 = *(s64 *)(s + 8);
            }
            tag.x4 = (((*(u16 *)(s + 6) & 0x7FF) << 15 | 0x30004000) & 0xFFCFFFFF) | 0x1000000;
            *(Tag16 *)pk = tag;
            pk += 0x10;
            __asm__ __volatile__(
                "lqc2 $vf17, 0x0(%0)\n"
                : : "r"(buf)); /* ruling 3.3 */
            do {
                o = (s32 *)D_002CEAC0 + *(u16 *)idx * 4;
                __asm__ __volatile__(
                    "lqc2 $vf16, 0x0(%1)\n"
                    "vnop\n"
                    "vnop\n"
                    "sqc2 $vf17, 0x10(%0)\n"
                    "sqc2 $vf16, 0x20(%0)\n"
                    : : "r"(pk), "r"(o)); /* ruling 3.3 */
                f = ((f << 1) & 7) | ((o[3] & 0x8000) >> 15);
                if (f != 0) {
                    *(s32 *)(pk + 0x2C) |= 0x8000;
                }
                *(float *)(pk + 8) = 1.0f;
                *(s64 *)pk = *(s64 *)(idx + 8);
                idx += 0x20;
                pk += 0x30;
            } while (--k != 0);
            s = idx;
            func_00104478((s32)D_0035B920[D_0035B898], (pk - D_0035B920[D_0035B898]) >> 4);
            D_0035B898 = D_0035B898 == 0;
            pk = D_0035B920[D_0035B898]; /* ruling 3.87: never used; it leaves no instruction */
        } while (--cnt != 0);
    }
}

typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } T109FD8;  /* Unofficial: a 16-byte packet header */

/* ER-391: from the asm; VU0 macro inline asm, ruling 3.3 (recipes 2.74); prefs, ruling 3.47; the packet loop's plain ld / sd, ruling 3.54. Names, types and
   offsets are Unconfirmed readings. */

void func_00109FD8(char *arg0, void *arg1) {
    Vec4 a;
    Vec4 c;
    Vec4 d;
    T109FD8 tag1;
    float m[16]; /* ruling 3.13: unused, only sizes the stack frame (sp+0x40..0x7F) */
    T109FD8 tag2;
    s32 i;
    s32 k;
    s32 n;
    s32 j;
    s32 cnt;
    s32 fl;
    s32 c1;
    s32 c2;
    s32 *o;
    char *e;
    char *p;
    char *v;
    char *s;
    char *idx;
    char *pk;
    char **q;

    func_001C9FB8(&a, arg1);
    tag2.x8 = 0x412;
    tag1.x0 = 0x8003;
    tag1.x4 = 0x10004000;
    tag1.x8 = 0xE;
    tag1.xC = 0;
    tag2.xC = 0;
    c.v[3] = D_001FF330.x[2];
    d.v[3] = D_001FF330.x[3];
    func_001C9B78(&c, &d);
    for (i = 0; i < *(u16 *)(arg0 + 4); i++) {
        e = (char *)(i * 0xA0 + *(s32 *)(arg0 + 0xE0));
        if (*(u8 *)(e + 0x78) != 0) {
            continue;
        }
        p = *(char **)(arg0 + 8) + i * 0x50;
        __asm__ __volatile__(
            "lqc2 $vf16, 0x0(%0)\n"
            "lqc2 $vf17, 0x10(%0)\n"
            "lqc2 $vf18, 0x20(%0)\n"
            "lqc2 $vf19, 0x30(%0)\n"
            "lqc2 $vf22, 0x0(%1)\n"
            "lqc2 $vf23, 0x10(%1)\n"
            "lqc2 $vf24, 0x20(%1)\n"
            "lqc2 $vf25, 0x30(%1)\n"
            "vmulax.xyzw ACC, $vf16, $vf22x\n"
            "vmadday.xyzw ACC, $vf17, $vf22y\n"
            "vmaddaz.xyzw ACC, $vf18, $vf22z\n"
            "vmaddw.xyzw $vf1, $vf19, $vf22w\n"
            "vmulax.xyzw ACC, $vf16, $vf23x\n"
            "vmadday.xyzw ACC, $vf17, $vf23y\n"
            "vmaddaz.xyzw ACC, $vf18, $vf23z\n"
            "vmaddw.xyzw $vf2, $vf19, $vf23w\n"
            "vmulax.xyzw ACC, $vf16, $vf24x\n"
            "vmadday.xyzw ACC, $vf17, $vf24y\n"
            "vmaddaz.xyzw ACC, $vf18, $vf24z\n"
            "vmaddw.xyzw $vf3, $vf19, $vf24w\n"
            "vmulax.xyzw ACC, $vf16, $vf25x\n"
            "vmadday.xyzw ACC, $vf17, $vf25y\n"
            "vmaddaz.xyzw ACC, $vf18, $vf25z\n"
            "vmaddw.xyzw $vf4, $vf19, $vf25w\n"
            : : "r"(arg0 + 0x10), "r"(e));
        o = (s32 *)0x70000000;
        c1 = 0;
        c2 = 2;
        n = *(u16 *)(p + 0x38);
        v = *(char **)(p + 0x3C);
        k = n / 3;
        do {
            __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(v)); /* ruling 3.47 */
            func_001C9D00(o, o + 4, o + 8, v, v + 0x10, v + 0x20);
            if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                o[3] |= 0x8000;
                c2++;
            } else if (o[3] < 0) {
                o[3] = 0;
                c1++;
            } else if (o[3] > 0xFF0) {
                o[3] = 0xFF0;
            }
            if ((u32)o[6] > 0xFFFFFF || ((o[4] | o[5]) & 0xFFFF0000)) {
                o[7] |= 0x8000;
                c2++;
            } else if (o[7] < 0) {
                o[7] = 0;
                c1++;
            } else if (o[7] > 0xFF0) {
                o[7] = 0xFF0;
            }
            if ((u32)o[10] > 0xFFFFFF || ((o[8] | o[9]) & 0xFFFF0000)) {
                o[11] |= 0x8000;
                c2++;
            } else if (o[11] < 0) {
                o[11] = 0;
                c1++;
            } else if (o[11] > 0xFF0) {
                o[11] = 0xFF0;
            }
            o += 12;
            v += 0x30;
        } while (--k != 0);
        for (k = n % 3 - 1; k != -1; k--) {
            func_001C9BF0(o, v);
            if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                o[3] |= 0x8000;
                c2++;
            } else if (o[3] < 0) {
                o[3] = 0;
                c1++;
            } else if (o[3] > 0xFF0) {
                o[3] = 0xFF0;
            }
            o += 4;
            v += 0x10;
        }
        if (c1 < n && c2 < n) {
            q = D_0035B920;
            cnt = *(u16 *)(p + 0x30);
            s = *(char **)(p + 0x34);
            do {
                pk = D_0035B920[D_0035B898];
                fl = 0;
                if (D_0035B940 != *(s64 *)(s + 8)) {
                    *(T109FD8 *)pk = tag1;
                    pk += 0x10;
                    ((s64 *)pk)[2] = *(s64 *)(s + 8);
                    ((s64 *)pk)[3] = 7;
                    ((s64 *)pk)[0] = *(s64 *)(s + 0x18);
                    ((s64 *)pk)[1] = 0x15;
                    ((s64 *)pk)[5] = 9;
                    ((s64 *)pk)[4] = 0;
                    pk += 0x30;
                    D_0035B940 = *(s64 *)(s + 8);
                }
                j = *(u16 *)s;
                idx = s + 0x20;
                tag2.x0 = j | 0x8000;
                tag2.x4 = ((*(u16 *)(s + 6) & 0x7FF) << 15) | 0x31104000;
                *(T109FD8 *)pk = tag2;
                pk += 0x10;
                __asm__ __volatile__("lqc2 $vf17, 0x0(%0)" : : "r"(&a)); /* ruling 3.3 */
                do {
                    __asm__ __volatile__("pref 0x00, 0x20(%0)" : : "r"(idx)); /* ruling 3.47 */
                    o = (s32 *)0x70000000 + *(u16 *)idx * 4;
                    __asm__ __volatile__(
                        "lqc2 $vf16, 0x0(%1)\n"
                        "ld $2, 0x0(%2)\n"
                        "vnop\n"
                        "sqc2 $vf17, 0x10(%0)\n"
                        "sqc2 $vf16, 0x20(%0)\n"
                        "sd $2, 0x0(%0)\n"
                        : : "r"(pk), "r"(o), "r"(idx + 8)); /* ruling 3.54 */
                    fl = ((fl << 1) & 7) | ((o[3] & 0x8000) >> 15);
                    if (fl != 0) {
                        *(s32 *)(pk + 0x2C) |= 0x8000;
                    }
                    *(float *)(pk + 8) = 1.0f;
                    idx += 0x20;
                    pk += 0x30;
                } while (--j != 0);
                s = idx;
                func_00104478((s32)q[D_0035B898], (pk - q[D_0035B898]) >> 4);
                D_0035B898 = D_0035B898 == 0;
            } while (--cnt != 0);
        }
    }
}

/* ER-391: from the asm; VU0 macro inline asm, ruling 3.3 (recipes 2.74); prefs, ruling 3.47; the packet loop's plain ld / sd, ruling 3.54. Names, types and
   offsets are Unconfirmed readings. */

void func_0010A530(char *arg0, void *arg1) {
    Vec4 a;
    Vec4 c;
    Vec4 d;
    T109FD8 tag1;
    float m[16]; /* ruling 3.13: unused, only sizes the stack frame (sp+0x40..0x7F) */
    T109FD8 tag2;
    s32 i;
    s32 k;
    s32 n;
    s32 j;
    s32 cnt;
    s32 fl;
    s32 c1;
    s32 c2;
    s32 *o;
    char *e;
    char *p;
    char *v;
    char *s;
    char *idx;
    char *pk;
    char **q;

    func_001C9FB8(&a, arg1);
    tag2.x8 = 0x412;
    tag1.x0 = 0x8003;
    tag1.x4 = 0x10004000;
    tag1.x8 = 0xE;
    tag1.xC = 0;
    tag2.xC = 0;
    c.v[3] = D_001FF330.x[2];
    d.v[3] = D_001FF330.x[3];
    func_001C9B78(&c, &d);
    for (i = 0; i < *(u16 *)(arg0 + 4); i++) {
        e = (char *)(i * 0xA0 + *(s32 *)(arg0 + 0xE0));
        if (*(u8 *)(e + 0x78) != 0) {
            continue;
        }
        p = *(char **)(arg0 + 8) + i * 0x50;
        __asm__ __volatile__(
            "lqc2 $vf16, 0x0(%0)\n"
            "lqc2 $vf17, 0x10(%0)\n"
            "lqc2 $vf18, 0x20(%0)\n"
            "lqc2 $vf19, 0x30(%0)\n"
            "lqc2 $vf22, 0x0(%1)\n"
            "lqc2 $vf23, 0x10(%1)\n"
            "lqc2 $vf24, 0x20(%1)\n"
            "lqc2 $vf25, 0x30(%1)\n"
            "vmulax.xyzw ACC, $vf16, $vf22x\n"
            "vmadday.xyzw ACC, $vf17, $vf22y\n"
            "vmaddaz.xyzw ACC, $vf18, $vf22z\n"
            "vmaddw.xyzw $vf1, $vf19, $vf22w\n"
            "vmulax.xyzw ACC, $vf16, $vf23x\n"
            "vmadday.xyzw ACC, $vf17, $vf23y\n"
            "vmaddaz.xyzw ACC, $vf18, $vf23z\n"
            "vmaddw.xyzw $vf2, $vf19, $vf23w\n"
            "vmulax.xyzw ACC, $vf16, $vf24x\n"
            "vmadday.xyzw ACC, $vf17, $vf24y\n"
            "vmaddaz.xyzw ACC, $vf18, $vf24z\n"
            "vmaddw.xyzw $vf3, $vf19, $vf24w\n"
            "vmulax.xyzw ACC, $vf16, $vf25x\n"
            "vmadday.xyzw ACC, $vf17, $vf25y\n"
            "vmaddaz.xyzw ACC, $vf18, $vf25z\n"
            "vmaddw.xyzw $vf4, $vf19, $vf25w\n"
            : : "r"(arg0 + 0x10), "r"(e));
        o = (s32 *)0x70000000;
        c1 = 0;
        c2 = 2;
        n = *(u16 *)(p + 0x38);
        v = *(char **)(p + 0x3C);
        k = n / 3;
        do {
            __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(v)); /* ruling 3.47 */
            func_001C9D00(o, o + 4, o + 8, v, v + 0x10, v + 0x20);
            if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                o[3] |= 0x8000;
                c2++;
            } else if (o[3] < 0) {
                o[3] = 0;
                c1++;
            } else if (o[3] > 0xFF0) {
                o[3] = 0xFF0;
            }
            if ((u32)o[6] > 0xFFFFFF || ((o[4] | o[5]) & 0xFFFF0000)) {
                o[7] |= 0x8000;
                c2++;
            } else if (o[7] < 0) {
                o[7] = 0;
                c1++;
            } else if (o[7] > 0xFF0) {
                o[7] = 0xFF0;
            }
            if ((u32)o[10] > 0xFFFFFF || ((o[8] | o[9]) & 0xFFFF0000)) {
                o[11] |= 0x8000;
                c2++;
            } else if (o[11] < 0) {
                o[11] = 0;
                c1++;
            } else if (o[11] > 0xFF0) {
                o[11] = 0xFF0;
            }
            o += 12;
            v += 0x30;
        } while (--k != 0);
        for (k = n % 3 - 1; k != -1; k--) {
            func_001C9BF0(o, v);
            if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                o[3] |= 0x8000;
                c2++;
            } else if (o[3] < 0) {
                o[3] = 0;
                c1++;
            } else if (o[3] > 0xFF0) {
                o[3] = 0xFF0;
            }
            o += 4;
            v += 0x10;
        }
        if (c1 < n && c2 < n) {
            q = D_0035B920;
            cnt = *(u16 *)(p + 0x30);
            s = *(char **)(p + 0x34);
            do {
                pk = D_0035B920[D_0035B898];
                fl = 0;
                if (D_0035B940 != *(s64 *)(s + 8)) {
                    *(T109FD8 *)pk = tag1;
                    pk += 0x10;
                    ((s64 *)pk)[2] = *(s64 *)(s + 8);
                    ((s64 *)pk)[3] = 7;
                    ((s64 *)pk)[0] = *(s64 *)(s + 0x18);
                    ((s64 *)pk)[1] = 0x15;
                    ((s64 *)pk)[5] = 9;
                    ((s64 *)pk)[4] = 0;
                    pk += 0x30;
                    D_0035B940 = *(s64 *)(s + 8);
                }
                j = *(u16 *)s;
                idx = s + 0x20;
                tag2.x0 = j | 0x8000;
                tag2.x4 = ((((*(u16 *)(s + 6) & 0x7FF) << 15) | 0x30004000) & 0xFFDFFFFF) | 0x1100000;
                *(T109FD8 *)pk = tag2;
                pk += 0x10;
                __asm__ __volatile__("lqc2 $vf17, 0x0(%0)" : : "r"(&a)); /* ruling 3.3 */
                do {
                    __asm__ __volatile__("pref 0x00, 0x20(%0)" : : "r"(idx)); /* ruling 3.47 */
                    o = (s32 *)0x70000000 + *(u16 *)idx * 4;
                    __asm__ __volatile__(
                        "lqc2 $vf16, 0x0(%1)\n"
                        "ld $2, 0x0(%2)\n"
                        "vnop\n"
                        "sqc2 $vf17, 0x10(%0)\n"
                        "sqc2 $vf16, 0x20(%0)\n"
                        "sd $2, 0x0(%0)\n"
                        : : "r"(pk), "r"(o), "r"(idx + 8)); /* ruling 3.54 */
                    fl = ((fl << 1) & 7) | ((o[3] & 0x8000) >> 15);
                    if (fl != 0) {
                        *(s32 *)(pk + 0x2C) |= 0x8000;
                    }
                    *(float *)(pk + 8) = 1.0f;
                    idx += 0x20;
                    pk += 0x30;
                } while (--j != 0);
                s = idx;
                func_00104478((s32)q[D_0035B898], (pk - q[D_0035B898]) >> 4);
                D_0035B898 = D_0035B898 == 0;
            } while (--cnt != 0);
        }
    }
}

typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } T10AAA0; /* Unofficial: a 16-byte packet header */

extern s32 D_0035B824;
extern const Vec4 D_00354170;
extern float D_001F58F0[];
extern s32 D_001F5910[][8];
extern void func_001119B8(void);
extern void func_0010DC60(void *, void *, void *);
extern void func_0010CD98(void *arg0, s32 arg1, s32 arg2);
extern void func_001CA048(float *, float *, float);

/* ER-314: VU0 macro inline asm in a C function, ruling 3.3 (recipes 2.74, 2.77): one 6-instruction block in the
   packet loop (vertex from scratchpad and the colour vector into the packet). func_0010CAF0 (defined void below)
   called as returning int (ruling 3.22, extended by LuciDin on Thu 3 Dec 2026 to a callee defined later in the file:
   the first loop's test takes $v1). Drafted by a helper from the asm. The scratchpad pointer `o` is reused for
   the packet loop's vertex; the GIF tag's constant word part `t` is its own local (as one expression gcc's fold
   reassociates it and loop.c does not hoist it). Names, types and offsets are Unconfirmed readings. */
void func_0010AAA0(char *arg0, s32 arg1) {
    Vec4 a;
    Vec4 b;
    s32 pad[8]; /* unused: only sizes the stack frame (sp+0x20..0x3F, ruling 3.13) */
    Vec4 c;
    Vec4 d;
    float m1[16];
    float m2[16];
    T10AAA0 tag2;
    T10AAA0 tag1;
    float m3[16];
    s32 first;
    s32 f;
    s32 dy;
    s32 i;
    s32 k;
    s32 j;
    s32 n;
    s32 x;
    s32 cnt;
    s32 fl;
    s32 t;
    float *v;
    s32 *o;
    char *p;
    char *s;
    char *idx;
    char *pk;

    a = D_00354140;
    b = D_00354170;
    f = 0x100000;
    first = 1;
    func_001119B8();
    func_001CA048(a.v, D_001F58F0, 255.0f);
    func_001C9FB8(&b, &a);
    if (*(u8 *)(D_0035B8F0 + 0xE1) == 0) {
        f = 0;
    }
    dy = -(D_001F5910[D_0035B824][3] << 4);
    if (arg1 != 0) {
        func_0010DC60(arg0, arg0 + 0xA0, arg0 + 0xB0);
    }
    for (i = 0; i < *(u16 *)(arg0 + 4); i++) {
        ((s32 (*)(void *, char *, float *))func_0010CAF0)(arg0, *(char **)(arg0 + 0xE0) + i * 0xA0, (float *)(*(char **)(arg0 + 0xE0) + i * 0xA0)); /* ruling 3.22 */
    }
    tag2.x8 = 0x412;
    tag1.x0 = 0x8005;
    c.v[3] = *(float *)(D_0035B8F0 + 0xC8);
    tag1.x4 = 0x10004000;
    tag1.x8 = 0xE;
    d.v[3] = *(float *)(D_0035B8F0 + 0xCC);
    tag1.xC = 0;
    tag2.xC = 0;
    func_0010CD98(arg0, (s32)m1, (s32)m2);
    func_001C9B78(&c, &d);
    for (i = 0; i < *(u16 *)(arg0 + 4); i++) {
        o = (s32 *)0x70000000;
        p = *(char **)(arg0 + 8) + i * 0x50;
        n = *(u16 *)(p + 0x38);
        v = *(float **)(p + 0x3C);
        func_001C9EE8(m3, (float *)(arg0 + 0x10), *(char **)(arg0 + 0xE0) + i * 0xA0);
        m3[14] = 65536.0f;
        func_001C9B38(m3);
        for (k = n / 3 - 1; k != -1; k--) {
            func_001C9C58(o, o + 4, o + 8, v, v + 4, v + 8);
            o[1] += dy;
            o[5] += dy;
            o[9] += dy;
            o[3] = 8192.0f - (v[0] * v[0] + v[1] * v[1]) * 0.125f;
            o[7] = 8192.0f - (v[4] * v[4] + v[5] * v[5]) * 0.125f;
            o[11] = 8192.0f - (v[8] * v[8] + v[9] * v[9]) * 0.125f;
            if (o[3] < 0) {
                o[3] = 0;
            } else if (o[3] > 0xFF0) {
                o[3] = 0xFF0;
            }
            x = o[3];
            if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                x |= 0x8000;
            }
            o[3] = x;
            if (o[7] < 0) {
                o[7] = 0;
            } else if (o[7] > 0xFF0) {
                o[7] = 0xFF0;
            }
            x = o[7];
            if ((u32)o[6] > 0xFFFFFF || ((o[4] | o[5]) & 0xFFFF0000)) {
                x |= 0x8000;
            }
            o[7] = x;
            if (o[11] < 0) {
                o[11] = 0;
            } else if (o[11] > 0xFF0) {
                o[11] = 0xFF0;
            }
            x = o[11];
            if ((u32)o[10] > 0xFFFFFF || ((o[8] | o[9]) & 0xFFFF0000)) {
                x |= 0x8000;
            }
            o[11] = x;
            v += 12;
            o += 12;
        }
        for (k = n % 3 - 1; k != -1; k--) {
            func_001C9B88(o, v);
            o[3] = 8192.0f - (v[0] * v[0] + v[1] * v[1]) * 0.125f;
            if (o[3] < 0) {
                o[3] = 0;
            } else if (o[3] > 0xFF0) {
                o[3] = 0xFF0;
            }
            if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                o[3] |= 0x8000;
            }
            o += 4;
            v += 4;
        }
        cnt = *(u16 *)(p + 0x30);
        s = *(char **)(p + 0x34);
        do {
            fl = 0;
            idx = s + 0x20;
            pk = D_0035B920[D_0035B898];
            j = *(u16 *)s;
            tag2.x0 = j | 0x8000;
            *(T10AAA0 *)pk = tag1;
            pk += 0x10;
            ((s64 *)pk)[2] = *(s64 *)(s + 8);
            ((s64 *)pk)[3] = 6;
            ((s64 *)pk)[0] = *(s64 *)(s + 0x18);
            ((s64 *)pk)[1] = 0x14;
            ((s64 *)pk)[5] = 8;
            ((s64 *)pk)[4] = 0;
            t = f | 0x30004000;
            tag2.x4 = ((*(u16 *)(s + 6) & 0x7FF) << 15) | t;
            pk += 0x30;
            ((s64 *)pk)[0] = 4;
            ((s64 *)pk)[1] = 0x1C;
            ((s64 *)pk)[2] = *(s64 *)(s + 8);
            ((s64 *)pk)[3] = 0x16;
            pk += 0x20;
            *(T10AAA0 *)pk = tag2;
            pk += 0x10;
            do {
                o = (s32 *)0x70000000 + *(u16 *)idx * 4;
                __asm__ __volatile__(
                    "lqc2 $vf16, 0x0(%1)\n"
                    "lqc2 $vf17, 0x0(%2)\n"
                    "vnop\n"
                    "vnop\n"
                    "sqc2 $vf16, 0x20(%0)\n"
                    "sqc2 $vf17, 0x10(%0)\n"
                    : : "r"(pk), "r"(o), "r"(&b));
                fl = ((fl << 1) & 7) | ((o[3] & 0x8000) >> 15);
                if (fl != 0) {
                    *(s32 *)(pk + 0x2C) |= 0x8000;
                }
                *(float *)(pk + 8) = 1.0f;
                *(s64 *)pk = *(s64 *)(idx + 8);
                *(s32 *)(pk + 0x1C) = 0x80;
                idx += 0x20;
                pk += 0x30;
            } while (--j != 0);
            s = idx;
            if (first != 0) {
                first = 0;
                func_001CEC80(0, 0);
            }
            func_00104478((s32)D_0035B920[D_0035B898], (pk - D_0035B920[D_0035B898]) >> 4);
            D_0035B898 = D_0035B898 == 0;
        } while (--cnt != 0);
    }
}

extern const Vec4 D_00354180;
extern void func_001D7820(float *, float *, float);
extern void func_001D7588(float *, float *, void *);
extern void func_001CA018(void *, void *, void *);

/* ER-391: from the asm; VU0 macro inline asm, ruling 3.3 (recipes 2.74); prefs, ruling 3.47. Names, types and offsets are
   Unconfirmed readings. PORT NOTE: as shipped, the n >= 0x200 path swaps the packet buffers without setting pk0 again, so
   the other path can then use a stale pk0. */

void func_0010B188(char *arg0, char *arg1, f32 arg2) {
    float mA[16];
    float mB[16];
    float d[4];
    Vec4 c;
    float mC[16];
    T10AAA0 tag2;
    T10AAA0 tag1;
    s32 first;
    s32 i;
    s32 k;
    s32 cnt2;
    s32 n;
    s32 j;
    s32 fl;
    s32 cnt;
    f32 r2;
    f32 inv;
    f32 a;
    float *id;
    f32 fx;
    f32 fz;
    f32 t;
    s32 *o;
    float *v;
    float *q;
    char *p;
    char *s;
    char *idx;
    char *pk;
    char *pk0;

    c = D_00354180;
    first = 1;
    inv = 1.0f / (arg2 * 100.0f);
    arg2 *= 50.0f;
    r2 = *(f32 *)(arg1 + 0x114) + 600.0f;
    r2 *= r2;
    tag2.x4 = 0x302A4000;
    tag2.x8 = 0x412;
    tag2.xC = 0;
    tag1.x0 = 0x8003;
    tag1.x4 = 0x10004000;
    tag1.x8 = 0xE;
    tag1.xC = 0;
    for (i = 0; i < *(u16 *)(arg0 + 4); i++) {
        func_001D75C8(mB, *(char **)(arg0 + 0xE0) + i * 0xA0);
        func_001CA018(d, &mB[12], arg1 + 0x90);
        if (r2 < d[0] * d[0] + d[2] * d[2]) {
            continue;
        }
        if (first != 0) {
            first = 0;
            pk0 = D_0035B920[D_0035B898];
            *(T10AAA0 *)pk0 = tag1;
            pk = pk0 + 0x10;
            ((s64 *)pk)[2] = 0x8007F40599307840;
            ((s64 *)pk)[3] = 6;
            ((s64 *)pk)[0] = 0x60;
            ((s64 *)pk)[1] = 0x14;
            ((s64 *)pk)[4] = 5;
            ((s64 *)pk)[5] = 8;
            func_00104478((s32)pk0, 4);
            D_0035B898 = D_0035B898 == 0;
            pk0 = D_0035B920[D_0035B898];
            pk = pk0;
            id = D_001F5780;
            a = *(f32 *)(*(char **)(arg1 + 0xE0) + 0xF4);
            a += 3.1415927f;
            a -= (f32)(s32)(a / 6.2831855f) * 6.2831855f;
            a -= 3.1415927f;
            func_001D7820(mA, id, a);
            func_001D7588(mA, mA, *(char **)(arg1 + 0xE0) + 0xE0);
            func_001C9EE8(mA, (float *)(arg1 + 0x50), (char *)mA);
            func_001D7450(mA, mA);
        }
        p = *(char **)(arg0 + 8) + i * 0x50;
        func_001C9EE8(mB, (float *)D_001FF200, (char *)mB);
        mB[14] += 1000000.0f;
        n = *(u16 *)(p + 0x38);
        if (n >= 0x200) {
            o = (s32 *)D_002CEAC0;
            v = *(float **)(p + 0x3C);
            q = (float *)D_0030EAC0;
            cnt2 = 2;
            func_001C9B38(mB);
            for (k = n / 3 - 1; k != -1; k--) {
                __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(v)); /* ruling 3.47 */
                __asm__ __volatile__(
                    "lqc2 $vf16, 0x0(%3)\n"
                    "vmulax.xyzw ACC, $vf1, $vf16x\n"
                    "vmadday.xyzw ACC, $vf2, $vf16y\n"
                    "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                    "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                    "lqc2 $vf17, 0x0(%4)\n"
                    "lqc2 $vf18, 0x0(%5)\n"
                    "vnop\n"
                    "vdiv Q, $vf0w, $vf16w\n"
                    "vnop\n"
                    "vmulax.xyzw ACC, $vf1, $vf17x\n"
                    "vmadday.xyzw ACC, $vf2, $vf17y\n"
                    "vmaddaz.xyzw ACC, $vf3, $vf17z\n"
                    "vmaddw.xyzw $vf17, $vf4, $vf17w\n"
                    "vmulax.xyzw ACC, $vf1, $vf18x\n"
                    "vmulq.xyzw $vf26, $vf16, Q\n"
                    "vmulq.w $vf31, $vf0, Q\n"
                    "vmadday.xyzw ACC, $vf2, $vf18y\n"
                    "vdiv Q, $vf0w, $vf17w\n"
                    "vnop\n"
                    "vmaddaz.xyzw ACC, $vf3, $vf18z\n"
                    "vmaddw.xyzw $vf18, $vf4, $vf18w\n"
                    "vftoi4.xyzw $vf16, $vf26\n"
                    "sqc2 $vf31, 0x0(%6)\n"
                    "vnop\n"
                    "vnop\n"
                    "vmulq.xyzw $vf27, $vf17, Q\n"
                    "vmulq.w $vf31, $vf0, Q\n"
                    "vdiv Q, $vf0w, $vf18w\n"
                    "sqc2 $vf16, 0x0(%0)\n"
                    "vnop\n"
                    "vftoi4.xyzw $vf17, $vf27\n"
                    "sqc2 $vf31, 0x0(%7)\n"
                    "vnop\n"
                    "vnop\n"
                    "vmulq.xyzw $vf28, $vf18, Q\n"
                    "sqc2 $vf17, 0x0(%1)\n"
                    "vmulq.w $vf31, $vf0, Q\n"
                    "vnop\n"
                    "vftoi4.xyzw $vf18, $vf28\n"
                    "vnop\n"
                    "sqc2 $vf31, 0x0(%8)\n"
                    "vnop\n"
                    "sqc2 $vf18, 0x0(%2)\n"
                    : : "r"(o), "r"(o + 4), "r"(o + 8), "r"(v), "r"(v + 4), "r"(v + 8), "r"(q), "r"(q + 4), "r"(q + 8));
                if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                    o[3] |= 0x8000;
                } else if (o[3] < 0) {
                    o[3] = 0;
                } else if (o[3] > 0xFF0) {
                    o[3] = 0xFF0;
                }
                if ((u32)o[6] > 0xFFFFFF || ((o[4] | o[5]) & 0xFFFF0000)) {
                    o[7] |= 0x8000;
                } else if (o[7] < 0) {
                    o[7] = 0;
                } else if (o[7] > 0xFF0) {
                    o[7] = 0xFF0;
                }
                if ((u32)o[10] > 0xFFFFFF || ((o[8] | o[9]) & 0xFFFF0000)) {
                    o[11] |= 0x8000;
                } else if (o[11] < 0) {
                    o[11] = 0;
                } else if (o[11] > 0xFF0) {
                    o[11] = 0xFF0;
                }
                o += 12;
                v += 12;
                q += 12;
            }
            for (k = n % 3 - 1; k != -1; k--) {
                __asm__ __volatile__(
                    "lqc2 $vf16, 0x0(%1)\n"
                    "vmulax.xyzw ACC, $vf1, $vf16x\n"
                    "vmadday.xyzw ACC, $vf2, $vf16y\n"
                    "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                    "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vdiv Q, $vf0w, $vf16w\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vmulq.xyzw $vf26, $vf16, Q\n"
                    "vmulq.w $vf31, $vf0, Q\n"
                    "vnop\n"
                    "vnop\n"
                    "vftoi4.xyzw $vf16, $vf26\n"
                    "sqc2 $vf31, 0x0(%2)\n"
                    "vnop\n"
                    "vnop\n"
                    "sqc2 $vf16, 0x0(%0)\n"
                    : : "r"(o), "r"(v), "r"(q));
                if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                    o[3] |= 0x8000;
                } else if (o[3] < 0) {
                    o[3] = 0;
                } else if (o[3] > 0xFF0) {
                    o[3] = 0xFF0;
                }
                o += 4;
                v += 4;
                q += 4;
            }
            func_001C9EE8(mC, mA, *(char **)(arg0 + 0xE0) + i * 0xA0);
            v = *(float **)(p + 0x3C);
            q = (float *)D_0030EAC0;
            o = (s32 *)D_002CEAC0;
            func_001C9B38(mC);
            for (k = n - 1; k != -1; k--) {
                if (o[3] & 0x8000) {
                    q += 4;
                    v += 4;
                    o += 4;
                    cnt2++;
                    continue;
                }
                t = q[3];
                __asm__ __volatile__(
                    "lqc2 $vf16, 0x0(%1)\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vmulax.xyzw ACC, $vf1, $vf16x\n"
                    "vmadday.xyzw ACC, $vf2, $vf16y\n"
                    "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                    "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "sqc2 $vf16, 0x0(%0)\n"
                    : : "r"(q), "r"(v));
                fx = (q[0] + arg2) * inv;
                fz = (q[2] + arg2) * inv;
                q[0] = fx * t;
                q[1] = fz * t;
                q[2] = t;
                if (fx < -1.0f || fx > 2.0f || fz < -1.0f || fz > 2.0f) {
                    cnt2++;
                    o[3] |= 0x8000;
                }
                q += 4;
                v += 4;
                o += 4;
            }
            if (cnt2 < n) {
                cnt = *(u16 *)(p + 0x30);
                s = *(char **)(p + 0x34);
                pk = D_0035B920[D_0035B898];
                *(T10AAA0 *)pk = tag1;
                pk += 0x10;
                ((s64 *)pk)[2] = 0x8007F40599307840;
                ((s64 *)pk)[3] = 6;
                ((s64 *)pk)[0] = 0x60;
                ((s64 *)pk)[1] = 0x14;
                ((s64 *)pk)[4] = 5;
                ((s64 *)pk)[5] = 8;
                pk += 0x30;
                do {
                    idx = s + 0x20;
                    j = *(u16 *)s;
                    fl = 0;
                    tag2.x0 = j | 0x8000;
                    *(T10AAA0 *)pk = tag2;
                    pk += 0x10;
                    __asm__ __volatile__("lqc2 $vf17, 0x0(%0)" : : "r"(&c));
                    do {
                        __asm__ __volatile__("pref 0x00, 0x20(%0)" : : "r"(idx)); /* ruling 3.47 */
                        q = (float *)D_0030EAC0 + *(u16 *)idx * 4;
                        o = (s32 *)D_002CEAC0 + *(u16 *)idx * 4;
                        __asm__ __volatile__(
                            "lqc2 $vf16, 0x0(%1)\n"
                            "lqc2 $vf18, 0x0(%2)\n"
                            "vnop\n"
                            "sqc2 $vf17, 0x10(%0)\n"
                            "sqc2 $vf16, 0x20(%0)\n"
                            "sqc2 $vf18, 0x0(%0)\n"
                            : : "r"(pk), "r"(o), "r"(q));
                        fl = ((fl << 1) & 7) | ((o[3] & 0x8000) >> 15);
                        if (fl != 0) {
                            *(s32 *)(pk + 0x2C) |= 0x8000;
                        }
                        pk += 0x30;
                        idx += 0x20;
                    } while (--j != 0);
                    s = idx;
                    func_00104478((s32)D_0035B920[D_0035B898], (pk - D_0035B920[D_0035B898]) >> 4);
                    D_0035B898 = D_0035B898 == 0;
                    pk = D_0035B920[D_0035B898];
                } while (--cnt != 0);
            }
        } else {
            o = (s32 *)0x70000000;
            v = *(float **)(p + 0x3C);
            q = (float *)D_0030EAC0;
            cnt2 = 2;
            func_001C9B38(mB);
            for (k = n / 3 - 1; k != -1; k--) {
                __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(v)); /* ruling 3.47 */
                __asm__ __volatile__(
                    "lqc2 $vf16, 0x0(%3)\n"
                    "vmulax.xyzw ACC, $vf1, $vf16x\n"
                    "vmadday.xyzw ACC, $vf2, $vf16y\n"
                    "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                    "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                    "lqc2 $vf17, 0x0(%4)\n"
                    "lqc2 $vf18, 0x0(%5)\n"
                    "vnop\n"
                    "vdiv Q, $vf0w, $vf16w\n"
                    "vnop\n"
                    "vmulax.xyzw ACC, $vf1, $vf17x\n"
                    "vmadday.xyzw ACC, $vf2, $vf17y\n"
                    "vmaddaz.xyzw ACC, $vf3, $vf17z\n"
                    "vmaddw.xyzw $vf17, $vf4, $vf17w\n"
                    "vmulax.xyzw ACC, $vf1, $vf18x\n"
                    "vmulq.xyzw $vf26, $vf16, Q\n"
                    "vmulq.w $vf31, $vf0, Q\n"
                    "vmadday.xyzw ACC, $vf2, $vf18y\n"
                    "vdiv Q, $vf0w, $vf17w\n"
                    "vnop\n"
                    "vmaddaz.xyzw ACC, $vf3, $vf18z\n"
                    "vmaddw.xyzw $vf18, $vf4, $vf18w\n"
                    "vftoi4.xyzw $vf16, $vf26\n"
                    "sqc2 $vf31, 0x0(%6)\n"
                    "vnop\n"
                    "vnop\n"
                    "vmulq.xyzw $vf27, $vf17, Q\n"
                    "vmulq.w $vf31, $vf0, Q\n"
                    "vdiv Q, $vf0w, $vf18w\n"
                    "sqc2 $vf16, 0x0(%0)\n"
                    "vnop\n"
                    "vftoi4.xyzw $vf17, $vf27\n"
                    "sqc2 $vf31, 0x0(%7)\n"
                    "vnop\n"
                    "vnop\n"
                    "vmulq.xyzw $vf28, $vf18, Q\n"
                    "sqc2 $vf17, 0x0(%1)\n"
                    "vmulq.w $vf31, $vf0, Q\n"
                    "vnop\n"
                    "vftoi4.xyzw $vf18, $vf28\n"
                    "vnop\n"
                    "sqc2 $vf31, 0x0(%8)\n"
                    "vnop\n"
                    "sqc2 $vf18, 0x0(%2)\n"
                    : : "r"(o), "r"(o + 4), "r"(o + 8), "r"(v), "r"(v + 4), "r"(v + 8), "r"(q), "r"(q + 4), "r"(q + 8));
                if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                    o[3] |= 0x8000;
                } else if (o[3] < 0) {
                    o[3] = 0;
                } else if (o[3] > 0xFF0) {
                    o[3] = 0xFF0;
                }
                if ((u32)o[6] > 0xFFFFFF || ((o[4] | o[5]) & 0xFFFF0000)) {
                    o[7] |= 0x8000;
                } else if (o[7] < 0) {
                    o[7] = 0;
                } else if (o[7] > 0xFF0) {
                    o[7] = 0xFF0;
                }
                if ((u32)o[10] > 0xFFFFFF || ((o[8] | o[9]) & 0xFFFF0000)) {
                    o[11] |= 0x8000;
                } else if (o[11] < 0) {
                    o[11] = 0;
                } else if (o[11] > 0xFF0) {
                    o[11] = 0xFF0;
                }
                o += 12;
                v += 12;
                q += 12;
            }
            for (k = n % 3 - 1; k != -1; k--) {
                __asm__ __volatile__(
                    "lqc2 $vf16, 0x0(%1)\n"
                    "vmulax.xyzw ACC, $vf1, $vf16x\n"
                    "vmadday.xyzw ACC, $vf2, $vf16y\n"
                    "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                    "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vdiv Q, $vf0w, $vf16w\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vmulq.xyzw $vf26, $vf16, Q\n"
                    "vmulq.w $vf31, $vf0, Q\n"
                    "vnop\n"
                    "vnop\n"
                    "vftoi4.xyzw $vf16, $vf26\n"
                    "sqc2 $vf31, 0x0(%2)\n"
                    "vnop\n"
                    "vnop\n"
                    "sqc2 $vf16, 0x0(%0)\n"
                    : : "r"(o), "r"(v), "r"(q));
                if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                    o[3] |= 0x8000;
                } else if (o[3] < 0) {
                    o[3] = 0;
                } else if (o[3] > 0xFF0) {
                    o[3] = 0xFF0;
                }
                o += 4;
                v += 4;
                q += 4;
            }
            v = *(float **)(p + 0x3C);
            q = (float *)D_0030EAC0;
            o = (s32 *)0x70000000;
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%0)\n"
                "lqc2 $vf17, 0x10(%0)\n"
                "lqc2 $vf18, 0x20(%0)\n"
                "lqc2 $vf19, 0x30(%0)\n"
                "lqc2 $vf22, 0x0(%1)\n"
                "lqc2 $vf23, 0x10(%1)\n"
                "lqc2 $vf24, 0x20(%1)\n"
                "lqc2 $vf25, 0x30(%1)\n"
                "vmulax.xyzw ACC, $vf16, $vf22x\n"
                "vmadday.xyzw ACC, $vf17, $vf22y\n"
                "vmaddaz.xyzw ACC, $vf18, $vf22z\n"
                "vmaddw.xyzw $vf1, $vf19, $vf22w\n"
                "vmulax.xyzw ACC, $vf16, $vf23x\n"
                "vmadday.xyzw ACC, $vf17, $vf23y\n"
                "vmaddaz.xyzw ACC, $vf18, $vf23z\n"
                "vmaddw.xyzw $vf2, $vf19, $vf23w\n"
                "vmulax.xyzw ACC, $vf16, $vf24x\n"
                "vmadday.xyzw ACC, $vf17, $vf24y\n"
                "vmaddaz.xyzw ACC, $vf18, $vf24z\n"
                "vmaddw.xyzw $vf3, $vf19, $vf24w\n"
                "vmulax.xyzw ACC, $vf16, $vf25x\n"
                "vmadday.xyzw ACC, $vf17, $vf25y\n"
                "vmaddaz.xyzw ACC, $vf18, $vf25z\n"
                "vmaddw.xyzw $vf4, $vf19, $vf25w\n"
                : : "r"(mA), "r"(*(char **)(arg0 + 0xE0) + i * 0xA0));
            for (k = n - 1; k != -1; k--) {
                if (o[3] & 0x8000) {
                    q += 4;
                    v += 4;
                    o += 4;
                    cnt2++;
                    continue;
                }
                t = q[3];
                __asm__ __volatile__(
                    "lqc2 $vf16, 0x0(%1)\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vmulax.xyzw ACC, $vf1, $vf16x\n"
                    "vmadday.xyzw ACC, $vf2, $vf16y\n"
                    "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                    "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "sqc2 $vf16, 0x0(%0)\n"
                    : : "r"(q), "r"(v));
                fx = (q[0] + arg2) * inv * t;
                fz = (q[2] + arg2) * inv * t;
                if (fx < -1.0f || fx > 2.0f || fz < -1.0f || fz > 2.0f) {
                    cnt2++;
                    o[3] |= 0x8000;
                } else {
                    q[0] = fx;
                    q[1] = fz;
                    q[2] = t;
                }
                q += 4;
                v += 4;
                o += 4;
            }
            if (cnt2 < n) {
                cnt = *(u16 *)(p + 0x30);
                s = *(char **)(p + 0x34);
                __asm__ __volatile__("lqc2 $vf17, 0x0(%0)" : : "r"(&c));
                while (1) {
                    idx = s + 0x20;
                    j = *(u16 *)s;
                    fl = 0;
                    tag2.x0 = j | 0x8000;
                    *(T10AAA0 *)pk = tag2;
                    pk += 0x10;
                    do {
                        __asm__ __volatile__("pref 0x00, 0x20(%0)" : : "r"(idx)); /* ruling 3.47 */
                        q = (float *)D_0030EAC0 + *(u16 *)idx * 4;
                        o = (s32 *)0x70000000 + *(u16 *)idx * 4;
                        __asm__ __volatile__(
                            "lqc2 $vf16, 0x0(%1)\n"
                            "lqc2 $vf18, 0x0(%2)\n"
                            "vnop\n"
                            "sqc2 $vf17, 0x10(%0)\n"
                            "sqc2 $vf16, 0x20(%0)\n"
                            "sqc2 $vf18, 0x0(%0)\n"
                            : : "r"(pk), "r"(o), "r"(q));
                        fl = ((fl << 1) & 7) | ((o[3] & 0x8000) >> 15);
                        if (fl != 0) {
                            *(s32 *)(pk + 0x2C) |= 0x8000;
                        }
                        pk += 0x30;
                        idx += 0x20;
                    } while (--j != 0);
                    s = idx;
                    if (cnt != 1 && (u32)(pk - pk0 + *(u16 *)s * 0x30) < 0xFA1) {
                        cnt--;
                        continue;
                    }
                    func_00104478((s32)pk0, (pk - pk0) >> 4);
                    D_0035B898 = D_0035B898 == 0;
                    pk0 = D_0035B920[D_0035B898];
                    pk = pk0;
                    if (--cnt == 0) {
                        break;
                    }
                }
            }
        }
    }
}

extern const Vec4 D_00354190;
void func_0010D340(char *arg0);
extern void func_0010C4C0(void);
extern void func_0010C630(void);
extern void func_0010C6C8(char *, char *, s32);

/* ER-391: from the asm; VU0 macro inline asm, ruling 3.3 (recipes 2.74); prefs, ruling 3.47. Names, types and offsets are
   Unconfirmed readings. */

void func_0010C090(char *arg0) {
    Vec4 a;
    T10AAA0 tag;
    float m[16];
    s32 i;
    s32 k;
    s32 n;
    s32 j;
    s32 cnt;
    char *q;
    char *p;
    char *s;
    char *idx;
    char *pk;
    char *o;

    a = D_00354190;
    func_0010C4C0();
    ((s32 (*)(char *))func_0010D340)(arg0); /* ruling 3.22 */
    for (i = 0; i < *(u16 *)(arg0 + 4); i++) {
        ((s32 (*)(void *, char *, float *))func_0010CAF0)(arg0, *(char **)(arg0 + 0xE0) + i * 0xA0, (float *)(*(char **)(arg0 + 0xE0) + i * 0xA0)); /* ruling 3.22 */
    }
    func_001D75C8(*(char **)(arg0 + 0xE0) + 0xA0, D_001F5780);
    if (*(u16 *)(arg0 + 0xE8) & 1) {
        for (i = 0; i < *(u16 *)(arg0 + 4); i++) {
            func_00107A60(*(char **)(arg0 + 0xE0) + i * 0xA0);
        }
    }
    tag.x4 = 0x20024000;
    tag.x8 = 0x41;
    tag.xC = 0;
    for (i = 0; i < *(u16 *)(arg0 + 4); i++) {
        if (*(u8 *)(i * 0xA0 + *(s32 *)(arg0 + 0xE0) + 0x78) != 0) {
            continue;
        }
        n = 0xFFFF;
        if (*(u16 *)(arg0 + 0xE8) & 1) {
            q = *(char **)(arg0 + 0xE4);
            q += *(u8 *)(q + 0x101) * 4;
            k = *(u16 *)((i << 6) + *(s32 *)(q + 0x80) + 4);
            if (k == n) {
                continue;
            }
        } else {
            k = i;
        }
        p = *(char **)(arg0 + 8) + k * 0x50;
        func_001C9EE8(m, (float *)(arg0 + 0x10), (char *)(i * 0xA0 + *(s32 *)(arg0 + 0xE0)));
        func_001C9B38(m);
        n = *(u16 *)(p + 0x38);
        if (n >= 0x200) {
            o = D_002CEAC0;
            func_0010C6C8(o, *(char **)(p + 0x3C), n);
            cnt = *(u16 *)(p + 0x30);
            s = *(char **)(p + 0x34);
            __asm__ __volatile__("lqc2 $vf17, 0x0(%0)\n" : : "r"(&a));
            pk = D_0035B920[D_0035B898];
            do {
                idx = s + 0x20;
                j = *(u16 *)s;
                tag.x0 = j | 0x8000;
                *(T10AAA0 *)pk = tag;
                pk += 0x10;
                do {
                    __asm__ __volatile__("pref 0x00, 0x20(%0)" : : "r"(idx)); /* ruling 3.47 */
                    o = D_002CEAC0 + *(u16 *)idx * 16;
                    __asm__ __volatile__(
                        "lqc2 $vf16, 0x0(%1)\n"
                        "vnop\n"
                        "vnop\n"
                        "sqc2 $vf17, 0x0(%0)\n"
                        "sqc2 $vf16, 0x10(%0)\n"
                        : : "r"(pk), "r"(o));
                    idx += 0x20;
                    pk += 0x20;
                } while (--j != 0);
                s = idx;
                func_00104478((s32)D_0035B920[D_0035B898], (pk - D_0035B920[D_0035B898]) >> 4);
                D_0035B898 = D_0035B898 == 0;
                pk = D_0035B920[D_0035B898];
            } while (--cnt != 0);
        } else {
            o = (char *)0x70000000;
            func_0010C6C8(o, *(char **)(p + 0x3C), n);
            cnt = *(u16 *)(p + 0x30);
            s = *(char **)(p + 0x34);
            __asm__ __volatile__("lqc2 $vf17, 0x0(%0)\n" : : "r"(&a));
            pk = D_0035B920[D_0035B898];
            while (1) {
                idx = s + 0x20;
                j = *(u16 *)s;
                tag.x0 = j | 0x8000;
                *(T10AAA0 *)pk = tag;
                pk += 0x10;
                do {
                    __asm__ __volatile__("pref 0x00, 0x20(%0)" : : "r"(idx)); /* ruling 3.47 */
                    o = (char *)0x70000000 + *(u16 *)idx * 16;
                    __asm__ __volatile__(
                        "lqc2 $vf16, 0x0(%1)\n"
                        "vnop\n"
                        "vnop\n"
                        "sqc2 $vf17, 0x0(%0)\n"
                        "sqc2 $vf16, 0x10(%0)\n"
                        : : "r"(pk), "r"(o));
                    idx += 0x20;
                    pk += 0x20;
                } while (--j != 0);
                s = idx;
                if (cnt != 1 && (u32)(pk - D_0035B920[D_0035B898] + *(u16 *)s * 32) < 0xFF0) {
                    cnt--;
                    continue;
                }
                func_00104478((s32)D_0035B920[D_0035B898], (pk - D_0035B920[D_0035B898]) >> 4);
                D_0035B898 = D_0035B898 == 0;
                pk = D_0035B920[D_0035B898];
                if (--cnt == 0) {
                    break;
                }
            }
        }
    }
    func_001CEC80(0, 0);
    func_0010C630();
}

typedef struct { s32 tag[4]; s64 d[16]; } T10C4C0; /* Unofficial: a 16-byte header, then a 0x80-byte block */
extern void func_00115CE8(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 func_001CE608(void *, s32, s32, s32, s32, s32);
extern void func_001CE7F0(void *);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0010C4C0(void) {
    T10C4C0 pk;

    func_00115CE8(0x3780, 2, 0, 0, 0, 0x40, 0x40, 0x3840, 2, 0, 0, 0);
    func_00115CE8(0x3780, 2, 0, 0, 0, 0x40, 0x40, 0x3840, 2, 0, 0x40, 0);
    func_00115CE8(0x3780, 2, 0, 0, 0, 0x40, 0x40, 0x3840, 2, 0, 0, 0x40);
    ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_00115CE8)(0x3780, 2, 0, 0, 0, 0x40, 0x40, 0x3840, 2, 0, 0x40, 0x40); /* ruling 3.22 */
    pk.tag[0] = 0x8008;
    pk.tag[1] = 0x10000000;
    pk.tag[2] = 0xE;
    pk.tag[3] = 0;
    func_001CE608(pk.d, 10, 0x100, 0x80, 0, 0);
    pk.d[6] = 0x7E000100FE0001;
    pk.d[0] = 0xA0401C2;
    func_001D03E0(0);
    func_001CE7F0(&pk);
}

typedef struct { s64 d[16]; } B80C630; /* Unofficial: a 0x80-byte block copied whole (8-byte words) */
typedef struct { s32 tag[4]; B80C630 b; } PkC630; /* Unofficial: a 16-byte header, then the block */

/* ER-301: by hand from the m2c draft: a 16-byte header (0x8008, 0x10000000, 0xE, 0) and one of two 0x80-byte blocks
   copied whole (the game's ld / sd loop is gcc's struct copy) passed to func_001CE7F0. Names, types and offsets are
   Unconfirmed readings. */
void func_0010C630(void) {
    PkC630 pk;
    s32 *s;

    pk.tag[0] = 0x8008;
    pk.tag[1] = 0x10000000;
    pk.tag[2] = 0xE;
    pk.tag[3] = 0;
    if (D_0035B890 != 0) {
        s = D_00202B60;
    } else {
        s = D_00202C50;
    }
    pk.b = *(B80C630 *)s;
    func_001D03E0(0);
    func_001CE7F0(&pk);
}

/* ER-391: by hand from the asm (recipes 2.108). Names, types and offsets are Unconfirmed readings. */
void func_0010C6C8(char *arg0, char *arg1, s32 arg2) {
    s32 i;
    s32 n;

    i = arg2 / 3;
    do {
        __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(arg1)); /* ruling 3.47 */
        func_001C9C58(arg0, arg0 + 0x10, arg0 + 0x20, arg1, arg1 + 0x10, arg1 + 0x20);
        arg0 += 0x30;
        arg1 += 0x30;
    } while (--i != 0);
    n = arg2 % 3;
    if (n != 0) {
        i = n - 1;
        do {
            func_001C9B88(arg0, arg1);
            arg0 += 0x10;
            arg1 += 0x10;
        } while (--i != -1);
    }
}

extern s32 D_001F5840[];

/* ER-339: by hand; ER-351: the table entry read as an integer sum, base first, index shifted (recipes 2.94).
   Names, types and offsets are Unconfirmed readings. */
void func_0010C790(char *arg0) {
    s32 off;
    s32 n;
    s32 i;
    s32 k;
    char *q;
    s32 *p;
    s32 r;

    off = *(u16 *)(arg0 + 6) * 0x60 + 0x10;
    off = *(s32 *)(arg0 + 0xEC) - off;
    n = *(u16 *)(arg0 + 4);
    if (*(u16 *)(arg0 + 0xE8) & 1) {
        for (i = 0; i < n; i++) {
            q = *(char **)(arg0 + 0xE4);
            p = (s32 *)(q + 0x80);
            if (*(u16 *)((i << 6) + *(s32 *)((s32)p + (*(u8 *)(q + 0x101) << 2)) + 4) != 0xFFFF) {
                k = *(u16 *)((i << 6) + *(s32 *)((s32)p + (*(u8 *)(q + 0x101) << 2)) + 4);
                r = i * 0xA0 + *(s32 *)(arg0 + 0xE0);
                if (*(u8 *)(r + 0x78) != 0) {
                    *(s32 *)(*(s32 *)(*(s32 *)(arg0 + 0xF0) + k * 16) + off) = (s32)D_001F5840;
                } else {
                    *(s32 *)(*(s32 *)(*(s32 *)(arg0 + 0xF0) + k * 16) + off) = r;
                }
            }
        }
    } else {
        for (i = 0; i < n; i++) {
            r = i * 0xA0 + (s32)*(char **)(arg0 + 0xE0);
            if (*(u8 *)(r + 0x78) != 0) {
                *(s32 *)(*(s32 *)(*(s32 *)(arg0 + 0xF0) + i * 16) + off) = (s32)D_001F5840;
            } else {
                *(s32 *)(*(s32 *)(*(s32 *)(arg0 + 0xF0) + i * 16) + off) = r;
            }
        }
    }
}

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
void func_0010C8C0(char *arg0) {
    s32 i;
    char *t;
    s32 off;
    s32 k;
    char *q;

    i = 0;
    t = *(char **)(arg0 + 0x138);
    off = *(u16 *)(t + 6) * 0x60 + 0x10;
    off = *(s32 *)(t + 0xEC) - off;
    for (; i < *(u16 *)(arg0 + 4); i++) {
        if (*(u16 *)(arg0 + 0xE8) & 1) {
            q = *(char **)(arg0 + 0xE4);
            q += *(u8 *)(q + 0x101) * 4;
            k = *(u16 *)((i << 6) + *(s32 *)(q + 0x80) + 4);
            if (k == 0xFFFF) {
                continue;
            }
        } else {
            k = i;
        }
        *(s32 *)(*(s32 *)(*(s32 *)(t + 0xF0) + k * 16) + off) = *(s32 *)(arg0 + 0xE0) + i * 0xA0;
    }
}

typedef struct { char pad[0x80]; char *tab[32]; u8 x100; u8 x101; } T10C970; /* Unofficial */
/* ER-314 / ER-319's draft; ER-328 (recipes 2.93): the x101 table lookup written out twice (the test, then the
   assignment), with no local for the table pointer or the value read: the second read survives to register
   allocation (five block quantities, sorted by priority) and reload's cse turns it into the game's move (9 words
   with locals). Names, types and offsets are Unconfirmed readings; T10C970 is an Unofficial name. */
void func_0010C970(char *arg0) {
    s32 i;
    s32 n;
    s32 w;
    char *r;

    w = *(u16 *)(arg0 + 6) * 0x60 + 0x10;
    w = *(s32 *)(arg0 + 0x154) - w;
    for (i = 0; i < *(u16 *)(arg0 + 4); i++) {
        if (*(u16 *)(arg0 + 0xE8) & 1) {
            if (*(u16 *)((i << 6) + (s32)(*(T10C970 **)(arg0 + 0xE4))->tab[(*(T10C970 **)(arg0 + 0xE4))->x101]
                         + 4) == 0xFFFF) {
                continue;
            }
            n = *(u16 *)((i << 6) + (s32)(*(T10C970 **)(arg0 + 0xE4))->tab[(*(T10C970 **)(arg0 + 0xE4))->x101]
                         + 4);
        } else {
            n = i;
        }
        r = (char *)(i * 0xA0 + *(s32 *)(arg0 + 0xE0));
        if (*(u8 *)(r + 0x78)) {
            *(s32 **)(*(char **)(*(char **)(arg0 + 0x13C) + n * 16) + w) = D_001F5840;
        } else {
            *(char **)(*(char **)(*(char **)(arg0 + 0x13C) + n * 16) + w) = r;
        }
    }
}

/* ER-339: by hand. Stores each 0xA0-byte record address (base at 0xE0) through the table at 0xF0, the part index
   remapped through the selected animation table when bit 0 of 0xE8 is set. Names, types and offsets are Unconfirmed readings. */
void func_0010CA48(void *arg0) {
    char *a0 = arg0;
    s32 i, id, n, off;
    char *t;
    char **p;

    off = *(u16 *)(a0 + 6) * 0x60 + 0x10; off = *(s32 *)(a0 + 0x134) - off;
    n = *(u16 *)(a0 + 4);
    for (i = 0; i < n; i++) {
        if (*(u16 *)(a0 + 0xE8) & 1) {
            t = *(char **)(a0 + 0xE4);
            p = (char **)(t + *(u8 *)(t + 0x101) * 4);
            id = *(u16 *)(p[0x20] + i * 64 + 4);
            if (id == 0xFFFF) {
                continue;
            }
        } else {
            id = i;
        }
        *(s32 *)(*(s32 *)(*(char **)(a0 + 0xF0) + id * 16) + off) = (s32)(*(char **)(a0 + 0xE0) + i * 0xA0);
    }
}

extern void func_001D7778(float *, float *, float);
extern void func_001D76D0(float *, float *, float);

/* ER-081: by hand from the m2c draft (the first argument is not used); names, types and offsets are Unconfirmed readings. */
void func_0010CAF0(void *arg0, char *arg1, float *arg2) {
    float pi;
    float pi2;
    float a;

    pi = 3.1415927f;
    pi2 = 6.2831855f;
    a = *(float *)(arg1 + 0x50);
    a += pi;
    a -= (float)(s32)(a / pi2) * pi2;
    a -= pi;
    func_001D7778(arg2, D_001F5780, a);
    a = *(float *)(arg1 + 0x58);
    a += pi;
    a -= (float)(s32)(a / pi2) * pi2;
    a -= pi;
    func_001D76D0(arg2, arg2, a);
    a = *(float *)(arg1 + 0x54);
    a += pi;
    a -= (float)(s32)(a / pi2) * pi2;
    a -= pi;
    func_001D7820(arg2, arg2, a);
    func_001D7588(arg2, arg2, arg1 + 0x40);
}


/* ER-189: early exit first (recipes 2.43); the else path keeps its own float local (the game gives each path its own
   registers and literals). Names, types and offsets are Unconfirmed readings. */
void func_0010CBF8(void *arg0) {
    float pi;
    float pi2;
    float a;
    float *m;
    float b;

    if (!(*(u16 *)((char *)arg0 + 0xEA) & 4)) {
        pi = 3.1415927f;
        m = (float *)((char *)arg0 + 0x50);
        pi2 = 6.2831855f;
        a = *(float *)((char *)arg0 + 0xA0);
        a += pi;
        a -= (float)(s32)(a / pi2) * pi2;
        a -= pi;
        func_001D7778(m, D_001F5780, a);
        a = *(float *)((char *)arg0 + 0xA4);
        a += pi;
        a -= (float)(s32)(a / pi2) * pi2;
        a -= pi;
        func_001D7820(m, m, a);
        a = *(float *)((char *)arg0 + 0xA8);
        a += pi;
        a -= (float)(s32)(a / pi2) * pi2;
        a -= pi;
        func_001D76D0(m, m, a);
        func_001D7588(m, m, (char *)arg0 + 0x90);
    } else {
        b = *(float *)((char *)arg0 + 0xA8);
        m = (float *)((char *)arg0 + 0x50);
        b += 3.1415927f;
        b -= (float)(s32)(b / 6.2831855f) * 6.2831855f;
        b -= 3.1415927f;
        func_001D76D0(m, D_001F5780, b);
        func_001C9EE8(m, (float *)&D_001FF390, (char *)m);
        func_001D7588(m, m, (char *)arg0 + 0x90);
    }
}

extern s32 func_001D74E0(s32, s32, f32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0010CD98(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_4;

    func_001D75C8(arg1, D_001F5880);
    func_001D74E0(arg1, arg1, *(f32 *)((char *)arg0 + 0xB0));
    temp_4 = arg1 + 0x10;
    func_001D74E0(temp_4, temp_4, *(f32 *)((char *)arg0 + 0xB4));
    temp_16 = arg1 + 0x20;
    func_001D74E0(temp_16, temp_16, *(f32 *)((char *)arg0 + 0xB8));
    func_001D75C8(arg2, D_001F58C0);
}

extern void func_001CA0C0(void *, void *);
extern void func_001C9FE8(void *, void *, void *);
extern void func_001C9B18(void *, void *);
extern f32 D_0035B948[];

/* ER-289: from ER-188's m2c draft (rescored by ER-265 / ER-286); one local for the clamped ratio and 1 - ratio, and
   func_001D75C8 declared void (recipes 2.72); names, types and offsets are Unconfirmed readings. */
void func_0010CE20(void *arg0, f32 *arg1, f32 *arg2) {
    f32 sp[20];
    f32 *t;
    f32 len;
    f32 r;
    f32 pi;
    f32 tau;
    f32 a;
    f32 b;
    f32 c;
    f32 v;
    f32 w;
    f32 x;
    f32 k;
    f32 q;
    s16 n;

    if (*(u16 *)((char *)arg0 + 2) & 8) {
        func_001CA018(sp, *(void **)((char *)arg0 + 0x140), (char *)arg0 + 0x90);
        len = sqrtf(sp[0] * sp[0] + sp[1] * sp[1] + sp[2] * sp[2]);
        if (sp[0] < D_0035B948[0]) {
            v = -sp[0] * sp[0];
        } else {
            v = sp[0] * sp[0];
        }
        sp[0] = v;
        if (sp[1] < D_0035B948[0]) {
            w = -sp[1] * sp[1];
        } else {
            w = sp[1] * sp[1];
        }
        sp[1] = w;
        if (sp[2] < D_0035B948[0]) {
            x = -sp[2] * sp[2];
        } else {
            x = sp[2] * sp[2];
        }
        sp[2] = x;
        func_001CA0C0(sp, sp);
        func_001D75C8(&sp[4], D_001F5880);
        r = len / *(f32 *)(*(char **)((char *)arg0 + 0x140) + 0xC);
        if (r > 1.0f) {
            r = 1.0f;
        }
        r = 1.0f - r;
        pi = 3.1415927f;
        tau = 6.2831855f;
        func_001CA048(sp, sp, r);
        a = *(f32 *)((char *)arg0 + 0xA0) + pi;
        sp[4] += sp[0];
        sp[5] += sp[0];
        sp[6] += sp[0];
        sp[8] += sp[1];
        sp[9] += sp[1];
        sp[10] += sp[1];
        sp[12] += sp[2];
        sp[13] += sp[2];
        sp[14] += sp[2];
        func_001D7778(arg1, D_001F5780, (a - (f32)(s32)(a / tau) * tau) - pi);
        b = *(f32 *)((char *)arg0 + 0xA4) + pi;
        func_001D7820(arg1, arg1, (b - (f32)(s32)(b / tau) * tau) - pi);
        c = *(f32 *)((char *)arg0 + 0xA8) + pi;
        func_001D76D0(arg1, arg1, (c - (f32)(s32)(c / tau) * tau) - pi);
        func_001C9EE8(arg1, &sp[4], (char *)arg1);
        func_001CA048(arg1, arg1, 1.0f / *(f32 *)((char *)arg0 + 0xB0));
        t = arg1 + 4;
        func_001CA048(t, t, 1.0f / *(f32 *)((char *)arg0 + 0xB4));
        t = arg1 + 8;
        func_001CA048(t, t, 1.0f / *(f32 *)((char *)arg0 + 0xB8));
        func_001CA048(sp, (float *)(*(char **)((char *)arg0 + 0x140) + 0x10), r);
        func_001D75C8(arg2, D_001F58C0);
        func_001C9FE8(arg2, arg2, sp);
        t = arg2 + 4;
        func_001C9FE8(t, t, sp);
        t = arg2 + 8;
        func_001C9FE8(t, t, sp);
        return;
    }
    n = *(s16 *)((char *)arg0 + 0x152);
    if (n != 0) {
        k = (f32)n * 0.03125f;
        func_001D75C8(arg1, D_001F5880);
        q = 1.0f - k;
        func_001CA048(arg1, arg1, 1.0f / *(f32 *)((char *)arg0 + 0xB0));
        t = arg1 + 4;
        func_001CA048(t, t, 1.0f / *(f32 *)((char *)arg0 + 0xB4));
        t = arg1 + 8;
        func_001CA048(t, t, 1.0f / *(f32 *)((char *)arg0 + 0xB8));
        arg2[0] = ((f32 *)D_001F58C0)[0] * q + k;
        arg2[4] = ((f32 *)D_001F58C0)[4] * q + k;
        arg2[8] = ((f32 *)D_001F58C0)[8] * q + k;
        arg2[1] = ((f32 *)D_001F58C0)[1] * q;
        arg2[5] = ((f32 *)D_001F58C0)[5] * q;
        arg2[9] = ((f32 *)D_001F58C0)[9] * q;
        arg2[2] = ((f32 *)D_001F58C0)[2] * q;
        arg2[6] = ((f32 *)D_001F58C0)[6] * q;
        arg2[10] = ((f32 *)D_001F58C0)[10] * q;
        arg2[3] = ((f32 *)D_001F58C0)[3];
        arg2[7] = ((f32 *)D_001F58C0)[7];
        arg2[11] = ((f32 *)D_001F58C0)[11];
        func_001C9B18(arg2 + 12, (char *)D_001F58C0 + 0x30);
        return;
    }
    func_001D75C8(arg1, D_001F5880);
    func_001D74E0(arg1, arg1, *(f32 *)((char *)arg0 + 0xB0));
    t = arg1 + 4;
    func_001D74E0(t, t, *(f32 *)((char *)arg0 + 0xB4));
    t = arg1 + 8;
    func_001D74E0(t, t, *(f32 *)((char *)arg0 + 0xB8));
    func_001D75C8(arg2, D_001F58C0);
}

extern void *func_001E9B0C(void *, s32, s32);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0010D340(char *arg0) {
    f32 m[16];
    f32 v[4];
    f32 pi;
    f32 pi2;
    f32 a;

    func_001E9B0C(v, 0, 0x10);
    pi = 3.1415927f;
    pi2 = 6.2831855f;
    v[2] = 16.0f;
    a = *(f32 *)(arg0 + 0xA0);
    a += pi;
    a -= (f32)(s32)(a / pi2) * pi2;
    a -= pi;
    func_001D7778(m, D_001F5780, a);
    a = *(f32 *)(arg0 + 0xA8);
    a += pi;
    a -= (f32)(s32)(a / pi2) * pi2;
    a -= pi;
    func_001D76D0(m, m, a);
    m[4] = m[5] = m[6] = m[7] = 0.0f;
    func_001D7778(m, m, -1.5707964f);
    func_001D7588(m, m, v);
    func_001C9EE8((float *)(arg0 + 0x10), D_001FF140, (char *)m);
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0010D468(void *arg0) {
    f32 m[16];
    f32 pi;
    f32 pi2;
    f32 a;
    f32 *w;

    w = (f32 *)((char *)arg0 + 0x50);
    func_001D75C8(m, D_001F5780);
    pi = 3.1415927f;
    pi2 = 6.2831855f;
    m[0] *= *(f32 *)((char *)arg0 + 0xB0);
    m[5] *= *(f32 *)((char *)arg0 + 0xB4);
    m[10] *= *(f32 *)((char *)arg0 + 0xB8);
    a = *(f32 *)((char *)arg0 + 0xA0);
    a += pi;
    a -= (f32)(s32)(a / pi2) * pi2;
    a -= pi;
    func_001D7778(w, m, a);
    a = *(f32 *)((char *)arg0 + 0xA4);
    a += pi;
    a -= (f32)(s32)(a / pi2) * pi2;
    a -= pi;
    func_001D7820(w, w, a);
    a = *(f32 *)((char *)arg0 + 0xA8);
    a += pi;
    a -= (f32)(s32)(a / pi2) * pi2;
    a -= pi;
    func_001D76D0(w, w, a);
    func_001D7588(w, w, (char *)arg0 + 0x90);
    func_001D75C8(m, w);
    m[5] = m[7] = 0.0f;
    m[6] = m[4] = -0.707f;
    func_001C9EE8((float *)((char *)arg0 + 0x10), (float *)D_001FF200, (char *)m);
}

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
void func_0010D5E8(char *arg0, char *arg1, char *arg2, char *arg3) {
    float pi;
    float pi2;
    float a;
    float *m;
    char *w;

    m = (float *)0x70000000;
    w = arg0 + 0x50;
    func_001D75C8((void *)0x70000000, D_001F5780);
    pi = 3.1415927f;
    pi2 = 6.2831855f;
    m[0] *= ((float *)arg3)[0];
    m[5] *= ((float *)arg3)[1];
    m[10] *= ((float *)arg3)[2];
    a = ((float *)arg2)[0];
    a += pi;
    a -= (float)(s32)(a / pi2) * pi2;
    a -= pi;
    func_001D7778(m, m, a);
    a = ((float *)arg2)[1];
    a += pi;
    a -= (float)(s32)(a / pi2) * pi2;
    a -= pi;
    func_001D7820(m, m, a);
    a = ((float *)arg2)[2];
    a += pi;
    a -= (float)(s32)(a / pi2) * pi2;
    a -= pi;
    func_001D76D0(m, m, a);
    func_001D7588((float *)w, m, arg1);
    func_001C9EE8((float *)(arg0 + 0x10), (float *)D_001FF200, w);
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0010D770(char *arg0, char *arg1, char *arg2, char *arg3) {
    float pi;
    float pi2;
    float a;
    float *m;
    char *w;

    m = (float *)0x70000000;
    w = arg0 + 0x50;
    func_001D75C8((void *)0x70000000, D_001F5780);
    pi = 3.1415927f;
    pi2 = 6.2831855f;
    m[0] *= ((float *)arg3)[0];
    m[5] *= ((float *)arg3)[1];
    m[10] *= ((float *)arg3)[2];
    a = ((float *)arg2)[2];
    a += pi;
    a -= (float)(s32)(a / pi2) * pi2;
    a -= pi;
    func_001D76D0(m, m, a);
    a = ((float *)arg2)[1];
    a += pi;
    a -= (float)(s32)(a / pi2) * pi2;
    a -= pi;
    func_001D7820(m, m, a);
    a = ((float *)arg2)[0];
    a += pi;
    a -= (float)(s32)(a / pi2) * pi2;
    a -= pi;
    func_001D7778(m, m, a);
    func_001D7588((float *)w, m, arg1);
    func_001C9EE8((float *)(arg0 + 0x10), (float *)D_001FF200, w);
}

extern float D_001F57C0[];
/* ER-339: by hand, as func_0010CBF8: a matrix built at scratchpad 0x70000000 from D_001F57C0, its diagonal scaled by
   arg3; flag 4 at 0xEA: rotated by the wrapped 0xA8 angle and combined with D_001FF390, else rotated by the three
   wrapped angles of arg2; then func_001D7588 into 0x50 with 0x90 or arg1. The scratchpad through one pointer local;
   the else path keeps its own float locals (pi, pi2 in saved registers). Names, types and offsets are Unconfirmed
   readings. */
void func_0010D8F8(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
    f32 *s = (f32 *)0x70000000;
    f32 pi;
    f32 pi2;
    f32 a;
    f32 b;

    if (*(u16 *)((char *)arg0 + 0xEA) & 4) {
        func_001D75C8(s, D_001F57C0);
        s[0] *= arg3[0];
        s[5] *= arg3[1];
        s[10] *= arg3[2];
        b = *(f32 *)((char *)arg0 + 0xA8);
        b += 3.1415927f;
        b -= (f32)(s32)(b / 6.2831855f) * 6.2831855f;
        b -= 3.1415927f;
        func_001D76D0(s, s, b);
        func_001C9EE8(s, (float *)&D_001FF390, (char *)s);
        func_001D7588((float *)((char *)arg0 + 0x50), s, (char *)arg0 + 0x90);
    } else {
        pi = 3.1415927f;
        func_001D75C8(s, D_001F57C0);
        pi2 = 6.2831855f;
        s[0] *= arg3[0];
        s[5] *= arg3[1];
        s[10] *= arg3[2];
        a = arg2[0];
        a += pi;
        a -= (f32)(s32)(a / pi2) * pi2;
        a -= pi;
        func_001D7778(s, s, a);
        a = arg2[1];
        a += pi;
        a -= (f32)(s32)(a / pi2) * pi2;
        a -= pi;
        func_001D7820(s, s, a);
        a = arg2[2];
        a += pi;
        a -= (f32)(s32)(a / pi2) * pi2;
        a -= pi;
        func_001D76D0(s, s, a);
        func_001D7588((float *)((char *)arg0 + 0x50), s, (void *)arg1);
    }
}

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
void func_0010DB58(char *arg0, void *arg1, float *arg2, float *arg3) {
    float pi;
    float pi2;
    float a;
    float *m;

    m = (float *)0x70000000;
    func_001D75C8((void *)0x70000000, D_001F5780);
    m[0] *= arg3[0];
    m[5] *= arg3[1];
    pi = 3.1415927f;
    pi2 = 6.2831855f;
    a = arg2[2];
    a += pi;
    a -= (float)(s32)(a / pi2) * pi2;
    a -= pi;
    func_001D76D0(m, m, a);
    func_001C9EE8((float *)0x70000000, (float *)&D_001FF390, (char *)0x70000000);
    func_001D7588((float *)(arg0 + 0x50), (float *)0x70000000, arg1);
    func_001C9EE8((float *)(arg0 + 0x10), (float *)D_001FF200, arg0 + 0x50);
}

extern Vec4 D_003541A0;
extern s32 D_001FF350 __attribute__((section(".data")));
extern f32 func_001E3EC8(f32);

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings.
   ER-423 (recipes 2.123): the two constants are initialised in their declarations. */
void func_0010DC60(void *arg0, void *arg1, void *arg2) {
    Vec4 v;
    float *p;
    float pi = 3.1415927f;
    float pi2 = 6.2831855f;
    float a;

    v = D_003541A0;
    func_001D75C8((void *)0x70000000, D_001F5780);
    p = (float *)0x70000000;
    p[0] *= ((float *)arg2)[0];
    p[5] *= ((float *)arg2)[1];
    p[10] = -1.0f;
    a = ((float *)arg1)[2];
    a += pi;
    a -= (float)(s32)(a / pi2) * pi2;
    a -= pi;
    func_001D76D0((float *)0x70000000, (float *)0x70000000, a);
    v.v[1] += v.v[2] * func_001E3EC8(*(f32 *)&D_001FF350);
    func_001D7588((float *)((char *)arg0 + 0x50), (float *)0x70000000, &v);
    func_001C9EE8((float *)((char *)arg0 + 0x10), D_001FF100, (char *)arg0 + 0x50);
}

extern f32 func_001E3DE0(f32);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0010DD88(f32 *arg0, f32 *arg1) {
    f32 pi;
    f32 pi2;
    f32 a;
    f32 sx;
    f32 cx;
    f32 sy;
    f32 cy;
    f32 sz;
    f32 cz;

    pi = 3.1415927f;
    pi2 = 6.2831855f;
    a = arg1[0];
    a += pi;
    a -= (f32)(s32)(a / pi2) * pi2;
    a -= pi;
    sx = func_001E3DE0(a);
    a = arg1[0];
    a += pi;
    a -= (f32)(s32)(a / pi2) * pi2;
    a -= pi;
    cx = func_001E3EC8(a);
    a = arg1[1];
    a += pi;
    a -= (f32)(s32)(a / pi2) * pi2;
    a -= pi;
    sy = func_001E3DE0(a);
    a = arg1[1];
    a += pi;
    a -= (f32)(s32)(a / pi2) * pi2;
    a -= pi;
    cy = func_001E3EC8(a);
    a = arg1[2];
    a += pi;
    a -= (f32)(s32)(a / pi2) * pi2;
    a -= pi;
    sz = func_001E3DE0(a);
    a = arg1[2];
    a += pi;
    a -= (f32)(s32)(a / pi2) * pi2;
    a -= pi;
    cz = func_001E3EC8(a);
    func_001D75C8(arg0, D_001F5780);
    arg0[10] = sx * sy * sz - cy * cz;
    arg0[8] = -sx * sy * cz - cy * sz;
    arg0[2] = sx * cy * sz + sy * cz;
    arg0[9] = cx * sy;
    arg0[0] = -sx * cy * cz + sy * sz;
    arg0[5] = sx;
    arg0[6] = -cx * sz;
    arg0[1] = cx * cy;
    arg0[4] = cx * cz;
}

/* ER-308: VU0 macro inline asm, ruling 3.3 (recipes 2.74) */
void func_0010DFD0(void *arg0, void *arg1, void *arg2) {
    __asm__ __volatile__(
        "lqc2 $vf1, 0x0(%1)\n"
        "lqc2 $vf2, 0x10(%1)\n"
        "lqc2 $vf3, 0x20(%1)\n"
        "lqc2 $vf4, 0x30(%1)\n"
        "lqc2 $vf22, 0x0(%2)\n"
        "lqc2 $vf23, 0x10(%2)\n"
        "lqc2 $vf24, 0x20(%2)\n"
        "lqc2 $vf25, 0x30(%2)\n"
        "vmulax.xyz ACC, $vf1, $vf22x\n"
        "vmadday.xyz ACC, $vf2, $vf22y\n"
        "vmaddz.xyz $vf22, $vf3, $vf22z\n"
        "vmulax.xyz ACC, $vf1, $vf23x\n"
        "vmadday.xyz ACC, $vf2, $vf23y\n"
        "vmaddz.xyz $vf23, $vf3, $vf23z\n"
        "vmulax.xyz ACC, $vf1, $vf24x\n"
        "vmadday.xyz ACC, $vf2, $vf24y\n"
        "vmaddz.xyz $vf24, $vf3, $vf24z\n"
        "sqc2 $vf22, 0x0(%0)\n"
        "sqc2 $vf23, 0x10(%0)\n"
        "sqc2 $vf24, 0x20(%0)\n"
        : : "r"(arg0), "r"(arg1), "r"(arg2));
}


/* ER-289: from an m2c draft rescored by ER-265 / ER-286; one scratchpad base pointer, the stores in address order
   (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_0010E028(void *arg0, s32 *arg1, void *arg2) {
    s32 *p;

    func_001D75C8((void *)0x70000000, arg1);
    p = (s32 *)0x70000000;
    p[0x30 / 4] = 0;
    p[0x34 / 4] = 0;
    p[0x38 / 4] = 0;
    func_001C9F60(arg0, (void *)0x70000000, arg2);
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0010E078(void) {
    s32 col[4];
    s32 pos[2][4];
    f32 uv[2][2];

    col[0] = 0x80;
    col[1] = 0x80;
    col[2] = 0x80;
    col[3] = 0x80;
    uv[0][0] = 0.01f;
    uv[0][1] = 0.01f;
    uv[1][0] = 0.99f;
    uv[1][1] = 0.99f;
    pos[0][0] = 0x6C80;
    pos[0][1] = 0x7940;
    pos[0][2] = 0x10;
    pos[0][3] = 0;
    pos[1][0] = 0x7C80;
    pos[1][1] = 0x7D40;
    pos[1][2] = 0xFFFFFF;
    pos[1][3] = 0;
    func_00108518(col, pos[0], 0x8007F405E1313840LL, uv[0], 0x304B4000);
}

extern f32 D_001FF354[];

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0010E128(void) {
    s32 col[4];
    s32 pos[2][4];
    f32 uv[2][2];
    s32 x;
    s32 x2;
    s32 i;

    col[0] = 0x80;
    col[1] = 0x80;
    col[2] = 0x80;
    col[3] = 0x80;
    uv[0][0] = 0.01f;
    uv[0][1] = 0.01f;
    uv[1][0] = 0.98f;
    uv[1][1] = 0.98f;
    x = -(s32)(D_001FF354[0] * 163.0f);
    x += 0x200;
    for (i = 0; i < 3; i++) {
        x2 = x + 0x400;
        pos[0][0] = x * 16;
        pos[0][1] = 0x7900;
        pos[0][2] = 0x10;
        pos[0][3] = 0;
        pos[1][0] = x2 * 16;
        pos[1][1] = 0x8100;
        pos[1][2] = 0x10;
        pos[1][3] = 0;
        func_00108518(col, pos[0], 0x8007680629341A40LL, uv[0], 0x304B4000);
        x = x2;
    }
}

extern f32 D_0035C480;
extern f32 D_0035C484;
extern f32 D_0035C488;
extern void func_00108A18(void *, void *, void *);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0010E248(void) {
    s32 col[4];
    s32 pos[2][4];
    s32 i;

    D_0035C480 -= D_001FF390.x70;
    D_0035C484 += D_001FF390.x74;
    D_0035C488 += *(f32 *)D_001FF390.pad78;
    col[0] = 0x80;
    col[1] = 0x80;
    col[2] = 0x80;
    col[3] = 8;
    for (i = 0; i < 0x20;) {
        i++;
        pos[0][0] = 0x6C00;
        pos[0][1] = 0x7600;
        pos[0][2] = ((i * i * 3) << 4) + 0x7FFF;
        pos[0][3] = 0;
        pos[1][0] = 0x9400;
        pos[1][1] = 0x8A00;
        pos[1][2] = ((i * i * 3) << 4) + 0x7FFF;
        pos[1][3] = 0;
        func_00108A18(col, pos, (void *)0x21234000);
    }
}


/* ER-301: from the m2c draft in the statement order of its twin func_0010E3C0 (ER-289's climb). Names, types and
   offsets are Unconfirmed readings. */
void func_0010E350(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp[12];

    *(s32 *)((s8 *)sp + 0x4) = arg1;
    sp[7] = 0;
    sp[11] = 0;
    *(s32 *)((s8 *)sp + 0x0) = arg0;
    *(s32 *)((s8 *)sp + 0x8) = arg2;
    *(s32 *)((s8 *)sp + 0xC) = arg3;
    sp[4] = 0x6C00;
    sp[5] = 0x7600;
    sp[8] = 0x9400;
    sp[9] = 0x8A00;
    sp[10] = 0xFFFFFF;
    func_00108A18(sp, &sp[4], (void *)0x21234000);
}


/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
void func_0010E3C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp[12];

    *(s32 *)((s8 *)sp + 0x4) = arg1;
    sp[7] = 0xFFFF28;
    sp[11] = 0;
    *(s32 *)((s8 *)sp + 0x0) = arg0;
    *(s32 *)((s8 *)sp + 0x8) = arg2;
    *(s32 *)((s8 *)sp + 0xC) = arg3;
    sp[4] = 0x6C00;
    sp[5] = 0x7600;
    sp[8] = 0x9400;
    sp[9] = 0x8A00;
    sp[10] = 0xFFFF28;
    func_00108A18(sp, &sp[4], (void *)0x20034000);
    func_001CEC80(0, 0);
    func_00108A18(sp, &sp[4], (void *)0x21034000);
    func_001CEC80(0, 0);
}

typedef struct {
    u64 TBP0 : 14, TBW : 6, PSM : 6, TW : 4, TH : 4, TCC : 1, TFX : 2, CBP : 14, CPSM : 4, CSM : 1, CSA : 5, CLD : 3;
} T10E468; /* Unofficial: the GS TEX0 register, always written whole through an s64 pointer */

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0010E468(void) {
    s32 col[4];
    s32 pos[2][4];
    f32 uv[2][2];
    T10E468 tex;

    col[0] = 0x80;
    col[1] = 0x80;
    col[2] = 0x80;
    col[3] = 0x40;
    if (!(D_0035B810 & 1)) {
        *(s64 *)&tex = 0x8007FF8628028000LL;
    } else {
        *(s64 *)&tex = 0x8007FF86280288C0LL;
    }
    uv[0][0] = 0.0f;
    uv[0][1] = 0.0f;
    uv[1][0] = 0.625f;
    uv[1][1] = 0.875f;
    pos[0][0] = 0x6C00;
    pos[0][1] = 0x78FC;
    pos[0][2] = 0x10;
    pos[0][3] = 0;
    pos[1][0] = 0x93F0;
    pos[1][1] = 0x86FC;
    pos[1][2] = 0xFFFFFF;
    pos[1][3] = 0;
    func_00109398(col, pos[0], *(s64 *)&tex, uv[0], 0x302B4000);
    func_001CEC80(0, 0);
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0010E550(s32 arg0, s32 arg1) {
    s32 sp[12];
    s32 *q;

    q = &sp[4];
    sp[4] = 0x6C00;
    sp[8] = 0x9400;
    sp[5] = 0x7900;
    sp[9] = (arg0 + 0x790) * 0x10;
    sp[3] = 0;
    sp[2] = 0;
    sp[1] = 0;
    sp[0] = 0;
    sp[10] = 0xFFFFFF;
    sp[6] = 0xFFFFFF;
    ((s32 (*)(void *, void *, void *))func_00108A18)(sp, q, (void *)0x20034000); /* ruling 3.22 */
    sp[5] = (0x870 - arg1) * 0x10;
    sp[9] = 0x8700;
    func_00108A18(sp, q, (void *)0x20034000);
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0010E600(void) {
    s32 col[4];
    s32 pos[2][4];

    col[2] = 0xFF;
    col[1] = 0xFF;
    col[0] = 0xFF;
    col[3] = 0x80;
    pos[0][0] = 0x6B80;
    pos[1][0] = 0x6C80;
    pos[0][1] = 0x7880;
    pos[1][1] = 0x7980;
    pos[1][2] = 0xFFFFF0;
    pos[0][2] = 0xFFFFF0;
    pos[1][3] = 0;
    pos[0][3] = 0;
    func_001CEC80(0, 0);
    func_00108A18(col, pos, (void *)0x20034000);
    func_001CEC80(0, 0);
}

void func_0010D770(char *, char *, char *, char *);
extern s32 D_0035C48C;
extern char *D_01ADCD30[];
extern void func_00109B88(char *, char *);

/* ER-391: by hand from the asm (recipes 2.108). Names, types and offsets are Unconfirmed readings. */
void func_0010E690(void) {
    s32 pos[2][4];
    s32 col[4];
    char *p;
    char *o;
    s32 i;
    s32 j;
    s32 k;

    func_001109C8(0, 0, 0);
    D_0035C48C = 0;
    p = (char *)D_0021E880;
    for (i = 0; i < 0x200; i++, p += 0x90) {
        __asm__ __volatile__("pref 0x00, 0x90(%0)" : : "r"(p)); /* ruling 3.47 */
        if (*(s16 *)p != 0) {
            k = D_0035C48C;
            D_0035C48C = k + 1;
            D_01ADCD30[k] = p;
        }
    }
    func_001107F8(1, 2, 0xFF, 0, 0, 0, 1, 3, 2);
    D_0035B940 = 0;
    for (i = 0; i < D_0035C48C; i++) {
        p = D_01ADCD30[i];
        if (*(u8 *)(p + 3) & 0x20) {
            continue;
        }
        if (!(*(u8 *)(p + 3) & 0x10)) {
            continue;
        }
        o = *(char **)(p + 4);
        if (*(u8 *)(p + 2) == 0) {
            if (*(u8 *)(p + 3) & 8) {
                func_0010D770(o, p + 0x10, p + 0x20, p + 0x30);
            } else {
                func_0010D5E8(o, p + 0x10, p + 0x20, p + 0x30);
            }
        } else {
            func_0010DB58(o, p + 0x10, (float *)(p + 0x20), (float *)(p + 0x30));
        }
        for (j = 0; j < *(u16 *)(o + 4); j++) {
            ((s32 (*)(void *, char *, float *))func_0010CAF0)(o, *(char **)(o + 0xE0) + j * 0xA0, (float *)(*(char **)(o + 0xE0) + j * 0xA0)); /* ruling 3.22 */
        }
        if (*(u16 *)(o + 0xE8) & 1) {
            for (j = 0; j < *(u16 *)(o + 4); j++) {
                func_00107A60(*(char **)(o + 0xE0) + j * 0xA0);
            }
        }
        if (*(u16 *)(o + 0xE8) & 1) {
            for (j = 0; j < *(u16 *)(o + 4); j++) {
                func_001C9EE8((float *)(*(char **)(o + 0xE0) + j * 0xA0), (float *)(o + 0x50), *(char **)(o + 0xE0) + j * 0xA0);
            }
            func_00106230(o, 0);
        } else {
            func_00109B88(o, p + 0x40);
        }
        if (*(s32 *)(p + 0xC) == 0) {
            *(s16 *)p = 0;
        }
    }
    ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32))func_001107F8)(1, 0, 0xFF, 1, 0, 0, 1, 3, 2); /* ruling 3.22 */
    for (i = 0; i < D_0035C48C; i++) {
        p = D_01ADCD30[i];
        if (*(u8 *)(p + 3) & 0x20) {
            continue;
        }
        if (*(u8 *)(p + 3) & 4) {
            continue;
        }
        if (*(u8 *)(p + 3) & 0x10) {
            continue;
        }
        o = *(char **)(p + 4);
        if (*(u8 *)(p + 2) == 0) {
            if (*(u8 *)(p + 3) & 8) {
                func_0010D770(o, p + 0x10, p + 0x20, p + 0x30);
            } else {
                func_0010D5E8(o, p + 0x10, p + 0x20, p + 0x30);
            }
        } else {
            func_0010DB58(o, p + 0x10, (float *)(p + 0x20), (float *)(p + 0x30));
        }
        for (j = 0; j < *(u16 *)(o + 4); j++) {
            ((s32 (*)(void *, char *, float *))func_0010CAF0)(o, *(char **)(o + 0xE0) + j * 0xA0, (float *)(*(char **)(o + 0xE0) + j * 0xA0)); /* ruling 3.22 */
        }
        ((s32 (*)(char *, char *))func_00109738)(o, p + 0x40); /* ruling 3.22 (it replaces 3.56's extern: func_00109738 is C now and void) */
        if (*(s32 *)(p + 0xC) == 0) {
            *(s16 *)p = 0;
        }
    }
    for (i = 0; i < D_0035C48C; i++) {
        p = D_01ADCD30[i];
        if (*(u8 *)(p + 3) & 0x20) {
            func_001C9FB8(col, p + 0x40);
            func_001C9FB8(pos[0], p + 0x10);
            func_001C9FB8(pos[1], p + 0x20);
            func_001C9FB8(col, p + 0x40);
            ((s32 (*)(s32 *, s32 *, s64, f32 *, s32))func_00108798)(col, pos[0], *(s64 *)(p + 0x50), (f32 *)(p + 0x70), 0x312B4000); /* ruling 3.22 */
            if (*(s32 *)(p + 0xC) == 0) {
                *(s16 *)p = 0;
            }
        }
    }
    func_00110748(2, 0, 0, 1, 0, 2);
    for (i = 0; i < D_0035C48C; i++) {
        p = D_01ADCD30[i];
        if (*(u8 *)(p + 3) & 0x20) {
            continue;
        }
        if (!(*(u8 *)(p + 3) & 4)) {
            continue;
        }
        if (*(u8 *)(p + 3) & 0x10) {
            continue;
        }
        o = *(char **)(p + 4);
        if (*(u8 *)(p + 2) == 0) {
            if (*(u8 *)(p + 3) & 8) {
                func_0010D770(o, p + 0x10, p + 0x20, p + 0x30);
            } else {
                func_0010D5E8(o, p + 0x10, p + 0x20, p + 0x30);
            }
        } else {
            func_0010DB58(o, p + 0x10, (float *)(p + 0x20), (float *)(p + 0x30));
        }
        for (j = 0; j < *(u16 *)(o + 4); j++) {
            ((s32 (*)(void *, char *, float *))func_0010CAF0)(o, *(char **)(o + 0xE0) + j * 0xA0, (float *)(*(char **)(o + 0xE0) + j * 0xA0)); /* ruling 3.22 */
        }
        ((s32 (*)(char *, char *))func_00109738)(o, p + 0x40); /* ruling 3.22 (it replaces 3.56's extern: func_00109738 is C now and void) */
        if (*(s32 *)(p + 0xC) == 0) {
            *(s16 *)p = 0;
        }
    }
}

/* ER-383: by hand from the asm; placed by ER-375 (recipes 2.113). Names, types and offsets are Unconfirmed readings. */
void func_0010EC20(void) {
    s32 pos[2][4];
    s32 col[4];
    char *p;
    char *o;
    s32 i;
    s32 j;
    s32 k;

    D_0035C48C = 0;
    p = (char *)D_0021E880;
    for (i = 0; i < 0x200; i++, p += 0x90) {
        if (*(s16 *)p != 0) {
            k = D_0035C48C;
            D_0035C48C = k + 1;
            D_01ADCD30[k] = p;
        }
    }
    func_001107F8(1, 2, 0xFF, 0, 0, 0, 1, 3, 2);
    D_0035B940 = 0;
    for (i = 0; i < D_0035C48C; i++) {
        p = D_01ADCD30[i];
        if (*(u8 *)(p + 3) & 0x20) {
            continue;
        }
        if (!(*(u8 *)(p + 3) & 0x10)) {
            continue;
        }
        o = *(char **)(p + 4);
        if (*(u8 *)(p + 2) == 0) {
            if (*(u8 *)(p + 3) & 8) {
                func_0010D770(o, p + 0x10, p + 0x20, p + 0x30);
            } else {
                func_0010D5E8(o, p + 0x10, p + 0x20, p + 0x30);
            }
        } else {
            func_0010DB58(o, p + 0x10, (float *)(p + 0x20), (float *)(p + 0x30));
        }
        for (j = 0; j < *(u16 *)(o + 4); j++) {
            ((s32 (*)(void *, char *, float *))func_0010CAF0)(o, *(char **)(o + 0xE0) + j * 0xA0, (float *)(*(char **)(o + 0xE0) + j * 0xA0)); /* ruling 3.22 */
        }
        if (*(u16 *)(o + 0xE8) & 1) {
            for (j = 0; j < *(u16 *)(o + 4); j++) {
                func_00107A60(*(char **)(o + 0xE0) + j * 0xA0);
            }
        }
        if (*(u16 *)(o + 0xE8) & 1) {
            for (j = 0; j < *(u16 *)(o + 4); j++) {
                func_001C9EE8((float *)(*(char **)(o + 0xE0) + j * 0xA0), (float *)(o + 0x50), *(char **)(o + 0xE0) + j * 0xA0);
            }
            func_00106230(o, 0);
        } else {
            func_0010A530(o, p + 0x40);
        }
        if (*(s32 *)(p + 0xC) == 0) {
            *(s16 *)p = 0;
        }
    }
    ((s32 (*)(s32, s32, s32))func_001109C8)(0, 0, 0); /* ruling 3.22 */
    ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32))func_001107F8)(1, 0, 0xFF, 1, 0, 0, 1, 3, 2); /* ruling 3.22 */
    for (i = 0; i < D_0035C48C; i++) {
        p = D_01ADCD30[i];
        if (*(u8 *)(p + 3) & 0x20) {
            continue;
        }
        if (*(u8 *)(p + 3) & 4) {
            continue;
        }
        if (*(u8 *)(p + 3) & 0x10) {
            continue;
        }
        o = *(char **)(p + 4);
        if (*(u8 *)(p + 2) == 0) {
            if (*(u8 *)(p + 3) & 8) {
                func_0010D770(o, p + 0x10, p + 0x20, p + 0x30);
            } else {
                func_0010D5E8(o, p + 0x10, p + 0x20, p + 0x30);
            }
        } else {
            func_0010DB58(o, p + 0x10, (float *)(p + 0x20), (float *)(p + 0x30));
        }
        for (j = 0; j < *(u16 *)(o + 4); j++) {
            ((s32 (*)(void *, char *, float *))func_0010CAF0)(o, *(char **)(o + 0xE0) + j * 0xA0, (float *)(*(char **)(o + 0xE0) + j * 0xA0)); /* ruling 3.22 */
        }
        ((s32 (*)(char *, void *))func_00109FD8)(o, p + 0x40); /* ruling 3.22 */
        if (*(s32 *)(p + 0xC) == 0) {
            *(s16 *)p = 0;
        }
    }
    for (i = 0; i < D_0035C48C; i++) {
        p = D_01ADCD30[i];
        if (*(u8 *)(p + 3) & 0x20) {
            func_001C9FB8(col, p + 0x40);
            func_001C9FB8(pos[0], p + 0x10);
            func_001C9FB8(pos[1], p + 0x20);
            ((s32 (*)(s32 *, s32 *, s64, f32 *, s32))func_00108798)(col, pos[0], *(s64 *)(p + 0x50), (f32 *)(p + 0x70), 0x312B4000); /* ruling 3.22 */
            if (*(s32 *)(p + 0xC) == 0) {
                *(s16 *)p = 0;
            }
        }
    }
    func_00110748(2, 0, 0, 1, 0, 2);
    for (i = 0; i < D_0035C48C; i++) {
        p = D_01ADCD30[i];
        if (*(u8 *)(p + 3) & 0x20) {
            continue;
        }
        if (!(*(u8 *)(p + 3) & 4)) {
            continue;
        }
        if (*(u8 *)(p + 3) & 0x10) {
            continue;
        }
        o = *(char **)(p + 4);
        if (*(u8 *)(p + 2) == 0) {
            if (*(u8 *)(p + 3) & 8) {
                func_0010D770(o, p + 0x10, p + 0x20, p + 0x30);
            } else {
                func_0010D5E8(o, p + 0x10, p + 0x20, p + 0x30);
            }
        } else {
            func_0010DB58(o, p + 0x10, (float *)(p + 0x20), (float *)(p + 0x30));
        }
        for (j = 0; j < *(u16 *)(o + 4); j++) {
            ((s32 (*)(void *, char *, float *))func_0010CAF0)(o, *(char **)(o + 0xE0) + j * 0xA0, (float *)(*(char **)(o + 0xE0) + j * 0xA0)); /* ruling 3.22 */
        }
        ((s32 (*)(char *, void *))func_00109FD8)(o, p + 0x40); /* ruling 3.22 */
        if (*(s32 *)(p + 0xC) == 0) {
            *(s16 *)p = 0;
        }
    }
}

/* ER-314: a 128-bit word, as Sony's eetypes.h spells u_long128: ruling 3.28 (LuciDin, Thu 3 Dec 2026). Unofficial name. */
typedef unsigned int T10F1A0Q __attribute__((mode(TI)));

typedef struct {
    u64 NLOOP : 15;
    u64 EOP : 1;
    u64 pad16 : 16;
    u64 id : 14;
    u64 PRE : 1;
    u64 PRIM : 11;
    u64 FLG : 2;
    u64 NREG : 4;
    u64 REGS0 : 4;
    u64 REGS1 : 4;
    u64 REGS2 : 4;
    u64 REGS3 : 4;
    u64 REGS4 : 4;
    u64 REGS5 : 4;
    u64 REGS6 : 4;
    u64 REGS7 : 4;
    u64 REGS8 : 4;
    u64 REGS9 : 4;
    u64 REGS10 : 4;
    u64 REGS11 : 4;
    u64 REGS12 : 4;
    u64 REGS13 : 4;
    u64 REGS14 : 4;
    u64 REGS15 : 4;
} T10F1A0Tag; /* Unofficial: GIFtag fields as the GS manual lays them out; only NLOOP, EOP, NREG, REGS0 are used */

typedef struct {
    u32 d[2];
    u32 a[2];
} T10F1A0Ad; /* Unofficial: one A+D pair, data words then register address words */

typedef union {
    T10F1A0Q q;
    T10F1A0Tag t;
} T10F1A0U; /* Unofficial: the GIF tag as one 128-bit word or its fields */

typedef struct {
    T10F1A0U tag;
    T10F1A0Ad ad[32];
} T10F1A0Pk; /* Unofficial: the packet, 0x210 bytes */

extern 

/* ER-314: by a helper from the asm; a GIF A+D packet built on the stack (the tag, then 19 register / data pairs
   written high word first), sent through the GIF DMA channel. The tag cleared as one 128-bit word (ruling 3.28),
   hardware registers ruling 3.16. Names, types and offsets are Unconfirmed readings. */
void func_001D03E0(s32);

void func_0010F1A0(void) {
    T10F1A0Pk pk;

    pk.tag.q = 0;
    pk.tag.t.NLOOP = 0x13;
    pk.tag.t.EOP = 1;
    pk.tag.t.NREG = 1;
    pk.tag.t.REGS0 = 0xE;
    pk.ad[0].a[1] = 0;
    pk.ad[0].a[0] = 0x1A;
    pk.ad[0].d[1] = 0x0;
    pk.ad[0].d[0] = 0x1;
    pk.ad[1].a[1] = 0;
    pk.ad[1].a[0] = 0x4C;
    pk.ad[1].d[1] = 0x0;
    pk.ad[1].d[0] = 0xA0000;
    pk.ad[2].a[1] = 0;
    pk.ad[2].a[0] = 0x47;
    pk.ad[2].d[1] = 0x0;
    pk.ad[2].d[0] = 0x0;
    pk.ad[3].a[1] = 0;
    pk.ad[3].a[0] = 0x40;
    pk.ad[3].d[1] = 0xDF0000;
    pk.ad[3].d[0] = 0x27F0000;
    pk.ad[4].a[1] = 0;
    pk.ad[4].a[0] = 0x42;
    pk.ad[4].d[1] = 0x30;
    pk.ad[4].d[0] = 0x64;
    pk.ad[5].a[1] = 0;
    pk.ad[5].a[0] = 0x8;
    pk.ad[5].d[1] = 0x0;
    pk.ad[5].d[0] = 0x5;
    pk.ad[6].a[1] = 0;
    pk.ad[6].a[0] = 0x18;
    pk.ad[6].d[1] = 0x0;
    pk.ad[6].d[0] = 0x0;
    pk.ad[7].a[1] = 0;
    pk.ad[7].a[0] = 0x46;
    pk.ad[7].d[1] = 0x0;
    pk.ad[7].d[0] = 0x1;
    pk.ad[8].a[1] = 0;
    pk.ad[8].a[0] = 0x49;
    pk.ad[8].d[1] = 0x0;
    pk.ad[8].d[0] = 0x0;
    pk.ad[9].a[1] = 0;
    pk.ad[9].a[0] = 0x6;
    pk.ad[9].d[1] = 0x6;
    pk.ad[9].d[0] = 0xA80288C0;
    pk.ad[10].a[1] = 0;
    pk.ad[10].a[0] = 0x14;
    pk.ad[10].d[1] = 0x0;
    pk.ad[10].d[0] = 0x60;
    pk.ad[11].a[1] = 0;
    pk.ad[11].a[0] = 0x3B;
    pk.ad[11].d[1] = 0x80;
    pk.ad[11].d[0] = 0x80;
    pk.ad[12].a[1] = 0;
    pk.ad[12].a[0] = 0x1;
    pk.ad[12].d[1] = 0x3F800000;
    pk.ad[12].d[0] = 0x80808080;
    pk.ad[13].a[1] = 0;
    pk.ad[13].a[0] = 0x0;
    pk.ad[13].d[1] = 0x0;
    pk.ad[13].d[0] = 0x15E;
    pk.ad[14].a[1] = 0;
    pk.ad[14].a[0] = 0x3;
    pk.ad[14].d[1] = 0x0;
    pk.ad[14].d[0] = 0x100000;
    pk.ad[15].a[1] = 0;
    pk.ad[15].a[0] = 0x4;
    pk.ad[15].d[1] = 0x1;
    pk.ad[15].d[0] = 0x0;
    pk.ad[16].a[1] = 0;
    pk.ad[16].a[0] = 0x3;
    pk.ad[16].d[1] = 0x0;
    pk.ad[16].d[0] = 0xE102800;
    pk.ad[17].a[1] = 0;
    pk.ad[17].a[0] = 0x4;
    pk.ad[17].d[1] = 0x0;
    pk.ad[17].d[0] = 0xE002800;
    pk.ad[18].a[1] = 0;
    pk.ad[18].a[0] = 0x3F;
    pk.ad[18].d[1] = 0x0;
    pk.ad[18].d[0] = 0x0;
    func_001D03E0(0);
    *(volatile s32 *)0x1000A020 = (s32)pk.tag.t.NLOOP + 1; /* ruling 3.16 */
    *(volatile s32 *)0x1000A010 = (s32)&pk & 0x0FFFFFFF; /* ruling 3.16 */
    func_001D03E0(0);
    *(volatile s32 *)0x1000A000 = 0x101; /* ruling 3.16 */
    while (*(volatile s32 *)0x1000A000 & 0x100) { /* ruling 3.16 */
    }
}

/* ER-314: by a helper from the asm; a GIF A+D packet built on the stack (the tag, then 19 register / data pairs
   written high word first), sent through the GIF DMA channel. The tag cleared as one 128-bit word (ruling 3.28),
   hardware registers ruling 3.16. Names, types and offsets are Unconfirmed readings. */

void func_0010F488(void) {
    T10F1A0Pk pk;

    pk.tag.q = 0;
    pk.tag.t.NLOOP = 0x13;
    pk.tag.t.EOP = 1;
    pk.tag.t.NREG = 1;
    pk.tag.t.REGS0 = 0xE;
    pk.ad[0].a[1] = 0;
    pk.ad[0].a[0] = 0x1A;
    pk.ad[0].d[1] = 0x0;
    pk.ad[0].d[0] = 0x1;
    pk.ad[1].a[1] = 0;
    pk.ad[1].a[0] = 0x4C;
    pk.ad[1].d[1] = 0x0;
    pk.ad[1].d[0] = 0xA0046;
    pk.ad[2].a[1] = 0;
    pk.ad[2].a[0] = 0x47;
    pk.ad[2].d[1] = 0x0;
    pk.ad[2].d[0] = 0x0;
    pk.ad[3].a[1] = 0;
    pk.ad[3].a[0] = 0x40;
    pk.ad[3].d[1] = 0xDF0000;
    pk.ad[3].d[0] = 0x27F0000;
    pk.ad[4].a[1] = 0;
    pk.ad[4].a[0] = 0x42;
    pk.ad[4].d[1] = 0x30;
    pk.ad[4].d[0] = 0x64;
    pk.ad[5].a[1] = 0;
    pk.ad[5].a[0] = 0x8;
    pk.ad[5].d[1] = 0x0;
    pk.ad[5].d[0] = 0x5;
    pk.ad[6].a[1] = 0;
    pk.ad[6].a[0] = 0x18;
    pk.ad[6].d[1] = 0x0;
    pk.ad[6].d[0] = 0x0;
    pk.ad[7].a[1] = 0;
    pk.ad[7].a[0] = 0x46;
    pk.ad[7].d[1] = 0x0;
    pk.ad[7].d[0] = 0x1;
    pk.ad[8].a[1] = 0;
    pk.ad[8].a[0] = 0x49;
    pk.ad[8].d[1] = 0x0;
    pk.ad[8].d[0] = 0x0;
    pk.ad[9].a[1] = 0;
    pk.ad[9].a[0] = 0x6;
    pk.ad[9].d[1] = 0x6;
    pk.ad[9].d[0] = 0xA8028000;
    pk.ad[10].a[1] = 0;
    pk.ad[10].a[0] = 0x14;
    pk.ad[10].d[1] = 0x0;
    pk.ad[10].d[0] = 0x60;
    pk.ad[11].a[1] = 0;
    pk.ad[11].a[0] = 0x3B;
    pk.ad[11].d[1] = 0x80;
    pk.ad[11].d[0] = 0x80;
    pk.ad[12].a[1] = 0;
    pk.ad[12].a[0] = 0x1;
    pk.ad[12].d[1] = 0x3F800000;
    pk.ad[12].d[0] = 0x80808080;
    pk.ad[13].a[1] = 0;
    pk.ad[13].a[0] = 0x0;
    pk.ad[13].d[1] = 0x0;
    pk.ad[13].d[0] = 0x15E;
    pk.ad[14].a[1] = 0;
    pk.ad[14].a[0] = 0x3;
    pk.ad[14].d[1] = 0x0;
    pk.ad[14].d[0] = 0x0;
    pk.ad[15].a[1] = 0;
    pk.ad[15].a[0] = 0x4;
    pk.ad[15].d[1] = 0x1;
    pk.ad[15].d[0] = 0x0;
    pk.ad[16].a[1] = 0;
    pk.ad[16].a[0] = 0x3;
    pk.ad[16].d[1] = 0x0;
    pk.ad[16].d[0] = 0xE002800;
    pk.ad[17].a[1] = 0;
    pk.ad[17].a[0] = 0x4;
    pk.ad[17].d[1] = 0x0;
    pk.ad[17].d[0] = 0xE002800;
    pk.ad[18].a[1] = 0;
    pk.ad[18].a[0] = 0x3F;
    pk.ad[18].d[1] = 0x0;
    pk.ad[18].d[0] = 0x0;
    func_001D03E0(0);
    *(volatile s32 *)0x1000A020 = (s32)pk.tag.t.NLOOP + 1; /* ruling 3.16 */
    *(volatile s32 *)0x1000A010 = (s32)&pk & 0x0FFFFFFF; /* ruling 3.16 */
    func_001D03E0(0);
    *(volatile s32 *)0x1000A000 = 0x101; /* ruling 3.16 */
    while (*(volatile s32 *)0x1000A000 & 0x100) { /* ruling 3.16 */
    }
}


/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_0010F768(void) {
    s32 i;
    s32 j;

    func_001CEC80(0, 0);
    if (D_0035B890 != 0) {
        for (i = 0; i < 10; i++) {
            for (j = 0; j < 7; j++) {
                ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_00115CE8)(0x8C0, 10, 0, i * 64, j * 32, 0x40, 0x20, 0x1180, 10, 0, i * 64, j * 32); /* ruling 3.22 */
            }
        }
    } else {
        for (i = 0; i < 10; i++) {
            for (j = 0; j < 7; j++) {
                ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_00115CE8)(0, 10, 0, i * 64, j * 32, 0x40, 0x20, 0x1180, 10, 0, i * 64, j * 32); /* ruling 3.22 */
            }
        }
    }
    func_001CEC80(0, 0); /* ruling 3.4: falls off the end. PORT NOTE: return this call's value */
}


/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0010F898(void) {
    s32 i;
    s32 j;

    func_001CEC80(0, 0);
    if (D_0035B890 != 0) {
        for (i = 0; i < 10; i++) {
            for (j = 0; j < 7; j++) {
                ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_00115CE8)(0x1180, 10, 0, i * 64, j * 32, 0x40, 0x20, 0x8C0, 10, 0, i * 64, j * 32); /* ruling 3.22 */
            }
        }
    } else {
        for (i = 0; i < 10; i++) {
            for (j = 0; j < 7; j++) {
                ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_00115CE8)(0x1180, 10, 0, i * 64, j * 32, 0x40, 0x20, 0, 10, 0, i * 64, j * 32); /* ruling 3.22 */
            }
        }
    }
    func_001CEC80(0, 0);
}

/* ER-339: by hand (ER-321 flip draft rewritten): four VIF1 uploads, each followed by a busy-wait on 0x10009000 bit 8
   (DMA channel 1 CHCR STR, Unconfirmed). The D_ symbols as arrays (lui / %lo addressing). Names, types and offsets are
   Unconfirmed readings. */
extern s32 D_00352770[];
extern s32 D_00352E80[];
extern s32 D_003533F0[];
extern s32 D_003538D0[];
extern s32 *func_001D4718(s32);
extern void func_001D4A68(s32 *, s32 *);

void func_0010F9C8(void) {
    s32 *p;

    p = func_001D4718(1);
    *p |= 0x40;
    func_001D4A68(p, D_00352E80);
    while (*(volatile s32 *)0x10009000 & 0x100) { /* ruling 3.16: hardware register */
    }
    p = func_001D4718(1);
    *p |= 0x40;
    func_001D4A68(p, D_003533F0);
    while (*(volatile s32 *)0x10009000 & 0x100) { /* ruling 3.16: hardware register */
    }
    p = func_001D4718(1);
    *p |= 0x40;
    func_001D4A68(p, D_00352770);
    while (*(volatile s32 *)0x10009000 & 0x100) { /* ruling 3.16: hardware register */
    }
    p = func_001D4718(1);
    *p |= 0x40;
    func_001D4A68(p, D_003538D0);
    while (*(volatile s32 *)0x10009000 & 0x100) { /* ruling 3.16: hardware register */
    }
}


/* ER-308: VU0 macro inline asm in a C function, ruling 3.3 (recipes 2.74, 2.77): one block for the run in
   the loop (transform three vectors by vf1-vf4 and divide by w into the scratchpad, as func_001C9D00),
   operands destination first; the scratchpad read through a pointer local. Names, types and offsets are
   Unconfirmed readings. */
s32 func_0010FB18(char *arg0) {
    s32 r;
    s32 i;
    char *p;
    s32 *sp = (s32 *)0x70000000;
    s32 n = 0;

    func_001C9B38(arg0 + 0x10);
    i = *(u32 *)(arg0 + 0x100) / 3;
    p = *(char **)(arg0 + 0x104);
    do {
        __asm__ __volatile__(
            "lqc2 $vf16, 0x0(%3)\n"
            "lqc2 $vf17, 0x0(%4)\n"
            "lqc2 $vf18, 0x0(%5)\n"
            "vnop\n"
            "vmulax.xyzw ACC, $vf1, $vf16x\n"
            "vmadday.xyzw ACC, $vf2, $vf16y\n"
            "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
            "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
            "vmulax.xyzw ACC, $vf1, $vf17x\n"
            "vmadday.xyzw ACC, $vf2, $vf17y\n"
            "vmaddaz.xyzw ACC, $vf3, $vf17z\n"
            "vdiv Q, $vf0w, $vf16w\n"
            "vmaddw.xyzw $vf17, $vf4, $vf17w\n"
            "vmulax.xyzw ACC, $vf1, $vf18x\n"
            "vmadday.xyzw ACC, $vf2, $vf18y\n"
            "vmaddaz.xyzw ACC, $vf3, $vf18z\n"
            "vmaddw.xyzw $vf18, $vf4, $vf18w\n"
            "vnop\n"
            "vmulq.xyzw $vf26, $vf16, Q\n"
            "vdiv Q, $vf0w, $vf17w\n"
            "vnop\n"
            "vnop\n"
            "vftoi4.xyzw $vf16, $vf26\n"
            "vnop\n"
            "vnop\n"
            "vnop\n"
            "vmulq.xyzw $vf27, $vf17, Q\n"
            "vdiv Q, $vf0w, $vf18w\n"
            "vnop\n"
            "vnop\n"
            "vftoi4.xyzw $vf17, $vf27\n"
            "vnop\n"
            "vnop\n"
            "vnop\n"
            "vmulq.xyzw $vf28, $vf18, Q\n"
            "vnop\n"
            "vnop\n"
            "vnop\n"
            "vftoi4.xyzw $vf18, $vf28\n"
            "vnop\n"
            "sqc2 $vf16, 0x0(%0)\n"
            "sqc2 $vf17, 0x0(%1)\n"
            "sqc2 $vf18, 0x0(%2)\n"
            : : "r"(sp), "r"(sp + 4), "r"(sp + 8), "r"(p), "r"(p + 0x10), "r"(p + 0x20));
        r = 0;
        if (sp[0] < 0x6C00 || sp[0] > 0x9400 || sp[1] < 0x7880 || sp[1] > 0x8780 || sp[2] > 0xFFFFFF) {
            r = 1;
        }
        n += r;
        r = 0;
        if (sp[4 + 0] < 0x6C00 || sp[4 + 0] > 0x9400 || sp[4 + 1] < 0x7880 || sp[4 + 1] > 0x8780 || sp[4 + 2] > 0xFFFFFF) {
            r = 1;
        }
        n += r;
        r = 0;
        if (sp[8 + 0] < 0x6C00 || sp[8 + 0] > 0x9400 || sp[8 + 1] < 0x7880 || sp[8 + 1] > 0x8780 || sp[8 + 2] > 0xFFFFFF) {
            r = 1;
        }
        n += r;
        p += 0x30;
    } while (--i != 0);
    for (i = *(u32 *)(arg0 + 0x100) % 3 - 1; i != -1; i--) {
        func_001C9B88((void *)0x70000000, p);
        r = 0;
        if (sp[0] < 0x6C00 || sp[0] > 0x9400 || sp[1] < 0x7880 || sp[1] > 0x8780 || sp[2] > 0xFFFFFF) {
            r = 1;
        }
        n += r;
        p += 0x10;
    }
    return n == *(u32 *)(arg0 + 0x100);
}

extern void func_0010C970(char *);

/* ER-308: VU0 macro inline asm in a C function, ruling 3.3 (recipes 2.74, 2.77): one block for the VU0 run,
   operands destination first (out, matrix, in), address arithmetic in C. Names, types and offsets are Unconfirmed readings. */
s32 func_0010FE20(char *arg0) {
    __asm__ __volatile__(
        "lqc2 $vf25, 0x30(%2)\n"
        "lqc2 $vf1, 0x0(%1)\n"
        "lqc2 $vf2, 0x10(%1)\n"
        "lqc2 $vf3, 0x20(%1)\n"
        "lqc2 $vf4, 0x30(%1)\n"
        "vmulax.xyzw ACC, $vf1, $vf25x\n"
        "vmadday.xyzw ACC, $vf2, $vf25y\n"
        "vmaddaz.xyzw ACC, $vf3, $vf25z\n"
        "vmaddw.xyzw $vf25, $vf4, $vf25w\n"
        "sqc2 $vf25, 0x30(%0)\n"
        : : "r"(arg0 + 0x10), "r"(D_001FF200), "r"(arg0 + 0x50));
    if (*(f32 *)(arg0 + 0x4C) < 1024.0f) {
        func_0010C790(arg0);
        return *(s32 *)(arg0 + 0xEC);
    }
    func_0010C970(arg0);
    return *(s32 *)(arg0 + 0x154);
}

/* ER-308: VU0 macro inline asm in a C function, ruling 3.3 (recipes 2.74, 2.77): one block for the VU0 run,
   operands destination first (out, matrix, in), address arithmetic in C. Names, types and offsets are Unconfirmed readings. */
s32 func_0010FEB0(char *arg0) {
    if (*(f32 *)(arg0 + 0x114) > 400.0f) {
        return 1;
    }
    __asm__ __volatile__(
        "lqc2 $vf25, 0x30(%2)\n"
        "lqc2 $vf1, 0x0(%1)\n"
        "lqc2 $vf2, 0x10(%1)\n"
        "lqc2 $vf3, 0x20(%1)\n"
        "lqc2 $vf4, 0x30(%1)\n"
        "vmulax.xyzw ACC, $vf1, $vf25x\n"
        "vmadday.xyzw ACC, $vf2, $vf25y\n"
        "vmaddaz.xyzw ACC, $vf3, $vf25z\n"
        "vmaddw.xyzw $vf25, $vf4, $vf25w\n"
        "sqc2 $vf25, 0x30(%0)\n"
        : : "r"(arg0 + 0x10), "r"(D_001FF200), "r"(arg0 + 0x50));
    if (*(f32 *)(arg0 + 0x4C) < *(f32 *)(arg0 + 0x15C)) {
        return 1;
    }
    return 0;
}

extern float D_001FF240[];
extern float D_0035B838;
extern float D_0035B83C;

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_0010FF30(void *arg0) {
    char *p = arg0;
    s32 v[4];
    f32 dx;
    f32 dz;
    f32 t;

    dx = D_001FF340[0] - *(f32 *)(p + 0x90);
    if (!(dx > 0.0f)) {
        dx = -dx;
    }
    if (dx > D_0035B838) {
        *(u16 *)(p + 2) |= 2;
        return 1;
    }
    dz = D_001FF340[2] - *(f32 *)(p + 0x98);
    if (!(dz > 0.0f)) {
        dz = -dz;
    }
    if (dz > D_0035B838) {
        *(u16 *)(p + 2) |= 2;
        return 1;
    }
    *(u16 *)(p + 2) &= ~2;
    func_001C9EE8((float *)0x70000000, D_001FF240, p + 0x50);
    if (*(f32 *)0x70000038 > 17010000.0f) {
        return 1;
    }
    if (*(f32 *)0x70000038 > 16777400.0f) {
        if (*(f32 *)0x70000030 < -1024000.0f || *(f32 *)0x70000030 > 1024000.0f) {
            return 1;
        }
    }
    dx = dx * dx + dz * dz;
    if (dx > 1440000.0f) {
        func_00111620((s32)(p + 0x90), (s32)v);
        if (dx < 360000.0f) {
            if (v[1] > 0x18000) {
                return 1;
            }
            if (v[1] < -0x8000) {
                return 1;
            }
            if (v[0] > 0x18000) {
                return 1;
            }
            if (v[0] < -0x8000) {
                return 1;
            }
        } else if (dx > 3240000.0f) {
            if (v[1] > 0xC000) {
                return 1;
            }
            if (v[1] < 0) {
                return 1;
            }
            if (v[0] > 0xC000) {
                return 1;
            }
            if (v[0] < 0x4000) {
                return 1;
            }
        } else {
            if (v[1] > 0x10000) {
                return 1;
            }
            if (v[1] < 0) {
                return 1;
            }
            if (v[0] > 0x10000) {
                return 1;
            }
            if (v[0] < 0) {
                return 1;
            }
        }
    }
    t = D_001FF340[1] - *(f32 *)(p + 0x94);
    dx += t * t;
    if (dx >= D_0035B83C) {
        return 1;
    }
    return 0;
}


/* ER-189: by hand, the early exits first (recipes 2.43); one result variable, the first two range blocks jump to the
   tail (the game's beqz there; || folds the pair into one unsigned range test). 0x70000000 is the EE scratchpad.
   Names, types and offsets are Unconfirmed readings. */
s32 func_00110198(char *arg0) {
    s32 sp[4];
    float dx;
    float dz;
    float x;
    float z;
    float dy;
    s32 r;

    dx = D_001FF340[0] - *(float *)(arg0 + 0x90);
    if (!(0.0f < dx)) {
        dx = -dx;
    }
    if (D_0035B838 < dx) {
        goto out;
    }
    dz = D_001FF340[2] - *(float *)(arg0 + 0x98);
    if (!(0.0f < dz)) {
        dz = -dz;
    }
    if (D_0035B838 < dz) {
out:
        r = 1;
        *(u16 *)(arg0 + 2) |= 2;
        return r;
    }
    *(u16 *)(arg0 + 2) &= ~2;
    func_001C9EE8((float *)0x70000000, D_001FF240, arg0 + 0x50);
    z = *(float *)0x70000038;
    if (1.701e7f < z) {
        goto one;
    }
    if (1.67774e7f < z) {
        x = *(float *)0x70000030;
        if (x < -1024000.0f) {
            goto one;
        }
        if (1024000.0f < x) {
            goto one;
        }
    }
    dx = dx * dx + dz * dz;
    if (1.44e6f < dx) {
        func_00111620((s32)(arg0 + 0x90), (s32)sp);
        if (dx < 3.6e5f) {
            if (sp[1] > 0x18000) goto one;
            if (sp[1] < -0x8000) goto one;
            if (sp[0] > 0x18000) goto one;
            if (sp[0] >= -0x8000) goto tail;
            goto one;
        } else if (5.76e6f < dx) {
            if (sp[1] > 0xC000) goto one;
            if (sp[1] < 0x4000) goto one;
            if (sp[0] > 0xC000) goto one;
            if (sp[0] >= 0x4000) goto tail;
            goto one;
        } else {
            if (sp[1] > 0x14000) goto one;
            if (sp[1] < -0x4000) goto one;
            if (sp[0] > 0x14000) goto one;
            if (sp[0] < -0x4000) goto one;
        }
    }
tail:
    dy = D_001FF340[1] - *(float *)(arg0 + 0x94);
    r = 0;
    dx += dy * dy;
    if (D_0035B83C <= dx) {
        r = 1;
    }
    return r;
one:
    return 1;
}

/* ER-339: by hand (from the main session draft f0418_b.c): early returns instead of goto one, which keeps the game's
   separate "return 1" block. func_00111620 is called before its definition (implicit int, as in func_00110198 above
   it). Names, types and offsets are Unconfirmed readings. */
s32 func_00110418(char *arg0) {
    s32 sp[4];
    float dx;
    float dz;
    float y;

    if (*(float *)(arg0 + 0x114) < 200.0f) {
        dx = D_001FF340[0] - *(float *)(arg0 + 0x90);
        dz = D_001FF340[2] - *(float *)(arg0 + 0x98);
        dx = dx * dx + dz * dz;
        *(u16 *)(arg0 + 2) &= 0xFF7F;
        if (1.44e6f < dx) {
            func_00111620((s32)(arg0 + 0x90), (s32)sp);
            y = sp[2];
            if (1.8e7f < y) return 1;
            if (3.24e6f < dx) {
                if (sp[1] > 0xC000) return 1;
                if (sp[1] < 0x4000) return 1;
                if (sp[0] > 0xC000) return 1;
                if (sp[0] < 0x4000) return 1;
                if (y < 0.0f) return 1;
                if (1.296e7f < dx) {
                    *(u16 *)(arg0 + 2) |= 0x80;
                }
            } else {
                if (sp[1] > 0x10000) return 1;
                if (sp[1] < 0) return 1;
                if (sp[0] > 0x10000) return 1;
                if (sp[0] < 0) return 1;
            }
        }
    }
    return 0;
}

extern s32 D_01ADD530[];

/* ER-352: by hand. A GIF A+D packet: the four tag words through the s32 cursor p, the register pairs through the
   u64 cursor q, p set to q after each group of pairs and the end r taken from p (the game chains the group bases;
   recipes 2.97). Names, types and offsets are Unconfirmed readings. */
void func_00110588(void) {
    s32 *p = D_01ADD530;
    u64 *q;
    s32 *r;

    *p++ = 0x8007;
    *p++ = 0x10004000;
    *p++ = 0xE;
    *p++ = 0;
    q = (u64 *)p;
    q[0] = 0;
    q[1] = 0x49;
    q[2] = 0xA;
    q[3] = 0x42;
    q += 4;
    p = (s32 *)q;
    q[0] = 0;
    q[1] = 0x49;
    q[2] = 0x44;
    q[3] = 0x43;
    q += 4;
    p = (s32 *)q;
    q[0] = 0x70FF5;
    q[1] = 0x47;
    q[2] = 0x70FF5;
    q[3] = 0x48;
    q[4] = (u64)*(s32 *)(D_0035B8F0 + 0xD0) | ((u64)*(s32 *)(D_0035B8F0 + 0xD4) << 8) |
           ((u64)*(s32 *)(D_0035B8F0 + 0xD8) << 16);
    q[5] = 0x3D;
    r = p + 12;
    func_00104548((s32)D_01ADD530, (r - D_01ADD530) / 4);
}

extern s32 D_01ADD6C0[];

/* ER-352: by hand. A GIF A+D packet: the four tag words through the s32 cursor p, the register pairs through the
   u64 cursor q, p set to q after each group of pairs and the end r taken from p (the game chains the group bases;
   recipes 2.97). Names, types and offsets are Unconfirmed readings. */
void func_00110678(void) {
    s32 *p = D_01ADD6C0;
    u64 *q;
    s32 *r;

    *p++ = 0x8007;
    *p++ = 0x10004000;
    *p++ = 0xE;
    *p++ = 0;
    q = (u64 *)p;
    q[0] = 0;
    q[1] = 0x49;
    q[2] = 0x48;
    q[3] = 0x42;
    q += 4;
    p = (s32 *)q;
    q[0] = 0;
    q[1] = 0x49;
    q[2] = 0x48;
    q[3] = 0x43;
    q += 4;
    p = (s32 *)q;
    q[0] = 0x70FF5;
    q[1] = 0x47;
    q[2] = 0x71FF1;
    q[3] = 0x48;
    q[4] = 0;
    q[5] = 0x3D;
    r = p + 12;
    func_00104548((s32)D_01ADD6C0, (r - D_01ADD6C0) / 4);
}

extern s32 D_01ADD850[];

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
void func_00110748(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 *p = D_01ADD850;

    *p++ = 0x8002;
    *p++ = 0x10004000;
    *p++ = 0xE;
    *p++ = 0;
    ((s64 *)p)[0] = 0;
    ((s64 *)p)[1] = 0x49;
    ((s64 *)p)[2] = arg0 | ((s64)arg1 << 2) | ((s64)arg2 << 4) | ((s64)arg3 << 6) | ((s64)arg4 << 32);
    if (arg5 == 1) {
        ((s64 *)p)[3] = 0x42;
    } else {
        ((s64 *)p)[3] = 0x43;
    }
    p += 8;
    func_00104548((s32)D_01ADD850, (p - D_01ADD850) / 4);
}

/* ER-339: by hand. Builds a 1-qword GIF packet in D_01ADD8D0 (tag 0x8001, then the TEST register value from the eight
   bit fields and register 0x47 or 0x48, Unconfirmed reading) and sends it with func_00104548. Defined void: the
   extern at func_00128940 says s32 and must change (see report). Names, types and offsets are Unconfirmed readings. */
extern s32 D_01ADD8D0[];

void func_001107F8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    s32 *p = D_01ADD8D0;

    *p++ = 0x8001;
    *p++ = 0x10004000;
    *p++ = 0xE;
    *p++ = 0;
    *(s64 *)p = (s64)a0 | ((s64)a1 << 1) | ((s64)a2 << 4) | ((s64)a3 << 12) | ((s64)a4 << 14) | ((s64)a5 << 15) |
                ((s64)a6 << 16) | ((s64)a7 << 17);
    if (a8 == 1) {
        ((s64 *)p)[1] = 0x47;
    } else {
        ((s64 *)p)[1] = 0x48;
    }
    p += 4;
    func_00104548((s32)D_01ADD8D0, (p - D_01ADD8D0) / 4);
}

extern s32 D_01ADD950[];

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
void func_001108B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *p = D_01ADD950;

    *p = 0x8001;
    p++;
    *p = 0x10004000;
    p++;
    *p = 0xE;
    p++;
    *p = 0;
    p++;
    *(u64 *)p = (u64)arg0 | ((u64)arg1 << 24) | ((u64)arg2 << 32);
    if (arg3 == 1) {
        *(u64 *)(p + 2) = 0x4E;
    } else {
        *(u64 *)(p + 2) = 0x4F;
    }
    p += 4;
    func_00104548((s32)D_01ADD950, (p - D_01ADD950) / 4);
}

extern s32 D_01ADD9D0[];

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
void func_00110948(s32 arg0, s32 arg1, s32 arg2) {
    s32 *p = D_01ADD9D0;
    s64 *q;

    *p++ = 0x8001;
    *p++ = 0x10004000;
    *p++ = 0xE;
    *p++ = 0;
    q = (s64 *)p;
    *q++ = arg0 | ((s64)arg1 << 15) | ((s64)arg2 << 32);
    *q++ = 0x3B;
    func_00104548((s32)D_01ADD9D0, ((s32 *)q - D_01ADD9D0) / 4);
}

extern s32 D_01ADDA50[];
void func_001109C8(s32 arg0, s32 arg1, s32 arg2) {
    u32 *p = D_01ADDA50;
    u64 *q;

    *p++ = 0x8001;
    *p++ = 0x10004000;
    *p++ = 0xE;
    *p++ = 0;
    q = (u64 *)p;
    *q++ = (u64)arg0 | ((u64)arg1 << 8) | ((u64)arg2 << 16);
    *q++ = 0x3D;
    func_00104548((s32)D_01ADDA50, ((u32 *)q - (u32 *)D_01ADDA50) / 4);
}

extern s32 D_01ADDAD0[];

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
void func_00110A50(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 *p = D_01ADDAD0;

    *p++ = 0x8001;
    *p++ = 0x10004000;
    *p++ = 0xE;
    *p++ = 0;
    ((s64 *)p)[0] = arg0 | ((s64)arg1 << 2) | ((s64)arg2 << 5) | ((s64)arg3 << 6) | ((s64)arg4 << 9) |
                    ((s64)arg5 << 19) | ((s64)arg6 << 32);
    if (arg7 == 1) {
        ((s64 *)p)[1] = 0x14;
    } else {
        ((s64 *)p)[1] = 0x15;
    }
    p += 4;
    func_00104548((s32)D_01ADDAD0, (p - D_01ADDAD0) / 4);
}

extern s32 D_01ADDB50[];

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
void func_00110B00(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 *p = D_01ADDB50;

    *p = 0x8001;
    p++;
    *p = 0x10004000;
    p++;
    *p = 0xE;
    p++;
    *p = 0;
    p++;
    *(u64 *)p = ((u64)arg0 << 20) | ((u64)arg1 << 37) | ((u64)arg2 << 51) | ((u64)arg3 << 55) | ((u64)arg4 << 56) | ((u64)arg5 << 61);
    if (arg6 == 1) {
        *(u64 *)(p + 2) = 0x16;
    } else {
        *(u64 *)(p + 2) = 0x17;
    }
    p += 4;
    func_00104548((s32)D_01ADDB50, (p - D_01ADDB50) / 4);
}

extern int D_0035B810;

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; early returns with the 0x214 byte tested in each arm
   (m2c's goto and flag local gave other registers) (recipes 2.72). Names, types and offsets are Unconfirmed
   readings. */
void func_00110BB0(void) {
    char *g;

    g = D_001FF890;
    if (g[0x213] != 0) {
        return;
    }
    if (*(s32 *)(g + 0x288) & 0x200) {
        if (g[0x214] != 0) {
            return;
        }
        if ((D_0035B810 & 3) != 0) {
            return;
        }
    } else if (g[0x214] != 0) {
        return;
    }
    D_001F65E8[2]++;
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00110C00(s32 arg0, s32 arg1, s32 arg2) {
    u32 t;
    s32 h;
    s32 m;
    s32 s;
    s32 a;
    s32 b;

    t = D_001F65E8[2];
    s = t % 60;
    m = (t / 60) % 60;
    h = (t / 3600 + 12) % 24;
    a = arg1 * 60 + arg2 + (arg0 + 12) * 3600;
    b = s + m * 60 + (h + 12) * 3600;
    if (b < a) {
        b = a - b;
    } else {
        b = 86400 - (b - a);
    }
    D_001F65E8[2] += b;
}

extern char D_001FF2F0[];
extern char D_0032EAF0[];
extern char D_001FF280[];
extern f32 D_001FF318[];
extern s32 D_001FF320[];
extern s64 D_00202C00[];
extern s64 D_00202E30[];
extern void func_001C9F90(void *, void *, void *);
extern void func_001C9B28(void *, void *);

/* ER-339: by hand: the clock bytes of D_001F65E8 from its second counter, then (when the 0x120 flag is set) two
   hour-table colours blended, two hour-angle vectors, a light matrix and four RGBAQ words from (s64) float casts
   (ruling 3.32 / recipes 2.86). The body reads the clock through a pointer local set after the float conversion
   (gcse then shares only the %hi with the first block, as the game). Names, types and offsets are Unconfirmed
   readings. */
void func_00110CB0(void) {
    f32 m[4][4];
    f32 a[4];
    f32 b[4];
    f32 c[4];
    f32 d[4];
    s32 col[4];
    u32 t;
    f32 f;
    f32 g;
    f32 k;
    f32 e;
    f32 h;
    f32 z;
    s64 c17;
    s64 c16;
    u8 *q;

    t = D_001F65E8[2];
    ((u8 *)D_001F65E8)[5] = t % 60;
    ((u8 *)D_001F65E8)[4] = (t / 60) % 60;
    ((u8 *)D_001F65E8)[3] = (t / 3600 + 12) % 24;
    ((s16 *)D_001F65E8)[6] = (t + 43200) / 86400;
    if (((u8 *)D_0035B8F0)[0x120] != 0) {
        f = (t % 3600) / 3600.0f;
        q = (u8 *)D_001F65E8;
        g = 1.0f - f;
        z = 0.0f;
        c17 = (s64)0x8000 << 17;
        c16 = (s64)0x8000 << 16;
        func_001CA048(c, (f32 *)(D_0032EAF0 + ((q[3] + 1) % 24) * 16), f);
        func_001CA048(d, (f32 *)(D_0032EAF0 + q[3] * 16), g);
        func_001C9FE8(c, c, d);
        func_001C9F90(D_001F58F0, D_001FF2F0, c);
        func_001C9F90((char *)D_001F58F0 - 0x30, D_001FF2F0 - 0x30, c);
        func_001C9F90((char *)D_001F58F0 - 0x20, D_001FF2F0 - 0x20, c);
        func_001C9F90((char *)D_001F58F0 - 0x10, D_001FF2F0 - 0x10, c);
        a[0] = q[3] / 12.0f * 3.1415927f;
        a[2] = z;
        a[1] = z;
        k = a[0] + 3.1415927f;
        func_001D76D0(m[0], D_001F5780, k - (f32)(s32)(k / 6.2831855f) * 6.2831855f - 3.1415927f);
        a[0] = z;
        a[1] = 0.866f;
        a[2] = 0.5f;
        func_001C9F60(a, m, a);
        b[0] = (q[3] + 1) % 24 / 12.0f * 3.1415927f;
        b[2] = z;
        b[1] = z;
        e = b[0] + 3.1415927f;
        func_001D76D0(m[0], D_001F5780, e - (f32)(s32)(e / 6.2831855f) * 6.2831855f - 3.1415927f);
        b[0] = z;
        b[1] = 0.866f;
        b[2] = 0.5f;
        func_001C9F60(b, m, b);
        func_001CA048(a, a, g);
        func_001CA048(b, b, f);
        func_001C9FE8(a, a, b);
        func_001CA048(a, a, 3.0f);
        h = 1.0f - (c[1] + c[1]);
        func_001CA048(a, a, 1.0f - h);
        m[0][0] = ((f32 *)D_001FF280)[0] * h + a[0];
        m[0][1] = ((f32 *)D_001FF280)[1] * h + a[0];
        m[0][2] = ((f32 *)D_001FF280)[2] * h + a[0];
        m[1][0] = ((f32 *)D_001FF280)[4] * h + a[1];
        m[1][1] = ((f32 *)D_001FF280)[5] * h + a[1];
        m[1][2] = ((f32 *)D_001FF280)[6] * h + a[1];
        m[2][0] = ((f32 *)D_001FF280)[8] * h + a[2];
        m[2][1] = ((f32 *)D_001FF280)[9] * h + a[2];
        m[2][2] = ((f32 *)D_001FF280)[10] * h + a[2];
        func_001C9B18(m[3], D_001FF280 + 0x30);
        func_001CA048(m[0], m[0], 0.25f);
        func_001CA048(m[1], m[1], 0.25f);
        func_001CA048(m[2], m[2], 0.25f);
        func_001D75C8(D_001F5880, m);
        *(f32 *)(D_0035B8F0 + 0xC8) = D_001FF318[0] * ((0.5f - c[0]) * 5.0f + 1.0f);
        col[0] = c[0] * (f32)D_001FF320[0];
        col[1] = c[1] * (f32)D_001FF320[1];
        col[2] = c[2] * (f32)D_001FF320[2];
        func_001C9B28(D_0035B8F0 + 0xD0, col);
        D_00202C00[0] = ((s64)(f32)col[0] | c17) | (((s64)(f32)col[2] << 16) | ((s64)(f32)col[1] << 8)) | c16;
        D_00202C00[30] = ((s64)(f32)col[0] | c17) | (((s64)(f32)col[2] << 16) | ((s64)(f32)col[1] << 8)) | c16;
        D_00202E30[0] = ((s64)(f32)col[0] | c17) | (((s64)(f32)col[2] << 16) | ((s64)(f32)col[1] << 8)) | c16;
        D_00202E30[30] = ((s64)(f32)col[0] | c17) | (((s64)(f32)col[2] << 16) | ((s64)(f32)col[1] << 8)) | c16;
    }
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void* func_00111348(void *arg0, void *arg1, f32 arg2) {
    f32 v[4];
    char *p;
    char *best;
    char *o;
    s32 i;
    s32 n;
    f32 min;
    f32 d;

    best = NULL;
    p = (char *)D_002488C0;
    min = 16777216.0f;
    arg2 = arg2 * arg2;
    n = *(u16 *)((char *)D_0035B8F0 + 4);
    for (i = 0; i < n; i++, p += 0x180) {
        o = *(char **)p;
        if (*(s16 *)(p + 0x64) > 0 && !(*(u16 *)(o + 2) & 4)) {
            func_001CA018(v, arg0, o + 0x90);
            d = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
            if (d < arg2 && d < min) {
                min = d;
                best = p;
            }
        }
    }
    if (best != NULL) {
        *(f32 *)arg1 = sqrtf(min);
        return best;
    }
    return NULL;
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
f32 func_00111480(f32 *arg0, f32 *arg1) {
    f32 v[4];

    func_001CA018(v, arg0, arg1);
    return sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
}

/* ER-301: by hand from the m2c draft: the 2D distance of func_001CA018's difference vector (x, z). Names, types and
   offsets are Unconfirmed readings. */
float func_001114E8(char *a0, float *a1) {
    float v[4];

    func_001CA018(v, a0, a1);
    return sqrtf(v[0] * v[0] + v[2] * v[2]);
}

extern float func_001E41B8(float, float);

/* ER-014. Types Unconfirmed; the return type (float) is a reading: the code is the same if nothing is returned. */
float func_00111548(float *a0, float *a1) {
    float v[4];

    func_001CA018(v, a0, a1);
    return func_001E41B8(v[0], v[2]);
}

/* ER-301: by hand from the m2c draft, as func_00111548: func_001E41B8 of y and the x-z length of func_001CA018's
   vector. Names, types and offsets are Unconfirmed readings. */
float func_00111578(float *a0, float *a1) {
    float v[4];

    func_001CA018(v, a0, a1);
    return func_001E41B8(v[1], sqrtf(v[0] * v[0] + v[2] * v[2]));
}

extern float D_0035B94C[];

/* ER-026 (parked by ER-014). Steps *a0 by 0.01 toward a1. Names and types Unconfirmed; D_0035B94C (-0.0 in
   .sdata) is read through %hi / %lo, so it is declared without a size (a sized float would be $gp-relative). */
void func_001115E0(float *a0, float a1) {
    float f = *a0;

    if (f - a1 < D_0035B94C[0]) {
        *a0 = f + 0.01f;
    } else {
        *a0 = f - 0.01f;
    }
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00111620(s32 arg0, s32 arg1) {
    func_001C9B38(D_001FF200);
    func_001C9B88((void *)arg1, (void *)arg0);
}

/* ER-081: by hand from the m2c draft (index of the largest of seven s16); names, types and offsets are Unconfirmed readings. */
s32 func_00111660(void *arg0) {
    s16 *t;
    s16 *p;
    s16 max;
    s32 i;
    s32 best;

    t = *(s16 **)((char *)arg0 + 0x70);
    best = 0;
    i = 1;
    max = t[0];
    p = t + 1;
    do {
        if (max < *p) {
            max = *p;
            best = i;
        }
        i++;
        p++;
    } while (i < 7);
    return best;
}

extern s32 D_0035B89C;

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001116A8(void) {
    D_0035B89C += 1;
    *(s32 *)0x10000010 |= 0x400;
}

/* ER-125: from an m2c draft; 0x10000000 is the EE's Timer 0 count register (T0_COUNT), so volatile (ruling 3.16).
   Names Unconfirmed. */
void func_001116D0(void) {
    D_0035B89C = 0;
    *(volatile s32 *)0x10000000 = 0; /* ruling 3.16: hardware register */
}

/* ER-125: from an m2c draft; reads the EE's Timer 0 count register (T0_COUNT, 0x10000000), so volatile (ruling 3.16).
   Names Unconfirmed. */
s32 func_001116E0(void) {
    return D_0035B89C * 60000 + *(volatile s32 *)0x10000000; /* ruling 3.16: hardware register */
}

extern s32 func_00100EC0(s32, s32);
extern s32 func_00111740(s32 *, s32);

/* ER-164: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_00111700(s32 arg0, s32 arg1, s32 arg2) {
    func_00100EC0(arg0, arg1);
    return func_00111740((s32 *) arg1, arg2);
}

extern void func_00111780(s32 *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the offset added to a char pointer (recipes 2.72). Names,
   types and offsets are Unconfirmed readings. */
s32 func_00111740(s32 *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_00111780(arg0);
    }
    return (s32)((char *)arg0 + *arg0);
}

void func_00111778(void) {
}

/* Unofficial: a GS TEX0 register value as bitfields (field names as the GS manual's TEX0). */
typedef struct {
    u64 TBP0 : 14;
    u64 TBW : 6;
    u64 PSM : 6;
    u64 TW : 4;
    u64 TH : 4;
    u64 TCC : 1;
    u64 TFX : 2;
    u64 CBP : 14;
    u64 CPSM : 4;
    u64 CSM : 1;
    u64 CSA : 5;
    u64 CLD : 3;
} T111780;

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings.
   ER-423 (recipes 2.123): TH and TW are read into locals before the call, TH first; `w` and `h` are Unofficial. */
void func_00111780(s32 *arg0) {
    Vec4 pk[6];
    s32 w;
    s32 h;

    func_001D4718(2);
    h = ((T111780 *)(arg0 + 4))->TH;
    w = ((T111780 *)(arg0 + 4))->TW;
    func_001CEF98(pk, (u16)((T111780 *)(arg0 + 4))->TBP0, (u16)((T111780 *)(arg0 + 4))->TBW, (u16)((T111780 *)(arg0 + 4))->PSM, 0, 0, (s16)(1 << w), (s16)(1 << h));
    func_001D03E0(0);
    func_001CF2C0(pk, arg0 + 8);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) { /* ruling 3.16: hardware registers */
    }
    if (((T111780 *)(arg0 + 4))->PSM == 0x13) {
        func_001CEF98(pk, (u16)((T111780 *)(arg0 + 4))->CBP, 1, (u16)((T111780 *)(arg0 + 4))->CPSM, 0, 0, 0x10, 0x10);
        func_001D03E0(0);
        func_001CF2C0(pk, (char *)arg0 + (arg0[1] + 0x20));
        while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) { /* ruling 3.16: hardware registers */
        }
    } else if (((T111780 *)(arg0 + 4))->PSM == 0x14) {
        func_001CEF98(pk, (u16)((T111780 *)(arg0 + 4))->CBP, 1, (u16)((T111780 *)(arg0 + 4))->CPSM, 0, 0, 8, 2);
        func_001D03E0(0);
        func_001CF2C0(pk, (char *)arg0 + (arg0[1] + 0x20));
        while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) { /* ruling 3.16: hardware registers */
        }
    }
}

extern u32 D_01ADDBD0[];

/* ER-339: by hand. The GIF DMA channel registers as volatile (ruling 3.16: hardware register), as func_00104548.
   Names, types and offsets are Unconfirmed readings. */
void func_001119B8(void) {
    u32 *p = D_01ADDBD0;

    *p = 0x70000002;
    p++;
    *p = 0;
    p++;
    *p = 0;
    p++;
    *p = 0;
    p++;
    *p = 0x8001;
    p++;
    *p = 0x10004000;
    p++;
    *p = 0xE;
    p++;
    *p = 0;
    p++;
    *p = 0xFFFFFFFF;
    p++;
    *p = 0;
    p++;
    *p = 0x3F;
    p++;
    *p = 0;
    func_001D03E0(0);
    while (*(volatile s32 *)0x1000A000 & 0x100) {
    }
    *(volatile s32 *)0x1000A010 = 0;
    *(volatile s32 *)0x1000A030 = (s32)D_01ADDBD0;
    *(volatile s32 *)0x1000A000 = 0x105;
}

typedef struct { s32 off; s32 pad[3]; } TblEnt; /* Unofficial: a 16-byte table entry, the offset at +0 (Unconfirmed) */
typedef struct { s32 x0; u32 count; s32 pad[2]; TblEnt e[1]; } TblHdr; /* Unofficial: the table header, the count at +4 (Unconfirmed) */

/* ER-306: by hand: a cursor local copied from the table base (the game keeps the base and the copy in two
   registers), the entries indexed (gcc builds the entry pointer itself) and the offset added as integers.
   Names, types and offsets are Unconfirmed readings. */
s32 func_00111AB0(s32 arg0, s32 arg1, s32 arg2) {
    char *p = (char *)arg1;
    TblHdr *h = (TblHdr *)p;
    TblEnt *e;
    u32 i;

    func_00100EC0(arg0, arg1);
    p += 0x10;
    e = (TblEnt *)p;
    p += h->count * 0x10;
    for (i = 0; i < h->count; i++) {
        p = (char *)func_00111740((s32 *)(e[i].off + arg1), arg2);
    }
    return (s32)p;
}

extern void func_001C1880(void);

/* ER-306: by hand: a cursor local copied from the table base (the game keeps the base and the copy in two
   registers), the entries indexed (gcc builds the entry pointer itself) and the offset added as integers.
   Names, types and offsets are Unconfirmed readings. */
void* func_00111B58(s32 arg0, s32 arg1, s32 arg2) {
    char *p = (char *)arg1;
    TblHdr *h = (TblHdr *)p;
    TblEnt *e;
    u32 i;

    func_001C16C0(arg0, (void *)arg1, 0, 1);
    func_001C1880();
    p += 0x10;
    e = (TblEnt *)p;
    p += h->count * 0x10;
    for (i = 0; i < h->count; i++) {
        p = (char *)func_00111740((s32 *)(e[i].off + arg1), arg2);
    }
    return p;
}


/* ER-306: by hand: a cursor local copied from the table base (the game keeps the base and the copy in two
   registers), the entries indexed (gcc builds the entry pointer itself) and the offset added as integers.
   Names, types and offsets are Unconfirmed readings. */
s32 func_00111C10(s32 arg0, s32 arg1) {
    char *p = (char *)arg0;
    TblHdr *h = (TblHdr *)p;
    TblEnt *e;
    u32 i;

    p += 0x10;
    e = (TblEnt *)p;
    p += h->count * 0x10;
    for (i = 0; i < h->count; i++) {
        p = (char *)func_00111740((s32 *)(e[i].off + arg0), arg1);
    }
    return (s32)p;
}

/* Unofficial name: func_00111C10's body, as func_00111CB0 has it inlined (ruling 3.29) */
static inline s32 inline_00111C10(char *base, s32 arg1) {
    char *p = base;
    TblHdr *h = (TblHdr *)p;
    TblEnt *e;
    u32 i;

    p += 0x10;
    e = (TblEnt *)p;
    p += h->count * 0x10;
    for (i = 0; i < h->count; i++) {
        p = (char *)func_00111740((s32 *)(e[i].off + (s32)base), arg1);
    }
    return (s32)p;
}

/* ER-308: by hand, through the inline helper above. Placed by ER-406. Names, types and offsets are Unconfirmed readings. */
void func_00111CB0(char *arg0) {
    inline_00111C10(arg0, 1);
}

extern void *D_0035B848;

/* ER-301: from the m2c draft (ER-301 rerun): the hardware registers it polls or writes (0x1000A000.. GIF DMA channel,
   0x10003010 / 0x10003020 GIF MODE / STAT: Unconfirmed names) as volatile (ruling 3.16), the busy-waits as while
   loops. Names, types and offsets are Unconfirmed readings. */
void func_00111D28(s32 arg0) {
    s32 pk[24];

    *(volatile s32 *)0x10003010 |= 4;
    if (arg0 != 0) {
        func_001CEF98(pk, 0x1A40, 8, 0, 0, 0, 0x200, 0x80);
        func_001D03E0(0);
        func_001CF2C0(pk, *(void **)((char *)D_0035B848 + 0x24));
        while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
        }
        func_001CEF98(pk, 0x1E40, 8, 0, 0, 0, 0x200, 0x80);
        func_001D03E0(0);
        func_001CF2C0(pk, *(char **)((char *)D_0035B848 + 0x24) + 0x40000);
        while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
        }
        return;
    }
    func_001CEF98(pk, 0x1A40, 8, 0, 0, 0, 0x200, 0x80);
    func_001D03E0(0);
    func_001CF2C0(pk, *(void **)((char *)D_0035B848 + 0x20));
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
    func_001CEF98(pk, 0x1E40, 8, 0, 0, 0, 0x200, 0x80);
    func_001D03E0(0);
    func_001CF2C0(pk, *(char **)((char *)D_0035B848 + 0x20) + 0x40000);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
}

/* ER-339: by hand, the twin of func_00111D28 with func_001CF180 / func_001CF440 (as func_00101CC0): the busy-waits
   read the GIF DMA channel register 0x1000A000 and GIF_STAT 0x10003020 as volatile (ruling 3.16: hardware registers).
   Names, types and offsets are Unconfirmed readings. */
void func_00111F50(s32 arg0) {
    s32 pk[28];

    if (arg0 != 0) {
        func_001CF180(pk, 0x1A40, 8, 0, 0, 0, 0x200, 0x80);
        func_001D03E0(0);
        func_001CF440(pk, *(s32 **)((char *)D_0035B848 + 0x24));
        while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
        }
        func_001CF180(pk, 0x1E40, 8, 0, 0, 0, 0x200, 0x80);
        func_001D03E0(0);
        func_001CF440(pk, (s32 *)(*(char **)((char *)D_0035B848 + 0x24) + 0x40000));
        while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
        }
        return;
    }
    func_001CF180(pk, 0x1A40, 8, 0, 0, 0, 0x200, 0x80);
    func_001D03E0(0);
    func_001CF440(pk, *(s32 **)((char *)D_0035B848 + 0x20));
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
    func_001CF180(pk, 0x1E40, 8, 0, 0, 0, 0x200, 0x80);
    func_001D03E0(0);
    func_001CF440(pk, (s32 *)(*(char **)((char *)D_0035B848 + 0x20) + 0x40000));
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
}

extern s32 D_01ADDC00[];

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00112160(s32 arg0) {
    *(volatile s32 *)0x10003010 |= 4; /* ruling 3.16: hardware register */
    if (arg0 == 0) {
        func_001CEF98(D_01ADDC00, 0x1A40, 8, 0, 0, 0, 0x200, 0x80);
        func_001D03E0(0);
        func_001CF2C0(D_01ADDC00, *(char **)((char *)D_0035B848 + 0x20));
    } else if (arg0 == 1) {
        func_001CEF98(D_01ADDC00, 0x1E40, 8, 0, 0, 0, 0x200, 0x80);
        func_001D03E0(0);
        func_001CF2C0(D_01ADDC00, *(char **)((char *)D_0035B848 + 0x20) + 0x40000);
    } else if (arg0 == 2) {
        func_001CEF98(D_01ADDC00, 0x1A40, 8, 0, 0, 0, 0x200, 0x80);
        func_001D03E0(0);
        func_001CF2C0(D_01ADDC00, *(char **)((char *)D_0035B848 + 0x24) + 0x20);
    } else {
        func_001CEF98(D_01ADDC00, 0x1E40, 8, 0, 0, 0, 0x200, 0x80);
        func_001D03E0(0);
        func_001CF2C0(D_01ADDC00, *(char **)((char *)D_0035B848 + 0x24) + 0x40020);
    }
}

extern char D_002C48C0[];
extern char D_002748C0[];

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_001122E8(s32 arg0, s32 arg1) {
    s32 pk[28];
    s32 pk2[24];
    char *p = (char *)arg0;
    TblHdr *h = (TblHdr *)p;
    TblEnt *e;
    u32 i;

    func_001CF180(pk, 0x3C00, 1, 0, 0, 0, 0x40, 0x20);
    func_001D03E0(0);
    func_001CF440(pk, (s32 *)0x70000000);
    func_001CF180(pk, 0x2240, 8, 0, 0, 0, 0x200, 0x20);
    func_001D03E0(0);
    func_001CF440(pk, (s32 *)(D_0035B884 + 0x40000));
    p += 0x10;
    e = (TblEnt *)p;
    for (i = 0; i < h->count; i++) {
        func_00111740((s32 *)(e[i].off + arg0), 1);
    }
    func_001CF180(pk, 0x3C00, 1, 0, 0, 0, 0x40, 0x20);
    func_001D03E0(0);
    func_001CF440(pk, (s32 *)(D_002C48C0 + (arg1 << 13)));
    func_001CF180(pk, 0x2240, 8, 0, 0, 0, 0x200, 0x20);
    func_001D03E0(0);
    func_001CF440(pk, (s32 *)(D_002748C0 + (arg1 << 16)));
    func_001CEF98(pk2, 0x3C00, 1, 0, 0, 0, 0x40, 0x20);
    func_001D03E0(0);
    func_001CF2C0(pk2, (void *)0x70000000);
    func_001CEF98(pk2, 0x2240, 8, 0, 0, 0, 0x200, 0x20);
    func_001D03E0(0);
    func_001CF2C0(pk2, (void *)(D_0035B884 + 0x40000));
}

extern s32 D_0035B8E4;

/* ER-125: from an m2c draft by hand (the local is 0x60 bytes, not m2c's 64 words: Unconfirmed reading, an image
   transfer packet); alternates two VRAM layouts on a flag. Names and types Unconfirmed. */
void func_001124E8(s32 arg0) {
    u64 pk[12];

    if (D_0035B8E4 != 0) {
        func_001CEF98(pk, 0x3C20, 1, 0, 0, 0, 0x40, 0x20);
        func_001D03E0(0);
        func_001CF2C0(pk, D_002C48C0 + (arg0 << 13));
        func_001CEF98(pk, 0x2340, 8, 0, 0, 0, 0x200, 0x20);
        func_001D03E0(0);
        func_001CF2C0(pk, D_002748C0 + (arg0 << 16));
    } else {
        func_001CEF98(pk, 0x3C00, 1, 0, 0, 0, 0x40, 0x20);
        func_001D03E0(0);
        func_001CF2C0(pk, D_002C48C0 + (arg0 << 13));
        func_001CEF98(pk, 0x2240, 8, 0, 0, 0, 0x200, 0x20);
        func_001D03E0(0);
        func_001CF2C0(pk, D_002748C0 + (arg0 << 16));
    }
    D_0035B8E4 = D_0035B8E4 == 0;
}

INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_00354140);
INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_00354150);
INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_00354160);
INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_00354170);
INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_00354180);
INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_00354190);
INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_003541A0);
extern s32 func_001126A0(s32, s32, s32);
extern s32 func_00112D30(s32, s32, s32);

/* ER-149: by hand from the m2c draft; the string is its own .rodata (D_003541B0). func_00100EC0 is a stub that
   returns 1 and reads no argument; passing it arg0 and arg1 (already in $a0 / $a1, so no move) gives the game's
   saved-register choice (arg1 in $s0), arg0 alone or all four do not. Its parameters are Unconfirmed. */
s32 func_00112638(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_00100EC0(arg0, arg1) != 0) {
        func_001E9C10((s32 *)"Cannot Read MI2 File\n");
        return arg1;
    }
    return func_001126A0(arg1, arg2, arg3);
}

typedef struct {
    char *a[32];
    s32 b[32];
    u8 x100;
    u8 x101;
    s16 x102;
} T1126A0; /* Unofficial: as T1129B0 below */

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_001126A0(s32 arg0, s32 arg1, s32 arg2) {
    char *o = (char *)arg1;
    T1126A0 *tt;
    u8 v;
    s32 q;
    s32 i;
    s32 k;
    s32 x;
    char *rec;
    char *ent;
    u16 h;

    q = arg0;
    tt = *(T1126A0 **)(o + 0xE4);
    v = tt->x100;
    tt->x102 = 0;
    tt->x101 = v;
    tt->x100 = v + 1;
    *(u16 *)(o + 0xE8) |= 1;
    tt->a[tt->x101] = (char *)q;
    q += 0x10;
    *(u16 *)(o + 4) = *(u16 *)(tt->a[tt->x101] + 8);
    if (*(s32 *)(o + 0xE0) == 0) {
        *(s32 *)((char *)D_0035B848 + 8) = func_001037F8(*(s32 *)((char *)D_0035B848 + 8), o);
    }
    tt->b[tt->x101] = q;
    q += *(u16 *)(o + 4) << 6;
    for (i = 0; i < *(u16 *)(o + 4); i++) {
        rec = *(char **)(o + 0xE0) + i * 0xA0;
        *(s32 *)(rec + 0x7C) = 0;
        if (arg2 != 0) {
            if (*(s32 *)(tt->b[tt->x101] + i * 0x40 + 0x30) != 0) {
                *(s32 *)(tt->b[tt->x101] + i * 0x40 + 0x30) = arg0 + *(s32 *)(tt->b[tt->x101] + i * 0x40 + 0x30);
            }
        }
        x = *(s32 *)(tt->b[tt->x101] + i * 0x40 + 0x38);
        if (x != 0) {
            *(s32 *)(rec + 0x70) = ((u32)(x - 0x10) >> 6) * 0xA0 + *(s32 *)(o + 0xE0);
        } else {
            *(s32 *)(rec + 0x70) = 0;
        }
        x = *(s32 *)(tt->b[tt->x101] + i * 0x40 + 0x3C);
        if (x != 0) {
            *(s32 *)(rec + 0x74) = ((u32)(x - 0x10) >> 6) * 0xA0 + *(s32 *)(o + 0xE0);
        } else {
            *(s32 *)(rec + 0x74) = 0;
        }
        *(T10F1A0Q *)(rec + 0x40) = *(T10F1A0Q *)(*(char **)(tt->b[tt->x101] + i * 0x40 + 0x30) + 0x10);
        *(T10F1A0Q *)(rec + 0x50) = *(T10F1A0Q *)(*(char **)(tt->b[tt->x101] + i * 0x40 + 0x30) + 0x40);
        *(T10F1A0Q *)(rec + 0x60) = *(T10F1A0Q *)(*(char **)(tt->b[tt->x101] + i * 0x40 + 0x30) + 0x70);
        q += *(u16 *)(tt->b[tt->x101] + i * 0x40) << 7;
        *(u16 *)(rec + 0x7A) = *(u16 *)((*(T1126A0 **)(o + 0xE4))->b[tt->x101] + i * 0x40 + 6);
    }
    if (*(u16 *)(o + 0xE8) & 0x4000) {
        for (i = 0; i < *(u16 *)(o + 6); i++) {
            if (*(s32 *)(*(char **)(o + 0xF4) + i * 16 + 0xC) == 0) {
                for (k = 0; k < *(u16 *)(o + 4); k++) {
                    ent = (char *)((k << 6) + tt->b[tt->x101]);
                    h = *(u16 *)(ent + 4);
                    if (h != 0xFFFF && h == *(s32 *)(*(char **)(o + 0xF4) + i * 16 + 8)) {
                        *(s32 *)(*(char **)(o + 0xF4) + i * 16 + 0xC) = 1;
                        *(s32 *)(*(char **)(o + 0xF4) + i * 16 + 8) = *(u16 *)(ent + 6);
                        break;
                    }
                }
            }
        }
    }
    return q;
}

typedef struct {
    char *a[32];
    s32 b[32];
    u8 x100;
    u8 x101;
    s16 x102;
} T1129B0; /* Unofficial: the 0x110-byte record at 0xE4 (two 32-entry tables, a count, the selected index) */

/* ER-339: by hand. Aligns the cursor at *arg2 to 16, takes a 0x110-byte record for arg1 + 0xE4 (cleared with
   func_00101200), selects its next slot, stores arg0's two tables there, then fills arg1's 0xA0-byte records at 0xE0
   (links at 0x70 / 0x74 as record pointers, three 128-bit rows, ruling 3.28's type) and resolves the 16-byte entries
   at 0xF4 against the table. Names, types and offsets are Unconfirmed readings. */
s32 func_001129B0(s32 arg0, char *arg1, s32 *arg2) {
    s32 x;
    s32 r;
    s32 t;
    T1129B0 *tt;
    u8 v;
    s32 q;
    s32 i;
    s32 k;
    char *rec;
    char *ent;
    u16 h;

    x = *arg2;
    r = x & 0xF;
    if (r != 0) {
        x += 0x10;
        *arg2 = x - r;
    }
    t = *arg2;
    *arg2 = t + 0x110;
    *(s32 *)(arg1 + 0xE4) = t;
    func_00101200((int *)t, 0x44);
    tt = *(T1129B0 **)(arg1 + 0xE4);
    v = tt->x100;
    tt->x102 = 0;
    tt->x101 = v;
    tt->x100 = v + 1;
    *(u16 *)(arg1 + 0xE8) |= 1;
    q = arg0;
    tt->a[tt->x101] = (char *)q;
    q += 0x10;
    *(u16 *)(arg1 + 4) = *(u16 *)(tt->a[tt->x101] + 8);
    *arg2 = func_001037F8(*arg2, arg1);
    tt->b[tt->x101] = q;
    q += *(u16 *)(arg1 + 4) << 6;
    for (i = 0; i < *(u16 *)(arg1 + 4); i++) {
        rec = *(char **)(arg1 + 0xE0) + i * 0xA0;
        *(s32 *)(rec + 0x7C) = 0;
        if (*(s32 *)(tt->b[tt->x101] + i * 0x40 + 0x30) != 0) {
            *(s32 *)(tt->b[tt->x101] + i * 0x40 + 0x30) = arg0 + *(s32 *)(tt->b[tt->x101] + i * 0x40 + 0x30);
        }
        x = *(s32 *)(tt->b[tt->x101] + i * 0x40 + 0x38);
        if (x != 0) {
            *(s32 *)(rec + 0x70) = ((u32)(x - 0x10) >> 6) * 0xA0 + *(s32 *)(arg1 + 0xE0);
        } else {
            *(s32 *)(rec + 0x70) = 0;
        }
        x = *(s32 *)(tt->b[tt->x101] + i * 0x40 + 0x3C);
        if (x != 0) {
            *(s32 *)(rec + 0x74) = ((u32)(x - 0x10) >> 6) * 0xA0 + *(s32 *)(arg1 + 0xE0);
        } else {
            *(s32 *)(rec + 0x74) = 0;
        }
        *(T10F1A0Q *)(rec + 0x40) = *(T10F1A0Q *)(*(char **)(tt->b[tt->x101] + i * 0x40 + 0x30) + 0x10);
        *(T10F1A0Q *)(rec + 0x50) = *(T10F1A0Q *)(*(char **)(tt->b[tt->x101] + i * 0x40 + 0x30) + 0x40);
        *(T10F1A0Q *)(rec + 0x60) = *(T10F1A0Q *)(*(char **)(tt->b[tt->x101] + i * 0x40 + 0x30) + 0x70);
        q += *(u16 *)(tt->b[tt->x101] + i * 0x40) << 7;
        *(u16 *)(rec + 0x7A) = *(u16 *)((*(T1129B0 **)(arg1 + 0xE4))->b[tt->x101] + i * 0x40 + 6);
    }
    for (i = 0; i < *(u16 *)(arg1 + 6); i++) {
        if (*(s32 *)(*(char **)(arg1 + 0xF4) + i * 16 + 0xC) == 0) {
            for (k = 0; k < *(u16 *)(arg1 + 4); k++) {
                ent = (char *)((k << 6) + tt->b[tt->x101]);
                h = *(u16 *)(ent + 4);
                if (h != 0xFFFF && h == *(s32 *)(*(char **)(arg1 + 0xF4) + i * 16 + 8)) {
                    *(s32 *)(*(char **)(arg1 + 0xF4) + i * 16 + 0xC) = 1;
                    *(s32 *)(*(char **)(arg1 + 0xF4) + i * 16 + 8) = *(u16 *)(ent + 6);
                    break;
                }
            }
        }
    }
    return q;
}

/* ER-149: the twin of func_00112638 for MIX files; the string is its own .rodata (D_003541C8). Names Unconfirmed. */
s32 func_00112CC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_00100EC0(arg0, arg1) != 0) {
        func_001E9C10((s32 *)"Cannot Read MIX File\n");
        return arg1;
    }
    return func_00112D30(arg1, arg2, arg3);
}

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
s32 func_00112D30(s32 arg0, s32 arg1, s32 arg2) {
    u32 *h;
    s32 p;
    s32 m;
    u8 *t;
    u32 i;

    p = arg0;
    h = (u32 *)p;
    p += 0x10;
    p += *(u32 *)arg0 << 4;
    m = (s32)((u8 **)D_0035B848)[2] & 0xF;
    if (m != 0) {
        ((u8 **)D_0035B848)[2] = &((u8 **)D_0035B848)[2][0x10 - m];
    }
    t = ((u8 **)D_0035B848)[2];
    *(u8 **)(arg1 + 0xE4) = t;
    func_00101200((int *)t, 0x44);
    ((u8 **)D_0035B848)[2] += 0x110;
    for (i = 0; i < *h; i++) {
        p = func_001126A0(p, arg1, arg2);
    }
    return p;
}

extern char D_002045F0[];
typedef struct T112E18E_ {
    u16 x0;
    u16 x2;
    u16 x4;
    u16 x6;
    char pad8[0x30 - 8];
    s32 x30;
    s32 x34;
    s32 x38;
    s32 x3C;
} T112E18E; /* Unofficial: a 64-byte entry */
typedef struct {
    char *tab0[32];
    struct T112E18E_ *tab[32];
    u8 x100;
    u8 sel;
    s16 x102;
} T112E18;
typedef struct {
    char pad0[0x40];
    T10F1A0Q x40;
    T10F1A0Q x50;
    T10F1A0Q x60;
    char *x70;
    char *x74;
    char pad78[2];
    u16 x7A;
    s32 x7C;
    char pad80[0x20];
} T112E18R;
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } T112E18F;

typedef struct {
    char pad0[4];
    u16 x4;
    char pad6[0xE0 - 6];
    union { char *p; s32 i; } xE0; /* ruling 3.25: a union type for a slot read as a pointer and as an int */
    T112E18 *xE4;
    u16 xE8;
    char padEA[0xF4 - 0xEA];
    T112E18F *xF4;
} T112E18A; /* Unofficial: only the fields read here */
/* ER-339: by hand. Re-reads arg1->xE4 and its table at every use (gcse removes the reloads, which gives the
   game's copies); the 0xA0-byte records indexed by the counter (strength-reduced to a pointer); one counter for
   both loops. ER-356: the xE0 field as a union of a pointer and an int (placed code reads it both ways), ruling
   3.25's union reading (LuciDin, Sun 6 Dec 2026): its store is then in alias set 0 and stays after the x8 load, as
   in the game (5 words as a plain `char *`). Names, types and offsets are Unconfirmed readings; the type names are
   Unofficial. */
s32 func_00112E18(s32 arg0, T112E18A *arg1) {
    T112E18E *e;
    T112E18E *g;
    s32 p;
    s32 i;
    s32 k;
    u32 n0;
    u16 h;

    p = arg0;
    arg1->xE4->sel = arg1->xE4->x100;
    arg1->xE4->x100++;
    arg1->xE4->x102 = 0;
    n0 = arg1->x4;
    arg1->xE8 |= 1;
    arg1->xE4->tab0[arg1->xE4->sel] = (char *)p;
    p += 0x10;
    arg1->x4 = *(u16 *)(arg1->xE4->tab0[arg1->xE4->sel] + 8);
    arg1->xE0.p = D_002045F0;
    arg1->xE4->tab[arg1->xE4->sel] = (T112E18E *)p;
    p += arg1->x4 << 6;
    for (i = 0; i < arg1->x4; i++) {
        ((T112E18R *)D_002045F0)[i].x7C = 0;
        e = ((T112E18E *)(i * 64 + (s32)arg1->xE4->tab[arg1->xE4->sel]));
        if (e->x30 != 0) {
            e->x30 = arg0 + e->x30;
            ((T112E18R *)D_002045F0)[i].x40 = *(T10F1A0Q *)(((T112E18E *)(i * 64 + (s32)arg1->xE4->tab[arg1->xE4->sel]))->x30 + 0x10);
            ((T112E18R *)D_002045F0)[i].x50 = *(T10F1A0Q *)(((T112E18E *)(i * 64 + (s32)arg1->xE4->tab[arg1->xE4->sel]))->x30 + 0x40);
            ((T112E18R *)D_002045F0)[i].x60 = *(T10F1A0Q *)(((T112E18E *)(i * 64 + (s32)arg1->xE4->tab[arg1->xE4->sel]))->x30 + 0x70);
        }
        if (((T112E18E *)(i * 64 + (s32)arg1->xE4->tab[arg1->xE4->sel]))->x38 != 0) {
            ((T112E18R *)D_002045F0)[i].x70 = D_002045F0 + ((u32)(((T112E18E *)(i * 64 + (s32)arg1->xE4->tab[arg1->xE4->sel]))->x38 - 0x10) >> 6) * 0xA0;
            e = ((T112E18E *)(i * 64 + (s32)arg1->xE4->tab[arg1->xE4->sel]));
            e->x38 = arg0 + e->x38;
        }
        if (((T112E18E *)(i * 64 + (s32)arg1->xE4->tab[arg1->xE4->sel]))->x3C != 0) {
            ((T112E18R *)D_002045F0)[i].x74 = D_002045F0 + ((u32)(((T112E18E *)(i * 64 + (s32)arg1->xE4->tab[arg1->xE4->sel]))->x3C - 0x10) >> 6) * 0xA0;
            e = ((T112E18E *)(i * 64 + (s32)arg1->xE4->tab[arg1->xE4->sel]));
            e->x3C = arg0 + e->x3C;
        }
        p += ((T112E18E *)(i * 64 + (s32)arg1->xE4->tab[arg1->xE4->sel]))->x0 << 7;
        ((T112E18R *)D_002045F0)[i].x7A = ((T112E18E *)(i * 64 + (s32)arg1->xE4->tab[arg1->xE4->sel]))->x6;
    }
    if (arg1->xE8 & 0x4000) {
        for (i = 0; i < n0; i++) {
            if (((T112E18F *)(i * 16 + (s32)arg1->xF4))->xC == 0) {
                for (k = 0; k < arg1->x4; k++) {
                    g = ((T112E18E *)(k * 64 + (s32)arg1->xE4->tab[arg1->xE4->sel]));
                    h = g->x4;
                    if (h != 0xFFFF && h == ((T112E18F *)(i * 16 + (s32)arg1->xF4))->x8) {
                        ((T112E18F *)(i * 16 + (s32)arg1->xF4))->xC = 1;
                        ((T112E18F *)(i * 16 + (s32)arg1->xF4))->x8 = g->x6;
                        break;
                    }
                }
            }
        }
    }
    return p;
}

extern char D_002044E0[];

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_00113110(char *arg0, T112E18A *arg1) {
    char *h;
    s32 p;
    s32 i;

    p = (s32)arg0;
    h = (char *)p;
    p += 0x10;
    arg1->xE4 = (T112E18 *)D_002044E0;
    p += *(s32 *)arg0 * 16;
    ((s32 (*)(int *, u32))func_00101200)((int *)D_002044E0, 0x44); /* ruling 3.22 */
    for (i = 0; i < *(u32 *)h; i++) {
        p = func_00112E18(p, arg1);
    }
    return p;
}

extern void func_001CA090(void *, void *, void *, void *, void *, f32 *);

/* ER-301: by hand from the m2c draft: the four Hermite basis weights of t (2t^3 - 3t^2 + 1, -2t^3 + 3t^2,
   t^3 - 2t^2 + t, t^3 - t^2) in a stack vector passed sixth to func_001CA090, the first five arguments passed through
   ($t1 carries the vector). Names, types and offsets are Unconfirmed readings (the reading as a Hermite basis too). */
void func_001131C0(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, f32 t) {
    f32 v[4];
    f32 t2;
    f32 t3;

    t2 = t * t;
    t3 = t2 * t;
    v[0] = 2.0f * t3 - 3.0f * t2 + 1.0f;
    v[1] = -2.0f * t3 + 3.0f * t2;
    v[2] = t3 - 2.0f * t2 + t;
    v[3] = t3 - t2;
    func_001CA090(arg0, arg1, arg2, arg3, arg4, v);
}

/* ER-125: from an m2c draft by hand (the count is a plain int loaded from a u16, so no andi in the loop); clears the
   word at 0x7C of each 0xA0-byte record. ER-403: arg1 is s32 (it was u8): func_001BE7A8 passes a whole word. Names and
   types Unconfirmed. */
void func_00113238(char *arg0, s32 arg1) {
    s32 n;
    s32 *p;

    *(s8 *)(*(char **)(arg0 + 0xE4) + 0x101) = arg1;
    *(s16 *)(*(char **)(arg0 + 0xE4) + 0x102) = 0;
    n = *(u16 *)(arg0 + 4);
    if (n != 0) {
        p = (s32 *)(*(char **)(arg0 + 0xE0) + 0x7C);
        do {
            *p = 0;
            n--;
            p += 40;
        } while (n != 0);
    }
}

/* ER-339: by hand. Compares the halfword at 0x102 of the record at 0xE4 with the word at 0xC of its selected table
   entry (index at 0x101). Names, types and offsets are Unconfirmed readings. */
s32 func_00113288(char *arg0) {
    char *t = *(char **)(arg0 + 0xE4);
    char **p = (char **)(t + *(u8 *)(t + 0x101) * 4);
    u16 h = *(u16 *)(t + 0x102);
    return h >= *(u32 *)(*p + 0xC);
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_001132B0(void *arg0) {
    char *h;
    char *hd;
    char *q;
    char *r;
    char *key;
    s32 i;
    s32 k;
    f32 t;

    h = *(char **)((char *)arg0 + 0xE4);
    hd = ((T112E18 *)h)->tab0[*(u8 *)(h + 0x101)];
    q = (char *)((T112E18 *)h)->tab[*(u8 *)(h + 0x101)];
    for (i = 0; i < *(u16 *)((char *)arg0 + 4); i++, q += 0x40) {
        r = *(char **)((char *)arg0 + 0xE0) + i * 0xA0;
        if (*(u8 *)(r + 0x88) != 0) {
            continue;
        }
        if (*(u16 *)q == 0) {
            continue;
        }
        key = *(char **)(q + 0x30) + *(s32 *)(r + 0x7C) * 0x80;
        k = *(s32 *)(r + 0x7C);
        while (k < *(u16 *)q && *(u16 *)(h + 0x102) >= *(u16 *)key) {
            k++;
            key += 0x80;
        }
        if (k == *(u16 *)q) {
            *(s32 *)(r + 0x7C) = 0;
        } else if (k != 0) {
            key -= 0x80;
            *(s32 *)(r + 0x7C) = k - 1;
            t = (f32)(*(u16 *)(h + 0x102) - *(u16 *)key) / (f32)*(u16 *)(key + 2);
            func_001131C0(r + 0x50, key + 0x40, key + 0xC0, key + 0x60, key + 0xD0, t);
            func_001131C0(r + 0x40, key + 0x10, key + 0x90, key + 0x30, key + 0xA0, t);
        }
    }
    *(u16 *)(h + 0x102) += 1;
    if (*(u32 *)(hd + 0xC) < *(u16 *)(h + 0x102)) {
        *(u16 *)(h + 0x102) = 0;
    }
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_00113460(char *arg0, u8 arg1, f32 f) {
    char *p;
    char *q;
    char *t;
    s32 i;
    s32 n;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 ex;
    f32 ey;
    f32 ez;

    q = (char *)((T112E18A *)arg0)->xE4->tab[arg1];
    n = 0;
    for (i = 0; i < *(u16 *)(arg0 + 4); i++, q += 0x40) {
        p = *(char **)(arg0 + 0xE0) + i * 0xA0;
        if (*(u8 *)(p + 0x88) != 0) {
            n++;
            continue;
        }
        t = *(char **)(q + 0x30);
        if (t == NULL) {
            n++;
            continue;
        }
        *(f32 *)(p + 0x50) += (*(f32 *)(t + 0x40) - *(f32 *)(p + 0x50)) * f;
        dx = *(f32 *)(t + 0x40) - *(f32 *)(p + 0x50);
        *(f32 *)(p + 0x54) += (*(f32 *)(t + 0x44) - *(f32 *)(p + 0x54)) * f;
        dy = *(f32 *)(t + 0x44) - *(f32 *)(p + 0x54);
        *(f32 *)(p + 0x58) += (*(f32 *)(t + 0x48) - *(f32 *)(p + 0x58)) * f;
        dz = *(f32 *)(t + 0x48) - *(f32 *)(p + 0x58);
        *(f32 *)(p + 0x5C) = *(f32 *)(t + 0x4C);
        *(f32 *)(p + 0x40) += (*(f32 *)(t + 0x10) - *(f32 *)(p + 0x40)) * f;
        ex = *(f32 *)(t + 0x10) - *(f32 *)(p + 0x40);
        *(f32 *)(p + 0x44) += (*(f32 *)(t + 0x14) - *(f32 *)(p + 0x44)) * f;
        ey = *(f32 *)(t + 0x14) - *(f32 *)(p + 0x44);
        *(f32 *)(p + 0x48) += (*(f32 *)(t + 0x18) - *(f32 *)(p + 0x48)) * f;
        ez = *(f32 *)(t + 0x18) - *(f32 *)(p + 0x48);
        *(f32 *)(p + 0x4C) = *(f32 *)(t + 0x1C);
        if (-0.001f < dx && dx < 0.001f && -0.001f < dy && dy < 0.001f && -0.001f < dz && dz < 0.001f &&
            -1.0f < ex && ex < 1.0f && -1.0f < ey && ey < 1.0f && -1.0f < ez && ez < 1.0f) {
            n++;
        }
    }
    if (n < *(u16 *)(arg0 + 4)) {
        return 0;
    }
    func_00113238(arg0, arg1);
    return 1;
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_00113688(char *arg0, u8 arg1, f32 f, f32 lo, f32 hi) {
    char *p;
    char *q;
    char *t;
    s32 i;
    s32 n;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 ex;
    f32 ey;
    f32 ez;
    f32 v;

    q = (char *)((T112E18A *)arg0)->xE4->tab[arg1];
    n = 0;
    for (i = 0; i < *(u16 *)(arg0 + 4); i++, q += 0x40) {
        p = *(char **)(arg0 + 0xE0) + i * 0xA0;
        if (*(u8 *)(p + 0x88) != 0) {
            n++;
            continue;
        }
        t = *(char **)(q + 0x30);
        if (t == NULL) {
            n++;
            continue;
        }
        v = (*(f32 *)(t + 0x40) - *(f32 *)(p + 0x50)) * f;
        v = v < lo ? lo : v;
        v = hi < v ? hi : v;
        *(f32 *)(p + 0x50) += v;
        dx = *(f32 *)(t + 0x40) - *(f32 *)(p + 0x50);
        v = (*(f32 *)(t + 0x44) - *(f32 *)(p + 0x54)) * f;
        v = v < lo ? lo : v;
        v = hi < v ? hi : v;
        *(f32 *)(p + 0x54) += v;
        dy = *(f32 *)(t + 0x44) - *(f32 *)(p + 0x54);
        v = (*(f32 *)(t + 0x48) - *(f32 *)(p + 0x58)) * f;
        v = v < lo ? lo : v;
        v = hi < v ? hi : v;
        *(f32 *)(p + 0x58) += v;
        dz = *(f32 *)(t + 0x48) - *(f32 *)(p + 0x58);
        *(f32 *)(p + 0x5C) = *(f32 *)(t + 0x4C);
        *(f32 *)(p + 0x40) += (*(f32 *)(t + 0x10) - *(f32 *)(p + 0x40)) * f;
        ex = *(f32 *)(t + 0x10) - *(f32 *)(p + 0x40);
        *(f32 *)(p + 0x44) += (*(f32 *)(t + 0x14) - *(f32 *)(p + 0x44)) * f;
        ey = *(f32 *)(t + 0x14) - *(f32 *)(p + 0x44);
        *(f32 *)(p + 0x48) += (*(f32 *)(t + 0x18) - *(f32 *)(p + 0x48)) * f;
        ez = *(f32 *)(t + 0x18) - *(f32 *)(p + 0x48);
        *(f32 *)(p + 0x4C) = *(f32 *)(t + 0x1C);
        if (-0.001f < dx && dx < 0.001f && -0.001f < dy && dy < 0.001f && -0.001f < dz && dz < 0.001f &&
            -1.0f < ex && ex < 1.0f && -1.0f < ey && ey < 1.0f && -1.0f < ez && ez < 1.0f) {
            n++;
        }
    }
    if (n < *(u16 *)(arg0 + 4)) {
        return 0;
    }
    func_00113238(arg0, arg1);
    return 1;
}

typedef struct {
    char pad0[0x38];
    u16 x38;
    T103598Q *x3C;
    char pad40[0x10];
} T113920R;
typedef struct {
    char pad0[0x84];
    T103598Q *x84;
    char pad88[0x18];
} T113920S;
typedef struct {
    char pad0[4];
    u16 x4;
    T113920R *x8;
    char padC[0xE0 - 0xC];
    T113920S *xE0;
} T113920;

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void* func_00113920(s32 arg0, T113920 *arg1) {
    T103598Q *p;
    T103598Q *q;
    s32 i;
    s32 t;
    s32 k;

    p = (T103598Q *)arg0;
    t = (s32)p + 0x10;
    p = (T103598Q *)(t - ((s32)p & 0xF));
    for (i = 0; i < arg1->x4; i++) {
        q = arg1->x8[i].x3C;
        arg1->xE0[i].x84 = p;
        for (k = 0; k < arg1->x8[i].x38; k++) {
            *p++ = q[k];
        }
    }
    return p;
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void* func_001139C8(s32 arg0, void *arg1) {
    char *q;
    s32 i;
    s32 t;
    s32 k;
    s32 w;
    s32 n;

    q = *(char **)((char *)arg1 + 0xEC);
    if ((arg0 & 0xF) != 0x10) {
        t = arg0 + 0x10;
        arg0 = t - (arg0 & 0xF);
    }
    *(s32 *)((char *)arg1 + 0x134) = arg0;
    for (i = 0; i < *(u16 *)((char *)arg1 + 6); i++) {
        q += 0x30;
        for (k = 0; k < *(u16 *)(i * 16 + *(s32 *)((char *)arg1 + 0xF0) + 0xA); k++) {
            w = *(s32 *)q & 0xEFFFFFFF;
            q += 0x80;
            q += (w - 5) / 4 * 0x40;
            q += 0x10;
        }
    }
    q += 0x10;
    n = q - *(char **)((char *)arg1 + 0xEC);
    func_00101238(*(s32 **)((char *)arg1 + 0x134), *(s32 **)((char *)arg1 + 0xEC), n / 4);
    return (void *)(arg0 + n);
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00113AC8(char *arg0, s32 arg1) {
    s32 i;
    f32 *d;
    f32 *s;
    f32 t;

    d = *(f32 **)(arg1 * 0x50 + *(s32 *)(arg0 + 8) + 0x3C);
    s = *(f32 **)(arg1 * 0xA0 + *(s32 *)(arg0 + 0xE0) + 0x84);
    for (i = 0; i < *(u16 *)(arg1 * 0x50 + *(s32 *)(arg0 + 8) + 0x38); i++) {
        if (i == 5 || i == 7 || i == 0 || i == 1) {
            t = s[1] + 32.0f;
            d[1] = t + func_001E3EC8((f32)((u32)D_0035B810 % 0x13A) * 0.1f) * 32.0f;
        }
        d += 4;
        s += 4;
    }
}

/* Unofficial layout: only tab (0x80) and sel (0x101) are read here. */
typedef struct {
    char pad0[0x80];
    char *tab[32];
    u8 x100;
    u8 sel;
} Anm;

extern s32 func_00114450(void *, s32);

/* ER-089: by hand from the asm (ER-063 / ER-086 drafts); names, types and offsets are Unconfirmed readings.
   One variable (id) is the part index and, in the i == n scan, the vertex pointer: the original's register
   choice ($a1 for both) comes only from that reuse. buf: ruling 3.13 (an unused local that only sizes the
   0x80 stack frame; nothing reads sp+0..0x3F). */
void func_00113C30(char *a0, s32 a1, void *a2) {
    s32 n, id, i, k, cnt, c, j, w;
    Anm *t;
    char *q, *p, *m, *rec;
    float buf[16]; /* ruling 3.13: sizes the frame only */

    n = func_00114450(a0, a1);
    if (*(u16 *)(a0 + 0xE8) & 1) {
        Anm *t0 = *(Anm **)(a0 + 0xE4);
        id = *(u16 *)(t0->tab[t0->sel] + n * 64 + 4);
        if (id == 0xFFFF) {
            return;
        }
    } else {
        id = n;
    }
    if (!(*(u16 *)(a0 + 0xE8) & 0x8000)) {
        rec = (char *)(id * 0x50 + *(s32 *)(a0 + 8));
        m = *(char **)(rec + 0x3C);
        cnt = *(u16 *)(rec + 0x30);
        p = *(char **)(rec + 0x34);
        do {
            k = *(u16 *)p;
            p += 0x20;
            do {
                k--;
                if (254.9f < *(float *)(p + 0x10) && *(float *)(p + 0x14) < 0.1f && *(float *)(p + 0x18) < 0.1f) {
                    func_001C9F60(a2, *(char **)(a0 + 0xE0) + n * 0xA0, m + *(u16 *)p * 16);
                    return;
                }
                p += 0x20;
            } while (k != 0);
        } while (--cnt != 0);
        return;
    }
    q = *(char **)(a0 + 0xEC);
    for (i = 0; i < *(u16 *)(a0 + 4); i++) {
        if (*(u16 *)(a0 + 0xE8) & 1) {
            t = *(Anm **)(a0 + 0xE4);
            w = *(u16 *)(t->tab[t->sel] + i * 64 + 4);
            if (w == 0xFFFF) {
                continue;
            }
            id = w;
        } else {
            id = i;
        }
        if (i != n) {
            q += 0x30;
            c = *(u16 *)(*(char **)(a0 + 0xF0) + id * 16 + 0xA);
            do {
                w = *(s32 *)q & 0xEFFFFFFF;
                c--;
                j = (w - 5) / 4;
                q += 0x80;
                q += j * 0x40;
                q += 0x10;
            } while (c != 0);
        } else {
            q += 0x30;
            c = *(u16 *)(*(char **)(a0 + 0xF0) + id * 16 + 0xA);
            do {
                w = *(s32 *)q & 0xEFFFFFFF;
                id = (s32)(q + 0x80);
                for (j = (w - 5) / 4 - 1; j != -1; j--) {
                    if (254.9f < *(float *)(id + 0x30)) {
                        func_001C9B18(a2, (void *)id);
                        goto end;
                    }
                    id += 0x40;
                }
                c--;
                q = (char *)id + 0x10;
            } while (c != 0);
        }
    }
end:
    func_001C9F60(a2, *(char **)(a0 + 0xE0) + n * 0xA0, a2);
}

/* ER-115: by hand from the asm (ER-089's draft; as func_00113C30, with a count of matches to skip); names, types and
   offsets are Unconfirmed readings. id is the part index and, in the i == n scan, the vertex pointer (as
   func_00113C30); k holds the record pointer before it counts vertices (one variable reused, recipes 2.23). The
   first found path is a goto to a call after its loop: a call in tail position outside a loop keeps the sibling-call
   pass's placeholder, which stops cross-jumping from merging it with the i == n path's call (recipes 2.27).
   buf: ruling 3.13 (an unused local that only sizes the 0x90 stack frame; nothing reads sp+0..0x3F). */
void func_00113ED8(char *a0, s32 a1, void *a2, s32 skip) {
    s32 n, id, i, k, cnt, c, j, w;
    Anm *t;
    char *q, *p, *m;
    float buf[16]; /* ruling 3.13: sizes the frame only */

    n = func_00114450(a0, a1);
    if (*(u16 *)(a0 + 0xE8) & 1) {
        Anm *t0 = *(Anm **)(a0 + 0xE4);
        id = *(u16 *)(t0->tab[t0->sel] + n * 64 + 4);
        if (id == 0xFFFF) {
            return;
        }
    } else {
        id = n;
    }
    if (!(*(u16 *)(a0 + 0xE8) & 0x8000)) {
        k = id * 0x50 + *(s32 *)(a0 + 8);
        m = *(char **)(k + 0x3C);
        cnt = *(u16 *)(k + 0x30);
        p = *(char **)(k + 0x34);
        do {
            k = *(u16 *)p;
            p += 0x20;
            do {
                if (254.9f < *(float *)(p + 0x10) && *(float *)(p + 0x14) < 0.1f && *(float *)(p + 0x18) < 0.1f) {
                    break;
                }
                k--;
                p += 0x20;
            } while (k != 0);
            if (k != 0) {
                if (skip == 0) {
                    goto found;
                }
                skip--;
                p += k * 0x20;
            }
        } while (--cnt != 0);
        return;
found:
        func_001C9F60(a2, *(char **)(a0 + 0xE0) + n * 0xA0, m + *(u16 *)p * 16);
        return;
    }
    q = *(char **)(a0 + 0xEC);
    for (i = 0; i < *(u16 *)(a0 + 4); i++) {
        if (*(u16 *)(a0 + 0xE8) & 1) {
            t = *(Anm **)(a0 + 0xE4);
            w = *(u16 *)(t->tab[t->sel] + i * 64 + 4);
            if (w == 0xFFFF) {
                continue;
            }
            id = w;
        } else {
            id = i;
        }
        if (i != n) {
            q += 0x30;
            c = *(u16 *)(*(char **)(a0 + 0xF0) + id * 16 + 0xA);
            do {
                w = *(s32 *)q & 0xEFFFFFFF;
                c--;
                j = (w - 5) / 4;
                q += 0x80;
                q += j * 0x40;
                q += 0x10;
            } while (c != 0);
        } else {
            q += 0x30;
            c = *(u16 *)(*(char **)(a0 + 0xF0) + id * 16 + 0xA);
            do {
                w = *(s32 *)q & 0xEFFFFFFF;
                id = (s32)(q + 0x80);
                j = (w - 5) / 4;
                do {
                    if (*(float *)(id + 0x34) < 0.1f && 254.9f < *(float *)(id + 0x30)) {
                        break;
                    }
                    j--;
                    id += 0x40;
                } while (j != 0);
                if (j != 0) {
                    if (skip == 0) {
                        func_001C9B18(a2, (void *)id);
                        func_001C9F60(a2, *(char **)(a0 + 0xE0) + n * 0xA0, a2);
                        return;
                    }
                    skip--;
                    id += j * 0x40;
                }
                c--;
                q = (char *)id + 0x10;
            } while (c != 0);
        }
    }
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_001141D0(char *a0, s32 a1) {
    s32 n, id, i, k, j, w, r;
    Anm *t;
    char *q, *p, *x;
    float buf[16]; /* ruling 3.13: sizes the frame only */

    r = 0;
    n = func_00114450(a0, a1);
    if (*(u16 *)(a0 + 0xE8) & 1) {
        Anm *t0 = *(Anm **)(a0 + 0xE4);
        id = *(u16 *)(t0->tab[t0->sel] + n * 64 + 4);
        if (id == 0xFFFF) {
            return; /* ruling 3.20: no value returned here in the game ($v0 left as it is). PORT NOTE: give it 0 */
        }
    } else {
        id = n;
    }
    if (*(u16 *)(a0 + 0xE8) & 0x4000) {
        p = (char *)(id * 0x50 + *(s32 *)(a0 + 8));
        id = *(u16 *)(p + 0x30);
        p = *(char **)(p + 0x34);
        do {
            x = p;
            id--;
            x += 0x20;
            k = *(u16 *)p;
            do {
                if (254.9f < *(float *)(x + 0x10) && *(float *)(x + 0x14) < 0.1f && *(float *)(x + 0x18) < 0.1f) {
                    r++;
                    break;
                }
                k--;
                x += 0x20;
            } while (k != 0);
            p = x + k * 0x20;
        } while (id != 0);
        return r;
    }
    q = *(char **)(a0 + 0xEC);
    for (i = 0; i < *(u16 *)(a0 + 4); i++) {
        if (*(u16 *)(a0 + 0xE8) & 1) {
            t = *(Anm **)(a0 + 0xE4);
            w = *(u16 *)(t->tab[t->sel] + i * 64 + 4);
            if (w == 0xFFFF) {
                continue;
            }
            id = w;
        } else {
            id = i;
        }
        if (i != n) {
            q += 0x30;
            id = *(u16 *)(*(char **)(a0 + 0xF0) + id * 16 + 0xA);
            do {
                w = *(s32 *)q & 0xEFFFFFFF;
                id--;
                j = (w - 5) / 4;
                q += 0x80;
                q += j * 0x40;
                q += 0x10;
            } while (id != 0);
        } else {
            q += 0x30;
            id = *(u16 *)(*(char **)(a0 + 0xF0) + id * 16 + 0xA);
            do {
                w = *(s32 *)q & 0xEFFFFFFF;
                id--;
                q += 0x80;
                j = (w - 5) / 4;
                do {
                    if (*(float *)(q + 0x34) < 0.1f && 254.9f < *(float *)(q + 0x30)) {
                        r++;
                        break;
                    }
                    j--;
                    q += 0x40;
                } while (j != 0);
                q += j * 0x40;
                q += 0x10;
            } while (id != 0);
        }
    }
    return r;
}

/* ER-423: ER-361's draft, finished by ER-423's helper (recipes 2.123). Names, types and offsets are Unconfirmed readings.
   Ruling 3.84 (3.33's shape: falls off the end after an if / else): when the loop ends without a hit the game sets no
   return value. PORT NOTE: on that path the caller gets what is left in $v0, the last `i < count` test's result
   (0); with a count of 0 it gets arg1 (the first branch's delay slot). A PC build returns those as-shipped values
   explicitly. */
s32 func_00114450(void *arg0, s32 arg1) {
    s32 i;
    void *t;
    u8 *e;

    if (*(u16 *)((char *)arg0 + 0xE8) & 1) {
        for (i = 0; i < *(u16 *)((char *)arg0 + 4); i++) {
            t = *(void **)((char *)arg0 + 0xE4);
            e = *(u8 **)((char *)t + (*(u8 *)((char *)t + 0x101) << 2) + 0x80);
            if (*(u16 *)(e + i * 0x40 + 4) == arg1) {
                return i;
            }
        }
    } else {
        return arg1;
    }
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_001144B8(void *arg0, s32 arg1, void *arg2) {
    f32 pad[16]; /* ruling 3.13: sizes the frame only */
    f32 out[4];
    f32 v[4];
    f32 t;
    s32 n;

    func_001E9B0C(v, 0, 0x10);
    v[2] = 1000000.0f;
    n = func_00114450(arg0, arg1);
    func_0010E028(out, (s32 *)(*(char **)((char *)arg0 + 0xE0) + n * 0xA0), v);
    t = func_001E41B8(out[1], sqrtf(out[0] * out[0] + out[2] * out[2])) + 3.1415927f;
    ((f32 *)arg2)[0] = t - (f32)(s32)(t / 6.2831855f) * 6.2831855f - 3.1415927f;
    func_0010E028(out, (s32 *)(*(char **)((char *)arg0 + 0xE0) + n * 0xA0), v);
    ((f32 *)arg2)[1] = func_001E41B8(out[0], out[2]);
    ((f32 *)arg2)[2] = 0.0f;
    ((f32 *)arg2)[3] = 1.0f;
}

typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } T1145F8; /* Unofficial: a 16-byte GIF tag / packet word */

typedef struct { char pad[0x80]; char *x80[0x20]; u8 x100; u8 x101; } T1145F8E; /* Unofficial: arg0->xE4's record (a table at +0x80, its index at +0x101) */
extern const Vec4 D_003541E0;
extern void func_00107A60(char *);
void func_0010CAF0(void *arg0, char *arg1, float *arg2);
extern void func_0010D468(void *);

/* ER-314: VU0 macro inline asm in a C function, ruling 3.3 (recipes 2.74, 2.77): two blocks in the vertex loop
   (load + transform + divide + ftoi4, then the stores), operands destination first, address arithmetic in C;
   the scratchpad through a pointer local. v: ruling 3.18 (filled from D_003541E0, never read). func_0010CAF0 and
   func_00104478 called through an int-returning cast, ruling 3.22 (same-file void callees). n doubles as the
   flush count (func_00104478's second argument) and b (s32, func_00104478's first argument) as the u16 looked up
   in arg0->xE4's table: Unconfirmed readings, as are names, types and offsets.
   ER-328 (recipes 2.93): the x101 table lookup written out twice (the test, then the assignment), integer order,
   no local for the table pointer: the block's registers then come out as the game's (1 word otherwise). */
void func_001145F8(char *arg0) {
    Vec4 v; /* ruling 3.18: filled, never read */
    T1145F8 tag;
    s32 i;
    s32 n;
    s32 k;
    s32 j;
    s32 c;
    s32 f;
    s32 x;
    s32 *o;
    char *m;
    char *s;
    char *q;
    char *pk;
    s32 b;
    char *e;
    s32 *sp = (s32 *)0x70000000;

    v = D_003541E0;
    func_001E9B0C(&tag, 0, 0x10);
    tag.xC = 0x80;
    ((s32 (*)(void *))func_0010D468)(arg0); /* ruling 3.22 */
    for (i = 0; i < *(u16 *)(arg0 + 4); i++) {
        ((s32 (*)(void *, char *, float *))func_0010CAF0)(arg0, *(char **)(arg0 + 0xE0) + i * 0xA0, (float *)(*(char **)(arg0 + 0xE0) + i * 0xA0));
    }
    if (*(u16 *)(arg0 + 0xE8) & 1) {
        for (i = 0; i < *(u16 *)(arg0 + 4); i++) {
            func_00107A60(*(char **)(arg0 + 0xE0) + i * 0xA0);
        }
    }
    sp[0x98 / 4] = 0x41;
    sp[0x9C / 4] = 0;
    for (i = 0; i < *(u16 *)(arg0 + 4); i++) {
        if (*(u16 *)(arg0 + 0xE8) & 1) {
            if (*(u16 *)((i << 6) + (s32)(*(T1145F8E **)(arg0 + 0xE4))->x80[(*(T1145F8E **)(arg0 + 0xE4))->x101]
                         + 4) == 0xFFFF) {
                continue;
            }
            n = *(u16 *)((i << 6) + (s32)(*(T1145F8E **)(arg0 + 0xE4))->x80[(*(T1145F8E **)(arg0 + 0xE4))->x101]
                         + 4);
        } else {
            n = i;
        }
        e = *(char **)(arg0 + 0xE0) + i * 0xA0;
        *(char **)&sp[0xD4 / 4] = *(char **)(arg0 + 8) + n * 0x50;
        o = (s32 *)D_002CEAC0;
        func_001C9EE8((float *)0x70000000, (float *)(arg0 + 0x10), e);
        func_001C9B38((void *)0x70000000);
        sp[0x88 / 4] = *(u16 *)(*(char **)&sp[0xD4 / 4] + 0x38);
        q = *(char **)(*(char **)&sp[0xD4 / 4] + 0x3C);
        for (k = sp[0x88 / 4] / 3 - 1; k != -1; k--) {
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%0)\n"
                "lqc2 $vf17, 0x0(%1)\n"
                "lqc2 $vf18, 0x0(%2)\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vmulax.xyzw ACC, $vf1, $vf17x\n"
                "vmadday.xyzw ACC, $vf2, $vf17y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf17z\n"
                "vdiv Q, $vf0w, $vf16w\n"
                "vmaddw.xyzw $vf17, $vf4, $vf17w\n"
                "vmulax.xyzw ACC, $vf1, $vf18x\n"
                "vmadday.xyzw ACC, $vf2, $vf18y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf18z\n"
                "vmaddw.xyzw $vf18, $vf4, $vf18w\n"
                "vnop\n"
                "vmulq.xyzw $vf26, $vf16, Q\n"
                "vdiv Q, $vf0w, $vf17w\n"
                "vnop\n"
                "vnop\n"
                "vftoi4.xyzw $vf16, $vf26\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "vmulq.xyzw $vf27, $vf17, Q\n"
                "vdiv Q, $vf0w, $vf18w\n"
                "vnop\n"
                "vnop\n"
                "vftoi4.xyzw $vf17, $vf27\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "vmulq.xyzw $vf28, $vf18, Q\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "vftoi4.xyzw $vf18, $vf28\n"
                : : "r"(q), "r"(q + 0x10), "r"(q + 0x20));
            __asm__ __volatile__(
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "sqc2 $vf16, 0x0(%0)\n"
                "sqc2 $vf17, 0x0(%1)\n"
                "sqc2 $vf18, 0x0(%2)\n"
                : : "r"(o), "r"(o + 4), "r"(o + 8));
            x = o[3];
            if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                x |= 0x8000;
            }
            o[3] = x;
            x = o[7];
            if ((u32)o[6] > 0xFFFFFF || ((o[4] | o[5]) & 0xFFFF0000)) {
                x |= 0x8000;
            }
            o[7] = x;
            x = o[11];
            if ((u32)o[10] > 0xFFFFFF || ((o[8] | o[9]) & 0xFFFF0000)) {
                x |= 0x8000;
            }
            o[11] = x;
            q += 0x30;
            o += 12;
        }
        for (k = sp[0x88 / 4] % 3 - 1; k != -1; k--) {
            func_001C9B88(o, q);
            x = o[3];
            if ((u32)o[2] > 0xFFFFFF || ((o[0] | o[1]) & 0xFFFF0000)) {
                x |= 0x8000;
            }
            o[3] = x;
            q += 0x10;
            o += 4;
        }
        c = *(u16 *)(*(char **)&sp[0xD4 / 4] + 0x30);
        *(char **)&sp[0xD8 / 4] = *(char **)(*(char **)&sp[0xD4 / 4] + 0x34);
        while (--c != -1) {
            s = *(char **)&sp[0xD8 / 4];
            j = *(u16 *)s;
            pk = D_0035B920[D_0035B898];
            sp[0x90 / 4] = j | 0x8000;
            *(char **)&sp[0xDC / 4] = s + 0x20;
            *(char **)&sp[0xE0 / 4] = pk;
            sp[0x94 / 4] = ((*(u16 *)(s + 6) & 0x7FF) << 15 | 0x20004000) & 0xFFE7FFFF;
            *(T1145F8 *)pk = *(T1145F8 *)&sp[0x90 / 4];
            *(char **)&sp[0xE0 / 4] = pk + 0x10;
            f = 0;
            for (j = j - 1; j != -1; j--) {
                o = (s32 *)&((T1145F8 *)D_002CEAC0)[**(u16 **)&sp[0xDC / 4]];
                f = ((f << 1) & 7) | ((o[3] & 0x8000) >> 15);
                *(T1145F8 *)(*(char **)&sp[0xE0 / 4] + 0x10) = *(T1145F8 *)o;
                m = *(char **)&sp[0xE0 / 4];
                *(s32 *)(m + 0x18) += 0x2000;
                if (f != 0) {
                    *(s32 *)(m + 0x1C) |= 0x8000;
                }
                *(T1145F8 *)*(char **)&sp[0xE0 / 4] = tag;
                *(char **)&sp[0xDC / 4] += 0x20;
                *(char **)&sp[0xE0 / 4] += 0x20;
            }
            b = (s32)D_0035B920[D_0035B898];
            *(char **)&sp[0xD8 / 4] = *(char **)&sp[0xDC / 4];
            n = (sp[0xE0 / 4] - b) >> 4;
            if (n != 0) {
                ((s32 (*)(s32, s32))func_00104478)(b, n);
                D_0035B898 = D_0035B898 == 0;
                *(char **)&sp[0xE0 / 4] = D_0035B920[D_0035B898];
            }
        }
        n = (*(char **)&sp[0xE0 / 4] - D_0035B920[D_0035B898]) >> 4;
        if (n != 0) {
            ((s32 (*)(s32, s32))func_00104478)((s32)D_0035B920[D_0035B898], n);
            D_0035B898 = D_0035B898 == 0;
            *(char **)&sp[0xE0 / 4] = D_0035B920[D_0035B898];
        }
    }
}

void func_00114C90(void) {
}

extern char *D_0035B8A0;
extern char *D_0035B8A4;
extern char *D_0035B8A8;
extern void (*D_0032EC70[])(char *);
/* ER-339: by hand. For the three 0x180-byte object lists (D_0035B8A0 / A4 / A8, counts at D_0035B8F0 + 0 / 2 / 4),
   calls the handler D_0032EC70[(s32) f32 at 0xDC] for each object with flags 1 and 0x20 clear at 0x2 and bit 8 set
   at 0xEA. The game frame has 0x40 bytes of locals that nothing uses (ruling 3.13 local). Names, types and
   offsets are Unconfirmed readings. */
void func_00114C98(void) {
    char *obj;
    u16 nA;
    u16 nB;
    u16 nC;
    s32 i;
    u16 fl;
    s32 pad[16]; /* ruling 3.13: frame-sizing local */

    nA = *(u16 *)(D_0035B8F0 + 0);
    nB = *(u16 *)(D_0035B8F0 + 2);
    nC = *(u16 *)(D_0035B8F0 + 4);
    obj = D_0035B8A0;
    for (i = 0; i < nA; i++, obj += 0x180) {
        fl = *(u16 *)(obj + 2);
        if (fl & 1) continue;
        if (fl & 0x20) continue;
        if (!(*(u16 *)(obj + 0xEA) & 8)) continue;
        D_0032EC70[(s32)*(f32 *)(obj + 0xDC)](obj);
    }
    obj = D_0035B8A4;
    for (i = 0; i < nB; i++, obj += 0x180) {
        fl = *(u16 *)(obj + 2);
        if (fl & 1) continue;
        if (fl & 0x20) continue;
        if (!(*(u16 *)(obj + 0xEA) & 8)) continue;
        D_0032EC70[(s32)*(f32 *)(obj + 0xDC)](obj);
    }
    obj = D_0035B8A8;
    for (i = 0; i < nC; i++, obj += 0x180) {
        fl = *(u16 *)(obj + 2);
        if (fl & 1) continue;
        if (fl & 0x20) continue;
        if (!(*(u16 *)(obj + 0xEA) & 8)) continue;
        D_0032EC70[(s32)*(f32 *)(obj + 0xDC)](obj);
    }
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00114E30(char *arg0) {
    u32 n;

    n = (u32)D_0035B810 % 0x50;
    if (n == 0xF) {
        *(f32 *)(arg0 + 0xCC) += 8.0f;
    } else if (n == 0x11) {
        *(f32 *)(arg0 + 0xCC) -= 22.0f;
    } else if (n == 0x18) {
        *(f32 *)(arg0 + 0xCC) += 16.0f;
    } else if (n == 0x1A) {
        *(f32 *)(arg0 + 0xCC) -= 16.0f;
    } else if (n == 0x28) {
        *(f32 *)(arg0 + 0xCC) += 22.0f;
    } else if (n == 0x2A) {
        *(f32 *)(arg0 + 0xCC) -= 8.0f;
    } else if (n == 0x2C) {
        *(f32 *)(arg0 + 0xCC) += 16.0f;
    } else if (n == 0x2E) {
        *(f32 *)(arg0 + 0xCC) -= 16.0f;
    } else if (n == 0x37) {
        *(f32 *)(arg0 + 0xCC) += 8.0f;
    } else if (n == 0x39) {
        *(f32 *)(arg0 + 0xCC) -= 22.0f;
    } else if (n == 0x3C) {
        *(f32 *)(arg0 + 0xCC) += 22.0f;
    } else if (n == 0x3E) {
        *(f32 *)(arg0 + 0xCC) -= 8.0f;
    } else if (n == 0x40) {
        *(f32 *)(arg0 + 0xCC) += 16.0f;
    } else if (n == 0x42) {
        *(f32 *)(arg0 + 0xCC) -= 16.0f;
    } else if (n == 0x46) {
        *(f32 *)(arg0 + 0xCC) += 36.0f;
    } else if (n == 0x48) {
        *(f32 *)(arg0 + 0xCC) -= 36.0f;
    } else if (n == 0x4A) {
        *(f32 *)(arg0 + 0xCC) += 24.0f;
    } else if (n == 0x4C) {
        *(f32 *)(arg0 + 0xCC) -= 24.0f;
    }
}

extern float D_001F0380[];

/* ER-014. D_001F0380: rows of 0x40 floats (Unconfirmed). */
void func_00115000(char *a0) {
    *(float *)(a0 + 0xCC) += D_001F0380[(D_0035B810 & 0x3F) * 0x40] * 4.0f;
}

void func_0010CD98(void *arg0, s32 arg1, s32 arg2);
extern void func_0010CA48(void *);
extern void func_00107BF8(s32, s32, s32, s32);

/* ER-171: drafted with m2c (tools/m2c_bulk.py --plain), frame array split into typed locals; names, types and offsets are Unconfirmed readings. */
void func_00115038(void *arg0) {
    f32 a[4][4];
    f32 b[4][4];
    f32 c[4][4];

    func_001D75C8((s32)c, D_001FF200);
    c[3][2] += 5e+03f;
    func_0010CD98(arg0, (s32)a, (s32)b);
    func_0010CA48(arg0);
    func_001CEC80(0, 0);
    func_00107BF8(*(s32 *)((char *)arg0 + 0x134), (s32)c, (s32)a, (s32)b);
}


/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_001150C8(char *arg0, char *arg1, f32 *arg2, f32 *arg3) {
    f32 a[4];
    f32 d[4];
    f32 e[4];
    f32 v[4]; /* ruling 3.18: cleared, never read (the game makes the call) */
    f32 m[4][4];
    char *p;
    char *q;
    char *x;
    f32 r2;
    f32 k;
    f32 l;
    s32 i;
    s32 c;
    s32 j;
    s32 w;

    func_001E9B0C(v, 0, 0x10);
    r2 = arg2[3] * arg2[3];
    k = 1.0f / r2;
    arg2[3] = 1.0f;
    p = *(char **)(arg0 + 0x134);
    q = arg1;
    for (i = 0; i < *(u16 *)(arg0 + 6); i++) {
        q += 0x30;
        p += 0x30;
        func_001D7450(m, (f32 *)(*(char **)(arg0 + 0xE0) + i * 0xA0));
        func_001C9F60(a, m, arg2);
        c = *(u16 *)(i * 16 + *(s32 *)(arg0 + 0xF0) + 0xA);
        do {
            w = *(s32 *)q & 0xEFFFFFFF;
            j = (w - 5) / 4;
            x = q + 0x80;
            p += 0x80;
            do {
                func_001CA018(d, x, a);
                l = d[0] * d[0] + d[1] * d[1] + d[2] * d[2];
                if (r2 < l) {
                    func_001C9B18(x + 0x30, p + 0x30);
                    p += 0x40;
                    x += 0x40;
                } else {
                    func_001CA048(e, arg3, 1.0f - l * k);
                    func_001C9FE8(x + 0x30, p + 0x30, e);
                    p += 0x40;
                    x += 0x40;
                }
                j--;
            } while (j != 0);
            q = x + 0x10;
            p += 0x10;
        } while (--c != 0);
    }
}

extern f32 D_001F0380[];

/* ER-391: by hand from the asm (recipes 2.108). Names, types and offsets are Unconfirmed readings. */
void func_001152D8(void *arg0, s32 *arg1, s32 arg2, f32 arg3) {
    char *q;
    char *p;
    char *x;
    char *y;
    s32 i;
    s32 c;
    s32 w;
    s32 j;
    s32 k;
    s32 a;

    k = 0x1000 / arg2;
    a = (s32)((u32)D_0035B810 % arg2) * k % 0x1000;
    q = (char *)arg1;
    p = *(char **)((char *)arg0 + 0x134);
    for (i = 0; i < *(u16 *)((char *)arg0 + 6); i++) {
        q += 0x30;
        p += 0x30;
        c = *(u16 *)(i * 16 + *(s32 *)((char *)arg0 + 0xF0) + 0xA);
        do {
            w = *(s32 *)q & 0xEFFFFFFF;
            j = (w - 5) / 4;
            y = q + 0x80;
            x = p + 0x80;
            do {
                __asm__ __volatile__("pref 0x00, 0x40(%0)" : : "r"(y)); /* ruling 3.47 */
                *(f32 *)(y + 0x28) = *(f32 *)(x + 0x28) + D_001F0380[a + j % 3 * 0x200] * arg3;
                x += 0x40;
                y += 0x40;
            } while (--j != 0);
            q = y + 0x10;
            p = x + 0x10;
        } while (--c != 0);
    }
}

/* ER-391: by hand from the asm (recipes 2.108). Names, types and offsets are Unconfirmed readings. */
void func_00115408(void *arg0, s32 *arg1, f32 arg2, s32 arg3) {
    f32 v[4];
    char *q;
    char *p;
    char *x;
    char *y;
    s32 i;
    s32 c;
    s32 n;
    s32 j;
    s32 k;
    s32 a;

    k = 0x800 / arg3;
    a = (s32)((u32)D_0035B810 % arg3) * k % 0x800;
    q = (char *)arg1;
    p = *(char **)((char *)arg0 + 0x134);
    for (i = 0; i < *(u16 *)((char *)arg0 + 6); i++) {
        q += 0x30;
        p += 0x30;
        c = *(u16 *)(i * 16 + *(s32 *)((char *)arg0 + 0xF0) + 0xA);
        do {
            n = (*(s32 *)q & 0xEFFFFFFF) - 5;
            j = n / 4;
            x = q + 0x80;
            y = p + 0x80;
            do {
                __asm__ __volatile__("pref 0x00, 0x40(%0)" : : "r"(x)); /* ruling 3.47 */
                func_001C9F90(v, x, x);
                n = (v[0] + v[2]) / 180000.0f * 2048.0f;
                *(f32 *)(x + 0x14) = *(f32 *)(y + 0x14) * (D_001F0380[a + n] * arg2);
                y += 0x40;
                x += 0x40;
            } while (--j != 0);
            q = x + 0x10;
            p = y + 0x10;
        } while (--c != 0);
    }
}

/* ER-355's draft (recipes 2.96), cleaned and placed by ER-351 (ER-361): a packet walk writing arg2 and two words; `pad` sizes the frame only (ruling 3.13). Names, types and offsets are Unconfirmed
   readings. */
void func_001155C8(void *arg0, void *arg1, s64 arg2) {
    s32 i;
    s32 c;
    s32 hdr;
    s32 t;
    char *q;
    s32 pad[30]; /* ruling 3.13: frame-sizing local */

    q = arg1;
    for (i = 0; i < ((u16 *)arg0)[3]; i++) {
        q += 0x30;
        c = *(u16 *)(((char **)arg0)[60] + i * 0x10 + 0xA);
        do {
            c--;
            hdr = *(s32 *)q & 0xEFFFFFFF;
            t = (hdr - 5) / 4;
            q += 0x30;
            *(s64 *)q = arg2;
            q += 8;
            *(s32 *)q = 7;
            q += 8;
            *(s32 *)q = 0x15;
            q += 0x40;
            q += t << 6;
            q += 0x10;
        } while (c != 0);
    }
}

/* ER-355's draft (recipes 2.96), cleaned and placed by ER-351 (ER-361): a packet walk patching a field with arg2. Names, types and offsets are Unconfirmed
   readings. */
void func_00115670(void *arg0, void *arg1, s32 arg2) {
    s32 i;
    s32 c;
    s32 hdr;
    char *q;

    q = arg1;
    for (i = 0; i < ((u16 *)arg0)[3]; i++) {
        q += 0x30;
        c = *(u16 *)(((char **)arg0)[60] + i * 0x10 + 0xA);
        do {
            c--;
            hdr = *(s32 *)q & 0xEFFFFFFF;
            q += 0x74;
            *(s32 *)q = (*(s32 *)q & 0xFC07FFFF) | arg2;
            q += 0xC;
            q += ((u32)(hdr - 5) >> 2) << 6;
            q += 0x10;
        } while (c != 0);
    }
}

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
void func_00115700(void *arg0, void *arg1, void *arg2) {
    char *p = arg1;
    char *q;
    s32 i;
    s32 j;
    s32 n;

    for (i = 0; i < *(u16 *)((char *)arg0 + 6); i++) {
        p += 0x30;
        n = *(u16 *)(*(char **)((char *)arg0 + 0xF0) + i * 0x10 + 0xA);
        do {
            j = ((*(s32 *)p & ~0x10000000) - 5) / 4;
            j--;
            q = p + 0x80;
            while (j != -1) {
                func_001C9B18(q + 0x30, arg2);
                j--;
                q += 0x40;
            }
            p = q + 0x10;
        } while (--n != 0);
    }
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00115800(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s32 i;
    s32 n;
    s32 k;
    char *p;
    char *q;

    p = arg1;
    for (i = 0; i < *(u16 *)((char *)arg0 + 6); i++) {
        p += 0x30;
        if (i == arg2) {
            n = *(u16 *)(*(char **)((char *)arg0 + 0xF0) + i * 16 + 0xA);
            do {
                k = ((s32)(*(s32 *)p & 0xEFFFFFFF) - 5) / 4;
                k--;
                q = p + 0x80;
                for (; k != -1; k--) {
                    func_001C9B18(q + 0x30, arg3);
                    q += 0x40;
                }
                p = q + 0x10;
            } while (--n != 0);
        } else {
            n = *(u16 *)(*(char **)((char *)arg0 + 0xF0) + i * 16 + 0xA);
            do {
                k = ((s32)(*(s32 *)p & 0xEFFFFFFF) - 5) / 4;
                p += 0x80;
                p += k * 0x40;
                p += 0x10;
            } while (--n != 0);
        }
    }
}


/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
void func_00115968(void *arg0, void *arg1, void *arg2) {
    f32 v[4];
    f32 w[4];
    s32 i;
    s32 n;
    s32 k;
    char *p;

    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    func_001CA018(v, v, arg2);
    func_001C9FE8(v, v, v);
    p = arg1;
    for (i = 0; i < *(u16 *)((char *)arg0 + 6); i++) {
        p += 0x30;
        n = *(u16 *)(*(char **)((char *)arg0 + 0xF0) + i * 16 + 0xA);
        do {
            k = ((s32)(*(s32 *)p & 0xEFFFFFFF) - 5) / 4;
            k--;
            p += 0x80;
            for (; k != -1; k--) {
                func_001C9F90(w, p, v);
                func_001C9FE8(p, p, w);
                p += 0x40;
            }
            p += 0x10;
        } while (--n != 0);
    }
}

/* ER-339: by hand. For each of the u16 count at 0x6 entries (16-byte records at 0xF0, u16 count at 0xA), walks
   variable-length blocks in arg1 (header word & 0xEFFFFFFF gives the size) and swaps the floats at 0x20 / 0x24 of
   each 0x40-byte element. Names, types and offsets are Unconfirmed readings. */
void func_00115AC8(void *arg0, void *arg1) {
    char *p = arg1;
    s32 i;
    s32 cnt;
    s32 j;
    f32 t;

    for (i = 0; i < *(u16 *)((char *)arg0 + 6); i++) {
        p += 0x30;
        cnt = *(u16 *)(*(char **)((char *)arg0 + 0xF0) + i * 16 + 0xA);
        do {
            j = ((s32)(*(s32 *)p & 0xEFFFFFFF) - 5) / 4;
            p += 0x80;
            for (j = j - 1; j != -1; j--) {
                t = *(f32 *)(p + 0x20);
                *(f32 *)(p + 0x20) = *(f32 *)(p + 0x24);
                *(f32 *)(p + 0x24) = t;
                p += 0x40;
            }
            p += 0x10;
        } while (--cnt);
    }
}

/* ER-355's draft (recipes 2.96), cleaned and placed by ER-351 (ER-361): the same walk, swapping two 0xFF flags. Names, types and offsets are Unconfirmed
   readings. */
void func_00115B78(void *arg0) {
    char *p;
    s32 n;
    s32 m;
    u16 *q;
    char *r;

    p = *(char **)((char *)arg0 + 0xF8);
    n = *(s32 *)p;
    q = *(u16 **)(p + 4);
    while (--n != -1) {
        r = (char *)(q + 16);
        m = *q;
        while (--m != -1) {
            if (*(s32 *)(r + 4) == 0xFF) {
                *(s32 *)(r + 4) = 0;
                *(s32 *)(r + 8) = 0xFF;
                *(s32 *)(r + 0xC) = 0;
            } else if (*(s32 *)(r + 8) == 0xFF) {
                *(s32 *)(r + 4) = 0xFF;
                *(s32 *)(r + 8) = 0;
                *(s32 *)(r + 0xC) = 0;
            }
            r += 0x10;
        }
        q = (u16 *)r;
    }
}

/* ER-355's draft (recipes 2.96), cleaned and placed by ER-351 (ER-361): nested counted loops with the game's `--n != -1` tests. Names, types and offsets are Unconfirmed
   readings. */
void func_00115C08(char *arg0) {
    char *p;
    s32 n;
    s32 m;
    u16 *q;
    char *r;

    p = *(char **)(arg0 + 0xF8);
    n = *(s32 *)p;
    q = *(u16 **)(p + 4);
    while (--n != -1) {
        r = (char *)(q + 16);
        m = *q;
        while (--m != -1) {
            *(s32 *)(r + 4) = 0xFF;
            *(s32 *)(r + 8) = 0;
            *(s32 *)(r + 0xC) = 0;
            r += 0x10;
        }
        q = (u16 *)r;
    }
}

/* ER-355's draft (recipes 2.96), cleaned and placed by ER-351 (ER-361): the same walk as func_00115C08, other values. Names, types and offsets are Unconfirmed
   readings. */
void func_00115C78(void *arg0) {
    char *p;
    s32 n;
    s32 m;
    u16 *q;
    char *r;

    p = *(char **)((char *)arg0 + 0xF8);
    n = *(s32 *)p;
    q = *(u16 **)(p + 4);
    while (--n != -1) {
        r = (char *)(q + 16);
        m = *q;
        while (--m != -1) {
            *(s32 *)(r + 4) = 0;
            *(s32 *)(r + 8) = 0xFF;
            *(s32 *)(r + 0xC) = 0;
            r += 0x10;
        }
        q = (u16 *)r;
    }
}

extern s32 D_01ADDC60[];

/* ER-352: by hand. A GIF A+D packet: the four tag words through the s32 cursor p, the register pairs through the
   u64 cursor q, p set to q after each group of pairs and the end r taken from p (the game chains the group bases;
   recipes 2.97). Names, types and offsets are Unconfirmed readings. */
void func_00115CE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8,
                   s32 arg9, s32 arg10, s32 arg11) {
    s32 *p = D_01ADDC60;
    u64 *q;
    s32 *r;

    *p++ = 0x8004;
    *p++ = 0x10004000;
    *p++ = 0xE;
    *p++ = 0;
    q = (u64 *)p;
    q[0] = (u64)arg0 | ((u64)arg1 << 16) | ((u64)arg2 << 24) | ((u64)arg7 << 32) | ((u64)arg8 << 48) |
           ((u64)arg9 << 56);
    q[1] = 0x50;
    q += 2;
    p = (s32 *)q;
    q[0] = (u64)arg3 | ((u64)arg4 << 16) | ((u64)arg10 << 32) | ((u64)arg11 << 48) | ((u64)3 << 59);
    q[1] = 0x51;
    q[2] = (u64)arg5 | ((u64)arg6 << 32);
    q[3] = 0x52;
    q[4] = 2;
    q[5] = 0x53;
    r = p + 12;
    func_00104548((s32)D_01ADDC60, (r - D_01ADDC60) / 4);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) { /* ruling 3.16: hardware registers */
    }
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00115E48(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 b[24];
    s32 a[28];
    s32 w;
    s32 h;

    w = arg1 / 64;
    h = arg2 - arg4;
    func_001CF180(a, (s16)arg0, (s16)w, (s16)arg3, 0, (s16)h, (s16)arg1, (s16)arg4);
    func_001D03E0(0);
    func_001CF440(a, (s32 *)0x70000000);
    func_00115CE8(arg0, w, arg3, 0, 0, arg1, h, arg0, w, arg3, 0, arg4);
    func_001CEF98(b, (s16)arg0, (s16)w, (s16)arg3, 0, 0, (s16)arg1, (s16)arg4);
    func_001D03E0(0);
    func_001CF2C0(b, (void *)0x70000000);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) { /* ruling 3.16: hardware registers */
    }
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00115FE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 b[24];
    s32 a[28];
    s32 w;

    w = arg1 / 64;
    func_001CF180(a, (s16)arg0, (s16)w, (s16)arg3, 0, 0, (s16)arg4, (s16)arg2);
    arg1 -= arg4;
    func_001D03E0(0);
    func_001CF440(a, (s32 *)0x70000000);
    func_00115CE8(arg0, w, arg3, arg4, 0, arg1, arg2, arg0, w, arg3, 0, 0);
    func_001CEF98(b, (s16)arg0, (s16)w, (s16)arg3, (s16)arg1, 0, (s16)arg4, (s16)arg2);
    func_001D03E0(0);
    func_001CF2C0(b, (void *)0x70000000);
}

extern s32 D_01ADDD60[];

/* ER-352: by hand. A GIF A+D packet: the four tag words through the s32 cursor p, the register pairs through the
   u64 cursor q, p set to q after each group of pairs and the end r taken from p (the game chains the group bases;
   recipes 2.97). Names, types and offsets are Unconfirmed readings. */
void func_00116140(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8,
                   s32 arg9, s32 arg10, s32 arg11) {
    s32 *p = D_01ADDD60;
    u64 *q;
    s32 *r;

    *p++ = 0x8004;
    *p++ = 0x10004000;
    *p++ = 0xE;
    *p++ = 0;
    q = (u64 *)p;
    q[0] = (u64)arg0 | ((u64)arg1 << 16) | ((u64)arg2 << 24) | ((u64)arg7 << 32) | ((u64)arg8 << 48) |
           ((u64)arg9 << 56);
    q[1] = 0x50;
    q += 2;
    p = (s32 *)q;
    q[0] = (u64)arg3 | ((u64)arg4 << 16) | ((u64)arg10 << 32) | ((u64)arg11 << 48);
    q[1] = 0x51;
    q[2] = (u64)arg5 | ((u64)arg6 << 32);
    q[3] = 0x52;
    q[4] = 2;
    q[5] = 0x53;
    r = p + 12;
    func_00104548((s32)D_01ADDD60, (r - D_01ADDD60) / 4);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) { /* ruling 3.16: hardware registers */
    }
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00116298(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 b[24];
    s32 a[28];
    s32 w;

    w = arg1 / 64;
    func_001CF180(a, (s16)arg0, (s16)w, (s16)arg3, 0, 0, (s16)arg1, (s16)arg4);
    arg2 -= arg4;
    func_001D03E0(0);
    func_001CF440(a, (s32 *)0x70000000);
    func_00116140(arg0, w, arg3, 0, arg4, arg1, arg2, arg0, w, arg3, 0, 0);
    func_001CEF98(b, (s16)arg0, (s16)w, (s16)arg3, 0, (s16)arg2, (s16)arg1, (s16)arg4);
    func_001D03E0(0);
    func_001CF2C0(b, (void *)0x70000000);
}

INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_003541E0);
extern s32 D_0035B950[];

/* ER-301: by hand from the m2c draft: the first message passes arg0 (the game sets $a1), so func_001E9C10 (a printf:
   Unconfirmed) is declared variadic above; D_0035B950 read as the format (Unconfirmed). Names, types and offsets are
   Unconfirmed readings. */
s32 func_001163F8(s32 arg0, s32 arg1) {
    if (func_00100EC0(arg0, arg1) != 0) {
        func_001E9C10(D_0035B950, arg0);
        func_001E9C10("Cannot Read ARRAY File\n");
    }
    return arg1;
}

/* ER-423 (recipes 2.123), from ER-373's draft. Names, types and offsets are Unconfirmed readings; the T116450* type names,
   `z`, its condition, `rj`, `oj` and the other locals' names are Unofficial.
   Forms that matter to the match (recipes 2.123):
   - the last loop counts up (`i++`): its `i + 1` keeps gcse from hoisting the four outer loops' `i + 1`;
   - `p` starts as the header's address and steps over the header after func_00119318;
   - the inner loops take both element pointers first (`rj = &hd->rN[j]; oj = &...[j];`); the loops count in `j`;
   - sections 2 and 3 set `o` before `r`, section 4 `r` before `o`;
   - section 4's `if (r->x38 & 0x40)` has the same call in both arms (ruling 3.88: the game keeps the test's load and mask);
   - `(r->x38 & 0x10) || (r->x38 & 0x20)` is one 64-bit `ld` / `andi 0x30` (fold-const merges the two tests in the
     widest mode the record's alignment allows; the record is 16-byte aligned by its vector at 0x50); `& 0x40` alone
     is the 32-bit `lw`;
   - func_0010CAF0, func_0010D8F8 and func_00111F50 (void C above) are called as s32 (ruling 3.22). */
typedef struct {
    f32 m[40];
} T116450E; /* Unofficial: a 0xA0-byte element of an object's xE0 array */

typedef struct {
    u16 x0;
    u16 x2;
    u16 x4;
    u16 x6;
    char x8[0x48];
    f32 x50[16];
    f32 x90[4];
    f32 xA0[4];
    f32 xB0[4];
    char xC0[0x20];
    T116450E *xE0;
    s32 xE4;
    u16 xE8;
    u16 xEA;
    void *xEC;
    s32 xF0;
    s32 xF4;
    void *xF8;
    char xFC[0x18];
    f32 x114;
    f32 x118;
    void *x11C;
    f32 x120[4];
    f32 x130;
    s32 *x134;
    void *x138;
    char x13C[0x44];
} T116450O; /* Unofficial: a 0x180-byte object */

typedef struct {
    char x0[0x30];
    s32 x30;
    s32 x34;
    s32 x38;
    s32 x3C;
    f32 x40;
    f32 x44;
    s32 x48;
    f32 x4C;
    Vec4 x50;
    char x60[0x20];
} T116450R; /* Unofficial: a 0x80-byte record */

typedef struct {
    char x0[0x61];
    u8 x61;
    char x62[0x3F];
    u8 xA1;
    char xA2[4];
    s8 xA6;
} T116450F; /* Unofficial */

typedef struct {
    u16 n0;
    u16 n1;
    u16 n3;
    u16 n2;
    char x8[0xD9];
    u8 xE1;
    u8 xE2;
    char xE3[0x43];
    s8 x126;
    char x127;
    s32 x128[8];
    char x148[0x138];
    T116450R r0[0x400];
    T116450R r1[0x400];
    T116450R r3[0x100];
    T116450R r2[0x700];
} T116450H; /* Unofficial */

typedef struct {
    void *x0;
    s32 x4;
    char *x8;
    s32 xC;
    s32 x10;
    void *x14;
    void *x18;
    void *x1C;
    s32 x20;
    void *x24;
    s32 x28;
    void *x2C;
    T116450O *x30;
    T116450O *x34;
    T116450O *x38;
    T116450O *x3C;
    T116450O *x40;
} T116450G; /* Unofficial: the record D_0035B848 points to */

extern void *func_00119318(char *);
extern void func_00119670(char *, char *);
extern void func_00111F50(s32);
extern void *func_001139C8(s32, void *);
extern void func_00115670(void *, void *, s32);
extern f32 D_002059F0[];

s32 func_00116450(s32 arg0, s32 arg1) {
    s32 buf[32]; /* ruling 3.13: sizes the frame only (0x160) */
    s32 i;
    s32 ret;
    T116450H *hd;
    T116450F *f = (T116450F *)(arg1 + 0x90);
    s32 n1;
    s32 n2;
    s32 n3;
    s32 n0;
    T116450R *r;
    T116450O *o;
    T116450O *oj;
    s32 z;
    s32 j;
    s32 p;
    s32 q;
    T116450O *s;
    char *t;
    T116450R *rj;

    func_001C1880();
    func_001C16C0(arg0 + 0x76C, (void *)arg1, 0, 0);
    p = arg1 + 0x10;
    hd = (T116450H *)p;
    r = hd->r0;
    z = 0;
    if (D_0035B828 != 0) { /* ruling 3.39: Unofficial condition, no trace in the game. PORT NOTE: the port passes 0 */
        z = 0;
    }
    func_001109C8(z, z, z);
    func_00103160();
    ret = arg1 + *(s32 *)arg1;
    ((T116450G *)D_0035B848)->x0 = hd;
    ((T116450G *)D_0035B848)->x8 = func_00119318(((T116450G *)D_0035B848)->x8);
    p += 0x80280;
    n0 = hd->n0;
    n1 = hd->n1;
    n2 = hd->n2;
    n3 = hd->n3;
    o = ((T116450G *)D_0035B848)->x30;
    for (i = 0; i < n0; i++, o++, r++) {
        if (r->x30 != 0) {
            if (o->x0 == 0) {
                q = func_001038F8((void *)p, o, 0);
                o->x0 = r->x30;
                if (f->x61 == 0) {
                    if (r->x38 & 0x40) {
                        func_00115670(o, o->xEC, 0x280000);
                    } else {
                        func_00115670(o, o->xEC, 0xC0000);
                    }
                } else if (r->x38 & 0x40) {
                    func_00115670(o, o->xEC, 0x380000);
                } else {
                    func_00115670(o, o->xEC, 0x180000);
                }
                for (j = i + 1; j < n0; j++) {
                    rj = &hd->r0[j];
                    oj = &((T116450G *)D_0035B848)->x30[j];
                    if (rj->x30 == r->x30) {
                        q = func_001038F8((void *)p, oj, 0);
                        oj->x0 = r->x30;
                    }
                }
                if ((r->x38 & 0x10) || (r->x38 & 0x20)) {
                    ret = (s32)func_001139C8(ret, o);
                    for (j = i + 1; j < n0; j++) {
                        rj = &hd->r0[j];
                        oj = &((T116450G *)D_0035B848)->x30[j];
                        if (rj->x30 == r->x30) {
                            oj->x134 = o->x134;
                        }
                    }
                }
                q = func_00103EC8((void *)q, o);
                for (j = i + 1; j < n0; j++) {
                    rj = &hd->r0[j];
                    oj = &((T116450G *)D_0035B848)->x30[j];
                    if (rj->x30 == r->x30) {
                        oj->xF8 = o->xF8;
                    }
                }
                p = q;
                if (f->xA6 != 0) {
                    q = func_00103598((void *)p, &((T116450G *)D_0035B848)->x40[i], 0);
                    o->x0 = r->x30;
                    for (j = i + 1; j < n0; j++) {
                        rj = &hd->r0[j];
                        oj = &((T116450G *)D_0035B848)->x40[j];
                        if (rj->x30 == r->x30) {
                            q = func_00103598((void *)p, oj, 0);
                        }
                    }
                    p = q;
                }
            }
            func_00119670((char *)o, (char *)r);
            for (j = 0; j < o->x4; j++) {
                ((s32 (*)(void *, char *, float *))func_0010CAF0)(o, (char *)&o->xE0[j], o->xE0[j].m); /* ruling 3.22 */
                func_001C9EE8(o->xE0[j].m, o->x50, (char *)&o->xE0[j]);
            }
            if (f->xA6 != 0) {
                s = o->x138;
                ((s32 (*)(void *, f32 *, f32 *, f32 *))func_0010D8F8)(s, o->x90, o->xA0, o->xB0); /* ruling 3.22 */
                for (j = 0; j < s->x4; j++) {
                    ((s32 (*)(void *, char *, float *))func_0010CAF0)(s, (char *)&s->xE0[j], s->xE0[j].m); /* ruling 3.22 */
                    func_001C9EE8(s->xE0[j].m, s->x50, (char *)&s->xE0[j]);
                }
            }
        }
    }
    o = ((T116450G *)D_0035B848)->x34;
    r = hd->r1;
    for (i = 0; i < n1; i++, o++, r++) {
        if (r->x30 != 0) {
            if (o->x0 == 0) {
                q = func_001038F8((void *)p, o, 0);
                o->x0 = r->x30;
                for (j = i + 1; j < n1; j++) {
                    rj = &hd->r1[j];
                    oj = &((T116450G *)D_0035B848)->x34[j];
                    if (rj->x30 == r->x30) {
                        q = func_001038F8((void *)p, oj, 0);
                        oj->x0 = r->x30;
                    }
                }
                if (f->x61 == 0) {
                    if (r->x38 & 0x40) {
                        func_00115670(o, o->xEC, 0x280000);
                    } else {
                        func_00115670(o, o->xEC, 0x80000);
                    }
                }
                q = func_00103EC8((void *)q, o);
                for (j = i + 1; j < n1; j++) {
                    rj = &hd->r1[j];
                    oj = &((T116450G *)D_0035B848)->x34[j];
                    if (rj->x30 == r->x30) {
                        oj->xF8 = o->xF8;
                    }
                }
                p = q;
            }
            func_00119670((char *)o, (char *)r);
            for (j = 0; j < o->x4; j++) {
                ((s32 (*)(void *, char *, float *))func_0010CAF0)(o, (char *)&o->xE0[j], o->xE0[j].m); /* ruling 3.22 */
                func_001C9EE8(o->xE0[j].m, o->x50, (char *)&o->xE0[j]);
            }
        }
    }
    o = ((T116450G *)D_0035B848)->x3C;
    r = hd->r2;
    for (i = 0; i < n2; i++, o++, r++) {
        if (r->x30 != 0) {
            if (o->x0 == 0) {
                q = func_001038F8((void *)p, o, 0);
                o->x0 = r->x30;
                for (j = i + 1; j < n2; j++) {
                    rj = &hd->r2[j];
                    oj = &((T116450G *)D_0035B848)->x3C[j];
                    if (rj->x30 == r->x30) {
                        q = func_001038F8((void *)p, oj, 0);
                        oj->x0 = r->x30;
                    }
                }
                p = q;
                if (f->x61 == 0) {
                    if (r->x38 & 0x40) {
                        func_00115670(o, o->xEC, 0x280000);
                    } else {
                        func_00115670(o, o->xEC, 0x80000);
                    }
                }
            }
            func_00119670((char *)o, (char *)r);
            for (j = 0; j < o->x4; j++) {
                ((s32 (*)(void *, char *, float *))func_0010CAF0)(o, (char *)&o->xE0[j], o->xE0[j].m); /* ruling 3.22 */
                func_001C9EE8(o->xE0[j].m, o->x50, (char *)&o->xE0[j]);
            }
        }
    }
    r = hd->r3;
    o = ((T116450G *)D_0035B848)->x38;
    for (i = 0; i < n3; i++, o++, r++) {
        if (r->x30 != 0) {
            if (o->x0 == 0) {
                if (((u32 *)p)[2] != 0xFFFFFFFF) {
                    q = func_00103CD8((void *)p, o);
                    o->x0 = r->x30;
                    for (j = i + 1; j < n3; j++) {
                        rj = &hd->r3[j];
                        oj = &((T116450G *)D_0035B848)->x38[j];
                        if (rj->x30 == r->x30) {
                            q = func_00103CD8((void *)p, oj);
                            oj->x0 = r->x30;
                        }
                    }
                    p = q;
                    q = func_00103A28((void *)p, o, 1);
                    if (f->x61 == 0) {
                        if (r->x38 & 0x40) {
                            func_00115670(o, o->xEC, 0x280000);
                        } else {
                            func_00115670(o, o->xEC, 0x280000); /* ruling 3.88: the same call either way */
                        }
                    } else {
                        func_00115670(o, o->xEC, 0x380000);
                    }
                    for (j = i + 1; j < n3; j++) {
                        rj = &hd->r3[j];
                        oj = &((T116450G *)D_0035B848)->x38[j];
                        if (rj->x30 == r->x30) {
                            q = func_00103A28((void *)p, oj, 1);
                        }
                    }
                    p = q;
                    q = func_00112D30(p, (s32)o, 1);
                    for (j = i + 1; j < n3; j++) {
                        rj = &hd->r3[j];
                        oj = &((T116450G *)D_0035B848)->x38[j];
                        if (rj->x30 == r->x30) {
                            q = func_00112D30(p, (s32)oj, 0);
                            oj->x0 = r->x30;
                        }
                    }
                    p = q;
                } else {
                    q = func_001038F8((void *)p, o, 1);
                    o->x0 = r->x30;
                    o->xE8 |= 0x8000;
                    if (f->x61 == 0) {
                        if (r->x38 & 0x40) {
                            func_00115670(o, o->xEC, 0x280000);
                        } else {
                            func_00115670(o, o->xEC, 0x280000); /* ruling 3.88: the same call either way */
                        }
                    } else {
                        func_00115670(o, o->xEC, 0x380000);
                    }
                    for (j = i + 1; j < n3; j++) {
                        rj = &hd->r3[j];
                        oj = &((T116450G *)D_0035B848)->x38[j];
                        if (rj->x30 == r->x30) {
                            q = func_001038F8((void *)p, oj, 1);
                            oj->x0 = r->x30;
                            oj->xE8 |= 0x8000;
                        }
                    }
                    p = q;
                    if ((r->x38 & 0x10) || (r->x38 & 0x20)) {
                        ret = (s32)func_001139C8(ret, o);
                        for (j = i + 1; j < n3; j++) {
                            rj = &hd->r3[j];
                            oj = &((T116450G *)D_0035B848)->x38[j];
                            if (rj->x30 == r->x30) {
                                oj->x134 = o->x134;
                            }
                        }
                    }
                    if (hd->x126 != 0) {
                        q = func_00103598((void *)p, o, 1);
                        for (j = i + 1; j < n3; j++) {
                            rj = &hd->r3[j];
                            oj = &((T116450G *)D_0035B848)->x38[j];
                            if (rj->x30 == r->x30) {
                                q = func_00103598((void *)p, oj, 1);
                            }
                        }
                        p = q;
                    }
                    q = func_00112D30(p, (s32)o, 1);
                    for (j = i + 1; j < n3; j++) {
                        rj = &hd->r3[j];
                        oj = &((T116450G *)D_0035B848)->x38[j];
                        if (rj->x30 == r->x30) {
                            q = func_00112D30(p, (s32)oj, 0);
                            oj->x0 = r->x30;
                        }
                    }
                    p = q;
                }
            }
            func_00119670((char *)o, (char *)r);
            for (j = 0; j < o->x4; j++) {
                ((s32 (*)(void *, char *, float *))func_0010CAF0)(o, (char *)&o->xE0[j], o->xE0[j].m); /* ruling 3.22 */
            }
            if (o->xE8 & 1) {
                for (j = 0; j < o->x4; j++) {
                    func_00107A60((char *)&o->xE0[j]);
                }
            }
            for (j = 0; j < o->x4; j++) {
                func_001C9EE8(o->xE0[j].m, o->x50, (char *)&o->xE0[j]);
            }
            t = (char *)D_0035B8D4 + (r->x48 << 9);
            o->x11C = t;
            if (*(f32 *)(t + 0x1E8) < 0.1f) {
                o->x2 |= 0x80;
            }
            o->x130 = r->x4C;
            func_001C9B18(o->x120, r->x50.v);
            o->x114 = r->x40 * o->xB0[0];
            o->x118 = r->x44 * o->xB0[1];
        }
    }
    ((T116450G *)D_0035B848)->x14 = (void *)p;
    p += *(s32 *)(arg1 + 4);
    ((T116450G *)D_0035B848)->x18 = (void *)p;
    p = func_00111C10(p, 1);
    ((T116450G *)D_0035B848)->x1C = (void *)p;
    p = func_00111C10(p, 0);
    if (hd->xE2 != 0) {
        ((s32 (*)(s32))func_00111F50)(0); /* ruling 3.22 */
        ((T116450G *)D_0035B848)->x24 = (void *)p;
        p = func_00111740((s32 *)p, 0);
    }
    if (f->xA1 != 0) {
        p = func_00103598((void *)p, D_002059F0, 0);
    }
    if (arg0 == 0x5A) {
        ((T116450G *)D_0035B848)->x2C = (void *)p;
    }
    for (i = 0; i < 8; i++) {
        hd->x128[i] += arg1;
    }
    return ret;
}

/* ER-339: by hand; ER-351: the record's first word read as a `u16 *` (the counts it points to), after the 0x48
   word: as a `char *` it may alias the `char *` stores and outranks it in the scheduler (recipes 2.94).
   Names, types and offsets are Unconfirmed readings. */
extern s32 func_00118FF8(s32);
extern void func_001BCDA0(s32);
extern s32 D_00202950[];
extern char *D_0035B8AC;
extern char *D_0035B8B8;
extern s32 D_0035B8C0;

void func_00117418(s32 arg0) { /* arg0: the D_0035B824 func_001000C0 passes, never read (ER-353, LuciDin's go) */
    char *p;
    char *r;
    s32 k, n, h, j, rv;
    char *x;
    char *a, *b, *c, *e, *g;

    rv = func_00118FF8(*(s32 *)((char *)D_0035B848 + 8));
    a = *(char **)((char *)D_0035B848 + 0x30);
    b = *(char **)((char *)D_0035B848 + 0x34);
    c = *(char **)((char *)D_0035B848 + 0x38);
    e = *(char **)((char *)D_0035B848 + 0x3C);
    g = *(char **)((char *)D_0035B848 + 0x40);
    h = *(s32 *)((char *)D_0035B848 + 0x48);
    x = (char *)*(u16 **)((char *)D_0035B848 + 0);
    k = *(s32 *)((char *)D_0035B848 + 0x14);
    *(s32 *)((char *)D_0035B848 + 8) = rv;
    D_0035B8F0 = x;
    D_0035B8A0 = a;
    D_0035B8A4 = b;
    D_0035B8A8 = c;
    D_0035B8AC = e;
    D_0035B8B8 = g;
    D_0035B8C0 = h;
    func_001BCDA0(k);
    func_001C9B18(D_001FF340, D_00202950);
    func_001C9B18(D_001FF340 + 4, D_00202950 + 4);
    D_001FF390.xEC = D_001FF390.xE4 = D_001FF340[1] + D_001FF390.xE0;
    p = D_0035B8A0;
    n = *(u16 *)D_0035B8F0;
    for (j = 0; j < n; j++, p += 0x180) {
        *(s32 *)(p + 0x138) = (s32)(D_0035B8B8 + j * 0x180);
    }
    p = D_0035B8A4;
    n = *(u16 *)(D_0035B8F0 + 2);
    for (j = 0; j < n; j++, p += 0x180) {
        if (*(u8 *)(*(char **)(p + 0xFC) + 0x6F) != 0) {
            r = (char *)D_00206370 + *(u8 *)(*(char **)(p + 0xFC) + 0x6F) * 0x50;
            if (*(u8 *)(r + 0x30) != 0) {
                func_001C9B18(p + 0x90, r);
                func_001C9B18(p + 0xA0, r + 0x10);
            } else {
                *(u8 *)(r + 0x30) = 1;
            }
        }
    }
    p = D_0035B8A8;
    n = *(u16 *)(D_0035B8F0 + 4);
    for (j = 0; j < n; j++, p += 0x180) {
        *(s32 *)(p + 0x138) = D_0035B8C0 + j * 0x180;
        if (*(u8 *)(*(char **)(p + 0xFC) + 0x6F) != 0) {
            r = (char *)D_0020B370 + *(u8 *)(*(char **)(p + 0xFC) + 0x6F) * 0x50;
            if (*(u8 *)(r + 0x30) != 0) {
                func_001C9B18(p + 0x90, r);
                func_001C9B18(p + 0xA0, r + 0x10);
            } else {
                *(u8 *)(r + 0x30) = 1;
            }
        }
    }
}

extern s32 func_0010FF30(void *);
extern void func_00107F50(s32, void *, f32 *, f32 *, void *, void *, void *);
extern void func_00106A38(void *, s32, u64);
extern void func_00104D48(void *, s32);
typedef struct { char pad[0x288]; s32 x288; } T117630; /* Unofficial */
extern char *D_00202F60[];
extern char *D_00203F60[];
extern s32 D_0035B8C4;
extern s32 D_0035B8C8;

/* ER-353: by hand from the asm: seven passes over the object lists (D_0035B8A0 / A4 / AC, the D_00210F30 table, then
   D_0035B8A8's filtered list twice, split on the 0xE8 0x4000 bit). func_0010CD98 / func_0010CE20 are called as s32
   (ruling 3.22: both are defined void in this file; as void the 0xEA tests after them take $v0, the game $v1).
   D_00203F60 is read as a `char *` table (as `s32` its store schedules after the D_0035B8C8 store). T117630 is an
   Unofficial name. Names, types and offsets are Unconfirmed readings. */
void func_00117630(s32 arg0) { /* arg0: as func_00117418 (ER-353) */
    f32 a[16];
    f32 b[16];
    char *list[256];
    char *g;
    char *h;
    char *p;
    char *r;
    char *e;
    s32 i, j, n, m, k;
    s32 n0, n1, n2, n3;
    u8 skip;
    s8 side;
    f32 f;

    func_00110588();
    h = D_0035B8F0 + 0x80;
    skip = *(u8 *)(h + 0x60);
    n0 = *(u16 *)(D_0035B8F0 + 0);
    n1 = *(u16 *)(D_0035B8F0 + 2);
    n2 = *(u16 *)(D_0035B8F0 + 4);
    n3 = *(u16 *)(D_0035B8F0 + 6);
    f = *(u8 *)(h + 0xA2) * 300.0f;
    D_0035B838 = f;
    D_0035B83C = f * f;
    func_001C9B18(&D_001FF330, D_0035B8F0 + 0xC0);
    D_0035B8C4 = 0;
    g = D_001FF890;
    side = *(s8 *)(g + 0x219);
    func_001CEC80(0, 0);

    p = D_0035B8A0;
    for (i = 0; i < n0; i++, p += 0x180) {
        if (*(u16 *)(p + 2) & 1) continue;
        if (*(u16 *)(p + 2) & 0x20) continue;
        if (*(u16 *)(p + 0xEA) & 0x40) continue;
        if ((*(u16 *)(*(char **)(p + 0xFC) + 0x34) & 1) != side) continue;
        if (skip != 0 && func_0010FF30(p) != 0) continue;
        k = D_0035B8C4;
        D_0035B8C4 = k + 1;
        D_00202F60[k] = p;
        func_0010D8F8(p, (f32 *)(p + 0x90), (f32 *)(p + 0xA0), (f32 *)(p + 0xB0));
        n = *(u16 *)(p + 4);
        for (j = 0; j < n; j++) {
            func_0010CAF0(p, *(char **)(p + 0xE0) + j * 0xA0, (float *)(*(char **)(p + 0xE0) + j * 0xA0));
            func_001C9EE8((float *)(*(char **)(p + 0xE0) + j * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + j * 0xA0);
        }
        ((s32 (*)(void *, s32, s32))func_0010CD98)(p, (s32)a, (s32)b); /* ruling 3.22 */
        if (*(u16 *)(p + 0xEA) & 8) {
            func_00107F50(*(s32 *)(p + 0xEC), D_001FF200, a, b, p + 0xC0, p + 0xD0, p);
        } else {
            func_001082A0(*(s32 *)(p + 0xEC), a, b, p);
        }
    }

    p = D_0035B8A4;
    for (i = 0; i < n1; i++, p += 0x180) {
        if (*(u16 *)(p + 2) & 1) continue;
        if (*(u16 *)(p + 0xEA) & 0x40) continue;
        if ((*(u16 *)(*(char **)(p + 0xFC) + 0x34) & 1) != side) continue;
        if (skip != 0 && func_00110198(p) != 0) continue;
        func_0010D8F8(p, (f32 *)(p + 0x90), (f32 *)(p + 0xA0), (f32 *)(p + 0xB0));
        n = *(u16 *)(p + 4);
        for (j = 0; j < n; j++) {
            func_0010CAF0(p, *(char **)(p + 0xE0) + j * 0xA0, (float *)(*(char **)(p + 0xE0) + j * 0xA0));
            func_001C9EE8((float *)(*(char **)(p + 0xE0) + j * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + j * 0xA0);
        }
        ((s32 (*)(void *, s32, s32))func_0010CD98)(p, (s32)a, (s32)b); /* ruling 3.22 */
        if (*(u16 *)(p + 0xEA) & 8) {
            func_00107F50(*(s32 *)(p + 0xEC), D_001FF200, a, b, p + 0xC0, p + 0xD0, p);
        } else {
            func_001082A0(*(s32 *)(p + 0xEC), a, b, p);
        }
    }

    p = D_0035B8AC;
    for (i = 0; i < n3; i++, p += 0x180) {
        if (*(u16 *)(p + 2) & 1) continue;
        if (*(u16 *)(p + 0xEA) & 0x40) continue;
        if ((*(u16 *)(*(char **)(p + 0xFC) + 0x34) & 1) != side) continue;
        if (*(u8 *)(*(char **)(p + 0xFC) + 0x3D) != 0 && !(((T117630 *)D_001FF890)->x288 & 0x1000)) continue;
        if (skip != 0 && func_0010FF30(p) != 0) continue;
        func_0010D8F8(p, (f32 *)(p + 0x90), (f32 *)(p + 0xA0), (f32 *)(p + 0xB0));
        for (j = 0; j < *(u16 *)(p + 4); j++) {
            func_0010CAF0(p, *(char **)(p + 0xE0) + j * 0xA0, (float *)(*(char **)(p + 0xE0) + j * 0xA0));
            func_001C9EE8((float *)(*(char **)(p + 0xE0) + j * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + j * 0xA0);
        }
        ((s32 (*)(void *, s32, s32))func_0010CD98)(p, (s32)a, (s32)b); /* ruling 3.22 */
        if (*(u16 *)(p + 0xEA) & 8) {
            func_00107F50(*(s32 *)(p + 0xEC), D_001FF200, a, b, p + 0xC0, p + 0xD0, p);
        } else {
            func_001082A0(*(s32 *)(p + 0xEC), a, b, p);
        }
    }

    e = (char *)D_00210F30;
    for (i = 0; i < 0x80; i++, e += 0x30) {
        if (*(u16 *)(e + 8) == 0) continue;
        p = *(char **)e;
        if (skip != 0 && func_0010FF30(p) != 0) continue;
        func_0010D8F8(p, (f32 *)(p + 0x90), (f32 *)(p + 0xA0), (f32 *)(p + 0xB0));
        for (j = 0; j < *(u16 *)(p + 4); j++) {
            func_0010CAF0(p, *(char **)(p + 0xE0) + j * 0xA0, (float *)(*(char **)(p + 0xE0) + j * 0xA0));
            func_001C9EE8((float *)(*(char **)(p + 0xE0) + j * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + j * 0xA0);
        }
        ((s32 (*)(void *, s32, s32))func_0010CD98)(p, (s32)a, (s32)b); /* ruling 3.22 */
        func_001082A0(*(s32 *)(p + 0xEC), a, b, p);
    }

    if (*(u8 *)(h + 0x62) != 0) {
        func_001CEC80(0, 0);
        func_00112160(2);
    }

    m = 0;
    p = D_0035B8A8;
    for (i = 0; i < n2; i++, p += 0x180) {
        if (*(u16 *)(p + 2) & 1) continue;
        if (*(u16 *)(p + 2) & 0x20) continue;
        if (*(u16 *)(p + 0xEA) & 0x40) continue;
        if (*(u8 *)(*(char **)(p + 0xC) + 0x5A) & 4) continue;
        if ((*(u16 *)(*(char **)(p + 0xFC) + 0x34) & 1) != side) continue;
        if (*(u16 *)(p + 2) & 4) continue;
        list[m++] = p;
    }

    D_0035B8C8 = 0;
    for (i = 0; i < m; i++) {
        p = list[i];
        if (*(u16 *)(p + 0xE8) & 0x4000) continue;
        if (func_00110418(p) != 0) continue;
        D_00203F60[D_0035B8C8] = *(char **)(p + 0xC);
        D_0035B8C8++;
        func_0010D8F8(p, (f32 *)(p + 0x90), (f32 *)(p + 0xA0), (f32 *)(p + 0xB0));
        n = *(u16 *)(p + 4);
        r = *(char **)(p + 0xE0);
        for (j = 0; j < n; j++, r += 0xA0) {
            func_0010CAF0(p, r, (float *)r);
        }
        r = *(char **)(p + 0xE0);
        for (j = 0; j < n; j++, r += 0xA0) {
            func_00107A60(r);
        }
        r = *(char **)(p + 0xE0);
        for (j = 0; j < n; j++, r += 0xA0) {
            func_001C9EE8((float *)r, (float *)(p + 0x50), r);
        }
        ((s32 (*)(void *, f32 *, f32 *))func_0010CE20)(p, a, b); /* ruling 3.22 */
        if (*(u16 *)(p + 0xEA) & 8) {
            func_00107F50(*(s32 *)(p + 0xEC), D_001FF200, a, b, p + 0xC0, p + 0xD0, p);
        } else {
            func_001082A0(*(s32 *)(p + 0xEC), a, b, p);
        }
    }

    if (*(u8 *)(h + 0x62) != 0) {
        func_00112160(3);
    }

    for (i = 0; i < m; i++) {
        p = list[i];
        if (!(*(u16 *)(p + 0xE8) & 0x4000)) continue;
        if (func_00110418(p) != 0) continue;
        D_00203F60[D_0035B8C8] = *(char **)(p + 0xC);
        D_0035B8C8++;
        func_0010D8F8(p, (f32 *)(p + 0x90), (f32 *)(p + 0xA0), (f32 *)(p + 0xB0));
        n = *(u16 *)(p + 4);
        r = *(char **)(p + 0xE0);
        for (j = 0; j < n; j++, r += 0xA0) {
            func_0010CAF0(p, r, (float *)r);
        }
        r = *(char **)(p + 0xE0);
        for (j = 0; j < n; j++, r += 0xA0) {
            func_00107A60(r);
        }
        r = *(char **)(p + 0xE0);
        for (j = 0; j < n; j++, r += 0xA0) {
            func_001C9EE8((float *)r, (float *)(p + 0x50), r);
        }
        if (func_0010FEB0(p) != 0) {
            if (*(u16 *)(p + 0xEA) & 0x20) {
                func_00106A38(p, 1, 0x80076A85E1322400ULL);
            } else {
                func_00104D48(p, 1);
            }
        } else {
            ((s32 (*)(void *, f32 *, f32 *))func_0010CE20)(p, a, b); /* ruling 3.22 */
            func_001082A0(*(s32 *)(p + 0xEC), a, b, p);
        }
    }

    if (*(u8 *)(h + 0xA1) != 0) {
        func_001CEC80(0, 0);
        func_0010AAA0((char *)D_002059F0, 1);
    }
}

/* ER-196: three bytes of D_001FF890 at 0x294-0x297 read through a struct type (recipes 2.45: the game rebuilds the
   global's address after the loop; a byte-offset cast folds the offset). T890 and its field names are Unofficial. */
typedef struct { char pad[0x288]; s32 x288; char pad28C[8]; u8 x294[3]; u8 x297; } T890; /* x288: ER-314 (func_001245A8) */

/* ER-196: by hand from the m2c draft: shift three bytes down one place and clear the last; names, types and offsets
   are Unconfirmed readings. */
void func_00117F88(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        ((T890 *)D_001FF890)->x294[i] = ((T890 *)D_001FF890)->x294[i + 1];
    }
    ((T890 *)D_001FF890)->x297 = 0;
}

extern void func_0010EC20(void);
extern void func_0010E690(void);
extern void func_0010E550(s32, s32);
extern void func_001BA848(void);
extern void func_001BA920(s32);
extern void func_001BAAA8(s32);
extern void func_001BAB00(s32);
extern void func_001BAB58(s32);
extern s32 D_0035B8C4;
extern char *D_00202F60[];
extern void (*D_0032ECB0[])();
/* Unofficial: the D_001FF890 fields func_00117FC0 reads. */
typedef struct {
    char pad0[0x20C];
    u16 x20C;
    char pad20E[6];
    s8 x214;
    s8 x215;
    u16 x216;
    u8 x218;
    s8 x219;
    char pad21A[1];
    s8 x21B;
    s8 x21C;
    u8 x21D;
    u8 x21E;
    char pad21F[0x53];
    s16 x272;
    s16 x274;
    s16 x276;
    s16 x278;
    char pad27A[0x1A];
    s8 x294;
} T117FC0;
#define G117FC0 ((T117FC0 *)D_001FF890)

/* ER-353: by hand. Three passes over the 0x180-byte object lists (D_0035B8A0 / A4 / A8, counts at D_0035B8F0 + 0 / 2 /
   4), then the D_001FF890 fade modes (an if chain on x215; modes 4 and 6 draw four triangles through func_00108E00).
   func_00110748, func_001107F8 and func_0010CD98 (defined void earlier in this file) are called through int-returning
   casts, ruling 3.22: the calls set $v0 in the game. Loop C's flags word has its own local (fk); the D_0035B8C4 index
   is read into k; modes 4 and 6 reuse the list loops' i / j (j outer), and mode 3's level shares c with them. uv and
   tag are passed unset, as the game passes them (sp+0x100 / sp+0x190 never written; the u64 from a never-written
   spill slot; ruling 3.30. PORT NOTE: a PC build passes as-shipped values for both); arg0 is the D_0035B824 that
   func_001000C0 passes, never read (LuciDin's go, Sat 5 Dec 2026); func_00106A38's third argument is the game's 64-bit constant. Names, types and offsets are
   Unconfirmed readings; T117FC0 and G117FC0 are Unofficial names. */
void func_00117FC0(s32 arg0) {
    f32 a[16];
    f32 b[16];
    s32 f[4];
    char *r;
    s32 nC;
    s32 nA;
    s32 nB;
    s32 r60;
    s32 s;
    s32 i;
    s32 j;
    s32 n;
    char *p;
    u16 fl;
    u16 fk;
    s32 t;
    s32 c;
    s32 m;
    s32 k;

    r = D_0035B8F0 + 0x80;
    nA = *(u16 *)(D_0035B8F0 + 0);
    nB = *(u16 *)(D_0035B8F0 + 2);
    nC = *(u16 *)(D_0035B8F0 + 4);
    r60 = *(u8 *)(r + 0x60);
    s = G117FC0->x219;
    func_001CEC80(0, 0);
    ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(1, 0, 2, 0, 0x40, 1); /* ruling 3.22 */
    ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32))func_001107F8)(1, 0, 0xFF, 1, 0, 0, 1, 3, 1); /* ruling 3.22 */
    p = D_0035B8A0;
    for (i = 0; i < nA; i++, p += 0x180) {
        fl = *(u16 *)(p + 2);
        if (fl & 1) {
            continue;
        }
        if (fl & 0x20) {
            continue;
        }
        if ((*(u16 *)(*(char **)(p + 0xFC) + 0x34) & 1) != s) {
            continue;
        }
        if (!(*(u16 *)(p + 0xEA) & 0x40)) {
            continue;
        }
        if (r60 != 0 && func_0010FF30(p) != 0) {
            continue;
        }
        k = D_0035B8C4;
        D_0035B8C4 = k + 1;
        D_00202F60[k] = p;
        func_0010D8F8(p, (f32 *)(p + 0x90), (f32 *)(p + 0xA0), (f32 *)(p + 0xB0));
        for (j = 0; j < *(u16 *)(p + 4); j++) {
            func_0010CAF0(p, *(char **)(p + 0xE0) + j * 0xA0, (float *)(*(char **)(p + 0xE0) + j * 0xA0));
            func_001C9EE8((float *)(*(char **)(p + 0xE0) + j * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + j * 0xA0);
        }
        ((s32 (*)(void *, s32, s32))func_0010CD98)(p, (s32)a, (s32)b); /* ruling 3.22 */
        if (*(u16 *)(p + 0xEA) & 8) {
            func_00107F50(*(s32 *)(p + 0xEC), D_001FF200, a, b, p + 0xC0, p + 0xD0, p);
        } else {
            func_001082A0(*(s32 *)(p + 0xEC), a, b, p);
        }
    }
    p = D_0035B8A4;
    for (i = 0; i < nB; i++, p += 0x180) {
        if (*(u16 *)(p + 2) & 1) {
            continue;
        }
        if ((*(u16 *)(*(char **)(p + 0xFC) + 0x34) & 1) != s) {
            continue;
        }
        if (!(*(u16 *)(p + 0xEA) & 0x40)) {
            continue;
        }
        if (r60 != 0 && func_00110198(p) != 0) {
            continue;
        }
        func_0010CBF8(p);
        for (j = 0; j < *(u16 *)(p + 4); j++) {
            func_0010CAF0(p, *(char **)(p + 0xE0) + j * 0xA0, (float *)(*(char **)(p + 0xE0) + j * 0xA0));
            func_001C9EE8((float *)(*(char **)(p + 0xE0) + j * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + j * 0xA0);
        }
        ((s32 (*)(void *, s32, s32))func_0010CD98)(p, (s32)a, (s32)b); /* ruling 3.22 */
        if (*(u16 *)(p + 0xEA) & 8) {
            func_00107F50(*(s32 *)(p + 0xEC), D_001FF200, a, b, p + 0xC0, p + 0xD0, p);
        } else {
            func_001082A0(*(s32 *)(p + 0xEC), a, b, p);
        }
    }
    p = D_0035B8A8;
    for (i = 0; i < nC; i++, p += 0x180) {
        fk = *(u16 *)(p + 2);
        if (fk & 1) {
            continue;
        }
        if (fk & 0x20) {
            continue;
        }
        if ((*(u16 *)(*(char **)(p + 0xFC) + 0x34) & 1) != s) {
            continue;
        }
        if (*(u8 *)(*(char **)(p + 0xC) + 0x5A) & 4) {
            continue;
        }
        if (!(*(u16 *)(p + 0xEA) & 0x40)) {
            continue;
        }
        if (fk & 4) {
            continue;
        }
        if (func_00110418(p) != 0) {
            continue;
        }
        func_0010D8F8(p, (f32 *)(p + 0x90), (f32 *)(p + 0xA0), (f32 *)(p + 0xB0));
        n = *(u16 *)(p + 4);
        for (j = 0; j < n; j++) {
            func_0010CAF0(p, *(char **)(p + 0xE0) + j * 0xA0, (float *)(*(char **)(p + 0xE0) + j * 0xA0));
        }
        for (j = 0; j < n; j++) {
            func_00107A60(*(char **)(p + 0xE0) + j * 0xA0);
        }
        for (j = 0; j < n; j++) {
            func_001C9EE8((float *)(*(char **)(p + 0xE0) + j * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + j * 0xA0);
        }
        if (!(*(u16 *)(p + 0xE8) & 0x4000)) {
            func_0010CE20(p, a, b);
            func_001CEC80(0, 0);
            ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32))func_001107F8)(1, 2, 0xFF, 0, 0, 0, 1, 3, 1); /* ruling 3.22 */
            if (*(u16 *)(p + 2) & 0x10) {
                ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(1, 0, 2, 0, *(s16 *)(p + 0x150), 1); /* ruling 3.22 */
            } else {
                ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(0, 2, 0, 1, 0x40, 1); /* ruling 3.22 */
            }
            if (*(u16 *)(p + 0xEA) & 8) {
                func_00107F50(*(s32 *)(p + 0xEC), D_001FF200, a, b, p + 0xC0, p + 0xD0, p);
            } else {
                func_001082A0(*(s32 *)(p + 0xEC), a, b, p);
            }
        } else if (func_0010FEB0(p) != 0) {
            if (*(u16 *)(p + 0xEA) & 0x20) {
                func_001CEC80(0, 0);
                ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32))func_001107F8)(1, 2, 0xFF, 0, 0, 0, 1, 3, 1); /* ruling 3.22 */
                ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(1, 0, 2, 0, *(s16 *)(p + 0x150), 1); /* ruling 3.22 */
                func_00106A38(p, 1, 0x80076A85E1322400LL);
            } else {
                func_001CEC80(0, 0);
                ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32))func_001107F8)(1, 2, 0xFF, 0, 0, 0, 1, 3, 1); /* ruling 3.22 */
                if (*(u16 *)(p + 2) & 0x10) {
                    ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(1, 0, 2, 0, *(s16 *)(p + 0x150), 1); /* ruling 3.22 */
                } else {
                    ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(0, 2, 2, 1, 0xA0, 1); /* ruling 3.22 */
                    ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32))func_001107F8)(1, 0, 0xFF, 1, 0, 0, 1, 3, 1); /* ruling 3.22 */
                }
                func_00104D48(p, 1);
            }
        } else {
            func_0010CE20(p, a, b);
            func_001CEC80(0, 0);
            ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32))func_001107F8)(1, 2, 0xFF, 0, 0, 0, 1, 3, 1); /* ruling 3.22 */
            if (*(u16 *)(p + 2) & 0x10) {
                ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(1, 0, 2, 0, *(s16 *)(p + 0x150), 1); /* ruling 3.22 */
            } else {
                ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(0, 2, 0, 1, 0x40, 1); /* ruling 3.22 */
            }
            if (*(u16 *)(p + 0xEA) & 8) {
                func_00107F50(*(s32 *)(p + 0xEC), D_001FF200, a, b, p + 0xC0, p + 0xD0, p);
            } else {
                func_001082A0(*(s32 *)(p + 0xEC), a, b, p);
            }
        }
    }
    func_001CEC80(0, 0);
    ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(0, 2, 0, 1, 0, 2); /* ruling 3.22 */
    ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32))func_001107F8)(1, 2, 0xFF, 1, 0, 0, 1, 3, 2); /* ruling 3.22 */
    f[0] = f[1] = f[2] = f[3] = 0;
    ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32))func_001107F8)(1, 0, 0xFF, 1, 0, 0, 1, 3, 2); /* ruling 3.22 */
    if (G117FC0->x20C != 0) {
        func_001BA848();
    }
    switch (G117FC0->x294) {
    case 1:
        f[0] = 1;
        if (G117FC0->x272 == 0) {
            func_00117F88();
        }
        break;
    case 2:
        f[1] = 1;
        if (G117FC0->x274 == 0) {
            func_00117F88();
        }
        break;
    case 4:
        f[2] = 1;
        if (G117FC0->x278 == 0) {
            func_00117F88();
        }
        break;
    case 3:
        f[3] = 1;
        if (G117FC0->x276 == 0) {
            func_00117F88();
        }
        break;
    }
    if (G117FC0->x272 != 0) {
        func_001BA920(f[0]);
    }
    if (G117FC0->x274 != 0) {
        func_001BAAA8(f[1]);
    }
    if (G117FC0->x278 != 0) {
        func_001BAB00(f[2]);
    }
    if (G117FC0->x276 != 0) {
        func_001BAB58(f[3]);
    }
    ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(0, 2, 0, 1, 0, 2); /* ruling 3.22 */
    ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32))func_001107F8)(1, 0, 0xFF, 1, 0, 0, 1, 3, 2); /* ruling 3.22 */
    if (*(u8 *)(r + 0x61) != 0) {
        func_0010EC20();
    } else {
        func_0010E690();
    }
    func_001CEC80(0, 0);
    D_0032ECB0[D_0035B824]();
    ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32))func_001107F8)(1, 2, 0xFF, 1, 0, 0, 1, 1, 1); /* ruling 3.22 */
    if (D_001FF390.x170 != 0) {
        G117FC0->x215 = 3;
        G117FC0->x214 = 1;
    }
    ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32))func_001107F8)(0, 0, 0xFF, 1, 0, 0, 1, 1, 2); /* ruling 3.22 */
    m = G117FC0->x215;
    if (m == 1) {
        ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(2, 0, 0, 1, 0x80, 2); /* ruling 3.22 */
        G117FC0->x216 += (s8)G117FC0->x218;
        if ((s16)G117FC0->x216 >= 0xFF) {
            G117FC0->x216 = 0xFF;
        }
        func_0010E350((s16)G117FC0->x216, (s16)G117FC0->x216, (s16)G117FC0->x216, 0x80);
        func_001CEC80(0, 0);
    } else if (m == 2) {
        ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(2, 0, 0, 1, 0x80, 2); /* ruling 3.22 */
        G117FC0->x216 += (s8)G117FC0->x218;
        if ((s16)G117FC0->x216 >= 0xFF) {
            G117FC0->x215 = 0;
            G117FC0->x216 = 0xFF;
        }
        func_0010E350(0xFF - (s16)G117FC0->x216, 0xFF - (s16)G117FC0->x216, 0xFF - (s16)G117FC0->x216, 0x80);
        func_001CEC80(0, 0);
    } else if (m == 3) {
        ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(2, 0, 0, 1, 0x80, 2); /* ruling 3.22 */
        G117FC0->x216++;
        if ((s16)G117FC0->x216 > 0xA0) {
            G117FC0->x216 += 2;
        }
        c = (s16)G117FC0->x216;
        if (c >= 0xFF) {
            c = 0xFF;
        }
        func_0010E350(0, c, c, 0x80);
        func_001CEC80(0, 0);
        func_0010E350(c, c, c, 0x80);
        func_001CEC80(0, 0);
        if ((s16)G117FC0->x216 >= 0x200) {
            G117FC0->x21B = 3;
        }
    } else if (m == 4) {
        s32 pos[3][4];
        s32 col[3][4];
        s32 uv[3][4];
        u64 tag;

        G117FC0->x216 += (s8)G117FC0->x218;
        t = (s16)G117FC0->x216;
        c = t - 0xFF;
        if (t <= 0) {
            t = 0;
        }
        if (c <= 0) {
            c = 0;
        }
        if (t >= 0xFF) {
            t = 0xFF;
        }
        if (c >= 0xFF) {
            c = 0xFF;
        }
        ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(0, 2, 0, 1, 0, 1); /* ruling 3.22 */
        func_001CEC80(0, 0);
        for (j = 0; j < 2; j++) {
            for (i = 0; i < 2; i++) {
                if (j == 0) {
                    pos[0][0] = 0x6C00;
                    pos[0][1] = 0x7900;
                } else {
                    pos[0][0] = 0x9400;
                    pos[0][1] = 0x8700;
                }
                if (i == 0) {
                    pos[1][0] = 0x9400;
                    pos[1][1] = 0x7900;
                } else {
                    pos[1][0] = 0x6C00;
                    pos[1][1] = 0x8700;
                }
                pos[0][2] = pos[1][2] = 0xFFFFFF;
                pos[0][3] = pos[1][3] = 0;
                pos[2][0] = pos[2][1] = 0x8000;
                pos[2][2] = 0xFFFFFF;
                pos[2][3] = 0;
                col[0][0] = col[0][1] = col[0][2] = c;
                col[1][0] = col[1][1] = col[1][2] = c;
                col[2][0] = col[2][1] = col[2][2] = t;
                col[0][3] = col[1][3] = col[2][3] = 0x80;
                ((s32 (*)(void *, void *, u64, void *, s32))func_00108E00)(col, pos, tag, uv, 0x3025C000); /* ruling 3.22 */
            }
        }
        func_001CEC80(0, 0);
    } else if (m == 5) {
        ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(0, 2, 0, 1, 0x80, 2); /* ruling 3.22 */
        G117FC0->x216 += (s8)G117FC0->x218;
        if ((s16)G117FC0->x216 >= 0xFF) {
            G117FC0->x215 = 0;
            G117FC0->x216 = 0xFF;
        }
        func_0010E350(0xFF - (s16)G117FC0->x216, 0xFF - (s16)G117FC0->x216, 0xFF - (s16)G117FC0->x216, 0x80);
        func_001CEC80(0, 0);
    } else if (m == 6) {
        s32 pos[3][4];
        s32 col[3][4];
        s32 uv[3][4];
        u64 tag;

        G117FC0->x216 += (s8)G117FC0->x218;
        t = (s16)G117FC0->x216;
        c = t - 0xFF;
        if (t <= 0) {
            t = 0;
        }
        if (c <= 0) {
            c = 0;
        }
        if (t >= 0xFF) {
            t = 0xFF;
        }
        if (c >= 0xFF) {
            if (c >= 0x190) {
                G117FC0->x218 = 2;
                G117FC0->x215 = 5;
                G117FC0->x216 = 0;
            }
            c = 0xFF;
        }
        ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(0, 2, 0, 1, 0, 1); /* ruling 3.22 */
        func_001CEC80(0, 0);
        for (j = 0; j < 2; j++) {
            for (i = 0; i < 2; i++) {
                if (j == 0) {
                    pos[0][0] = 0x6C00;
                    pos[0][1] = 0x7900;
                } else {
                    pos[0][0] = 0x9400;
                    pos[0][1] = 0x8700;
                }
                if (i == 0) {
                    pos[1][0] = 0x9400;
                    pos[1][1] = 0x7900;
                } else {
                    pos[1][0] = 0x6C00;
                    pos[1][1] = 0x8700;
                }
                pos[0][2] = pos[1][2] = 0xFFFFFF;
                pos[0][3] = pos[1][3] = 0;
                pos[2][0] = pos[2][1] = 0x8000;
                pos[2][2] = 0xFFFFFF;
                pos[2][3] = 0;
                col[0][0] = col[0][1] = col[0][2] = c;
                col[1][0] = col[1][1] = col[1][2] = c;
                col[2][0] = col[2][1] = col[2][2] = t;
                col[0][3] = col[1][3] = col[2][3] = 0x80;
                ((s32 (*)(void *, void *, u64, void *, s32))func_00108E00)(col, pos, tag, uv, 0x3025C000); /* ruling 3.22 */
            }
        }
        func_001CEC80(0, 0);
    } else if (m == 0) {
        G117FC0->x216 = 0;
    }
    if (G117FC0->x21C != 0) {
        func_0010E550(G117FC0->x21D, G117FC0->x21E);
    }
}

extern char D_001FF2C0[];
extern char D_001FF300[];
extern char D_001FF310[];
extern s8 D_001FFAA9[];
typedef struct { s32 w[4]; } T118FF8; /* Unofficial: a 16-byte row copied whole */

/* ER-339: by hand, as func_001BF418: four RGBAQ words from the record's colour floats (plain (s64) float casts,
   ruling 3.32 / recipes 2.86), two 48-byte blocks copied into D_001F58C0 / D_001F5880 and pushed with
   func_001C9B18, then three vectors. Names, types and offsets are Unconfirmed readings. */
s32 func_00118FF8(s32 arg0) {
    char *p = *(char **)D_0035B848;
    f32 *v = (f32 *)(p + 0x80);
    s64 c16 = (s64)0x8000 << 16;
    s64 c17 = (s64)0x8000 << 17;

    D_00202C00[0] = ((s64)v[0] | c17) | (((s64)v[2] << 16) | ((s64)v[1] << 8)) | c16;
    D_00202C00[30] = ((s64)v[0] | c17) | (((s64)v[2] << 16) | ((s64)v[1] << 8)) | c16;
    D_00202E30[0] = ((s64)v[0] | c17) | (((s64)v[2] << 16) | ((s64)v[1] << 8)) | c16;
    D_00202E30[30] = ((s64)v[0] | c17) | (((s64)v[2] << 16) | ((s64)v[1] << 8)) | c16;
    ((T118FF8 *)D_001F58C0)[0] = ((T118FF8 *)(p + 0x90))[0];
    ((T118FF8 *)D_001F58C0)[1] = ((T118FF8 *)(p + 0x90))[1];
    ((T118FF8 *)D_001F58C0)[2] = ((T118FF8 *)(p + 0x90))[2];
    if (*(u8 *)((char *)v + 0x63) != 0) {
        ((f32 *)D_001F58C0)[12] = v[25];
        ((f32 *)D_001F58C0)[13] = v[26];
        ((f32 *)D_001F58C0)[14] = v[27];
    } else {
        D_001F58C0[12] = 0;
        D_001F58C0[13] = 0;
        D_001F58C0[14] = 0;
    }
    func_001C9B18(D_001FF280, D_001F5880);
    func_001C9B18(D_001FF280 + 0x10, (char *)D_001F5880 + 0x10);
    func_001C9B18(D_001FF280 + 0x20, (char *)D_001F5880 + 0x20);
    func_001C9B18(D_001FF280 + 0x30, (char *)D_001F5880 + 0x30);
    func_001C9B18(D_001FF2C0, D_001F58C0);
    func_001C9B18(D_001FF2C0 + 0x10, (char *)D_001F58C0 + 0x10);
    func_001C9B18(D_001FF2C0 + 0x20, (char *)D_001F58C0 + 0x20);
    func_001C9B18(D_001FF2C0 + 0x30, (char *)D_001F58C0 + 0x30);
    ((T118FF8 *)D_001F5880)[0] = ((T118FF8 *)(v + 0x1C))[0];
    ((T118FF8 *)D_001F5880)[1] = ((T118FF8 *)(v + 0x1C))[1];
    ((T118FF8 *)D_001F5880)[2] = ((T118FF8 *)(v + 0x1C))[2];
    func_001C9B18(D_001FF300, v);
    func_001C9B18(D_001FF310, v + 0x10);
    func_001C9B28(D_001FF320, v + 0x14);
    D_001FFAA9[0] = 0;
    return arg0;
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void* func_00119318(char *arg0) {
    char *p;
    char *q;
    s32 i;
    s32 n;

    p = arg0;
    *(char **)((char *)D_0035B848 + 0x30) = p;
    p += **(u16 **)D_0035B848 * 0x180;
    *(char **)((char *)D_0035B848 + 0x34) = p;
    p += (*(u16 **)D_0035B848)[1] * 0x180;
    *(char **)((char *)D_0035B848 + 0x38) = p;
    p += (*(u16 **)D_0035B848)[2] * 0x180;
    *(char **)((char *)D_0035B848 + 0x3C) = p;
    p += (*(u16 **)D_0035B848)[3] * 0x180;
    *(char **)((char *)D_0035B848 + 0x40) = p;
    p += (*(u16 **)D_0035B848)[0] * 0x180;
    *(char **)((char *)D_0035B848 + 0x48) = p;
    p += (*(u16 **)D_0035B848)[2] * 0x180;
    ((s32 (*)(int *, u32))func_00101200)(*(int **)((char *)D_0035B848 + 0x30), (*(u16 **)D_0035B848)[0] * 0x180U / 4); /* ruling 3.22 */
    ((s32 (*)(int *, u32))func_00101200)(*(int **)((char *)D_0035B848 + 0x34), (*(u16 **)D_0035B848)[1] * 0x180U / 4); /* ruling 3.22 */
    ((s32 (*)(int *, u32))func_00101200)(*(int **)((char *)D_0035B848 + 0x38), (*(u16 **)D_0035B848)[2] * 0x180U / 4); /* ruling 3.22 */
    ((s32 (*)(int *, u32))func_00101200)(*(int **)((char *)D_0035B848 + 0x3C), (*(u16 **)D_0035B848)[2] * 0x180U / 4); /* ruling 3.22 */
    n = **(u16 **)D_0035B848;
    q = *(char **)((char *)D_0035B848 + 0x30);
    for (i = 0; i < n; i++, q += 0x180) {
        *(s32 *)(q + 0x138) = (s32)(*(char **)((char *)D_0035B848 + 0x40) + i * 0x180);
    }
    return p;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00119458(s32 arg0) {
    if (arg0 == 1) {
        func_00111CB0(*(char **)((char *)D_0035B848 + 0x18));
        ((s32 (*)(s32))func_00111F50)(0); /* ruling 3.22 */
        D_001FFAA9[0] = 0;
        return;
    }
    func_00111CB0(*(char **)((char *)D_0035B848 + 0x1C));
    ((s32 (*)(s32))func_00111F50)(0); /* ruling 3.22 */
    D_001FFAA9[0] = 1;
}

extern void func_00101200(int *p, u32 n);
extern char D_002608C0[];

/* ER-125: from an m2c draft by hand (an indexed loop gives the game's signed end compare): clears 0x200 records of
   0xA0 bytes. Names Unconfirmed. */
void func_001194B8(void) {
    s32 i;

    for (i = 0; i < 0x200; i++) {
        func_00101200((int *)(D_002608C0 + i * 0xA0), 0x28);
    }
}

/* ER-125: from an m2c draft by hand, as func_001194B8: clears 0x200 records of 36 words. Names Unconfirmed. */
void func_00119510(void) {
    s32 i;

    for (i = 0; i < 0x200; i++) {
        func_00101200(D_0021E880 + i * 36, 0x24);
    }
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00119568(void) {
    char *p;
    char *e;
    s32 i;
    s32 n;
    s32 m;

    n = *(u16 *)(D_0035B8F0 + 2);
    m = *(u16 *)(D_0035B8F0 + 4);
    p = D_0035B8A4;
    for (i = 0; i < n; i++, p += 0x180) {
        if ((*(u8 **)(p + 0xFC))[0x6F] != 0) {
            e = (char *)D_00206370 + (*(u8 **)(p + 0xFC))[0x6F] * 0x50;
            if (*(u8 *)(e + 0x30) != 0) {
                func_001C9B18(e, p + 0x90);
                func_001C9B18(e + 0x10, p + 0xA0);
            }
        }
    }
    p = D_0035B8A8;
    for (i = 0; i < m; i++) { /* as shipped: p is not advanced here */
        if ((*(u8 **)(p + 0xFC))[0x6F] != 0) {
            e = (char *)D_0020B370 + (*(u8 **)(p + 0xFC))[0x6F] * 0x50;
            if (*(u8 *)(e + 0x30) != 0) {
                func_001C9B18(e, p + 0x90);
                func_001C9B18(e + 0x10, p + 0xA0);
            }
        }
    }
}

extern void func_001D75B8(void *, void *);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00119670(char *arg0, char *arg1) {
    f32 *a = (f32 *)(arg0 + 0x90);
    f32 *b = (f32 *)(arg0 + 0xA0);
    f32 *c = (f32 *)(arg0 + 0xB0);

    *(char **)(arg0 + 0xFC) = arg1;
    *(u16 *)(arg0 + 0xEA) = *(s32 *)(arg1 + 0x38);
    func_001D75B8(a, arg1);
    func_001D75B8(b, arg1 + 0x10);
    func_001C9B18(c, arg1 + 0x20);
    *(f32 *)(arg0 + 0x110) = *(f32 *)(arg0 + 0xBC);
    *(f32 *)(arg0 + 0xBC) = 1.0f;
    if (*(u16 *)(arg0 + 0xEA) & 8) {
        *(f32 *)(arg0 + 0xC0) = *(s16 *)(arg1 + 0x60);
        *(f32 *)(arg0 + 0xC4) = *(s16 *)(arg1 + 0x62);
        *(f32 *)(arg0 + 0xC8) = *(s16 *)(arg1 + 0x64);
        *(f32 *)(arg0 + 0xCC) = *(s16 *)(arg1 + 0x66);
        *(f32 *)(arg0 + 0xD0) = *(u8 *)(arg1 + 0x68);
        *(f32 *)(arg0 + 0xD4) = *(u8 *)(arg1 + 0x69);
        *(f32 *)(arg0 + 0xD8) = *(u8 *)(arg1 + 0x6A);
        *(f32 *)(arg0 + 0xDC) = *(u8 *)(arg1 + 0x6B);
    }
    ((s32 (*)(void *, f32 *, f32 *, f32 *))func_0010D8F8)(arg0, a, b, c); /* ruling 3.22 */
    *(s16 *)(arg0 + 0x150) = 0;
    if (*(u16 *)(arg0 + 0xE8) & 1) {
        *(s8 *)(*(char **)(arg0 + 0xE4) + 0x101) = 0;
    }
}

/* Unofficial: the D_001FF890 fields func_001197B8 reads. */
typedef struct {
    char pad0[0x210];
    s16 x210;
    char pad212[0x5E];
    s16 x270;
} T1197B8;

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_001197B8(s32 arg0) {
    char *p;
    u8 *t;
    s32 i;
    s32 j;
    s32 n;
    s32 cnt;
    u8 id;
    s32 k;

    if (((T1197B8 *)D_001FF890)->x210 == ((T1197B8 *)D_001FF890)->x270) {
        return;
    }
    id = ((T1197B8 *)D_001FF890)->x210;
    p = D_0035B8A0;
    t = (u8 *)(D_0035B8F0 + (id * 32 + 0x74280));
    cnt = *(u16 *)D_0035B8F0;
    for (i = 0; i < 0x20; i++) {
        if (t[i] == 0xFF) {
            break;
        }
    }
    n = i;
    if (n != 0) {
        for (j = 0; j < cnt; j++, p += 0x180) {
            k = (*(u8 **)(p + 0xFC))[0x3C];
            if (k == id) {
                *(u16 *)(p + 2) &= ~0x20;
            } else {
                for (i = 0; i < n; i++) {
                    if (t[i] == k) {
                        break;
                    }
                }
                if (i == n) {
                    *(u16 *)(p + 2) |= 0x20;
                } else {
                    *(u16 *)(p + 2) &= ~0x20;
                }
            }
        }
    }
}

void func_001198B0(void) {
}

void func_001198B8(void) {
}



/* ER-125: a wrapper with a 0x120 frame and a jal. buf: ruling 3.13 (an unused local that only sizes the frame;
   any size from 0x101 to 0x110 bytes gives the game's frame, the size and type are Unconfirmed). */
void func_001198C0(void) {
    char buf[0x110]; /* ruling 3.13: sizes the frame only */

    func_0010F768();
}

void func_001198E0(void) {
}

INCLUDE_ASM("asm/nonmatchings/text_001000C0", func_001198E8);

void func_00119C00(void) {
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00119C08(void) {
    switch (((u8 *)D_001FF890)[0x1F]) {
    case 0:
        D_001FF390.x174 = 0x10;
        D_001FF390.x178 = 0x40;
        D_001FF390.x17C = 0x80;
        D_001FF390.x180 = 0x20;
        D_001FF390.x184 = 0x400;
        D_001FF390.x188 = 0x100;
        D_001FF390.x18C = 0x800;
        D_001FF390.x190 = 0x200;
        break;
    case 1:
        D_001FF390.x174 = 0x10;
        D_001FF390.x178 = 0x40;
        D_001FF390.x17C = 0x80;
        D_001FF390.x180 = 0x20;
        D_001FF390.x184 = 0x200;
        D_001FF390.x188 = 0x400;
        D_001FF390.x18C = 0x800;
        D_001FF390.x190 = 0x100;
        break;
    case 2:
        D_001FF390.x174 = 0x10;
        D_001FF390.x178 = 0x40;
        D_001FF390.x17C = 0x400;
        D_001FF390.x180 = 0x800;
        D_001FF390.x184 = 0x80;
        D_001FF390.x188 = 0x100;
        D_001FF390.x18C = 0x20;
        D_001FF390.x190 = 0x200;
        break;
    case 3:
        D_001FF390.x174 = 0x10;
        D_001FF390.x178 = 0x40;
        D_001FF390.x17C = 0x200;
        D_001FF390.x180 = 0x800;
        D_001FF390.x184 = 0x80;
        D_001FF390.x188 = 0x400;
        D_001FF390.x18C = 0x20;
        D_001FF390.x190 = 0x100;
        break;
    }
}

extern char D_001FF7A0[];
extern char *D_001FF590[];
extern u16 D_001FF896[];
extern void func_00119C08(void);
/* ER-339: by hand. Resets fields of D_001FF390 (through a char * base: G390 lacks 0xDC, 0xC3, 0x166, 0x170), runs
   the setup calls, then points D_001FF590[0] at D_001FF7A0 - 0x90 and copies the two floats there; the float zeros
   through one f32 local, the 0xE4 / 0xEC stores written in reverse of the game order. Names, types and offsets are
   Unconfirmed readings. */
void func_00119D10(void) {
    char *g = (char *)&D_001FF390;
    char *p;
    f32 z = 0.0f;

    *(f32 *)(g + 0xDC) = 100.0f;
    *(f32 *)(g + 0xE0) = 150.0f;
    *(f32 *)(g + 0xE4) = z;
    *(f32 *)(g + 0xEC) = z;
    *(s16 *)(g + 0x170) = 0;
    *(s8 *)(g + 0xC3) = 0;
    *(s32 *)(g + 0xD8) = 0;
    *(s16 *)(g + 0x166) = 0;
    func_00101200((int *)(g + 0x100), 0x10);
    func_00119F30();
    func_001D75C8(g, D_001F5780);
    func_001C9B18(D_001FF7A0, D_001FF340);
    func_001C9B18(D_001FF7A0 + 0x10, D_001FF340 + 4);
    p = D_001FF7A0 - 0x90;
    *(f32 *)(p + 0x114) = *(f32 *)(g + 0xDC);
    *(f32 *)(p + 0x118) = *(f32 *)(g + 0xE0);
    D_001FF590[0] = p;
    *(u16 *)((char *)D_001FF590 + 0x64) = D_001FF896[0];
    func_00119C08();
}

/* Unofficial: the D_001FF890 fields func_00119DF0 reads. */
typedef struct {
    char pad0[0x262];
    u8 x262[0x26];
    s32 x288;
} T119DF0;

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00119DF0(void) {
    s32 i;

    ((T119DF0 *)D_001FF890)->x288 = 0;
    for (i = 5; i < 10; i++) {
        switch (((T119DF0 *)D_001FF890)->x262[i]) {
        case 0x12:
            ((T119DF0 *)D_001FF890)->x288 |= 0x1;
            break;
        case 0x13:
            ((T119DF0 *)D_001FF890)->x288 |= 0x2;
            break;
        case 0x14:
            ((T119DF0 *)D_001FF890)->x288 |= 0x4;
            break;
        case 0x26:
            ((T119DF0 *)D_001FF890)->x288 |= 0x8;
            break;
        case 0x27:
            ((T119DF0 *)D_001FF890)->x288 |= 0x10;
            break;
        case 0x28:
            ((T119DF0 *)D_001FF890)->x288 |= 0x20;
            break;
        case 0x3A:
            ((T119DF0 *)D_001FF890)->x288 |= 0x40;
            break;
        case 0x3B:
            ((T119DF0 *)D_001FF890)->x288 |= 0x100;
            break;
        case 0x3C:
            ((T119DF0 *)D_001FF890)->x288 |= 0x200;
            break;
        case 0x4E:
            ((T119DF0 *)D_001FF890)->x288 |= 0x400;
            break;
        case 0x4F:
            ((T119DF0 *)D_001FF890)->x288 |= 0x800;
            break;
        case 0x50:
            ((T119DF0 *)D_001FF890)->x288 |= 0x1000;
            break;
        case 0x5A:
            ((T119DF0 *)D_001FF890)->x288 |= 0x2000;
            break;
        case 0x64:
            ((T119DF0 *)D_001FF890)->x288 |= 0x4000;
            break;
        }
    }
}

extern char D_001FF410[];

/* ER-286: from ER-188's m2c draft (rescored by ER-265), the store order found by ordersearch (recipes 2.70); names,
   types and offsets are Unconfirmed readings. */
void func_00119F30(void) {
    f32 sp[8];
    char *p;

    func_001E9B0C(sp, 0, 0x10);
    sp[3] = 1.0f;
    func_001E9B0C(&sp[4], 0, 0x10);
    func_001C9B18(D_001FF410, sp);
    func_001C9B18(D_001FF410 + 0x10, sp);
    func_001C9B28(D_001FF410 + 0x20, &sp[4]);
    func_001C9B28(D_001FF410 + 0x30, &sp[4]);
    p = D_001FF410 - 0x80;
    *(s16 *)(p + 0xC8) = 0;
    *(s32 *)(p + 0xE8) = 0;
    *(s8 *)(p + 0x100) = 0;
    *(s16 *)(p + 0xCE) = 0;
    *(s16 *)(p + 0xCC) = 0;
    *(f32 *)(p + 0xF4) = 200.0f;
}

/* ER-353: ER-093's draft (recipes 2.37), ported to the file's declarations (ER-093's own
   header replaced: G390 fields split out of padding, the other globals through casts as the file declares them;
   func_00113238 called through ruling 3.22's cast). Unofficial layouts: T119FE0 (the
   D_001FF890 fields this function reads), T119FE0R / T119FE0S (the 0x100- and 0x40-byte records at D_0035B8DC /
   D_0035B8E0), T119FE0P (the pad buffer's pressure bytes 8..0x13), T119FE0V (D_00204360). */
typedef struct {
    char pad0[8];
    s16 x8;
    char padA[0xA];
    s16 x14;
    u16 x16;
    char pad18[7];
    u8 x1F;
    char pad20[0x54];
    s8 x74;
    char pad75[0x19F];
    s8 x214;
    char pad215[0x4C];
    u8 x261;
    u8 x262[5];
    u8 x267[5];
    s8 x26C;
    char pad26D[7];
    s16 x274;
    char pad276[0x12];
    s32 x288;
} T119FE0;
typedef struct {
    u8 x0;
    char pad1;
    s16 x2;
    u16 x4;
    char pad6;
    s8 x7;
    u16 x8;
    char padA[6];
    char x10[0xF0];
} T119FE0R;
typedef struct {
    u16 x0;
    char pad2[0x22];
    u8 x24[8];
    char pad2C[0x14];
} T119FE0S;
typedef struct {
    char pad0[8];
    u8 p[12];
} T119FE0P;
typedef struct {
    char pad0[0x90];
    float x90;
    float x94;
    float x98;
    char pad9C[4];
    float xA0;
    float xA4;
} T119FE0V;
#define V890 (*(T119FE0 *)D_001FF890)
#define V4360 (*(T119FE0V *)D_00204360)
extern void *D_0035B8CC;
extern float D_0032EE40[];
extern void func_0011CB58(void);
extern void func_0011C598(void);
extern void func_0011CF80(void);
extern void func_0011D9E0(void);
extern void func_0017A298(void);
extern void func_0011C858(void);
float func_0011B9D0(float *a0, float *a1, float a, float lim);
float func_0011BAB0(float *a0, float *a1, float a, float lim);
void func_0011C3A8(void);
void func_0011C518(void);
void func_0011CE58(void);
extern s32 func_001650E8(s32, s32);
extern void *func_0017D968(s32, s32, s32, s32, s32);
extern void func_001D7340(void *, void *, void *);


void func_00119FE0(void) {
    float a[4];
    float v[4];
    float d[4];
    float r[4];
    float m[16];
    float pos[4];
    float ang4[4];
    float f;
    float inv;
    float t;
    float len;
    float ang;
    float nrx;
    s32 btn;
    s32 pA8up, pA8dn, pA0dn;
    s32 pB0dn, pB0up, pB4up, pB4dn, pA0up;
    s32 k;
    s32 j;
    s32 x;
    s32 i;
    s32 n;
    s32 id;
    s32 cost;
    s32 fl;
    T119FE0R *rec;
    T119FE0S *sub;
    char *p10;
    u8 *bp;
    float *p;
    void *ret;

    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    func_001E9B0C(d, 0, 0x10);
    d[3] = 1.0f;
    func_001E9B0C(r, 0, 0x10);
    r[3] = 1.0f;
    D_001FF390.xC4 = 0;
    D_001FF390.x80 = 0.2f;
    D_001FF390.x88 = 0.2f;
    D_001FF390.x90 = 0.0006f;
    D_001FF390.x94 = 0.0008f;
    func_001C9B18(((float *)D_001FF7A0), D_001FF340);
    func_001C9B18(((float *)D_001FF7A0) + 4, D_001FF340 + 4);
    ((float *)D_001FF7A0)[1] = D_001FF390.xE4;
    if (D_001FF390.x16C != 0) {
        D_001FF390.x16C--;
    }
    if (D_001FF390.x170 != 0) {
        func_0011CB58();
        return;
    }
    f = D_0032EE40[V890.x74];
    inv = 1.0f / f;
    D_001FF390.x1AC = f;
    if (D_001FF390.x1A8 == 2) {
        switch (V890.x1F) {
        case 0:
            pA8up = ((T119FE0P *)D_001F6590)->p[2];
            pA8dn = ((T119FE0P *)D_001F6590)->p[3];
            pB4dn = ((T119FE0P *)D_001F6590)->p[1];
            pB4up = ((T119FE0P *)D_001F6590)->p[0];
            pA0dn = ((T119FE0P *)D_001F6590)->p[8];
            pB0up = ((T119FE0P *)D_001F6590)->p[10];
            pA0up = ((T119FE0P *)D_001F6590)->p[9];
            pB0dn = ((T119FE0P *)D_001F6590)->p[11];
            break;
        case 1:
            pA8up = ((T119FE0P *)D_001F6590)->p[2];
            pA8dn = ((T119FE0P *)D_001F6590)->p[3];
            pB4dn = ((T119FE0P *)D_001F6590)->p[1];
            pB4up = ((T119FE0P *)D_001F6590)->p[0];
            pA0dn = ((T119FE0P *)D_001F6590)->p[11];
            pB0up = ((T119FE0P *)D_001F6590)->p[8];
            pA0up = ((T119FE0P *)D_001F6590)->p[9];
            pB0dn = ((T119FE0P *)D_001F6590)->p[10];
            break;
        case 2:
            pA8up = ((T119FE0P *)D_001F6590)->p[2];
            pA8dn = ((T119FE0P *)D_001F6590)->p[3];
            pB4dn = ((T119FE0P *)D_001F6590)->p[8];
            pB4up = ((T119FE0P *)D_001F6590)->p[9];
            pA0dn = ((T119FE0P *)D_001F6590)->p[1];
            pB0up = ((T119FE0P *)D_001F6590)->p[10];
            pA0up = ((T119FE0P *)D_001F6590)->p[0];
            pB0dn = ((T119FE0P *)D_001F6590)->p[11];
            break;
        case 3:
            pA8up = ((T119FE0P *)D_001F6590)->p[2];
            pA8dn = ((T119FE0P *)D_001F6590)->p[3];
            pB4dn = ((T119FE0P *)D_001F6590)->p[11];
            pB4up = ((T119FE0P *)D_001F6590)->p[9];
            pA0dn = ((T119FE0P *)D_001F6590)->p[1];
            pB0up = ((T119FE0P *)D_001F6590)->p[8];
            pA0up = ((T119FE0P *)D_001F6590)->p[0];
            pB0dn = ((T119FE0P *)D_001F6590)->p[10];
            break;
        }
    }
    btn = D_0035B828;
    if (V890.x214 == 0 && D_001FF390.x16C == 0) {
        if (D_001FF390.x1A8 != 2) {
            if (btn & D_001FF390.x190) {
                D_001FF390.xB0--;
                if (D_001FF390.xB0 < -25) {
                    D_001FF390.xB0 = -25;
                }
                D_001FF390.xC4 |= 8;
                r[0] = -0.006f;
            }
            if (btn & D_001FF390.x188) {
                D_001FF390.xB0++;
                if (D_001FF390.xB0 > 25) {
                    D_001FF390.xB0 = 25;
                }
                D_001FF390.xC4 |= 8;
                r[0] = 0.006f;
            }
            if (btn & D_001FF390.x180) {
                D_001FF390.xB4++;
                if (D_001FF390.xB4 > 25) {
                    D_001FF390.xB4 = 25;
                }
                D_001FF390.xC4 |= 4;
                r[1] = 0.006f;
            }
            if (btn & D_001FF390.x17C) {
                D_001FF390.xB4--;
                if (D_001FF390.xB4 < -25) {
                    D_001FF390.xB4 = -25;
                }
                D_001FF390.xC4 |= 4;
                r[1] = -0.006f;
            }
            if (btn & D_001FF390.x18C) {
                D_001FF390.xA0++;
                if (D_001FF390.xA0 > 20) {
                    D_001FF390.xA0 = 20;
                }
                D_001FF390.xC4 |= 1;
                d[0] = 1.5f;
            }
            if (btn & D_001FF390.x184) {
                D_001FF390.xA0--;
                if (D_001FF390.xA0 < -20) {
                    D_001FF390.xA0 = -20;
                }
                D_001FF390.xC4 |= 1;
                d[0] = -1.5f;
            }
            if (btn & D_001FF390.x174) {
                D_001FF390.xA8++;
                if (D_001FF390.xA8 > 20) {
                    D_001FF390.xA8 = 20;
                }
                D_001FF390.xC4 |= 2;
                d[2] = 1.5f;
            }
            if (btn & D_001FF390.x178) {
                D_001FF390.xA8--;
                if (D_001FF390.xA8 < -20) {
                    D_001FF390.xA8 = -20;
                }
                D_001FF390.xC4 |= 2;
                d[2] = -1.5f;
            }
        } else {
            r[0] = 0.0f;
            r[1] = 0.0f;
            if (btn & D_001FF390.x190) {
                D_001FF390.xB0--;
                if (D_001FF390.xB0 < -25) {
                    D_001FF390.xB0 = -25;
                }
                if (pB0dn >= 9) {
                    r[0] = (float)-pB0dn * 0.021f * inv;
                    if (r[0] < -0.021f) {
                        r[0] = -0.021f;
                    }
                    D_001FF390.xC4 |= 8;
                } else {
                    r[0] = 0.0f;
                }
            }
            if (btn & D_001FF390.x188) {
                D_001FF390.xB0++;
                if (D_001FF390.xB0 > 25) {
                    D_001FF390.xB0 = 25;
                }
                if (pB0up >= 9) {
                    r[0] = (float)pB0up * 0.021f * inv;
                    if (0.021f < r[0]) {
                        r[0] = 0.021f;
                    }
                    D_001FF390.xC4 |= 8;
                } else {
                    r[0] = 0.0f;
                }
            }
            if (btn & D_001FF390.x180) {
                D_001FF390.xB4++;
                if (D_001FF390.xB4 > 25) {
                    D_001FF390.xB4 = 25;
                }
                if (pB4up >= 9) {
                    r[1] = (float)pB4up * 0.026f * inv;
                    if (0.026f < r[1]) {
                        r[1] = 0.026f;
                    }
                    D_001FF390.xC4 |= 4;
                } else {
                    r[1] = 0.0f;
                }
            }
            if (btn & D_001FF390.x17C) {
                if (pB4dn >= 9) {
                    r[1] = (float)-pB4dn * 0.026f * inv;
                    if (r[1] < -0.026f) {
                        r[1] = -0.026f;
                    }
                    D_001FF390.xC4 |= 4;
                } else {
                    r[1] = 0.0f;
                }
            }
            d[0] = 0.0f;
            d[2] = 0.0f;
            if (btn & D_001FF390.x18C) {
                D_001FF390.xA0++;
                if (D_001FF390.xA0 > 20) {
                    D_001FF390.xA0 = 20;
                }
                if (pA0up >= 9) {
                    d[0] = (float)pA0up * 5.5f * inv;
                    if (5.5f < d[0]) {
                        d[0] = 5.5f;
                    }
                    D_001FF390.xC4 |= 1;
                } else {
                    d[0] = 0.0f;
                }
            }
            if (btn & D_001FF390.x184) {
                D_001FF390.xA0--;
                if (D_001FF390.xA0 < -20) {
                    D_001FF390.xA0 = -20;
                }
                if (pA0dn >= 9) {
                    d[0] = (float)-pA0dn * 5.5f * inv;
                    if (d[0] < -5.5f) {
                        d[0] = -5.5f;
                    }
                    D_001FF390.xC4 |= 1;
                } else {
                    d[0] = 0.0f;
                }
            }
            if (btn & D_001FF390.x174) {
                D_001FF390.xA8++;
                if (D_001FF390.xA8 > 20) {
                    D_001FF390.xA8 = 20;
                }
                if (pA8up >= 9) {
                    d[2] = (float)pA8up * 5.5f * inv;
                    if (5.5f < d[2]) {
                        d[2] = 5.5f;
                    }
                    D_001FF390.xC4 |= 2;
                } else {
                    d[2] = 0.0f;
                }
            }
            if (btn & D_001FF390.x178) {
                D_001FF390.xA8--;
                if (D_001FF390.xA8 < -20) {
                    D_001FF390.xA8 = -20;
                }
                if (pA8dn >= 9) {
                    d[2] = (float)-pA8dn * 5.5f * inv;
                    if (d[2] < -5.5f) {
                        d[2] = -5.5f;
                    }
                    D_001FF390.xC4 |= 2;
                } else {
                    d[2] = 0.0f;
                }
            }
        }
    }
    if (D_001FF390.x100 != 0) {
        if (D_001FF390.x101 & 1) {
            t = func_0011B9D0(D_001FF340, D_001FF390.x110, D_001FF340[5], D_001FF390.x10C);
            if (t < -0.0001f || 0.0001f < t) {
                D_001FF390.xC4 |= 0x44;
            }
            r[1] += t;
            t = func_001114E8((char *)D_001FF340, D_001FF390.x110);
            if (t < -0.01f || 0.01f < t) {
                D_001FF390.xC4 |= 0x22;
            }
            if (t < D_001FF390.x108) {
                d[2] += t;
            } else {
                d[2] += D_001FF390.x108;
            }
        }
        if (D_001FF390.x102 != 0) {
            t = func_0011B9D0(D_001FF340, D_001FF390.x120, D_001FF340[5], D_001FF390.x10C);
            if (t < -0.0001f || 0.0001f < t) {
                D_001FF390.xC4 |= 0x44;
            }
            r[1] += t;
            t = func_0011BAB0(D_001FF340, D_001FF390.x120, D_001FF340[4], D_001FF390.x10C);
            r[0] += t;
            if (t < -0.0001f || 0.0001f < t) {
                D_001FF390.xC4 |= 0x88;
            }
        }
    }
    a[1] = 0.0f;
    a[3] = 1.0f;
    if (D_001FF390.x1A8 != 2) {
        if ((D_001FF390.xC4 & 1) && (D_001FF390.xC4 & 2)) {
            D_001FF390.x60 = (d[0] + D_001FF390.x80 * (float)D_001FF390.xA0) * 0.70710677f;
            D_001FF390.x68 = (d[2] + D_001FF390.x88 * (float)D_001FF390.xA8) * 0.70710677f;
        } else {
            if (D_001FF390.xC4 & 1) {
                D_001FF390.x60 = d[0] + D_001FF390.x80 * (float)D_001FF390.xA0;
            } else {
                if (D_001FF390.xA0 > 0) {
                    D_001FF390.xA0 = D_001FF390.xA0 - 1;
                } else if (D_001FF390.xA0 < 0) {
                    D_001FF390.xA0 = D_001FF390.xA0 + 1;
                }
                D_001FF390.x60 = D_001FF390.x80 * (float)D_001FF390.xA0;
            }
            if (D_001FF390.xC4 & 2) {
                x = D_001FF390.xA8;
                D_001FF390.x68 = d[2] + D_001FF390.x88 * (float)x;
                if (D_001FF390.xC4 & 0x20) {
                    if (x > 0) {
                        D_001FF390.xA8 = x - 1;
                    } else if (x < 0) {
                        D_001FF390.xA8 = x + 1;
                    }
                }
            } else {
                if (D_001FF390.xA8 > 0) {
                    D_001FF390.xA8 = D_001FF390.xA8 - 1;
                } else if (D_001FF390.xA8 < 0) {
                    D_001FF390.xA8 = D_001FF390.xA8 + 1;
                }
                D_001FF390.x68 = D_001FF390.x88 * (float)D_001FF390.xA8;
            }
        }
    } else {
        if ((D_001FF390.xC4 & 1) && (D_001FF390.xC4 & 2)) {
            D_001FF390.x60 = d[0] * 0.70710677f;
            D_001FF390.x68 = d[2] * 0.70710677f;
        } else {
            if (D_001FF390.xC4 & 1) {
                D_001FF390.x60 = d[0];
            } else {
                if (D_001FF390.xA0 > 0) {
                    D_001FF390.xA0 = D_001FF390.xA0 - 1;
                } else if (D_001FF390.xA0 < 0) {
                    D_001FF390.xA0 = D_001FF390.xA0 + 1;
                }
                D_001FF390.x60 = 0.0f;
            }
            if (D_001FF390.xC4 & 2) {
                D_001FF390.x68 = d[2];
                if (D_001FF390.xC4 & 0x20) {
                    if (D_001FF390.xA8 > 0) {
                        D_001FF390.xA8 = D_001FF390.xA8 - 1;
                    } else if (D_001FF390.xA8 < 0) {
                        D_001FF390.xA8 = D_001FF390.xA8 + 1;
                    }
                }
            } else {
                if (D_001FF390.xA8 > 0) {
                    D_001FF390.xA8 = D_001FF390.xA8 - 1;
                } else if (D_001FF390.xA8 < 0) {
                    D_001FF390.xA8 = D_001FF390.xA8 + 1;
                }
                D_001FF390.x68 = 0.0f;
            }
        }
    }
    a[0] = D_001FF390.x60;
    a[2] = D_001FF390.x68;
    if (D_001FF390.x1A8 != 2) {
        if (D_001FF390.xC4 & 8) {
            x = D_001FF390.xB0;
            D_001FF390.x70 = r[0] + D_001FF390.x90 * (float)x;
            if (D_001FF390.xC4 & 0x80) {
                if (x > 0) {
                    D_001FF390.xB0 = x - 1;
                } else if (x < 0) {
                    D_001FF390.xB0 = x + 1;
                }
            }
        } else {
            if (D_001FF390.xB0 > 0) {
                D_001FF390.xB0 = D_001FF390.xB0 - 1;
            } else if (D_001FF390.xB0 < 0) {
                D_001FF390.xB0 = D_001FF390.xB0 + 1;
            }
            D_001FF390.x70 = D_001FF390.x90 * (float)D_001FF390.xB0;
        }
        if (D_001FF390.xC4 & 4) {
            x = D_001FF390.xB4;
            D_001FF390.x74 = r[1] + D_001FF390.x94 * (float)x;
            if (D_001FF390.xC4 & 0x40) {
                if (x > 0) {
                    D_001FF390.xB4 = x - 1;
                } else if (x < 0) {
                    D_001FF390.xB4 = x + 1;
                }
            }
        } else {
            if (D_001FF390.xB4 > 0) {
                D_001FF390.xB4 = D_001FF390.xB4 - 1;
            } else if (D_001FF390.xB4 < 0) {
                D_001FF390.xB4 = D_001FF390.xB4 + 1;
            }
            D_001FF390.x74 = D_001FF390.x94 * (float)D_001FF390.xB4;
        }
    } else {
        if (D_001FF390.xC4 & 8) {
            D_001FF390.x70 = r[0];
            if (D_001FF390.xB0 > 0) {
                D_001FF390.xB0 = D_001FF390.xB0 - 1;
            } else if (D_001FF390.xB0 < 0) {
                D_001FF390.xB0 = D_001FF390.xB0 + 1;
            }
        } else {
            D_001FF390.x70 = 0.0f;
            if (D_001FF390.xB0 > 0) {
                D_001FF390.xB0 = D_001FF390.xB0 - 1;
            } else if (D_001FF390.xB0 < 0) {
                D_001FF390.xB0 = D_001FF390.xB0 + 1;
            }
        }
        if (D_001FF390.xC4 & 4) {
            D_001FF390.x74 = r[1];
            if (D_001FF390.xC4 & 0x40) {
                if (D_001FF390.xB4 > 0) {
                    D_001FF390.xB4 = D_001FF390.xB4 - 1;
                } else if (D_001FF390.xB4 < 0) {
                    D_001FF390.xB4 = D_001FF390.xB4 + 1;
                }
            }
        } else {
            D_001FF390.x74 = 0.0f;
            if (D_001FF390.xB4 > 0) {
                D_001FF390.xB4 = D_001FF390.xB4 - 1;
            } else if (D_001FF390.xB4 < 0) {
                D_001FF390.xB4 = D_001FF390.xB4 + 1;
            }
        }
    }
    if (V890.x214 == 0 && D_001FF390.x16C == 0) {
        if (D_001FF390.x1B0 == 0 || D_001FF390.x1B1 == 0) {
            if ((D_0035B828 & D_001FF390.x188) && (D_0035B82C & D_001FF390.x188)) {
                D_001FF390.x1B0 = 4;
            }
            if ((D_0035B828 & D_001FF390.x190) && (D_0035B82C & D_001FF390.x190)) {
                D_001FF390.x1B1 = 4;
            }
            if (D_001FF390.x1B0 != 0) {
                D_001FF390.x1B0--;
            }
            if (D_001FF390.x1B1 != 0) {
                if (--D_001FF390.x1B1 != 0 && D_001FF390.x1B0 != 0) {
                    D_001FF390.x1B2 = 0;
                }
            }
        } else {
            func_0011C598();
        }
    }
    if (V890.x274 != 0) {
        func_001CA048(&D_001FF390.x70, &D_001FF390.x70, 0.5f);
        func_001CA048(a, a, 0.5f);
    }
    D_001FF340[4] += D_001FF390.x70;
    D_001FF340[5] += D_001FF390.x74;
    if (btn & 0x4000) {
        k = 0;
    } else {
        func_001CA048(a, a, 2.0f);
        k = 1;
    }
    if (1.0f < D_001FF340[4]) {
        D_001FF340[4] = 1.0f;
    }
    if (D_001FF340[4] < -1.0f) {
        D_001FF340[4] = -1.0f;
    }
    if (3.1415927f < D_001FF340[5]) {
        D_001FF340[5] -= 6.2831855f;
    }
    if (D_001FF340[5] < -3.1415927f) {
        D_001FF340[5] += 6.2831855f;
    }
    ang = 3.1415927f - D_001FF340[5];
    nrx = -D_001FF340[4];
    if (3.1415927f < ang) {
        ang -= 6.2831855f;
    }
    if (ang < -3.1415927f) {
        ang += 6.2831855f;
    }
    func_001D7820(m, D_001F5780, -ang);
    func_001C9F60(v, m, a);
    if (D_001FF390.x100 != 0) {
        if (D_001FF390.x101 & 2) {
            p = D_001FF390.x110;
            func_001CA018(d, D_001FF340, p);
            d[1] = 0.0f;
            func_001D73D0(d, d);
            len = func_001114E8((char *)D_001FF340, p);
            if (len < -0.01f || 0.01f < len) {
                D_001FF390.xC4 |= 0x22;
            }
            if (len < D_001FF390.x108) {
                func_001CA048(d, d, len);
            } else {
                func_001CA048(d, d, D_001FF390.x108);
            }
            v[0] -= d[0];
            v[2] -= d[2];
        }
        k = 0;
    }
    D_001FF390.xE4 += v[1];
    func_0011C3A8();
    if (k != 0) {
        func_0011C3A8();
    }
    if (V890.x214 == 0) {
        func_001C9FE8(D_001FF340, D_001FF340, v);
        if (((s8 *)D_001F5910)[D_0035B824 * 32] == 0) {
            func_0011CF80();
        } else {
            func_0011D9E0();
        }
    } else if (D_001FF390.x100 != 0) {
        func_001C9FE8(D_001FF340, D_001FF340, v);
        if (!(D_001FF390.x101 & 4)) {
            if (((s8 *)D_001F5910)[D_0035B824 * 32] != 0) {
                func_0011D9E0();
            } else {
                func_0011CF80();
            }
        }
    }
    if (D_001FF390.xC3 != 0) {
        func_0011C518();
    }
    if (V890.x214 == 0) {
        n = 0;
        for (i = 0; i < 5; i++) {
            if (((T119FE0R *)D_0035B8DC)[V890.x262[i]].x0 != 0xFF) {
                n++;
            }
        }
        if (n != 0) {
            if (V890.x26C == 0 && (btn & 0x2000) && (D_0035B82C & 0x2000)) {
                for (i = 0; i < 5; i++) {
                    V890.x261 = (V890.x261 + 1) % 5;
                    if (((T119FE0R *)D_0035B8DC)[V890.x262[V890.x261]].x0 != 0xFF) {
                        break;
                    }
                }
                if (i != 5) {
                    func_0017A298();
                }
            }
            if (V890.x14 >= 100 && (btn & 0x8000) && (D_0035B82C & 0x8000)) {
                id = V890.x262[V890.x261];
                rec = &((T119FE0R *)D_0035B8DC)[id];
                sub = &((T119FE0S *)D_0035B8E0)[rec->x0];
                if (rec->x0 != 0xFF) {
                    cost = rec->x2;
                    if (V890.x288 & 2) {
                        if (rec->x8 & 4) {
                            cost = cost * 2;
                        }
                    }
                    if (V890.x288 & 0x10) {
                        cost = cost * 7 / 10;
                    }
                    if (D_001FF390.x1BE != 0) {
                        cost = cost / 2;
                    }
                    if (V890.x8 >= cost) {
                        if (id == 0x2F) {
                            func_0011CE58();
                        }
                        p10 = rec->x10;
                        if (rec->x7 > 0) {
                            for (i = 0; i < 8; i++) {
                                if (sub->x24[i] != 0) {
                                    func_00103F68((char *)D_00230880 + sub->x24[i] * 0x180);
                                }
                            }
                            func_001124E8(V890.x261);
                        }
                        if ((V890.x288 & 2) && (rec->x8 & 4)) {
                            func_001C9B18(pos, D_001FF340);
                            for (j = 0; j < 2; j++) {
                                func_001C9B18(ang4, D_001FF340 + 4);
                                ang4[1] = D_001FF340[5] - 0.3f + (float)j * 0.6f;
                                if (3.1415927f < ang4[1]) {
                                    ang4[1] -= 6.2831855f;
                                }
                                if (ang4[1] < -3.1415927f) {
                                    ang4[1] += 6.2831855f;
                                }
                                fl = 0;
                                for (i = 0; i < 5; i++) {
                                    if (V890.x267[i] != 0) {
                                        fl |= (s16)(rec->x8 & ((T119FE0R *)D_0035B8DC)[V890.x267[i]].x8);
                                    }
                                }
                                ret = func_0017D968(sub->x0, (s32)D_001FF340, (s32)ang4, (s32)p10, (fl << 16) | 0x100);
                                *(T119FE0S **)((char *)ret + 0x74) = sub;
                            }
                            V890.x14 = 0;
                            V890.x8 -= cost;
                            V890.x16 = rec->x4;
                        } else {
                            fl = 0;
                            for (i = 0; i < 5; i++) {
                                if (V890.x267[i] != 0) {
                                    fl |= (s16)(rec->x8 & ((T119FE0R *)D_0035B8DC)[V890.x267[i]].x8);
                                }
                            }
                            ret = func_0017D968(sub->x0, (s32)D_001FF340, (s32)(D_001FF340 + 4), (s32)p10, (fl << 16) | 0x100);
                            *(T119FE0S **)((char *)ret + 0x74) = sub;
                            V890.x14 = 0;
                            V890.x8 -= cost;
                            V890.x16 = rec->x4;
                        }
                    }
                }
            }
        }
    }
    if (!(D_001FF390.xC7 & 1)) {
        D_001FF340[1] = D_001FF390.xE4 - D_001FF390.xE0 - D_001FF390.xE8;
    } else if (D_001FF390.x100 != 0) {
        D_001FF340[1] = D_001FF390.xE4 - D_001FF390.xE0 - D_001FF390.xE8;
    }
    func_001D7820(D_001FF180, D_001F5780, ang);
    func_001D7778(D_001FF180, D_001FF180, nrx);
    func_001D76D0(D_001FF180, D_001FF180, D_001FF340[6]);
    func_001D7450(&D_001FF390, D_001FF180);
    a[0] = -D_001FF340[0];
    a[1] = -D_001FF340[1];
    a[2] = -D_001FF340[2];
    func_001C9B18(v, a);
    v[1] = -D_001FF390.xE4;
    func_001C9F60(a, D_001FF180, a);
    func_001C9F60(v, D_001FF180, v);
    func_001D7588(D_001FF240, D_001FF180, v);
    func_001D7588(D_001FF180, D_001FF180, a);
    func_001D7340(D_001FF200, D_001FF100, D_001FF180);
    func_001D7340(D_001FF240, D_001FF100, D_001FF240);
    V4360.x90 = D_001FF340[0];
    V4360.x94 = D_001FF390.xE4 - 130.0f;
    V4360.x98 = D_001FF340[2];
    V4360.xA0 = -D_001FF340[4];
    V4360.xA4 = D_001FF340[5];
    if (V890.x26C == 0) {
        if (V890.x214 == 0 && D_001FF390.x172 != 0 && D_001FF390.xC1 == 0 && (btn & 0x1000) &&
            (D_0035B82C & 0x1000)) {
            func_001650E8(((u8 *)D_001FF390.fc)[1] + 100, 0x3C007F);
            bp = &D_001FF390.bits[31];
            for (i = 31; i >= 0; i--) {
                *bp-- = 0;
            }
            if (V890.x288 & 1) {
                D_001FF390.xC1 = 4;
            } else {
                D_001FF390.xC1 = 1;
            }
            ((s32 (*)(char *, s32))func_00113238)((char *)&D_00204360, 0); /* ruling 3.22 */
            func_00113ED8((char *)&D_00204360, ((u8 *)D_001FF390.fc)[3], D_0035B8CC, 0);
            func_00113ED8((char *)&D_00204360, ((u8 *)D_001FF390.fc)[3], (char *)D_0035B8CC + 0x10, 1);
        }
        if (D_001FF390.xC1 != 0) {
            func_0011C858();
        }
    }
}

extern float func_00111578(float *, float *);
extern float D_0035B958[];
extern float D_0035B95C[];

/* ER-035. The turn toward the heading func_00111548 gives (an angle difference d = heading - a), limited to lim
   per call: d itself when |d| < lim, else lim with d's sign, taking the short way round past pi (a reading).
   D_0035B958 (-0.0 in .sdata) is read through %hi / %lo as in func_001115E0. Names and types Unconfirmed. */
float func_0011B9D0(float *a0, float *a1, float a, float lim) {
    float d = func_00111548(a0, a1) - a;
    float ad = d;
    float r;

    if (!(0.0f < d)) ad = -d;
    if (ad < lim) {
        r = d;
    } else {
        if (ad < 3.14159274f) {
            r = lim;
            if (d < D_0035B958[0]) r = -r;
        } else if (d < D_0035B958[0]) {
            ad = d + 6.28318548f;
            if (ad < lim) r = ad;
            else r = lim;
        } else {
            ad = 6.28318548f - d;
            if (ad < lim) r = -ad;
            else r = -lim;
        }
    }
    return r;
}

/* ER-035. func_0011B9D0 with func_00111578 and D_0035B95C (also -0.0). Names and types Unconfirmed. */
float func_0011BAB0(float *a0, float *a1, float a, float lim) {
    float d = func_00111578(a0, a1) - a;
    float ad = d;
    float r;

    if (!(0.0f < d)) ad = -d;
    if (ad < lim) {
        r = d;
    } else {
        if (ad < 3.14159274f) {
            r = lim;
            if (d < D_0035B95C[0]) r = -r;
        } else if (d < D_0035B95C[0]) {
            ad = d + 6.28318548f;
            if (ad < lim) r = ad;
            else r = lim;
        } else {
            ad = 6.28318548f - d;
            if (ad < lim) r = -ad;
            else r = -lim;
        }
    }
    return r;
}

extern char D_001FFAA4[];
/* ER-223: memset by shape (Unconfirmed); it returns its first argument in $v0 (asm/nonmatchings/sdk/libc). */
extern void *func_001E9B0C(void *, s32, s32);
extern float func_001114E8(char *, float *);
extern void func_001C9FE8(void *, void *, void *);

/* ER-092: by hand from the asm (ER-073's m2c draft as a map); names, types and offsets are Unconfirmed readings.
   Pad bits of D_0035B828 (read once) step the clamped counters at 0xA0 / 0xA8 / 0xB0 / 0xB4, which decay to 0
   when their bit is idle; then angles are wrapped to [-pi, pi] and the view matrix D_001FF180 is rebuilt. */
void func_0011BB90(void) {
    float a[4];
    float v[4];
    float d[4];
    float r[4];
    float m[16];
    float ang;
    float nrx;
    float len;
    s32 x;
    float *p;
    s32 btn;

    func_001E9B0C(v, 0, 0x10);
    btn = D_0035B828;
    v[3] = 1.0f;
    D_001FF390.xC4 = 0;
    D_001FF390.x80 = 0.2f;
    D_001FF390.x88 = 0.2f;
    D_001FF390.x90 = 0.0006f;
    D_001FF390.x94 = 0.0008f;
    if (btn & 0x200) {
        D_001FF390.xB0--;
        if (D_001FF390.xB0 < -25) {
            D_001FF390.xB0 = -25;
        }
        D_001FF390.xC4 |= 8;
        r[0] = -0.006f;
    }
    if (btn & 0x100) {
        D_001FF390.xB0++;
        if (D_001FF390.xB0 > 25) {
            D_001FF390.xB0 = 25;
        }
        D_001FF390.xC4 |= 8;
        r[0] = 0.006f;
    }
    if (btn & 0x20) {
        D_001FF390.xB4++;
        if (D_001FF390.xB4 > 25) {
            D_001FF390.xB4 = 25;
        }
        D_001FF390.xC4 |= 4;
        r[1] = 0.006f;
    }
    if (btn & 0x80) {
        D_001FF390.xB4--;
        if (D_001FF390.xB4 < -25) {
            D_001FF390.xB4 = -25;
        }
        D_001FF390.xC4 |= 4;
        r[1] = -0.006f;
    }
    if (btn & 0x800) {
        D_001FF390.xA0++;
        if (D_001FF390.xA0 > 20) {
            D_001FF390.xA0 = 20;
        }
        D_001FF390.xC4 |= 1;
        d[0] = 1.5f;
    }
    if (btn & 0x400) {
        D_001FF390.xA0--;
        if (D_001FF390.xA0 < -20) {
            D_001FF390.xA0 = -20;
        }
        D_001FF390.xC4 |= 1;
        d[0] = -1.5f;
    }
    if (btn & 0x10) {
        D_001FF390.xA8++;
        if (D_001FF390.xA8 > 20) {
            D_001FF390.xA8 = 20;
        }
        D_001FF390.xC4 |= 2;
        d[2] = 1.5f;
    }
    if (btn & 0x40) {
        D_001FF390.xA8--;
        if (D_001FF390.xA8 < -20) {
            D_001FF390.xA8 = -20;
        }
        D_001FF390.xC4 |= 2;
        d[2] = -1.5f;
    }
    a[1] = 0.0f;
    a[3] = 1.0f;
    if (btn & 0x1000) {
        a[1] = -5.0f;
    }
    if (btn & 0x4000) {
        a[1] += 5.0f;
    }
    if ((D_001FF390.xC4 & 1) && (D_001FF390.xC4 & 2)) {
        D_001FF390.x60 = (d[0] + D_001FF390.x80 * (float)D_001FF390.xA0) * 0.70710677f;
        D_001FF390.x68 = (d[2] + D_001FF390.x88 * (float)D_001FF390.xA8) * 0.70710677f;
    } else {
        if (D_001FF390.xC4 & 1) {
            D_001FF390.x60 = d[0] + D_001FF390.x80 * (float)D_001FF390.xA0;
        } else {
            if (D_001FF390.xA0 > 0) {
                D_001FF390.xA0 = D_001FF390.xA0 - 1;
            } else if (D_001FF390.xA0 < 0) {
                D_001FF390.xA0 = D_001FF390.xA0 + 1;
            }
            D_001FF390.x60 = D_001FF390.x80 * (float)D_001FF390.xA0;
        }
        if (D_001FF390.xC4 & 2) {
            x = D_001FF390.xA8;
            D_001FF390.x68 = d[2] + D_001FF390.x88 * (float)x;
            if (D_001FF390.xC4 & 0x20) {
                if (x > 0) {
                    D_001FF390.xA8 = x - 1;
                } else if (x < 0) {
                    D_001FF390.xA8 = x + 1;
                }
            }
        } else {
            if (D_001FF390.xA8 > 0) {
                D_001FF390.xA8 = D_001FF390.xA8 - 1;
            } else if (D_001FF390.xA8 < 0) {
                D_001FF390.xA8 = D_001FF390.xA8 + 1;
            }
            D_001FF390.x68 = D_001FF390.x88 * (float)D_001FF390.xA8;
        }
    }
    a[0] = D_001FF390.x60;
    a[2] = D_001FF390.x68;
    if (D_001FF390.xC4 & 8) {
        D_001FF390.x70 = r[0] + D_001FF390.x90 * (float)D_001FF390.xB0;
    } else {
        if (D_001FF390.xB0 > 0) {
            D_001FF390.xB0 = D_001FF390.xB0 - 1;
        } else if (D_001FF390.xB0 < 0) {
            D_001FF390.xB0 = D_001FF390.xB0 + 1;
        }
        D_001FF390.x70 = D_001FF390.x90 * (float)D_001FF390.xB0;
    }
    if (D_001FF390.xC4 & 4) {
        x = D_001FF390.xB4;
        D_001FF390.x74 = r[1] + D_001FF390.x94 * (float)x;
        if (D_001FF390.xC4 & 0x40) {
            if (x > 0) {
                D_001FF390.xB4 = x - 1;
            } else if (x < 0) {
                D_001FF390.xB4 = x + 1;
            }
        }
    } else {
        if (D_001FF390.xB4 > 0) {
            D_001FF390.xB4 = D_001FF390.xB4 - 1;
        } else if (D_001FF390.xB4 < 0) {
            D_001FF390.xB4 = D_001FF390.xB4 + 1;
        }
        D_001FF390.x74 = D_001FF390.x94 * (float)D_001FF390.xB4;
    }
    if (D_001FFAA4[0] == 0) {
        D_001FF340[4] += D_001FF390.x70;
        D_001FF340[5] += D_001FF390.x74;
    }
    if (btn & 0x2000) {
        func_001CA048(a, a, 8.0f);
    }
    if (3.1415927f < D_001FF340[4]) {
        D_001FF340[4] -= 6.2831855f;
    }
    if (D_001FF340[4] < -3.1415927f) {
        D_001FF340[4] += 6.2831855f;
    }
    if (3.1415927f < D_001FF340[5]) {
        D_001FF340[5] -= 6.2831855f;
    }
    if (D_001FF340[5] < -3.1415927f) {
        D_001FF340[5] += 6.2831855f;
    }
    ang = 3.1415927f - D_001FF340[5];
    nrx = -D_001FF340[4];
    if (3.1415927f < ang) {
        ang -= 6.2831855f;
    }
    if (ang < -3.1415927f) {
        ang += 6.2831855f;
    }
    func_001D7820(m, D_001F5780, -ang);
    func_001C9F60(v, m, a);
    if (D_001FF390.x100 != 0 && (D_001FF390.x101 & 2)) {
        p = D_001FF390.x110;
        D_001FF390.xC4 |= 0x22;
        func_001CA018(d, D_001FF340, p);
        d[1] = 0.0f;
        func_001D73D0(d, d);
        len = func_001114E8((char *)D_001FF340, p);
        if (len < D_001FF390.x108) {
            func_001CA048(d, d, len);
        } else {
            func_001CA048(d, d, D_001FF390.x108);
        }
        v[0] -= d[0];
        v[2] -= d[2];
    }
    D_001FF390.xE4 += v[1];
    func_001C9FE8(D_001FF340, D_001FF340, v);
    D_001FF340[1] = D_001FF390.xE4 - D_001FF390.xE0 - D_001FF390.xE8;
    func_001D7820(D_001FF180, D_001F5780, ang);
    func_001D7778(D_001FF180, D_001FF180, nrx);
    func_001D76D0(D_001FF180, D_001FF180, D_001FF340[6]);
    func_001D7450(&D_001FF390, D_001FF180);
    a[0] = -D_001FF340[0];
    a[1] = -D_001FF340[1];
    a[2] = -D_001FF340[2];
    func_001C9F60(a, D_001FF180, a);
    func_001D7588(D_001FF180, D_001FF180, a);
    func_001D7340(D_001FF200, D_001FF100, D_001FF180);
}

/* Unofficial: the D_001FF890 fields func_0011C3A8 reads. */
typedef struct {
    char pad0[0x285];
    s8 x285;
    char pad286[2];
    s32 x288;
} T11C3A8;
extern void func_001BBF40(s32, s32);
extern s8 D_001FF900[];

/* ER-355's draft (recipes 2.96), cleaned and placed by ER-351 (ER-361): a counter in G390.xC8 stepped mod 40; D_001FF900 read as an array (no section attribute). Names, types and offsets are Unconfirmed
   readings. */
void func_0011C3A8(void) {
    s32 d;

    if (D_001FF390.xC8 == 0x27 && (((T11C3A8 *)D_001FF890)->x288 & 0x800)) {
        if (((T11C3A8 *)D_001FF890)->x285 == 0) {
            ((T11C3A8 *)D_001FF890)->x285 = 4;
        } else if (--((T11C3A8 *)D_001FF890)->x285 == 0) {
            if (D_001FF390.x100 == 0) {
                func_001BBF40(1, 1);
            }
        }
    }
    if (D_001FF390.x103 != 1) {
        if (D_001FF390.xC4 & 7) {
            D_001FF390.xC8 = (D_001FF390.xC8 + 1) % 40;
        } else if (D_001FF390.xC8 != 0) {
            if (D_001FF390.xC8 >= 0xA) {
                D_001FF390.xC8 = (D_001FF390.xC8 + 1) % 40;
            } else {
                D_001FF390.xC8 -= 1;
            }
        }
        if (D_001FF900[0] != 0) {
            d = (D_001FF390.xC8 % 40) - 0x14;
            d = (d < 0) ? -d : d;
            D_001FF390.xE8 = 8.0f - (((f32)d * 8.0f) / 20.0f);
        }
    }
}

/* ER-189: by hand (scanned as a void function ending in a call; matched without returning a value). buf: ruling 3.13
   (func_001CA018 stores one 16-byte vector; the game's frame has 32 bytes of locals). Names, types and offsets are
   Unconfirmed readings. */
void func_0011C518(void) {
    f32 v[4];
    f32 buf[4]; /* ruling 3.13: unused, sizes the frame (0x60) */
    void *b;
    void *p;

    p = D_001FF390.xD8 + 0x90;
    b = D_001FF390.x40;
    func_001CA018(v, p, b);
    func_001C9FE8(D_001FF340, D_001FF340, v);
    D_001FF390.xE4 += v[1];
    func_001C9B18(b, p);
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0011C598(void) {
    f32 t;

    D_001FF390.x70 = 0.0f;
    D_001FF340[4] *= 0.79f;
    D_001FF390.x1B2++;
    t = (0.0f < D_001FF340[4]) ? D_001FF340[4] : -D_001FF340[4];
    if (t < 0.0009f || D_001FF390.x1B2 >= 0x1E) {
        D_001FF340[4] = 0.0f;
        D_001FF390.x1B1 = 0;
        D_001FF390.x1B0 = 0;
    }
}

/* Unofficial: the D_001FF890 fields func_0011C620 writes. */
typedef struct {
    char pad0[0x282];
    u16 x282;
} T11C620;

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0011C620(void) {
    f32 f;
    f32 t;
    s32 n;

    D_001FF390.xC5 = 1;
    if (D_001FF390.xE4 < D_001FF390.xEC) {
        n = D_001FF390.xCC * D_001FF390.xCC;
        f = n;
        f *= 0.125f;
        if (f < 5.0f) {
            f = 5.0f;
        }
        if (f > 60.0f) {
            f = 60.0f;
        }
        t = D_001FF390.xE4 + f;
        D_001FF390.xE4 = t;
        f = D_001FF390.xEC - t;
        if (f < 0.0002f) {
            if (D_001FF390.xCC >= 0x11) {
                if (D_001FF390.xCC >= 0x16) {
                    func_001650E8(0x15, 0x3C007F);
                } else {
                    func_001650E8(0x13, 0x3C007F);
                }
            }
            if (D_001FF390.xCC >= 0x16) {
                D_001FF390.xE4 = D_001FF390.xEC + ((D_001FF390.xCC > 0x28) ? 40.0f : (f32)D_001FF390.xCC);
                n = D_001FF390.xCC - 0x10;
                if (n > 0) {
                    ((T11C620 *)D_001FF890)->x282 += n * n / 16;
                }
            } else {
                D_001FF390.xE4 = D_001FF390.xEC;
            }
            D_001FF390.xC5 = 0;
            D_001FF390.xCC = 0;
        }
    }
    D_001FF390.xCC++;
}

/* ER-196: by hand from the m2c draft, D_001FF390 read through G390's fields (recipes 2.45: the game keeps the base in
   a register; m2c's byte-offset casts fold the offsets), which gained xC6, xCE and xEC (layout-neutral); the square
   taken in an int and the step built in place in one float; names, types and offsets are Unconfirmed readings. */
void func_0011C7A0(void) {
    f32 f;
    f32 t;
    s32 n;

    D_001FF390.xC6 = 1;
    if (D_001FF390.xE4 > D_001FF390.xEC) {
        n = D_001FF390.xCE * D_001FF390.xCE;
        f = n;
        f *= 0.125f;
        f += 1.0f;
        if (f < 6.0f) {
            f = 6.0f;
        }
        if (f > 32.0f) {
            f = 32.0f;
        }
        t = D_001FF390.xE4 - f;
        D_001FF390.xE4 = t;
        f = t - D_001FF390.xEC;
        if (f < 0.0002f) {
            D_001FF390.xE4 = D_001FF390.xEC;
        }
    }
    D_001FF390.xCE++;
}

/* Unofficial: the D_001FF890 fields func_0011C858 reads. */
typedef struct {
    char pad0[0x220];
    char x220[0x68];
    s32 x288;
} T11C858;
extern void func_00120EF0(char *, s32);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0011C858(void) {
    f32 a[16];
    Vec4 c[4];
    f32 b[16];
    char *p = D_00204360;
    u16 n = *(u16 *)(p + 4);
    s32 k;
    s32 i;
    s32 j;
    u16 m;
    s32 off;

    k = (((T11C858 *)D_001FF890)->x288 & 1) ? 3 : 0;
    do {
        func_001132B0(p);
        func_0010CBF8(p);
        for (i = 0; i < n; i++) {
            func_0010CAF0(p, *(char **)(p + 0xE0) + i * 0xA0, (float *)(*(char **)(p + 0xE0) + i * 0xA0));
        }
        for (i = 0; i < n; i++) {
            func_00107A60(*(char **)(p + 0xE0) + i * 0xA0);
        }
        for (i = 0; i < n; i++) {
            func_001C9EE8((float *)(*(char **)(p + 0xE0) + i * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + i * 0xA0);
        }
        func_0010CD98(p, (s32)a, (s32)b);
        ((s32 (*)(char *))func_0010C790)(p); /* ruling 3.22 */
        m = *(u16 *)(*(char **)(p + 0xE4) + 0x102);
        off = m << 5;
        func_00113ED8(p, *(u8 *)(D_001FF390.fc + 3), (void *)((s32)D_0035B8CC + off), 0);
        func_00113ED8(p, *(u8 *)(D_001FF390.fc + 3), (void *)((s32)D_0035B8CC + off + 0x10), 1);
        if (k == 0) {
            func_001D75C8(c, D_001FF200);
            c[3].v[2] += 2000000.0f;
            func_001CEC80(0, 0);
            func_00107BF8(*(s32 *)(p + 0xEC), (s32)c, (s32)a, (s32)b);
            if ((((T11C858 *)D_001FF890)->x288 & 4) && *(s16 *)(D_001FF390.fc + 4) < m && m < *(s16 *)(D_001FF390.fc + 6)) {
                ((f32 *)D_002488A0)[0] = ((f32 *)(off + (s32)D_0035B8CC))[0];
                ((f32 *)D_002488A0)[1] = ((f32 *)(off + (s32)D_0035B8CC))[1];
                ((f32 *)D_002488A0)[2] = ((f32 *)(off + (s32)D_0035B8CC))[2];
                ((f32 *)D_002488A0)[3] = ((f32 *)(off + (s32)D_0035B8CC))[4];
                ((f32 *)D_002488A0)[4] = ((f32 *)(off + (s32)D_0035B8CC))[5];
                ((f32 *)D_002488A0)[5] = ((f32 *)(off + (s32)D_0035B8CC))[6];
                func_0017D968(9, (s32)D_001FF340, (s32)(D_001FF340 + 4), (s32)((T11C858 *)D_001FF890)->x220, 0x100);
            }
        }
        if (func_00113288(p) != 0) {
            D_001FF390.xC1--;
            for (j = 0; j < 0x20; j++) {
                D_001FF390.bits[j] = 0;
            }
        }
        if (*(s16 *)(D_001FF390.fc + 4) < m && m < *(s16 *)(D_001FF390.fc + 6)) {
            func_00120EF0(p, 3);
        }
    } while (--k != -1);
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0011CB58(void) {
    f32 a[4];
    f32 v[4];
    f32 t;
    f32 rx;
    f32 ang;

    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    *(s16 *)(D_001FF890 + 4) = 0;
    if (!(D_001FF390.xC7 & 1)) {
        D_001FF340[1] = D_001FF390.xE4 - D_001FF390.xE0 - D_001FF390.xE8;
        if (((s8 *)D_001F5910)[D_0035B824 * 32] != 0) {
            func_0011D9E0();
        } else {
            func_0011CF80();
        }
    }
    t = (1.5707964f - D_001FF340[4]) * 0.5f;
    if (0.0f < t) {
        if (0.04f < D_001FF390.x70) {
            D_001FF390.x70 = 0.04f;
        }
        D_001FF390.x70 += 0.002f;
        t = D_001FF390.x70;
    } else {
        if (D_001FF390.x70 < -0.04f) {
            D_001FF390.x70 = -0.04f;
        }
        D_001FF390.x70 -= 0.002f;
        t = D_001FF390.x70;
    }
    D_001FF340[4] += t;
    D_001FF390.xE0 -= 0.1f;
    if (3.1415927f < D_001FF340[4]) {
        D_001FF340[4] -= 6.2831855f;
    }
    if (D_001FF340[4] < -3.1415927f) {
        D_001FF340[4] += 6.2831855f;
    }
    if (3.1415927f < D_001FF340[5]) {
        D_001FF340[5] -= 6.2831855f;
    }
    if (D_001FF340[5] < -3.1415927f) {
        D_001FF340[5] += 6.2831855f;
    }
    ang = 3.1415927f - D_001FF340[5];
    rx = -D_001FF340[4];
    func_001D7820(D_001FF180, D_001F5780, ang);
    func_001D7778(D_001FF180, D_001FF180, rx);
    func_001D76D0(D_001FF180, D_001FF180, D_001FF340[6]);
    func_001D7450(&D_001FF390, D_001FF180);
    a[0] = -D_001FF340[0];
    a[1] = -D_001FF340[1];
    a[2] = -D_001FF340[2];
    func_001C9B18(v, a);
    v[1] = -D_001FF390.xE4;
    func_001C9F60(a, D_001FF180, a);
    func_001C9F60(v, D_001FF180, v);
    func_001D7588(D_001FF240, D_001FF180, v);
    func_001D7588(D_001FF180, D_001FF180, a);
    func_001D7340(D_001FF200, D_001FF100, D_001FF180);
    func_001D7340(D_001FF240, D_001FF100, D_001FF240);
}

extern s32 D_001F5900 __attribute__((section(".data")));

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a 32-bit loop counter copied from the u16 count (recipes
   2.72). Names, types and offsets are Unconfirmed readings. */
void func_0011CE58(void) {
    s32 *var_16;
    u16 temp_4;
    s32 var_17;

    temp_4 = (*(u16 *)((char *)D_0035B8F0 + 4));
    var_16 = D_002488C0;
    if (temp_4 != 0) {
        var_17 = temp_4;
        do {
            if (!((*(u16 *)((char *)((*(void **)((char *)((*(s32 *)((char *)var_16 + 0))) + 0x11C))) + 0x1E4)) & 8)) {
                (*(s32 **)((char *)var_16 + 0x130)) = &D_001F5900;
                (*(s32 **)((char *)var_16 + 0x134)) = &D_001FF350;
                func_001C9B18(var_16 + 68, &D_001F5900);
                func_001C9B18(var_16 + 72, &D_001FF350);
            }
            var_17 -= 1;
            var_16 += 96;
        } while (var_17 != 0);
    }
}

/* ER-301: by hand from the m2c draft: D_001FF340 and its 0x10 vector held in pointer locals (the game keeps both in
   saved registers), the u16 record count copied into an s32 counter (recipes 2.72). Names, types and offsets are
   Unconfirmed readings. */
void func_0011CEF8(void) {
    char *p;
    f32 *a;
    f32 *b;
    u16 k;
    s32 n;

    k = *(u16 *)(D_0035B8F0 + 4);
    p = (char *)D_002488C0;
    if (k != 0) {
        n = k;
        a = D_001FF340;
        b = a + 4;
        do {
            *(f32 **)(p + 0x130) = a;
            *(f32 **)(p + 0x134) = b;
            func_001C9B18(p + 0x110, a);
            n--;
            func_001C9B18(p + 0x120, b);
            p += 0x180;
        } while (n != 0);
    }
}

extern void func_00122FD8(float *, float *, float *, float *, float, float);
extern void func_001239B0(float *, float *, float *, float *);
extern int func_00123BA8(float *a0, float *a1, float r);
extern void func_00123C28(void *, f32 fparg0, f32 fparg1, void *, f32 fparg2, f32 fparg3);
extern const Vec4 D_00354360;
/* Unofficial: the D_001FF890 fields func_0011CF80 uses. */
typedef struct {
    char pad0[6];
    u16 x6;
    char pad8[0x208];
    u16 x210;
    char pad212[0x5E];
    u16 x270;
    char pad272[0x10];
    u16 x282;
} T11CF80;
/* Unofficial: the D_001FF390 fields func_0011CF80 uses. */
typedef struct {
    char pad0[0x163];
    u8 x163;
    s16 x164;
    u16 x166;
} T11CF80G;

/* ER-391: VU0 macro inline asm, ruling 3.3 (recipes 2.74); pref, ruling 3.47. Names, types and offsets are Unconfirmed readings. */

void func_0011CF80(void) {
    Vec4 p;
    Vec4 d;
    Vec4 c;
    f32 r;
    f32 y;
    f32 t;
    f32 u;
    f32 best;
    f32 best2;
    f32 h;
    s32 hit;
    char *hobj; /* ruling 3.30: unset when only the first loop sets hit. PORT NOTE: give it a value */
    s32 cntA;
    s32 cntB;
    s32 cntC;
    s32 kind;
    s32 i;
    s32 j;
    s32 k;
    s32 fl;
    char *obj;
    char *mesh;
    char *src;
    char *dst;
    char *strip;
    char *v;
    f32 lim;
    f32 *sp = (f32 *)0x70000000;

    c = D_00354360; /* ruling 3.18: filled, never read */
    kind = 0;
    if (D_001FF390.xC7 & 1) {
        return;
    }
    ((T11CF80 *)D_001FF890)->x270 = ((T11CF80 *)D_001FF890)->x210;
    if ((u8)D_001FF390.xC5 == 0) {
        D_001FF390.xCC = 0;
    }
    if ((u8)D_001FF390.xC6 == 0) {
        D_001FF390.xCE = 0;
    }
    obj = D_0035B8A8;
    r = D_001FF390.xDC;
    h = D_001FF390.xE0;
    cntB = *(u16 *)D_0035B8F0;
    y = D_001FF390.xE4;
    p.v[0] = D_001FF340[0];
    p.v[1] = D_001FF340[1];
    hit = 0;
    cntC = *(u16 *)(D_0035B8F0 + 2);
    cntA = *(u16 *)(D_0035B8F0 + 4);
    p.v[2] = D_001FF340[2];
    best = 65536.0f;
    best2 = best;
    for (i = 0; i < cntA; i++, obj += 0x180) {
        char *q = *(char **)(obj + 0x11C);
        fl = *(u16 *)(obj + 2);
        if (fl & 4) {
            continue;
        }
        if (fl & 2) {
            continue;
        }
        if (fl & 0x20) {
            continue;
        }
        if (!(*(u8 *)(q + 8) & 4)) {
            continue;
        }
        p.v[1] = y;
        *(s32 *)&sp[4] = 0;
        func_00123C28(p.v, r, h, obj + 0x90, *(f32 *)(obj + 0x114), *(f32 *)(obj + 0x118));
        if (*(s32 *)&sp[4] == 0) {
            continue;
        }
        if (*(f32 *)(obj + 0x94) < y - h * 0.8f) {
            *(f32 *)(obj + 0x94) = p.v[1] - h;
            continue;
        }
        if (!(*(u8 *)(*(char **)(obj + 0xC) + 0x5A) & 8)) {
            if (y < *(f32 *)(obj + 0x94) - *(f32 *)(obj + 0x118) * 0.8f) {
                best2 = *(f32 *)(obj + 0x94) - *(f32 *)(obj + 0x118);
                hit = 1;
                continue;
            }
        }
        d.v[0] = p.v[0] - *(f32 *)(obj + 0x90);
        d.v[1] = 0.0f;
        d.v[2] = p.v[2] - *(f32 *)(obj + 0x98);
        func_001D73D0(d.v, d.v);
        func_001CA048(d.v, d.v, r + 0.1f);
        p.v[0] = sp[0] + d.v[0];
        p.v[2] = sp[2] + d.v[2];
    }
    obj = D_0035B8A0;
    for (i = 0; i < cntB; i++, obj += 0x180) {
        fl = *(u16 *)(obj + 2);
        if (fl & 2) {
            continue;
        }
        if (fl & 0x20) {
            continue;
        }
        mesh = *(char **)(obj + 0xF8);
        lim = *(f32 *)(mesh + 0x10) + r;
        if (*(u32 *)(mesh + 0xC) < 4) {
            continue;
        }
        if (func_00123BA8((float *)obj, p.v, lim)) {
            continue;
        }
        func_001C9B38(obj + 0x50);
        src = *(char **)(mesh + 8);
        dst = (char *)0x70000100;
        k = *(u32 *)(mesh + 0xC) / 3;
        do {
            __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(src)); /* ruling 3.47 */
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%3)\n"
                "lqc2 $vf17, 0x0(%4)\n"
                "lqc2 $vf18, 0x0(%5)\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vmulax.xyzw ACC, $vf1, $vf17x\n"
                "vmadday.xyzw ACC, $vf2, $vf17y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf17z\n"
                "vmaddw.xyzw $vf17, $vf4, $vf17w\n"
                "vmulax.xyzw ACC, $vf1, $vf18x\n"
                "vmadday.xyzw ACC, $vf2, $vf18y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf18z\n"
                "vmaddw.xyzw $vf18, $vf4, $vf18w\n"
                "sqc2 $vf16, 0x0(%0)\n"
                "sqc2 $vf17, 0x0(%1)\n"
                "vnop\n"
                "sqc2 $vf18, 0x0(%2)\n"
                : : "r"(dst), "r"(dst + 0x10), "r"(dst + 0x20), "r"(src), "r"(src + 0x10), "r"(src + 0x20));
            src += 0x30;
            dst += 0x30;
        } while (--k != 0);
        k = *(u32 *)(mesh + 0xC) % 3;
        while (--k != -1) {
            __asm__ __volatile__("pref 0x00, 0x10(%0)" : : "r"(src)); /* ruling 3.47 */
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%1)\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "sqc2 $vf16, 0x0(%0)\n"
                : : "r"(dst), "r"(src));
            src += 0x10;
            dst += 0x10;
        }
        strip = *(char **)(mesh + 4);
        k = *(s32 *)mesh;
        do {
            v = strip + 0x20;
            j = *(u16 *)strip - 2;
            if (*(s32 *)(v + 4) == 0xFF) {
                p.v[1] = y;
                do {
                    func_00122FD8(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v, r, h);
                    if (*(s32 *)&sp[4] != 0) {
                        d.v[0] = p.v[0] - sp[0];
                        d.v[1] = 0.0f;
                        d.v[2] = p.v[2] - sp[2];
                        func_001D73D0(d.v, d.v);
                        func_001CA048(d.v, d.v, r);
                        p.v[0] = sp[0] + d.v[0];
                        p.v[2] = sp[2] + d.v[2];
                    }
                    v += 0x10;
                } while (--j != 0);
            } else if (*(s32 *)(v + 8) == 0xFF) {
                p.v[1] = y - 80.0f;
                do {
                    func_001239B0(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v);
                    if (*(s32 *)&sp[4] != 0) {
                        t = sp[1];
                        if (t < best) {
                            best = t;
                            kind = *(u8 *)(v + 0xC);
                            ((T11CF80G *)&D_001FF390)->x166 = i;
                            hobj = obj;
                            hit = 1;
                        }
                    }
                    v += 0x10;
                } while (--j != 0);
            } else {
                v += k * 0x10;
            }
            strip = v + 0x20;
        } while (--k != 0);
    }
    obj = D_0035B8A4;
    for (i = 0; i < cntC; i++, obj += 0x180) {
        if (*(u16 *)(obj + 2) & 2) {
            continue;
        }
        mesh = *(char **)(obj + 0xF8);
        lim = *(f32 *)(mesh + 0x10) + r;
        if (*(u32 *)(mesh + 0xC) < 4) {
            continue;
        }
        if (func_00123BA8((float *)obj, p.v, lim)) {
            continue;
        }
        func_001C9B38(obj + 0x50);
        src = *(char **)(mesh + 8);
        dst = (char *)0x70000100;
        k = *(s32 *)(mesh + 0xC);
        k = (u32)k / 3;
        while (--k != -1) {
            __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(src)); /* ruling 3.47 */
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%3)\n"
                "lqc2 $vf17, 0x0(%4)\n"
                "lqc2 $vf18, 0x0(%5)\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vmulax.xyzw ACC, $vf1, $vf17x\n"
                "vmadday.xyzw ACC, $vf2, $vf17y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf17z\n"
                "vmaddw.xyzw $vf17, $vf4, $vf17w\n"
                "vmulax.xyzw ACC, $vf1, $vf18x\n"
                "vmadday.xyzw ACC, $vf2, $vf18y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf18z\n"
                "vmaddw.xyzw $vf18, $vf4, $vf18w\n"
                "sqc2 $vf16, 0x0(%0)\n"
                "sqc2 $vf17, 0x0(%1)\n"
                "vnop\n"
                "sqc2 $vf18, 0x0(%2)\n"
                : : "r"(dst), "r"(dst + 0x10), "r"(dst + 0x20), "r"(src), "r"(src + 0x10), "r"(src + 0x20));
            src += 0x30;
            dst += 0x30;
        }
        k = *(u32 *)(mesh + 0xC) % 3;
        while (--k != -1) {
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%1)\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "sqc2 $vf16, 0x0(%0)\n"
                : : "r"(dst), "r"(src));
            src += 0x10;
            dst += 0x10;
        }
        strip = *(char **)(mesh + 4);
        k = *(s32 *)mesh;
        do {
            v = strip + 0x20;
            j = *(u16 *)strip - 2;
            if (*(s32 *)(v + 4) == 0xFF) {
                p.v[1] = y;
                do {
                    func_00122FD8(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v, r, h);
                    if (*(s32 *)&sp[4] != 0) {
                        d.v[0] = p.v[0] - sp[0];
                        d.v[1] = 0.0f;
                        d.v[2] = p.v[2] - sp[2];
                        func_001D73D0(d.v, d.v);
                        func_001CA048(d.v, d.v, r);
                        p.v[0] = sp[0] + d.v[0];
                        p.v[2] = sp[2] + d.v[2];
                    }
                    v += 0x10;
                } while (--j != 0);
            } else if (*(s32 *)(v + 8) == 0xFF) {
                p.v[1] = y - 80.0f;
                do {
                    func_001239B0(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v);
                    if (*(s32 *)&sp[4] != 0) {
                        t = sp[1];
                        if (t < best) {
                            best = t;
                            kind = *(u8 *)(v + 0xC);
                            hobj = obj;
                            hit = 1;
                        }
                    }
                    v += 0x10;
                } while (--j != 0);
            } else {
                v += k * 0x10;
            }
            strip = v + 0x20;
        } while (--k != 0);
    }
    if (hit != 0) {
        if (best2 < best) {
            best = best2;
        }
        if (y < best) {
            D_001FF390.xC6 = 0;
            D_001FF390.xCE = 0;
            D_001FF390.xEC = best;
            ((s32 (*)(void))func_0011C620)(); /* ruling 3.22 */
            switch (kind) {
            case 1:
                if (-50.0f < y - D_001FF390.xEC) {
                    ((T11CF80G *)&D_001FF390)->x163 = kind;
                    ((T11CF80 *)D_001FF890)->x282 = ((T11CF80 *)D_001FF890)->x6;
                    ((T11CF80G *)&D_001FF390)->x164 = 0x7FFF;
                }
                break;
            case 2:
                if (-50.0f < y - D_001FF390.xEC) {
                    ((T11CF80G *)&D_001FF390)->x163 = kind;
                    ((T11CF80 *)D_001FF890)->x282 = ((T11CF80 *)D_001FF890)->x6;
                    ((T11CF80G *)&D_001FF390)->x164 = 0x7FFF;
                }
                break;
            default:
                ((T11CF80G *)&D_001FF390)->x163 = kind;
                break;
            }
        } else if (best < y) {
            D_001FF390.xC5 = 0;
            D_001FF390.xCC = 0;
            D_001FF390.xEC = best;
            ((s32 (*)(void))func_0011C7A0)(); /* ruling 3.22 */
            switch (kind) {
            case 1:
                if (-50.0f < y - D_001FF390.xEC) {
                    ((T11CF80G *)&D_001FF390)->x163 = kind;
                    ((T11CF80 *)D_001FF890)->x282 = ((T11CF80 *)D_001FF890)->x6;
                    ((T11CF80G *)&D_001FF390)->x164 = 0x7FFF;
                }
                break;
            case 2:
                if (-50.0f < y - D_001FF390.xEC) {
                    ((T11CF80G *)&D_001FF390)->x163 = kind;
                    ((T11CF80 *)D_001FF890)->x282 = ((T11CF80 *)D_001FF890)->x6;
                    ((T11CF80G *)&D_001FF390)->x164 = 0x7FFF;
                }
                break;
            default:
                ((T11CF80G *)&D_001FF390)->x163 = kind;
                break;
            }
        } else {
            D_001FF390.xC6 = 0;
            D_001FF390.xC5 = 0;
            D_001FF390.xCE = 0;
            D_001FF390.xCC = 0;
        }
        u = best - D_001FF390.xE4;
        if (u < 0.0f) {
            u = -u;
        }
        if (u < 80.0f) {
            D_001FF390.xC3 = 1;
            if (D_001FF390.xD8 != hobj) {
                func_001C9B18((char *)&D_001FF390 + 0x40, hobj + 0x90);
                func_001C9B18((char *)&D_001FF390 + 0x50, hobj + 0xA0);
            }
            D_001FF390.xD8 = hobj;
        } else {
            D_001FF390.xC3 = 0;
        }
    }
    D_001FF340[0] = p.v[0];
    D_001FF340[2] = p.v[2];
    ((T11CF80 *)D_001FF890)->x210 = *(u8 *)(*(char **)(D_0035B8A0 + ((T11CF80G *)&D_001FF390)->x166 * 0x180 + 0xFC) + 0x3C);
}

/* Unofficial: the D_001FF890 fields func_0011D9E0 uses. */
typedef struct {
    char pad0[6];
    u16 x6;
    char pad8[0x208];
    u16 x210;
    char pad212[7];
    s8 x219;
    char pad21A[0x68];
    u16 x282;
} T11D9E0;
/* Unofficial: the D_001FF390 fields func_0011D9E0 uses. */
typedef struct {
    char pad0[0x163];
    u8 x163;
    s16 x164;
    u16 x166;
} T11D9E0G;

/* ER-391: VU0 macro inline asm, ruling 3.3 (recipes 2.74); pref, ruling 3.47. Names, types and offsets are Unconfirmed readings. */

void func_0011D9E0(void) {
    Vec4 p;
    Vec4 d;
    Vec4 c;
    f32 r;
    f32 y;
    f32 t;
    f32 u;
    f32 best;
    f32 best2;
    f32 h;
    s32 hit;
    char *hobj; /* ruling 3.30: unset when only the first loop sets hit. PORT NOTE: give it a value */
    s32 cntA;
    s32 cntB;
    s32 cntC;
    s32 side;
    s32 kind;
    s32 i;
    s32 j;
    s32 k;
    s32 fl;
    char *obj;
    char *mesh;
    char *src;
    char *dst;
    char *strip;
    char *v;
    f32 lim;
    f32 *sp = (f32 *)0x70000000;

    c = D_00354360; /* ruling 3.18: filled, never read */
    kind = 0;
    if (D_001FF390.xC7 & 1) {
        return;
    }
    if ((u8)D_001FF390.xC5 == 0) {
        D_001FF390.xCC = 0;
    }
    if ((u8)D_001FF390.xC6 == 0) {
        D_001FF390.xCE = 0;
    }
    obj = D_0035B8A8;
    r = D_001FF390.xDC;
    h = D_001FF390.xE0;
    cntB = *(u16 *)D_0035B8F0;
    y = D_001FF390.xE4;
    p.v[0] = D_001FF340[0];
    p.v[1] = D_001FF340[1];
    side = ((T11D9E0 *)D_001FF890)->x219;
    hit = 0;
    cntC = *(u16 *)(D_0035B8F0 + 2);
    cntA = *(u16 *)(D_0035B8F0 + 4);
    p.v[2] = D_001FF340[2];
    best = 65536.0f;
    best2 = best;
    for (i = 0; i < cntA; i++, obj += 0x180) {
        char *q = *(char **)(obj + 0x11C);
        fl = *(u16 *)(obj + 2);
        if (fl & 4) {
            continue;
        }
        if (fl & 2) {
            continue;
        }
        if (fl & 0x20) {
            continue;
        }
        if (!(*(u8 *)(q + 8) & 4)) {
            continue;
        }
        if ((*(u16 *)(*(char **)(obj + 0xFC) + 0x34) & 1) != side) {
            continue;
        }
        p.v[1] = y;
        *(s32 *)&sp[4] = 0;
        func_00123C28(p.v, r, h, obj + 0x90, *(f32 *)(obj + 0x114), *(f32 *)(obj + 0x118));
        if (*(s32 *)&sp[4] == 0) {
            continue;
        }
        if (*(f32 *)(obj + 0x94) < y - h * 0.8f) {
            *(f32 *)(obj + 0x94) = p.v[1] - h;
            continue;
        }
        if (!(*(u8 *)(*(char **)(obj + 0xC) + 0x5A) & 8)) {
            if (y < *(f32 *)(obj + 0x94) - *(f32 *)(obj + 0x118) * 0.8f) {
                best2 = *(f32 *)(obj + 0x94) - *(f32 *)(obj + 0x118);
                hit = 1;
                continue;
            }
        }
        d.v[0] = p.v[0] - *(f32 *)(obj + 0x90);
        d.v[1] = 0.0f;
        d.v[2] = p.v[2] - *(f32 *)(obj + 0x98);
        func_001D73D0(d.v, d.v);
        func_001CA048(d.v, d.v, r + 0.1f);
        p.v[0] = sp[0] + d.v[0];
        p.v[2] = sp[2] + d.v[2];
    }
    obj = D_0035B8A0;
    for (i = 0; i < cntB; i++, obj += 0x180) {
        fl = *(u16 *)(obj + 2);
        if (fl & 2) {
            continue;
        }
        if (fl & 0x20) {
            continue;
        }
        if ((*(u16 *)(*(char **)(obj + 0xFC) + 0x34) & 1) != side) {
            continue;
        }
        mesh = *(char **)(obj + 0xF8);
        lim = *(f32 *)(mesh + 0x10) + r;
        if (*(u32 *)(mesh + 0xC) < 4) {
            continue;
        }
        if (func_00123BA8((float *)obj, p.v, lim)) {
            continue;
        }
        func_001C9B38(obj + 0x50);
        src = *(char **)(mesh + 8);
        dst = (char *)0x70000100;
        k = *(u32 *)(mesh + 0xC) / 3;
        do {
            __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(src)); /* ruling 3.47 */
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%3)\n"
                "lqc2 $vf17, 0x0(%4)\n"
                "lqc2 $vf18, 0x0(%5)\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vmulax.xyzw ACC, $vf1, $vf17x\n"
                "vmadday.xyzw ACC, $vf2, $vf17y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf17z\n"
                "vmaddw.xyzw $vf17, $vf4, $vf17w\n"
                "vmulax.xyzw ACC, $vf1, $vf18x\n"
                "vmadday.xyzw ACC, $vf2, $vf18y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf18z\n"
                "vmaddw.xyzw $vf18, $vf4, $vf18w\n"
                "sqc2 $vf16, 0x0(%0)\n"
                "sqc2 $vf17, 0x0(%1)\n"
                "vnop\n"
                "sqc2 $vf18, 0x0(%2)\n"
                : : "r"(dst), "r"(dst + 0x10), "r"(dst + 0x20), "r"(src), "r"(src + 0x10), "r"(src + 0x20));
            src += 0x30;
            dst += 0x30;
        } while (--k != 0);
        k = *(u32 *)(mesh + 0xC) % 3;
        while (--k != -1) {
            __asm__ __volatile__("pref 0x00, 0x10(%0)" : : "r"(src)); /* ruling 3.47 */
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%1)\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "sqc2 $vf16, 0x0(%0)\n"
                : : "r"(dst), "r"(src));
            src += 0x10;
            dst += 0x10;
        }
        strip = *(char **)(mesh + 4);
        k = *(s32 *)mesh;
        do {
            v = strip + 0x20;
            j = *(u16 *)strip - 2;
            if (*(s32 *)(v + 4) == 0xFF) {
                p.v[1] = y;
                do {
                    func_00122FD8(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v, r, h);
                    if (*(s32 *)&sp[4] != 0) {
                        d.v[0] = p.v[0] - sp[0];
                        d.v[1] = 0.0f;
                        d.v[2] = p.v[2] - sp[2];
                        func_001D73D0(d.v, d.v);
                        func_001CA048(d.v, d.v, r);
                        p.v[0] = sp[0] + d.v[0];
                        p.v[2] = sp[2] + d.v[2];
                    }
                    v += 0x10;
                } while (--j != 0);
            } else if (*(s32 *)(v + 8) == 0xFF) {
                p.v[1] = y - 80.0f;
                do {
                    func_001239B0(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v);
                    if (*(s32 *)&sp[4] != 0) {
                        t = sp[1];
                        if (t < best) {
                            best = t;
                            kind = *(u8 *)(v + 0xC);
                            ((T11D9E0G *)&D_001FF390)->x166 = i;
                            hobj = obj;
                            hit = 1;
                        }
                    }
                    v += 0x10;
                } while (--j != 0);
            } else {
                v += k * 0x10;
            }
            strip = v + 0x20;
        } while (--k != 0);
    }
    obj = D_0035B8A4;
    for (i = 0; i < cntC; i++, obj += 0x180) {
        if (*(u16 *)(obj + 2) & 2) {
            continue;
        }
        if ((*(u16 *)(*(char **)(obj + 0xFC) + 0x34) & 1) != side) {
            continue;
        }
        mesh = *(char **)(obj + 0xF8);
        lim = *(f32 *)(mesh + 0x10) + r;
        if (*(u32 *)(mesh + 0xC) < 4) {
            continue;
        }
        if (func_00123BA8((float *)obj, p.v, lim)) {
            continue;
        }
        func_001C9B38(obj + 0x50);
        src = *(char **)(mesh + 8);
        dst = (char *)0x70000100;
        k = *(s32 *)(mesh + 0xC);
        k = (u32)k / 3;
        while (--k != -1) {
            __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(src)); /* ruling 3.47 */
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%3)\n"
                "lqc2 $vf17, 0x0(%4)\n"
                "lqc2 $vf18, 0x0(%5)\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vmulax.xyzw ACC, $vf1, $vf17x\n"
                "vmadday.xyzw ACC, $vf2, $vf17y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf17z\n"
                "vmaddw.xyzw $vf17, $vf4, $vf17w\n"
                "vmulax.xyzw ACC, $vf1, $vf18x\n"
                "vmadday.xyzw ACC, $vf2, $vf18y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf18z\n"
                "vmaddw.xyzw $vf18, $vf4, $vf18w\n"
                "sqc2 $vf16, 0x0(%0)\n"
                "sqc2 $vf17, 0x0(%1)\n"
                "vnop\n"
                "sqc2 $vf18, 0x0(%2)\n"
                : : "r"(dst), "r"(dst + 0x10), "r"(dst + 0x20), "r"(src), "r"(src + 0x10), "r"(src + 0x20));
            src += 0x30;
            dst += 0x30;
        }
        k = *(u32 *)(mesh + 0xC) % 3;
        while (--k != -1) {
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%1)\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "sqc2 $vf16, 0x0(%0)\n"
                : : "r"(dst), "r"(src));
            src += 0x10;
            dst += 0x10;
        }
        strip = *(char **)(mesh + 4);
        k = *(s32 *)mesh;
        do {
            v = strip + 0x20;
            j = *(u16 *)strip - 2;
            if (*(s32 *)(v + 4) == 0xFF) {
                p.v[1] = y;
                do {
                    func_00122FD8(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v, r, h);
                    if (*(s32 *)&sp[4] != 0) {
                        d.v[0] = p.v[0] - sp[0];
                        d.v[1] = 0.0f;
                        d.v[2] = p.v[2] - sp[2];
                        func_001D73D0(d.v, d.v);
                        func_001CA048(d.v, d.v, r);
                        p.v[0] = sp[0] + d.v[0];
                        p.v[2] = sp[2] + d.v[2];
                    }
                    v += 0x10;
                } while (--j != 0);
            } else if (*(s32 *)(v + 8) == 0xFF) {
                p.v[1] = y - 80.0f;
                do {
                    func_001239B0(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v);
                    if (*(s32 *)&sp[4] != 0) {
                        t = sp[1];
                        if (t < best) {
                            best = t;
                            kind = *(u8 *)(v + 0xC);
                            hobj = obj;
                            hit = 1;
                        }
                    }
                    v += 0x10;
                } while (--j != 0);
            } else {
                v += k * 0x10;
            }
            strip = v + 0x20;
        } while (--k != 0);
    }
    if (hit != 0) {
        if (best2 < best) {
            best = best2;
        }
        if (y < best) {
            D_001FF390.xC6 = 0;
            D_001FF390.xCE = 0;
            D_001FF390.xEC = best;
            ((s32 (*)(void))func_0011C620)(); /* ruling 3.22 */
            switch (kind) {
            case 1:
                if (-50.0f < y - D_001FF390.xEC) {
                    ((T11D9E0G *)&D_001FF390)->x163 = kind;
                    ((T11D9E0 *)D_001FF890)->x282 = ((T11D9E0 *)D_001FF890)->x6;
                    ((T11D9E0G *)&D_001FF390)->x164 = 0x7FFF;
                }
                break;
            case 2:
                if (-50.0f < y - D_001FF390.xEC) {
                    ((T11D9E0G *)&D_001FF390)->x163 = kind;
                    ((T11D9E0 *)D_001FF890)->x282 = ((T11D9E0 *)D_001FF890)->x6;
                    ((T11D9E0G *)&D_001FF390)->x164 = 0x7FFF;
                }
                break;
            default:
                ((T11D9E0G *)&D_001FF390)->x163 = kind;
                break;
            }
        } else if (best < y) {
            D_001FF390.xC5 = 0;
            D_001FF390.xCC = 0;
            D_001FF390.xEC = best;
            ((s32 (*)(void))func_0011C7A0)(); /* ruling 3.22 */
            switch (kind) {
            case 1:
                if (-50.0f < y - D_001FF390.xEC) {
                    ((T11D9E0G *)&D_001FF390)->x163 = kind;
                    ((T11D9E0 *)D_001FF890)->x282 = ((T11D9E0 *)D_001FF890)->x6;
                    ((T11D9E0G *)&D_001FF390)->x164 = 0x7FFF;
                }
                break;
            case 2:
                if (-50.0f < y - D_001FF390.xEC) {
                    ((T11D9E0G *)&D_001FF390)->x163 = kind;
                    ((T11D9E0 *)D_001FF890)->x282 = ((T11D9E0 *)D_001FF890)->x6;
                    ((T11D9E0G *)&D_001FF390)->x164 = 0x7FFF;
                }
                break;
            default:
                ((T11D9E0G *)&D_001FF390)->x163 = kind;
                break;
            }
        } else {
            D_001FF390.xC6 = 0;
            D_001FF390.xC5 = 0;
            D_001FF390.xCE = 0;
            D_001FF390.xCC = 0;
        }
        u = best - D_001FF390.xE4;
        if (u < 0.0f) {
            u = -u;
        }
        if (u < 80.0f) {
            D_001FF390.xC3 = 1;
            if (D_001FF390.xD8 != hobj) {
                func_001C9B18((char *)&D_001FF390 + 0x40, hobj + 0x90);
                func_001C9B18((char *)&D_001FF390 + 0x50, hobj + 0xA0);
            }
            D_001FF390.xD8 = hobj;
        } else {
            D_001FF390.xC3 = 0;
        }
    }
    D_001FF340[0] = p.v[0];
    D_001FF340[2] = p.v[2];
    ((T11D9E0 *)D_001FF890)->x210 = *(u8 *)(*(char **)(D_0035B8A0 + ((T11D9E0G *)&D_001FF390)->x166 * 0x180 + 0xFC) + 0x3C);
}

extern char *D_01ADDE60[];
extern char D_001FF710[];
extern const Vec4 D_00354370;
extern void func_00122FD8(float *arg0, float *arg1, float *arg2, float *arg3, float arg4, float arg5);
extern void func_001239B0(float *arg0, float *arg1, float *arg2, float *arg3);
extern void func_00120B30(char *arg0);
extern void func_00120BE0(char *arg0);

typedef struct {
    u16 x0;
    u16 b0 : 1;
    u16 b1 : 1;
    u16 b2 : 1;
    u16 b3 : 13;
    s32 x4;
    s64 x8;
} T11E488; /* Unofficial: flag bits of an object at 2 */
typedef struct {
    u8 x58;
    u8 x59;
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 6;
    u8 x5B;
    s32 x5C;
    s64 x60;
} T11E488B; /* Unofficial: flag bits of a D_002488C0 record at 0x5A */

/* ER-391: from the asm; VU0 macro inline asm, ruling 3.3 (recipes 2.74); prefs, ruling 3.47. Names, types and offsets are
   Unconfirmed readings. */

void func_0011E488(void) {
    Vec4 p;
    Vec4 d;
    Vec4 a = D_00354370; /* ruling 3.18: filled, never read */
    Vec4 b = D_00354360; /* ruling 3.18: filled, never read */
    u8 hit[0x80];
    u8 skip[0x80];
    u8 kind[0x80];
    f32 ys[0x80];
    f32 rad[0x80];
    s32 *sp = (s32 *)0x70000000;
    s32 i;
    char *mesh;
    s32 j;
    s32 n0;
    s32 n2;
    s32 n4;
    char *src;
    char *dst;
    char *strip;
    char *v;
    s32 k;
    s32 n;
    s32 miss;
    s32 pri;
    char *t;
    char *obj;
    char *o;
    char *e;
    s32 cnt;
    s32 side;
    s32 id;
    f32 best;
    f32 r1;
    f32 r2;

    cnt = 0;
    side = D_001FFAA9[0];
    n0 = ((u16 *)D_0035B8F0)[0];
    n2 = ((u16 *)D_0035B8F0)[1];
    n4 = ((u16 *)D_0035B8F0)[2];
    /* PORT NOTE: as shipped this clears 0x40 words of the 0x20 in hit[], running on into the next array on the stack. */
    ((s32 (*)(int *, u32))func_00101200)((int *)hit, 0x40); /* ruling 3.22 */
    e = (char *)D_002488C0;
    for (j = 0; j < n4; j++, e += 0x180) {
        o = *(char **)e;
        if (*(u8 *)(e + 0x58) == 0) {
            *(u16 *)(e + 0x5C) = 0;
        }
        if (*(u8 *)(e + 0x59) == 0) {
            *(u16 *)(e + 0x5E) = 0;
        }
        *(u8 *)(e + 0x78) = 0;
        if (((T11E488 *)o)->b2 || ((T11E488 *)o)->b1) {
            continue;
        }
        if (*(u16 *)(o + 2) & 0x20) {
            continue;
        }
        if (*(u8 *)(e + 0x5A) & 2) {
            if (*(u8 *)(e + 0x5A) & 1) {
                continue;
            }
        }
        if ((*(u16 *)(*(char **)(o + 0xFC) + 0x34) & 1) != side) {
            continue;
        }
        ys[cnt] = 65536.0f;
        D_01ADDE60[cnt] = e;
        rad[cnt] = *(f32 *)(o + 0x114) * 2.0f;
        cnt++;
    }
    if (cnt == 0) {
        return;
    }
    e = (char *)D_002488C0;
    for (j = 0; j < n4; j++, e += 0x180) {
        o = *(char **)e;
        t = *(char **)(o + 0x11C);
        if (*(u16 *)(o + 2) & 4) {
            continue;
        }
        if (*(u16 *)(o + 2) & 2) {
            continue;
        }
        if (*(u16 *)(o + 2) & 0x20) {
            continue;
        }
        if ((*(u16 *)(*(char **)(o + 0xFC) + 0x34) & 1) != side) {
            continue;
        }
        if (!(*(u8 *)(t + 8) & 4)) {
            continue;
        }
        pri = *(s16 *)(t + 0x1E6);
        r1 = *(f32 *)(o + 0x114);
        r2 = *(f32 *)(o + 0x118);
        for (i = 0; i < n4; i++) {
            if (j == i) {
                if (*(u16 *)(e + 4) == 0) {
                    continue;
                }
                obj = D_001FF710;
                sp[4] = 0;
                func_00123C28(o + 0x90, r1, r2, obj + 0x90, *(f32 *)(obj + 0x114), *(f32 *)(obj + 0x118));
                if (sp[4] != 0) {
                    if (*(f32 *)(o + 0x94) < *(f32 *)(obj + 0x94) - *(f32 *)(obj + 0x118) * 0.8f) {
                        *(f32 *)(e + 0x54) = *(f32 *)(o + 0x94) = *(f32 *)(obj + 0x94) - *(f32 *)(obj + 0x118);
                        *(u8 *)(e + 0x78) |= 0xC;
                    } else if (*(f32 *)(o + 0x94) - *(f32 *)(o + 0x118) * 0.8f < *(f32 *)(obj + 0x94)) {
                        d.v[0] = *(f32 *)(o + 0x90) - *(f32 *)&sp[0];
                        d.v[1] = 0;
                        d.v[2] = *(f32 *)(o + 0x98) - *(f32 *)&sp[2];
                        func_001D73D0(d.v, d.v);
                        func_001CA048(d.v, d.v, r1);
                        *(f32 *)(o + 0x90) = *(f32 *)&sp[0] + d.v[0];
                        *(f32 *)(o + 0x98) = *(f32 *)&sp[2] + d.v[2];
                        *(u8 *)(e + 0x78) |= 4;
                    }
                }
            } else {
                obj = *(char **)((char *)D_002488C0 + i * 0x180);
                if (*(u16 *)(obj + 2) & 4) {
                    continue;
                }
                if (*(u16 *)(obj + 2) & 2) {
                    continue;
                }
                if (*(u16 *)(obj + 2) & 0x20) {
                    continue;
                }
                if ((*(u16 *)(*(char **)(obj + 0xFC) + 0x34) & 1) != side) {
                    continue;
                }
                sp[4] = 0;
                func_00123C28(o + 0x90, r1, r2, obj + 0x90, *(f32 *)(obj + 0x114), *(f32 *)(obj + 0x118));
                if (sp[4] != 0) {
                    if (*(f32 *)(o + 0x94) < *(f32 *)(obj + 0x94) - *(f32 *)(obj + 0x118) * 0.8f) {
                        *(f32 *)(e + 0x54) = *(f32 *)(o + 0x94) = *(f32 *)(obj + 0x94) - *(f32 *)(obj + 0x118);
                        *(u8 *)(e + 0x78) |= 0xC;
                    } else if (*(s16 *)(*(char **)(obj + 0x11C) + 0x1E6) >= pri &&
                               *(f32 *)(o + 0x94) - *(f32 *)(o + 0x118) * 0.8f < *(f32 *)&sp[1]) {
                        d.v[0] = *(f32 *)(o + 0x90) - *(f32 *)&sp[0];
                        d.v[1] = 0;
                        d.v[2] = *(f32 *)(o + 0x98) - *(f32 *)&sp[2];
                        func_001D73D0(d.v, d.v);
                        func_001CA048(d.v, d.v, *(f32 *)(o + 0x114));
                        *(f32 *)(o + 0x90) = *(f32 *)&sp[0] + d.v[0];
                        *(f32 *)(o + 0x98) = *(f32 *)&sp[2] + d.v[2];
                        *(u8 *)(e + 0x78) |= 4;
                    }
                }
            }
        }
    }
    obj = D_0035B8A0;
    for (i = 0; i < n0; i++, obj += 0x180) {
        if (*(u16 *)(obj + 2) & 0x20) {
            continue;
        }
        if (*(u16 *)(obj + 2) & 2) {
            continue;
        }
        if ((*(u16 *)(*(char **)(obj + 0xFC) + 0x34) & 1) != side) {
            continue;
        }
        mesh = *(char **)(obj + 0xF8);
        if (*(u32 *)(mesh + 0xC) < 4) {
            continue;
        }
        best = *(f32 *)(mesh + 0x10);
        miss = 0;
        j = cnt - 1;
        do {
            e = D_01ADDE60[j];
            o = *(char **)e;
            skip[j] = func_00123BA8((float *)obj, (float *)(o + 0x90), rad[j] + best);
            if (skip[j]) {
                miss++;
            }
        } while (--j != -1);
        if (miss == cnt) {
            continue;
        }
        func_001C9B38(obj + 0x50);
        src = *(char **)(mesh + 8);
        dst = (char *)0x70000100;
        k = *(u32 *)(mesh + 0xC) / 3;
        do {
            __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(src)); /* ruling 3.47 */
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%3)\n"
                "lqc2 $vf17, 0x0(%4)\n"
                "lqc2 $vf18, 0x0(%5)\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vmulax.xyzw ACC, $vf1, $vf17x\n"
                "vmadday.xyzw ACC, $vf2, $vf17y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf17z\n"
                "vmaddw.xyzw $vf17, $vf4, $vf17w\n"
                "vmulax.xyzw ACC, $vf1, $vf18x\n"
                "vmadday.xyzw ACC, $vf2, $vf18y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf18z\n"
                "vmaddw.xyzw $vf18, $vf4, $vf18w\n"
                "sqc2 $vf16, 0x0(%0)\n"
                "sqc2 $vf17, 0x0(%1)\n"
                "vnop\n"
                "sqc2 $vf18, 0x0(%2)\n"
                : : "r"(dst), "r"(dst + 0x10), "r"(dst + 0x20), "r"(src), "r"(src + 0x10), "r"(src + 0x20));
            src += 0x30;
            dst += 0x30;
        } while (--k != 0);
        k = *(u32 *)(mesh + 0xC) % 3;
        while (--k != -1) {
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%1)\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "sqc2 $vf16, 0x0(%0)\n"
                : : "r"(dst), "r"(src));
            src += 0x10;
            dst += 0x10;
        }
        j = cnt - 1;
        do {
            if (skip[j]) {
                continue;
            }
            e = D_01ADDE60[j];
            o = *(char **)e;
            r1 = rad[j];
            best = ys[j];
            r2 = *(f32 *)(o + 0x118);
            p.v[0] = *(f32 *)(o + 0x90);
            id = *(u16 *)(o + 0x158);
            p.v[2] = *(f32 *)(o + 0x98);
            strip = *(char **)(mesh + 4);
            k = *(s32 *)mesh;
            if (!((T11E488B *)(e + 0x58))->b0 && !((T11E488B *)(e + 0x58))->b1) {
                do {
                    v = strip + 0x20;
                    n = *(u16 *)strip - 2;
                    if (*(s32 *)(v + 4) == 0xFF) {
                        p.v[1] = *(f32 *)(o + 0x94);
                        do {
                            func_00122FD8(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v, r1, r2);
                            if (sp[4] != 0) {
                                d.v[0] = p.v[0] - *(f32 *)&sp[0];
                                d.v[1] = 0;
                                d.v[2] = p.v[2] - *(f32 *)&sp[2];
                                func_001D73D0(d.v, d.v);
                                func_001CA048(d.v, d.v, r1);
                                func_001C9B18(e + 0xA0, &sp[12]);
                                p.v[0] = *(f32 *)&sp[0] + d.v[0];
                                p.v[2] = *(f32 *)&sp[2] + d.v[2];
                                *(u8 *)(e + 0x78) |= 1;
                            }
                            v += 0x10;
                        } while (--n != 0);
                    } else if (*(s32 *)(v + 8) == 0xFF) {
                        p.v[1] = *(f32 *)(o + 0x94) - 80.0f;
                        do {
                            func_001239B0(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v);
                            if (*(s32 *)0x70000010 != 0 && *(f32 *)0x70000004 < best) {
                                best = *(f32 *)0x70000004;
                                hit[j] = 1;
                                id = i;
                                kind[j] = *(s32 *)(v + 0xC);
                                *(u8 *)(e + 0x78) |= 2;
                            }
                            v += 0x10;
                        } while (--n != 0);
                    } else {
                        v += n * 0x10;
                    }
                    strip = v + 0x20;
                } while (--k != 0);
            } else if (*(u8 *)(e + 0x5A) & 2) {
                do {
                    v = strip + 0x20;
                    n = *(u16 *)strip - 2;
                    if (*(s32 *)(v + 4) == 0xFF) {
                        p.v[1] = *(f32 *)(o + 0x94);
                        do {
                            func_00122FD8(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v, r1, r2);
                            if (sp[4] != 0) {
                                d.v[0] = p.v[0] - *(f32 *)&sp[0];
                                d.v[1] = 0;
                                d.v[2] = p.v[2] - *(f32 *)&sp[2];
                                func_001D73D0(d.v, d.v);
                                func_001CA048(d.v, d.v, r1);
                                func_001C9B18(e + 0xA0, &sp[12]);
                                p.v[0] = *(f32 *)&sp[0] + d.v[0];
                                p.v[2] = *(f32 *)&sp[2] + d.v[2];
                                *(u8 *)(e + 0x78) |= 1;
                            }
                            v += 0x10;
                        } while (--n != 0);
                    } else {
                        v += n * 0x10;
                    }
                    strip = v + 0x20;
                } while (--k != 0);
            } else {
                do {
                    v = strip + 0x20;
                    n = *(u16 *)strip - 2;
                    if (*(s32 *)(v + 8) == 0xFF) {
                        p.v[1] = *(f32 *)(o + 0x94) - 80.0f;
                        do {
                            func_001239B0(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v);
                            if (*(s32 *)0x70000010 != 0) {
                                if (*(f32 *)0x70000004 < best) {
                                    best = *(f32 *)0x70000004;
                                }
                                hit[j] = 1;
                                id = i;
                                *(u8 *)(e + 0x78) |= 2;
                                kind[j] = *(s32 *)(v + 0xC);
                            }
                            v += 0x10;
                        } while (--n != 0);
                    } else {
                        v += n * 0x10;
                    }
                    strip = v + 0x20;
                } while (--k != 0);
            }
            *(f32 *)(o + 0x90) = p.v[0];
            *(f32 *)(o + 0x98) = p.v[2];
            if (*(u16 *)(o + 0x158) != 0xFFFF) {
                *(u16 *)(o + 0x158) = id;
            }
            ys[j] = best;
        } while (--j != -1);
    }
    obj = D_0035B8A4;
    for (i = 0; i < n2; i++, obj += 0x180) {
        if (*(u16 *)(obj + 2) & 2) {
            continue;
        }
        if ((*(u16 *)(*(char **)(obj + 0xFC) + 0x34) & 1) != side) {
            continue;
        }
        mesh = *(char **)(obj + 0xF8);
        if (*(u32 *)(mesh + 0xC) < 4) {
            continue;
        }
        best = *(f32 *)(mesh + 0x10);
        miss = 0;
        j = cnt - 1;
        do {
            e = D_01ADDE60[j];
            o = *(char **)e;
            skip[j] = func_00123BA8((float *)obj, (float *)(o + 0x90), rad[j] + best);
            if (skip[j]) {
                miss++;
            }
        } while (--j != -1);
        if (miss == cnt) {
            continue;
        }
        func_001C9B38(obj + 0x50);
        src = *(char **)(mesh + 8);
        dst = (char *)0x70000100;
        k = *(u32 *)(mesh + 0xC) / 3;
        do {
            __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(src)); /* ruling 3.47 */
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%3)\n"
                "lqc2 $vf17, 0x0(%4)\n"
                "lqc2 $vf18, 0x0(%5)\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vmulax.xyzw ACC, $vf1, $vf17x\n"
                "vmadday.xyzw ACC, $vf2, $vf17y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf17z\n"
                "vmaddw.xyzw $vf17, $vf4, $vf17w\n"
                "vmulax.xyzw ACC, $vf1, $vf18x\n"
                "vmadday.xyzw ACC, $vf2, $vf18y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf18z\n"
                "vmaddw.xyzw $vf18, $vf4, $vf18w\n"
                "sqc2 $vf16, 0x0(%0)\n"
                "sqc2 $vf17, 0x0(%1)\n"
                "vnop\n"
                "sqc2 $vf18, 0x0(%2)\n"
                : : "r"(dst), "r"(dst + 0x10), "r"(dst + 0x20), "r"(src), "r"(src + 0x10), "r"(src + 0x20));
            src += 0x30;
            dst += 0x30;
        } while (--k != 0);
        k = *(u32 *)(mesh + 0xC) % 3;
        while (--k != -1) {
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%1)\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "sqc2 $vf16, 0x0(%0)\n"
                : : "r"(dst), "r"(src));
            src += 0x10;
            dst += 0x10;
        }
        j = cnt - 1;
        do {
            if (skip[j]) {
                continue;
            }
            e = D_01ADDE60[j];
            o = *(char **)e;
            r1 = rad[j];
            best = ys[j];
            r2 = *(f32 *)(o + 0x118);
            p.v[0] = *(f32 *)(o + 0x90);
            p.v[2] = *(f32 *)(o + 0x98);
            strip = *(char **)(mesh + 4);
            k = *(s32 *)mesh;
            if (!((T11E488B *)(e + 0x58))->b0 && !((T11E488B *)(e + 0x58))->b1) {
                do {
                    v = strip + 0x20;
                    n = *(u16 *)strip - 2;
                    if (*(s32 *)(v + 4) == 0xFF) {
                        p.v[1] = *(f32 *)(o + 0x94);
                        do {
                            func_00122FD8(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v, r1, r2);
                            if (sp[4] != 0) {
                                d.v[0] = p.v[0] - *(f32 *)&sp[0];
                                d.v[1] = 0;
                                d.v[2] = p.v[2] - *(f32 *)&sp[2];
                                func_001D73D0(d.v, d.v);
                                func_001CA048(d.v, d.v, r1);
                                func_001C9B18(e + 0xA0, &sp[12]);
                                p.v[0] = *(f32 *)&sp[0] + d.v[0];
                                p.v[2] = *(f32 *)&sp[2] + d.v[2];
                                *(u8 *)(e + 0x78) |= 1;
                            }
                            v += 0x10;
                        } while (--n != 0);
                    } else if (*(s32 *)(v + 8) == 0xFF) {
                        p.v[1] = *(f32 *)(o + 0x94) - 80.0f;
                        do {
                            func_001239B0(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v);
                            if (sp[4] != 0 && *(f32 *)&sp[1] < best) {
                                best = *(f32 *)&sp[1];
                                hit[j] = 1;
                                *(u8 *)(e + 0x78) |= 2;
                            }
                            v += 0x10;
                        } while (--n != 0);
                    } else {
                        v += n * 0x10;
                    }
                    strip = v + 0x20;
                } while (--k != 0);
            } else if (*(u8 *)(e + 0x5A) & 2) {
                do {
                    v = strip + 0x20;
                    n = *(u16 *)strip - 2;
                    if (*(s32 *)(v + 4) == 0xFF) {
                        p.v[1] = *(f32 *)(o + 0x94);
                        do {
                            func_00122FD8(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v, r1, r2);
                            if (sp[4] != 0) {
                                d.v[0] = p.v[0] - *(f32 *)&sp[0];
                                d.v[1] = 0;
                                d.v[2] = p.v[2] - *(f32 *)&sp[2];
                                func_001C9B18(e + 0xA0, &sp[12]);
                                func_001D73D0(d.v, d.v);
                                func_001CA048(d.v, d.v, r1);
                                p.v[0] = *(f32 *)&sp[0] + d.v[0];
                                p.v[2] = *(f32 *)&sp[2] + d.v[2];
                                *(u8 *)(e + 0x78) |= 1;
                            }
                            v += 0x10;
                        } while (--n != 0);
                    } else {
                        v += n * 0x10;
                    }
                    strip = v + 0x20;
                } while (--k != 0);
            } else {
                do {
                    v = strip + 0x20;
                    n = *(u16 *)strip - 2;
                    if (*(s32 *)(v + 8) == 0xFF) {
                        p.v[1] = *(f32 *)(o + 0x94) - 80.0f;
                        do {
                            func_001239B0(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v);
                            if (sp[4] != 0 && *(f32 *)&sp[1] < best) {
                                best = *(f32 *)&sp[1];
                                hit[j] = 1;
                                *(u8 *)(e + 0x78) |= 2;
                                kind[j] = *(s32 *)(v + 0xC);
                            }
                            v += 0x10;
                        } while (--n != 0);
                    } else {
                        v += n * 0x10;
                    }
                    strip = v + 0x20;
                } while (--k != 0);
            }
            *(f32 *)(o + 0x90) = p.v[0];
            *(f32 *)(o + 0x98) = p.v[2];
            ys[j] = best;
        } while (--j != -1);
    }
    j = cnt - 1;
    do {
        e = D_01ADDE60[j];
        o = *(char **)e;
        if (hit[j]) {
            /* ruling 3.30: a hit of the strip loop without the `kind` store leaves kind[j] unset.
               PORT NOTE: give it a value. */
            switch (kind[j]) {
            case 1:
                if (!(*(u8 *)(e + 0x5A) & 8) && -50.0f < *(f32 *)(o + 0x94) - *(f32 *)(e + 0x54)) {
                    *(u16 *)(e + 0x64) = 0;
                    *(u8 *)(o + 0x15A) = 1;
                }
                break;
            case 2:
                if (!(*(u8 *)(e + 0x5A) & 8) && -50.0f < *(f32 *)(o + 0x94) - *(f32 *)(e + 0x54)) {
                    *(u16 *)(e + 0x64) = 0;
                    *(u8 *)(o + 0x15A) = 2;
                }
                break;
            }
            if (*(u8 *)(o + 0x15A) != 1) {
                if (*(f32 *)(o + 0x94) < ys[j]) {
                    *(u8 *)(e + 0x59) = 0;
                    *(u16 *)(e + 0x5E) = 0;
                    if (!(*(u8 *)(e + 0x78) & 8)) {
                        *(f32 *)(e + 0x54) = ys[j];
                        if (!(*(u8 *)(e + 0x5A) & 8)) {
                            func_00120B30(e);
                        }
                    }
                } else if (ys[j] < *(f32 *)(o + 0x94)) {
                    *(u8 *)(e + 0x58) = 0;
                    *(u16 *)(e + 0x5C) = 0;
                    *(f32 *)(e + 0x54) = ys[j];
                    func_00120BE0(e);
                } else {
                    *(u8 *)(e + 0x59) = 0;
                    *(u8 *)(e + 0x58) = 0;
                    *(u16 *)(e + 0x5E) = 0;
                    *(u16 *)(e + 0x5C) = 0;
                }
            }
        }
        if (*(u8 *)(o + 0x15A) == 1) {
            *(f32 *)(e + 0x54) = 65536.0f;
            func_00120B30(e);
        }
    } while (--j != -1);
}

/* ER-391: from the asm; VU0 macro inline asm, ruling 3.3 (recipes 2.74); prefs, ruling 3.47. Names, types and offsets are
   Unconfirmed readings. */

void func_0011F818(void) {
    s32 i;
    char *mesh;
    s32 j;
    s32 id;
    s32 n0;
    s32 n2;
    Vec4 p;
    Vec4 d;
    Vec4 a = D_00354370; /* ruling 3.18: filled, never read */
    Vec4 b = D_00354360; /* ruling 3.18: filled, never read */
    u8 hit[0x80];
    u8 kind[0x80];
    u8 skip[0x80];
    f32 ys[0x80];
    f32 rad[0x80];
    s32 *sp = (s32 *)0x70000000;
    s32 n4;
    char *src;
    char *dst;
    char *strip;
    char *v;
    s32 k;
    s32 n;
    s32 miss;
    s32 pri;
    char *t;
    char *obj;
    char *o;
    char *e;
    f32 best;
    f32 r1;
    f32 r2;
    s32 cnt;

    cnt = 0;
    n0 = ((u16 *)D_0035B8F0)[0];
    n2 = ((u16 *)D_0035B8F0)[1];
    n4 = ((u16 *)D_0035B8F0)[2];
    ((s32 (*)(int *, u32))func_00101200)((int *)hit, 0x20); /* ruling 3.22 */
    e = (char *)D_002488C0;
    for (j = 0; j < n4; j++, e += 0x180) {
        o = *(char **)e;
        if (*(u8 *)(e + 0x58) == 0) {
            *(u16 *)(e + 0x5C) = 0;
        }
        if (*(u8 *)(e + 0x59) == 0) {
            *(u16 *)(e + 0x5E) = 0;
        }
        *(u8 *)(e + 0x78) = 0;
        if (((T11E488 *)o)->b2 || ((T11E488 *)o)->b1) {
            continue;
        }
        if (*(u16 *)(o + 2) & 0x20) {
            continue;
        }
        if (*(u8 *)(e + 0x5A) & 2) {
            if (*(u8 *)(e + 0x5A) & 1) {
                continue;
            }
        }
        ys[cnt] = 65536.0f;
        D_01ADDE60[cnt] = e;
        rad[cnt] = *(f32 *)(o + 0x114) * 2.0f;
        cnt++;
    }
    if (cnt == 0) {
        return;
    }
    e = (char *)D_002488C0;
    for (j = 0; j < n4; j++, e += 0x180) {
        o = *(char **)e;
        t = *(char **)(o + 0x11C);
        if (*(u16 *)(o + 2) & 4) {
            continue;
        }
        if (*(u16 *)(o + 2) & 2) {
            continue;
        }
        if (*(u16 *)(o + 2) & 0x20) {
            continue;
        }
        if (!(*(u8 *)(t + 8) & 4)) {
            continue;
        }
        pri = *(s16 *)(t + 0x1E6);
        r1 = *(f32 *)(o + 0x114);
        r2 = *(f32 *)(o + 0x118);
        for (i = 0; i < n4; i++) {
            if (j == i) {
                if (*(u16 *)(e + 4) == 0) {
                    continue;
                }
                obj = D_001FF710;
                sp[4] = 0;
                func_00123C28(o + 0x90, r1, r2, obj + 0x90, *(f32 *)(obj + 0x114), *(f32 *)(obj + 0x118));
                if (sp[4] != 0) {
                    if (*(f32 *)(o + 0x94) < *(f32 *)(obj + 0x94) - *(f32 *)(obj + 0x118) * 0.8f) {
                        *(f32 *)(e + 0x54) = *(f32 *)(o + 0x94) = *(f32 *)(obj + 0x94) - *(f32 *)(obj + 0x118);
                        *(u8 *)(e + 0x78) |= 0xC;
                    } else if (*(f32 *)(o + 0x94) - *(f32 *)(o + 0x118) * 0.8f < *(f32 *)(obj + 0x94)) {
                        d.v[0] = *(f32 *)(o + 0x90) - *(f32 *)&sp[0];
                        d.v[1] = 0;
                        d.v[2] = *(f32 *)(o + 0x98) - *(f32 *)&sp[2];
                        func_001D73D0(d.v, d.v);
                        func_001CA048(d.v, d.v, r1);
                        *(f32 *)(o + 0x90) = *(f32 *)&sp[0] + d.v[0];
                        *(f32 *)(o + 0x98) = *(f32 *)&sp[2] + d.v[2];
                        *(u8 *)(e + 0x78) |= 4;
                    }
                }
            } else {
                obj = *(char **)((char *)D_002488C0 + i * 0x180);
                if (*(u16 *)(obj + 2) & 4) {
                    continue;
                }
                if (*(u16 *)(obj + 2) & 2) {
                    continue;
                }
                if (*(u16 *)(obj + 2) & 0x20) {
                    continue;
                }
                sp[4] = 0;
                func_00123C28(o + 0x90, r1, r2, obj + 0x90, *(f32 *)(obj + 0x114), *(f32 *)(obj + 0x118));
                if (sp[4] != 0) {
                    if (*(f32 *)(o + 0x94) < *(f32 *)(obj + 0x94) - *(f32 *)(obj + 0x118) * 0.8f) {
                        *(u8 *)(e + 0x78) |= 0xC;
                        *(f32 *)(e + 0x54) = *(f32 *)(o + 0x94) = *(f32 *)(obj + 0x94) - *(f32 *)(obj + 0x118);
                    } else if (*(s16 *)(*(char **)(obj + 0x11C) + 0x1E6) >= pri &&
                               *(f32 *)(o + 0x94) - *(f32 *)(o + 0x118) * 0.8f < *(f32 *)&sp[1]) {
                        d.v[0] = *(f32 *)(o + 0x90) - *(f32 *)&sp[0];
                        d.v[1] = 0;
                        d.v[2] = *(f32 *)(o + 0x98) - *(f32 *)&sp[2];
                        func_001D73D0(d.v, d.v);
                        func_001CA048(d.v, d.v, *(f32 *)(o + 0x114));
                        *(f32 *)(o + 0x90) = *(f32 *)&sp[0] + d.v[0];
                        *(f32 *)(o + 0x98) = *(f32 *)&sp[2] + d.v[2];
                        *(u8 *)(e + 0x78) |= 4;
                    }
                }
            }
        }
    }
    obj = D_0035B8A0;
    for (i = 0; i < n0; i++, obj += 0x180) {
        if (*(u16 *)(obj + 2) & 0x20) {
            continue;
        }
        if (*(u16 *)(obj + 2) & 2) {
            continue;
        }
        mesh = *(char **)(obj + 0xF8);
        if (*(u32 *)(mesh + 0xC) < 4) {
            continue;
        }
        best = *(f32 *)(mesh + 0x10);
        miss = 0;
        j = cnt - 1;
        do {
            e = D_01ADDE60[j];
            o = *(char **)e;
            skip[j] = func_00123BA8((float *)obj, (float *)(o + 0x90), rad[j] + best);
            if (skip[j]) {
                miss++;
            }
        } while (--j != -1);
        if (miss == cnt) {
            continue;
        }
        func_001C9B38(obj + 0x50);
        src = *(char **)(mesh + 8);
        dst = (char *)0x70000100;
        k = *(u32 *)(mesh + 0xC) / 3;
        do {
            __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(src)); /* ruling 3.47 */
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%3)\n"
                "lqc2 $vf17, 0x0(%4)\n"
                "lqc2 $vf18, 0x0(%5)\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vmulax.xyzw ACC, $vf1, $vf17x\n"
                "vmadday.xyzw ACC, $vf2, $vf17y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf17z\n"
                "vmaddw.xyzw $vf17, $vf4, $vf17w\n"
                "vmulax.xyzw ACC, $vf1, $vf18x\n"
                "vmadday.xyzw ACC, $vf2, $vf18y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf18z\n"
                "vmaddw.xyzw $vf18, $vf4, $vf18w\n"
                "sqc2 $vf16, 0x0(%0)\n"
                "sqc2 $vf17, 0x0(%1)\n"
                "vnop\n"
                "sqc2 $vf18, 0x0(%2)\n"
                : : "r"(dst), "r"(dst + 0x10), "r"(dst + 0x20), "r"(src), "r"(src + 0x10), "r"(src + 0x20));
            src += 0x30;
            dst += 0x30;
        } while (--k != 0);
        k = *(u32 *)(mesh + 0xC) % 3;
        while (--k != -1) {
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%1)\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "sqc2 $vf16, 0x0(%0)\n"
                : : "r"(dst), "r"(src));
            src += 0x10;
            dst += 0x10;
        }
        j = cnt - 1;
        do {
            if (skip[j]) {
                continue;
            }
            e = D_01ADDE60[j];
            o = *(char **)e;
            r1 = rad[j];
            best = ys[j];
            r2 = *(f32 *)(o + 0x118);
            p.v[0] = *(f32 *)(o + 0x90);
            id = *(u16 *)(o + 0x158);
            p.v[2] = *(f32 *)(o + 0x98);
            strip = *(char **)(mesh + 4);
            k = *(s32 *)mesh;
            if (!((T11E488B *)(e + 0x58))->b0 && !((T11E488B *)(e + 0x58))->b1) {
                do {
                    v = strip + 0x20;
                    n = *(u16 *)strip - 2;
                    if (*(s32 *)(v + 4) == 0xFF) {
                        p.v[1] = *(f32 *)(o + 0x94);
                        do {
                            func_00122FD8(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v, r1, r2);
                            if (sp[4] != 0) {
                                d.v[0] = p.v[0] - *(f32 *)&sp[0];
                                d.v[1] = 0;
                                d.v[2] = p.v[2] - *(f32 *)&sp[2];
                                func_001D73D0(d.v, d.v);
                                func_001CA048(d.v, d.v, r1);
                                func_001C9B18(e + 0xA0, &sp[12]);
                                p.v[0] = *(f32 *)&sp[0] + d.v[0];
                                p.v[2] = *(f32 *)&sp[2] + d.v[2];
                                *(u8 *)(e + 0x78) |= 1;
                            }
                            v += 0x10;
                        } while (--n != 0);
                    } else if (*(s32 *)(v + 8) == 0xFF) {
                        p.v[1] = *(f32 *)(o + 0x94) - 80.0f;
                        do {
                            func_001239B0(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v);
                            if (*(s32 *)0x70000010 != 0 && *(f32 *)0x70000004 < best) {
                                best = *(f32 *)0x70000004;
                                hit[j] = 1;
                                id = i;
                                kind[j] = *(s32 *)(v + 0xC);
                                *(u8 *)(e + 0x78) |= 2;
                            }
                            v += 0x10;
                        } while (--n != 0);
                    } else {
                        v += n * 0x10;
                    }
                    strip = v + 0x20;
                } while (--k != 0);
            } else if (*(u8 *)(e + 0x5A) & 2) {
                p.v[1] = *(f32 *)(o + 0x94);
                do {
                    v = strip + 0x20;
                    n = *(u16 *)strip - 2;
                    if (*(s32 *)(v + 4) == 0xFF) {
                        do {
                            func_00122FD8(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v, r1, r2);
                            if (sp[4] != 0) {
                                d.v[0] = p.v[0] - *(f32 *)&sp[0];
                                d.v[1] = 0;
                                d.v[2] = p.v[2] - *(f32 *)&sp[2];
                                func_001D73D0(d.v, d.v);
                                func_001CA048(d.v, d.v, r1);
                                func_001C9B18(e + 0xA0, &sp[12]);
                                p.v[0] = *(f32 *)&sp[0] + d.v[0];
                                p.v[2] = *(f32 *)&sp[2] + d.v[2];
                                *(u8 *)(e + 0x78) |= 1;
                            }
                            v += 0x10;
                        } while (--n != 0);
                    } else {
                        v += n * 0x10;
                    }
                    strip = v + 0x20;
                } while (--k != 0);
            } else {
                p.v[1] = *(f32 *)(o + 0x94) - 80.0f;
                do {
                    v = strip + 0x20;
                    n = *(u16 *)strip - 2;
                    if (*(s32 *)(v + 8) == 0xFF) {
                        do {
                            func_001239B0(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v);
                            if (*(s32 *)0x70000010 != 0) {
                                if (*(f32 *)0x70000004 < best) {
                                    best = *(f32 *)0x70000004;
                                }
                                hit[j] = 1;
                                id = i;
                                kind[j] = *(s32 *)(v + 0xC);
                                *(u8 *)(e + 0x78) |= 2;
                            }
                            v += 0x10;
                        } while (--n != 0);
                    } else {
                        v += n * 0x10;
                    }
                    strip = v + 0x20;
                } while (--k != 0);
            }
            *(f32 *)(o + 0x90) = p.v[0];
            *(f32 *)(o + 0x98) = p.v[2];
            if (*(u16 *)(o + 0x158) != 0xFFFF) {
                *(u16 *)(o + 0x158) = id;
            }
            ys[j] = best;
        } while (--j != -1);
    }
    obj = D_0035B8A4;
    for (i = 0; i < n2; i++, obj += 0x180) {
        if (*(u16 *)(obj + 2) & 2) {
            continue;
        }
        mesh = *(char **)(obj + 0xF8);
        if (*(u32 *)(mesh + 0xC) < 4) {
            continue;
        }
        best = *(f32 *)(mesh + 0x10);
        miss = 0;
        j = cnt - 1;
        do {
            e = D_01ADDE60[j];
            o = *(char **)e;
            skip[j] = func_00123BA8((float *)obj, (float *)(o + 0x90), rad[j] + best);
            if (skip[j]) {
                miss++;
            }
        } while (--j != -1);
        if (miss == cnt) {
            continue;
        }
        func_001C9B38(obj + 0x50);
        src = *(char **)(mesh + 8);
        dst = (char *)0x70000100;
        k = *(u32 *)(mesh + 0xC) / 3;
        do {
            __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(src)); /* ruling 3.47 */
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%3)\n"
                "lqc2 $vf17, 0x0(%4)\n"
                "lqc2 $vf18, 0x0(%5)\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vmulax.xyzw ACC, $vf1, $vf17x\n"
                "vmadday.xyzw ACC, $vf2, $vf17y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf17z\n"
                "vmaddw.xyzw $vf17, $vf4, $vf17w\n"
                "vmulax.xyzw ACC, $vf1, $vf18x\n"
                "vmadday.xyzw ACC, $vf2, $vf18y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf18z\n"
                "vmaddw.xyzw $vf18, $vf4, $vf18w\n"
                "sqc2 $vf16, 0x0(%0)\n"
                "sqc2 $vf17, 0x0(%1)\n"
                "vnop\n"
                "sqc2 $vf18, 0x0(%2)\n"
                : : "r"(dst), "r"(dst + 0x10), "r"(dst + 0x20), "r"(src), "r"(src + 0x10), "r"(src + 0x20));
            src += 0x30;
            dst += 0x30;
        } while (--k != 0);
        k = *(u32 *)(mesh + 0xC) % 3;
        while (--k != -1) {
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%1)\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "sqc2 $vf16, 0x0(%0)\n"
                : : "r"(dst), "r"(src));
            src += 0x10;
            dst += 0x10;
        }
        j = cnt - 1;
        do {
            if (skip[j]) {
                continue;
            }
            e = D_01ADDE60[j];
            o = *(char **)e;
            r1 = rad[j];
            best = ys[j];
            r2 = *(f32 *)(o + 0x118);
            p.v[0] = *(f32 *)(o + 0x90);
            p.v[2] = *(f32 *)(o + 0x98);
            strip = *(char **)(mesh + 4);
            k = *(s32 *)mesh;
            if (!((T11E488B *)(e + 0x58))->b0 && !((T11E488B *)(e + 0x58))->b1) {
                do {
                    v = strip + 0x20;
                    n = *(u16 *)strip - 2;
                    if (*(s32 *)(v + 4) == 0xFF) {
                        p.v[1] = *(f32 *)(o + 0x94);
                        do {
                            func_00122FD8(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v, r1, r2);
                            if (sp[4] != 0) {
                                d.v[0] = p.v[0] - *(f32 *)&sp[0];
                                d.v[1] = 0;
                                d.v[2] = p.v[2] - *(f32 *)&sp[2];
                                func_001D73D0(d.v, d.v);
                                func_001CA048(d.v, d.v, r1);
                                func_001C9B18(e + 0xA0, &sp[12]);
                                p.v[0] = *(f32 *)&sp[0] + d.v[0];
                                p.v[2] = *(f32 *)&sp[2] + d.v[2];
                                *(u8 *)(e + 0x78) |= 1;
                            }
                            v += 0x10;
                        } while (--n != 0);
                    } else if (*(s32 *)(v + 8) == 0xFF) {
                        p.v[1] = *(f32 *)(o + 0x94) - 80.0f;
                        do {
                            func_001239B0(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v);
                            if (*(s32 *)0x70000010 != 0 && *(f32 *)0x70000004 < best) {
                                best = *(f32 *)0x70000004;
                                hit[j] = 1;
                                kind[j] = *(s32 *)(v + 0xC);
                                *(u8 *)(e + 0x78) |= 2;
                            }
                            v += 0x10;
                        } while (--n != 0);
                    } else {
                        v += n * 0x10;
                    }
                    strip = v + 0x20;
                } while (--k != 0);
            } else if (*(u8 *)(e + 0x5A) & 2) {
                p.v[1] = *(f32 *)(o + 0x94);
                do {
                    v = strip + 0x20;
                    n = *(u16 *)strip - 2;
                    if (*(s32 *)(v + 4) == 0xFF) {
                        do {
                            func_00122FD8(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v, r1, r2);
                            if (sp[4] != 0) {
                                d.v[0] = p.v[0] - *(f32 *)&sp[0];
                                d.v[1] = 0;
                                d.v[2] = p.v[2] - *(f32 *)&sp[2];
                                func_001C9B18(e + 0xA0, &sp[12]);
                                func_001D73D0(d.v, d.v);
                                func_001CA048(d.v, d.v, r1);
                                p.v[0] = *(f32 *)&sp[0] + d.v[0];
                                p.v[2] = *(f32 *)&sp[2] + d.v[2];
                                *(u8 *)(e + 0x78) |= 1;
                            }
                            v += 0x10;
                        } while (--n != 0);
                    } else {
                        v += n * 0x10;
                    }
                    strip = v + 0x20;
                } while (--k != 0);
            } else {
                p.v[1] = *(f32 *)(o + 0x94) - 80.0f;
                do {
                    v = strip + 0x20;
                    n = *(u16 *)strip - 2;
                    if (*(s32 *)(v + 8) == 0xFF) {
                        do {
                            func_001239B0(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v);
                            if (sp[4] != 0 && *(f32 *)&sp[1] < best) {
                                best = *(f32 *)&sp[1];
                                hit[j] = 1;
                                kind[j] = *(s32 *)(v + 0xC);
                                *(u8 *)(e + 0x78) |= 2;
                            }
                            v += 0x10;
                        } while (--n != 0);
                    } else {
                        v += n * 0x10;
                    }
                    strip = v + 0x20;
                } while (--k != 0);
            }
            *(f32 *)(o + 0x90) = p.v[0];
            *(f32 *)(o + 0x98) = p.v[2];
            ys[j] = best;
        } while (--j != -1);
    }
    j = cnt - 1;
    do {
        e = D_01ADDE60[j];
        o = *(char **)e;
        if (hit[j]) {
            switch (kind[j]) {
            case 1:
                if (!(*(u8 *)(e + 0x5A) & 8) && -50.0f < *(f32 *)(o + 0x94) - *(f32 *)(e + 0x54)) {
                    *(u16 *)(e + 0x64) = 0;
                    *(u8 *)(o + 0x15A) = 1;
                }
                break;
            case 2:
                if (!(*(u8 *)(e + 0x5A) & 8) && -50.0f < *(f32 *)(o + 0x94) - *(f32 *)(e + 0x54)) {
                    *(u16 *)(e + 0x64) = 0;
                    *(u8 *)(o + 0x15A) = 2;
                }
                break;
            }
            if (*(u8 *)(o + 0x15A) != 1) {
                if (*(f32 *)(o + 0x94) < ys[j]) {
                    *(u8 *)(e + 0x59) = 0;
                    *(u16 *)(e + 0x5E) = 0;
                    if (!(*(u8 *)(e + 0x78) & 8)) {
                        *(f32 *)(e + 0x54) = ys[j];
                        if (!(*(u8 *)(e + 0x5A) & 8)) {
                            func_00120B30(e);
                        }
                    }
                } else if (ys[j] < *(f32 *)(o + 0x94)) {
                    *(u8 *)(e + 0x58) = 0;
                    *(u16 *)(e + 0x5C) = 0;
                    *(f32 *)(e + 0x54) = ys[j];
                    func_00120BE0(e);
                } else {
                    *(u8 *)(e + 0x59) = 0;
                    *(u8 *)(e + 0x58) = 0;
                    *(u16 *)(e + 0x5E) = 0;
                    *(u16 *)(e + 0x5C) = 0;
                }
            }
        }
        if (*(u8 *)(o + 0x15A) == 1) {
            *(f32 *)(e + 0x54) = 65536.0f;
            func_00120B30(e);
        }
    } while (--j != -1);
}

/* ER-301: by hand from the m2c draft, the shape of func_00120BE0 (one float local v for t * t, the scale, both clamps
   and the difference). Names, types and offsets are Unconfirmed readings. */
void func_00120B30(char *arg0) {
    char *p;
    f32 a;
    f32 v;
    f32 n;
    f32 m;
    s16 t;

    p = *(char **)arg0;
    *(s8 *)(arg0 + 0x58) = 1;
    a = *(f32 *)(p + 0x94);
    if (a < *(f32 *)(arg0 + 0x54)) {
        t = *(s16 *)(arg0 + 0x5C);
        v = t * t;
        v *= 0.0625f;
        if (v < 4.0f) {
            v = 4.0f;
        }
        if (v > 32.0f) {
            v = 32.0f;
        }
        n = a + v;
        *(f32 *)(p + 0x94) = n;
        m = *(f32 *)(arg0 + 0x54);
        v = m - n;
        if (v < 0.0002f) {
            *(f32 *)(p + 0x94) = m;
            *(s8 *)(arg0 + 0x58) = 0;
            *(s16 *)(arg0 + 0x5C) = 0;
        }
    }
    *(s16 *)(arg0 + 0x5C) = *(s16 *)(arg0 + 0x5C) + 1;
}

/* ER-301: by hand from the m2c draft: one float local v carries t * t, the scale, the + 1, the clamp and then the
   difference (recipes 2.71: one float local for successive values), n the new value. Names, types and offsets are
   Unconfirmed readings. */
void func_00120BE0(char *arg0) {
    char *p;
    f32 a;
    f32 v;
    f32 n;
    f32 m;
    s16 t;

    p = *(char **)arg0;
    *(s8 *)(arg0 + 0x59) = 1;
    a = *(f32 *)(p + 0x94);
    if (*(f32 *)(arg0 + 0x54) < a) {
        t = *(s16 *)(arg0 + 0x5E);
        v = t * t;
        v *= 0.125f;
        v += 1.0f;
        if (v > 8.0f) {
            v = 8.0f;
        }
        n = a - v;
        *(f32 *)(p + 0x94) = n;
        m = *(f32 *)(arg0 + 0x54);
        v = n - m;
        if (v < 0.0002f) {
            *(f32 *)(p + 0x94) = m;
        }
    }
    *(s16 *)(arg0 + 0x5E) = *(s16 *)(arg0 + 0x5E) + 1;
}

void func_00120C78(void) {
}

void func_00123D70(void *arg0, void *arg1, f32 fparg0, f32 fparg1);

/* ER-301: by hand from the m2c draft: one scratchpad base pointer for the 0x70000010 word (as func_0010E028; the game
   keeps the 0x7000 high half in a saved register), the vector from D_001FF340 and D_001FF390's 0xE4 field. Names,
   types and offsets are Unconfirmed readings. */
s32 func_00120C80(char *arg0, s32 arg1, s32 arg2, f32 a, f32 b) {
    f32 m[4];
    f32 v[4];
    s32 *p;

    v[0] = D_001FF340[0];
    v[1] = D_001FF390.xE4;
    v[2] = D_001FF340[2];
    p = (s32 *)0x70000000;
    p[0x10 / 4] = 0;
    func_00113ED8(arg0, arg1, m, arg2);
    func_00123D70(m, v, a * a, b);
    return p[0x10 / 4];
}

extern void func_00124370(void *, void *, f32 fparg0, f32 fparg1, f32 fparg2);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_00120D08(void **arg0, void *arg1, s32 arg2) {
    f32 var_f14;
    void *temp_3;
    void *temp_4;

    temp_4 = *arg0;
    temp_3 = *(void **)((char *)arg1 + 0x74);
    if (arg2 == 0) {
        var_f14 = *(f32 *)((char *)temp_3 + 4);
        if (*(u8 *)((char *)temp_3 + 2) != 0) {
            func_00123C28(temp_4 + 0x90, *(f32 *)((char *)temp_4 + 0x114), *(f32 *)((char *)temp_4 + 0x118), arg1 + 0x50, var_f14, *(f32 *)((char *)temp_3 + 8));
        } else {
            goto block_4;
        }
    } else {
        var_f14 = *(f32 *)((char *)temp_3 + 0xC);
        if (*(u8 *)((char *)temp_3 + 3) == 0) {
block_4:
            func_00124370(temp_4 + 0x90, arg1 + 0x50, *(f32 *)((char *)temp_4 + 0x114), *(f32 *)((char *)temp_4 + 0x118), var_f14);
        } else {
            func_00123C28(temp_4 + 0x90, *(f32 *)((char *)temp_4 + 0x114), *(f32 *)((char *)temp_4 + 0x118), arg1 + 0x50, var_f14, *(f32 *)((char *)temp_3 + 0x10));
        }
    }
    return *(s32 *)0x70000010;
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_00120DA0(void **arg0, s32 arg1) {
    f32 m[4];
    f32 v[4];
    f32 r;
    f32 h;
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    char *obj;
    s16 *p;

    obj = *arg0;
    r = D_001FF390.xDC * D_001FF390.xDC;
    v[0] = D_001FF340[0];
    v[1] = D_001FF390.xE4;
    h = D_001FF390.xE0;
    v[2] = D_001FF340[2];
    p = (s16 *)(*(char **)(obj + 0x11C) + 0x1A4);
    *(s32 *)0x70000010 = 0;
    for (i = 0; i < 0x20; i++, p++) {
        if (((*p & 0xE000) >> 13) == arg1) {
            k = *p & 0xFF;
            if (k == 0xFF) {
                return 0;
            }
            n = func_001141D0(obj, k);
            for (j = 0; j < n; j++) {
                func_00113ED8(obj, k, m, j);
                func_00123D70(m, v, r, h);
                if (*(s32 *)0x70000010 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

typedef struct {
    s16 x0;
    s16 x2[5];
    s16 xC;
    s16 xE[17];
} T120EF0; /* Unofficial: a 0x30-byte block copied from fc + 0xC */


extern char D_001FFAB0[];
extern char D_002029D0[];
extern char D_00202A50[];
extern s32 D_00202AD0[];

typedef struct {
    char *x0;
    s16 *x4;
    u16 x8;
    s16 *xC;
    s32 x10;
} T120EF0R;

typedef struct {
    char pad0[0x20];
    s16 x20[0xF7];
    s16 x20E;
    char pad210[9];
    s8 x219;
    char pad21A[6];
    s16 x220[0x29];
    s16 x272;
    char pad274[0x14];
    s32 x288;
} T120EF0B;

typedef struct {
    char pad0[0x10];
    s16 x10[0xC0];
    s16 x190[0x2A];
    u16 x1E4;
} T120EF0C;
extern void func_00123DF8(void *, void *, void *, float, float, float);
extern void func_001BB2C8(void);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00120EF0(char *arg0, s32 arg1) {
    f32 a[4];
    f32 b[4];
    f32 d[4];
    f32 e[4];
    T120EF0 s;
    s32 h;
    s32 i;
    s32 n;
    s32 r;
    s32 bit;
    char *rec;
    char *obj;
    T120EF0C *t;
    G390 *g;
    u8 *byte;
    f32 len;
    s32 *sp = (s32 *)0x70000000;

    h = *(u16 *)(*(char **)(arg0 + 0xE4) + 0x102);
    func_001C9B18(a, (char *)D_0035B8CC + h * 32 + (*(u8 *)(D_001FF390.fc + 2)) * 16);
    func_001C9B18(e, a);
    func_001C9B18(b, (char *)D_0035B8CC + h * 32 + (1 - *(u8 *)(D_001FF390.fc + 2)) * 16);
    func_001CA018(d, D_001FF340, a);
    func_001CA018(d, D_001FF340, b);
    func_001CA018(d, b, a);
    len = sqrtf(d[0] * d[0] + d[1] * d[1] + d[2] * d[2]) * 1.4f;
    func_001D73D0(d, d);
    n = *(u16 *)(D_0035B8F0 + 4);
    rec = (char *)D_002488C0;
    for (i = 0; i < n; i++, rec += 0x180) {
        r = 1;
        if (*(u16 *)(rec + 4) == 0) {
            continue;
        }
        if (*(s16 *)(rec + 0x64) <= 0) {
            continue;
        }
        obj = *(char **)rec;
        if (*(u16 *)(obj + 2) & 1) {
            continue;
        }
        if (*(u16 *)(obj + 2) & 2) {
            continue;
        }
        if (*(u16 *)(obj + 2) & 0x20) {
            continue;
        }
        if (*(u16 *)(obj + 2) & 4) {
            continue;
        }
        if ((*(u16 *)(*(char **)(obj + 0xFC) + 0x34) & 1) != ((T120EF0B *)D_001FF890)->x219) {
            continue;
        }
        byte = &(g = &D_001FF390)->bits[i / 8];
        bit = i % 8;
        if ((*byte >> bit) & 1) {
            continue;
        }
        *(s32 *)0x70000010 = 0;
        func_00123DF8(obj + 0x90, e, d, *(f32 *)(obj + 0x114), *(f32 *)(obj + 0x118), len);
        if (sp[4] == 0) {
            continue;
        }
        len = *(f32 *)0x70000014;
        *byte |= 1 << bit;
        if (*(void **)(rec + 0xD0) != NULL) {
            func_001C9B18((void *)0x70000000, (char *)D_0035B8CC + h * 32 + (1 - *(u8 *)(g->fc + 2)) * 16);
            func_001C9B18((void *)0x70000010, ((f32 (*)[2][4])D_0035B8CC)[h - 1][1 - *(u8 *)(g->fc + 2)]);
            *(s16 *)0x70000020 = *(u8 *)g->fc;
            r = (*(s32 (**)(char *, void *, void *))(rec + 0xD0))(rec, (void *)0x70000000, g->fc);
            if (r == 0) {
                continue;
            }
        }
        if (r != 2) {
            if (((T120EF0B *)D_001FF890)->x288 & 4) {
                s = *(T120EF0 *)(g->fc + 0xC);
                s.x0 += s.xC / 2;
            } else {
                s = *(T120EF0 *)(g->fc + 0xC);
            }
            *(u8 *)(rec + 0x60) |= 1;
            *(u8 *)(rec + 0x62) |= *(u8 *)D_001FF390.fc;
            ((T120EF0R *)D_002029D0)->x0 = (char *)&s;
            ((T120EF0R *)D_002029D0)->x4 = ((T120EF0B *)D_001FF890)->x20;
            ((T120EF0R *)D_002029D0)->xC = &((T120EF0B *)D_001FF890)->x272;
            t = *(T120EF0C **)((char *)*(void **)rec + 0x11C);
            ((T120EF0R *)D_00202A50)->xC = (s16 *)(rec + 0x100);
            ((T120EF0R *)D_00202A50)->x0 = (char *)t->x10;
            ((T120EF0R *)D_00202A50)->x4 = t->x190;
            ((T120EF0R *)D_00202A50)->x8 = t->x1E4;
            func_001BB2C8();
            *(u16 *)(rec + 0x66) += *(u16 *)D_00202AD0;
            *(u16 *)(rec + 0x68) += *(u16 *)D_00202AD0;
            if ((((T120EF0B *)D_001FF890)->x288 & 4) && *(u16 *)(rec + 4) == 5) {
                *(s32 *)(rec + 0x10) += 1;
            }
        }
        if (*(s16 *)(rec + 0x10E) == 0 && *(u16 *)(rec + 4) != 5) {
            func_0017D968(2, 0x70000000, 0x70000000, (s32)D_001FFAB0, 0x100);
        }
    }
}

/* ER-391: from the asm; VU0 macro inline asm, ruling 3.3 (recipes 2.74); pref, ruling 3.47. Names, types and offsets are
   Unconfirmed readings. */

s32 func_00121438(f32 *arg0, f32 *arg1) {
    f32 pad[4]; /* ruling 3.13: unused, sizes the frame */
    s32 *sp = (s32 *)0x70000000;
    char *obj;
    char *mesh;
    char *src;
    char *strip;
    char *v;
    f32 best;
    s32 id;
    s32 side;
    s32 cnt;
    s32 i;
    s32 k;
    s32 n;

    best = 65536.0f;
    side = D_001FFAA9[0];
    id = -1;
    cnt = *(u16 *)D_0035B8F0;
    obj = D_0035B8A0;
    for (i = 0; i < cnt; i++, obj += 0x180) {
        if (*(u16 *)(obj + 2) & 2) {
            continue;
        }
        if (*(u16 *)(obj + 2) & 0x20) {
            continue;
        }
        if ((*(u16 *)(*(char **)(obj + 0xFC) + 0x34) & 1) != side) {
            continue;
        }
        mesh = *(char **)(obj + 0xF8);
        if (*(u32 *)(mesh + 0xC) < 4) {
            continue;
        }
        if (func_00123BA8((float *)obj, arg0, *(f32 *)(mesh + 0x10))) {
            continue;
        }
        func_001C9B38(obj + 0x50);
        k = *(u32 *)(mesh + 0xC) / 3;
        src = *(char **)(mesh + 8);
        v = (char *)0x70000100;
        do {
            __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(src)); /* ruling 3.47 */
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%3)\n"
                "lqc2 $vf17, 0x0(%4)\n"
                "lqc2 $vf18, 0x0(%5)\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vmulax.xyzw ACC, $vf1, $vf17x\n"
                "vmadday.xyzw ACC, $vf2, $vf17y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf17z\n"
                "vmaddw.xyzw $vf17, $vf4, $vf17w\n"
                "vmulax.xyzw ACC, $vf1, $vf18x\n"
                "vmadday.xyzw ACC, $vf2, $vf18y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf18z\n"
                "vmaddw.xyzw $vf18, $vf4, $vf18w\n"
                "sqc2 $vf16, 0x0(%0)\n"
                "sqc2 $vf17, 0x0(%1)\n"
                "vnop\n"
                "sqc2 $vf18, 0x0(%2)\n"
                : : "r"(v), "r"(v + 0x10), "r"(v + 0x20), "r"(src), "r"(src + 0x10), "r"(src + 0x20));
            src += 0x30;
            v += 0x30;
        } while (--k != 0);
        k = *(u32 *)(mesh + 0xC) % 3;
        while (--k != -1) {
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%1)\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "sqc2 $vf16, 0x0(%0)\n"
                : : "r"(v), "r"(src));
            src += 0x10;
            v += 0x10;
        }
        strip = *(char **)(mesh + 4);
        k = *(s32 *)mesh;
        do {
            v = strip + 0x20;
            n = *(u16 *)strip - 2;
            if (*(s32 *)(v + 8) == 0xFF) {
                if (*(s32 *)(v + 0xC) != 1) {
                    do {
                        func_001239B0(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), arg0);
                        if (sp[4] != 0 && *(f32 *)&sp[1] < best) {
                            best = *(f32 *)&sp[1];
                            id = *(s32 *)(v + 0xC);
                        }
                        v += 0x10;
                    } while (--n != 0);
                } else {
                    v += n * 0x10;
                }
            } else {
                v += n * 0x10;
            }
            strip = v + 0x20;
        } while (--k != 0);
    }
    *arg1 = best;
    return id + 1;
}

/* Unofficial: the D_001FF890 fields func_00121720 uses. */
typedef struct {
    char pad0[6];
    u16 x6;
    char pad8[0x208];
    u16 x210;
    char pad212[7];
    s8 x219;
    char pad21A[0x56];
    u16 x270;
    char pad272[0x10];
    u16 x282;
} T121720;
/* Unofficial: the D_001FF390 fields func_00121720 uses. */
typedef struct {
    char pad0[0x163];
    u8 x163;
    s16 x164;
    u16 x166;
} T121720G;

/* ER-391: VU0 macro inline asm, ruling 3.3 (recipes 2.74); pref, ruling 3.47. Names, types and offsets are Unconfirmed readings. */

void func_00121720(void) {
    Vec4 p;
    Vec4 d;
    Vec4 c;
    f32 r;
    f32 y;
    f32 t;
    f32 best;
    s32 hit;
    s32 cntA;
    s32 cntB;
    s32 cntC;
    s32 side;
    s32 kind;
    s32 i;
    s32 j;
    s32 k;
    u16 fl;
    char *obj;
    char *mesh;
    char *src;
    char *dst;
    char *strip;
    char *v;
    f32 lim;
    f32 *sp = (f32 *)0x70000000;

    c = D_00354360; /* ruling 3.18: filled, never read */
    best = 65536.0f;
    hit = 0;
    kind = 0;
    r = D_001FF390.xDC;
    p.v[0] = D_001FF340[0];
    p.v[1] = D_001FF390.xE4;
    y = D_001FF340[1] + D_001FF390.xE0;
    p.v[2] = D_001FF340[2];
    side = ((T121720 *)D_001FF890)->x219;
    cntB = *(u16 *)D_0035B8F0;
    cntC = *(u16 *)(D_0035B8F0 + 2);
    cntA = *(u16 *)(D_0035B8F0 + 4);
    obj = D_0035B8A8;
    for (i = 0; i < cntA; i++, obj += 0x180) {
        char *q = *(char **)(obj + 0x11C);
        fl = *(u16 *)(obj + 2);
        if (fl & 4) {
            continue;
        }
        if (fl & 2) {
            continue;
        }
        if (!(*(u8 *)(q + 8) & 4)) {
            continue;
        }
        if ((*(u16 *)(*(char **)(obj + 0xFC) + 0x34) & 1) != side) {
            continue;
        }
        p.v[1] = y;
        *(s32 *)&sp[4] = 0;
        func_00123C28(p.v, r, D_001FF390.xE0, obj + 0x90, *(f32 *)(obj + 0x114), *(f32 *)(obj + 0x118));
        if (*(s32 *)&sp[4] != 0) {
            d.v[0] = p.v[0] - sp[0];
            d.v[1] = 0.0f;
            d.v[2] = p.v[2] - sp[2];
            func_001D73D0(d.v, d.v);
            func_001CA048(d.v, d.v, r);
            p.v[0] = sp[0] + d.v[0];
            p.v[2] = sp[2] + d.v[2];
        }
    }
    obj = D_0035B8A0;
    for (i = 0; i < cntB; i++, obj += 0x180) {
        if ((*(u16 *)(*(char **)(obj + 0xFC) + 0x34) & 1) != side) {
            continue;
        }
        mesh = *(char **)(obj + 0xF8);
        lim = *(f32 *)(mesh + 0x10) + r;
        if (*(u32 *)(mesh + 0xC) < 4) {
            continue;
        }
        if (func_00123BA8((float *)obj, D_001FF340, lim)) {
            continue;
        }
        func_001C9B38(obj + 0x50);
        src = *(char **)(mesh + 8);
        dst = (char *)0x70000100;
        k = *(u32 *)(mesh + 0xC) / 3;
        while (--k != -1) {
            __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(src)); /* ruling 3.47 */
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%3)\n"
                "lqc2 $vf17, 0x0(%4)\n"
                "lqc2 $vf18, 0x0(%5)\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vmulax.xyzw ACC, $vf1, $vf17x\n"
                "vmadday.xyzw ACC, $vf2, $vf17y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf17z\n"
                "vmaddw.xyzw $vf17, $vf4, $vf17w\n"
                "vmulax.xyzw ACC, $vf1, $vf18x\n"
                "vmadday.xyzw ACC, $vf2, $vf18y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf18z\n"
                "vmaddw.xyzw $vf18, $vf4, $vf18w\n"
                "sqc2 $vf16, 0x0(%0)\n"
                "sqc2 $vf17, 0x0(%1)\n"
                "vnop\n"
                "sqc2 $vf18, 0x0(%2)\n"
                : : "r"(dst), "r"(dst + 0x10), "r"(dst + 0x20), "r"(src), "r"(src + 0x10), "r"(src + 0x20));
            src += 0x30;
            dst += 0x30;
        }
        k = *(u32 *)(mesh + 0xC) % 3;
        while (--k != -1) {
            __asm__ __volatile__("pref 0x00, 0x10(%0)" : : "r"(src)); /* ruling 3.47 */
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%1)\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "sqc2 $vf16, 0x0(%0)\n"
                : : "r"(dst), "r"(src));
            src += 0x10;
            dst += 0x10;
        }
        strip = *(char **)(mesh + 4);
        k = *(s32 *)mesh;
        do {
            v = strip + 0x20;
            j = *(u16 *)strip - 2;
            if (*(s32 *)(v + 4) == 0xFF) {
                do {
                    p.v[1] = y;
                    func_00122FD8(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v, r, D_001FF390.xE0);
                    if (*(s32 *)&sp[4] != 0) {
                        d.v[0] = p.v[0] - sp[0];
                        d.v[1] = 0.0f;
                        d.v[2] = p.v[2] - sp[2];
                        func_001D73D0(d.v, d.v);
                        func_001CA048(d.v, d.v, r);
                        p.v[0] = sp[0] + d.v[0];
                        p.v[2] = sp[2] + d.v[2];
                    }
                    v += 0x10;
                } while (--j != 0);
            } else if (*(s32 *)(v + 8) == 0xFF) {
                do {
                    p.v[1] = y - 80.0f;
                    func_001239B0(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v);
                    if (*(s32 *)&sp[4] != 0) {
                        t = sp[1];
                        if (t < best) {
                            best = t;
                            kind = *(u8 *)(v + 0xC);
                            ((T121720G *)&D_001FF390)->x166 = i;
                            hit = 1;
                        }
                    }
                    v += 0x10;
                } while (--j != 0);
            } else {
                v += j * 0x10;
            }
            strip = v + 0x20;
        } while (--k != 0);
    }
    obj = D_0035B8A4;
    for (i = 0; i < cntC; i++, obj += 0x180) {
        fl = *(u16 *)(obj + 2);
        if (fl & 1) {
            continue;
        }
        if (fl & 2) {
            continue;
        }
        if ((*(u16 *)(*(char **)(obj + 0xFC) + 0x34) & 1) != side) {
            continue;
        }
        mesh = *(char **)(obj + 0xF8);
        lim = *(f32 *)(mesh + 0x10) + r;
        if (*(u32 *)(mesh + 0xC) < 4) {
            continue;
        }
        if (func_00123BA8((float *)obj, D_001FF340, lim)) {
            continue;
        }
        func_001C9B38(obj + 0x50);
        src = *(char **)(mesh + 8);
        dst = (char *)0x70000100;
        k = *(s32 *)(mesh + 0xC);
        k = (u32)k / 3;
        while (--k != -1) {
            __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(src)); /* ruling 3.47 */
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%3)\n"
                "lqc2 $vf17, 0x0(%4)\n"
                "lqc2 $vf18, 0x0(%5)\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vmulax.xyzw ACC, $vf1, $vf17x\n"
                "vmadday.xyzw ACC, $vf2, $vf17y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf17z\n"
                "vmaddw.xyzw $vf17, $vf4, $vf17w\n"
                "vmulax.xyzw ACC, $vf1, $vf18x\n"
                "vmadday.xyzw ACC, $vf2, $vf18y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf18z\n"
                "vmaddw.xyzw $vf18, $vf4, $vf18w\n"
                "sqc2 $vf16, 0x0(%0)\n"
                "sqc2 $vf17, 0x0(%1)\n"
                "vnop\n"
                "sqc2 $vf18, 0x0(%2)\n"
                : : "r"(dst), "r"(dst + 0x10), "r"(dst + 0x20), "r"(src), "r"(src + 0x10), "r"(src + 0x20));
            src += 0x30;
            dst += 0x30;
        }
        k = *(u32 *)(mesh + 0xC) % 3;
        while (--k != -1) {
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%1)\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "sqc2 $vf16, 0x0(%0)\n"
                : : "r"(dst), "r"(src));
            src += 0x10;
            dst += 0x10;
        }
        strip = *(char **)(mesh + 4);
        k = *(s32 *)mesh;
        do {
            v = strip + 0x20;
            j = *(u16 *)strip - 2;
            if (*(s32 *)(v + 4) == 0xFF) {
                do {
                    __asm__ __volatile__("pref 0x00, 0x10(%0)" : : "r"(v)); /* ruling 3.47 */
                    p.v[1] = y;
                    func_00122FD8(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v, r, D_001FF390.xE0);
                    if (*(s32 *)&sp[4] != 0) {
                        d.v[0] = p.v[0] - sp[0];
                        d.v[1] = 0.0f;
                        d.v[2] = p.v[2] - sp[2];
                        func_001D73D0(d.v, d.v);
                        func_001CA048(d.v, d.v, r);
                        p.v[0] = sp[0] + d.v[0];
                        p.v[2] = sp[2] + d.v[2];
                    }
                    v += 0x10;
                } while (--j != 0);
            } else if (*(s32 *)(v + 8) == 0xFF) {
                do {
                    __asm__ __volatile__("pref 0x00, 0x10(%0)" : : "r"(v)); /* ruling 3.47 */
                    p.v[1] = y - 80.0f;
                    func_001239B0(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v);
                    if (*(s32 *)&sp[4] != 0) {
                        t = sp[1];
                        if (t < best) {
                            best = t;
                            kind = *(u8 *)(v + 0xC);
                            hit = 1;
                        }
                    }
                    v += 0x10;
                } while (--j != 0);
            } else {
                v += j * 0x10;
            }
            strip = v + 0x20;
        } while (--k != 0);
    }
    if (hit != 0) {
        if (y < best) {
            D_001FF390.xEC = best;
            D_001FF390.xC6 = 0;
            D_001FF390.xCE = 0;
            ((s32 (*)(void))func_0011C620)(); /* ruling 3.22 */
            if (kind == 1 && -50.0f < D_001FF390.xE4 - D_001FF390.xEC) {
                ((T121720G *)&D_001FF390)->x163 = kind;
                ((T121720 *)D_001FF890)->x282 = ((T121720 *)D_001FF890)->x6;
                ((T121720G *)&D_001FF390)->x164 = 0x7FFF;
            }
        } else if (best < D_001FF390.xE4) {
            D_001FF390.xEC = best;
            D_001FF390.xCC = 0;
            D_001FF390.xC5 = 0;
            func_0011C7A0();
        } else {
            D_001FF390.xC6 = 0;
            D_001FF390.xC5 = 0;
            D_001FF390.xCE = 0;
            D_001FF390.xCC = 0;
        }
    }
    D_001FF340[0] = p.v[0];
    D_001FF340[2] = p.v[2];
    ((T121720 *)D_001FF890)->x210 = *(u8 *)(*(char **)(D_0035B8A0 + ((T121720G *)&D_001FF390)->x166 * 0x180 + 0xFC) + 0x3C);
    ((T121720 *)D_001FF890)->x270 = 0xFF;
    func_001197B8(D_0035B824);
}

/* ER-391: from the asm; VU0 macro inline asm, ruling 3.3 (recipes 2.74); pref, ruling 3.47. Names, types and offsets are
   Unconfirmed readings. */

void func_001220A0(void) {
    Vec4 p;
    Vec4 pad; /* ruling 3.13: unused, sizes the frame */
    Vec4 a = D_00354370; /* ruling 3.18: filled, never read */
    Vec4 b = D_00354360; /* ruling 3.18: filled, never read */
    u8 hit[0x100];
    u8 skip[0x100];
    f32 ys[0x100];
    char *obj;
    char *o;
    char *e;
    char *mesh;
    char *src;
    char *dst;
    char *strip;
    char *v;
    f32 best;
    s32 i;
    s32 n0;
    s32 n4;
    s32 cnt;
    s32 j;
    s32 k;
    s32 n;
    s32 miss;

    cnt = 0;
    n0 = ((u16 *)D_0035B8F0)[0];
    n4 = ((u16 *)D_0035B8F0)[2];
    ((s32 (*)(int *, u32))func_00101200)((int *)hit, 0x40); /* ruling 3.22 */
    e = (char *)D_002488C0;
    for (j = 0; j < n4; j++, e += 0x180) {
        ys[cnt] = 65536.0f;
        *(u8 *)(e + 0x78) = 0;
        D_01ADDE60[cnt++] = e;
    }
    if (cnt == 0) {
        return;
    }
    obj = D_0035B8A0;
    for (i = 0; i < n0; i++, obj += 0x180) {
        if (*(u16 *)(obj + 2) & 2) {
            continue;
        }
        mesh = *(char **)(obj + 0xF8);
        if (*(u32 *)(mesh + 0xC) < 4) {
            continue;
        }
        miss = 0;
        best = *(f32 *)(mesh + 0x10);
        for (j = 0; j < cnt; j++) {
            e = D_01ADDE60[j];
            o = *(char **)e;
            skip[j] = 0;
            if ((*(u16 *)(*(char **)(obj + 0xFC) + 0x34) & 1) != (*(u16 *)(*(char **)(o + 0xFC) + 0x34) & 1)) {
                skip[j] = 1;
                miss++;
            } else if (func_00123BA8((float *)obj, (float *)(o + 0x90), *(f32 *)(o + 0x114) + best)) {
                skip[j] = 1;
                miss++;
            }
        }
        if (miss == cnt) {
            continue;
        }
        func_001C9B38(obj + 0x50);
        src = *(char **)(mesh + 8);
        dst = (char *)0x70000100;
        k = *(u32 *)(mesh + 0xC) / 3;
        do {
            __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(src)); /* ruling 3.47 */
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%3)\n"
                "lqc2 $vf17, 0x0(%4)\n"
                "lqc2 $vf18, 0x0(%5)\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vmulax.xyzw ACC, $vf1, $vf17x\n"
                "vmadday.xyzw ACC, $vf2, $vf17y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf17z\n"
                "vmaddw.xyzw $vf17, $vf4, $vf17w\n"
                "vmulax.xyzw ACC, $vf1, $vf18x\n"
                "vmadday.xyzw ACC, $vf2, $vf18y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf18z\n"
                "vmaddw.xyzw $vf18, $vf4, $vf18w\n"
                "sqc2 $vf16, 0x0(%0)\n"
                "sqc2 $vf17, 0x0(%1)\n"
                "vnop\n"
                "sqc2 $vf18, 0x0(%2)\n"
                : : "r"(dst), "r"(dst + 0x10), "r"(dst + 0x20), "r"(src), "r"(src + 0x10), "r"(src + 0x20));
            src += 0x30;
            dst += 0x30;
        } while (--k != 0);
        k = *(u32 *)(mesh + 0xC) % 3;
        while (--k != -1) {
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%1)\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "sqc2 $vf16, 0x0(%0)\n"
                : : "r"(dst), "r"(src));
            src += 0x10;
            dst += 0x10;
        }
        for (j = 0; j < cnt; j++) {
            if (skip[j]) {
                continue;
            }
            best = ys[j];
            e = D_01ADDE60[j];
            o = *(char **)e;
            p.v[0] = *(f32 *)(o + 0x90);
            p.v[1] = *(f32 *)(o + 0x94) - 80.0f;
            p.v[2] = *(f32 *)(o + 0x98);
            strip = *(char **)(mesh + 4);
            k = *(s32 *)mesh;
            do {
                v = strip + 0x20;
                n = *(u16 *)strip - 2;
                if (*(s32 *)(v + 8) == 0xFF) {
                    do {
                        func_001239B0(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v);
                        if (*(s32 *)0x70000010 != 0) {
                            if (*(f32 *)0x70000004 < best) {
                                *(u16 *)(o + 0x158) = i;
                                best = *(f32 *)0x70000004;
                            }
                            hit[j] = 1;
                        }
                        v += 0x10;
                    } while (--n != 0);
                } else {
                    v += n * 0x10;
                }
                strip = v + 0x20;
            } while (--k != 0);
            ys[j] = best;
        }
    }
    e = (char *)D_002488C0;
    for (j = 0; j < n4; j++, e += 0x180) {
        o = *(char **)e;
        if (hit[j]) {
            *(f32 *)(e + 0x54) = ys[j];
        } else {
            *(u16 *)(o + 0x158) = 0xFFFF;
            *(f32 *)(e + 0x54) = *(f32 *)(o + 0x94);
        }
    }
}

extern char D_001F5800[];

/* ER-391: from the asm; VU0 macro inline asm, ruling 3.3 (recipes 2.74); pref, ruling 3.47. Names, types and offsets are
   Unconfirmed readings. */

void func_00122580(void) {
    Vec4 p;
    f32 m[4][4];
    u8 hit[0x200];
    u8 skip[0x200];
    f32 ys[0x200];
    s32 *sp = (s32 *)0x70000000;
    char *obj;
    char *o;
    char *mesh;
    char *src;
    char *dst;
    char *strip;
    char *v;
    f32 best;
    s32 i;
    s32 n0;
    s32 n2;
    s32 j;
    s32 k;
    s32 n;
    s32 miss;

    n0 = ((u16 *)D_0035B8F0)[0];
    n2 = ((u16 *)D_0035B8F0)[1];
    func_00101200((int *)hit, 0x80);
    for (j = 0; j < n2; j++) {
        ys[j] = 65536.0f;
    }
    obj = D_0035B8A0;
    for (i = 0; i < n0; i++, obj += 0x180) {
        if (*(u16 *)(obj + 2) & 2) {
            continue;
        }
        mesh = *(char **)(obj + 0xF8);
        if (*(u32 *)(mesh + 0xC) < 4) {
            continue;
        }
        miss = 0;
        best = *(f32 *)(mesh + 0x10);
        o = D_0035B8A4;
        for (j = 0; j < n2; j++, o += 0x180) {
            skip[j] = 0;
            if ((*(u16 *)(*(char **)(obj + 0xFC) + 0x34) & 1) != (*(u16 *)(*(char **)(o + 0xFC) + 0x34) & 1)) {
                skip[j] = 1;
                miss++;
            } else if (func_00123BA8((float *)obj, (float *)(o + 0x90), *(f32 *)(*(char **)(o + 0xF8) + 0x10) + best)) {
                skip[j] = 1;
                miss++;
            }
        }
        if (miss == n2) {
            continue;
        }
        func_001C9EE8(m[0], (float *)(obj + 0x50), (char *)D_001F5800);
        func_001C9B38(m);
        src = *(char **)(mesh + 8);
        dst = (char *)0x70000100;
        k = *(u32 *)(mesh + 0xC) / 3;
        do {
            __asm__ __volatile__("pref 0x00, 0x30(%0)" : : "r"(src)); /* ruling 3.47 */
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%3)\n"
                "lqc2 $vf17, 0x0(%4)\n"
                "lqc2 $vf18, 0x0(%5)\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vmulax.xyzw ACC, $vf1, $vf17x\n"
                "vmadday.xyzw ACC, $vf2, $vf17y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf17z\n"
                "vmaddw.xyzw $vf17, $vf4, $vf17w\n"
                "vmulax.xyzw ACC, $vf1, $vf18x\n"
                "vmadday.xyzw ACC, $vf2, $vf18y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf18z\n"
                "vmaddw.xyzw $vf18, $vf4, $vf18w\n"
                "sqc2 $vf16, 0x0(%0)\n"
                "sqc2 $vf17, 0x0(%1)\n"
                "vnop\n"
                "sqc2 $vf18, 0x0(%2)\n"
                : : "r"(dst), "r"(dst + 0x10), "r"(dst + 0x20), "r"(src), "r"(src + 0x10), "r"(src + 0x20));
            src += 0x30;
            dst += 0x30;
        } while (--k != 0);
        k = *(u32 *)(mesh + 0xC) % 3;
        while (--k != -1) {
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%1)\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "sqc2 $vf16, 0x0(%0)\n"
                : : "r"(dst), "r"(src));
            src += 0x10;
            dst += 0x10;
        }
        o = D_0035B8A4;
        for (j = 0; j < n2; j++, o += 0x180) {
            if (skip[j]) {
                continue;
            }
            best = ys[j];
            p.v[0] = *(f32 *)(o + 0x90);
            p.v[1] = *(f32 *)(o + 0x94) - 80.0f;
            p.v[2] = *(f32 *)(o + 0x98);
            strip = *(char **)(mesh + 4);
            k = *(s32 *)mesh;
            do {
                v = strip + 0x20;
                n = *(u16 *)strip - 2;
                if (*(s32 *)(v + 8) == 0xFF) {
                    do {
                        func_001239B0(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v);
                        if (sp[4] != 0) {
                            if (*(f32 *)&sp[1] < best) {
                                *(u16 *)(o + 0x158) = i;
                                best = *(f32 *)&sp[1];
                            }
                            hit[j] = 1;
                        }
                        v += 0x10;
                    } while (--n != 0);
                } else {
                    v += n * 0x10;
                }
                strip = v + 0x20;
            } while (--k != 0);
            ys[j] = best;
        }
    }
}

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings.
   ER-423 (recipes 2.123): the squared length is one local in all three tests; `len` is Unofficial. */
void func_00122988(float *arg0, float arg1, float *arg2, float *arg3, float arg4) {
    Vec4 v;
    Vec4 w;
    Vec4 u; /* ruling 3.13: frame-sizing local */
    f32 d;
    f32 len;

    *(s32 *)0x70000010 = 0;
    d = arg3[0] * arg0[0] + arg3[1] * arg0[1] + arg3[2] * arg0[2];
    d +=
        (-arg3[0] * arg2[0] - arg3[1] * arg2[1] - arg3[2] * arg2[2]);
    if (d < 0.0f) {
        func_001CA018(w.v, arg0, arg2);
        len = w.v[0] * w.v[0] + w.v[1] * w.v[1] + w.v[2] * w.v[2];
        if (len < arg1) {
            func_001C9B18((void *)0x70000000, arg2);
            *(s32 *)0x70000010 = 1;
            return;
        }
    }
    if (arg4 < d) {
        func_001CA048(v.v, arg3, arg4);
        func_001C9FE8(v.v, arg3, v.v);
        func_001CA018(v.v, arg0, v.v);
        len = v.v[0] * v.v[0] + v.v[1] * v.v[1] + v.v[2] * v.v[2];
        if (len < arg1) {
            func_001C9B18((void *)0x70000000, v.v);
            *(s32 *)0x70000010 = 1;
            return;
        }
    }
    func_001CA018(v.v, arg0, arg2);
    len = v.v[0] * v.v[0] + v.v[1] * v.v[1] + v.v[2] * v.v[2];
    len -= d * d;
    if (len < arg1) {
        *(s32 *)0x70000010 = 1;
    }
}

extern float D_0035B960[];
extern void func_00122988(float *, float, float *, float *, float);

/* ER-308: VU0 macro inline asm in a C function, ruling 3.3 (recipes 2.74, 2.77): the triangle edge /
   normal block (cross product), outputs (three stack vectors) then inputs as operands; one float reused
   as in the game. Names, types and offsets are Unconfirmed readings. */
void func_00122B68(float *arg0, float *arg1, float *arg2, float *arg3, float arg4) {
    Vec4 q;
    Vec4 a;
    Vec4 b;
    Vec4 c;
    Vec4 n;
    float t;
    float w;
    float v;

    *(s32 *)0x70000010 = 0;
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%3)\n"
        "lqc2 $vf17, 0x0(%4)\n"
        "lqc2 $vf18, 0x0(%5)\n"
        "vnop\n"
        "vnop\n"
        "vsub.xyz $vf19, $vf16, $vf17\n"
        "vsub.xyz $vf20, $vf18, $vf17\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vopmula.xyz ACC, $vf19, $vf20\n"
        "vopmsub.xyz $vf16, $vf20, $vf19\n"
        "sqc2 $vf19, 0x0(%0)\n"
        "sqc2 $vf20, 0x0(%1)\n"
        "vnop\n"
        "sqc2 $vf16, 0x0(%2)\n"
        : : "r"(a.v), "r"(b.v), "r"(n.v), "r"(arg0), "r"(arg1), "r"(arg2));
    func_001D73D0(n.v, n.v);
    t = n.v[0] * arg0[0] + n.v[1] * arg0[1] + n.v[2] * arg0[2];
    t = t + (-n.v[0] * arg3[0] - n.v[1] * arg3[1] - n.v[2] * arg3[2]);
    if (t < D_0035B960[0]) {
        n.v[0] = -n.v[0];
        n.v[1] = -n.v[1];
        n.v[2] = -n.v[2];
        t = -t;
    }
    if (arg4 <= t) {
        return;
    }
    func_001CA048(q.v, n.v, t);
    func_001CA018(q.v, arg3, q.v);
    func_001CA018(c.v, q.v, arg1);
    *(float *)0x70000014 = t;
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%0)\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vmul.xyz $vf16, $vf16, $vf16\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "sqc2 $vf16, 0x0(%0)\n"
        : : "r"(n.v));
    if (n.v[0] > n.v[1]) {
        if (n.v[0] > n.v[2]) {
            w = b.v[2] * a.v[1] - b.v[1] * a.v[2];
            t = c.v[2] * a.v[1] - c.v[1] * a.v[2];
            v = c.v[1] * b.v[2] - c.v[2] * b.v[1];
        } else {
            w = b.v[0] * a.v[1] - b.v[1] * a.v[0];
            t = c.v[0] * a.v[1] - c.v[1] * a.v[0];
            v = c.v[1] * b.v[0] - c.v[0] * b.v[1];
        }
    } else if (n.v[1] > n.v[2]) {
        w = b.v[0] * a.v[2] - b.v[2] * a.v[0];
        t = c.v[0] * a.v[2] - c.v[2] * a.v[0];
        v = c.v[2] * b.v[0] - c.v[0] * b.v[2];
    } else {
        w = b.v[0] * a.v[1] - b.v[1] * a.v[0];
        t = c.v[0] * a.v[1] - c.v[1] * a.v[0];
        v = c.v[1] * b.v[0] - c.v[0] * b.v[1];
    }
    t = t / w;
    v = v / w;
    if (t < D_0035B960[0]) {
        return;
    }
    if (v < D_0035B960[0]) {
        return;
    }
    if (t + v <= 1.0f) {
        *(s32 *)0x70000010 = 1;
        func_001C9B18((void *)0x70000000, q.v);
        return;
    }
    t = a.v[0] * a.v[0] + a.v[1] * a.v[1] + a.v[2] * a.v[2];
    arg4 = arg4 * arg4;
    t = sqrtf(t);
    func_001D74E0((s32)a.v, (s32)a.v, t);
    func_00122988(arg3, arg4, arg1, a.v, t);
    if (*(s32 *)0x70000010 != 0) {
        return;
    }
    t = b.v[0] * b.v[0] + b.v[1] * b.v[1] + b.v[2] * b.v[2];
    t = sqrtf(t);
    func_001D74E0((s32)b.v, (s32)b.v, t);
    func_00122988(arg3, arg4, arg1, b.v, t);
    if (*(s32 *)0x70000010 != 0) {
        return;
    }
    func_001CA018(a.v, arg2, arg0);
    t = a.v[0] * a.v[0] + a.v[1] * a.v[1] + a.v[2] * a.v[2];
    t = sqrtf(t);
    func_001D74E0((s32)a.v, (s32)a.v, t);
    func_00122988(arg3, arg4, arg0, a.v, t);
}

extern float D_0035B964[];
extern void func_00123708(float *, float *, float *, float *, float *, float);

/* ER-308: VU0 macro inline asm in a C function, ruling 3.3 (recipes 2.74, 2.77): the cross product and the
   normalise (vrsqrt) as one block, outputs (stack vectors, scratchpad 0x70000030) then inputs as operands;
   floats reused as in the game. Drafted by an ER-308 fan-out helper. Names, types and offsets are Unconfirmed
   readings (arg4 read as a radius, arg5 as a height: Unconfirmed). */
void func_00122FD8(float *arg0, float *arg1, float *arg2, float *arg3, float arg4, float arg5) {
    Vec4 q;
    Vec4 a;
    Vec4 b;
    Vec4 c;
    Vec4 n;
    Vec4 p;
    Vec4 e0;
    Vec4 e1;
    float d;
    float e;
    float u;
    float s;
    s32 i;

    *(s32 *)0x70000010 = 0;
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%4)\n"
        "lqc2 $vf17, 0x0(%5)\n"
        "lqc2 $vf18, 0x0(%6)\n"
        "vnop\n"
        "vnop\n"
        "vsub.xyz $vf19, $vf16, $vf17\n"
        "vsub.xyz $vf20, $vf18, $vf17\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vopmula.xyz ACC, $vf19, $vf20\n"
        "vopmsub.xyz $vf16, $vf20, $vf19\n"
        "sqc2 $vf19, 0x0(%0)\n"
        "sqc2 $vf20, 0x0(%1)\n"
        "vnop\n"
        "vmul.xyz $vf17, $vf16, $vf16\n"
        "vaddx.xyz $vf17, $vf17, $vf17x\n"
        "vaddy.xyz $vf17, $vf17, $vf17y\n"
        "vrsqrt Q, $vf0w, $vf17z\n"
        "vwaitq\n"
        "vmulq.xyz $vf16, $vf16, Q\n"
        "sqc2 $vf16, 0x0(%2)\n"
        "sqc2 $vf16, 0x0(%3)\n"
        : : "r"(a.v), "r"(b.v), "r"(n.v), "r"((void *)0x70000030), "r"(arg0), "r"(arg1), "r"(arg2));
    c.v[0] = arg3[0];
    d = n.v[0] * arg1[0] + n.v[1] * arg1[1] + n.v[2] * arg1[2];
    c.v[1] = arg3[1] - arg5 * 0.5f;
    c.v[2] = arg3[2];
    e = (-n.v[0] * c.v[0] - n.v[1] * c.v[1] - n.v[2] * c.v[2]) + d;
    d = d + (-n.v[0] * arg3[0] - n.v[1] * arg3[1] - n.v[2] * arg3[2]);
    u = arg4 * arg4 + arg5 * arg5 * 0.25f;
    if (u < e * e) {
        return;
    }
    u = -n.v[1];
    if (-1e-4f < u && u < 1e-4f) {
        if (arg4 < d) {
            return;
        }
        n.v[1] = 0.0f;
        func_001D73D0(n.v, n.v);
        if (d < D_0035B964[0]) {
            n.v[0] = -n.v[0];
            n.v[2] = -n.v[2];
        }
        p.v[0] = arg3[0];
        p.v[1] = arg3[1];
        p.v[2] = arg3[2];
        func_00123708(arg0, arg1, arg2, p.v, n.v, arg4);
        if (*(s32 *)0x70000010 != 0) {
            return;
        }
        p.v[1] = arg3[1] - arg5;
        func_00123708(arg0, arg1, arg2, p.v, n.v, arg4);
        if (*(s32 *)0x70000010 != 0) {
            return;
        }
    } else {
        u = d / u;
        e = D_0035B964[0];
        if (u < e) {
            n.v[1] = 0.0f;
            func_001D73D0(n.v, n.v);
            if (d < e) {
                n.v[0] = -n.v[0];
                n.v[2] = -n.v[2];
            }
            func_00123708(arg0, arg1, arg2, arg3, n.v, arg4);
            if (*(s32 *)0x70000010 != 0) {
                return;
            }
        } else if (arg5 < u) {
            p.v[0] = arg3[0];
            p.v[1] = arg3[1] - arg5;
            p.v[2] = arg3[2];
            n.v[1] = 0.0f;
            func_001D73D0(n.v, n.v);
            if (d < e) {
                n.v[0] = -n.v[0];
                n.v[2] = -n.v[2];
            }
            func_00123708(arg0, arg1, arg2, p.v, n.v, arg4);
            if (*(s32 *)0x70000010 != 0) {
                return;
            }
        }
    }
    arg4 = arg4 * arg4;
    e = 16777216.0f;
    for (i = 0; i < 3; i++) {
        if (i == 0) {
            func_001C9B18(e0.v, arg0);
            func_001C9B18(e1.v, arg1);
        } else if (i == 1) {
            func_001C9B18(e0.v, arg1);
            func_001C9B18(e1.v, arg2);
        } else {
            func_001C9B18(e0.v, arg2);
            func_001C9B18(e1.v, arg0);
        }
        if (e1.v[1] > arg3[1] && e0.v[1] > arg3[1]) {
            continue;
        }
        if (e1.v[1] < arg3[1] - arg5 && e0.v[1] < arg3[1] - arg5) {
            continue;
        }
        func_001CA018(a.v, e0.v, e1.v);
        b.v[0] = a.v[0];
        b.v[1] = 0.0f;
        b.v[2] = a.v[2];
        func_001D73D0(b.v, b.v);
        s = b.v[0] * a.v[0] + b.v[1] * a.v[1] + b.v[2] * a.v[2];
        if (-1e-6f < s && s < 1e-6f) {
            q.v[0] = e1.v[0];
            q.v[1] = arg3[1];
            q.v[2] = e1.v[2];
            func_001CA018(a.v, arg3, q.v);
            d = a.v[0] * a.v[0] + a.v[2] * a.v[2];
            if (d <= arg4 && d <= e) {
                e = d;
                *(s32 *)0x70000010 = 1;
                *(float *)0x70000000 = q.v[0];
                *(float *)0x70000004 = q.v[1];
                *(float *)0x70000008 = q.v[2];
            }
        } else {
            s = 1.0f / s;
            u = b.v[0] * arg3[0] + b.v[1] * arg3[1] + b.v[2] * arg3[2];
            u = u + (-b.v[0] * e1.v[0] - b.v[1] * e1.v[1] - b.v[2] * e1.v[2]);
            u = u * s;
            if (u < D_0035B964[0]) {
                q.v[0] = e1.v[0];
                q.v[1] = arg3[1];
                q.v[2] = e1.v[2];
                func_001CA018(a.v, arg3, q.v);
                d = a.v[0] * a.v[0] + a.v[2] * a.v[2];
                if (d <= arg4 && d <= e) {
                    e = d;
                    *(s32 *)0x70000010 = 1;
                    *(float *)0x70000000 = q.v[0];
                    *(float *)0x70000004 = q.v[1];
                    *(float *)0x70000008 = q.v[2];
                }
            } else if (1.00001f < u) {
                q.v[0] = e0.v[0];
                q.v[1] = arg3[1];
                q.v[2] = e0.v[2];
                func_001CA018(a.v, arg3, q.v);
                d = a.v[0] * a.v[0] + a.v[2] * a.v[2];
                if (d <= arg4 && d <= e) {
                    e = d;
                    *(s32 *)0x70000010 = 1;
                    *(float *)0x70000000 = q.v[0];
                    *(float *)0x70000004 = q.v[1];
                    *(float *)0x70000008 = q.v[2];
                }
            } else {
                q.v[0] = e1.v[0] + a.v[0] * u;
                q.v[1] = e1.v[1] + a.v[1] * u;
                q.v[2] = e1.v[2] + a.v[2] * u;
                func_001CA018(a.v, arg3, q.v);
                d = a.v[0] * a.v[0] + a.v[2] * a.v[2];
                if (d <= arg4 && d <= e && q.v[1] <= arg3[1] && arg3[1] - arg5 <= q.v[1]) {
                    e = d;
                    *(s32 *)0x70000010 = 1;
                    *(float *)0x70000000 = q.v[0];
                    *(float *)0x70000004 = q.v[1];
                    *(float *)0x70000008 = q.v[2];
                }
            }
        }
    }
}

extern float D_0035B968[];

/* ER-308: VU0 macro inline asm in a C function, ruling 3.3 (recipes 2.74, 2.77): the triangle edge /
   normal block (cross product), outputs (three stack vectors) then inputs as operands; one float reused
   as in the game. Names, types and offsets are Unconfirmed readings. */
void func_00123708(float *arg0, float *arg1, float *arg2, float *arg3, float *arg4, float arg5) {
    Vec4 q;
    Vec4 a;
    Vec4 b;
    Vec4 c;
    Vec4 n;
    float t;
    float u;
    float v;

    *(s32 *)0x70000010 = 0;
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%3)\n"
        "lqc2 $vf17, 0x0(%4)\n"
        "lqc2 $vf18, 0x0(%5)\n"
        "vnop\n"
        "vnop\n"
        "vsub.xyz $vf19, $vf16, $vf17\n"
        "vsub.xyz $vf20, $vf18, $vf17\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vopmula.xyz ACC, $vf19, $vf20\n"
        "vopmsub.xyz $vf16, $vf20, $vf19\n"
        "sqc2 $vf19, 0x0(%0)\n"
        "sqc2 $vf20, 0x0(%1)\n"
        "vnop\n"
        "sqc2 $vf16, 0x0(%2)\n"
        : : "r"(a.v), "r"(b.v), "r"(n.v), "r"(arg0), "r"(arg1), "r"(arg2));
    t = n.v[0] * arg4[0] + n.v[1] * arg4[1] + n.v[2] * arg4[2];
    if (-1e-05f < t && t < 1e-05f) {
        return;
    }
    t = (n.v[0] * arg0[0] + n.v[1] * arg0[1] + n.v[2] * arg0[2] + (-n.v[0] * arg3[0] - n.v[1] * arg3[1] - n.v[2] * arg3[2])) / t;
    if (t < D_0035B968[0]) {
        return;
    }
    if (arg5 < t) {
        return;
    }
    q.v[0] = arg3[0] + arg4[0] * t;
    q.v[1] = arg3[1] + arg4[1] * t;
    q.v[2] = arg3[2] + arg4[2] * t;
    *(float *)0x70000014 = t;
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%0)\n"
        "lqc2 $vf17, 0x0(%2)\n"
        "lqc2 $vf18, 0x0(%3)\n"
        "vnop\n"
        "vmul.xyz $vf16, $vf16, $vf16\n"
        "vnop\n"
        "vsub.xyz $vf19, $vf17, $vf18\n"
        "vnop\n"
        "sqc2 $vf16, 0x0(%0)\n"
        "vnop\n"
        "sqc2 $vf19, 0x0(%1)\n"
        : : "r"(n.v), "r"(c.v), "r"(q.v), "r"(arg1));
    if (n.v[0] > n.v[1]) {
        if (n.v[0] > n.v[2]) {
            t = b.v[2] * a.v[1] - b.v[1] * a.v[2];
            u = c.v[2] * a.v[1] - c.v[1] * a.v[2];
            v = c.v[1] * b.v[2] - c.v[2] * b.v[1];
        } else {
            t = b.v[0] * a.v[1] - b.v[1] * a.v[0];
            u = c.v[0] * a.v[1] - c.v[1] * a.v[0];
            v = c.v[1] * b.v[0] - c.v[0] * b.v[1];
        }
    } else if (n.v[1] > n.v[2]) {
        t = b.v[0] * a.v[2] - b.v[2] * a.v[0];
        u = c.v[0] * a.v[2] - c.v[2] * a.v[0];
        v = c.v[2] * b.v[0] - c.v[0] * b.v[2];
    } else {
        t = b.v[0] * a.v[1] - b.v[1] * a.v[0];
        u = c.v[0] * a.v[1] - c.v[1] * a.v[0];
        v = c.v[1] * b.v[0] - c.v[0] * b.v[1];
    }
    u = u / t;
    v = v / t;
    if (u < D_0035B968[0]) {
        return;
    }
    if (v < D_0035B968[0]) {
        return;
    }
    if (u + v <= 1.0f) {
        *(s32 *)0x70000010 = 1;
        func_001C9B18((void *)0x70000000, q.v);
    }
}

extern float D_0035B96C[];

/* ER-308: VU0 macro inline asm in a C function, ruling 3.3 (recipes 2.74, 2.77): the triangle edge /
   normal block (cross product), outputs (three stack vectors) then inputs as operands; one float reused
   as in the game. Names, types and offsets are Unconfirmed readings. */
void func_001239B0(float *arg0, float *arg1, float *arg2, float *arg3) {
    Vec4 q;
    Vec4 a;
    Vec4 b;
    Vec4 c;
    Vec4 n;
    float t;
    float u;
    float v;
    float m;

    *(s32 *)0x70000010 = 0;
    __asm__ __volatile__(
        "lqc2 $vf16, 0x0(%3)\n"
        "lqc2 $vf17, 0x0(%4)\n"
        "lqc2 $vf18, 0x0(%5)\n"
        "vnop\n"
        "vnop\n"
        "vsub.xyz $vf19, $vf16, $vf17\n"
        "vsub.xyz $vf20, $vf18, $vf17\n"
        "vnop\n"
        "vnop\n"
        "vnop\n"
        "vopmula.xyz ACC, $vf19, $vf20\n"
        "vopmsub.xyz $vf16, $vf20, $vf19\n"
        "sqc2 $vf19, 0x0(%0)\n"
        "sqc2 $vf20, 0x0(%1)\n"
        "vnop\n"
        "sqc2 $vf16, 0x0(%2)\n"
        : : "r"(a.v), "r"(b.v), "r"(n.v), "r"(arg0), "r"(arg1), "r"(arg2));
    t = n.v[1];
    if (-1e-05f < t && t < 1e-05f) {
        return;
    }
    m = D_0035B96C[0];
    t = (n.v[0] * arg0[0] + t * arg0[1] + n.v[2] * arg0[2] + (-n.v[0] * arg3[0] - t * arg3[1] - n.v[2] * arg3[2])) / t;
    if (t < m) {
        return;
    }
    if (8192.0f < t) {
        return;
    }
    q.v[0] = arg3[0];
    q.v[1] = arg3[1] + t;
    q.v[2] = arg3[2];
    *(float *)0x70000014 = t;
    func_001CA018(c.v, q.v, arg1);
    t = b.v[0] * a.v[2] - b.v[2] * a.v[0];
    u = c.v[0] * a.v[2] - c.v[2] * a.v[0];
    v = c.v[2] * b.v[0] - c.v[0] * b.v[2];
    u = u / t;
    v = v / t;
    if (u < m) {
        return;
    }
    if (v < m) {
        return;
    }
    if (u + v <= 1.0f) {
        *(s32 *)0x70000010 = 1;
        *(float *)0x70000004 = q.v[1];
    }
}

/* ER-035. Returns 1 when the point a1 (x at 0, z at 8) lies outside radius r of the position at a0 + 0x90 /
   0x98, by a box test first, then by squared distance. Names and types Unconfirmed. */
int func_00123BA8(float *a0, float *a1, float r) {
    float dx = a1[0] - a0[0x90 / 4];
    float dz = a1[2] - a0[0x98 / 4];

    if (r < dx) return 1;
    if (dx < -r) return 1;
    if (r < dz) return 1;
    if (dz < -r) return 1;
    return r * r < dx * dx + dz * dz;
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00123C28(void *arg0, f32 fparg0, f32 fparg1, void *arg1, f32 fparg2, f32 fparg3) {
    f32 pad[4]; /* ruling 3.13: unused, sizes the frame (0x80) */
    f32 v[4];
    f32 r;
    f32 y;
    f32 t;
    f32 u;

    r = fparg0 + fparg2;
    *(s32 *)0x70000010 = 0;
    func_001CA018(v, arg1, arg0);
    r = r * r;
    if (r <= v[0] * v[0] + v[2] * v[2]) {
        return;
    }
    v[1] = 0.0f;
    func_001D73D0(v, v);
    *(f32 *)0x70000000 = *(f32 *)arg1 - v[0] * fparg2;
    *(f32 *)0x70000008 = *(f32 *)((char *)arg1 + 8) - v[2] * fparg2;
    y = *(f32 *)((char *)arg0 + 4);
    t = y - fparg1;
    if (*(f32 *)((char *)arg1 + 4) < t) {
        *(f32 *)0x70000004 = t;
    } else {
        u = *(f32 *)((char *)arg1 + 4) - fparg3;
        if (y < u) {
            *(f32 *)0x70000004 = u;
        } else {
            *(f32 *)0x70000004 = y;
            *(s32 *)0x70000010 = 1;
        }
    }
}

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00123D70(void *arg0, void *arg1, f32 fparg0, f32 fparg1) {
    f32 sp[4];
    f32 temp_f0;
    f32 temp_f1;

    temp_f1 = *(f32 *)((char *)arg0 + 4);
    temp_f0 = *(f32 *)((char *)arg1 + 4);
    if (!(temp_f0 < temp_f1)) {
        if (!(temp_f1 < (temp_f0 - fparg1))) {
            func_001CA018(sp, arg0, arg1);
            if (((sp[0] * sp[0]) + (sp[2] * sp[2])) < fparg0) {
                *(s32 *)0x70000010 = 1;
            }
        }
    }
}

extern const f32 D_0035B970[]; /* -0.0f: probably the compiler's own literal; the shared .sdata is still asm */

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00123DF8(void *arg0, void *arg1, void *arg2, float fparg0, float fparg1, float fparg2) {
    f32 p0[4];
    f32 p1[4];
    f32 d[4];
    f32 e[4];
    f32 n[4];
    f32 q[4];
    f32 r2;
    f32 t;
    f32 u;
    f32 l;
    f32 k;
    f32 s;
    f32 w;
    f32 dx;
    f32 dz;
    f32 *c = arg0;
    f32 *o = arg1;
    f32 *v = arg2;

    r2 = fparg0 * fparg0;
    *(s32 *)0x70000010 = 0;
    func_001C9B18(p0, o);
    p1[0] = o[0] + v[0] * fparg2;
    p1[1] = o[1] + v[1] * fparg2;
    p1[2] = o[2] + v[2] * fparg2;
    if (c[1] < p1[1] && c[1] < p0[1]) {
        return;
    }
    if (p1[1] < c[1] - fparg1 && p0[1] < c[1] - fparg1) {
        return;
    }
    func_001CA018(d, p1, p0);
    n[0] = d[0];
    n[1] = 0.0f;
    n[2] = d[2];
    if (r2 + fparg2 * fparg2 < d[0] * d[0] + d[2] * d[2]) {
        return;
    }
    func_001D73D0(n, n);
    t = n[0] * d[0] + n[1] * d[1] + n[2] * d[2];
    if (-0.000001f < t && t < 0.000001f) {
        q[0] = p0[0];
        q[1] = c[1];
        q[2] = p0[2];
        func_001CA018(d, c, q);
        l = d[0] * d[0] + d[2] * d[2];
        if (l <= r2) {
            *(s32 *)0x70000010 = 1;
            *(f32 *)0x70000000 = q[0];
            *(f32 *)0x70000004 = q[1];
            *(f32 *)0x70000008 = q[2];
        }
        return;
    }
    u = n[0] * c[0] + n[1] * c[1] + n[2] * c[2];
    w = -n[0] * p0[0] - n[1] * p0[1] - n[2] * p0[2];
    t = 1.0f / t;
    u += w;
    u *= t;
    q[0] = p0[0] + d[0] * u;
    q[1] = p0[1] + d[1] * u;
    q[2] = p0[2] + d[2] * u;
    if (u < D_0035B970[0]) {
        func_001CA018(e, c, p0);
        l = e[0] * e[0] + e[2] * e[2];
        if (l <= r2) {
            s = q[0] - c[0];
            k = q[2] - c[2];
            k = s * s + k * k;
            s = sqrtf(r2 - k);
            s -= sqrtf(l - k);
            k = sqrtf(d[0] * d[0] + d[2] * d[2]);
            *(s32 *)0x70000010 = 1;
            *(f32 *)0x70000014 = fparg2 * (k - s) / k;
            *(f32 *)0x70000000 = q[0];
            *(f32 *)0x70000004 = q[1];
            *(f32 *)0x70000008 = q[2];
        }
    } else if (1.0f < u) {
        func_001CA018(e, c, p1);
        l = e[0] * e[0] + e[2] * e[2];
        if (l <= r2) {
            s = q[0] - c[0];
            k = q[2] - c[2];
            k = s * s + k * k;
            s = sqrtf(r2 - k);
            s -= sqrtf(l - k);
            k = sqrtf(d[0] * d[0] + d[2] * d[2]);
            *(s32 *)0x70000010 = 1;
            *(f32 *)0x70000014 = fparg2 * (k - s) / k;
            *(f32 *)0x70000000 = q[0];
            *(f32 *)0x70000004 = q[1];
            *(f32 *)0x70000008 = q[2];
        }
    } else {
        func_001CA018(e, c, q);
        l = e[0] * e[0] + e[2] * e[2];
        if (l <= r2 && q[1] <= c[1] && c[1] - fparg1 <= q[1]) {
            dx = c[0] - p0[0];
            dz = c[2] - p0[2];
            dx = dx * dx + dz * dz;
            if (dx < r2) {
                *(f32 *)0x70000014 = 0.0f;
                *(f32 *)0x70000000 = p0[0];
                *(f32 *)0x70000004 = p0[1];
                *(f32 *)0x70000008 = p0[2];
            } else {
                k = sqrtf(r2 - l);
                func_001CA018(e, q, p0);
                *(f32 *)0x70000014 = sqrtf(e[0] * e[0] + e[2] * e[2]) - k;
                *(f32 *)0x70000000 = q[0];
                *(f32 *)0x70000004 = q[1];
                *(f32 *)0x70000008 = q[2];
            }
            *(s32 *)0x70000010 = 1;
        }
    }
}

extern const f32 D_0035B974[]; /* -0.0f in the shared .sdata */

/* ER-383's C, placed by ER-407 (recipes 2.119). goto: ruling 3.68. Names, types and offsets are Unconfirmed readings. */
void func_00124370(void *arg0, void *arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 v[4];
    f32 w[4];
    f32 d;
    s32 *p;

    p = (s32 *)0x70000000;
    p[4] = 0;
    d = ((f32 *)arg0)[1] - ((f32 *)arg1)[1];
    func_001CA018(v, arg0, arg1);
    *(f32 *)&p[5] = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
    if (d < -fparg2) {
        return;
    }
    if (fparg1 + fparg2 < d) {
        return;
    }
    if (fparg1 < d) goto A; /* ruling 3.68 */
    if (d < D_0035B974[0]) goto B; /* ruling 3.68 */
    d = v[0] * v[0] + v[2] * v[2];
    fparg2 = (fparg0 + fparg2) * (fparg0 + fparg2);
    goto end;
A:
        v[1] = 0.0f;
        func_001D73D0(w, v);
        func_001CA048(w, w, fparg0);
        func_001C9FE8(w, w, arg0);
        w[1] -= fparg1;
        func_001CA018(w, arg1, w);
        d = w[0] * w[0] + w[1] * w[1] + w[2] * w[2];
        fparg2 = fparg2 * fparg2;
        if (d < fparg2) {
            *(s32 *)0x70000010 = 1;
            return;
        }
    goto tail;
B:
        v[1] = 0.0f;
        func_001D73D0(w, v);
        func_001CA048(w, w, fparg0);
        func_001C9FE8(w, w, arg0);
        func_001CA018(w, arg1, w);
        d = w[0] * w[0] + w[1] * w[1] + w[2] * w[2];
        fparg2 = fparg2 * fparg2;
        if (d < fparg2) {
            *(s32 *)0x70000010 = 1;
            return;
        }
tail:
        fparg2 = fparg0 * fparg0;
        d = v[0] * v[0] + v[2] * v[2];
end:
    if (d < fparg2) {
        *(s32 *)0x70000010 = 1;
    }
}

/* ER-314: the loop-C angle wrap as a static inline helper (Unofficial name; drafted by a helper,
   placed on LuciDin's go in the ER-314 session, Thu 3 Dec 2026).
   Its argument and return copies give loop C 62 real insns in loop.c's second pass, so -50.0f is hoisted and
   &D_001FF340 is not, as in the game. */
static inline float inline_001245A8(float d) {
    if (3.1415927f < d) {
        d -= 6.2831855f;
    }
    if (d < -3.1415927f) {
        d += 6.2831855f;
    }
    return d;
}

extern const Vec4 D_00354380;
extern float func_00111548(float *, float *);


/* ER-314: from ER-308's draft (VU0 loop: one block, ruling 3.3, recipes 2.74 / 2.77) and two helpers' rounds:
   loop C reads D_001FF890 + 0x288 through a struct type (its base becomes a loop-hoisted temporary, recipe 2.45),
   and its angle wrap goes through inline_001245A8 (loop.c's move threshold, recipes 2.78). The scratchpad through a
   pointer local (2.77). Names, types and offsets are Unconfirmed readings. */
void func_001245A8(void) {
    Vec4 p;
    Vec4 c;
    float m[4][4];
    float a;
    float ry;
    float d;
    float best;
    float lim;
    float dy;
    s32 cntA;
    s32 cntB;
    s32 cntC;
    s32 side;
    s32 i;
    s32 k;
    s32 j;
    char *obj;
    char *fc;
    char *fc2;
    char *mesh;
    char *src;
    char *dst;
    char *strip;
    char *v;
    char *t;
    u16 fl;
    s32 *sp = (s32 *)0x70000000;

    a = 3.1415927f - D_001FF340[5];
    side = D_001FFAA9[0];
    c = D_00354380;
    best = D_001FF390.xF4;
    lim = best;
    ry = D_001FF340[4];
    if (3.1415927f < a) {
        a -= 6.2831855f;
    }
    if (a < -3.1415927f) {
        a += 6.2831855f;
    }
    func_001D7778(m[0], D_001F5780, ry);
    func_001D7820(m[0], m[0], -a);
    func_001C9B18(p.v, D_001FF340);
    func_001C9F60(c.v, m, c.v);
    cntB = *(u16 *)(D_0035B8F0 + 2);
    cntA = *(u16 *)(D_0035B8F0 + 4);
    cntC = *(u16 *)(D_0035B8F0 + 6);
    obj = D_0035B8A8;
    for (i = 0; i < cntA; i++, obj += 0x180) {
        fc = *(char **)(obj + 0xFC);
        if (*(u16 *)(fc + 0x6C) == 0) {
            continue;
        }
        fl = *(u16 *)(obj + 2);
        if (fl & 4) {
            continue;
        }
        if (fl & 1) {
            continue;
        }
        if (!(fl & 0x100)) {
            if (fl & 2) {
                continue;
            }
        }
        if ((*(u16 *)(fc + 0x34) & 1) != side) {
            continue;
        }
        if (func_00123BA8((float *)obj, p.v, lim + *(float *)(obj + 0x114))) {
            continue;
        }
        sp[4] = 0;
        func_00123DF8(obj + 0x90, p.v, c.v, *(float *)(obj + 0x114), *(float *)(obj + 0x118), best);
        if (sp[4] != 0) {
            best = *(float *)&sp[5];
            D_001FF390.xF8 = obj;
        }
    }
    obj = D_0035B8A4;
    for (i = 0; i < cntB; i++, obj += 0x180) {
        fc = *(char **)(obj + 0xFC);
        if (*(u16 *)(fc + 0x6C) == 0) {
            continue;
        }
        fl = *(u16 *)(obj + 2);
        if (fl & 1) {
            continue;
        }
        if (fl & 2) {
            continue;
        }
        mesh = *(char **)(obj + 0xF8);
        if (mesh == NULL) {
            continue;
        }
        if ((*(u16 *)(fc + 0x34) & 1) != side) {
            continue;
        }
        if (func_00123BA8((float *)obj, p.v, lim + *(float *)(mesh + 0x10))) {
            continue;
        }
        func_001C9B38(obj + 0x50);
        k = *(s32 *)(mesh + 0xC);
        src = *(char **)(mesh + 8);
        dst = (char *)0x70000100;
        do {
            __asm__ __volatile__(
                "lqc2 $vf16, 0x0(%1)\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "vmulax.xyzw ACC, $vf1, $vf16x\n"
                "vmadday.xyzw ACC, $vf2, $vf16y\n"
                "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                "vnop\n"
                "vnop\n"
                "vnop\n"
                "sqc2 $vf16, 0x0(%0)\n"
                : : "r"(dst), "r"(src));
            src += 0x10;
            dst += 0x10;
        } while (--k != 0);
        strip = *(char **)(mesh + 4);
        k = *(s32 *)mesh;
        while (--k != -1) {
            v = strip + 0x20;
            for (j = *(u16 *)strip - 3; j != -1; j--) {
                sp[4] = 0;
                func_00123708(*(float **)v, *(float **)(v + 0x10), *(float **)(v + 0x20), p.v, c.v, best);
                if (sp[4] != 0) {
                    best = *(float *)&sp[5];
                    D_001FF390.xF8 = obj;
                }
                v += 0x10;
            }
            strip = v + 0x20;
        }
    }
    best = D_001FF390.xE0 + 50.0f;
    obj = D_0035B8AC;
    for (i = 0; i < cntC; i++, obj += 0x180) {
        if (*(u16 *)(obj + 2) & 1) {
            continue;
        }
        fc2 = *(char **)(obj + 0xFC);
        if ((*(u16 *)(fc2 + 0x34) & 1) != side) {
            continue;
        }
        if (*(u8 *)(fc2 + 0x3D) != 0 && !(((T890 *)D_001FF890)->x288 & 0x1000)) {
            continue;
        }
        if (!(func_001114E8(p.v, (float *)(obj + 0x90)) < D_001FF390.xF4)) {
            continue;
        }
        dy = D_001FF390.xE4 - *(float *)(obj + 0x94);
        if (!(-50.0f < dy)) {
            continue;
        }
        if (!(dy < best)) {
            continue;
        }
        d = inline_001245A8(func_00111548(p.v, (float *)(obj + 0x90)) - D_001FF340[5]);
        if (!(0.0f < d)) {
            d = -d;
        }
        if (d < 1.0f) {
            D_001FF390.bits[0x20] = i;
            D_001FF390.xF8 = obj;
        }
    }
    if (D_001FF390.bits[0x21] != 0xFF) {
        t = (char *)D_00210F30;
        for (i = 0; i < 0x80; i++, t += 0x30) {
            if (*(u16 *)(t + 8) == 0) {
                continue;
            }
            obj = *(char **)t;
            if (!(func_001114E8(p.v, (float *)(obj + 0x90)) < D_001FF390.xF4)) {
                continue;
            }
            dy = D_001FF390.xE4 - *(float *)(obj + 0x94);
            if (!(-20.0f < dy)) {
                continue;
            }
            if (!(dy < best)) {
                continue;
            }
            d = func_00111548(p.v, (float *)(obj + 0x90)) - D_001FF340[5];
            if (3.1415927f < d) {
                d -= 6.2831855f;
            }
            if (d < -3.1415927f) {
                d += 6.2831855f;
            }
            if (!(0.0f < d)) {
                d = -d;
            }
            if (d < 1.0f) {
                D_001FF390.xF8 = obj;
                D_001FF390.bits[0x21] = 1;
                D_001FF390.bits[0x20] = i;
            }
        }
    }
}

extern void func_0017B788(void *, s32);
typedef struct { s32 x0; s32 x4; char pad8[0x78]; } T124BE8A; /* Unofficial: a 0x80-byte record */
typedef struct { char pad0[0x3C]; s32 x3C; s32 x40; char pad44[0xBC]; } T124BE8B; /* Unofficial: a 0x100-byte record */
typedef struct { char *x0; s32 x4; s16 x8; char padA[0x26]; } T124BE8C; /* Unofficial: a 0x30-byte record */

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_00124BE8(void) {
    Vec4 p;
    Vec4 c;
    float m[4][4];
    float buf[16]; /* ruling 3.13: unused, sizes the frame (0x130) */
    char *obj;
    char *v;
    s32 id;
    float dist;
    float dy;
    float a;
    float ry;
    float t;
    float d;
    float x;
    float y;
    float z;

    c = D_00354380;
    if (D_001FF390.bits[0x21] != 0) {
        obj = ((T124BE8C *)D_00210F30)[D_001FF390.bits[0x20]].x0;
    } else {
        obj = D_0035B8AC + D_001FF390.bits[0x20] * 0x180;
    }
    id = *(s32 *)(*(char **)(obj + 0xFC) + 0x30);
    if (id < 200) {
        dist = 120.0f;
        dy = 10.0f;
    } else if (id < 300) {
        dist = 100.0f;
        dy = -5.0f;
        if (id == 208) {
            dist = 120.0f;
            dy = 5.0f;
        }
    } else {
        if (id < 500) {
            dist = 40.0f;
        } else {
            dist = 60.0f;
        }
        dy = 0.0f;
    }
    if (D_001FF390.bits[0x22] == 1) {
        id = *(s32 *)(*(char **)(obj + 0xFC) + 0x30);
        if (id < 200) {
            func_0017B788(&((T124BE8A *)D_0035B8D0)[id].x4, 0x777);
        } else if (id < 300) {
            func_0017B788(&((T124BE8B *)D_0035B8EC)[id - 200].x3C, 0x777);
        } else if (id < 500) {
            func_0017B788(&((T124BE8B *)D_0035B8DC)[id - 300].x40, 0x777);
        } else {
            func_0017B788(&((T124BE8A *)D_0035B8E8)[id - 500].x4, 0x777);
        }
    }
    if (D_001FF390.bits[0x22] >= 5 && D_001FF390.bits[0x22] != 50 && (D_0035B828 & 0x4000) && (D_0035B82C & 0x4000)) {
        D_001FF390.bits[0x22] = 50;
    }
    a = 3.1415927f - D_001FF340[5];
    ry = D_001FF340[4];
    if (3.1415927f < a) {
        a -= 6.2831855f;
    }
    if (a < -3.1415927f) {
        a += 6.2831855f;
    }
    func_001D7778(m[0], D_001F5780, ry);
    func_001D7820(m[0], m[0], -a);
    func_001C9B18(p.v, D_001FF340);
    func_001C9F60(c.v, m, c.v);
    if (D_001FF390.bits[0x22] < 30) {
        func_001CA048(c.v, c.v, dist);
        func_001C9FE8(c.v, c.v, p.v);
        c.v[1] += dy;
        d = D_001FF340[5] + 3.1415927f;
        if (3.1415927f < d) {
            d -= 6.2831855f;
        }
        if (d < -3.1415927f) {
            d += 6.2831855f;
        }
        t = d;
        d -= *(float *)(obj + 0xA4);
        if (3.1415927f < d) {
            d = (d - 3.1415927f) - *(float *)(obj + 0xA4);
        } else if (d < -3.1415927f) {
            d = (t + 6.2831855f) - *(float *)(obj + 0xA4);
        }
        *(float *)(obj + 0xA4) = *(float *)(obj + 0xA4) + d * 0.0625f;
        D_001FF390.bits[0x22]++;
    } else if (D_001FF390.bits[0x22] == 50) {
        func_001CA048(c.v, c.v, -120.0f);
        func_001C9FE8(c.v, c.v, p.v);
        d = D_001FF340[5] + 3.1415927f;
        if (3.1415927f < d) {
            d -= 6.2831855f;
        }
        if (d < -3.1415927f) {
            d += 6.2831855f;
        }
        t = d;
        d -= *(float *)(obj + 0xA4);
        if (3.1415927f < d) {
            d = (d - 3.1415927f) - *(float *)(obj + 0xA4);
        } else if (d < -3.1415927f) {
            d = (t + 6.2831855f) - *(float *)(obj + 0xA4);
        }
        if (-0.01f < d && d < 0.01f) {
            *(float *)(obj + 0xA4) = *(float *)(obj + 0xA4) + d;
        } else {
            *(float *)(obj + 0xA4) = *(float *)(obj + 0xA4) + d * 0.0625f;
        }
    } else {
        func_001CA048(c.v, c.v, dist);
        func_001C9FE8(c.v, c.v, p.v);
        c.v[1] += dy;
        d = D_001FF340[5] + 3.1415927f;
        if (3.1415927f < d) {
            d -= 6.2831855f;
        }
        if (d < -3.1415927f) {
            d += 6.2831855f;
        }
        t = d;
        d -= *(float *)(obj + 0xA4);
        if (3.1415927f < d) {
            d = (d - 3.1415927f) - *(float *)(obj + 0xA4);
        } else if (d < -3.1415927f) {
            d = (t + 6.2831855f) - *(float *)(obj + 0xA4);
        }
        if (-0.01f < d && d < 0.01f) {
            *(float *)(obj + 0xA4) = *(float *)(obj + 0xA4) + d;
        } else {
            *(float *)(obj + 0xA4) = *(float *)(obj + 0xA4) + d * 0.0625f;
        }
    }
    v = obj + 0x90;
    func_001CA018(c.v, c.v, v);
    func_001D74E0((s32)c.v, (s32)c.v, 16.0f);
    func_001C9B18(p.v, v);
    func_001C9FE8(v, v, c.v);
    if (D_001FF390.bits[0x22] >= 50) {
        func_001CA018(p.v, v, p.v);
        x = p.v[0];
        if (!(0.0f < x)) {
            x = -x;
        }
        p.v[0] = x;
        y = p.v[1];
        if (!(0.0f < y)) {
            y = -y;
        }
        p.v[1] = y;
        z = p.v[2];
        if (!(0.0f < z)) {
            z = -z;
        }
        p.v[2] = z;
        if (x < 2.0f && y < 2.0f && z < 2.0f) {
            id = *(s32 *)(*(char **)(obj + 0xFC) + 0x30);
            if (id < 200) {
                ((s8 *)D_0021E740)[id]++;
                if (((s8 *)D_0021E740)[id] >= 99) {
                    ((s8 *)D_0021E740)[id] = 99;
                }
            } else if (id < 300) {
                s32 k = id - 200;

                ((s8 *)D_0021E730)[k]++;
                if (((s8 *)D_0021E730)[k] >= 99) {
                    ((s8 *)D_0021E730)[k] = 99;
                }
            } else if (id < 500) {
                s32 k = id - 300;

                ((s8 *)D_0021E7C0)[k]++;
                if (((s8 *)D_0021E7C0)[k] >= 99) {
                    ((s8 *)D_0021E7C0)[k] = 99;
                }
            } else {
                s32 k = id - 500;

                ((s8 *)D_0021E840)[k]++;
                if (((s8 *)D_0021E840)[k] >= 99) {
                    ((s8 *)D_0021E840)[k] = 99;
                }
            }
            if (D_001FF390.bits[0x21] != 0) {
                ((T124BE8C *)D_00210F30)[D_001FF390.bits[0x20]].x8 = 0;
            } else {
                *(u16 *)(obj + 2) |= 1;
                *(u8 *)((D_001FF390.bits[0x20] >> 3) + (D_0035B824 << 4) + (s32)D_00201690) |= 1 << (D_001FF390.bits[0x20] & 7);
            }
            return 1;
        }
    }
    return 0;
}

extern s32 D_01ADE260[];
extern f32 D_01ADE2E0[];
extern void func_001BCE20(u16, void *);
extern void func_001316A8(s32, char *, char *);
extern void func_0012A320(s32);
extern void func_00121720(void);
extern void func_001BAE58(void);
extern void (*D_0032F080[])(void);

/* ER-339: by hand; placed by ER-375 (recipes 2.113). Names, types and offsets are Unconfirmed readings. */
void func_00125330(void) {
    char *g;
    s32 v;

    func_00101200(D_01ADE260, 0x20);
    ((s32 (*)(int *, u32))func_00101200)((int *)D_01ADE2E0, 0x20); /* ruling 3.22 */
    func_001316A8(*(u16 *)(D_0035B8F0 + 4), (char *)D_002488C0, D_0035B8A8);
    func_001BAE58();
    func_00119DF0();
    D_0032F080[D_0035B824]();
    func_001BCE20(0x7FFF, 0);
    func_0012A320(D_0035B824);
    func_00121720();
    ((s32 (*)(void))func_001220A0)(); /* ruling 3.22 */
    g = (char *)&D_001FF390;
    if (*(s32 *)(g + 0x194) != 0) {
        v = *(s32 *)(g + 0x194);
        func_0017D968(*(s16 *)((char *)D_0035B8E0 + (*(u8 *)((char *)D_0035B8DC + 0x5500) << 6)), (s32)D_001FF340,
                      (s32)(D_001FF340 + 4), (s32)D_0035B8DC + 0x5510, 0x100);
        *(s32 *)(g + 0x194) = v;
    }
    if (*(s32 *)(g + 0x198) != 0) {
        v = *(s32 *)(g + 0x198);
        func_0017D968(*(s16 *)((char *)D_0035B8E0 + (*(u8 *)((char *)D_0035B8DC + 0x2F00) << 6)), (s32)D_001FF340,
                      (s32)(D_001FF340 + 4), (s32)D_0035B8DC + 0x2F10, 0x100);
        *(s32 *)(g + 0x198) = v;
    }
    if (*(s32 *)(g + 0x19C) != 0) {
        v = *(s32 *)(g + 0x19C);
        func_0017D968(*(s16 *)((char *)D_0035B8E0 + (*(u8 *)((char *)D_0035B8DC + 0x4200) << 6)), (s32)D_001FF340,
                      (s32)(D_001FF340 + 4), (s32)D_0035B8DC + 0x4210, 0x100);
        *(s32 *)(g + 0x19C) = v;
    }
    if (*(s32 *)(g + 0x1A0) != 0) {
        v = *(s32 *)(g + 0x1A0);
        func_0017D968(*(s16 *)((char *)D_0035B8E0 + (*(u8 *)((char *)D_0035B8DC + 0x4400) << 6)), (s32)D_001FF340,
                      (s32)(D_001FF340 + 4), (s32)D_0035B8DC + 0x4410, 0x100);
        *(s32 *)(g + 0x1A0) = v;
    }
}

void func_001254E8(void) {
}

void func_001254F0(void) {
}

extern const Vec4 D_00354390;
extern const Vec4 D_003543A0;

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_001254F8(void) {
    Vec4 v[4];
    s32 i;
    char *p;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00354390;
    v[3] = D_003543A0;
    for (i = 0; i < 4; i++) {
        p = D_0035B8A0 + (i + 0x16) * 0x180;
        *(u16 *)(p + 2) |= 1;
        *(u16 *)(p + 0xEA) |= 4;
        func_00115670(p, *(void **)(p + 0xEC), 0x2C0000);
    }
    D_00248880[0] = 2;
    D_00248880[1] = 1;
    D_00248880[7] = 0x03000000;
    v[0].v[0] = 911.0f;
    v[0].v[1] = -420.0f;
    v[0].v[2] = 2200.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
    v[0].v[0] = -911.0f;
    v[0].v[1] = -420.0f;
    v[0].v[2] = 2200.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
    v[0].v[0] = 911.0f;
    v[0].v[1] = -420.0f;
    v[0].v[2] = -2200.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
    v[0].v[0] = -911.0f;
    v[0].v[1] = -420.0f;
    v[0].v[2] = -2200.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
    v[0].v[0] = 2200.0f;
    v[0].v[1] = -420.0f;
    v[0].v[2] = 911.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
    v[0].v[0] = -2200.0f;
    v[0].v[1] = -420.0f;
    v[0].v[2] = 911.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
    v[0].v[0] = 2200.0f;
    v[0].v[1] = -420.0f;
    v[0].v[2] = -911.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
    v[0].v[0] = -2200.0f;
    v[0].v[1] = -420.0f;
    v[0].v[2] = -911.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
}

typedef struct { s32 x0; s32 x4; } S848; /* Unofficial: the record D_0035B848 points to (only x4 is known) */

extern void * func_001139C8(s32, void *);

/* ER-240: the D_0035B848 record stores written through S848 (recipes 2.56: a struct-typed store frees the D_0035B8A0
   load), as func_00125B68; names Unconfirmed. */
void func_00125790(void) {
    void *r;

    r = func_001139C8(((S848 *)D_0035B848)->x4, D_0035B8A0 + 0x35100);
    ((S848 *)D_0035B848)->x4 = (s32)r;
    ((S848 *)D_0035B848)->x4 = (s32)func_001139C8((s32)r, D_0035B8A0 + 0x42D80);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001257E8(void) {
    *(s32 *)((char *)D_0035B848 + 4) = func_001139C8(*(s32 *)((char *)D_0035B848 + 4), D_0035B8A0 + 0x1200);
}

/* ER-290: by hand; names, types and offsets are Unconfirmed readings. Indexed loops over the 0x180-byte records at
   D_0035B8A0 (one index skipped between groups); loop.c's strength reduction and decrement-and-branch give the game's
   pointer step and bgez counters (recipes 2.71; m2c's pointer loops keep a copy of D_0035B8A0). */
void func_00125818(void) {
    s32 i;

    for (i = 1; i < 23; i++) {
        *(u16 *)(D_0035B8A0 + i * 0x180 + 2) |= 1;
    }
    for (i = 24; i < 38; i++) {
        *(u16 *)(D_0035B8A0 + i * 0x180 + 2) |= 1;
    }
    for (i = 39; i < 73; i++) {
        *(u16 *)(D_0035B8A0 + i * 0x180 + 2) |= 1;
    }
    for (i = 74; i < 109; i++) {
        *(u16 *)(D_0035B8A0 + i * 0x180 + 2) |= 1;
    }
    for (i = 110; i < 148; i++) {
        *(u16 *)(D_0035B8A0 + i * 0x180 + 2) |= 1;
    }
    for (i = 149; i < 159; i++) {
        *(u16 *)(D_0035B8A0 + i * 0x180 + 2) |= 1;
    }
    for (i = 160; i < 170; i++) {
        *(u16 *)(D_0035B8A0 + i * 0x180 + 2) |= 1;
    }
    for (i = 171; i < 193; i++) {
        *(u16 *)(D_0035B8A0 + i * 0x180 + 2) |= 1;
    }
    for (i = 194; i < 221; i++) {
        *(u16 *)(D_0035B8A0 + i * 0x180 + 2) |= 1;
    }
    for (i = 222; i < 249; i++) {
        *(u16 *)(D_0035B8A0 + i * 0x180 + 2) |= 1;
    }
    for (i = 250; i < 257; i++) {
        *(u16 *)(D_0035B8A0 + i * 0x180 + 2) |= 1;
    }
}

/* ER-014. 33 records of 0x180 bytes from offset 0xA80 (Unconfirmed). */
void func_00125A00(void) {
    int i;
    char *p = D_0035B8A0 + 0xA80;

    for (i = 0x20; i >= 0; i--) {
        *(u16 *)(p + 2) |= 1;
        p += 0x180;
    }
}

/* ER-265: ER-198's draft (er198_runs A_125A38_v4), MATCH once the build is -fstrict-aliasing (ruling 3.25; 12 words
   under -fno-strict-aliasing). The .rodata vector copied as extern const (recipes 2.49). Names, types and offsets
   are Unconfirmed readings. */

extern const Vec4 D_003543B0;
extern void func_00115700(void *, void *, void *);

void func_00125A38(void) {
    Vec4 v = D_003543B0;
    s32 n;
    s32 i;
    char *b;
    char *p;

    n = *(u16 *)D_0035B8F0;
    b = D_0035B8A0;
    p = b + 0x180;
    for (i = 1; i < n; i++) {
        *(u16 *)(p + 0xEA) |= 0x40;
        *(f32 *)(p + 0x94) += 1600.0f;
        p += 0x180;
    }
    p = D_0035B8A0 + 0x180;
    *(s32 *)((char *)D_0035B848 + 4) = (s32)func_001139C8(*(s32 *)((char *)D_0035B848 + 4), p);
    func_00115700(p, *(void **)(p + 0xEC), &v);
}


/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00125AF0(void) {
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    u8 *gb0 = (u8 *)D_001FFD90;

    if (gb0[793] != 0) {
        *D_001FFAA9 = 1;
        gb0[793] = 0U;
    }
    temp_4 = *(void **)((char *)D_0035B8A8 + 0xC);
    *(u8 *)((char *)temp_4 + 0x5A) = (u8) (*(u8 *)((char *)temp_4 + 0x5A) | 2);
    temp_4_2 = *(void **)((char *)D_0035B8A8 + 0x18C);
    *(u8 *)((char *)temp_4_2 + 0x5A) = (u8) (*(u8 *)((char *)temp_4_2 + 0x5A) | 2);
    temp_4_3 = *(void **)((char *)D_0035B8A8 + 0x30C);
    *(u8 *)((char *)temp_4_3 + 0x5A) = (u8) (*(u8 *)((char *)temp_4_3 + 0x5A) | 2);
    temp_4_4 = *(void **)((char *)D_0035B8A8 + 0x48C);
    *(u8 *)((char *)temp_4_4 + 0x5A) = (u8) (*(u8 *)((char *)temp_4_4 + 0x5A) | 2);
}


/* ER-223 (from ER-214 / ER-216's draft): 0x182 passes of func_00115700 over the 0x180-byte records with the const
   vector D_003543A0 (recipes 2.49), then two func_001139C8 calls. The store into D_0035B848's record is written
   through a struct type: then the following D_0035B8A0 load does not depend on it (alias.c's fixed-scalar /
   varying-struct rule), the scheduler takes the D_0035B848 load first and its pointer gets the game's $a0.
   Names, types and offsets are Unconfirmed readings. */
void func_00125B68(void) {
    Vec4 v = D_003543A0;
    s32 i;
    char *p;
    void *r;

    p = D_0035B8A0;
    i = 0x181;
    do {
        i--;
        func_00115700(p, *(void **)(p + 0xEC), &v);
        p += 0x180;
    } while (i >= 0);
    r = func_001139C8(((S848 *)D_0035B848)->x4, D_0035B8A0 + 0x24300);
    ((S848 *)D_0035B848)->x4 = (s32)r;
    ((S848 *)D_0035B848)->x4 = (s32)func_001139C8((s32)r, D_0035B8A0 + 0x24600);
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00125C10(void) {
    void *temp_4;

    temp_4 = *(void **)((char *)D_0035B8A8 + 0xC);
    *(u8 *)((char *)temp_4 + 0x5A) = (u8) (*(u8 *)((char *)temp_4 + 0x5A) | 2);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00125C28(void) {
    *(s32 *)((char *)D_0035B848 + 4) = func_001139C8(*(s32 *)((char *)D_0035B848 + 4), D_0035B8A0 + 0x14700);
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a 32-bit loop counter copied from the u16 count (recipes
   2.72). Names, types and offsets are Unconfirmed readings. */
void func_00125C60(void) {
    char *p;
    s32 n;
    u16 t;
    u16 v;

    t = *(u16 *)(D_0035B8F0 + 4);
    p = D_0035B8A8;
    if (t != 0) {
        n = t;
        do {
            v = *(u16 *)p;
            if (v == 0x2B || v == 0x2D || v == 0x34) {
                *(u16 *)(p + 2) |= 0x80;
            }
            n--;
            p += 0x180;
        } while (n != 0);
    }
}

/* ER-014. Types and offsets are Unconfirmed readings. */
void func_00125CC0(void) {
    int i;
    char *p = D_0035B8A8;

    for (i = 0; i < *(u16 *)(p + 4); i++) {
        (*(char **)(p + 0xE0))[i * 0xA0 + 0x79] = 1;
    }
}


/* ER-289: from an m2c draft rescored by ER-265 / ER-286; two cleared vectors and two .rodata copies in a Vec4 frame
   (the file's ruling-3.15 type) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00125D00(void) {
    Vec4 v[4];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    D_00248880[0] = 2;
    v[1].v[3] = 1.0f;
    v[2] = D_00354390;
    v[3] = D_003543A0;
    D_00248880[1] = 1;
    D_00248880[7] = 0x02000000;
    v[0].v[0] = 1195.0f;
    v[0].v[1] = -500.0f;
    v[0].v[2] = 1882.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
    v[0].v[0] = 3382.0f;
    v[0].v[1] = -150.0f;
    v[0].v[2] = 1700.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
    v[0].v[0] = 4200.0f;
    v[0].v[1] = -450.0f;
    v[0].v[2] = 5318.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
    v[0].v[0] = 9007.0f;
    v[0].v[1] = -450.0f;
    v[0].v[2] = 9011.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
}

extern void func_00115AC8(void *, void *);

/* ER-265: ER-244's draft (er244_runs s240 f5ea0 a.c), MATCH under ruling 3.25 (3 words before the flag). The
   D_0035B848 record written through S848 as func_00125790; names Unconfirmed. */
void func_00125EA0(void) {
    char buf[0x80]; /* ruling 3.13: unused, only sizes the frame (0x80 bytes of locals) */
    char *p;

    p = D_0035B8A0 + 0x180;
    ((S848 *)D_0035B848)->x4 = (s32)func_001139C8(((S848 *)D_0035B848)->x4, p);
    func_00115AC8(p, *(void **)(p + 0x134));
    p = D_0035B8A0 + 0x300;
    func_00115670(p, *(void **)(p + 0xEC), 0x3C0000);
    ((S848 *)D_0035B848)->x4 = (s32)func_001139C8(((S848 *)D_0035B848)->x4, p);
}

extern s32 func_00158AD8(s32, s32, void *, void *, void *, void *);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00125F18(void) {
    Vec4 v[4];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    D_00248880[0] = 2;
    v[1].v[3] = 1.0f;
    v[2] = D_00354390;
    v[3] = D_003543A0;
    D_00248880[1] = 1;
    D_00248880[7] = 0x02000000;
    v[0].v[0] = 5500.0f;
    v[0].v[1] = -850.0f;
    v[0].v[2] = 5250.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
    v[0].v[0] = 1900.0f;
    v[0].v[1] = -950.0f;
    v[0].v[2] = 1550.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
    v[0].v[0] = 5900.0f;
    v[0].v[1] = -550.0f;
    v[0].v[2] = 1450.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
    v[0].v[0] = -2400.0f;
    v[0].v[1] = -950.0f;
    v[0].v[2] = 1750.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
    v[0].v[0] = -5500.0f;
    v[0].v[1] = -550.0f;
    v[0].v[2] = 750.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
    v[0].v[0] = -4200.0f;
    v[0].v[1] = -550.0f;
    v[0].v[2] = -5450.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
    v[0].v[0] = 5600.0f;
    v[0].v[1] = -350.0f;
    v[0].v[2] = -4650.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
    v[0].v[0] = 400.0f;
    v[0].v[1] = -650.0f;
    v[0].v[2] = -6250.0f;
    func_00158AD8(0x1B, 0xE, &v[0], &v[1], &v[2], &v[3]);
}

extern s32 D_0024889C[];

/* ER-223 (ER-224's f28 draft by hand): two cleared vectors with w = 1.0, two const .rodata vectors (recipes 2.49),
   then func_00158AD8. func_001E9B0C (memset by shape) returns its first argument in $v0; with that return type
   the call sets $v0, which gives the game's $v0 / $v1 choice for the vector copies after it (recipes 2.36 / 2.38).
   Names, types and offsets are Unconfirmed readings. */
void func_00126190(void) {
    f32 a[4];
    f32 b[4];
    Vec4 c;
    Vec4 d;

    func_001E9B0C(a, 0, 0x10);
    a[3] = 1.0f;
    func_001E9B0C(b, 0, 0x10);
    D_0024889C[0] = 0x10000000;
    c = D_00354390;
    b[3] = 1.0f;
    d = D_003543A0;
    a[0] = 0;
    a[1] = 0;
    a[2] = 0;
    func_00158AD8(0x35, 0x11, a, b, &c, &d);
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00126250(void) {
    s32 i;

    *(u16 *)(D_0035B8A8 + 2) |= 2;
    for (i = 2; i < 15; i++) {
        *(u16 *)(D_0035B8A8 + i * 0x180 + 2) |= 2;
    }
    *(u16 *)(D_0035B8A8 + 0xD82) |= 0x3;
    *(u16 *)(D_0035B8A8 + 0xF02) |= 0x2;
    *(u16 *)(D_0035B8A8 + 0x1082) |= 0x2;
    *(u16 *)(D_0035B8A8 + 0x1202) |= 0x2;
    *(u16 *)(D_0035B8A8 + 0x1382) |= 0x2;
    *(u16 *)(D_0035B8A8 + 0x1502) |= 0x2;
    *(u16 *)(D_0035B8A8 + 0x2) |= 0x80;
    *(u16 *)(D_0035B8A8 + 0x302) |= 0x80;
    *(u16 *)(D_0035B8A8 + 0x482) |= 0x80;
    *(u16 *)(D_0035B8A8 + 0x602) |= 0x80;
    *(u16 *)(D_0035B8A8 + 0x782) |= 0x80;
    *(u16 *)(D_0035B8A8 + 0x902) |= 0x80;
    *(u16 *)(D_0035B8A8 + 0xA82) |= 0x80;
    *(u16 *)(D_0035B8A8 + 0xC02) |= 0x80;
    *(u16 *)(D_0035B8A8 + 0xD82) |= 0x80;
    *(u16 *)(D_0035B8A8 + 0xF02) |= 0x80;
    *(u16 *)(D_0035B8A8 + 0x1082) |= 0x80;
    *(u16 *)(D_0035B8A8 + 0x1202) |= 0x80;
    *(u16 *)(D_0035B8A8 + 0x1382) |= 0x80;
    *(u16 *)(D_0035B8A8 + 0x1502) |= 0x80;
}

extern void (*D_0032F210[])(void);
extern void func_0012AA70(s32);

extern void func_001BCE20(u16, void *); /* ER-339: two parameters, as its code reads (LuciDin, Fri 4 Dec 2026) */
/* ER-265: ER-240's draft (er244_runs s240 in), const dropped, MATCH under ruling 3.25 as plain extern int D_0035B810 (5 words
   under -fno-strict-aliasing, where only an extern const matched: recipes 2.50). D_001FF390 read through G390
   (xF8, bits). Names, types and offsets are Unconfirmed readings. */
void func_00126338(void) {
    s32 buf[8]; /* ruling 3.13: unused, only sizes the frame (0x20 bytes of locals) */

    D_0032F210[D_0035B824]();
    if (D_001FF890[0x26C] == 0) {
        if (((s16 *)D_00210370)[0] != 0) {
            func_0012AA70(((s16 *)D_00210370)[1]);
            ((s16 *)D_00210370)[0] = 0;
            ((s16 *)D_00210370)[1] = 0;
        }
        if (D_001FF890[0x214] == 0) {
            if ((D_0035B828 & 1) && (D_0035B82C & 1) && *(s16 *)(D_001FF890 + 0x26E) != 0) {
                func_0012AA70(*(s16 *)(D_001FF890 + 0x26E));
            }
            if ((D_0035B828 & 0x4000) && (D_0035B82C & 0x4000)) {
                if (D_001FF390.bits[0x20] != 0xFF) {
                    if (*(u16 *)(*(char **)(D_001FF390.xF8 + 0xFC) + 0x6C) != 0) {
                        func_001BCE20(*(u16 *)(*(char **)(D_001FF390.xF8 + 0xFC) + 0x6C), D_001FF390.xF8);
                    } else {
                        D_001FF390.bits[0x22] = 0;
                        D_001FF890[0x214] = 1;
                        D_001FF890[0x21B] = 2;
                    }
                } else if (D_001FF390.xF8 != NULL) {
                    if (*(u16 *)(*(char **)(D_001FF390.xF8 + 0xFC) + 0x6C) != 0) {
                        func_001BCE20(*(u16 *)(*(char **)(D_001FF390.xF8 + 0xFC) + 0x6C), D_001FF390.xF8);
                    }
                }
            }
        }
    }
    if (((u8 *)D_0035B8F0)[0x121] != 0) {
        D_002059F0[0x2C] = 640.0f;
        D_002059F0[0x2D] = 640.0f;
        D_002059F0[0x2A] = (D_001FF340[5] + 3.1415927f) * 0.25f
                           + (f32)(u32)(D_0035B810 & 0x7FFF) * 3.1415927f * 0.000030517578f;
    }
}

void func_00126510(void) {
}

void func_00126518(void) {
}

extern u8 D_0024891A[];

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00126520(void) {
    s32 i;
    char *p;
    u8 *g;
    u8 *q;

    if (D_0024891A[0] & 0x80) {
        g = (u8 *)D_001FFD90;
        g[0x43] = 1;
    }
    for (i = 0; i < 22; i++) {
        *(u16 *)(D_0035B8A0 + i * 0x180 + 2) |= 3;
    }
    *(u16 *)(D_0035B8A0 + 0x2702) |= 3;
    q = (u8 *)D_001FFD90;
    switch (q[0x45]) {
    case 1:
        for (i = 8; i < 14; i++) {
            *(u16 *)(D_0035B8A0 + i * 0x180 + 2) &= 0xFFFC;
        }
        break;
    case 2:
        *(u16 *)(D_0035B8A0 + 2) &= 0xFFFC;
        for (i = 3; i < 8; i++) {
            *(u16 *)(D_0035B8A0 + i * 0x180 + 2) &= 0xFFFC;
        }
        for (i = 14; i < 22; i++) {
            *(u16 *)(D_0035B8A0 + i * 0x180 + 2) &= 0xFFFC;
        }
        break;
    case 3:
        *(u16 *)(D_0035B8A0 + 0x302) &= 0xFFFC;
        break;
    case 4:
        *(u16 *)(D_0035B8A0 + 0x182) &= 0xFFFC;
        *(u16 *)(D_0035B8A0 + 0x2702) &= 0xFFFC;
        break;
    }
    func_00115E48(0x3240, 0x80, 0x80, 0x13, 1);
    p = D_0035B8A8 + 0x480;
    for (i = 0; i < *(u16 *)(p + 4); i++) {
        *(s8 *)(*(char **)(p + 0xE0) + i * 0xA0 + 0x79) = 1;
    }
    func_00115E48(0x2040, 0x40, 0x40, 0, 1);
    for (i = 22; i < 26; i++) {
        p = D_0035B8A0 + i * 0x180;
        *(u16 *)(p + 2) |= 1;
        *(u16 *)(p + 0xEA) |= 4;
    }
}

extern void func_001152D8(void *, s32 *, s32, f32 fparg0);
extern void func_00115408(void *, s32 *, f32, s32);

/* ER-301: by hand from the m2c draft: the step factor (a D_001F0380 row by the byte of D_0035B810, times 0.02) read
   once before the loop of 61 records, D_001FFD90 through a pointer local (the game builds its address). Names, types
   and offsets are Unconfirmed readings. */
void func_00126728(void) {
    char *p;
    s32 i;
    f32 k;
    u8 *g;

    p = D_0035B8A0 + 0x35100;
    func_001152D8(p, *(s32 **)(p + 0xEC), 0x80, 0.03f);
    func_00115408(p, *(s32 **)(p + 0xEC), 0.8f, 0x50);
    k = *(f32 *)((char *)D_001F0380 + (*(u8 *)&D_0035B810 << 6)) * 0.02f;
    for (i = 0x3C; i >= 0; i--) {
        *(f32 *)(p + 0x94) += k;
        p += 0x180;
    }
    p = D_0035B8A0 + 0x42D80;
    func_001152D8(p, *(s32 **)(p + 0xEC), 0x80, 0.03f);
    func_00115408(p, *(s32 **)(p + 0xEC), 0.8f, 0x50);
    g = (u8 *)D_001FFD90;
    if (g[0xAE] == 1) {
        func_00115E48(0x3240, 0x80, 0x80, 0x13, 1);
    }
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00126828(void) {
    *(f32 *)(D_0035B8A0 + 0x210) = D_001FF340[0] + 1.0f;
    *(f32 *)(D_0035B8A0 + 0x218) = D_001FF340[2];
    *(f32 *)(D_0035B8A0 + 0x224) += 0.001f;
    *(f32 *)(D_0035B8A0 + 0x90) = D_001FF340[0] + 1.0f;
    *(f32 *)(D_0035B8A0 + 0x98) = D_001FF340[2];
    func_00115E48(0x3240, 0x80, 0x80, 0x13, 1);
    if (D_001FF340[2] < 8800.0f) {
        *(u16 *)(D_0035B8A0 + 2) &= 0xFFFC;
        *(u16 *)(D_0035B8A0 + 0x182) &= 0xFFFC;
    } else {
        *(u16 *)(D_0035B8A0 + 2) |= 3;
        *(u16 *)(D_0035B8A0 + 0x182) |= 3;
    }
}

extern s32 D_001FF52C[];
extern s16 D_001FFB02[];
extern s32 func_001E9C70(void);
extern void func_001BBD78(s32);

/* ER-301: by hand from the m2c draft: the multiple-of-0x800 test written as the game computes it (a signed divide
   and multiply), D_001FF52C as an array (it is not $gp-relative, recipes 2.72). Names, types and offsets are
   Unconfirmed readings. */
void func_001268F0(void) {
    char *p;
    s32 t;

    p = D_0035B8A0 + 0x1200;
    func_001152D8(p, *(s32 **)(p + 0xEC), 0x80, 0.03f);
    if (D_001FF52C[0] == 0) {
        t = func_001E9C70();
        if (t == t / 0x800 * 0x800) {
            func_001BBD78(0);
            D_001FFB02[0] = 0xE10;
        }
    }
}

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00126968(void) {
    f32 *gb0 = (f32 *)D_0035B8A0;
    gb0[233] = (f32) (gb0[233] + 0.001f);
    gb0[329] = (f32) (gb0[329] + 0.0012f);
    gb0[425] = (f32) (gb0[425] - 0.0012f);
}

void func_001269A0(void) {
}


/* ER-301: by hand from the m2c draft: the angle at 0xA8 stepped and wrapped into [-pi, pi]; the reread after the first
   wrap in its own local (the game keeps it in another register). Names, types and offsets are Unconfirmed readings. */
void func_001269A8(void) {
    char *p;
    f32 a;
    f32 b;

    p = D_0035B8A0 + 0x180;
    func_001152D8(p, *(s32 **)(p + 0xEC), 0x80, 0.03f);
    func_00115408(p, *(s32 **)(p + 0xEC), 0.3f, 0x50);
    if ((u32)(D_0035B810 & 0xFFF) <= 0x800) {
        p = D_0035B8A4 + 0x780;
        a = *(f32 *)(p + 0xA8) + D_001F0380[D_0035B810 & 0x7FF] * 0.02f;
        *(f32 *)(p + 0xA8) = a;
        if (3.1415927f < a) {
            *(f32 *)(p + 0xA8) = a - 6.2831855f;
        }
        b = *(f32 *)(p + 0xA8);
        if (b < -3.1415927f) {
            *(f32 *)(p + 0xA8) = b + 6.2831855f;
        }
    }
}

extern void func_0010D8F8(void *, f32 *, f32 *, f32 *);

/* ruling 3.22: func_0010D8F8 (void C above) called as s32, which gives the game's registers after the call */

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00126A78(void) {
    char *p;
    s32 i;
    s32 j;

    p = D_0035B8A0 + 0x1E780;
    if (((u8 *)D_001FFD90)[0x2DB] == 0) {
        func_00115E48(0x3240, 0x80, 0x80, 0x13, 9);
        for (i = 0; i < 16; i++) {
            *(u16 *)(p + 2) |= 1;
            if (*(f32 *)(p + 0x98) < -1400.0f) {
                *(f32 *)(p + 0xA0) += 0.02617994f;
            } else {
                *(f32 *)(p + 0xA0) = 0.0f;
            }
            *(f32 *)(p + 0x98) -= 8.0f;
            if (*(f32 *)(p + 0x98) < -1700.0f) {
                *(f32 *)(p + 0x98) = 3000.0f;
            }
            ((s32 (*)(void *, f32 *, f32 *, f32 *))func_0010D8F8)(p, (f32 *)(p + 0x90), (f32 *)(p + 0xA0), (f32 *)(p + 0xB0));
            for (j = 0; j < *(u16 *)(p + 4); j++) {
                func_0010CAF0(p, *(char **)(p + 0xE0) + j * 0xA0, (float *)(*(char **)(p + 0xE0) + j * 0xA0));
                func_001C9EE8((float *)(*(char **)(p + 0xE0) + j * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + j * 0xA0);
            }
            p += 0x180;
        }
    } else {
        for (i = 0; i < 16; i++) {
            *(u16 *)(p + 2) |= 1;
            *(f32 *)(p + 0xA0) = 0.0f;
            *(f32 *)(p + 0x98) = *(f32 *)(*(char **)(p + 0xFC) + 8);
            ((s32 (*)(void *, f32 *, f32 *, f32 *))func_0010D8F8)(p, (f32 *)(p + 0x90), (f32 *)(p + 0xA0), (f32 *)(p + 0xB0));
            for (j = 0; j < *(u16 *)(p + 4); j++) {
                func_0010CAF0(p, *(char **)(p + 0xE0) + j * 0xA0, (float *)(*(char **)(p + 0xE0) + j * 0xA0));
                func_001C9EE8((float *)(*(char **)(p + 0xE0) + j * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + j * 0xA0);
            }
            p += 0x180;
        }
    }
}


/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00126CA0(void) {
    char *p;
    s32 v;
    f32 vec[4];

    p = D_0035B8A0 + 0x24300;
    func_001152D8(p, *(s32 **)(p + 0xEC), 0x100, 0.03f);
    func_00115408(p, *(s32 **)(p + 0xEC), 0.1f, 0x80);
    p = D_0035B8A0 + 0x24600;
    func_001152D8(p, *(s32 **)(p + 0xEC), 0x100, 0.03f);
    func_00115408(p, *(s32 **)(p + 0xEC), 0.1f, 0x80);
    v = D_0035B810 & 0x7F;
    p = D_0035B8A4;
    vec[3] = 180.0f;
    if (v > 0x40) {
        v = 0x80 - v;
    }
    if (v > 0x40) {
        v = 0x40;
    }
    v += 0x20;
    v *= 2;
    vec[1] = v;
    vec[0] = v;
    v = v * 3 / 2;
    if (v > 0xFF) {
        v = 0xFF;
    }
    vec[2] = v;
    func_00115800(p, *(s32 **)(p + 0xEC), 1, vec);
    ((s32 (*)(void *, void *, s32, void *))func_00115800)(p, *(s32 **)(p + 0xEC), 2, vec); /* ruling 3.22 */
    if (D_001FFAA9[0] == 0) {
        s32 t;

        t = D_0035B810 & 0xF;
        D_01ADE260[0] = t;
        func_00115CE8(0x2A40, 1, 0x13, t << 6, 0, 0x40, 0x40, 0x2A40, 1, 0x13, 0, 0);
    }
}

/* ER-355's draft (recipes 2.96), cleaned and placed by ER-351 (ER-361): an angle wrap over 16 records, the record written base + i * size. Names, types and offsets are Unconfirmed
   readings. */
void func_00126E40(void) {
    f32 f;
    s32 i;
    char *p;

    for (i = 0; i < 16; i++) {
        p = D_0035B8A4 + 0x4F80 + i * 0x180;
        f = *(f32 *)(p + 0xA4) + 0.005f;
        *(f32 *)(p + 0xA4) = f;
        if (3.1415927f < f) {
            *(f32 *)(p + 0xA4) = f - 6.2831855f;
        }
        if (*(f32 *)(p + 0xA4) < -3.1415927f) {
            *(f32 *)(p + 0xA4) = *(f32 *)(p + 0xA4) + 6.2831855f;
        }
    }
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00126EB0(void) {
    s8 *temp_16;

    temp_16 = D_0035B8A0 + 0x14700;
    func_001152D8(temp_16, *(s32 **)((char *)temp_16 + 0xEC), 0x80, 0.03f);
    func_00115408(temp_16, *(s32 **)((char *)temp_16 + 0xEC), 0.8f, 0x50);
}

extern const Vec4 D_003543C0;
extern s32 func_001E9C70();

/* ER-094: ER-063's draft; the three vector constants are const (they sit in .rodata): only then does the scheduler
   issue each copy's %lo load before its +8 load, as the game does. Names, types and offsets are Unconfirmed
   readings. */
void func_00126F00(void) {
    Vec4 p;
    Vec4 v;
    Vec4 out;
    Vec4 a = D_003543C0;
    Vec4 b = D_003543B0;
    Vec4 c = D_00354390;
    float m[16] __attribute__((aligned(16)));
    float ang;
    float d;
    float sc;
    float dz;
    float h;
    s32 n;
    s32 r;

    sc = -1.0f;
    ang = 3.1415927f - D_001FF340[5];
    if (3.1415927f < ang) {
        ang -= 6.2831855f;
    }
    if (ang < -3.1415927f) {
        ang += 6.2831855f;
    }
    h = 1200.0f;
    n = 2400;
    func_001D7778(m, D_001F5780, -sc);
    func_001D7820(m, m, -ang);
    func_001C9B18(&p, D_001FF340);
    func_001C9F60(&a, m, &a);
    r = func_001E9C70() % 800;
    func_001CA048(v.v, a.v, r);
    func_001C9FE8(&v, &v, &p);
    d = func_001E9C70() % n - h;
    dz = func_001E9C70() % 2400 - h;
    v.v[0] += d;
    v.v[2] += dz;
    func_00158AD8(0x5D, 0x3B, &v, &out, &c, &b);
}

/* ER-355's draft (recipes 2.96), cleaned and placed by ER-351 (ER-361): object flags set by height against D_001FF340[1]. Names, types and offsets are Unconfirmed
   readings. */
void func_001270E0(void) {
    char *p;
    s32 i;
    u16 k;
    f32 y;
    f32 lim;

    y = D_001FF340[1];
    k = *(u16 *)(D_0035B8F0 + 2);
    lim = y + 1000.0f;
    if (y < -2000.0f) {
        for (i = 0; i < k; i++) {
            p = D_0035B8A4 + i * 0x180;
            *(u16 *)(p + 2) &= 0xFFFE;
            if (lim < *(f32 *)(p + 0x94)) {
                *(u16 *)(p + 2) |= 1;
            }
        }
    } else {
        for (i = 0; i < k; i++) {
            p = D_0035B8A4 + i * 0x180;
            *(u16 *)(p + 2) &= 0xFFFE;
        }
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00127180(void) {
    *(s8 *)((char *)(*(void **)((char *)D_0035B8A8 + 0x3E0)) + 0xD98) = 1;
}

extern void func_0012C788(void *);

/* ER-383's C, placed by ER-407 (recipes 2.119). Ruling 3.67: func_0012DDA0 is called with nothing declared above it, so the
   1.0f goes as a double, in $9, as in the game.
   PORT NOTE: func_0012DDA0 reads its last parameter from $f12, which is never set here: as shipped it gets what
   func_0012C788 left there, not 1.0. Names, types and offsets are Unconfirmed readings. */
void func_00127198(void) {
    s32 i;
    char *p;
    char *q;

    *(u16 *)(D_0035B8A0 + 0x182) |= 1;
    *(f32 *)(D_0035B8A0 + 0x224) += 0.015f;
    *(u16 *)(D_0035B8A0 + 0x482) |= 1;
    *(f32 *)(D_0035B8A0 + 0x524) -= 0.015f;
    *(u16 *)(D_0035B8A0 + 0x602) |= 1;
    *(f32 *)(D_0035B8A0 + 0x6A4) -= 0.005f;
    *(u16 *)(D_0035B8A0 + 0x782) |= 1;
    *(f32 *)(D_0035B8A0 + 0x824) += 0.005f;
    *(u16 *)(D_0035B8A0 + 0x902) |= 1;
    if (3.1415927f < *(f32 *)(D_0035B8A0 + 0x224)) {
        *(f32 *)(D_0035B8A0 + 0x224) -= 6.2831855f;
    }
    if (*(f32 *)(D_0035B8A0 + 0x224) < -3.1415927f) {
        *(f32 *)(D_0035B8A0 + 0x224) += 6.2831855f;
    }
    if (3.1415927f < *(f32 *)(D_0035B8A0 + 0x524)) {
        *(f32 *)(D_0035B8A0 + 0x524) -= 6.2831855f;
    }
    if (*(f32 *)(D_0035B8A0 + 0x524) < -3.1415927f) {
        *(f32 *)(D_0035B8A0 + 0x524) += 6.2831855f;
    }
    if (3.1415927f < *(f32 *)(D_0035B8A0 + 0x6A4)) {
        *(f32 *)(D_0035B8A0 + 0x6A4) -= 6.2831855f;
    }
    if (*(f32 *)(D_0035B8A0 + 0x6A4) < -3.1415927f) {
        *(f32 *)(D_0035B8A0 + 0x6A4) += 6.2831855f;
    }
    if (3.1415927f < *(f32 *)(D_0035B8A0 + 0x824)) {
        *(f32 *)(D_0035B8A0 + 0x824) -= 6.2831855f;
    }
    if (*(f32 *)(D_0035B8A0 + 0x824) < -3.1415927f) {
        *(f32 *)(D_0035B8A0 + 0x824) += 6.2831855f;
    }
    if (3.1415927f < *(f32 *)(D_0035B8A0 + 0x9A4)) {
        *(f32 *)(D_0035B8A0 + 0x9A4) -= 6.2831855f;
    }
    if (*(f32 *)(D_0035B8A0 + 0x9A4) < -3.1415927f) {
        *(f32 *)(D_0035B8A0 + 0x9A4) += 6.2831855f;
    }
    *(u16 *)(D_0035B8A4 + 0x182) |= 1;
    *(u16 *)(D_0035B8A4 + 0x302) |= 1;
    p = D_0035B8A4 + 0x180;
    q = D_0035B8A8;
    for (i = 0; i < 2; i++) {
        if (i == 0) {
            *(f32 *)(*(char **)(p + 0xE0) + 0xF4) += 0.01f;
            if (3.1415927f < *(f32 *)(*(char **)(p + 0xE0) + 0xF4)) {
                *(f32 *)(*(char **)(p + 0xE0) + 0xF4) -= 6.2831855f;
            }
            if (*(f32 *)(*(char **)(p + 0xE0) + 0xF4) < -3.1415927f) {
                *(f32 *)(*(char **)(p + 0xE0) + 0xF4) += 6.2831855f;
            }
            *(f32 *)(*(char **)(p + 0xE0) + 0x194) -= 0.01f;
            if (3.1415927f < *(f32 *)(*(char **)(p + 0xE0) + 0x194)) {
                *(f32 *)(*(char **)(p + 0xE0) + 0x194) -= 6.2831855f;
            }
            if (*(f32 *)(*(char **)(p + 0xE0) + 0x194) < -3.1415927f) {
                *(f32 *)(*(char **)(p + 0xE0) + 0x194) += 6.2831855f;
            }
            *(f32 *)(p + 0xA8) -= 0.005f;
            if (3.1415927f < *(f32 *)(p + 0xA8)) {
                *(f32 *)(p + 0xA8) -= 6.2831855f;
            }
            if (*(f32 *)(p + 0xA8) < -3.1415927f) {
                *(f32 *)(p + 0xA8) += 6.2831855f;
            }
        } else {
            *(f32 *)(*(char **)(p + 0xE0) + 0xF4) -= 0.01f;
            if (3.1415927f < *(f32 *)(*(char **)(p + 0xE0) + 0xF4)) {
                *(f32 *)(*(char **)(p + 0xE0) + 0xF4) -= 6.2831855f;
            }
            if (*(f32 *)(*(char **)(p + 0xE0) + 0xF4) < -3.1415927f) {
                *(f32 *)(*(char **)(p + 0xE0) + 0xF4) += 6.2831855f;
            }
            *(f32 *)(*(char **)(p + 0xE0) + 0x194) += 0.01f;
            if (3.1415927f < *(f32 *)(*(char **)(p + 0xE0) + 0x194)) {
                *(f32 *)(*(char **)(p + 0xE0) + 0x194) -= 6.2831855f;
            }
            if (*(f32 *)(*(char **)(p + 0xE0) + 0x194) < -3.1415927f) {
                *(f32 *)(*(char **)(p + 0xE0) + 0x194) += 6.2831855f;
            }
            *(f32 *)(p + 0xA8) += 0.005f;
            if (3.1415927f < *(f32 *)(p + 0xA8)) {
                *(f32 *)(p + 0xA8) -= 6.2831855f;
            }
            if (*(f32 *)(p + 0xA8) < -3.1415927f) {
                *(f32 *)(p + 0xA8) += 6.2831855f;
            }
        }
        p += 0x180;
    }
    p = q + 0x300;
    *(s8 *)(*(char **)(p + 0xE0) + 0xD98) = 1;
    *(s8 *)(*(char **)(p + 0xE0) + 0xDA8) = 1;
    func_0012C788(p);
    func_0012DDA0(p, 0x15, 2, D_001FF340, 0, 1.0f);
    func_0012C788(p);
    func_0012DDA0(p, 0x15, 2, D_001FF340, 0, 1.0f);
    func_0012C788(p);
    func_0012DDA0(p, 0x15, 2, D_001FF340, 0, 1.0f);
}

/* ER-301: by hand from the m2c draft: two flag words of D_0035B8A8's records (bit 0x100 set, bit 2 by the 0x210 / 0x390 test against -510);
   the second record through a pointer local (the game reloads the global once into $v1). Names, types and offsets are
   Unconfirmed readings. */
void func_001275B0(void) {
    u16 f;
    char *p;

    func_00115E48(0x3240, 0x80, 0x80, 0x13, 1);
    f = *(u16 *)(D_0035B8A8 + 0x182) | 0x100;
    *(u16 *)(D_0035B8A8 + 0x182) = f;
    *(u16 *)(D_0035B8A8 + 0x302) |= 0x100;
    if (*(f32 *)(D_0035B8A8 + 0x210) < -510.0f) {
        *(u16 *)(D_0035B8A8 + 0x182) = f | 2;
    } else if (!(f & 1)) {
        *(u16 *)(D_0035B8A8 + 0x182) = f & 0xFFFD;
    }
    p = D_0035B8A8;
    if (*(f32 *)(p + 0x390) < -510.0f) {
        *(u16 *)(p + 0x302) |= 2;
    } else {
        *(u16 *)(p + 0x302) &= 0xFFFD;
    }
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the index read as a byte, the 0x214 store written first
   (recipes 2.71) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00127658(void) {
    f32 v;

    v = *(f32 *)(*(char **)(D_0035B8A0 + 0x27C) + 4) + *(f32 *)((char *)D_001F0380 + (*(u8 *)&D_0035B810 << 6)) * 6.0f;
    ((f32 *)D_0035B8A0)[133] = v;
    ((f32 *)D_0035B8A0)[229] = v;
    func_00115E48(0x3240, 0x80, 0x80, 0x13, 1);
}

extern const Vec4 D_003543D0;
extern const Vec4 D_003543E0;

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_001276B0(void) {
    Vec4 a = D_003543D0;
    Vec4 b;
    Vec4 c; /* ruling 3.18: c and d filled, never read */
    Vec4 d;
    Vec4 pad; /* ruling 3.13: unused, only sizes the frame */

    func_001E9B0C(&b, 0, 0x10);
    b.v[3] = 1.0f;
    c = D_00354390;
    d = D_003543E0;
    a.v[0] = -1850.0f;
    a.v[1] = -1555.0f;
    a.v[2] = 2600.0f;
    b.v[0] = 0.0f;
    b.v[1] = -1.5f;
    b.v[2] = 0.0f;
    ((f32 *)D_002488A0)[0] = 256.0f;
    D_00248880[0] = 3;
    D_00248880[2] = -750;
    D_00248880[1] = 1;
    func_0017D968(0x25, (s32)&a, (s32)&b, 0, 0);
    a.v[0] = 400.0f;
    a.v[1] = -750.0f;
    a.v[2] = 400.0f;
    b.v[0] = 0.0f;
    b.v[1] = 0.1f;
    b.v[2] = 0.0f;
    D_00248880[0] = 1;
    D_00248880[1] = 1;
    D_00248880[2] = 0x32;
    ((f32 *)D_002488A0)[0] = 768.0f;
    func_0017D968(0x25, (s32)&a, (s32)&b, 0, 0);
    func_00115E48(0x3240, 0x80, 0x80, 0x13, 1);
}

typedef struct { s32 a, b, c, d; } T127840;
/* ER-339 / ER-351: by hand. The base is kept in a copy and p stepped to the 16-byte records at +0x10, which gives
   the game's daddu copy (recipes 2.94). Names, types and offsets are Unconfirmed readings. */
void func_00127840(s32 arg0) {
    char *p;
    char *q;

    p = *(char **)((char *)D_0035B848 + 0x1C);
    q = p;
    p += 0x10;
    func_00111780((s32 *)(q + ((T127840 *)p)[arg0 - 1].a));
}

/* Unofficial: the 0x80-byte records of D_00210BB0 (read by func_00127868, func_00128478). */
typedef struct {
    char pad0[0x34];
    u8 x34;
    char pad35[0x4B];
} T128478;

extern T128478 D_00210BB0[];
extern s32 D_01ADE480[];
extern void func_00128478(char *arg0, s32 arg1);
extern s32 func_00165128(s32, s32);
extern s32 D_002103B0[];
extern s32 D_01ADE4A8[];
extern void func_00127840(s32);
extern void func_00127E28(char *, s32);
typedef struct { Vec4 v[6]; } T127868; /* Unofficial: six 16-byte vectors */
extern const Vec4 D_003543F0;
extern const Vec4 D_00354400;
extern const T127868 D_00354410;

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00127868(void) {
    f32 m1[16];
    f32 m2[16];
    Vec4 a;
    Vec4 b;
    T127868 c;
    char *p;
    char *r;
    s32 i;
    s32 k;
    s32 x;
    s32 n;
    s32 t;
    s64 c16;
    s64 c17;

    p = D_0035B8F0;
    a = D_003543F0;
    b = D_00354400;
    c = D_00354410;
    r = (char *)D_00210BB0;
    n = *(u16 *)(p + 6);
    *(u16 *)(D_0035B8A8 + 0x182) &= 0xFFFE;
    *(u16 *)(D_0035B8A8 + 0x1082) &= 0xFFFE;
    *(u16 *)(D_0035B8A8 + 0x1202) &= 0xFFFE;
    *(u16 *)(D_0035B8A8 + 0x1382) &= 0xFFFE;
    if (D_001FF340[2] > -3000.0f) {
        *(u16 *)(D_0035B8A8 + 0x1082) |= 1;
        *(u16 *)(D_0035B8A8 + 0x1202) |= 1;
        *(u16 *)(D_0035B8A8 + 0x1382) |= 1;
    } else if (D_001FF340[2] > -8000.0f) {
        *(u16 *)(D_0035B8A8 + 0x1082) |= 1;
    } else if (D_001FF340[2] > -13000.0f) {
        *(u16 *)(D_0035B8A8 + 0x182) |= 1;
    }
    for (i = 0; i < 6; i++, r += 0x80) {
        if (*(u8 *)(r + 0x34) == 0) {
            D_01ADE480[i] = 0;
            continue;
        }
        x = *(u8 *)(r + 0x34) + 500;
        for (k = 0, p = D_0035B8AC; k < n; k++, p += 0x180) {
            if (*(u16 *)p == x) {
                break;
            }
        }
        if (k == n) {
            continue;
        }
        if (D_002103B0[0] == 10 || D_002103B0[0] == 11) {
            if (D_002103B0[0] == 11) {
                func_00127E28(r, i);
            } else {
                func_00128478(r, i);
            }
            D_01ADE260[0] = 1;
        } else {
            D_01ADE260[1] = 0;
            D_01ADE480[i] = 0;
            D_01ADE260[0] = 0;
            if (*(s32 *)(r + 0x30) == 0) {
                func_001C9B18(p + 0xB0, &a);
                func_001C9B18(r + 0x10, &b);
                func_001C9B18(r + 0x20, &a);
                func_001C9B18(r, &c.v[i]);
            } else if (*(s32 *)(r + 0x30) < 0x3D) {
                *(f32 *)(r + 4) += 0.11f;
            }
        }
        func_001CEC80(0, 0);
        func_00127840(*(u8 *)(r + 0x34));
        func_001CEC80(0, 0);
        func_0010D8F8(p, (f32 *)r, (f32 *)(r + 0x10), (f32 *)(r + 0x20));
        for (k = 0; k < *(u16 *)(p + 4); k++) {
            func_0010CAF0(p, *(char **)(p + 0xE0) + k * 0xA0, (float *)(*(char **)(p + 0xE0) + k * 0xA0));
            func_001C9EE8((float *)(*(char **)(p + 0xE0) + k * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + k * 0xA0);
        }
        func_0010CD98(p, (s32)m1, (s32)m2);
        func_001119B8();
        func_001CEC80(0, 0);
        func_0010C790(p);
        /* ruling 3.22: func_00107BF8 (void C above) called as s32 */
        ((s32 (*)(s32, s32, s32, s32))func_00107BF8)(*(s32 *)(p + 0xEC), (s32)D_001FF200, (s32)m1, (s32)m2);
        (*(s32 *)(r + 0x30))++;
        func_001CEC80(0, 0);
    }
    if ((D_002103B0[0] == 10 || D_002103B0[0] == 11) && D_01ADE260[2] != D_002103B0[0]) {
        if (D_002103B0[0] != 11) {
            func_001650E8(0xBEE, 0x3C007F);
        }
        D_01ADE4A8[0] = func_00165128(0xBEF, 0x3C0050);
    }
    D_01ADE260[2] = D_002103B0[0];
    p = D_0035B8F0;
    if (D_01ADE260[0] == 1 && D_01ADE260[1] < 0x78) {
        *(f32 *)(p + 0xC8) -= 2.2f;
        *(f32 *)(p + 0xCC) += 600.0f;
    }
    t = D_0035B810;
    *(s32 *)(p + 0xD0) = (u32)(D_001F0380[(t & 0x1FF) * 8] * 6.0f + 6.0f);
    *(s32 *)(p + 0xD4) = (u32)(D_001F0380[(t & 0xFF) * 16] * 6.0f + 6.0f);
    *(s32 *)(p + 0xD8) = (u32)(D_001F0380[(t & 0x7F) * 32] * 6.0f + 6.0f);
    c16 = (s64)0x8000 << 16;
    c17 = (s64)0x8000 << 17;
    D_00202C00[0] = ((s64)*(s32 *)(p + 0xD0) | c17) | (((s64)*(s32 *)(p + 0xD8) << 16) | ((s64)*(s32 *)(p + 0xD4) << 8)) | c16;
    D_00202C00[30] = ((s64)*(s32 *)(p + 0xD0) | c17) | (((s64)*(s32 *)(p + 0xD8) << 16) | ((s64)*(s32 *)(p + 0xD4) << 8)) | c16;
    D_00202E30[0] = ((s64)*(s32 *)(p + 0xD0) | c17) | (((s64)*(s32 *)(p + 0xD8) << 16) | ((s64)*(s32 *)(p + 0xD4) << 8)) | c16;
    D_00202E30[30] = ((s64)*(s32 *)(p + 0xD0) | c17) | (((s64)*(s32 *)(p + 0xD8) << 16) | ((s64)*(s32 *)(p + 0xD4) << 8)) | c16;
}

typedef struct { f32 x0[4]; f32 x10[4]; } T127E28; /* Unofficial: D_002488A0's two vectors */
extern s16 D_002103C0[];
extern void func_0017CC28(f32 *, s32, f32);
extern void func_00165080(s32, s32);

INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_00354360);
INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_00354370);
INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_00354380);
INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_00354390);
INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_003543A0);
INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_003543B0);
INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_003543C0);
INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_003543D0);
INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_003543E0);
INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_003543F0);
INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_00354400);
INCLUDE_RODATA("asm/nonmatchings/text_001000C0", D_00354410);

/* ER-339: by hand, the shape of func_00128478: four vectors (three cleared by func_001E9B0C), a fade-in scale, then
   a state switch on the record's counter at 0x30. D_002488A0's second vector written through the named struct
   T127E28 (the game keeps the symbol in a base register); float zeros through locals; the 0.1 is a double
   (fptodp / dpsub, the .rodata double D_00354470, ruling 3.10); store pairs written last-first (recipes 2.71).
   Names, types and offsets are Unconfirmed readings. */
void func_00127E28(char *arg0, s32 arg1) {
    f32 a[4];
    f32 b[4];
    f32 c[4];
    f32 d[4];
    f32 s;
    f32 n;
    f32 z;
    f32 y;
    f32 h;
    s32 i;
    s32 u;

    if (*(s32 *)(arg0 + 0x30) < 60) {
        s = (f32)*(s32 *)(arg0 + 0x30) / 60.0f;
    } else {
        s = 1.0f;
    }
    func_001E9B0C(a, 0, 0x10);
    a[3] = 1.0f;
    func_001E9B0C(b, 0, 0x10);
    c[3] = 1.0f;
    b[3] = 1.0f;
    c[0] = s;
    c[1] = s;
    c[2] = s;
    func_001E9B0C(d, 0, 0x10);
    d[3] = 128.0f;
    if (*(s32 *)(arg0 + 0x30) < 300) {
        D_00248880[0] = 1;
        D_00248880[1] = 0;
        D_00248880[7] = 0;
        func_0017CC28(d, *(s8 *)((char *)D_0035B8E8 + *(u8 *)(arg0 + 0x34) * 0x80), s);
        func_001C9B18(a, arg0);
        a[2] -= 16.0f;
        func_00158AD8(0x22, 9, a, b, c, d);
    }
    u = *(s32 *)(arg0 + 0x30);
    if (u >= 120 && u < 240) {
        *(f32 *)(arg0 + 4) -= 0.1;
    } else if (u == 300) {
        func_001650E8(0xBF2, 0x3C007F);
        y = 0.0f;
        *(f32 *)(arg0 + 0x28) = y;
        *(f32 *)(arg0 + 0x24) = y;
        *(f32 *)(arg0 + 0x20) = y;
        for (i = 0; i < 8; i++) {
            D_00248880[0] = 60;
            D_00248880[1] = 30;
            D_00248880[2] = 0;
            D_00248880[3] = 0;
            D_00248880[7] = 0;
            ((T127E28 *)D_002488A0)->x0[0] = (f32)(func_001E9C70() & 0xFFFF) * 1.5258789e-05f * 3.0f + 1.0f;
            b[0] = (f32)(func_001E9C70() & 0xFFFF) * 1.5258789e-05f * 0.7853982f + 0.7853982f;
            b[1] = (f32)(func_001E9C70() & 0xFFFF) * 1.5258789e-05f * 6.2831855f + -3.1415927f;
            b[1] = b[1] - ((3.1415927f < b[1]) ? 6.2831855f : ((b[1] < -3.1415927f) ? -6.2831855f : 0.0f));
            c[2] = 0.25f;
            c[1] = 0.25f;
            c[0] = 0.25f;
            func_0017CC28(d, *(s8 *)((char *)D_0035B8E8 + *(u8 *)(arg0 + 0x34) * 0x80), 1.0f);
            n = (f32)D_00248880[0];
            ((T127E28 *)D_002488A0)->x10[0] = c[0] / n;
            ((T127E28 *)D_002488A0)->x10[1] = d[0] / n;
            ((T127E28 *)D_002488A0)->x10[2] = d[1] / n;
            ((T127E28 *)D_002488A0)->x10[3] = d[2] / n;
            func_00158AD8(0x11, 0x21, arg0, b, c, d);
        }
        D_00248880[1] = *(u8 *)(arg0 + 0x34);
        D_00248880[7] = 0;
        h = (f32)*(s8 *)((char *)D_0035B8E8 + *(u8 *)(arg0 + 0x34) * 0x80 + 1) * 0.5;
        c[2] = h;
        c[1] = h;
        c[0] = h;
        for (i = 0; i < 16 - *(s8 *)((char *)D_0035B8E8 + *(u8 *)(arg0 + 0x34) * 0x80 + 1) * 2; i++) {
            func_00158AD8(0x21, 0x2F, arg0, arg0 + 0x10, c, d);
        }
        z = 0.0f;
        D_00248880[0] = 60;
        D_00248880[1] = 30;
        D_00248880[7] = 0;
        ((T127E28 *)D_002488A0)->x0[3] = z;
        ((T127E28 *)D_002488A0)->x0[2] = z;
        ((T127E28 *)D_002488A0)->x0[1] = z;
        func_0017CC28(d, *(s8 *)((char *)D_0035B8E8 + *(u8 *)(arg0 + 0x34) * 0x80), 0.5f);
        func_0017CC28(&((T127E28 *)D_002488A0)->x10[1], *(s8 *)((char *)D_0035B8E8 + *(u8 *)(arg0 + 0x34) * 0x80), 1.0f);
        b[0] = (f32)(func_001E9C70() & 0xFFFF) * 1.5258789e-05f * 3.1415927f + -1.5707964f;
        b[1] = (f32)(func_001E9C70() & 0xFFFF) * 1.5258789e-05f * 6.2831855f + -3.1415927f;
        b[2] = z;
        c[1] = 4.0f;
        c[0] = z;
        func_00158AD8(0x17, 0x12, arg0, b, c, d);
        D_00248880[7] = 0;
        c[0] = z;
        c[1] = 6.0f;
        func_00158AD8(0x17, 0x12, arg0, b, c, d);
    } else if (u == 0x29E) {
        D_01ADE480[arg1] = func_00165128(0xBF3, 0x3C0028);
    } else if (u == 1000) {
        func_00165080(D_01ADE480[arg1], 1);
        D_01ADE480[arg1] = 0;
        func_00165080(D_01ADE480[10], 1);
        D_01ADE480[10] = 0;
        func_001650E8(0xBF1, 0x3C007F);
    } else if (u == 0x542) {
        D_002103C0[0] = 1;
    }
}

extern void func_0012A1A0(s32, void *, void *);

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
void func_00128478(char *arg0, s32 arg1) {
    f32 a[4];
    f32 b[4];
    f32 c[4];
    f32 d[4];
    f32 s;
    f32 f;
    f32 z;
    s32 *p;
    f32 *q;
    s32 t;
    s32 u;

    s = 1.0f;
    func_001E9B0C(a, 0, 0x10);
    a[3] = 1.0f;
    func_001E9B0C(b, 0, 0x10);
    b[3] = 1.0f;
    func_001E9B0C(c, 0, 0x10);
    c[3] = 1.0f;
    func_001E9B0C(d, 0, 0x10);
    d[3] = 128.0f;
    t = *(s32 *)(arg0 + 0x30);
    if (t < 600) {
        if (t < 60) {
            s = (f32)t / 60.0f;
        } else if (t >= 60 && t < 300) {
        } else if (t >= 300 && t < 600) {
            s = (f32)(t - 300) / 300.0f + 1.0f;
        } else {
            s = 2.0f;
        }
        p = D_00248880;
        q = (f32 *)D_002488A0;
        p[0] = 1;
        p[1] = 0;
        p[7] = 0;
        z = 0.0f;
        q[3] = z;
        q[2] = z;
        q[1] = z;
        func_0017CC28(d, *(s8 *)((char *)D_0035B8E8 + *(u8 *)(arg0 + 0x34) * 0x80), s);
        func_001C9B18(a, arg0);
        a[2] -= 16.0f;
        c[2] = s;
        c[1] = s;
        c[0] = s;
        b[2] = (f32)((u32)(D_0035B810 + arg1 * 20) % 120) / 120.0f * 6.2831855f + -3.1415927f;
        func_00158AD8(0x21, 9, a, b, c, d);
    }
    u = *(s32 *)(arg0 + 0x30);
    if (u >= 120 && u < 240) {
        *(f32 *)(arg0 + 4) -= 0.1f;
    } else if (u >= 300 && u < 600) {
        if (arg1 < 3) {
            if (arg1 != 0 && D_00210BB0[0].x34 != 0) {
                func_0012A1A0(u, &D_00210BB0[arg1], &D_00210BB0[0]);
            }
            if (arg1 != 1 && D_00210BB0[1].x34 != 0) {
                func_0012A1A0(*(s32 *)(arg0 + 0x30), &D_00210BB0[arg1], &D_00210BB0[1]);
            }
            if (arg1 != 2 && D_00210BB0[2].x34 != 0) {
                func_0012A1A0(*(s32 *)(arg0 + 0x30), &D_00210BB0[arg1], &D_00210BB0[2]);
            }
        } else {
            if (arg1 != 3 && D_00210BB0[3].x34 != 0) {
                func_0012A1A0(u, &D_00210BB0[arg1], &D_00210BB0[3]);
            }
            if (arg1 != 4 && D_00210BB0[4].x34 != 0) {
                func_0012A1A0(*(s32 *)(arg0 + 0x30), &D_00210BB0[arg1], &D_00210BB0[4]);
            }
            if (arg1 != 5 && D_00210BB0[5].x34 != 0) {
                func_0012A1A0(*(s32 *)(arg0 + 0x30), &D_00210BB0[arg1], &D_00210BB0[5]);
            }
        }
        f = *(f32 *)(arg0 + 0x28) - 0.0011333333f;
        *(f32 *)(arg0 + 0x28) = f;
        *(f32 *)(arg0 + 0x24) = f;
        *(f32 *)(arg0 + 0x20) = f;
    } else if (u == 600) {
        s = 2.0f;
        D_00248880[1] = arg1;
        D_00248880[7] = 0;
        func_0017CC28(d, *(s8 *)((char *)D_0035B8E8 + *(u8 *)(arg0 + 0x34) * 0x80), s);
        c[2] = s;
        c[1] = s;
        c[0] = s;
        func_00158AD8(0x21, 0x30, &D_00210BB0[arg1], b, c, d);
    } else if (u == 0x304) {
        D_01ADE480[arg1] = func_00165128(0xBF0, 0x3C0028);
    } else if (u == 1000) {
        func_00165080(D_01ADE480[arg1], 1);
        D_01ADE480[arg1] = 0;
        func_00165080(D_01ADE480[10], 1);
        D_01ADE480[10] = 0;
        func_001650E8(0xBF1, 0x3C007F);
    } else if (u == 0x542) {
        D_002103C0[0] = 1;
    }
}

extern void func_00115E48(s32, s32, s32, s32, s32);

/* ER-112: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00128928(void) {
    func_00115E48(0x2F40, 0x100, 0x100, 0x13, 8);
}

extern void func_00110948(s32, s32, s32);
extern void func_001109C8(s32, s32, s32);
extern void func_001198E8(void);
extern void (*D_0032F3A0[])(void);

/* ER-183: from the m2c draft by hand. func_001107F8 called as s32 (ER-339: its definition above is void, so through
   ruling 3.22's cast; it ends in a tail j to func_00104548, which
   returns 0x105): with void the D_0035B8F0 reload after the call takes $v0 where the game has $v1 (4 words). Names,
   types and offsets are Unconfirmed readings. */
void func_00128940(void) {
    D_0032F3A0[D_0035B824]();
    if (*(s8 *)(D_0035B8F0 + 0x126) != 0) {
        func_001CEC80(0, 0);
        func_00110748(2, 0, 0, 1, 0, 1);
        ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32))func_001107F8)(1, 0, 0xFF, 1, 0, 0, 1, 2, 1);
        func_001109C8(*(s32 *)(D_0035B8F0 + 0xD0), *(s32 *)(D_0035B8F0 + 0xD4), *(s32 *)(D_0035B8F0 + 0xD8));
        func_00110948(0, 1, 0x80);
        func_001198E8();
    }
}

void func_00128A08(void) {
}

void func_00128A10(void) {
}

extern void func_00108B40(s32 *, s32 *, s64, f32 *, s32);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00128A18(void) {
    f32 a[16];
    f32 b[16];
    s32 col[4][4];
    s32 pos[4][4];
    f32 uv[2][2];
    T10E468 tex;
    char *p;
    u8 *g;
    u8 *q;
    s32 i;
    s32 j;
    s32 t;

    func_001CEC80(0, 0);
    g = (u8 *)D_001FFD90;
    if (g[0x46] != 0) {
        func_00110748(0, 2, 0, 1, 0, 1);
        func_001107F8(1, 0, 0xFF, 1, 0, 0, 1, 3, 1);
        for (i = 0x16; i < 0x1A; i++) {
            p = D_0035B8A0 + i * 0x180;
            /* ruling 3.22: func_0010D8F8 and func_00107BF8 (void C above) called as s32 */
            ((s32 (*)(void *, f32 *, f32 *, f32 *))func_0010D8F8)(p, (f32 *)(p + 0x90), (f32 *)(p + 0xA0), (f32 *)(p + 0xB0));
            for (j = 0; j < *(u16 *)(p + 4); j++) {
                func_0010CAF0(p, *(char **)(p + 0xE0) + j * 0xA0, (float *)(*(char **)(p + 0xE0) + j * 0xA0));
                func_001C9EE8((float *)(*(char **)(p + 0xE0) + j * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + j * 0xA0);
            }
            func_0010CD98(p, (s32)a, (s32)b);
            func_001CEC80(0, 0);
            func_0010C790(p);
            ((s32 (*)(s32, s32, s32, s32))func_00107BF8)(*(s32 *)(p + 0xEC), (s32)D_001FF200, (s32)a, (s32)b);
        }
        func_001CEC80(0, 0);
    }
    q = (u8 *)D_001FFD90;
    if (q[0x49] == 1) {
        t = D_001F0380[(D_0035B810 & 0x7F) << 5] * 8.0f;
        func_00110748(1, 0, 2, 0, 0x40, 1);
        func_001107F8(1, 0, 0xFF, 1, 0, 0, 1, 3, 1);
        func_001CEC80(0, 0);
        col[0][0] = col[0][1] = col[0][2] = 0x80;
        col[0][3] = 0x80;
        col[1][0] = col[1][1] = col[1][2] = 0x80;
        col[1][3] = 0x80;
        col[2][0] = col[2][1] = col[2][2] = 0x80;
        col[2][3] = 0x80;
        col[3][0] = col[3][1] = col[3][2] = 0x80;
        col[3][3] = 0x80;
        uv[0][0] = 0.0f;
        uv[0][1] = uv[0][0];
        uv[1][0] = 0.625f;
        uv[1][1] = 0.875f;
        if (D_0035B890 != 0) {
            *(s64 *)&tex = 0x8007F406280288C0LL;
        } else {
            *(s64 *)&tex = 0x8007F40628028000LL;
        }
        pos[0][0] = (t + 0x6B8) << 4;
        pos[0][1] = 0x7900;
        pos[0][2] = 0xFFFFFF;
        pos[1][0] = (t + 0x948) << 4;
        pos[1][1] = 0x7900;
        pos[1][2] = 0xFFFFFF;
        pos[2][0] = (0x6B8 - t) << 4;
        pos[2][1] = 0x8700;
        pos[2][2] = 0xFFFFFF;
        pos[3][0] = (0x948 - t) << 4;
        pos[3][1] = 0x8700;
        pos[3][2] = 0xFFFFFF;
        pos[0][3] = pos[1][3] = pos[2][3] = pos[3][3] = 0;
        func_00108B40(col[0], pos[0], *(s64 *)&tex, uv[0], 0x302A4000);
        func_001CEC80(0, 0);
        t = D_001F0380[(D_0035B810 & 0x3F) << 6] * 4.0f;
        pos[0][0] = (t + 0x6BC) << 4;
        pos[1][0] = (t + 0x944) << 4;
        pos[2][0] = (0x6BC - t) << 4;
        pos[3][0] = (0x944 - t) << 4;
        func_00108B40(col[0], pos[0], *(s64 *)&tex, uv[0], 0x302A4000);
        func_001CEC80(0, 0);
        t = D_001F0380[(D_0035B810 & 0x3F) << 6] * -6.0f;
        pos[0][0] = (t + 0x6BA) << 4;
        pos[1][0] = (t + 0x946) << 4;
        pos[2][0] = (0x6BA - t) << 4;
        pos[3][0] = (0x946 - t) << 4;
        func_00108B40(col[0], pos[0], *(s64 *)&tex, uv[0], 0x302A4000);
        func_001CEC80(0, 0);
    }
}

void func_00128EB0(void) {
}

/* ER-339: by hand: three groups of 0x180-byte objects drawn (colour vectors from the frame counter D_0035B810,
   the object's matrix, its 0xA0-byte parts, the view matrices, the draw), four RGBAQ words from (s64) float casts
   (ruling 3.32 / recipes 2.86) and (u32) casts (fptoui), then the 0x5C9 and 0x5C8 groups. func_0010D8F8,
   func_00110748 and func_00104D48 called through ruling 3.22 casts (all three defined void in this file; the game's
   callers avoid $v0 after them). ER-423 (recipes 2.123): the six part loops count in `j`, the 0x5C9 group's two flag loops and
   the 0x5C8 group's two-object loop in `i`. Names, types and offsets are Unconfirmed readings. */
void func_00128EB8(void) {
    f32 a[16];
    f32 b[16];
    s32 col[4];
    f32 c[4];
    f32 d[4];
    f32 e[4];
    f32 h[4];
    f32 w[4];
    char *p;
    s32 i;
    s32 j;
    s32 n;
    f32 f;
    f32 k;
    u8 *g;
    u8 *g2;
    u8 *g3;
    s64 c17;
    s64 c16;

    g = (u8 *)D_001FFD90;
    if (g[0x5CA] != 1) {
        func_001CEC80(0, 0);
        ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(0, 2, 2, 1, 0x50, 1);
        func_001107F8(1, 0, 0xFF, 1, 0, 0, 1, 3, 1);
        func_00115E48(0x1F40, 0x100, 0x100, 0x13, 8);
        if (g[0x5CB] == 1) {
            p = D_0035B8A0 + 0x600;
            c[3] = 128.0f;
            c[2] = 128.0f;
            c[1] = 128.0f;
            c[0] = 128.0f;
            n = *(u8 *)&D_0035B810;
            if (n > 0x80) {
                n = 0x100 - n;
            }
            if (n > 0x78) {
                n = 0x78;
            }
            c[0] = 255.0f - ((f32)n + (f32)n);
            c[2] = 128.0f - (f32)n;
            c[1] = 128.0f - (f32)n;
            if (c[0] < 0.0f) {
                c[0] = 0.0f;
            }
            func_00115700(p, *(void **)(p + 0xEC), c);
            ((s32 (*)(void *, f32 *, f32 *, f32 *))func_0010D8F8)(p, (f32 *)(p + 0x90), (f32 *)(p + 0xA0), (f32 *)(p + 0xB0));
            for (j = 0; j < *(u16 *)(p + 4); j++) {
                func_0010CAF0(p, *(char **)(p + 0xE0) + j * 0xA0, (float *)(*(char **)(p + 0xE0) + j * 0xA0));
                func_001C9EE8((float *)(*(char **)(p + 0xE0) + j * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + j * 0xA0);
            }
            func_0010CD98(p, (s32)a, (s32)b);
            func_001082A0(*(s32 *)(p + 0xEC), a, b, p);

            p = D_0035B8A0 + 0x780;
            d[3] = 128.0f;
            d[2] = 128.0f;
            d[1] = 128.0f;
            d[0] = 128.0f;
            n = *(u8 *)&D_0035B810;
            if (n > 0x80) {
                n = 0x100 - n;
            }
            if (n < 8) {
                n = 8;
            }
            d[0] = (f32)n + (f32)n;
            d[1] = (f32)n;
            d[2] = (f32)n;
            if (255.0f < d[0]) {
                d[0] = 255.0f;
            }
            func_00115700(p, *(void **)(p + 0xEC), d);
            ((s32 (*)(void *, f32 *, f32 *, f32 *))func_0010D8F8)(p, (f32 *)(p + 0x90), (f32 *)(p + 0xA0), (f32 *)(p + 0xB0));
            for (j = 0; j < *(u16 *)(p + 4); j++) {
                func_0010CAF0(p, *(char **)(p + 0xE0) + j * 0xA0, (float *)(*(char **)(p + 0xE0) + j * 0xA0));
                func_001C9EE8((float *)(*(char **)(p + 0xE0) + j * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + j * 0xA0);
            }
            func_0010CD98(p, (s32)a, (s32)b);
            func_001CEC80(0, 0);
            func_001082A0(*(s32 *)(p + 0xEC), a, b, p);

            n = D_0035B810 & 0x7F;
            p = D_0035B8A0 + 0x900;
            e[3] = 128.0f;
            e[2] = 128.0f;
            e[1] = 128.0f;
            e[0] = 128.0f;
            if (n > 0x40) {
                n = 0x80 - n;
            }
            e[0] = (f32)n * 4.0f;
            e[2] = (f32)n + (f32)n;
            e[1] = (f32)n + (f32)n;
            if (255.0f < e[0]) {
                e[0] = 255.0f;
            }
            func_00115700(p, *(void **)(p + 0xEC), e);
            ((s32 (*)(void *, f32 *, f32 *, f32 *))func_0010D8F8)(p, (f32 *)(p + 0x90), (f32 *)(p + 0xA0), (f32 *)(p + 0xB0));
            for (j = 0; j < *(u16 *)(p + 4); j++) {
                func_0010CAF0(p, *(char **)(p + 0xE0) + j * 0xA0, (float *)(*(char **)(p + 0xE0) + j * 0xA0));
                func_001C9EE8((float *)(*(char **)(p + 0xE0) + j * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + j * 0xA0);
            }
            func_0010CD98(p, (s32)a, (s32)b);
            func_001CEC80(0, 0);
            func_001082A0(*(s32 *)(p + 0xEC), a, b, p);
        }
        func_001CEC80(0, 0);
        ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(0, 2, 2, 1, 0x40, 1);
        func_001107F8(1, 2, 0xFF, 1, 0, 0, 1, 3, 1);
        p = D_0035B8A0 + 0x480;
        h[3] = 128.0f;
        h[2] = 128.0f;
        h[1] = 128.0f;
        h[0] = 128.0f;
        func_00115700(p, *(void **)(p + 0xEC), h);
        ((s32 (*)(void *, f32 *, f32 *, f32 *))func_0010D8F8)(p, (f32 *)(p + 0x90), (f32 *)(p + 0xA0), (f32 *)(p + 0xB0));
        for (j = 0; j < *(u16 *)(p + 4); j++) {
            func_0010CAF0(p, *(char **)(p + 0xE0) + j * 0xA0, (float *)(*(char **)(p + 0xE0) + j * 0xA0));
            func_001C9EE8((float *)(*(char **)(p + 0xE0) + j * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + j * 0xA0);
        }
        func_0010CD98(p, (s32)a, (s32)b);
        func_001082A0(*(s32 *)(p + 0xEC), a, b, p);
        func_001CEC80(0, 0);

        n = D_0035B810 & 0x7F;
        p = D_0035B8A0 + 0x180;
        w[3] = 128.0f;
        w[2] = 128.0f;
        w[1] = 128.0f;
        w[0] = 128.0f;
        if (n > 0x40) {
            n = 0x80 - n;
        }
        w[0] = (f32)n * 4.0f;
        if (255.0f < w[0]) {
            w[0] = 255.0f;
        }
        func_00115700(p, *(void **)(p + 0xEC), w);
        ((s32 (*)(void *, f32 *, f32 *, f32 *))func_0010D8F8)(p, (f32 *)(p + 0x90), (f32 *)(p + 0xA0), (f32 *)(p + 0xB0));
        for (j = 0; j < *(u16 *)(p + 4); j++) {
            func_0010CAF0(p, *(char **)(p + 0xE0) + j * 0xA0, (float *)(*(char **)(p + 0xE0) + j * 0xA0));
            func_001C9EE8((float *)(*(char **)(p + 0xE0) + j * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + j * 0xA0);
        }
        k = 16.0f;
        func_0010CD98(p, (s32)a, (s32)b);
        c17 = (s64)0x8000 << 17;
        func_001082A0(*(s32 *)(p + 0xEC), a, b, p);
        c16 = (s64)0x8000 << 16;
        col[0] = (u32)(D_001F0380[(D_0035B810 & 0x1FF) * 8] * k + k);
        col[1] = (u32)(*(f32 *)((char *)D_001F0380 + (*(u8 *)&D_0035B810 << 6)) * k + k);
        col[2] = (u32)(D_001F0380[(D_0035B810 & 0x7F) * 32] * k + k);
        func_001C9B28(D_0035B8F0 + 0xD0, col);
        D_00202C00[0] = ((s64)(f32)col[0] | c17) | (((s64)(f32)col[2] << 16) | ((s64)(f32)col[1] << 8)) | c16;
        D_00202C00[30] = ((s64)(f32)col[0] | c17) | (((s64)(f32)col[2] << 16) | ((s64)(f32)col[1] << 8)) | c16;
        D_00202E30[0] = ((s64)(f32)col[0] | c17) | (((s64)(f32)col[2] << 16) | ((s64)(f32)col[1] << 8)) | c16;
        D_00202E30[30] = ((s64)(f32)col[0] | c17) | (((s64)(f32)col[2] << 16) | ((s64)(f32)col[1] << 8)) | c16;
        func_001CEC80(0, 0);
    }
    g2 = (u8 *)D_001FFD90;
    if (g2[0x5C9] != 1) {
        p = D_0035B8A8 + 0x300;
        (*(char **)(p + 0xE0))[0xD98] = 0;
        for (i = 0; i < *(u16 *)(p + 4); i++) {
            if (i != 0x15) {
                (*(char **)(p + 0xE0) + i * 0xA0)[0x78] = 1;
            }
        }
        ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(1, 0, 2, 0, 0x40, 1);
        func_001107F8(1, 0, 0xFF, 1, 0, 0, 1, 3, 1);
        ((s32 (*)(void *, s32))func_00104D48)(p, 1); /* ruling 3.22 */
        for (i = 0; i < *(u16 *)(p + 4); i++) {
            if (i != 0x15) {
                (*(char **)(p + 0xE0) + i * 0xA0)[0x78] = 0;
            }
        }
        (*(char **)(p + 0xE0))[0xD98] = 1;
    }
    g3 = (u8 *)D_001FFD90;
    if (g3[0x5C8] != 1) {
        p = D_0035B8A4 + 0x180;
        ((s32 (*)(s32, s32, s32, s32, s32, s32))func_00110748)(0, 2, 0, 1, 0x80, 1);
        func_001107F8(1, 2, 0xFF, 1, 0, 0, 1, 3, 1);
        for (i = 0; i < 2; i++) {
            ((s32 (*)(void *, f32 *, f32 *, f32 *))func_0010D8F8)(p, (f32 *)(p + 0x90), (f32 *)(p + 0xA0), (f32 *)(p + 0xB0));
            for (j = 0; j < *(u16 *)(p + 4); j++) {
                func_0010CAF0(p, *(char **)(p + 0xE0) + j * 0xA0, (float *)(*(char **)(p + 0xE0) + j * 0xA0));
                func_001C9EE8((float *)(*(char **)(p + 0xE0) + j * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + j * 0xA0);
            }
            func_0010CD98(p, (s32)a, (s32)b);
            func_001082A0(*(s32 *)(p + 0xEC), a, b, p);
            p += 0x180;
            func_001CEC80(0, 0);
        }
    }
}

void func_001298F8(void) {
}

extern void func_001082A0(s32, f32 *, f32 *, void *);

/* ER-240's draft (2 words without type-based aliasing), placed by ER-264 under ruling 3.25 (recipes 2.64); names,
   types and offsets are Unconfirmed readings. */
void func_00129900(void) {
    f32 a[16];
    f32 b[16];
    f32 c[4];
    f32 d[4];
    f32 e[4];
    char *p;
    char *r;
    s32 i;
    u16 n;
    u8 *g;
    s32 m;

    func_001CEC80(0, 0);
    p = D_0035B8A0 + 0x180;
    func_0010CBF8(p);
    for (i = 0; i < *(u16 *)(p + 4); i++) {
        func_0010CAF0(p, *(char **)(p + 0xE0) + i * 0xA0, (float *)(*(char **)(p + 0xE0) + i * 0xA0));
        func_001C9EE8((float *)(*(char **)(p + 0xE0) + i * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + i * 0xA0);
    }
    func_0010CD98(p, (s32)a, (s32)b);
    func_001CEC80(0, 0);
    func_0010CA48(p);
    func_00110748(0, 2, 0, 1, 0, 1);
    ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32))func_001107F8)(1, 0, 0xFF, 1, 0, 0, 1, 3, 1);
    func_00107BF8(*(s32 *)(p + 0x134), (s32)D_001FF200, (s32)a, (s32)b);
    func_001CEC80(0, 0);
    g = (u8 *)D_001FFD90;
    if (g[0x11CA] == 1) {
        func_00110748(2, 0, 0, 1, 0, 1);
        p = D_0035B8A8;
        func_001C9B18(e, p + 0xB0);
        func_001C9B18(c, D_001FF340);
        func_001C9B18(d, D_001FF340 + 4);
        c[1] = 0.0f;
        e[1] = 0.0f;
        d[0] = 0.0f;
        func_001132B0(p);
        if (++D_01ADE260[0] > 0x32) {
            D_01ADE2E0[0] += 0.001f;
            D_01ADE2E0[1] += 3.6f;
        }
        c[0] = D_001FF340[0] - D_01ADE2E0[1];
        e[0] = e[2] = D_01ADE2E0[0] + 1.0f;
        func_0010D8F8(p, c, d, e);
        n = *(u16 *)(p + 4);
        r = *(char **)(p + 0xE0);
        for (i = 0; i < n; i++, r += 0xA0) {
            func_0010CAF0(p, r, (float *)r);
        }
        r = *(char **)(p + 0xE0);
        for (i = 0; i < n; i++, r += 0xA0) {
            func_00107A60(r);
        }
        r = *(char **)(p + 0xE0);
        for (i = 0; i < n; i++, r += 0xA0) {
            func_001C9EE8((float *)r, (float *)(p + 0x50), r);
        }
        m = *(s32 *)(p + 0xEC);
        a[15] = 1.0f;
        a[14] = 1.0f;
        a[13] = 1.0f;
        a[12] = 1.0f;
        a[11] = 1.0f;
        a[10] = 1.0f;
        a[9] = 1.0f;
        a[8] = 1.0f;
        a[7] = 1.0f;
        a[6] = 1.0f;
        a[5] = 1.0f;
        a[4] = 1.0f;
        a[3] = 1.0f;
        a[2] = 1.0f;
        a[1] = 1.0f;
        a[0] = 1.0f;
        b[15] = 1.0f;
        b[14] = 1.0f;
        b[13] = 1.0f;
        b[12] = 1.0f;
        b[11] = 1.0f;
        b[10] = 1.0f;
        b[9] = 1.0f;
        b[8] = 1.0f;
        b[7] = 1.0f;
        b[6] = 1.0f;
        b[5] = 1.0f;
        b[4] = 1.0f;
        b[3] = 1.0f;
        b[2] = 1.0f;
        b[1] = 1.0f;
        b[0] = 1.0f;
        func_001082A0(m, a, b, p);
        func_001CEC80(0, 0);
    }
}

extern s32 D_002103E0[];
extern void func_0016E368(void);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_00129C70(void) {
    f32 a[16];
    f32 b[16];
    char *p;
    s32 i;

    if (D_01ADE260[0] == 1) {
        D_01ADE260[1]++;
        if (D_01ADE260[1] >= 0x3F8 && D_01ADE260[1] < 0x418) {
            char *g;

            if (D_01ADE260[1] == 0x3F8) {
                char *q;

                q = D_001FF890;
                q[0x215] = 4;
                *(u16 *)(q + 0x216) = 0;
            }
            g = D_001FF890;
            *(u16 *)(g + 0x216) += 8;
        } else if (D_01ADE260[1] >= 0x422 && D_01ADE260[1] < 0x522) {
            if (D_01ADE260[1] == 0x422) {
                char *q;

                q = D_001FF890;
                q[0x218] = 1;
                q[0x215] = 5;
                *(u16 *)(q + 0x216) = 0;
                func_0016E368();
            }
        }
        if (D_01ADE260[1] == 0x522) {
            char *q;

            q = D_001FF890;
            q[0x215] = 0;
            *(u16 *)(q + 0x216) = 0;
        }
        if (D_01ADE260[1] >= 0x522 && D_01ADE260[1] < 0x542) {
            *(f32 *)(D_0035B8F0 + 0xC8) += 8.8f;
            *(f32 *)(D_0035B8F0 + 0xCC) -= 2400.0f;
        }
        if (D_01ADE260[1] == 0x542) {
            func_001C9B18(D_0035B8F0 + 0xC0, D_001FF310);
        }
    }
    if (D_002103E0[0] == 1) {
        p = D_0035B8A8 + 0xD80;
        *(f32 *)(p + 0xB8) = 0.3f;
        *(f32 *)(p + 0xB4) = 0.3f;
        *(f32 *)(p + 0xB0) = 0.3f;
        func_0010D8F8(p, (f32 *)(p + 0x90), (f32 *)(p + 0xA0), (f32 *)(p + 0xB0));
        for (i = 0; i < *(u16 *)(p + 4); i++) {
            func_0010CAF0(p, *(char **)(p + 0xE0) + i * 0xA0, (float *)(*(char **)(p + 0xE0) + i * 0xA0));
            func_001C9EE8((float *)(*(char **)(p + 0xE0) + i * 0xA0), (float *)(p + 0x50), *(char **)(p + 0xE0) + i * 0xA0);
        }
        func_0010CD98(p, (s32)a, (s32)b);
        func_001CEC80(0, 0);
        func_0010C790(p);
        func_00110748(0, 1, 0, 1, 0x40, 1);
        func_001107F8(1, 2, 0, 1, 0, 0, 1, 3, 1);
        func_00107BF8(*(s32 *)(p + 0xEC), (s32)D_001FF200, (s32)a, (s32)b);
        func_001CEC80(0, 0);
    }
}


/* ER-081: by hand from the m2c draft; names, types and offsets are Unconfirmed readings. */
void func_00129ED8(s32 arg0) {
    s32 i;
    char *p;

    i = 0x1FF;
    p = D_002608C0;
    do {
        i--;
        if (*(u16 *)p != 0 && *(u16 *)(p + 2) == arg0) {
            *(s32 *)(p + 4) = 0;
            *(u16 *)p = 0;
        }
        p += 0xA0;
    } while (i >= 0);
}

extern s32 D_0035B81C;

/* ER-301: by hand from the m2c draft: 512 records of 0x24 words passed to func_00101200 by index (the loop's signed compare comes from
   the int index; recipes 2.71). Names, types and offsets are Unconfirmed readings. */
void func_00129F18(void) {
    s32 i;

    D_0035B81C = 0;
    for (i = 0; i < 0x200; i++) {
        func_00101200(&D_0021E880[i * 0x24], 0x24);
    }
}

typedef struct { float v[4]; } T129F78; 
/* ER-423: ER-339's draft, finished by ER-423's helper (recipes 2.123): the colour word is one flat `|` chain stored to
   both tables at once. The (s64) float casts are ruling 3.32's. m[4].v[3] is the game's own store at 0x4C($sp), one
   row past m[3]. Names, types and offsets are Unconfirmed readings; T129F78 and the locals' names are Unofficial.
   PORT NOTE: `m[4].v[3] = 1.0f` writes past the end of `m` (the game's own stray store, into the frame's spare
   bytes); on a PC compiler that is undefined, so the port gives `m` a fifth row or drops the store on its side. */
void func_00129F78(u32 arg0) {
    T129F78 m[4];
    float f;
    float g;

    m[4].v[3] = 1.0f;
    m[3].v[3] = 1.0f;
    m[2].v[3] = 1.0f;
    m[1].v[3] = 1.0f;
    switch (arg0) {
    case 0:
        f = 1.0f;
        g = 255.0f;
        m[0].v[2] = g;
        m[0].v[1] = g;
        m[0].v[0] = g;
        m[1].v[2] = f;
        m[1].v[1] = f;
        m[1].v[0] = f;
        m[2].v[2] = f;
        m[2].v[1] = f;
        m[2].v[0] = f;
        m[3].v[2] = f;
        m[3].v[1] = f;
        m[3].v[0] = f;
        break;
    case 2:
        f = 0.5f;
        g = 0.0f;
        m[0].v[2] = g;
        m[0].v[1] = g;
        m[0].v[0] = g;
        m[1].v[2] = f;
        m[1].v[1] = f;
        m[1].v[0] = f;
        m[2].v[2] = f;
        m[2].v[1] = f;
        m[2].v[0] = f;
        m[3].v[2] = f;
        m[3].v[1] = f;
        m[3].v[0] = f;
        break;
    case 3:
        f = 0.48f;
        g = 0.0f;
        m[0].v[2] = g;
        m[0].v[1] = g;
        m[0].v[0] = g;
        m[1].v[2] = f;
        m[1].v[1] = f;
        m[1].v[0] = f;
        m[2].v[2] = f;
        m[2].v[1] = f;
        m[2].v[0] = f;
        m[3].v[2] = f;
        m[3].v[1] = f;
        m[3].v[0] = f;
        break;
    case 4:
        f = 0.35f;
        g = 0.0f;
        m[0].v[2] = g;
        m[0].v[1] = g;
        m[0].v[0] = g;
        m[1].v[2] = f;
        m[1].v[1] = f;
        m[1].v[0] = f;
        m[2].v[2] = f;
        m[2].v[1] = f;
        m[2].v[0] = f;
        m[3].v[2] = f;
        m[3].v[1] = f;
        m[3].v[0] = f;
        break;
    case 1:
    case 5:
        f = 1.0f;
        g = 0.0f;
        m[0].v[2] = g;
        m[0].v[1] = g;
        m[0].v[0] = g;
        m[1].v[2] = f;
        m[1].v[1] = f;
        m[1].v[0] = f;
        m[2].v[2] = f;
        m[2].v[1] = f;
        m[2].v[0] = f;
        m[3].v[2] = f;
        m[3].v[1] = f;
        m[3].v[0] = f;
        break;
    default:
        f = 0.0f;
        m[0].v[2] = f;
        m[0].v[1] = f;
        m[0].v[0] = f;
        break;
    }
    D_00202C00[0x1E] = D_00202C00[0] =
        (s64)m[0].v[0] | ((s64)m[0].v[1] << 8) | ((s64)m[0].v[2] << 16) | ((s64)0x80 << 24) | ((s64)1 << 32);
    D_00202E30[0x1E] = D_00202E30[0] = D_00202C00[0];
    ((T129F78 *)D_001F58C0)[0] = m[1];
    ((T129F78 *)D_001F58C0)[1] = m[2];
    ((T129F78 *)D_001F58C0)[2] = m[3];
}


/* ER-081: by hand from the m2c draft; names, types and offsets are Unconfirmed readings. */
void func_0012A140(void *arg0, void *arg1, void *arg2) {
    func_001C9B18(D_001F58C0, arg0);
    func_001C9B18(D_001F58C0 + 4, arg1);
    func_001C9B18(D_001F58C0 + 8, arg2);
}

typedef struct {
    u32 b0 : 8;
    u32 b1 : 8;
    u32 b2 : 8;
    u32 b3 : 8;
} T12A1A0;
extern f32 func_00111480(f32 *, f32 *);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0012A1A0(s32 arg0, void *arg1, void *arg2) {
    Vec4 v[3];
    f32 *g;
    f32 f;
    f32 t;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    v[1] = D_00354390;
    v[2] = D_003543A0;
    f = func_00111480(arg1, arg2);
    g = (f32 *)D_002488A0;
    g[0] = f;
    if (f < 30.0f) {
        return;
    }
    if (arg0 > 0x1C2) {
        arg0 = 0x1C2;
    }
    t = (f32)(arg0 - 300) / 150.0f;
    g[1] = ((f32 *)arg2)[0];
    g[2] = ((f32 *)arg2)[1];
    g[3] = ((f32 *)arg2)[2];
    D_00248880[7] = 0;
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[4] = 1;
    D_00248880[5] = 100;
    D_00248880[6] = 0;
    ((T12A1A0 *)&D_00248880[7])->b3 = 0;
    v[1].v[0] = v[1].v[1] = 0.25f;
    v[1].v[2] = 0.125f;
    v[2].v[1] = v[2].v[0] = t * 96.0f;
    v[2].v[2] = t * 192.0f;
    func_00158AD8(0xB, 0x2B, arg1, &v[0], &v[1], &v[2]);
}

typedef struct {
    char pad0[0x20];
    s32 x20;
    char pad24[0x2C];
} T12A320B;

typedef struct {
    char *x0;
    s32 x4;
    s16 x8;
    char pad[0x24];
} T12A320;

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0012A320(s32 arg0) {
    char *p;
    char *q;
    T12A320 *t;
    s32 i;
    s32 n;

    n = *(u16 *)(D_0035B8F0 + 6);
    p = D_0035B8AC;
    for (i = 0; i < n; i++, p += 0x180) {
        switch (*(u8 *)(*(char **)(p + 0xFC) + 0x36)) {
        case 0:
            break;
        case 1:
            if ((((u8 *)D_00201690)[(i / 8) + (arg0 << 4)] >> (i % 8)) & 1) {
                *(u16 *)(p + 2) |= 3;
            }
            break;
        case 2:
            q = D_0035B8A4;
            q += *(s16 *)(*(char **)(p + 0xFC) + 0x70) * 0x180;
            if (((T12A320B *)D_00206370)[*(u8 *)(*(char **)(q + 0xFC) + 0x6F)].x20 == 1) {
                if ((((u8 *)D_00201690)[(i / 8) + (arg0 << 4)] >> (i % 8)) & 1) {
                    *(u16 *)(p + 2) |= 3;
                }
            } else {
                *(u16 *)(p + 2) |= 3;
            }
            break;
        case 3:
            *(u16 *)(p + 2) |= 3;
            break;
        }
    }
    t = (T12A320 *)D_00210F30;
    p = (char *)D_00212730;
    for (i = 0; i < 0x80; i++) {
        t->x0 = p;
        t->x4 = 0;
        t->x8 = 0;
        t++;
        p += 0x180;
    }
}

typedef struct {
    s64 x[0x30];
} T12A450;

typedef struct {
    T12A450 *x0;
    s32 x4;
    u16 x8;
    s8 xA;
    s8 xB;
    s32 xC;
    f32 x10[4];
    f32 x20[4];
} T12A450B;

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0012A450(s32 arg0, s32 arg1, f32 *arg2, f32 *arg3) {
    f32 v[4];
    T12A450 *p;
    T12A450B *t;
    char *o;
    s32 i;
    s32 j;
    s32 n;
    s32 r;
    f32 f;

    p = (T12A450 *)D_0035B8AC;
    n = *(u16 *)(D_0035B8F0 + 6);
    for (i = 0; i < n; i++) {
        if (*(u16 *)&p[i] == arg0) {
            break;
        }
    }
    for (j = 0; j < 0x80; j++) {
        if (((T12A450B *)D_00210F30)[j].x8 == 0) {
            break;
        }
    }
    t = &((T12A450B *)D_00210F30)[j];
    o = (char *)t->x0;
    t->x8 = j + 1;
    t->xA = arg1;
    *(T12A450 *)o = p[i];
    *(u16 *)(o + 2) &= 0xFFFC;
    for (i = 0; i < 4; i++) {
        t->x10[i] = 0.0f;
    }
    for (i = 0; i < 4; i++) {
        t->x20[i] = 0.0f;
    }
    func_001C9B18(o + 0x90, arg2);
    func_001C9B18(o + 0xA0, arg3);
    func_0010D8F8(o, (f32 *)(o + 0x90), (f32 *)(o + 0xA0), (f32 *)(o + 0xB0));
    switch (arg1) {
    case 0:
        break;
    case 1:
        r = func_00121438(arg2, v);
        f = v[0];
        if (r == 0) {
            f = 65536.0f;
        }
        t->x20[0] = f;
        break;
    }
}

/* Unofficial: the 0x50-byte records of D_00206370 (read by func_0012A658). */
typedef struct {
    char pad0[0x20];
    s32 x20;
    char pad24[0x2C];
} T12A658;

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings.
   ER-423 (recipes 2.123): the table pointer is a local set inside the second loop; `tb` is Unofficial. */
void func_0012A658(void) {
    char *t;
    char *obj;
    char *fc;
    s32 i;
    s32 n;
    f32 f;
    f32 y;
    T12A658 *tb;

    t = (char *)D_00210F30;
    for (i = 0; i < 0x80; i++, t += 0x30) {
        if (*(u16 *)(t + 8) == 0) {
            continue;
        }
        obj = *(char **)t;
        if (*(u8 *)(t + 0xA) != 1) {
            continue;
        }
        if (*(s32 *)(t + 0x10) >= 5) {
            continue;
        }
        f = *(f32 *)(t + 0x24) + 0.3f;
        (*(s32 *)(t + 4))++;
        *(f32 *)(t + 0x24) = f;
        if (30.0f < f) {
            *(f32 *)(t + 0x24) = 30.0f;
        }
        y = *(f32 *)(obj + 0x94) + *(f32 *)(t + 0x24);
        *(f32 *)(obj + 0x94) = y;
        *(f32 *)(obj + 0x90) += *(f32 *)(t + 0x28);
        *(f32 *)(obj + 0x98) += *(f32 *)(t + 0x2C);
        if (*(f32 *)(t + 0x20) < y) {
            *(f32 *)(obj + 0x94) = *(f32 *)(t + 0x20);
            if (*(u16 *)obj == 0xD0) {
                *(s32 *)(t + 0x10) = 4;
            }
            if (++*(s32 *)(t + 0x10) < 4) {
                *(f32 *)(t + 0x24) *= -0.6f;
                *(f32 *)(t + 0x28) = (f32)(0x20 - func_001E9C70() % 64) * 0.05f;
                *(f32 *)(t + 0x2C) = (f32)(0x20 - func_001E9C70() % 64) * 0.05f;
            }
        }
    }
    obj = D_0035B8AC;
    n = *(u16 *)(D_0035B8F0 + 6);
    for (i = 0; i < n; i++, obj += 0x180) {
        fc = *(char **)(obj + 0xFC);
        if (*(u8 *)(fc + 0x36) != 2) {
            continue;
        }
        tb = (T12A658 *)D_00206370;
        if (tb[*(u8 *)(*(char **)(D_0035B8A4 + *(s16 *)(fc + 0x70) * 0x180 + 0xFC) + 0x6F)].x20 == 1
            && !((((u8 *)D_00201690)[i / 8 + (D_0035B824 << 4)] >> (i % 8)) & 1)) {
            *(u16 *)(obj + 2) &= 0xFFFC;
        } else {
            *(u16 *)(obj + 2) |= 3;
        }
    }
}

typedef struct {
    char pad0[0x60];
    s32 x60[0x83];
    char pad26C[2];
    s16 x26E;
} T12A8C8;

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
/* As shipped, two of the clamps below store 99 at [arg0] instead of [k] (D_0021E730, D_0021E7C0). PORT NOTE: keep it. */
void func_0012A8C8(s32 arg0, s32 arg1) {
    s32 pad[4]; /* ruling 3.13 */
    s32 k;

    if (arg0 < 200) {
        ((s8 *)D_0021E740)[arg0] += arg1;
        if (((s8 *)D_0021E740)[arg0] <= 0) {
            if (((T12A8C8 *)D_001FF890)->x26E == arg0) {
                ((T12A8C8 *)D_001FF890)->x26E = 0;
            }
        }
        if (((s8 *)D_0021E740)[arg0] >= 99) {
            ((s8 *)D_0021E740)[arg0] = 99;
        }
    } else if (arg0 < 300) {
        k = arg0 - 200;
        ((s8 *)D_0021E730)[k] += arg1;
        if (((s8 *)D_0021E730)[k] <= 0) {
            if (D_001FF390.x172 == k) {
                D_001FF390.x172 = 0;
            }
        }
        if (((s8 *)D_0021E730)[k] >= 99) {
            ((s8 *)D_0021E730)[arg0] = 99;
        }
    } else if (arg0 < 500) {
        k = arg0 - 300;
        ((s8 *)D_0021E7C0)[k] += arg1;
        ((T12A8C8 *)D_001FF890)->x60[k / 32] |= 1 << k;
        if (((s8 *)D_0021E7C0)[k] <= 0) {
            ((s8 *)D_0021E7C0)[k] = 0;
        }
        if (((s8 *)D_0021E7C0)[k] >= 99) {
            ((s8 *)D_0021E7C0)[arg0] = 99;
        }
    } else {
        k = arg0 - 500;
        ((s8 *)D_0021E840)[k] += arg1;
        if (((s8 *)D_0021E840)[k] <= 0) {
            ((s8 *)D_0021E840)[k] = 0;
        }
        if (((s8 *)D_0021E840)[k] >= 99) {
            ((s8 *)D_0021E840)[k] = 99;
        }
    }
}

extern s32 D_00210EB0[];
extern s16 D_001FFB04[];
extern s16 D_001FFB06[];
extern s16 D_001FFB08[];
void func_0012B020(s32 arg0);
void func_0012B058(s32 arg0);
void func_0012B090(s32 arg0, s32 arg1);

/* ER-339: by hand. The record of D_0035B8D0 copied to D_00210EB0, its counter in D_0021E740 stepped down, then a
   switch on the record's first byte (0x33-0x46), each case guarded by D_001FF390.x1BC. The counter written as an int
   compared through (s8); the random roll reduced in its own statement; the D_0035B8D0 re-read written as an integer
   sum. Needs G390.x1BC / x1BE, func_0012AA70 declared (s32) and func_001BCE20 with two arguments. Names, types and
   offsets are Unconfirmed readings. */
void func_0012AA70(s32 arg0) {
    char *e;
    s32 o;
    s32 t;
    s32 i;
    s32 c;
    s16 *q;
    char *g;

    if (D_001FF390.x1BC != 0) {
        return;
    }
    o = arg0 << 7;
    e = (char *)D_0035B8D0 + o;
    func_00101238(D_00210EB0, (s32 *)e, 0x20);
    if (*(u8 *)(e + 1) == 0) {
        c = ((u8 *)D_0021E740)[arg0] - 1;
        ((u8 *)D_0021E740)[arg0] = c;
        if ((s8)c <= 0) {
            ((u8 *)D_0021E740)[arg0] = 0;
            g = D_001FF890;
            if (arg0 == *(s16 *)(g + 0x26E)) {
                *(s16 *)(g + 0x26E) = 0;
            }
        }
    } else if (*(u8 *)(e + 1) != 1) {
        t = func_001E9C70() % 256;
        if (t < *(u8 *)(o + (s32)D_0035B8D0 + 2)) {
            c = ((u8 *)D_0021E740)[arg0] - 1;
            ((u8 *)D_0021E740)[arg0] = c;
            if ((s8)c <= 0) {
                ((u8 *)D_0021E740)[arg0] = 0;
            }
        }
    }
    if (D_001FF390.xF8 != NULL) {
        if (*(u16 *)(*(char **)(D_001FF390.xF8 + 0xFC) + 0x3E) != 0) {
            func_001BCE20(*(u16 *)(*(char **)(D_001FF390.xF8 + 0xFC) + 0x3E), D_001FF390.xF8);
        } else {
            func_001BCE20(0x7FFE, D_001FF390.xF8);
        }
    } else {
        func_001BCE20(0x7FFE, NULL);
    }
    switch (*(u8 *)e) {
    case 0x33:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x204, 0x40007F);
            func_0012B020(*(s32 *)(e + 0x58));
        }
        break;
    case 0x34:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x204, 0x3E007F);
            func_0012B020(*(s32 *)(e + 0x58));
        }
        break;
    case 0x35:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x204, 0x3C007F);
            func_0012B020(*(s32 *)(e + 0x58));
        }
        break;
    case 0x36:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x204, 0x4A007F);
            func_0012B058(*(s32 *)(e + 0x58));
        }
        break;
    case 0x37:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x204, 0x48007F);
            func_0012B058(*(s32 *)(e + 0x58));
        }
        break;
    case 0x38:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x204, 0x46007F);
            func_0012B058(*(s32 *)(e + 0x58));
        }
        break;
    case 0x39:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x214, 0x40007F);
            func_0012B020(*(s32 *)(e + 0x58));
            func_0012B058(*(s32 *)(e + 0x5C));
        }
        break;
    case 0x3A:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x214, 0x3C007F);
            q = (s16 *)D_001FF890;
            q[2] = q[3];
            q[4] = q[5];
        }
        break;
    case 0x3B:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x214, 0x3E007F);
            D_001FFB06[0] = 0;
        }
        break;
    case 0x3C:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x214, 0x3E007F);
            D_001FFB08[0] = 0;
        }
        break;
    case 0x3D:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x214, 0x3E007F);
            D_001FFB02[0] = 0;
        }
        break;
    case 0x3E:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x214, 0x3E007F);
            D_001FFB04[0] = 0;
        }
        break;
    case 0x3F:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x214, 0x32007F);
            D_001FF390.x1BE = *(u16 *)(e + 0x58);
        }
        break;
    case 0x40:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x214, 0x38007F);
            func_0012B090(0, *(s32 *)(e + 0x58));
        }
        break;
    case 0x41:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x214, 0x38007F);
            func_0012B090(1, *(s32 *)(e + 0x58));
        }
        break;
    case 0x42:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x214, 0x38007F);
            func_0012B090(2, *(s32 *)(e + 0x58));
        }
        break;
    case 0x43:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x214, 0x38007F);
            func_0012B090(3, *(s32 *)(e + 0x58));
        }
        break;
    case 0x44:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x214, 0x38007F);
            func_0012B090(4, *(s32 *)(e + 0x58));
        }
        break;
    case 0x45:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x214, 0x38007F);
            func_0012B090(5, *(s32 *)(e + 0x58));
        }
        break;
    case 0x46:
        if (D_001FF390.x1BC == 0) {
            D_001FF390.x1BC = 0x2A;
            func_001650E8(0x214, 0x38007F);
            for (i = 0; i < 7; i++) {
                func_0012B090(i, *(s32 *)(e + 0x58));
            }
        }
        break;
    }
}

/* ER-196: by hand from the m2c draft, D_001FF890 read through one s16 pointer (recipes 2.45: the game keeps the base in a
   register); a halfword pair (value at +4, limit at +6) added to and clamped; names, types and offsets are Unconfirmed
   readings. */
void func_0012B020(s32 arg0) {
    s16 *p = (s16 *)D_001FF890;

    p[2] += arg0;
    if (p[3] < p[2]) {
        p[2] = p[3];
    }
}

/* ER-196: by hand from the m2c draft, the shape of func_0012B020 on the pair at +8 / +0xA; names, types and offsets
   are Unconfirmed readings. */
void func_0012B058(s32 arg0) {
    s16 *p = (s16 *)D_001FF890;

    p[4] += arg0;
    if (p[5] < p[4]) {
        p[4] = p[5];
    }
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a base pointer stepped by 0x30 before the index (the
   game's separate addiu) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_0012B090(s32 arg0, s32 arg1) {
    char *g;
    u16 *p;
    s32 v;

    g = (char *)D_001FF890;
    g += 0x30;
    p = (u16 *)g + arg0;
    v = *p + arg1;
    *p = v;
    if ((s16)v >= 0x100) {
        *p = 0xFF;
    }
    func_001BB030();
}

/* ER-355's draft (recipes 2.96), cleaned and placed by ER-351 (ER-361): the 0xA0-byte records reset; 128-bit row copies through T10F1A0Q (ruling 3.28). Names, types and offsets are Unconfirmed
   readings. */
void func_0012B0D0(void *arg0) {
    s32 i;
    void *base;
    char *e;
    void *t;
    u8 *p;

    base = *(void **)((char *)arg0 + 0xE4);
    e = *(char **)((char *)arg0 + 0xE0);
    for (i = 0; i < *(u16 *)((char *)arg0 + 4); i++) {
        e[0x88] = 0;
        e[0x89] = 0;
        e[0x8A] = 1;
        *(s16 *)(e + 0x8C) = 0;
        *(s32 *)(e + 0x7C) = 0;
        t = *(void **)(*(char **)((char *)base + 0x80) + i * 0x40 + 0x30);
        *(T10F1A0Q *)(e + 0x40) = *(T10F1A0Q *)((char *)t + 0x10); /* ruling 3.28 */
        *(T10F1A0Q *)(e + 0x50) = *(T10F1A0Q *)((char *)t + 0x40);
        *(T10F1A0Q *)(e + 0x60) = *(T10F1A0Q *)((char *)t + 0x70);
        e += 0xA0;
    }
    i = 0;
    p = (u8 *)arg0 + 0x148;
    for (; (u32)i < 8; i++) {
        p[i] = 0xFF;
    }
    ((char *)arg0)[0x147] = 1;
    ((char *)arg0)[0x146] = 1;
}

typedef struct { s32 x0, x4, x8, xC; } T12B180;
typedef struct { T12B180 *e[64]; u8 n; } T12B180b;
/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
s32 func_0012B180(char *arg0, s32 arg1) {
    T12B180b *p;

    if (arg1 < 0) {
        return 0;
    }
    p = *(T12B180b **)(arg0 + 0xE4);
    if (arg1 >= p->n) {
        return 0;
    }
    return p->e[arg1]->xC;
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; an int last parameter (the game does not sign-extend it;
   this file's extern now says s32) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_0012B1B8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_5;
    s32 var_8;

    var_5 = arg1;
    if (arg2 >= var_5) {
        var_8 = var_5 * 0xA0;
        do {
            var_5 += 1;
            (*(s8 *)((char *)((var_8 + (*(s32 *)((char *)arg0 + 0xE0)))) + 0x8A)) = arg3;
            var_8 += 0xA0;
        } while (arg2 >= var_5);
    }
}

extern void func_0012B240(void *, s32, f32 fparg0, s32);

/* ER-112: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0012B1F0(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;

    temp_2 = *(void **)arg0;
    func_0012B240(temp_2, *(u8 *)((char *)temp_2 + 0x147) & arg1, *(f32 *)((char *)arg0 + 0xB4), arg2);
}

extern void func_0012B1F0(void *arg0, s32 arg1, s32 arg2);

/* ER-112: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0012B208(void *arg0, s32 arg1) {
    func_0012B1F0(arg0, 0xFF, arg1);
}

extern void func_0012B218(void *, int);

/* ER-112: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0012B218(void *arg0, s32 arg1) {
    void *temp_2;

    temp_2 = *(void **)arg0;
    func_0012B240(temp_2, *(u8 *)((char *)temp_2 + 0x147) & arg1, *(f32 *)((char *)arg0 + 0xB4), 1);
}


/* ER-081: by hand; $a0 passes through to func_0012B218 (recipes 2.10). Names and types are Unconfirmed readings. */
/* ER-383: arg1 unread: the +0xC0 callbacks are called with two arguments (as this is, ER-350 2.105: the definition
   takes what its callers pass). */
void func_0012B238(void *arg0, void *arg1) {
    func_0012B218(arg0, 0xFF);
}

/* ER-423: ER-355's draft, finished by ER-423's helper (recipes 2.123): the decimal parameter is declared before the
   last int one (the parameter copies follow the declaration order). Ruling 3.86 (3.67's kind): the two calls of
   func_001131C0 go through a cast that hides its parameter list, so the decimal is passed as a double, as the game
   does (it calls fptodp). PORT NOTE: func_001131C0 takes an f32 there and reads it from $f12 / the float argument
   slot, so as shipped it does not get this value as written; the port passes what the game's callee really reads.
   Names, types and offsets are Unconfirmed readings; the locals' names are Unofficial. */
void func_0012B240(void *arg0, s32 arg1, f32 arg3, s32 arg2) {
    f32 v0[4];
    f32 v1[4];
    char **tbl;
    char **tbl2;
    char *obj;
    char *anim;
    char *keys;
    char *rec;
    char *p;
    char *q;
    s32 i;
    s32 j;
    s32 n;
    u32 t;
    u32 r;
    u32 len;
    f32 f;

    tbl = *(char ***)((char *)arg0 + 0xE4);
    tbl2 = tbl + 0x20;
    obj = *(char **)((char *)arg0 + 0xE0);
    for (i = 0; i < *(u16 *)((char *)arg0 + 4); i++, obj += 0xA0) {
        if (*(u8 *)(obj + 0x88) != 0) {
            continue;
        }
        if (!(*(u8 *)(obj + 0x8A) & arg1)) {
            continue;
        }
        anim = tbl2[*(u8 *)(obj + 0x89)] + i * 0x40;
        keys = *(char **)(anim + 0x30);
        rec = tbl[*(u8 *)(obj + 0x89)];
        if (keys == 0) {
            continue;
        }
        if (*(u16 *)anim == 0) {
            continue;
        }
        j = *(s32 *)(obj + 0x7C);
        n = *(u16 *)anim - 1;
        if (*(u16 *)(obj + 0x8C) < *(u16 *)(keys + j * 0x80)) {
            j = 0;
        }
        p = keys + j * 0x80;
        while (j < n && *(u16 *)(p + 0x80) <= *(u16 *)(obj + 0x8C)) {
            j++;
            p += 0x80;
        }
        *(s32 *)(obj + 0x7C) = j;
        if (j + 1 < *(u16 *)anim) {
            f = (f32)(*(u16 *)(obj + 0x8C) - *(u16 *)p) / (f32)*(u16 *)(p + 2);
            q = p + 0x80;
        } else {
            f = 1.0f;
            q = p;
        }
        ((void (*)())func_001131C0)(v0, p + 0x40, q + 0x40, p + 0x60, q + 0x50, f); /* ruling 3.86 */
        ((void (*)())func_001131C0)(v1, p + 0x10, q + 0x10, p + 0x30, q + 0x20, f); /* ruling 3.86 */
        *(u16 *)(obj + 0x8C) += arg2;
        t = *(u16 *)(obj + 0x8C);
        *(f32 *)(obj + 0x50) += (v0[0] - *(f32 *)(obj + 0x50)) * arg3;
        *(f32 *)(obj + 0x54) += (v0[1] - *(f32 *)(obj + 0x54)) * arg3;
        *(f32 *)(obj + 0x58) += (v0[2] - *(f32 *)(obj + 0x58)) * arg3;
        *(f32 *)(obj + 0x40) += (v1[0] - *(f32 *)(obj + 0x40)) * arg3;
        *(f32 *)(obj + 0x44) += (v1[1] - *(f32 *)(obj + 0x44)) * arg3;
        *(f32 *)(obj + 0x48) += (v1[2] - *(f32 *)(obj + 0x48)) * arg3;
        len = *(u32 *)(rec + 0xC);
        if (len < t) {
            if (*(u8 *)((char *)arg0 + 0x146) & arg1) {
                r = t % len;
                *(s32 *)(obj + 0x7C) = 0;
            } else {
                r = *(u16 *)(rec + 0xC);
            }
            *(u16 *)(obj + 0x8C) = r;
        }
    }
}

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
s32 func_0012B540(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *p = arg0;
    u8 *e;
    s32 m;
    s32 i;

    if (arg2 < 0 || arg2 >= *(u8 *)(*(u8 **)(p + 0xE4) + 0x100)) {
        return 0;
    }
    m = (0x10000 << arg1) >> 16;
    if (arg3 != 0) {
        p[0x146] |= m;
    } else {
        p[0x146] &= ~m;
    }
    p[0x147] |= m;
    (p + arg1)[0x148] = arg2;
    e = *(u8 **)(p + 0xE0);
    for (i = 0; i < *(u16 *)(p + 4); i++) {
        if (e[0x88] == 0 && (e[0x8A] & m)) {
            *(s32 *)(e + 0x7C) = 0;
            e[0x89] = arg2;
            *(s16 *)(e + 0x8C) = 0;
        }
        e += 0xA0;
    }
    return 1;
}

/* ER-339: by hand; ER-351: the table entry read as an integer sum, base first, index shifted (recipes 2.94).
   Names, types and offsets are Unconfirmed readings. */
s32 func_0012B5F8(void *arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4) {
    u8 *p = arg0;
    u8 *t;
    u8 *e;
    u32 n;
    s32 m;
    s32 i;

    if (arg2 < 0 || arg2 >= (t = *(u8 **)(p + 0xE4))[0x100]) {
        return 0;
    }
    n = *(u32 *)(*(u8 **)((s32)t + (arg2 << 2)) + 0xC);
    if (n < arg3) {
        if (arg4 != 0) {
            arg3 %= n;
        } else {
            arg3 = n;
        }
    }
    (p + arg1)[0x148] = arg2;
    m = (0x10000 << arg1) >> 16;
    e = *(u8 **)(p + 0xE0);
    for (i = 0; i < *(u16 *)(p + 4); i++) {
        if (e[0x8A] & m) {
            e[0x89] = arg2;
            *(s16 *)(e + 0x8C) = arg3;
        }
        e += 0xA0;
    }
    return 1;
}

extern s32 func_0012BAE0(void *, s32, s32, f32 fparg0);
extern s32 func_0012B540(void *, s32, s32, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0012B6B0(void **arg0, s32 arg1, s32 arg2, f32 fparg0, s32 arg3) {
    s32 temp_19;
    s32 temp_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;

    temp_5 = *arg0;
    temp_19 = (s32) (0x10000 << arg1) >> 0x10;
    if (*(u8 *)((char *)((temp_5 + arg1)) + 0x148) != arg2) {
        if (func_0012BAE0(temp_5, arg1, arg2 & 0xFF, fparg0) != 0) {
            return func_0012B540(*arg0, arg1, arg2, arg3);
        }
        temp_5_2 = *arg0;
        temp_6 = ~temp_19;
        *(u8 *)((char *)temp_5_2 + 0x147) = (u8) (*(u8 *)((char *)temp_5_2 + 0x147) & temp_6);
        temp_4 = *arg0;
        *(u8 *)((char *)temp_4 + 0x146) = (u8) (*(u8 *)((char *)temp_4 + 0x146) & temp_6);
        temp_5_3 = *arg0;
        *(u8 *)((char *)temp_5_3 + 0x146) = (u8) (*(u8 *)((char *)temp_5_3 + 0x146) | temp_19);
        return 0;
    }
    *(u8 *)((char *)temp_5 + 0x147) = (u8) (*(u8 *)((char *)temp_5 + 0x147) | temp_19);
    temp_3 = *arg0;
    *(u8 *)((char *)temp_3 + 0x146) = (u8) (*(u8 *)((char *)temp_3 + 0x146) & ~temp_19);
    if (arg3 != 0) {
        temp_3_2 = *arg0;
        *(u8 *)((char *)temp_3_2 + 0x146) = (u8) (*(u8 *)((char *)temp_3_2 + 0x146) | temp_19);
    }
    return 1;
}

s32 func_0012B890(void **arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4, f32 fparg0, s32 arg5);

/* ER-286: m2c's goto loop written as a for loop with one counter for the index and the argument (the game keeps it
   in one saved register). arg2 is u8 here (the game masks it; other files declare it s32 and pass constants).
   Names, types and offsets are Unconfirmed readings. */
s32 func_0012B7C0(void **arg0, u32 arg1, u8 arg2, s32 arg3, s16 arg4, s32 arg5, f32 fparg0) {
    s32 r = 0;
    s32 i;

    for (i = 0; (arg1 & 1) && i < 8; i++) {
        arg1 >>= 1;
        r |= func_0012B890(arg0, i, arg2, arg3, arg4, fparg0, arg5);
    }
    return r;
}

/* ER-125: drafted with m2c (tools/m2c_bulk.py --plain), the 0xFF store made u8 by hand; names, types and offsets are
   Unconfirmed readings. */
s32 func_0012B890(void **arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4, f32 fparg0, s32 arg5) {
    s32 b;
    char *p;

    b = arg2 & 0xFF;
    if (arg3 >= arg4) {
        if (*(u8 *)((char *)*arg0 + arg1 + 0x148) != b) {
            return func_0012B540(*arg0, arg1, b, arg5);
        }
        return 1;
    }
    func_0012BAE0(*arg0, arg1, b, fparg0);
    *(u8 *)((char *)*arg0 + arg1 + 0x148) = 0xFF;
    p = *arg0;
    *(u8 *)(p + 0x147) &= ~(1 << arg1);
    return 0;
}

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
s32 func_0012B930(char *arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4, f32 fparg0, s32 arg5) {
    char *p;
    s32 m;

    if (arg3 > arg4) {
        return 1;
    }
    if (arg3 < arg4) {
        if (func_0012B6B0((void **)arg0, arg1, arg2, fparg0, arg5) != 0) {
            arg3 = arg4;
        }
    }
    if (arg3 != arg4) {
        return 0;
    }
    p = *(char **)arg0;
    if (*(u8 *)(p + arg1 + 0x148) != arg2) {
        return func_0012B540(p, arg1, arg2, arg5);
    }
    m = 1 << arg1;
    *(u8 *)(p + 0x147) |= m;
    *(u8 *)(*(char **)arg0 + 0x146) &= ~m;
    *(u8 *)(*(char **)arg0 + 0x146) |= m;
    return 1;
}

/* ER-328 (recipes 2.93), by hand from the asm: 1 unless the record's xE8 bit 0 is set; then 0 when byte arg1 of the
   0x148 table is not arg2, or when a 0xA0-byte record with the arg1 bit, x88 == 0 and x89 == arg2 has its x8C count
   below the arg2 table entry's xC. Names, types and offsets are Unconfirmed readings. */
s32 func_0012BA30(void *arg0, s32 arg1, s32 arg2) {
    s32 i;
    s32 mask;
    char *r;
    char **t;

    if (!(*(u16 *)((char *)arg0 + 0xE8) & 1)) {
        return 1;
    }
    if (*(u8 *)((char *)arg0 + arg1 + 0x148) != arg2) {
        return 0;
    }
    mask = (0x10000 << arg1) >> 16;
    t = *(char ***)((char *)arg0 + 0xE4);
    r = *(char **)((char *)arg0 + 0xE0);
    for (i = 0; i < *(u16 *)((char *)arg0 + 4); i++, r += 0xA0) {
        if ((*(u8 *)(r + 0x8A) & mask) && *(u8 *)(r + 0x88) == 0 && *(u8 *)(r + 0x89) == arg2) {
            if (*(u16 *)(r + 0x8C) < *(u32 *)(t[arg2] + 0xC)) {
                return 0;
            }
        }
    }
    return 1;
}

/* ER-339: by hand. Names, types and offsets are Unconfirmed readings. */
s32 func_0012BAE0(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 r;
    u8 b;
    s16 mask;
    s32 *tbl;
    s32 n;
    s32 i;
    char *e;
    char *rec;
    char *o;
    f32 dx, dy, dz, ax, ay, az;

    tbl = (s32 *)(*(char **)((char *)arg0 + 0xE4) + 0x80);
    r = 1;
    b = arg2;
    mask = 1 << arg1;
    e = *(char **)((char *)arg0 + 0xE0);
    for (i = 0; i < *(u16 *)((char *)arg0 + 4); i++, e += 0xA0) {
        if (*(u8 *)(e + 0x88) != 0) {
            continue;
        }
        if (!(*(u8 *)(e + 0x8A) & mask)) {
            continue;
        }
        rec = (char *)(tbl[b] + (i << 6));
        o = *(char **)(rec + 0x30);
        if (o == NULL) {
            continue;
        }
        if (*(u16 *)rec == 0) {
            continue;
        }
        dx = *(f32 *)(o + 0x40) - *(f32 *)(e + 0x50);
        *(f32 *)(e + 0x50) += dx * fparg0;
        dy = *(f32 *)(o + 0x44) - *(f32 *)(e + 0x54);
        *(f32 *)(e + 0x54) += dy * fparg0;
        dz = *(f32 *)(o + 0x48) - *(f32 *)(e + 0x58);
        *(f32 *)(e + 0x58) += dz * fparg0;
        *(f32 *)(e + 0x5C) = *(f32 *)(o + 0x4C);
        ax = *(f32 *)(o + 0x10) - *(f32 *)(e + 0x40);
        *(f32 *)(e + 0x40) += ax * fparg0;
        ay = *(f32 *)(o + 0x14) - *(f32 *)(e + 0x44);
        *(f32 *)(e + 0x44) += ay * fparg0;
        az = *(f32 *)(o + 0x18) - *(f32 *)(e + 0x48);
        *(f32 *)(e + 0x48) += az * fparg0;
        *(f32 *)(e + 0x4C) = *(f32 *)(o + 0x1C);
        if (dx <= -0.001f || 0.001f <= dx || dy <= -0.001f || 0.001f <= dy || dz <= -0.001f || 0.001f <= dz ||
            ax <= -1.0f || 1.0f <= ax || ay <= -1.0f || 1.0f <= ay || az <= -1.0f || 1.0f <= az) {
            r = 0;
        }
    }
    return r;
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_0012BCE0(void *arg0, s32 *arg1, f32 *arg2) {
    f32 v[4];
    f32 *a;
    f32 *b;
    f32 d;
    f32 m;
    s32 i;
    s32 r;

    r = 0;
    v[1] = arg2[1];
    a = (f32 *)((char *)arg1 + 0x80);
    b = (f32 *)(*(char **)arg1 + 0x120);
    for (i = 0; i < 3; i += 2) {
        m = b[i];
        d = arg2[i] - a[i];
        if (m != 0.0f) {
            if (m < d) {
                d = m;
                r = 1;
            }
            if (d < -m) {
                d = -m;
                r = 1;
            }
        }
        v[i] = a[i] + d;
    }
    if (arg0 != NULL) {
        func_001C9B18(arg0, v);
    }
    return r;
}

extern float func_0012BEC8(char *, float);

/* ER-063. Twin of func_0012BF08 that first sets v[1] = func_0012BEC8(a1, pos[1]) (returns 1 if that changed it).
   Readings, Unconfirmed: v = pos clamped in x / z to the radius at obj+0x12C around the point at a1+0x80. */
s32 func_0012BDA8(void *out, char *a1, float *pos) {
    float v[4];
    char *obj;
    float d;
    s32 r;

    r = 0;
    obj = *(char **)a1;
    func_001C9B18(v, pos);
    v[1] = func_0012BEC8(a1, pos[1]);
    if (v[1] != pos[1]) {
        r = 1;
    }
    d = func_001114E8(a1 + 0x80, pos);
    if (*(float *)(obj + 0x12C) < d) {
        v[0] = *(float *)(a1 + 0x80);
        v[2] = *(float *)(a1 + 0x88);
        r = 1;
        if (0.0f < *(float *)(obj + 0x12C)) {
            v[0] = *(float *)(a1 + 0x80) + (pos[0] - *(float *)(a1 + 0x80)) * *(float *)(obj + 0x12C) / d;
            v[2] = *(float *)(a1 + 0x88) + (pos[2] - *(float *)(a1 + 0x88)) * *(float *)(obj + 0x12C) / d;
        }
    }
    if (out == NULL) {
        return r;
    }
    func_001C9B18(out, v);
    return r;
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the clamp written with the lower test first, types as the
   file's extern says (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
f32 func_0012BEC8(char *arg0, f32 arg1) {
    f32 t;
    f32 m;

    t = *(f32 *)(arg0 + 0x84);
    if (arg1 < t) {
        arg1 = t;
    } else {
        m = t + *(f32 *)(*(char **)arg0 + 0x124);
        if (m < arg1) {
            arg1 = m;
        }
    }
    return arg1;
}

/* ER-063 (parked by ER-034). Copies pos into v; if pos is farther than the radius at obj+0x12C from the point at
   a1+0x80 (func_001114E8: a distance), returns 1 and pulls v's x / z onto that radius; copies v to out when given
   (readings, Unconfirmed). The separate `if (out == NULL) return r;` gives the game's $s3 / $s4 for r and out. */
s32 func_0012BF08(void *out, char *a1, float *pos) {
    float v[4];
    char *obj;
    float d;
    s32 r;

    r = 0;
    obj = *(char **)a1;
    func_001C9B18(v, pos);
    if (*(float *)(obj + 0x12C) != 0.0f) {
        d = func_001114E8(a1 + 0x80, pos);
        if (*(float *)(obj + 0x12C) < d) {
            v[0] = *(float *)(a1 + 0x80);
            v[2] = *(float *)(a1 + 0x88);
            r = 1;
            if (0.0f < *(float *)(obj + 0x12C)) {
                v[0] = *(float *)(a1 + 0x80) + (pos[0] - *(float *)(a1 + 0x80)) * *(float *)(obj + 0x12C) / d;
                v[2] = *(float *)(a1 + 0x88) + (pos[2] - *(float *)(a1 + 0x88)) * *(float *)(obj + 0x12C) / d;
            }
        }
    }
    if (out == NULL) {
        return r;
    }
    func_001C9B18(out, v);
    return r;
}

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
f32 func_0012C020(void **arg0) {
    f32 sp[4];
    f32 var_f4;
    void *temp_2;

    func_001CA018(sp, arg0 + 32, *arg0 + 0x90);
    temp_2 = *arg0;
    var_f4 = 1.0f;
    if (((sp[0] * *(f32 *)((char *)temp_2 + 0x50)) + (sp[2] * *(f32 *)((char *)temp_2 + 0x58))) >= 0.0f) {
        var_f4 = -1.0f;
    }
    return var_f4;
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_0012C098(char *arg0, s32 arg1, s32 arg2) {
    s32 v[4];

    func_00111620((s32)arg0, (s32)v);
    if (v[2] < 0) {
        return 0;
    }
    v[0] = (v[0] >> 4) - 0x800;
    if (v[0] < -arg1) {
        return 0;
    }
    if (arg1 < v[0]) {
        return 0;
    }
    v[1] = (v[1] >> 4) - 0x800;
    if (v[1] < -arg2) {
        return 0;
    }
    if (arg2 < v[1]) {
        return 0;
    }
    return 1;
}

extern s32 func_0012C128(void *, void *);

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0012C128(void *arg0, void *arg1) {
    f32 sp[4];
    s32 var_2;

    func_001CA018(sp, arg0 + 0x90, arg1);
    var_2 = 1;
    if (!(((*(f32 *)((char *)arg0 + 0x70) * sp[0]) + (*(f32 *)((char *)arg0 + 0x78) * sp[2])) > 0.0f)) {
        var_2 = 0;
    }
    return var_2;
}

extern s32 func_0012BCE0(void *, s32 *, f32 *);
extern s32 func_0012BF08(void *out, char *a1, float *pos);

/* ER-125: from an m2c draft by hand (the local is four floats, not m2c's 64 words). Names and types Unconfirmed. */
s32 func_0012C190(s32 *arg0) {
    f32 v[4];
    s32 a;
    void *p;

    p = *(void **)arg0;
    a = func_0012BCE0(v, arg0, *(f32 **)((char *)arg0 + 0x130));
    if ((a | func_0012BF08(NULL, (char *)arg0, v)) == 0) {
        return 1;
    }
    return func_0012C128(p, (char *)arg0 + 0x80) != 0;
}

extern void func_001BB750(void);

typedef struct {
    char *x0;
    s16 *x4;
    s16 x8;
    s16 *xC;
    s32 x10;
} T12C208;

typedef struct {
    char pad0[0x20];
    s16 x20[0xF7];
    s16 x20E;
    char pad210[0x10];
    s16 x220[0x29];
    s16 x272;
} T12C208B;

typedef struct {
    char pad0[0xE];
    s16 xE;
    char pad10[0x20];
} T12C208R;

typedef struct {
    char pad0[0x10];
    T12C208R x10[8];
    s16 x190[4];
} T12C208C;

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s16 func_0012C208(void **arg0, s32 arg1) {
    T12C208C *t;

    t = *(T12C208C **)((char *)*arg0 + 0x11C);
    ((T12C208 *)D_00202A50)->x0 = (char *)((T12C208B *)D_001FF890)->x220;
    ((T12C208 *)D_00202A50)->x4 = ((T12C208B *)D_001FF890)->x20;
    ((T12C208 *)D_00202A50)->xC = &((T12C208B *)D_001FF890)->x272;
    ((T12C208 *)D_00202A50)->x8 = 0;
    ((T12C208 *)D_00202A50)->x10 = 0x10;
    ((T12C208 *)D_002029D0)->x0 = (char *)&t->x10[arg1];
    ((T12C208 *)D_002029D0)->x4 = t->x190;
    ((T12C208 *)D_002029D0)->xC = (s16 *)((char *)arg0 + 0x100);
    func_001BB750();
    ((T12C208B *)D_001FF890)->x20E += *(s16 *)D_00202AD0;
    if (*(s16 *)D_00202AD0 != 0) {
        func_001650E8((*(T12C208C **)((char *)*arg0 + 0x11C))->x10[arg1].xE, 0x7F);
    }
    return *(s16 *)D_00202AD0;
}

/* ER-301: by hand from the m2c draft: the 0xE0 record base read once before the loop (the game keeps it in a
   register), 0x20 table entries. Names, types and offsets are Unconfirmed readings. */
s32 func_0012C2E8(char *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 *e;
    s32 i;
    s32 k;
    u16 v;
    s32 b;

    e = (u16 *)(*(char **)(arg0 + 0x11C) + 0x1A4);
    b = *(s32 *)(arg0 + 0xE0);
    for (i = 0x20; i > 0; i--, e++) {
        if ((*e >> 13) == arg1) {
            k = *e & 0xFF;
            if (k < *(u16 *)(arg0 + 4)) {
                v = *(u16 *)(k * 0xA0 + b + 0x8C);
                if (v >= arg2 && arg3 >= v) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

typedef struct {
    u32 x0 : 8;
    u32 x1 : 24;
} T35B978;

typedef struct {
    char pad0[0x10];
    char x10[8][0x30];
} T12C360C;

typedef struct {
    char pad0[0x11C];
    T12C360C *x11C;
} T12C360B;

typedef struct {
    T12C360B *x0;
    s16 x4;
    u8 x6;
    char pad7[0xFD];
    s16 x104;
} T12C360A;

typedef struct {
    s16 x0;
    char pad2[0x3E];
} T12C360P;

extern T35B978 D_0035B978;

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void* func_0012C360(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    T12C360P *p;
    char *r;
    u16 k;
    char *q;

    k = arg1;
    if (((T12C360A *)arg0)->x104 != 0) {
        return NULL;
    }
    q = ((T12C360A *)arg0)->x0->x11C->x10[arg2];
    p = &((T12C360P *)D_0035B8E0)[k];
    D_0035B978.x0 = ((T12C360A *)arg0)->x6;
    r = func_0017D968(p->x0, arg3, (s32)arg4, (s32)q, *(s32 *)&D_0035B978);
    if (r != NULL) {
        *(T12C360P **)(r + 0x74) = p;
    }
    return r;
}

extern void func_001309C0(void *, void *);
extern void *func_0012C360(void *, s32, s32, s32, void *);
/* ER-339: by hand. A point at distance arg5 from the 0x130 vector along the angle pi/2 - (0x134)[1] (x through
   func_001E3DE0, z through func_001E3EC8), y raised by arg4, through func_001CA018 and func_001309C0 to
   func_0012C360 with the last two floats cleared (as func_0012C500); the 0x130 pointer read again for each axis
   (two pointer locals give the game registers). Names, types and offsets are Unconfirmed readings. */
void* func_0012C3E8(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5) {
    f32 v[4];
    f32 u[4];
    f32 w[4];
    f32 *p;
    f32 *q;
    u16 k;
    f32 c;
    f32 z;

    k = arg1;
    c = 1.5707964f;
    p = *(f32 **)((char *)arg0 + 0x130);
    v[0] = p[0] + arg5 * func_001E3DE0(c - (*(f32 **)((char *)arg0 + 0x134))[1]);
    q = *(f32 **)((char *)arg0 + 0x130);
    v[2] = q[2] + arg5 * func_001E3EC8(c - (*(f32 **)((char *)arg0 + 0x134))[1]);
    v[1] = (*(f32 **)((char *)arg0 + 0x130))[1] + arg4;
    func_001CA018(w, v, (void *)arg3);
    func_001309C0(u, w);
    z = 0.0f;
    u[3] = z;
    u[2] = z;
    return func_0012C360(arg0, k, arg2, arg3, u);
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the u16 argument masked into a local, a float zero local
   with the 0xC store written first (recipes 2.70, 2.71), returning func_0012C360's value as the file's extern types
   it (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void* func_0012C500(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* `void*`: splat's order check reads `*func_` as the name */
    f32 v[4];
    u16 k;
    f32 z;

    k = arg1;
    func_001309C0(v, arg4);
    z = 0.0f;
    v[3] = z;
    v[2] = z;
    return func_0012C360(arg0, k, arg2, arg3, v);
}

extern void func_00113C30(char *a0, s32 a1, void *a2);
extern void func_00130628(char *, float *, void *);

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0012C578(s8 **arg0, u16 arg1, s32 arg2, s32 arg3) {
    s32 sp[8];
    f32 temp_f2;

    func_00113C30(*arg0, arg3, sp);
    func_00130628(arg0, &sp[4], sp);
    temp_f2 = (*(f32 *)&sp[5]) + 6.2831855f;
    (*(f32 *)&sp[5]) = (temp_f2 - ((f32) (s32) (temp_f2 / 6.2831855f) * 6.2831855f)) - 3.1415927f;
    return func_0012C360(arg0, arg1, arg2, (s32) sp, &sp[4]);
}

extern void func_0012C9D8(float *, void *, s32, void *);

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0012C630(void **arg0, u16 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 sp[8];
    f32 temp_f2;

    func_0012C9D8(sp, *arg0, arg3, arg4);
    func_001C9FE8(sp, *(s32 *)((char *)(*arg0) + 0xE0) + (arg3 * 0xA0) + 0x30, sp);
    func_00130628(arg0, &sp[4], sp);
    temp_f2 = (*(f32 *)&sp[5]) + 6.2831855f;
    (*(f32 *)&sp[5]) = (temp_f2 - ((f32) (s32) (temp_f2 / 6.2831855f) * 6.2831855f)) - 3.1415927f;
    return func_0012C360(arg0, arg1, arg2, (s32) sp, &sp[4]);
}


/* ER-125: from an m2c draft by hand (the local is four floats, not m2c's 64 words). Names and types Unconfirmed. */
void func_0012C718(s8 arg0, char *arg1, s32 arg2, void *arg3) {
    f32 v[4];

    func_0012C9D8(v, arg1, arg2, arg3);
    func_001C9FE8(v, arg1 + 0x90, v);
    func_0017D968(arg0, (s32)v, (s32)(arg1 + 0xA0), 0, 0);
}

extern void func_0010D5E8(char *, char *, char *, char *);

/* ER-081: by hand from the m2c draft; names, types and offsets are Unconfirmed readings. */
void func_0012C778(char *arg0) {
    func_0010D5E8(arg0, arg0 + 0x90, arg0 + 0xA0, arg0 + 0xB0);
}

extern void func_0012C8D0(void *, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0012C788(void *arg0) {
    func_0010CBF8(arg0);
    func_0012C8D0(*(void **)((char *)arg0 + 0xE0), (s32) (arg0 + 0x50));
}


/* ER-112: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0012C7B8(f32 *arg0, f32 *arg1) {
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f12_3;
    f32 temp_f20;
    f32 temp_f21;

    temp_f21 = 3.1415927f;
    temp_f20 = 6.2831855f;
    temp_f12 = *(f32 *)((char *)arg0 + 0x50) + temp_f21;
    func_001D7778(arg0, D_001F5780, (temp_f12 - ((f32) (s32) (temp_f12 / temp_f20) * temp_f20)) - temp_f21);
    temp_f12_2 = *(f32 *)((char *)arg0 + 0x58) + temp_f21;
    func_001D76D0(arg0, arg0, (temp_f12_2 - ((f32) (s32) (temp_f12_2 / temp_f20) * temp_f20)) - temp_f21);
    temp_f12_3 = *(f32 *)((char *)arg0 + 0x54) + temp_f21;
    func_001D7820(arg0, arg0, (temp_f12_3 - ((f32) (s32) (temp_f12_3 / temp_f20) * temp_f20)) - temp_f21);
    func_001D7588(arg0, arg0, arg0 + 16);
    func_001C9EE8(arg0, arg1, (s8 *) arg0);
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the tail recursion written as a call, as the file's extern
   types it (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_0012C8D0(void *arg0, s32 arg1) {
    func_0012C7B8(arg0, arg1);
    if (*(void **)((char *)arg0 + 0x74) != NULL) {
        func_0012C8D0(*(void **)((char *)arg0 + 0x74), arg1);
    }
    if (*(void **)((char *)arg0 + 0x70) != NULL) {
        func_0012C8D0(*(void **)((char *)arg0 + 0x70), (s32)arg0);
    }
}

extern void func_0012C778(char *);
extern void func_0012CAD8(void *, void *, int);
extern void func_0012EAF8(void *, f32 (*)[4]);

/* ER-171: drafted with m2c (tools/m2c_bulk.py --plain), frame array split into typed locals; names, types and offsets are Unconfirmed readings. */
void func_0012C938(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    f32 r[4][4];
    f32 m[4][4];
    f32 v[4];

    v[3] = 0.0f;
    v[1] = *(f32 *)((char *)arg3 + 4);
    v[0] = -*(f32 *)arg3;
    v[2] = -*(f32 *)((char *)arg3 + 8);
    func_0012C778((char *)arg1);
    func_0012CAD8(m, (void *)arg1, arg2);
    func_0012EAF8(r, m);
    func_001C9F60((void *)arg0, r, v);
}

/* ER-171: drafted with m2c (tools/m2c_bulk.py --plain), frame array split into typed locals; names, types and offsets are Unconfirmed readings. */
void func_0012C9D8(float *arg0, void *arg1, s32 arg2, void *arg3) {
    f32 m[4][4];
    f32 v[4];

    func_0012C778(arg1);
    func_0012CAD8(m, arg1, arg2);
    v[3] = 0.0f;
    v[1] = *(f32 *)((char *)arg3 + 4);
    v[0] = -*(f32 *)arg3;
    v[2] = -*(f32 *)((char *)arg3 + 8);
    func_001C9F60(arg0, m, v);
}

/* ER-183: from the m2c draft by hand: two vectors, the second built from the first (x and z negated, the shape of
   func_0012D318), which gives the game's sw $0 then lwc1 reload. Names, types and offsets are Unconfirmed readings. */
void func_0012CA68(void *arg0, char *arg1, f32 a) {
    f32 d[4];
    f32 t[4];

    d[0] = 0.0f;
    d[1] = 0.0f;
    d[2] = a;
    d[3] = 0.0f;
    t[0] = -d[0];
    t[1] = d[1];
    t[2] = -d[2];
    t[3] = d[3];
    func_0012C778(arg1);
    func_001C9F60(arg0, arg1 + 0x50, t);
}


/* ER-112: drafted with m2c (tools/m2c_bulk.py --plain); the file's prototype kept (casts as its other callers of
   func_001D75C8); names, types and offsets are Unconfirmed readings. */
void func_0012CAD8(void *arg0, void *arg1, int arg2) {
    func_001D75C8((s32)arg0, (s32 *)(*(s32 *)((char *)arg1 + 0xE0) + (arg2 * 0xA0)));
}

/* ER-112: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0012CAF0(void *arg0, void *arg1, s32 arg2) {
    func_001C9B18(arg0, *(s32 *)((char *)arg1 + 0xE0) + (arg2 * 0xA0) + 0x30);
}

extern void func_001144B8(void *, s32, void *);

/* ER-125: from an m2c draft by hand: the local is a 4x4 float matrix (0x40 bytes) and its last row is passed on
   (m2c read a 64-word array and a separate word at 0x30). Names and types Unconfirmed. */
void func_0012CB08(void *arg0, void *arg1, void *arg2, s32 arg3) {
    f32 m[4][4];

    func_001144B8(arg2, arg3, arg1);
    func_0012CAD8(m, arg2, arg3);
    func_001C9B18(arg0, m[3]);
}

/* ruling 3.29: the body of func_00130180 (further down in this file), inlined here by the game (a reading; the name is Unofficial) */
static inline void inline_0012CB70(void *arg0, char *arg1, f32 *arg2) {
    f32 r[4][4];
    f32 v[4];

    v[3] = 0.0f;
    v[1] = arg2[1];
    v[0] = -arg2[0];
    v[2] = -arg2[2];
    func_0012C778(arg1);
    func_0012EAF8(r, (f32 (*)[4])(arg1 + 0x50));
    func_001C9F60(arg0, r, v);
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0012CB70(float *arg0, char *arg1, char *arg2) {
    f32 d[4];

    func_001CA018(d, arg2, arg1 + 0x90);
    inline_0012CB70(arg0, arg1, d);
}


/* ER-125: from an m2c draft by hand: two 4x4 float matrices and a vector (m2c read one 64-word array and words at
   0x30 / 0x40 / 0x80); the matrix's last row is passed on. Declared in this order for the game's stack layout.
   Names and types Unconfirmed. */
void func_0012CBF8(void *arg0, void *arg1, s32 arg2, void *arg3) {
    f32 m[4][4];
    f32 r[4][4];
    f32 v[4];

    func_0012CAD8(m, arg1, arg2);
    func_001CA018(v, arg3, m[3]);
    func_0012EAF8(r, m);
    func_001C9F60(arg0, r, v);
}

/* ER-351: by hand. Returns its last func_001E41B8 result (the value it stores at arg0[1]); func_00151670
   (text_00150878) declares it f32 so (recipes 2.93). Names and types Unconfirmed. */
f32 func_0012CC68(f32 *arg0, void *arg1, s32 arg2, void *arg3) {
    f32 sp[4];
    f32 t;

    func_0012CBF8(sp, arg1, arg2, arg3);
    arg0[0] = func_001E41B8(-sp[1], sqrtf(sp[0] * sp[0] + sp[2] * sp[2]));
    arg0[1] = t = func_001E41B8(sp[0], sp[2]);
    arg0[2] = arg0[3] = 0.0f;
    return t;
}


/* ER-035. Builds two matrices for entry idx of a0 (func_0012CAD8, func_0012EAF8), takes the heading of a2 seen
   from there (atan2 of x and z, a reading) plus the entry's angle at +0x54 (entries of 0xA0 bytes at a0 + 0xE0),
   and wraps it into [-pi, pi]. Names, types and the matrix reading Unconfirmed. */
float func_0012CD08(void *a0, int idx, void *a2) {
    float m0[4][4];
    float m1[4][4];
    float v0[4];
    float v1[4];
    float f;

    func_0012CAD8(m0, a0, idx);
    func_001CA018(v0, a2, m0[3]);
    func_0012EAF8(m1, m0);
    func_001C9F60(v1, m1, v0);
    f = *(float *)(*(char **)((char *)a0 + 0xE0) + idx * 0xA0 + 0x54) + func_001E41B8(v1[0], v1[2]);
    while (3.14159274f < f) f -= 6.28318548f;
    while (f < -3.14159274f) f += 6.28318548f;
    return f;
}

extern float func_0012E7B0(float, float);
extern float func_00130378(char *, s32);

/* ER-301: by hand from the m2c draft, as func_00130258: func_00130378's result taken before the angle wrap; arg1
   passes through to it. Names, types and offsets are Unconfirmed readings. */
float func_0012CE18(char *arg0, char *arg1) {
    f32 a;
    f32 r;

    r = func_00130378(*(char **)(arg0 + 0x130), (s32)arg1);
    a = *(f32 *)(*(char **)(arg0 + 0x134) + 4) + 6.2831855f;
    return func_0012E7B0(r, (a - (f32)(s32)(a / 6.2831855f) * 6.2831855f) - 3.1415927f);
}

/* ruling 3.29: the body of func_0012FB90 (further down in this file) with no output vector, inlined here by the game (a reading) */
static inline s32 inline_0012CE88(char *arg0, f32 *arg1) {
    f32 v[4];
    s32 a;

    a = func_0012BCE0(v, (s32 *)arg0, arg1);
    return a | func_0012BF08(NULL, arg0, v);
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
f32 func_0012CE88(char *arg0, s32 arg1) {
    f32 u[4];
    char *o;
    f32 r;

    o = *(char **)arg0;
    if (arg1 != 0) {
        if (inline_0012CE88(arg0, (f32 *)(o + 0x90)) != 0) {
            func_001CA018(u, arg0 + 0x80, o + 0x90);
            r = 1.0f;
            if (u[0] * *(f32 *)(o + 0x50) + u[2] * *(f32 *)(o + 0x58) >= 0.0f) {
                r = -1.0f;
            }
            return r;
        }
    }
    if (func_0012CE18(arg0, o + 0x90) < 0.0) {
        return 1.0f;
    }
    return -1.0f;
}

extern double fabs(double);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_0012CF90(char *arg0, s32 arg1, f32 *arg2) {
    f32 v[4];
    f32 u[4];
    f32 f;
    s32 i;

    func_001CA018(v, *(char **)(*(char **)(arg0 + 0xC) + 0x130), *(char **)(arg0 + 0xE0) + arg1 * 0xA0 + 0x30);
    func_0012C938((s32)u, (s32)arg0, arg1, v);
    if (fabs(u[1]) > arg2[0]) {
        return 4;
    }
    if (arg2[1] < 3.1415927f) {
        if (fabs(func_001E41B8(u[0], u[2])) >= arg2[1]) {
            return 4;
        }
    }
    f = sqrtf(u[0] * u[0] + u[2] * u[2]);
    for (i = 0; i < 4; i++) {
        if (f <= arg2[2 + i]) {
            break;
        }
    }
    return i;
}

extern f32 D_001FF474[];

/* ruling 3.29: the body of func_001306E8 (further down in this file), inlined here by the game (a reading; the name is Unofficial) */
static inline f32 inline_0012D138(void *arg0) {
    return fabs(D_001FF474[0] - *(f32 *)(*(char **)arg0 + 0x94));
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_0012D138(void *arg0, void *arg1) {
    f32 *v = arg1;
    char *o;
    f32 t;
    f32 f;
    s32 i;

    if (v[0] < inline_0012D138(arg0)) {
        return 4;
    }
    if (v[1] < 3.1415927f) {
        o = *(char **)arg0;
        f = func_00130378(o + 0x90, *(s32 *)((char *)arg0 + 0x130));
        t = *(f32 *)(o + 0xA4) + 6.2831855f;
        if (fabs(func_0012E7B0(f, (t - (f32)(s32)(t / 6.2831855f) * 6.2831855f) - 3.1415927f)) >= v[1]) {
            return 4;
        }
    }
    f = func_001114E8(*(char **)arg0 + 0x90, *(f32 **)((char *)arg0 + 0x130));
    for (i = 0; i < 4; i++) {
        if (f <= v[2 + i]) {
            break;
        }
    }
    return i;
}


/* ER-125: from an m2c draft by hand (the local is four floats, not m2c's 64 words). Names and types Unconfirmed. */
void func_0012D2D8(void *arg0, void *arg1) {
    f32 v[4];

    func_001CA018(v, arg1, D_001FF340);
    func_001CA0C0(arg0, v);
}

/* ER-171: drafted with m2c (tools/m2c_bulk.py --plain), frame array split into typed locals; names, types and offsets are Unconfirmed readings. */
void func_0012D318(s8 *arg0, void *arg1) {
    f32 r[4];
    f32 v[4];
    s8 *temp_16;

    v[3] = 0.0f;
    v[1] = *(f32 *)((char *)arg1 + 4);
    v[0] = -*(f32 *)arg1;
    v[2] = -*(f32 *)((char *)arg1 + 8);
    func_0012C778(arg0);
    func_001C9F60(r, arg0 + 0x50, v);
    temp_16 = arg0 + 0x90;
    func_001C9FE8(temp_16, temp_16, r);
}

extern void func_0012D318(s8 *arg0, void *arg1);

/* ER-189: by hand (m2c lost the stack vector): {0, 0, a, 0} to func_0012D318. arg0 typed as the callers declare it.
   Names, types and offsets are Unconfirmed readings. */
void func_0012D388(s32 arg0, f32 a) {
    f32 v[4];

    v[0] = 0.0f;
    v[2] = a;
    v[1] = 0.0f;
    v[3] = 0.0f;
    func_0012D318((s8 *)arg0, v);
}

extern void func_0012D3B8(char *, float, float);

/* ER-223 (ER-225's rc6 plain MATCH): {a, 0, b, 0} to func_0012D318, as func_0012D388 beside it. Names, types and
   offsets are Unconfirmed readings. */
void func_0012D3B8(char *arg0, float fparg0, float fparg1) {
    f32 v[4];

    v[0] = fparg0;
    v[1] = 0;
    v[2] = fparg1;
    v[3] = 0;
    func_0012D318((s8 *)arg0, v);
}


/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
f32 func_0012D3E8(void *arg0, void *arg1, f32 fparg0) {
    f32 sp[4];
    f32 temp_f0;
    f32 temp_f20;

    func_001CA018(sp, arg1, *(s32 *)arg0 + 0x90);
    temp_f0 = func_001E41B8(sp[0], sp[2]);
    temp_f20 = 1.5707964f - temp_f0;
    *(f32 *)((char *)arg0 + 0x90) = (f32) (func_001E3DE0(temp_f20) * fparg0);
    *(f32 *)((char *)arg0 + 0x98) = (f32) (func_001E3EC8(temp_f20) * fparg0);
    return temp_f0;
}

extern float sqrtf(float);

/* ER-063. a0+0x90 (a vector, reading) is moved by d (x and z negated) through the matrix at (*a0)+0x50, then clamped
   to length max (func_0012D568 inline); returns the length. Names and types Unconfirmed. */
float func_0012D470(char *a0, float *d, float max) {
    float m[4];
    float t[4];
    float *v;
    char *o;
    float len;

    v = (float *)(a0 + 0x90);
    o = *(char **)a0;
    t[0] = -d[0];
    t[1] = d[1];
    t[2] = -d[2];
    t[3] = 0.0f;
    func_0012C778(o);
    func_001C9F60(m, o + 0x50, t);
    func_001C9FE8(v, v, m);
    len = sqrtf(*(float *)(a0 + 0x90) * *(float *)(a0 + 0x90) + *(float *)(a0 + 0x94) * *(float *)(a0 + 0x94)
                + *(float *)(a0 + 0x98) * *(float *)(a0 + 0x98));
    if (max < len) {
        func_001CA048(v, v, max / len);
        len = max;
    }
    return len;
}

/* ER-041 (placed by ER-063). Clamps v to length max; returns the length. Names and types Unconfirmed. */
float func_0012D568(float *v, float max) {
    float len = sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);

    if (max < len) {
        func_001CA048(v, v, max / len);
        len = max;
    }
    return len;
}


/* ER-063 / ER-086: matched with -fno-edge-lcm (ruling 3.11); func_001CA048 takes its float last (only the order of
   the argument moves shows it). Names, types and offsets are Unconfirmed readings. */
s32 func_0012D600(float *out, float *v, float lo0, float hi0, float lo1, float hi1) {
    float a[2];
    float m[16];
    s32 r;
    float len;
    float *p;

    r = 0;
    a[0] = func_001E41B8(-v[1], sqrtf(v[0] * v[0] + v[2] * v[2]));
    a[1] = func_001E41B8(v[0], v[2]);
    if (a[0] < lo0) {
        a[0] = lo0;
        r = 1;
    }
    if (hi0 < a[0]) {
        a[0] = hi0;
        r = 1;
    }
    if (a[1] < lo1) {
        a[1] = lo1;
        r = 1;
    }
    if (hi1 < a[1]) {
        a[1] = hi1;
        r = 1;
    }
    if (r != 0) {
        func_001D7778(m, D_001F5780, a[0]);
        func_001D7820(m, m, a[1]);
        p = &m[8];
        len = sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
        func_001CA048(out, p, len);
    }
    return r;
}

/* ER-063. As func_0012D470 with d = {0, 0, a, 0} and the length taken in x / z only. Names and types Unconfirmed. */
float func_0012D7C0(char *a0, float a, float max) {
    float m[4];
    float q[4];
    float t[4];
    float *v;
    char *o;
    float len;

    q[0] = 0.0f;
    q[1] = 0.0f;
    q[2] = a;
    q[3] = 0.0f;
    v = (float *)(a0 + 0x90);
    o = *(char **)a0;
    t[0] = -q[0];
    t[1] = q[1];
    t[2] = -q[2];
    t[3] = 0.0f;
    func_0012C778(o);
    func_001C9F60(m, o + 0x50, t);
    func_001C9FE8(v, v, m);
    len = sqrtf(*(float *)(a0 + 0x90) * *(float *)(a0 + 0x90) + *(float *)(a0 + 0x98) * *(float *)(a0 + 0x98));
    if (max < len) {
        func_001CA048(v, v, max / len);
        len = max;
    }
    return len;
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
f32 func_0012D8B8(char *arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 sp[12];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f3;
    s8 *temp_16;
    void *temp_4;

    sp[5] = 0;
    temp_16 = (*(s8 **)((char *)arg0 + 0));
    (*(f32 *)&sp[8]) = -fparg0;
    (*(f32 *)&sp[10]) = -fparg1;
    sp[7] = 0;
    sp[9] = sp[5];
    sp[11] = sp[5];
    *(f32 *)((s8 *)sp + 0x10) = fparg0;
    (*(f32 *)&sp[6]) = fparg1;
    func_0012C778(temp_16);
    func_001C9F60(sp, temp_16 + 0x50, &sp[8]);
    temp_4 = arg0 + 0x90;
    func_001C9FE8(temp_4, temp_4, sp);
    temp_f1 = (*(f32 *)((char *)arg0 + 0x90));
    temp_f0 = (*(f32 *)((char *)arg0 + 0x98));
    var_f3 = sqrtf((temp_f1 * temp_f1) + (temp_f0 * temp_f0));
    if (fparg2 < var_f3) {
        temp_f2 = fparg2 / var_f3;
        (*(f32 *)((char *)arg0 + 0x90)) = (f32) ((*(f32 *)((char *)arg0 + 0x90)) * temp_f2);
        var_f3 = fparg2;
        (*(f32 *)((char *)arg0 + 0x98)) = (f32) ((*(f32 *)((char *)arg0 + 0x98)) * temp_f2);
    }
    return var_f3;
}

/* ER-183's draft (B\func_0012D9B8_best.c), placed by ER-264 under ruling 3.25 (recipes 2.64); names, types and
   offsets are Unconfirmed readings. */
s32 func_0012D9B8(char *arg0, f32 d) {
    char *o;
    f32 lim;

    o = *(char **)arg0;
    *(u8 *)(arg0 + 0x5A) &= 0xFD;
    *(s16 *)(arg0 + 0x5C) = 0;
    *(f32 *)(o + 0x94) += d;
    *(f32 *)(arg0 + 0x50) += d;
    if (d >= 0.0f) {
        lim = *(f32 *)(arg0 + 0x54);
        if (lim <= *(f32 *)(o + 0x94)) {
            *(f32 *)(o + 0x94) = lim;
            return 1;
        }
    }
    return 0;
}

/* ER-301: by hand from the m2c draft: the game's rotated loop (the first pass enters after the a += v step) written
   with a goto into the loop body; n counts the steps, at most 10000. Names, types and offsets are Unconfirmed
   readings. */
s32 func_0012DA18(f32 a, f32 lim, f32 v, f32 d) {
    s32 n;

    a += v;
    n = 1;
    goto start;
    while (n < 10000) {
        a += v;
start:
        v += d;
        if (v < 0.0f) {
            n++;
            continue;
        }
        if (lim <= a) {
            break;
        }
        n++;
    }
    return n;
}

extern f32 func_001314C8(s32 arg0, s32 arg1);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain), func_001314C8 declared f32 by hand; names, types and offsets are Unconfirmed readings. */
s32 func_0012DA68(void **arg0, f32 fparg0, f32 fparg1, s32 arg1, s32 arg2) {
    f32 var_f2;
    s32 var_3;

    if (arg1 >= arg2) {
        var_f2 = 1.0f;
    } else {
        var_f2 = func_001314C8(arg1, arg2);
    }
    var_3 = 1;
    *(f32 *)((char *)(*arg0) + 0xA4) = (f32) (fparg0 + (fparg1 * var_f2));
    if (var_f2 != 1.0f) {
        var_3 = 0;
    }
    return var_3;
}

extern float func_0012E820(char *, float, float);

/* ER-188 + ER-198: drafted with m2c (tools/m2c_bulk.py --plain, ER-188's run rc0), the stack array typed f32;
   declared as the file's extern has it (float (void *, s32, f32)), returning func_0012E820's float (recipes 2.46);
   names, types and offsets are Unconfirmed readings. */
float func_0012DAF8(void *arg0, s32 arg1, f32 fparg0) {
    f32 sp[4];
    f32 temp_f0;

    func_001CA018(sp, (void *)arg1, *(char **)arg0 + 0x90);
    temp_f0 = func_001E41B8(sp[0], sp[2]) + 6.2831855f;
    return func_0012E820(*(char **)arg0 + 0xA4, (temp_f0 - ((f32) (s32) (temp_f0 / 6.2831855f) * 6.2831855f)) - 3.1415927f, fparg0);
}

extern void func_001CA078(void *, void *, void *);

/* ER-137: drafted with m2c (tools/m2c_bulk.py --plain, stores in offset order); names, types and offsets are
   Unconfirmed readings. ER-264 (recipes 2.64): the zero stores written as floats (0.0f), as the records are two
   float vectors (Unconfirmed); the same code under both aliasing settings. */
void func_0012DB88(char *arg0, f32 *arg1, f32 *arg2) {
    char *v = arg0 + 0x20;

    *(f32 *)(arg0 + 0x20) = arg1[0] - arg2[0];
    *(f32 *)(arg0 + 0x24) = 0.0f;
    *(f32 *)(arg0 + 0x28) = arg1[2] - arg2[2];
    *(f32 *)(arg0 + 0x2C) = 0.0f;
    func_001CA0C0(v, v);
    *(f32 *)(arg0 + 0x10) = 0.0f;
    *(f32 *)(arg0 + 0x14) = 1.0f;
    *(f32 *)(arg0 + 0x18) = 0.0f;
    *(f32 *)(arg0 + 0x1C) = 0.0f;
    func_001CA078(arg0, arg0 + 0x10, v);
}

extern void func_0012EEB0(float *out, float *src);

/* ER-339: by hand: a matrix built from entry arg1's position less arg3 (rows 1 and 2 as func_0012DB88 builds them,
   with up = (0, 1, 0)), multiplied by entry arg2's matrix; its three angles go to func_0012E820 with arg4's three
   floats. Names, types and offsets are Unconfirmed readings. */
void func_0012DC10(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    f32 m[4][4];
    f32 m2[4][4];
    f32 a[4];
    f32 b[4];
    f32 c[4];

    func_001CA018(a, *(char **)((char *)arg0 + 0xE0) + arg1 * 0xA0 + 0x30, (void *)arg3);
    func_001CA0C0(m[2], a);
    a[0] = 0.0f;
    a[1] = 1.0f;
    a[2] = 0.0f;
    a[3] = 0.0f;
    func_001CA048(b, m[2], m[2][0] * a[0] + m[2][1] * a[1] + m[2][2] * a[2]);
    func_001CA018(m[1], a, b);
    func_001CA0C0(m[1], m[1]);
    func_001CA078(m, m[1], m[2]);
    func_0012EAF8(m2, (f32 (*)[4])(*(char **)((char *)arg0 + 0xE0) + arg2 * 0xA0));
    func_001C9EE8((float *)m, (float *)m2, (char *)m);
    func_0012EEB0(c, (float *)m);
    func_0012E820(*(char **)((char *)arg0 + 0xE0) + arg1 * 0xA0 + 0x50, c[0], ((f32 *)arg4)[0]);
    func_0012E820(*(char **)((char *)arg0 + 0xE0) + arg1 * 0xA0 + 0x54, c[1], ((f32 *)arg4)[1]);
    func_0012E820(*(char **)((char *)arg0 + 0xE0) + arg1 * 0xA0 + 0x58, c[2], ((f32 *)arg4)[2]);
}

extern f32 D_0032F530[];

/* ER-314: by a helper. The body is a static inline helper (Unofficial name, LuciDin's go in the ER-314 session,
   Thu 3 Dec 2026): gcc puts an inlined function's frame in a stack temp addressed through one pseudo, which gives
   the game's &m in $s3 and every other helper local rebuilt per call; the outer c[4][4] (rows 0-2 used, row 3 the
   untouched 0x30-0x3F) is passed in by pointer. The record addresses are integer sums (base as s32: the game's
   addu operand order). Names, types and offsets are Unconfirmed readings. */
static inline void inline_0012DDA0(void *arg0, s32 arg1, s32 arg2, void *arg3, f32 *arg4, f32 (*c)[4]) {
    f32 m[4][4];
    f32 t[4];
    f32 pad[4]; /* ruling 3.13: frame-sizing local */
    f32 d[4];
    f32 e[4];
    f32 *p;

    p = (f32 *)(arg2 * 0xA0 + *(s32 *)((char *)arg0 + 0xE0));
    func_001C9F60(t, p, (void *)(arg1 * 0xA0 + *(s32 *)((char *)arg0 + 0xE0) + 0x40));
    func_0012EAF8(m, (f32 (*)[4])p);
    func_001CA018(d, t, arg3);
    func_001C9F60(c[2], m, d);
    if (arg4 != NULL) {
        func_0012D600(c[2], c[2], arg4[0], arg4[1], arg4[2], arg4[3]);
    }
    func_001CA0C0(c[2], c[2]);
    d[0] = 0.0f;
    d[1] = 1.0f;
    d[2] = 0.0f;
    d[3] = 0.0f;
    func_001C9F60(d, m, D_0032F530);
    func_001CA048(e, c[2], c[2][0] * d[0] + c[2][1] * d[1] + c[2][2] * d[2]);
    func_001CA018(c[1], d, e);
    func_001CA0C0(c[1], c[1]);
}

extern void func_0012F160(s8 *arg0, f32 *arg1, f32 fparg0);

void func_0012DDA0(void *arg0, s32 arg1, s32 arg2, void *arg3, f32 *arg4, f32 arg5) {
    f32 c[4][4];

    inline_0012DDA0(arg0, arg1, arg2, arg3, arg4, c);
    func_001CA078(c[0], c[1], c[2]);
    func_0012F160((s8 *)(*(char **)((char *)arg0 + 0xE0) + arg1 * 0xA0 + 0x50), c[0], arg5);
}

extern void func_0012DDA0(void *, s32, s32, void *, f32 *, f32);

/* ER-125: from an m2c draft by hand (the local is four floats, not m2c's 64 words): converts four angles from degrees
   to radians and passes them on. Names and types Unconfirmed. */
void func_0012DF30(void *arg0, s32 arg1, s32 arg2, void *arg3, f32 *arg4, f32 arg5) {
    f32 r[4];
    f32 *d = r;
    s32 i = 3;

    do {
        i--;
        *d++ = (*arg4++ * 3.1415927f) / 180.0f;
    } while (i >= 0);
    func_0012DDA0(arg0, arg1, arg2, arg3, r, arg5);
}

/* ER-314's match (recipes 2.78); placed with ee-gcc r2 (ruling 3.60).
   inline_0012DF30 is an Unofficial name (ruling 3.29: the game's code reads as the inlined bodies of func_0012DF30 and
   func_0012DDA0). Names, types and offsets are Unconfirmed readings. */
static inline void inline_0012DF30(f32 *r, f32 *arg4) {
    s32 i;

    for (i = 0; i < 4; i++) {
        r[i] = (arg4[i] * 3.1415927f) / 180.0f;
    }
}

extern void func_0012EB60(f32 *arg0, f32 *arg1, f32 arg2);

void func_0012DF90(void *arg0, s32 arg1, s32 arg2, void *arg3, f32 *arg4, f32 arg5, f32 arg6) {
    f32 c[4][4];
    f32 pad[4][4]; /* ruling 3.13: frame-sizing local */
    f32 r[4];

    inline_0012DF30(r, arg4);
    inline_0012DDA0(arg0, arg1, arg2, arg3, r, c);
    func_001CA078(c[0], c[1], c[2]);
    func_0012EB60(c[0], c[0], (arg6 * 3.1415927f) / 180.0f);
    func_0012F160((s8 *)(*(char **)((char *)arg0 + 0xE0) + arg1 * 0xA0 + 0x50), c[0], arg5);
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0012E198(f32 *arg0, f32 (*arg1)[4], void *arg2, void *arg3, f32 *arg4) {
    f32 m[4][4];
    f32 c[4][4];
    f32 t[4];
    f32 pad[4]; /* ruling 3.13: frame-sizing local */
    f32 d[4];
    f32 e[4];

    func_001C9F60(t, arg1, arg2);
    func_0012EAF8(m, arg1);
    func_001CA018(d, t, arg3);
    func_001C9F60(c[1], m, d);
    if (arg4 != NULL) {
        func_0012D600(c[1], c[1], arg4[0], arg4[1], arg4[2], arg4[3]);
    }
    func_001CA0C0(c[1], c[1]);
    d[0] = 0.0f;
    d[1] = 1.0f;
    d[2] = 0.0f;
    d[3] = 0.0f;
    func_001C9F60(d, m, D_0032F530);
    func_001CA048(e, c[1], c[1][0] * d[0] + c[1][1] * d[1] + c[1][2] * d[2]);
    func_001CA018(c[2], d, e);
    func_001CA0C0(c[2], c[2]);
    func_001CA048(c[2], c[2], -1.0f);
    func_001CA078(c[0], c[1], c[2]);
    func_0012EEB0(arg0, (f32 *)c);
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
f32 func_0012E320(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 d;
    s32 v;

    v = *arg0;
    d = (*arg1 >= 0) ? 1 : -1;
    while (arg2 > 0) {
        if (d < 0) {
            v -= arg2;
            if (v < arg3) {
                arg2 = arg3 - v;
                d = 1;
                v = arg3;
                continue;
            }
        } else {
            v += arg2;
            if (arg4 < v) {
                arg2 = v - arg4;
                d = -1;
                v = arg4;
                continue;
            }
        }
        break;
    }
    *arg0 = v;
    *arg1 = d;
    return ((f32)v * 3.1415927f) / 180.0f;
}

void func_00131678(void *arg0, s8 arg1);

/* ER-112: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. ER-403: arg2
   is s32 (m2c had s16): the callers pass it unextended. */
void func_0012E3B0(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((char *)arg0 + 0xB8) = arg1;
    *(s16 *)((char *)arg0 + 0x74) = arg2;
    func_00131678(arg0, 1);
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; early return; the callback called with two arguments, its
   parameter void * as the file's extern says (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
s32 func_0012E3C8(char *arg0, void *arg1, s32 arg2) {
    if (arg1 == NULL) {
        return 0;
    }
    *(void **)((char *)arg0 + 0xBC) = *(void **)((char *)arg0 + 0xB8);
    *(u16 *)((char *)arg0 + 0x72) = *(u16 *)((char *)arg0 + 0x6E);
    *(u16 *)((char *)arg0 + 0x70) = *(u16 *)((char *)arg0 + 0x6C);
    *(void **)((char *)arg0 + 0xB8) = arg1;
    *(s8 *)((char *)arg0 + 0x5B) = 0;
    *(u16 *)((char *)arg0 + 0x6E) = 0;
    *(u16 *)((char *)arg0 + 0x6C) = 0;
    if (arg2 != 0) {
        ((void (*)(void *, s32))arg1)(arg0, *(s32 *)arg0);
    }
    return 1;
}

extern char *func_0012E488(char *, char *, f32 *);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
char* func_0012E428(char *arg0, f32 fparg0) {
    char *p;
    char *q;

    if (arg0 == NULL) {
        p = NULL;
    } else {
        q = arg0;
        while (*(char **)(q + 0xE8) != NULL) {
            q = *(char **)(q + 0xE8);
        }
        p = q;
    }
    if (p == NULL) {
        return NULL;
    }
    return func_0012E488(arg0, p, &fparg0);
}


/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
char* func_0012E488(char *arg0, char *arg1, f32 *arg2) {
    char *r;
    f32 d;

    if (arg1 == NULL) {
        return NULL;
    }
    r = NULL;
    if (*(char **)(arg1 + 0xEC) != NULL) {
        r = func_0012E488(arg0, *(char **)(arg1 + 0xEC), arg2);
    }
    if (*(char **)(arg1 + 0xF0) != NULL) {
        r = func_0012E488(arg0, *(char **)(arg1 + 0xF0), arg2);
    }
    if (*(s16 *)(arg1 + 0x64) > 0 && arg0 != arg1 && *(u16 *)(arg1 + 4) == *(u16 *)(arg0 + 4)) {
        d = func_00111480((f32 *)(*(char **)arg0 + 0x90), (f32 *)(*(char **)arg1 + 0x90));
        if (d < *arg2) {
            *arg2 = d;
            r = arg1;
        }
    }
    return r;
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0012E568(s32 arg0, s32 arg1) {
    s32 temp_17;

    temp_17 = arg1 - arg0;
    if (temp_17 == 0) {
        return arg0;
    }
    return arg0 + (func_001E9C70() % (s32) (temp_17 + 1));
}

/* ER-125: from an m2c draft by hand (the draft's copy of lo into a second variable moved its move above the s1
   save); returns lo plus a random step up to hi - lo, negated half the time (reading Unconfirmed). */
s32 func_0012E5C0(s32 lo, s32 hi) {
    s32 d = hi - lo;

    if (d != 0) {
        lo += func_001E9C70() % (d + 1);
    }
    return (func_001E9C70() % 100 > 49) ? lo : -lo;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
f32 func_0012E640(f32 fparg0, f32 fparg1) {
    f32 temp_f21;

    temp_f21 = fparg1 - fparg0;
    if (temp_f21 == 0.0f) {
        return fparg0;
    }
    return fparg0 + ((temp_f21 * (f32) (func_001E9C70() & 0x7F)) / 127.0f);
}

/* ER-183: from the m2c draft by hand, the float twin of func_0012E5C0 (the result chosen with ?:; an if gives a
   branch, 8 words). Names, types and offsets are Unconfirmed readings. */
f32 func_0012E6B8(f32 lo, f32 hi) {
    f32 d = hi - lo;

    if (d != 0.0f) {
        lo += (d * (f32)(func_001E9C70() & 0x7F)) / 127.0f;
    }
    return (func_001E9C70() % 100 > 49) ? lo : -lo;
}

extern void func_00111620(s32 arg0, s32 arg1);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
u32 func_0012E750(s32 arg0, s32 arg1) {
    s32 temp_5;

    func_00111620(arg1, arg0);
    temp_5 = (s32) *(s32 *)((char *)arg0 + 8) >> 4;
    *(s32 *)arg0 = (s32) (((s32) *(s32 *)arg0 >> 4) - 0x800);
    *(s32 *)((char *)arg0 + 4) = (s32) (((s32) *(s32 *)((char *)arg0 + 4) >> 4) - 0x800);
    *(s32 *)((char *)arg0 + 8) = temp_5;
    return (u32) ~temp_5 >> 0x1F;
}

/* ER-026. Wraps the angle a - b into [-pi, pi] (a reading); names and types Unconfirmed. gcc pads each short loop to 6 instructions itself. */
float func_0012E7B0(float a, float b) {
    float f = a - b;

    if (3.14159274f < f) {
        do {
            f -= 6.28318548f;
        } while (3.14159274f < f);
    }
    if (f < -3.14159274f) {
        do {
            f += 6.28318548f;
        } while (f < -3.14159274f);
    }
    return f;
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
float func_0012E820(char *arg0, float a, float div) {
    float d;

    if (div <= 1.0f) {
        *(f32 *)arg0 = a;
        return 0.0f;
    }
    d = func_0012E7B0(a, *(f32 *)arg0);
    *(f32 *)arg0 += d / div;
    while (3.14159274f < *(f32 *)arg0) {
        *(f32 *)arg0 -= 6.28318548f;
    }
    while (*(f32 *)arg0 < -3.14159274f) {
        *(f32 *)arg0 += 6.28318548f;
    }
    return d;
}

/* ER-035. Turns the angle *a0 toward a by step (func_0012E7B0 gives the wrapped difference); stops on a when the
   step would pass it, wraps the result into [-pi, pi] and returns the difference left (0 when already there).
   Names and types Unconfirmed. */
float func_0012E908(float *a0, float a, float step) {
    float cur = *a0;
    float d = func_0012E7B0(a, cur);
    float r;

    if (d == 0.0f) return 0.0f;
    if (d < 0.0f) cur -= step;
    else cur += step;
    r = func_0012E7B0(a, cur);
    if (d * r <= 0.0f) {
        cur = a;
        r = 0.0f;
    }
    if (3.14159274f < cur) {
        do {
            cur -= 6.28318548f;
        } while (3.14159274f < cur);
    }
    if (cur < -3.14159274f) {
        do {
            cur += 6.28318548f;
        } while (cur < -3.14159274f);
    }
    *a0 = cur;
    return r;
}

/* ER-026. Moves *a0 toward a1 by (a1 - *a0) * a2, by at most a3 either way. Names and types Unconfirmed. */
void func_0012EA28(float *a0, float a1, float a2, float a3) {
    float d = (a1 - *a0) * a2;

    if (d < -a3) {
        *a0 = *a0 - a3;
    } else if (a3 < d) {
        *a0 = *a0 + a3;
    } else {
        *a0 = *a0 + d;
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0012EA78(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_6;
    s32 var_3;
    s32 var_7;

    var_3 = *arg0 + arg1;
    var_7 = 0;
    if (arg2 < var_3) {
        var_3 = arg2;
        var_7 = 1;
    }
    temp_6 = -arg2;
    if (var_3 < temp_6) {
        var_3 = temp_6;
        var_7 = -1;
    }
    *arg0 = var_3;
    return var_7;
}

/* ER-026. *a0 += a1, clamped to [-a2, a2]; returns 1 / -1 when clamped high / low, else 0. Types Unconfirmed. */
int func_0012EAB8(float *a0, float a1, float a2) {
    float f = *a0 + a1;
    int r = 0;

    if (a2 < f) {
        f = a2;
        r = 1;
    }
    a2 = -a2;
    if (f < a2) {
        f = a2;
        r = -1;
    }
    *a0 = f;
    return r;
}

/* ER-125: from an m2c draft by hand: transposes a 4x4 float matrix into a local and passes it on with $a0. Names and
   types Unconfirmed. */
void func_0012EAF8(void *arg0, f32 (*arg1)[4]) {
    f32 t[4][4];
    s32 i, j;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            t[i][j] = arg1[j][i];
        }
    }
    func_001D75C8((s32)arg0, (s32 *)t);
}

/* ER-125: from an m2c draft by hand (the local is a 4x4 float matrix, not m2c's 64 words). Names and types
   Unconfirmed. */
void func_0012EB60(f32 *arg0, f32 *arg1, f32 arg2) {
    f32 m[16];

    func_001D7778(m, D_001F5780, arg2);
    func_001C9EE8(arg0, arg1, (char *)m);
}


/* ER-086: by hand after func_0012EEB0 (-fno-edge-lcm, ruling 3.11); names, types and offsets are Unconfirmed readings. */
void func_0012EBB0(float *out, float *src) {
    float m[16];
    float e[4];
    float r[4];
    s32 flip;
    float len;

    flip = 1;
    func_001D75C8((s32)m, (s32 *)src);
    m[12] = 0.0f;
    m[13] = 0.0f;
    m[14] = 0.0f;
    m[15] = 0.0f;
    e[0] = 1.0f;
    e[1] = 0.0f;
    e[2] = 0.0f;
    e[3] = 0.0f;
    func_001C9F60(r, m, e);
    if (!(r[0] < 0.0f)) flip = 0;
    out[2] = func_001E41B8(r[1], r[0]);
    len = sqrtf(r[0] * r[0] + r[1] * r[1]);
    out[1] = func_001E41B8(-r[2], len);
    func_001D76D0(m, m, -out[2]);
    func_001D7820(m, m, -out[1]);
    e[0] = 0.0f;
    e[1] = 0.0f;
    e[2] = 1.0f;
    e[3] = 0.0f;
    func_001C9F60(r, m, e);
    out[0] = func_001E41B8(-r[1], r[2]);
    if (flip) {
        out[0] += 3.1415927f;
        out[1] = 3.1415927f - out[1];
        out[2] += 3.1415927f;
    }
    while (3.1415927f < out[0]) out[0] -= 6.2831855f;
    while (out[0] < -3.1415927f) out[0] += 6.2831855f;
    while (3.1415927f < out[1]) out[1] -= 6.2831855f;
    while (out[1] < -3.1415927f) out[1] += 6.2831855f;
    while (3.1415927f < out[2]) out[2] -= 6.2831855f;
    while (out[2] < -3.1415927f) out[2] += 6.2831855f;
}

/* ER-063 / ER-086: matched with -fno-edge-lcm (ruling 3.11); names, types and offsets are Unconfirmed readings. */
void func_0012EEB0(float *out, float *src) {
    float m[16];
    float e[4];
    float r[4];

    func_001D75C8((s32)m, (s32 *)src);
    m[12] = 0.0f;
    m[13] = 0.0f;
    m[14] = 0.0f;
    m[15] = 0.0f;
    e[0] = 1.0f;
    e[1] = 0.0f;
    e[2] = 0.0f;
    e[3] = 0.0f;
    func_001C9F60(r, m, e);
    out[1] = -func_001E41B8(r[2], r[0]);
    out[2] = func_001E41B8(r[1], sqrtf(r[0] * r[0] + r[2] * r[2]));
    func_001D7820(m, m, -out[1]);
    func_001D76D0(m, m, -out[2]);
    e[0] = 0.0f;
    e[1] = 0.0f;
    e[2] = 1.0f;
    e[3] = 0.0f;
    func_001C9F60(r, m, e);
    out[0] = func_001E41B8(-r[1], r[2]);
    while (3.1415927f < out[0]) out[0] -= 6.2831855f;
    while (out[0] < -3.1415927f) out[0] += 6.2831855f;
    while (3.1415927f < out[1]) out[1] -= 6.2831855f;
    while (out[1] < -3.1415927f) out[1] += 6.2831855f;
    while (3.1415927f < out[2]) out[2] -= 6.2831855f;
    while (out[2] < -3.1415927f) out[2] += 6.2831855f;
}

/* ER-049: clone of func_0014A940, placed by tools/clones.py (callee name is the only change). Tail call (`j`); reading Unconfirmed.
   ER-086: passes both pointers on to func_0012EEB0 (recipes 2.13); same code. */
void func_0012F158(float *arg0, float *arg1) {
    func_0012EEB0(arg0, arg1);
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
void func_0012F160(s8 *arg0, f32 *arg1, f32 fparg0) {
    s32 sp[4];
    f32 *var_16;
    f32 temp_f12;
    s32 var_18;
    s8 *var_17;

    func_0012F158(sp, arg1);
    var_17 = arg0;
    var_18 = 2;
    var_16 = sp;
    do {
        temp_f12 = *var_16;
        func_0012E820(var_17, temp_f12, fparg0);
        var_16 += 1;
        var_18 -= 1;
        var_17 += 4;
    } while (var_18 >= 0);
}

extern s32 D_0035B97C;
extern s32 D_0035B980;
extern s32 D_0035B984;
extern s32 func_0012F5F8(u16, u16, u16, s32 *, s32, s32, s32, s32);
extern s32 func_0012F688(u16, u16, u16, s16 *, s16, s16, s16, s32);
typedef struct { s32 x0; s16 *x4; s16 x8; s16 xA; s16 xC; } T12F1D8;

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void func_0012F1D8(T12F1D8 *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 i;
    T12F1D8 *p;

    if (D_0035B984 != D_0035B810) {
        D_0035B984 = D_0035B810;
        if (D_0035B828 & D_0035B82C & 1) {
            D_0035B980 = D_0035B980 == 0;
        }
        if (D_0035B980 != 0) {
            do {
                if (func_0012F5F8(D_0035B830 & D_0035B834, 0x40, 0x10, &D_0035B97C, 1, 0, arg1 - 1, 1) == 0) {
                    break;
                }
            } while (arg0[D_0035B97C].x4 == 0);
            p = &arg0[D_0035B97C];
            func_0012F688(D_0035B830, 0x20, 0x80, p->x4, p->x8, p->xA, p->xC, arg3);
            for (i = 0; i < arg1; i++) {
            }
        }
    }
}

extern s32 D_0035B988;
extern s32 D_0035B98C;
extern s32 D_0035B990;

typedef struct { s32 x0; s32 *x4; s32 x8; s32 xC; s32 x10; } R14; /* Unofficial: a 0x14-byte menu record (Unconfirmed) */

/* ER-198: by hand from the m2c draft; the record list read as an array of 0x14-byte records, the retry loop as do / while with a break, the empty count loop is the game's (as func_00132278); arg2 unused; names, types and offsets are Unconfirmed readings. */

void func_0012F2F0(R14 *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 i;

    if (D_0035B990 != D_0035B810) {
        D_0035B990 = D_0035B810;
        if (D_0035B828 & D_0035B82C & 1) {
            D_0035B98C = D_0035B98C == 0;
        }
        if (D_0035B98C != 0) {
            do {
                if (func_0012F5F8(D_0035B830 & D_0035B834, 0x40, 0x10, &D_0035B988, 1, 0, arg1 - 1, 1) == 0) {
                    break;
                }
            } while (arg0[D_0035B988].x4 == 0);
            func_0012F5F8(D_0035B830, 0x20, 0x80, arg0[D_0035B988].x4, arg0[D_0035B988].x8, arg0[D_0035B988].xC,
                          arg0[D_0035B988].x10, arg3);
            for (i = 0; i < arg1; i++) {
            }
        }
    }
}

extern s32 D_0035B994;
extern s32 D_0035B998;
extern s32 D_0035B99C;
int func_0012F550(u16 a0, u16 a1, u16 a2, float *p, float step, float lo, float hi, int wrap);

typedef struct { s32 x0; float *x4; float x8; float xC; float x10; } R14F; /* Unofficial: the float twin of func_0012F2F0's 0x14-byte record (Unconfirmed) */

/* ER-198: by hand from the m2c draft, func_0012F2F0's float twin; arg0 kept s32 as the file's extern of func_0012F418 has it and cast to a record array; func_0012F550 is defined later in the file, so its prototype (copied from its definition) is needed above, or its float arguments go as doubles; the empty count loop is the game's; names, types and offsets are Unconfirmed readings. */

void func_0012F418(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    R14F *r = (R14F *)arg0;
    s32 i;

    if (D_0035B99C != D_0035B810) {
        D_0035B99C = D_0035B810;
        if (D_0035B828 & D_0035B82C & 1) {
            D_0035B998 = D_0035B998 == 0;
        }
        if (D_0035B998 != 0) {
            do {
                if (func_0012F5F8(D_0035B830 & D_0035B834, 0x40, 0x10, &D_0035B994, 1, 0, arg1 - 1, 1) == 0) {
                    break;
                }
            } while (r[D_0035B994].x4 == 0);
            func_0012F550(D_0035B830, 0x20, 0x80, r[D_0035B994].x4, r[D_0035B994].x8, r[D_0035B994].xC,
                          r[D_0035B994].x10, arg3);
            for (i = 0; i < arg1; i++) {
            }
        }
    }
}

extern void func_0012F418(s32, s32, void *, s32);
extern char D_0035B9A0[];

/* ER-125: from an m2c draft by hand (its first two arguments pass through; the table is an unsized array, so not
   $gp-relative); names and types Unconfirmed. */
void func_0012F540(s32 arg0, s32 arg1) {
    func_0012F418(arg0, arg1, D_0035B9A0, 0);
}

/* ER-035. Steps *p by +step when a0 & a1 and by -step when a0 & a2 (button bits, a reading), then clamps it to
   [lo, hi], or wraps it to the other end when wrap is set; returns the sign of the change made (truncated to int).
   Names and types Unconfirmed. */
int func_0012F550(u16 a0, u16 a1, u16 a2, float *p, float step, float lo, float hi, int wrap) {
    float f, old;
    int i, r;

    if (p == NULL) return 0;
    f = *p;
    old = f;
    if (a0 & a1) f += step;
    if (a0 & a2) f -= step;
    if (f < lo) {
        if (wrap) f = hi;
        else f = lo;
    }
    if (hi < f) {
        if (wrap) f = lo;
        else f = hi;
    }
    *p = f;
    i = f - old;
    if (i != 0) {
        r = 1;
        if (i < 0) r = -1;
    } else {
        r = 0;
    }
    return r;
}

/* ER-301: the shape of func_0012F550 (its float twin) for this element type: steps *p by +step / -step on the button
   bits (a reading), clamps or wraps to [lo, hi], returns the sign of the change. The button masks a1 / a2 are u16
   (the game masks them). Names and types Unconfirmed. */
s32 func_0012F5F8(u16 a0, u16 a1, u16 a2, s32 *p, s32 step, s32 lo, s32 hi, s32 wrap) {
    s32 f, old;
    s32 i, r;

    if (p == NULL) return 0;
    f = *p;
    old = f;
    if (a0 & a1) f += step;
    if (a0 & a2) f -= step;
    if (f < lo) {
        if (wrap) f = hi;
        else f = lo;
    }
    if (hi < f) {
        if (wrap) f = lo;
        else f = hi;
    }
    *p = f;
    i = f - old;
    if (i != 0) {
        r = 1;
        if (i < 0) r = -1;
    } else {
        r = 0;
    }
    return r;
}

/* ER-301: the shape of func_0012F550 (its float twin) for this element type: steps *p by +step / -step on the button
   bits (a reading), clamps or wraps to [lo, hi], returns the sign of the change. The button masks a1 / a2 are u16
   (the game masks them). Names and types Unconfirmed. */
s32 func_0012F688(u16 a0, u16 a1, u16 a2, s16 *p, s16 step, s16 lo, s16 hi, s32 wrap) {
    s16 f, old;
    s32 i, r;

    if (p == NULL) return 0;
    f = *p;
    old = f;
    if (a0 & a1) f += step;
    if (a0 & a2) f -= step;
    if (f < lo) {
        if (wrap) f = hi;
        else f = lo;
    }
    if (hi < f) {
        if (wrap) f = lo;
        else f = hi;
    }
    *p = f;
    i = f - old;
    if (i != 0) {
        r = 1;
        if (i < 0) r = -1;
    } else {
        r = 0;
    }
    return r;
}

/* ER-301: the shape of func_0012F550 (its float twin) for this element type: steps *p by +step / -step on the button
   bits (a reading), clamps or wraps to [lo, hi], returns the sign of the change. The button masks a1 / a2 are u16
   (the game masks them). Names and types Unconfirmed. */
s32 func_0012F740(u16 a0, u16 a1, u16 a2, u8 *p, u8 step, u8 lo, u8 hi, s32 wrap) {
    u8 f, old;
    s32 i, r;

    if (p == NULL) return 0;
    f = *p;
    old = f;
    if (a0 & a1) f += step;
    if (a0 & a2) f -= step;
    if (f < lo) {
        if (wrap) f = hi;
        else f = lo;
    }
    if (hi < f) {
        if (wrap) f = lo;
        else f = hi;
    }
    *p = f;
    i = f - old;
    if (i != 0) {
        r = 1;
        if (i < 0) r = -1;
    } else {
        r = 0;
    }
    return r;
}

/* ER-112: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0012F7E0(void *arg0, s32 arg1, s32 arg2) {
    return func_0012B540(arg0, 0, arg1, arg2);
}

extern s32 func_0012B5F8(void *, s32, s32, u32, s32);

/* ER-112: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0012F808(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    return func_0012B5F8(arg0, 0, arg1, arg2, arg3);
}


/* ER-081: by hand from the m2c draft (the third argument is a u8); names, types and offsets are Unconfirmed readings. */
s32 func_0012F838(void *arg0, s32 arg1, u32 arg2) {
    return func_0012B5F8(arg0, arg1, *(u8 *)((char *)arg0 + arg1 + 0x148), arg2, *(u8 *)((char *)arg0 + 0x146) & (1 << arg1));
}

/* ER-081: by hand from the m2c draft (the third argument is a u8); names, types and offsets are Unconfirmed readings. */
s32 func_0012F870(void *arg0, u32 arg1) {
    return func_0012B5F8(arg0, 0, *(u8 *)((char *)arg0 + 0x148), arg1, *(u8 *)((char *)arg0 + 0x146) & 1);
}

extern s32 func_0012F8A0(void **, s32, s32, f32 fparg0);
s32 func_0012B6B0(void **arg0, s32 arg1, s32 arg2, f32 fparg0, s32 arg3);

/* ER-112: drafted with m2c (tools/m2c_bulk.py --plain); returns func_0012B6B0's value, second parameter s32 (the
   file's extern said void and s8); names, types and offsets are Unconfirmed readings. */
s32 func_0012F8A0(void **arg0, s32 arg1, s32 arg2, f32 fparg0) {
    return func_0012B6B0(arg0, 0, arg1, fparg0, arg2);
}

extern s32 func_0012B890(void **, s32, s32, s32, s16, f32, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0012F8C8(void **arg0, s32 arg1, s32 arg2, s16 arg3, s32 arg4, f32 fparg0) {
    return func_0012B890(arg0, 0, arg1 & 0xFF, arg2, arg3, fparg0, arg4);
}

extern s32 func_0012B930(char *, s32, s32, s32, s16, f32, s32);

/* ER-137: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings.
   The float in $f12 passes through untouched to func_0012B930 (the callers in this file pass 0.1f; Unconfirmed). */
s32 func_0012F900(char *arg0, s32 arg1, s32 arg2, s16 arg3, s32 arg4, f32 arg5) {
    return func_0012B930(arg0, 0, arg1, arg2, arg3, arg5, arg4);
}

extern s32 func_0012BA30(void *, s32, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0012F938(void *arg0, s32 arg1) {
    return func_0012BA30(arg0, 0, arg1);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0012F958(void *arg0, s32 arg1, f32 fparg0) {
    return func_0012BAE0(arg0, 0, arg1 & 0xFF, fparg0);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0012F978(void *arg0, s32 arg1, s8 arg2) {
    *(s8 *)((char *)(((arg1 * 0xA0) + *(s32 *)((char *)arg0 + 0xE0))) + 0x8A) = arg2;
}

extern s32 func_00165170(s32, s32, void *, f32);

/* ER-301: by hand from ER-289's draft. func_00165170 declared here with an s32 first parameter (its own code stores
   that argument with sw), and arg4 passed through in $f12 as text_00145120's extern (void *, s32, s32, s32, f32)
   says (the game leaves $f12 as it came in). Names, types and offsets are Unconfirmed readings. */
s32 func_0012F990(char **arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4) {
    return func_00165170(arg1, (arg3 << 0x10) | arg2, *arg0 + 0x90, arg4);
}

typedef struct {
    char pad0[0x1A4];
    s16 x1A4[1];
} T12F9C0;
typedef struct {
    u8 x0;
    u8 x1;
} T12F9C0_2;
typedef struct {
    char *x0;
    char pad4[0x14C];
    T12F9C0_2 x150[1];
} T12F9C0_3;

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_0012F9C0(void **arg0, s32 arg1) {
    s32 a;

    a = (((T12F9C0_3 *)arg0)->x150[arg1].x1 << 0x10) | ((T12F9C0_3 *)arg0)->x150[arg1].x0;
    return func_00165170((*(T12F9C0 **)(((T12F9C0_3 *)arg0)->x0 + 0x11C))->x1A4[arg1 + 0x10], a, ((T12F9C0_3 *)arg0)->x0 + 0x90, 2500.0f);
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_0012FA18(T12F9C0_3 *arg0, s32 arg1, f32 arg2) {
    s32 a;

    a = (arg0->x150[arg1].x1 << 0x10) | arg0->x150[arg1].x0;
    return func_00165170((*(T12F9C0 **)(arg0->x0 + 0x11C))->x1A4[arg1 + 0x10], a, arg0->x0 + 0x90, arg2);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0012FA68(void *arg0) {
    void *temp_6;

    temp_6 = *(void **)arg0;
    return func_00165170(*(s16 *)((char *)(*(void **)((char *)temp_6 + 0x11C)) + 0x1C4), (*(u8 *)((char *)arg0 + 0x151) << 0x10) | *(u8 *)((char *)arg0 + 0x150), temp_6 + 0x90, 2.5e+03f);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0012FAA8(void *arg0) {
    void *temp_6;

    temp_6 = *(void **)arg0;
    return func_00165170(*(s16 *)((char *)(*(void **)((char *)temp_6 + 0x11C)) + 0x1C6), (*(u8 *)((char *)arg0 + 0x153) << 0x10) | *(u8 *)((char *)arg0 + 0x152), temp_6 + 0x90, 2.5e+03f);
}

extern s32 func_001651C0(s16, s32, s32, f32);

/* Unofficial: the record x11C points at, with an s16 table at 0x1A4 (a reading). */
typedef struct {
    char pad0[0x1A4];
    s16 x1A4[1];
} T11C;

/* ER-189: by hand: the table read as an array index (`x1A4[arg1 + 0x10]` keeps the game's unfolded (arg1 + 0x10) * 2;
   pointer arithmetic folds it to + 0x1C4); the float passes through to func_001651C0, as the callers pass one.
   Names, types and offsets are Unconfirmed readings. */
s32 func_0012FAE8(void *arg0, int arg1, int arg2, int arg3, float f) {
    if (*(u8 *)((char *)arg0 + 0x79) >= 0x50) {
        *(u8 *)((char *)arg0 + 0x79) = func_001651C0((*(T11C **)(*(char **)arg0 + 0x11C))->x1A4[arg1 + 0x10], arg2, arg3, f);
    }
    return *(u8 *)((char *)arg0 + 0x79);
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0012FB48(void *arg0, s32 arg1) {
    if ((u8) *(u8 *)((char *)arg0 + 0x79) < 0x50U) {
        func_00165080((s32) *(u8 *)((char *)arg0 + 0x79), arg1 != 0);
        *(u8 *)((char *)arg0 + 0x79) = 0x50U;
    }
}

/* ER-125: from an m2c draft by hand (the local is four floats, not m2c's 64 words). Names and types Unconfirmed. */
s32 func_0012FB90(void *arg0, s32 *arg1, f32 *arg2) {
    f32 v[4];
    s32 a;

    a = func_0012BCE0(v, arg1, arg2);
    return a | func_0012BF08(arg0, (char *)arg1, v);
}

extern s32 func_00120DA0(void **, s32);
extern s16 func_0012C208(void **, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0012FBE8(void **arg0, s32 arg1) {
    if (func_00120DA0(arg0, arg1) != 0) {
        func_0012C208(arg0, arg1);
        return 1;
    }
    return 0;
}

extern s32 func_0012C2E8(char *, s32, s32, s32);

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
s32 func_0012FC38(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_0012C2E8(*arg0, arg1, arg2, arg3) != 0) {
        return func_00120DA0(arg0, arg1) != 0 ? (func_0012C208(arg0, arg1), 1) : 0;
    }
    return 0;
}

extern void func_0012CB08(void *arg0, void *arg1, void *arg2, s32 arg3);

/* ER-125: from an m2c draft by hand (two four-float locals; the u16 parameter is narrowed once on entry, recipes
   2.18). Names and types Unconfirmed. */
void func_0012FCA0(void **arg0, u16 arg1, s32 arg2, s32 arg3) {
    f32 a[4];
    f32 b[4];

    func_0012CB08(a, b, *arg0, arg3);
    func_0012C360(arg0, arg1, arg2, (s32)a, b);
}

extern void *func_0012C500(void *, s32, s32, s32, void *);

/* ER-301: by hand from the m2c draft, as func_0012FE10: $a0 and $a2 pass through, the negated vector goes on the
   stack; the record address is an int sum with the 0xE0 field read as s32 (as m2c read it; pointer sums give other
   registers). Names, types and offsets are Unconfirmed readings. */
void func_0012FD10(void **arg0, u16 arg1, s32 arg2, s32 arg3) {
    f32 v[4];
    char *p;

    p = (char *)(arg3 * 0xA0 + *(s32 *)((char *)*arg0 + 0xE0));
    v[0] = -*(f32 *)(p + 0x20);
    v[1] = -*(f32 *)(p + 0x24);
    v[2] = -*(f32 *)(p + 0x28);
    v[3] = 0.0f;
    func_0012C500(arg0, arg1, arg2, (s32)(p + 0x30), v);
}

extern void func_00130150(f32 *, void *, s32, f32 fparg0, f32 fparg1);

/* ER-125: from an m2c draft by hand (a four-float local; the u16 parameter is narrowed once on entry, recipes 2.18).
   Names and types Unconfirmed. */
void func_0012FD70(void **arg0, u16 arg1, s32 arg2, s32 arg3, void *arg4, f32 arg5, f32 arg6) {
    f32 v[4];

    func_00130150(v, *arg0, arg3, arg5, arg6);
    func_001C9FE8(v, *(char **)((char *)*arg0 + 0xE0) + arg3 * 0xA0 + 0x30, v);
    func_0012C500(arg0, arg1, arg2, (s32)v, arg4);
}

/* ER-125: from an m2c draft by hand: $a0 and $a2 pass through, the u16 parameter is narrowed on entry (recipes 2.18),
   and func_0012C500's value is returned (it returns func_0012C360's). Names and types Unconfirmed. */
void* func_0012FE10(void **arg0, u16 arg1, s32 arg2, s32 arg3) {
    char *p = *(char **)((char *)*arg0 + 0xE0) + arg3 * 0xA0;

    return func_0012C500(arg0, arg1, arg2, (s32)(p + 0x30), p + 0x10);
}


/* ER-125: from an m2c draft by hand (a four-float local; the u16 parameter is narrowed once on entry, recipes 2.18).
   Names and types Unconfirmed. */
void func_0012FE48(char **arg0, u16 arg1, s32 arg2, s32 arg3, void *arg4) {
    f32 v[4];

    func_00113C30(*arg0, arg3, v);
    func_0012C360(arg0, arg1, arg2, (s32)v, arg4);
}


/* ER-112: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0012FEB8(s8 arg0, s32 arg1, s32 arg2) {
    return func_0017D968((s32) arg0, arg1, arg2, 0, 0);
}

/* ER-183: by hand; returning func_0017D968's value (it passes through in $v0) puts the s8 parameter's sll after
   the $s1 save as in the game (void leaves 2 words: ER-125's prologue tie). Names and types Unconfirmed. */
void* func_0012FEE0(char *arg0, s8 arg1, s32 arg2) {
    f32 v[4];

    func_00113C30(arg0, arg2, v);
    return func_0017D968(arg1, (s32)v, (s32)(arg0 + 0xA0), 0, 0);
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0012FF38(s32 arg0, s32 arg1) {
    void *temp_2;

    temp_2 = func_0017D968(0x7E, arg0, arg0, 0, 0);
    if (temp_2 != NULL) {
        *(s32 *)((char *)temp_2 + 0x10) = arg1;
    }
}

/* ER-125: from an m2c draft by hand: the three field stores in the order 0x14, 0x30, 0x10 give the game's schedule
   (offset order and the other four orders do not); names and types Unconfirmed. */
void func_0012FF78(s32 arg0, s32 arg1, s32 arg2, f32 arg3) {
    char *p = func_0017D968(0x14, arg0, arg0, 0, 0);

    if (p != NULL) {
        *(s32 *)(p + 0x14) = arg2;
        *(f32 *)(p + 0x30) = arg3;
        *(s32 *)(p + 0x10) = arg1;
    }
}

/* ER-189: by hand (m2c lost the stack vector): {-x, y, -z, 0} built before func_0012C778, then passed to func_001C9F60.
   Names, types and offsets are Unconfirmed readings. */
void func_0012FFD8(void *arg0, char *arg1, f32 *arg2) {
    f32 v[4];

    v[0] = -arg2[0];
    v[1] = arg2[1];
    v[2] = -arg2[2];
    v[3] = 0.0f;
    func_0012C778(arg1);
    func_001C9F60(arg0, arg1 + 0x50, v);
}

/* ER-183: from the m2c draft by hand: two vectors, the second built from the first (x and z negated, the shape of
   func_0012D318), which gives the game's sw $0 then lwc1 reload. Names, types and offsets are Unconfirmed readings. */
void func_00130040(void *arg0, char *arg1, f32 a) {
    f32 d[4];
    f32 t[4];

    d[0] = 0.0f;
    d[1] = 0.0f;
    d[2] = a;
    d[3] = 0.0f;
    t[0] = -d[0];
    t[1] = d[1];
    t[2] = -d[2];
    t[3] = d[3];
    func_0012C778(arg1);
    func_001C9F60(arg0, arg1 + 0x50, t);
}

/* ER-290: by hand; names, types and offsets are Unconfirmed readings. ruling 3.18: a[0], a[2] and a[3] are stored and
   never read (the game has those stores; a[1] is read back for b[1] and b[3]). */
void func_001300B0(void *arg0, char *arg1, f32 x, f32 y) {
    f32 a[4];
    f32 b[4];

    a[0] = x;
    a[1] = 0;
    a[2] = y;
    a[3] = 0;
    b[0] = -x;
    b[1] = a[1];
    b[2] = -y;
    b[3] = a[1];
    func_0012C778(arg1);
    func_001C9F60(arg0, arg1 + 0x50, b);
}

/* ER-189: by hand (m2c lost the stack vector): {x, 0, z, 0} to func_0012C9D8, the first three arguments passed on.
   Names, types and offsets are Unconfirmed readings. */
void func_00130120(float *arg0, void *arg1, s32 arg2, f32 x, f32 z) {
    f32 v[4];

    v[0] = x;
    v[2] = z;
    v[1] = 0.0f;
    v[3] = 0.0f;
    func_0012C9D8(arg0, arg1, arg2, v);
}

/* ER-223 (ER-225's rc6 plain MATCH): {0, a, b, 0} to func_0012C9D8. Names, types and offsets are Unconfirmed
   readings. */
void func_00130150(f32 *arg0, void *arg1, s32 arg2, f32 fparg0, f32 fparg1) {
    f32 v[4];

    v[0] = 0;
    v[1] = fparg0;
    v[2] = fparg1;
    v[3] = 0;
    func_0012C9D8(arg0, arg1, arg2, v);
}

/* ER-171: drafted with m2c (tools/m2c_bulk.py --plain), frame array split into typed locals; names, types and offsets are Unconfirmed readings. */
void func_00130180(void *arg0, s8 *arg1, void *arg2) {
    f32 r[4][4];
    f32 v[4];

    v[3] = 0.0f;
    v[1] = *(f32 *)((char *)arg2 + 4);
    v[0] = -*(f32 *)arg2;
    v[2] = -*(f32 *)((char *)arg2 + 8);
    func_0012C778(arg1);
    func_0012EAF8(r, (f32 (*)[4])(arg1 + 0x50));
    func_001C9F60(arg0, r, v);
}

extern float func_0012CE18(char *, char *);

/* ER-289: a clone of func_00130C80 (tools/clones.py) with func_0012CE18 for its callee; the types are the ones the
   callers (text_00132200, text_0013DBC0) and func_0012CE18's other caller use. Names, types and offsets are
   Unconfirmed readings. */
float func_001301F8(char *arg0, char *arg1) {
    double d;

    d = func_0012CE18(arg0, arg1);
    if (d < 0.0) {
        d = 0.0 - d;
    }
    return d;
}

extern float func_0012DAF8(void *, s32, f32);

/* ER-189: by hand: returns func_0012E7B0's float (m2c had it void; recipes 2.42); func_00130378's result taken before the
   angle wrap (the game keeps it in $f0). Names, types and offsets are Unconfirmed readings. */
f32 func_00130258(char *arg0) {
    char *p;
    f32 a;
    f32 r;

    p = *(char **)arg0;
    r = func_00130378(p + 0x90, *(s32 *)(arg0 + 0x130));
    a = *(f32 *)(p + 0xA4) + 6.2831855f;
    return func_0012E7B0(r, (a - (f32)(s32)(a / 6.2831855f) * 6.2831855f) - 3.1415927f);
}

/* ER-189: by hand: the absolute value of func_00130258's computation in double, returned as float (recipes 2.42).
   Names, types and offsets are Unconfirmed readings. */
f32 func_001302C8(char *arg0) {
    char *p;
    f32 a;
    f32 r;
    double d;

    p = *(char **)arg0;
    r = func_00130378(p + 0x90, *(s32 *)(arg0 + 0x130));
    a = *(f32 *)(p + 0xA4) + 6.2831855f;
    d = func_0012E7B0(r, (a - (f32)(s32)(a / 6.2831855f) * 6.2831855f) - 3.1415927f);
    if (d < 0.0) {
        d = 0.0 - d;
    }
    return d;
}

/* ER-189: by hand: returns func_001E41B8's float (recipes 2.42; the callers declare it float). The address-taken
   vector keeps the jal. Names, types and offsets are Unconfirmed readings. */
float func_00130378(char *arg0, s32 arg1) {
    f32 v[4];

    func_001CA018(v, (void *)arg1, arg0);
    return func_001E41B8(v[0], v[2]);
}

/* ER-189: by hand: returns func_0012E7B0's float (m2c had it void; recipes 2.42). Names, types and offsets are Unconfirmed
   readings. */
f32 func_001303A8(char *arg0, void *arg1) {
    f32 v[4];
    f32 a;

    func_001CA018(v, arg1, arg0 + 0x90);
    a = func_001E41B8(v[0], v[2]) + 6.2831855f;
    return func_0012E7B0((a - (f32)(s32)(a / 6.2831855f) * 6.2831855f) - 3.1415927f, *(f32 *)(arg0 + 0xA4));
}

/* ER-286: from ER-188's m2c draft by hand: the sign test written as if / else inside the non-zero arm, so the
   `< 0` compare still sees the zero register the function returns (recipes 2.70). Names, types and offsets are
   Unconfirmed readings. */
f32 func_00130420(void *arg0, void *arg1) {
    f32 sp[4];
    f32 a;
    f32 t;
    f32 r;

    func_001CA018(sp, arg1, (char *)arg0 + 0x90);
    a = func_001E41B8(sp[0], sp[2]) + 6.2831855f;
    t = func_0012E7B0((a - ((f32)(s32)(a / 6.2831855f) * 6.2831855f)) - 3.1415927f, *(f32 *)((char *)arg0 + 0xA4));
    r = 0.0f;
    if (t != 0.0f) {
        if (t < 0.0f) {
            r = -1.0f;
        } else {
            r = 1.0f;
        }
    }
    return r;
}


/* ER-034. Returns s or -s by the sign of func_0012E7B0(angle from a0 + 0x90 to a1, wrapped into [-pi, pi), +0xA4)
   (a turn direction: reading). The sign as a nested `?:` gives the game's registers. Names and reading Unconfirmed. */
float func_001304C8(char *a0, char *a1, float s) {
    float v[4];
    float f;
    float d;
    float sign;

    func_001CA018(v, a1, a0 + 0x90);
    f = func_001E41B8(v[0], v[2]) + 6.28318548202514648438f;
    d = func_0012E7B0((f - (int)(f / 6.28318548202514648438f) * 6.28318548202514648438f) - 3.14159274101257324219f,
                      *(float *)(a0 + 0xA4));
    sign = (d == 0.0f) ? 0.0f : ((d < 0.0f) ? -1.0f : 1.0f);
    return (sign < 0.0f) ? -s : s;
}

/* ER-301: by hand from the m2c draft, as func_00111578: the square root taken before -v[1] is read (the game reloads
   it after the call), the two int zero stores in offset order. Names, types and offsets are Unconfirmed readings. */
void func_00130590(f32 *arg0, f32 *arg1, f32 *arg2) {
    f32 v[4];
    f32 s;

    func_001CA018(v, arg2, arg1);
    s = sqrtf(v[0] * v[0] + v[2] * v[2]);
    arg0[0] = func_001E41B8(-v[1], s);
    arg0[1] = func_001E41B8(v[0], v[2]);
    *(s32 *)&arg0[2] = 0;
    *(s32 *)&arg0[3] = 0;
}

/* ER-198: by hand from the m2c draft; f32 v[4] frame vector, the sqrtf taken into a local before the call (the game loads v[1] after it) and the 0x130 pointer named before the call (the game's lw $v0 + move); names, types and offsets are Unconfirmed readings. */

void func_00130628(char *arg0, float *arg1, void *arg2) {
    float v[4];
    float d;
    void *p;

    p = *(void **)(arg0 + 0x130);
    func_001CA018(v, p, arg2);
    d = sqrtf(v[0] * v[0] + v[2] * v[2]);
    arg1[0] = func_001E41B8(-v[1], d);
    arg1[1] = func_001E41B8(v[0], v[2]);
    *(s32 *)&arg1[2] = 0;
    *(s32 *)&arg1[3] = 0;
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
f32 func_001306C0(void *arg0) {
    return func_00111480((f32 *)(*(char **)arg0 + 0x90), *(f32 **)((char *)arg0 + 0x130));
}

/* ER-301: by hand from the m2c draft, as func_001302C8: the absolute value in double, returned as float (the 0xE4
   field of D_001FF390 less the 0x94 field). Names, types and offsets are Unconfirmed readings. */
f32 func_001306E8(char *arg0) {
    double d;

    d = D_001FF390.xE4 - *(f32 *)(*(char **)arg0 + 0x94);
    if (d < 0.0) {
        d = 0.0 - d;
    }
    return d;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain), float return set by hand (the game passes func_001114E8's $f0 on); names, types and offsets are Unconfirmed readings. */
float func_00130758(void *arg0) {
    return func_001114E8(*(char **)arg0 + 0x90, *(float **)((char *)arg0 + 0x130));
}

extern s32 func_0012D138(void *, void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_00130780(void *arg0) {
    return func_0012D138(arg0, arg0 + 0x138);
}

/* ER-125: from an m2c draft by hand (four floats, the second cleared; $a1 passes through to func_001CA018), as
   func_0012D2D8 with v[1] = 0. Names and types Unconfirmed. */
void func_001307A0(void *arg0, void *arg1) {
    f32 v[4];

    func_001CA018(v, arg1, D_001FF340);
    v[1] = 0.0f;
    func_001CA0C0(arg0, v);
}

/* ER-301: by hand from the m2c draft, the vector shape of func_0012C938 (x and z negated, w zero); the address
   arg0 + 0x90 held in a local from the start, as the game computes it before the 0x0 load. Names, types and offsets are
   Unconfirmed readings. */
void func_001307E0(void **arg0, f32 *arg1) {
    f32 v[4];
    char *q;
    char *p;

    q = (char *)arg0 + 0x90;
    p = *(char **)arg0;
    v[3] = 0.0f;
    v[1] = arg1[1];
    v[0] = -arg1[0];
    v[2] = -arg1[2];
    func_0012C778(p);
    func_001C9F60(q, p + 0x50, v);
}

/* ER-183: from the m2c draft by hand (the shape of func_0012D7C0 without its sqrt / clamp); the a0 + 0x90 pointer
   taken before the *a0 load keeps it in $s1 as in the game (3 words otherwise). Names, types and offsets are
   Unconfirmed readings. */
void func_00130848(char *a0, float a) {
    float q[4];
    float t[4];
    char *o;
    float *v;

    q[0] = 0.0f;
    q[1] = 0.0f;
    q[2] = a;
    q[3] = 0.0f;
    v = (float *)(a0 + 0x90);
    o = *(char **)a0;
    t[0] = -q[0];
    t[1] = q[1];
    t[2] = -q[2];
    t[3] = 0.0f;
    func_0012C778(o);
    func_001C9F60(v, o + 0x50, t);
}

/* ER-189: by hand in func_00130848's shape (recipes 2.42: two vectors, the second built from the first); t[3] copies q[1]
   (the game stores the reloaded 0 there). Names, types and offsets are Unconfirmed readings. */
void func_001308B8(char *a0, float a, float b) {
    float q[4];
    float t[4];
    char *o;
    float *v;

    q[0] = a;
    q[1] = 0.0f;
    q[2] = b;
    q[3] = 0.0f;
    v = (float *)(a0 + 0x90);
    o = *(char **)a0;
    t[0] = -q[0];
    t[1] = q[1];
    t[2] = -q[2];
    t[3] = q[1];
    func_0012C778(o);
    func_001C9F60(v, o + 0x50, t);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00130930(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f1;

    temp_f0 = *(f32 *)arg1;
    temp_f1 = *(f32 *)((char *)arg1 + 8);
    *(f32 *)arg0 = func_001E41B8(-*(f32 *)((char *)arg1 + 4), sqrtf((temp_f0 * temp_f0) + (temp_f1 * temp_f1)));
    *(f32 *)((char *)arg0 + 4) = func_001E41B8(*(f32 *)arg1, *(f32 *)((char *)arg1 + 8));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001309C0(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;

    temp_f0 = *(f32 *)arg1;
    temp_f1 = *(f32 *)((char *)arg1 + 8);
    *(f32 *)arg0 = func_001E41B8(-*(f32 *)((char *)arg1 + 4), sqrtf((temp_f0 * temp_f0) + (temp_f1 * temp_f1)));
    temp_f0_2 = func_001E41B8(*(f32 *)arg1, *(f32 *)((char *)arg1 + 8)) + 6.2831855f;
    *(f32 *)((char *)arg0 + 4) = (f32) ((temp_f0_2 - ((f32) (s32) (temp_f0_2 / 6.2831855f) * 6.2831855f)) - 3.1415927f);
}

extern float func_0012D470(char *a0, float *d, float max);

/* ER-081: by hand from the m2c draft; names, types and offsets are Unconfirmed readings. */
float func_00130A88(char *arg0, float *arg1, float fparg0) {
    float r;
    char *p;

    r = func_0012D470(arg0, arg1, fparg0);
    p = *(char **)arg0 + 0x90;
    func_001C9FE8(p, p, arg0 + 0x90);
    return r;
}

extern float func_0012D7C0(char *a0, float a, float max);

/* ER-081: by hand from the m2c draft; names, types and offsets are Unconfirmed readings. */
float func_00130AD0(char *arg0, float fparg0, float fparg1) {
    float r;
    char *p;

    r = func_0012D7C0(arg0, fparg0, fparg1);
    p = *(char **)arg0 + 0x90;
    func_001C9FE8(p, p, arg0 + 0x90);
    return r;
}

extern f32 func_0012D8B8(char *, f32, f32, f32);

/* ER-183: from the m2c draft by hand, the same shape as the function above: func_0012D8B8's float (it ends
   mov.s $f0, $f3) is kept live to the return, which keeps the sums out of $f0 as in the game; ignored, $f0 is
   reused (8 words). Names, types and offsets are Unconfirmed readings. */
f32 func_00130B18(char *arg0, f32 a, f32 b, f32 c) {
    char *p;
    f32 r;

    r = func_0012D8B8(arg0, a, b, c);
    p = *(char **)arg0;
    *(f32 *)(p + 0x90) += *(f32 *)(arg0 + 0x90);
    *(f32 *)(p + 0x98) += *(f32 *)(arg0 + 0x98);
    return r;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
f32 func_00130B60(void *arg0, f32 fparg0) {
    f32 *temp_17;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    void *temp_4;

    temp_17 = arg0 + 0x90;
    func_001CA048(temp_17, temp_17, fparg0);
    temp_f1 = *(f32 *)((char *)arg0 + 0x90);
    temp_f0 = *(f32 *)((char *)arg0 + 0x98);
    temp_f20 = sqrtf((temp_f1 * temp_f1) + (temp_f0 * temp_f0));
    temp_4 = *(s32 *)arg0 + 0x90;
    func_001C9FE8(temp_4, temp_4, temp_17);
    return temp_f20;
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
f32 func_00130BF8(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    void *temp_2;

    temp_f0_2 = (*(f32 *)((char *)arg0 + 0x90)) * fparg0;
    temp_f1 = (*(f32 *)((char *)arg0 + 0x98)) * fparg0;
    (*(f32 *)((char *)arg0 + 0x90)) = temp_f0_2;
    (*(f32 *)((char *)arg0 + 0x98)) = temp_f1;
    temp_f0 = sqrtf((temp_f0_2 * temp_f0_2) + (temp_f1 * temp_f1));
    temp_2 = (*(void **)((char *)arg0 + 0));
    (*(f32 *)((char *)temp_2 + 0x90)) = (f32) ((*(f32 *)((char *)temp_2 + 0x90)) + (*(f32 *)((char *)arg0 + 0x90)));
    (*(f32 *)((char *)temp_2 + 0x98)) = (f32) ((*(f32 *)((char *)temp_2 + 0x98)) + (*(f32 *)((char *)arg0 + 0x98)));
    return temp_f0;
}


/* ER-189: by hand: the absolute value of func_0012DAF8's float, in double (dpcmp / dpsub), returned as float (m2c had it
   void; recipes 2.42). func_0012DAF8 returns func_0012E820's float, so this file now declares it float (and
   func_00130CE0, which returns its value, float). Names, types and offsets are Unconfirmed readings. */
float func_00130C80(void *arg0, s32 arg1, f32 f) {
    double d;

    d = func_0012DAF8(arg0, arg1, f);
    if (d < 0.0) {
        d = 0.0 - d;
    }
    return d;
}


/* ER-081: drafted with m2c (tools/m2c_bulk.py --plain, pass-through retry); the float in $f12 passes through to
   func_0012DAF8 as its callers in text_001388E8 / text_0013A410 / text_0013B748 pass one (recipes 2.16).
   Names, types and offsets are Unconfirmed readings. */
float func_00130CE0(char *arg0, f32 fparg0) {
    return func_0012DAF8(arg0, *(s32 *)(arg0 + 0x130), fparg0);
}

/* ER-189: by hand: the absolute value of func_0012DAF8's float in double, returned as float (m2c had it void; recipes
   2.42), as func_00130C80. Names, types and offsets are Unconfirmed readings. */
f32 func_00130D00(char *arg0, f32 f) {
    double d;

    d = func_0012DAF8(arg0, *(s32 *)(arg0 + 0x130), f);
    if (d < 0.0) {
        d = 0.0 - d;
    }
    return d;
}

extern void func_0012DC10(s32, s32, s32, s32, void *);

/* ER-183: from the m2c draft by hand. The float parameter sits before the last int one: gcc copies parameters in
   list order, so the later copy of arg3 shortens its life and local-alloc gives it $s2 as in the game (m2c's
   float-last order swaps $s2 / $s3, 4 words). Right after arg0, after arg1 or before arg3 all match; after arg0
   is kept (as func_0012DA68, recipes 2.39), Unconfirmed. Names, types and offsets are Unconfirmed readings. */
void func_00130D68(char *arg0, f32 arg4, s32 arg1, s32 arg2, void *arg3) {
    f32 v[4];

    func_001C9B18(v, *(void **)(*(char **)(arg0 + 0xC) + 0x130));
    v[1] += arg4;
    func_0012DC10((s32)arg0, arg1, arg2, (s32)v, arg3);
}

/* ER-321: found by the rescore (ER-138's plain m2c draft matched as it stood, with one s32 sp[32] frame array);
   rewritten as func_0012DDA0's inlined helper is (ER-314): a 4x4 matrix, three vectors and the unused 16 bytes
   between them as a ruling-3.13 frame-sizing local; the dot product re-reads arg0 + 0x20. Names, types and offsets
   are Unconfirmed readings. */
void func_00130DF0(void *arg0, void *arg1, void *arg2, void *arg3, f32 *arg4) {
    f32 m[4][4];
    f32 t[4];
    f32 pad[4]; /* ruling 3.13: frame-sizing local */
    f32 d[4];
    f32 e[4];
    f32 *c2;
    f32 *c1;

    func_001C9F60(t, arg1, arg2);
    c2 = (f32 *)((char *)arg0 + 0x20);
    func_0012EAF8(m, (f32 (*)[4])arg1);
    func_001CA018(d, t, arg3);
    func_001C9F60(c2, m, d);
    if (arg4 != NULL) {
        func_0012D600(c2, c2, arg4[0], arg4[1], arg4[2], arg4[3]);
    }
    func_001CA0C0(c2, c2);
    c1 = (f32 *)((char *)arg0 + 0x10);
    d[0] = 0.0f;
    d[1] = 1.0f;
    d[2] = 0.0f;
    d[3] = 0.0f;
    func_001C9F60(d, m, D_0032F530);
    func_001CA048(e, c2, ((f32 *)((char *)arg0 + 0x20))[0] * d[0] + ((f32 *)((char *)arg0 + 0x20))[1] * d[1] + ((f32 *)((char *)arg0 + 0x20))[2] * d[2]);
    func_001CA018(c1, d, e);
    func_001CA0C0(c1, c1);
    func_001CA078(arg0, c1, c2);
}

/* ER-035. Wraps *a0 into [-pi, pi], then clamps it to [lo, hi] (a reading). Names and types Unconfirmed. */
void func_00130F50(float *a0, float lo, float hi) {
    float f = *a0;

    if (3.14159274f < f) {
        do {
            f -= 6.28318548f;
        } while (3.14159274f < f);
    }
    if (f < -3.14159274f) {
        do {
            f += 6.28318548f;
        } while (f < -3.14159274f);
    }
    if (f < lo) f = lo;
    if (hi < f) f = hi;
    *a0 = f;
}

extern s32 func_0012E3C8(char *, void *, s32);

/* ER-081: by hand; $a0 / $a1 pass through to func_0012E3C8 (recipes 2.10), its value is returned (jal and a frame,
   recipes 2.1). Names and types are Unconfirmed readings. */
s32 func_00130FE0(char *arg0, void *arg1) {
    return func_0012E3C8(arg0, arg1, 1);
}

/* ER-081: by hand; as func_00130FE0 with 0. Names and types are Unconfirmed readings. */
s32 func_00131000(char *arg0, void *arg1) {
    return func_0012E3C8(arg0, arg1, 0);
}

extern s32 func_00131498(void);

/* ER-125: from an m2c draft by hand (the compare written as < with the operands of the ?: in that order gives the
   game's movz); names and types Unconfirmed. */
void* func_00131020(char *arg0, s32 arg1, void *arg2, void *arg3) {
    void *r = (func_00131498() < arg1) ? arg2 : arg3;

    func_0012E3C8(arg0, r, 0);
    return r;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_00131088(void *arg0) {
    return *(s32 *)((char *)arg0 + 0xB8);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_00131090(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u32 temp_2;

    temp_2 = func_0012D138(arg0, arg0 + 0x138);
    switch (temp_2) {
    case 0:
        return arg1;
    case 1:
        return arg2;
    case 2:
        return arg3;
    case 3:
        return arg4;
    case 4:
        return arg5;
    default:
        return 0;
    }
}

/* ER-301: by hand from the m2c draft: a five-entry jump table (state 4 keeps arg5, other values give NULL), s32 as
   the file's externs declare it. Names, types and offsets are Unconfirmed readings. */
s32 func_00131140(char *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5) {
    void *r;

    r = arg5;
    switch (func_0012D138(arg0, arg0 + 0x138)) {
    case 0:
        r = arg1;
        break;
    case 1:
        r = arg2;
        break;
    case 2:
        r = arg3;
        break;
    case 3:
        r = arg4;
        break;
    case 4:
        break;
    default:
        r = NULL;
        break;
    }
    func_0012E3C8(arg0, r, 0);
    return (s32)r;
}

/* ER-339: by hand, as func_00131140: a five-entry jump table picks a callback (state 4 keeps arg5, other values
   give NULL), called with arg0 and its first word when not NULL. Names, types and offsets are Unconfirmed readings. */
s32 func_00131208(char *arg0, void (*arg1)(char *, s32), void (*arg2)(char *, s32), void (*arg3)(char *, s32),
                  void (*arg4)(char *, s32), void (*arg5)(char *, s32)) {
    void (*r)(char *, s32);

    r = arg5;
    switch (func_0012D138(arg0, arg0 + 0x138)) {
    case 0:
        r = arg1;
        break;
    case 1:
        r = arg2;
        break;
    case 2:
        r = arg3;
        break;
    case 3:
        r = arg4;
        break;
    case 4:
        break;
    default:
        r = NULL;
        break;
    }
    if (r != NULL) {
        r(arg0, *(s32 *)arg0);
    }
    return (s32)r;
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void* func_001312D0(char *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5) {
    void *r;

    r = arg5;
    switch (func_0012D138(arg0, arg0 + 0x138)) {
    case 0:
        r = arg1;
        break;
    case 1:
        r = arg2;
        break;
    case 2:
        r = arg3;
        break;
    case 3:
        r = arg4;
        break;
    case 4:
        break;
    default:
        r = NULL;
        break;
    }
    if (r != *(void **)(arg0 + 0xB8)) {
        func_0012E3C8(arg0, r, 0);
    } else {
        r = NULL;
    }
    return r;
}

/* ER-383: by hand from the asm (recipes 2.106). Names, types and offsets are Unconfirmed readings. */
void* func_001313A8(char *arg0) {
    char *q;

    if (arg0 == NULL) {
        return NULL;
    }
    q = arg0;
    while (*(char **)(q + 0xE8) != NULL) {
        q = *(char **)(q + 0xE8);
    }
    return q;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001313F0(void *arg0) {
    s32 var_3;

    var_3 = 1;
    if (!(*(f32 *)((char *)arg0 + 0x54) <= *(f32 *)((char *)(*(void **)arg0) + 0x94))) {
        var_3 = 0;
    }
    return var_3;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
u16 func_00131418(void *arg0) {
    u16 var_2;

    var_2 = 0;
    if (arg0 != NULL) {
        var_2 = *(u16 *)((char *)arg0 + 4);
    }
    return var_2;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_00131430(void *arg0, s32 arg1) {
    u16 var_2;

    var_2 = 0;
    if (arg0 != NULL) {
        var_2 = *(u16 *)((char *)arg0 + 4);
    }
    return var_2 == arg1;
}

/* ER-189: by hand: the early exits first (recipes 2.43). Names, types and offsets are Unconfirmed readings. */
u16 func_00131448(void *arg0) {
    char *p;

    if (arg0 == NULL) {
        return 0;
    }
    p = *(char **)((char *)arg0 + 0xE8);
    if (p != NULL) {
        return *(u16 *)(p + 4);
    }
    return 0;
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the null test first (recipes 2.72). Names, types and
   offsets are Unconfirmed readings. */
s32 func_00131470(void *arg0, s32 arg1) {
    u16 v;
    void *p;

    if (arg0 == NULL) {
        v = 0;
    } else {
        p = *(void **)((char *)arg0 + 0xE8);
        if (p == NULL) {
            v = 0;
        } else {
            v = *(u16 *)((char *)p + 4);
        }
    }
    return v == arg1;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_00131498(void) {
    return func_001E9C70() % 101;
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
f32 func_001314C8(s32 arg0, s32 arg1) {
    return func_001E3EC8(((f32) arg0 * 1.5707964f) / (f32) arg1);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
f32 func_00131508(s32 arg0, s32 arg1) {
    return func_001E3EC8(((f32) arg0 * 3.1415927f) / (f32) arg1);
}

/* ER-189: by hand: the absolute value of func_0012E7B0's result, in double (the soft-float dpcmp / dpsub), returned as
   float (m2c had it void; recipes 2.42). Names, types and offsets are Unconfirmed readings. */
float func_00131548(float a, float b) {
    double d;

    d = func_0012E7B0(a, b);
    if (d < 0.0) {
        d = 0.0 - d;
    }
    return d;
}


/* ER-189: by hand: as func_00131548, for func_0012E820 (its two floats passed on, as the caller in this file passes
   them). Names, types and offsets are Unconfirmed readings. */
f32 func_001315A8(s32 arg0, f32 a, f32 b) {
    double d;

    d = func_0012E820((char *)arg0, a, b);
    if (d < 0.0) {
        d = 0.0 - d;
    }
    return d;
}

/* ER-026. Wraps the angle a + b into [-pi, pi] (a reading); names and types Unconfirmed. gcc pads each short loop to 6 instructions itself. */
float func_00131608(float a, float b) {
    float f = a + b;

    if (3.14159274f < f) {
        do {
            f -= 6.28318548f;
        } while (3.14159274f < f);
    }
    if (f < -3.14159274f) {
        do {
            f += 6.28318548f;
        } while (f < -3.14159274f);
    }
    return f;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00131678(void *arg0, s8 arg1) {
    *(s8 *)((char *)arg0 + 0x5B) = arg1;
    *(s16 *)((char *)arg0 + 0x6E) = 0;
    *(s16 *)((char *)arg0 + 0x6C) = 0;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_00131688(void **arg0, s16 arg1) {
    return arg1 >= *(s16 *)((char *)(*(void **)((char *)(*arg0) + 0x11C)) + 0x19E);
}

extern s32 D_0035BF1C;
extern void *D_00330080[];
extern void func_00131930(char *, char *, s32);
extern void *func_001318A0(char *, char *, s32);
extern void func_001318D8(char *, char *);
extern s32 func_00130FE0(char *arg0, void *arg1);

/* ER-198: by hand from the m2c draft; three counted loops over 0x180-byte records; the flag bit read as bytes of D_00201CD0 indexed `i / 8 + (D_0035B824 << 5)` (operand order and the shift give the game's addu), the 0x6E byte read where used, not kept in a local (the game's lbu + move); func_001318A0 read as returning a pointer (stored at 0xEC); names, types and offsets are Unconfirmed readings. */
void func_001316A8(s32 arg0, char *arg1, char *arg2) {
    s32 i;
    char *p;
    char *q;
    char *t;
    char *f;

    D_0035BF1C = 0;
    q = arg2;
    p = arg1;
    for (i = 0; i < arg0; i++) {
        t = *(char **)(q + 0x11C);
        f = *(char **)(q + 0xFC);
        if (*(u8 *)(t + 0xA) > 0x40) {
            *(u8 *)(t + 0xA) = 0;
        }
        p[6] = i;
        func_00131930(p, q, *(u8 *)(*(char **)(q + 0x11C) + 0xA));
        *(u16 *)(p + 0x6A) = *(u16 *)(f + 0x70);
        if (*(u8 *)(f + 0x36) == 2 && (((u8 *)D_00201CD0)[i / 8 + (D_0035B824 << 5)] >> (i % 8)) & 1) {
            *(u16 *)(p + 0x6A) = 0;
            *(s16 *)(p + 0x64) = 0;
            *(u8 *)(p + 0x5A) |= 0x80;
            *(u16 *)(q + 2) |= 4;
            p[7] = 0;
        }
        if (*(u8 *)(f + 0x6E) != 0 && *(u8 *)(f + 0x6E) < arg0) {
            *(char **)(p + 0xE8) = arg1 + *(u8 *)(f + 0x6E) * 0x180;
        } else {
            *(char **)(p + 0xE8) = NULL;
        }
        *(s32 *)(p + 0xEC) = 0;
        *(s32 *)(p + 0xF0) = 0;
        q += 0x180;
        p += 0x180;
    }
    p = arg1;
    for (i = 0; i < arg0; i++) {
        *(void **)(p + 0xEC) = func_001318A0(p, arg1, arg0);
        if (*(char **)(p + 0xE8) != NULL) {
            func_001318D8(*(char **)(p + 0xE8), p);
        }
        p += 0x180;
    }
    p = arg1;
    for (i = 0; i < arg0; i++) {
        if (!(*(u8 *)(p + 0x5A) & 0x80)) {
            func_00130FE0(p, D_00330080[*(u16 *)(p + 4)]);
        }
        p += 0x180;
    }
}

/* ER-339: by hand. Returns the first of arg2 0x180-byte records in arg1 whose 0xE8 word equals arg0, else 0; the
   record addressed as arg1 + i * 0x180 (a walking pointer misses the game's entry copy). Names, types and offsets
   are Unconfirmed readings. */
void* func_001318A0(char *arg0, char *arg1, s32 arg2) {
    s32 i;

    for (i = 0; i < arg2; i++) {
        if (*(char **)(arg1 + i * 0x180 + 0xE8) == arg0) {
            return arg1 + i * 0x180;
        }
    }
    return 0;
}

/* ER-301: by hand from the m2c draft: the list walk as a for loop over the 0xF0 link. Names, types and offsets are
   Unconfirmed readings. */
void func_001318D8(char *arg0, char *arg1) {
    char *p;

    if (*(char **)(arg0 + 0xEC) == NULL) {
        *(char **)(arg0 + 0xEC) = arg1;
        return;
    }
    for (p = *(char **)(arg0 + 0xEC); *(char **)(p + 0xF0) != NULL; p = *(char **)(p + 0xF0)) {
        if (p == arg1) {
            return;
        }
        if (*(char **)(p + 0xEC) == arg1) {
            return;
        }
    }
    if (p != arg1) {
        *(char **)(p + 0xF0) = arg1;
    }
}

typedef struct { s32 w[6]; } T131930; /* Unofficial: a 24-byte table record */
extern T131930 D_0032F558[];
extern void func_0014FE08();
/* Unofficial: the word at 0x70: the 0x74 halfword and three flag bits above it */
typedef struct {
    s32 x70;
    s16 x74;
    u64 f48 : 1;
    u64 f49 : 1;
    u64 f50 : 1;
} T131930F;
typedef struct { char pad[0x148]; u8 x148[8]; } T131930Q; /* Unofficial: arg1's eight 0xFF bytes at 0x148 */
typedef struct { char pad[0x79]; u8 x79[1]; char pad7A[0x150 - 0x7A]; u8 x150[10][2]; } T131930P; /* Unofficial: arg0's byte arrays */

/* ER-376: ER-339's hand draft with the 0x70 flag word set on a local copy (recipes 2.103). Initialises the object arg0
   for the owner arg1: clears arg1's 0xA0-byte records, byte tables at 0x148 / 0x79 / 0x150, three func_00101200 clears,
   flags at 0x70, callbacks at 0xC0 / 0xCC, four vector copies (func_001C9B18), the 24-byte record D_0032F558[arg2],
   then func_00131000. The third parameter is a full int (no andi in the game). Names, types and offsets are Unconfirmed
   readings. */
void func_00131930(char *arg0, char *arg1, s32 arg2) {
    char *t;
    char *f;
    s32 i;
    u32 j;
    f32 z;
    T131930F flags;

    t = *(char **)(arg1 + 0x11C);
    f = *(char **)(arg1 + 0xFC);
    *(char **)(arg1 + 0xC) = arg0;
    for (i = 0; i < *(u16 *)(arg1 + 4); i++) {
        (*(char **)(arg1 + 0xE0) + i * 0xA0)[0x88] = 0;
        *(s32 *)(*(char **)(arg1 + 0xE0) + i * 0xA0 + 0x7C) = 0;
        (*(char **)(arg1 + 0xE0) + i * 0xA0)[0x89] = 0;
        *(s16 *)(*(char **)(arg1 + 0xE0) + i * 0xA0 + 0x8C) = 0;
        (*(char **)(arg1 + 0xE0) + i * 0xA0)[0x8A] = 1;
    }
    for (j = 0; j < 8; j++) {
        ((T131930Q *)arg1)->x148[j] = 0xFF;
    }
    arg1[0x147] = 1;
    arg1[0x146] = 1;
    if (*(f32 *)(t + 0xC) != 0.0f) {
        *(f32 *)(arg1 + 0x15C) = *(f32 *)(t + 0xC);
    }
    arg0[7] = 1;
    *(u16 *)(arg0 + 4) = arg2;
    *(char **)arg0 = arg1;
    arg0[0x5A] = 0;
    for (j = 0; j < 1; j++) {
        ((T131930P *)arg0)->x79[j] = 0x50;
    }
    for (j = 0; j < 10; j++) {
        ((T131930P *)arg0)->x150[j][0] = 0x7F;
        ((T131930P *)arg0)->x150[j][1] = 0x3C;
    }
    func_00101200((int *)(arg0 + 8), 2);
    func_00101200((int *)(arg0 + 0x10), 8);
    func_00101200((int *)(arg0 + 0x30), 8);
    ((T131930F *)(arg0 + 0x70))->x74 = 0;
    *(f32 *)(arg0 + 0xB0) = 0.9f;
    *(f32 *)(arg0 + 0xE4) = 0.0f;
    *(f32 *)(arg0 + 0xB4) = 1.0f;
    flags = *(T131930F *)(arg0 + 0x70);
    flags.f48 = 1;
    flags.f49 = 0;
    flags.f50 = 1;
    *(T131930F *)(arg0 + 0x70) = flags;
    arg0[0x5B] = 0;
    *(void **)(arg0 + 0xC0) = func_0012B238;
    *(void **)(arg0 + 0xCC) = func_0014FE08;
    *(s16 *)(arg0 + 0x6C) = 0;
    *(s16 *)(arg0 + 0x6E) = 0;
    *(s16 *)(arg0 + 0x7A) = 0;
    *(s32 *)(arg0 + 0xB8) = 0;
    *(s32 *)(arg0 + 0xBC) = 0;
    *(s32 *)(arg0 + 0xC4) = 0;
    *(s32 *)(arg0 + 0xC8) = 0;
    *(s32 *)(arg0 + 0xD0) = 0;
    *(s32 *)(arg0 + 0xD4) = 0;
    *(s32 *)(arg0 + 0xDC) = 0;
    *(s32 *)(arg0 + 0xE0) = 0;
    *(s32 *)(arg0 + 0xF8) = 0;
    *(s32 *)(arg0 + 0x164) = 0;
    *(s32 *)(arg0 + 0xD8) = 0;
    z = *(f32 *)(arg0 + 0xE4);
    if (*(f32 *)(arg1 + 0x114) == z) {
        *(f32 *)(arg1 + 0x114) = *(f32 *)(t + 0);
    }
    if (*(f32 *)(arg1 + 0x118) == z) {
        *(f32 *)(arg1 + 0x118) = *(f32 *)(t + 4);
    }
    if (t[8] & 2) {
        arg0[0x5A] &= ~2;
    } else {
        arg0[0x5A] |= 2;
    }
    if (t[8] & 1) {
        arg0[0x5A] &= ~1;
    } else {
        arg0[0x5A] |= 1;
    }
    *(f32 *)(arg0 + 0x50) = *(f32 *)(f + 4);
    func_001C9B18(arg1 + 0x90, f);
    func_001C9B18(arg1 + 0xA0, f + 0x10);
    func_001C9B18(arg1 + 0xB0, f + 0x20);
    *(s32 *)(arg1 + 0xBC) = 0;
    func_001C9B18(arg0 + 0x80, *(char **)arg0 + 0x90);
    *(u16 *)(arg0 + 0x64) = *(u16 *)(t + 0x1A2);
    *(f32 *)(arg0 + 0x90) = 0.0f;
    *(f32 *)(arg0 + 0x94) = 0.0f;
    *(f32 *)(arg0 + 0x98) = 0.0f;
    *(f32 *)(arg0 + 0x9C) = 0.0f;
    *(T131930 *)(arg0 + 0x138) = D_0032F558[arg2];
    if (0.001f <= *(f32 *)(f + 0x4C)) {
        *(f32 *)(arg0 + 0x14C) = *(f32 *)(f + 0x4C);
    }
    *(s32 *)(arg0 + 0x110) = 0;
    *(s32 *)(arg0 + 0x114) = 0;
    *(s32 *)(arg0 + 0x118) = 0;
    *(s32 *)(arg0 + 0x11C) = 0;
    *(s32 *)(arg0 + 0x120) = 0;
    *(s32 *)(arg0 + 0x124) = 0;
    *(s32 *)(arg0 + 0x128) = 0;
    *(s32 *)(arg0 + 0x12C) = 0;
    *(f32 **)(arg0 + 0x130) = D_001FF340;
    *(f32 **)(arg0 + 0x134) = D_001FF340 + 4;
    func_00131000(arg0, D_00330080[*(u16 *)(arg0 + 4)]);
}

extern s32 (*D_0032F550[])();

/* ER-339: by hand; ER-351: D_0032F550 holds func_00132020 and func_00132060, both defined s32 below; declared so,
   with no prototype, the call sets $v0 and local-alloc gives the table base the game's $v0 (as void: 3 words; recipes
   2.94). The call passes two arguments as the game's code does (both entries read one). Names, types and offsets are
   Unconfirmed readings. */
void func_00131D40(char *arg0) {
    void *fn;
    void (*cb)(char *, void *);
    void (*cb2)(char *, void *);

    if (*(u16 *)(arg0 + 0x7A) != 0) {
        if (*(u16 *)(arg0 + 0x7A) != 0xFFFF) {
            (*(u16 *)(arg0 + 0x7A))--;
        }
        if (*(u16 *)(arg0 + 0x7A) != 0) {
            return;
        }
        *(u8 *)(arg0 + 0x61) = 1;
    }
    if (*(s16 *)(arg0 + 0x10E) > 0) {
        return;
    }
    if (*(s16 *)(arg0 + 0x64) <= 0 && !(*(u8 *)(arg0 + 0x5A) & 0x40)) {
        *(u8 *)(arg0 + 0x5A) |= 0x40;
        *(u64 *)(arg0 + 0x70) |= 0x2000000000000;
        fn = *(void **)(arg0 + 0xCC);
        func_00131000(arg0, fn);
    } else if ((*(u8 *)(arg0 + 0x60) | *(u8 *)(arg0 + 0x61)) != 0 &&
               (*(u64 *)(arg0 + 0x70) & 0x6000000000000) == 0x4000000000000) {
        if (*(s16 *)(arg0 + 0x7E) != 0 || func_00131688((void **)arg0, *(s16 *)(arg0 + 0x66)) != 0) {
            if (*(u8 *)(arg0 + 0x60) != 0) {
                fn = *(void **)(arg0 + 0xC4);
            } else {
                fn = *(void **)(arg0 + 0xC8);
            }
            if (fn != NULL) {
                func_00131000(arg0, fn);
            }
        } else {
            cb2 = *(void (**)(char *, void *))(arg0 + 0xF8);
            if (cb2 != NULL) {
                cb2(arg0, *(void **)arg0);
            }
        }
    }
    (*(u16 *)(arg0 + 0x6C))++;
    if (*(s16 *)(arg0 + 0x108) != 0) {
        *(char **)(arg0 + 0x130) = arg0 + 0x110;
        *(char **)(arg0 + 0x134) = arg0 + 0x120;
    }
    D_0032F550[*(u8 *)(arg0 + 0x5B)](arg0, *(void **)arg0);
    while (3.14159274f < *(f32 *)(*(char **)arg0 + 0xA0)) {
        *(f32 *)(*(char **)arg0 + 0xA0) -= 6.28318548f;
    }
    cb = *(void (**)(char *, void *))(arg0 + 0xC0);
    while (*(f32 *)(*(char **)arg0 + 0xA0) < -3.14159274f) {
        *(f32 *)(*(char **)arg0 + 0xA0) += 6.28318548f;
    }
    while (3.14159274f < *(f32 *)(*(char **)arg0 + 0xA4)) {
        *(f32 *)(*(char **)arg0 + 0xA4) -= 6.28318548f;
    }
    while (*(f32 *)(*(char **)arg0 + 0xA4) < -3.14159274f) {
        *(f32 *)(*(char **)arg0 + 0xA4) += 6.28318548f;
    }
    while (3.14159274f < *(f32 *)(*(char **)arg0 + 0xA8)) {
        *(f32 *)(*(char **)arg0 + 0xA8) -= 6.28318548f;
    }
    while (*(f32 *)(*(char **)arg0 + 0xA8) < -3.14159274f) {
        *(f32 *)(*(char **)arg0 + 0xA8) += 6.28318548f;
    }
    if (cb != NULL) {
        cb(arg0, *(void **)arg0);
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_00132020(void *arg0) {
    (*(s32 (**)())((char *)arg0 + 0xB8))();
    return *(s32 *)((char *)arg0 + 0xBC) != (s32) *(s32 (**)())((char *)arg0 + 0xB8);
}

/* ER-301: by hand from the m2c draft (the decrement written --x74 in the test). Names, types and offsets are
   Unconfirmed readings. */
s32 func_00132060(char *arg0) {
    if (*(s16 *)(arg0 + 0x74) == 0 || --*(s16 *)(arg0 + 0x74) == 0) {
        func_00131000(arg0, *(void **)(arg0 + 0xB8));
        return 0;
    }
    return 1;
}

void func_001320A8(void) {
}

void func_001320B0(void) {
}

extern void func_00132108(void *);

/* ER-081: by hand from the m2c draft (a u16 parameter); names, types and offsets are Unconfirmed readings. */
void func_001320B8(void *arg0, u16 arg1) {
    void (*fn)(void *, s32);

    if (arg1 & 0x10) {
        func_00132108(arg0);
    }
    fn = *(void (**)(void *, s32))((char *)arg0 + 0x164);
    if (fn != NULL) {
        fn(arg0, arg1);
    }
}

extern float D_001FF47C[];
extern f32 func_0012E640(f32 fparg0, f32 fparg1);

/* ER-189: by hand (m2c had the vector as arguments): the offset from the camera point scaled by func_0012E640, then
   added; D_001FF47C read as an array (%hi / %lo, recipes 2.6). Names, types and offsets are Unconfirmed readings. */
void func_00132108(void *arg0) {
    f32 v[4];
    char *a;
    char *b;

    a = (char *)arg0 + 0x110;
    b = (char *)arg0 + 0x120;
    func_001C9B18(a, *(char **)arg0 + 0x90);
    v[0] = D_001FF340[0] - *(f32 *)((char *)arg0 + 0x110);
    v[1] = D_001FF47C[0] - *(f32 *)((char *)arg0 + 0x114);
    v[2] = D_001FF340[2] - *(f32 *)((char *)arg0 + 0x118);
    func_001CA048(v, v, func_0012E640(0.2f, 0.99f));
    func_001C9FE8(a, a, v);
    func_001C9B18(b, D_001FF340 + 4);
    *(char **)((char *)arg0 + 0x130) = a;
    *(char **)((char *)arg0 + 0x134) = b;
}


/* ER-081: by hand from the m2c draft; names, types and offsets are Unconfirmed readings. */
void func_001321D8(void *arg0) {
    func_00131930(arg0, *(char **)arg0, *(u16 *)((char *)arg0 + 4));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001321E8(void *arg0) {
    *(s16 *)((char *)arg0 + 0x64) = 0;
    *(u8 *)((char *)arg0 + 0x5A) = (u8) (*(u8 *)((char *)arg0 + 0x5A) | 0x80);
}
