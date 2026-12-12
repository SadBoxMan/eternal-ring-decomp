#ifndef LIBMPEG_H
#define LIBMPEG_H

#include "common.h"

/* ER-396 (recipes 2.111): Sony's libmpeg, by hand from the asm, built with -G0 (ruling 3.49). Every name, type, field and
   parameter is an Unconfirmed reading; T<address> type names are Unofficial. */

typedef struct T1DBD20 T1DBD20;

typedef struct {
    s32 x0;
    char *x4;
} T1DC550;

typedef struct {
    s32 (*x0)(T1DBD20 *, void *, void *);
    void *x4;
} T1DBCF8;

typedef struct {
    u64 x0;
    u64 x8;
    void *x10;
    void *x14;
} T1DB008;

typedef struct {
    u32 x0;
    u32 x4;
    u32 x8;
    u32 xC;
} T1DBE40;

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    T1DBCF8 xC[7];
    T1DB008 *x44;
    s32 x48;
    u32 x4C[9];
    s32 x70;
    s64 x78;
    s32 x80;
    s64 x88;
    s32 x90;
    s32 x94;
    s32 x98;
    s32 x9C;
    s32 xA0[3];
    s32 xAC;
    s32 xB0;
    s32 xB4[6];
    s32 xCC;
    s32 xD0;
    s32 xD4;
    u32 xD8;
    s32 xDC;
    s32 xE0;
    s32 xE4;
    s32 xE8;
    s64 xF0;
    s32 xF8;
    s32 xFC;
    s32 x100;
    s32 x104;
    T1DBE40 x108;
} T1DBC30;

struct T1DBD20 {
    s32 x0;
    s32 x4;
    s32 x8;
    s64 x10;
    s64 x18;
    s64 x20;
    s64 x28;
    s64 x30;
    s64 x38;
    T1DBC30 *x40;
};

typedef struct {
    u32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    s32 x10;
    s32 x14;
    s64 x18;
    s64 x20;
    s32 x28;
    s32 x2C;
    s32 x30;
    s32 x34;
    s32 x38;
    s32 x3C;
    s32 x40;
    s32 x44[3];
    s32 x50[3];
    s32 x5C;
    s32 x60;
} T1DBC90;

typedef struct {
    u8 *x0;
    s32 x4;
    s32 x8;
    s32 xC;
    s32 x10;
    u8 *x14;
    u8 *x18;
} T1DD958;

typedef struct {
    s16 *x0;
    u8 *x4;
    u8 *x8[4];
    u8 *x18[4];
    void (*x28[4])(T1DD958 *);
    void (*x38[4])(T1DD958 *);
    T1DD958 x48[4];
    T1DD958 xB8[4];
    u8 *x128; /* ER-423: holds the address of a 0x180-byte record (Unconfirmed type); as a pointer its store is in another alias set than the s32 loads */
    s32 x12C;
    s32 x130;
    s32 x134;
    s32 x138;
    s32 x13C;
} T1DC448;

typedef struct {
    T1DC448 x0[2];
    s32 x280;
    s32 x284;
} T351B38;

typedef struct {
    u64 x0;
    u64 x8;
} T351430;

typedef struct {
    s32 x0;
    s64 x8;
    s64 x10;
} T1E06C8;

typedef struct {
    u64 x0;
    u8 *x8;
    u8 *xC;
    u32 x10;
    u64 x18;
    u8 *x20;
    u8 *x24;
    s32 x28;
} T1E2128;

typedef struct {
    u64 x0;
    s32 x8;
    s32 xC;
    s64 x10;
    s64 x18;
    s32 x20;
    s32 x24;
    s32 x28;
} T1DB2C8;

typedef struct {
    s32 x0[6];
    T1DB2C8 x18;
} T1DAD18;

typedef struct {
    s32 x0;
    u8 *x4;
    u8 *x8;
    s32 xC;
    s64 x10;
    s64 x18;
} T1DAD18_1;

typedef struct {
    volatile s32 x0; /* ruling 3.63: counted up by the interrupt handler func_001E1D78 */
    u32 x4;
    s32 x8;
    s32 xC;
} T351F00;

typedef union {
    s32 x0;
    T1E06C8 x0_0;
} T1E1FD0;

extern T351430 D_00351430[];
extern u8 D_003514D0[];
extern u32 D_003514F0;
extern u32 D_003514F4;
extern u8 *D_003514F8;
extern T1DBD20 *D_003514FC;
extern u32 D_00351500;
extern T1DBC90 *D_00351540;
extern T1DBC90 *D_00351544;
extern T1DBC90 *D_00351548;
extern T1DBC90 *D_0035154C;
extern T1DBC90 *D_00351550;
extern T1DBC90 *D_00351554;
extern T1DBC90 *D_00351558;
extern T1DBC90 *D_0035155C;
extern T1DBC90 *D_00351560;
extern s32 D_00351564;
extern u32 D_003515C0[];
extern u32 D_00351600[];
extern s32 D_00351640;
extern s32 D_00351644;
extern s32 D_00351648;
extern s32 D_0035164C;
extern s32 D_00351650;
extern s32 D_00351654;
extern s32 D_00351658;
extern s32 D_0035165C;
extern s32 D_00351660;
extern s32 D_00351664;
extern s32 D_00351668;
extern s32 D_0035166C;
extern s32 D_00351670;
extern s32 D_00351674;
extern s32 D_00351678;
extern s32 D_0035167C;
extern s32 D_00351680;
extern s32 D_00351684;
extern s32 D_00351688;
extern s32 D_0035168C;
extern s32 D_00351690;
extern s32 D_00351694;
extern s32 D_00351698;
extern s32 D_0035169C;
extern s32 D_003516A0;
extern s32 D_003516A4;
extern s32 D_003516A8;
extern s32 D_003516AC;
extern s32 D_003516B0;
extern s32 D_003516B4;
extern s32 D_003516B8;
extern s32 D_003516BC;
extern s32 D_003516C0;
extern s32 D_003516C4;
extern s32 D_003516C8;
extern s32 D_003516CC;
extern s32 D_003516D0;
extern s32 D_003516D8[];
extern s32 D_003516E8;
extern s32 D_003516EC;
extern s32 D_003516F0;
extern s32 D_003516F4;
extern s32 D_003516F8;
extern s32 D_003516FC;
extern s32 D_00351700;
extern s32 D_00351704;
extern s32 D_00351708;
extern s32 D_0035170C;
extern s32 D_00351710;
extern s32 D_00351714;
extern s32 D_00351718;
extern s32 D_0035171C;
extern s32 D_00351720;
extern s32 D_00351728[];
extern s32 D_00351738[];
extern s32 D_00351744;
extern s32 D_00351748;
extern s32 D_0035174C;
extern s32 D_00351750;
extern s32 D_00351754;
extern s32 D_00351758;
extern s32 D_0035175C;
extern s32 D_00351760;
extern s32 D_00351764;
extern s32 D_00351768;
extern s32 D_0035176C;
extern s32 D_00351770;
extern s32 D_00351774;
extern s32 D_00351778;
extern s32 D_0035177C;
extern s32 D_00351780;
extern T1DBC90 *D_00351784;
extern T1DBC90 *D_00351788;
extern T1DBC90 *D_0035178C;
extern T1DBC90 D_00351790;
extern T1DBC90 D_003517F8;
extern T1DBC90 D_00351860;
extern T1DBC90 D_003518C8;
extern T1DBC90 D_00351930;
extern T1DBC90 D_00351998;
extern T1DBC90 D_00351A00;
extern T1DBC90 D_00351A68;
extern T1DBC90 D_00351AD0;
extern T351B38 D_00351B38;
extern s32 D_00351DC0;
extern s64 D_00351DC8;
extern s64 D_00351DD0;
extern s32 D_00351DD8;
extern s32 D_00351DDC;
extern s32 D_00351DE0;
extern s32 D_00351DE4;
extern s32 D_00351DF0;
extern s32 D_00351DF4;
extern s32 D_00351DF8;
extern s32 D_00351E00;
extern void (*D_00351E08[])(T1DD958 *);
extern void (*D_00351E28[])(T1DD958 *);
extern s32 D_00351E48[];
extern s32 D_00351E70;
extern s32 D_00351E74;
extern s32 D_00351E78;
extern void (*D_00351E80[])(void);
extern s32 D_00351EAC;
extern s32 D_00351EB0;
extern u32 D_00351EB8[];
extern s32 D_00351EF8;
extern T351F00 D_00351F00;
extern T351430 D_01B787C0[];

extern s32 func_001CFE70(s32, s32 (*)(), s32);
extern s32 func_001CFE90(s32, s32);
extern s32 func_001D0A20(s32);
extern s32 func_001D0A88(s32);
extern s32 func_001DAD18(T1DBD20 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 func_001DB108(T1E2128 *arg0, s32 *arg1);
extern s32 func_001DB258(T1E2128 *arg0, s32 *arg1);
extern s32 func_001DB2C8(T1E2128 *arg0, T1DB2C8 *arg1);
extern void func_001DBC50(T1DBD20 *arg0);
extern s32 func_001DBC90(T1DBD20 *arg0);
extern s32 func_001DBD20(T1DBD20 *arg0, void *arg1);
extern s32 func_001DBD70(T1DBD20 *arg0);
extern void func_001DBE40(T1DBE40 *arg0, u32 arg1, u32 arg2);
extern void func_001DBE58(T1DBE40 *arg0);
extern void func_001DBE68(T1DBE40 *arg0);
extern u32 func_001DBE78(T1DBE40 *arg0, u32 arg1, u32 arg2);
extern s32 func_001DBEF8(T1DBD20 *arg0);
extern s32 func_001DC070(T1DBD20 *arg0, s32 arg1, s32 arg2);
extern s32 func_001DC188(T1DBD20 *arg0, s32 arg1, s32 arg2);
extern s32 func_001DC1C8(T1DBD20 *arg0, s32 arg1, s32 arg2);
extern s32 func_001DC340(T1DBD20 *arg0);
extern void func_001DC3B0(void);
extern void func_001DC3C0(s32 arg0);
extern void func_001DC448(void);
extern void func_001DC498(void);
extern void func_001DC510(char *arg0);
extern void func_001DC520(char *arg0, s32 arg1);
extern void func_001DC550(char *arg0);
extern void func_001DC5A8(u32 arg0, s32 arg1);
extern s32 func_001DC688(T1DBC90 *arg0, s32 arg1, s32 arg2);
extern void func_001DC6A8(void);
extern void func_001DC800(T1DBD20 *arg0);
extern void func_001DCB50(T1DBC90 *arg0, T1DBC90 *arg1, T1DBC90 *arg2, T1DBC90 *arg3, T1DBC90 *arg4, T1DBC90 *arg5, T1DBC90 *arg6, T1DBC90 *arg7, T1DBC90 *arg8, u32 arg9, u32 arg10, u32 arg11);
extern void func_001DCC38(u32 arg0, u32 arg1);
extern void func_001DCF40(T1DBD20 *arg0);
extern void func_001DCF50(T1DBD20 *arg0);
extern s32 func_001DCF60(s32, s32, s32, s32, s32 (*)[2][2], s32 *, s32 *);
extern void func_001DD290(s32, s32, s32, s32, s32 (*)[2][2], s32 (*)[2], s32 *);
extern void func_001DD958(T1DBC90 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10);
extern void func_001DDD80(s32 arg0);
extern void func_001DEC40(u8 *, u8 *, u8 *);
extern void func_001DECA0(u8 *, u8 *);
extern void func_001DECF8(s32 arg0);
extern s32 func_001DED20(void);
extern s32 func_001DEEF0(void);
extern void func_001DEF10(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3);
extern s32 func_001DF0A0(void);
extern s32 func_001DF1B0(s32 arg0);
extern s32 func_001DF2D0(s32 arg0, s32 *arg1, s32 *arg2, s32 (*arg3)[2][2]);
extern s32 func_001DF3F8(s32 arg0, s32 arg1);
extern s32 func_001DF5D8(s32 (*arg0)[2][2], s32 *arg1, s32 *arg2, s32 *arg3);
extern s32 func_001DF6A8(s32 *arg0, s32 *arg1, s32 *arg2, s32 (*arg3)[2][2], s32 *arg4, s32 *arg5);
extern void func_001DFBD0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern void func_001DFC58(s32 (*arg0)[2][2], s32 *arg1, s32 (*arg2)[2], s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9);
extern void func_001DFDD8(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
extern void func_001DFF18(u32 arg0);
extern void func_001DFF48(void);
extern s64 func_001DFFF0(void);
extern s32 func_001E00A0(s32 arg0);
extern u32 func_001E0240(s32 arg0);
extern void func_001E0370(s32 arg0);
extern u32 func_001E0478(s32);
extern void func_001E05F0(void);
extern s32 func_001E0658(void);
extern s32 func_001E06C8(void);
extern void func_001E07F0(void);
extern void func_001E08B8(void);
extern void func_001E0BA8(void);
extern void func_001E0BE0(void);
extern void func_001E0CB0(void);
extern s32 func_001E0FD0(s32 arg0, s32 arg1);
extern void func_001E10B8(s32 arg0, s32 arg1);
extern s32 func_001E1170(s32);
extern s32 func_001E1528(T1DBC90 *arg0);
extern void func_001E15C8(T1DBC90 *arg0);
extern void func_001E17E8(void);
extern void func_001E1820(T1DBC90 *arg0, s64 *arg1, s64 *arg2, s64 *arg3);
extern void func_001E19B8(T1DBC90 *arg0, s32 arg1);
extern void func_001E1AD0(T1DBC90 *arg0, T1DBC90 *arg1, s32 arg2);
extern void func_001E1C98(u32 arg0, s32 arg1);
extern s32 func_001E1D78();
extern void func_001E1E28(u32, s32);
extern void func_001E1FD0(T1DBC90 *arg0);
extern void func_001E2128(T1E2128 *, s32, s32, s32);
extern s32 func_001E2160(void *, s32);
extern s32 func_001E2208(void *, s32);
extern void func_001E2258(void *);
extern void func_001E22A0(void *, s32);
extern u8 *func_001E22F8(T1E2128 *, s32);
extern void func_001E2328(u32 *);
extern void func_001E23F0(u32 *);
extern s32 func_001E2510(s32, s32);
extern void func_001E2578(void);
extern s32 func_001E9C10(char *, ...);
extern s32 func_001E9D08(char *, char *, ...);

#endif /* LIBMPEG_H */
