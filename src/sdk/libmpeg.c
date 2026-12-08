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
    u8 *x0;
    u8 *x4;
    u8 *x8[4];
    u8 *x18[4];
    void (*x28[4])(T1DD958 *);
    void (*x38[4])(T1DD958 *);
    T1DD958 x48[4];
    T1DD958 xB8[4];
    s32 x128;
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
    volatile s32 x0;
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
extern char D_003577F8[];
extern char D_00357830[];
extern char D_00357858[];
extern char D_00357878[];
extern char D_003578D8[];
extern char D_003578F8[];
extern char D_00357908[];
extern char D_00357920[];
extern char D_00357948[];
extern char D_00357968[];
extern char D_00357998[];
extern char D_003579B0[];
extern char D_003579E8[];
extern char D_00357A20[];
extern char D_00357A48[];
extern char D_00357A68[];
extern char D_00357A88[];
extern char D_00357AA8[];
extern char D_00357AC0[];
extern char D_00357AE0[];
extern char D_00357B18[];
extern char D_00357B38[];
extern char D_00357B60[];
extern char D_00357B80[];
extern char D_00357BA0[];
extern char D_00357BD0[];
extern char D_00357BF0[];
extern char D_00357C18[];
extern char D_00357C48[];
extern char D_00357C68[];
extern char D_00357C88[];
extern char D_00357CB8[];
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
extern s32 func_001DBEF8(T1DBD20 *);
extern s32 func_001DC070(T1DBD20 *arg0, s32 arg1, s32 arg2);
extern s32 func_001DC188(T1DBD20 *arg0, s32 arg1, s32 arg2);
extern s32 func_001DC1C8(T1DBD20 *, s32, s32);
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
extern void func_001DCB50(T1DBC90 *, T1DBC90 *, T1DBC90 *, T1DBC90 *, T1DBC90 *, T1DBC90 *, T1DBC90 *, T1DBC90 *, T1DBC90 *, u32, u32, u32);
extern void func_001DCC38(u32 arg0, u32 arg1);
extern void func_001DCF40(T1DBD20 *arg0);
extern void func_001DCF50(T1DBD20 *arg0);
extern s32 func_001DCF60(s32, s32, s32, s32, s32 (*)[2][2], s32 *, s32 *);
extern void func_001DD290(s32, s32, s32, s32);
extern void func_001DD958(T1DBC90 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_001DDD80(s32 arg0);
extern void func_001DEC40(s32, u8 *, u8 *);
extern void func_001DECA0(s32, u8 *);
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
extern void func_001E15C8(T1DBC90 *);
extern void func_001E17E8(void);
extern void func_001E1820(T1DBC90 *arg0, s64 *arg1, s64 *arg2, s64 *arg3);
extern void func_001E19B8(T1DBC90 *arg0, s32 arg1);
extern void func_001E1AD0(T1DBC90 *arg0, T1DBC90 *arg1, s32 arg2);
extern void func_001E1C98(u32, s32);
extern s32 func_001E1D78();
extern void func_001E1E28(u32, s32);
extern void func_001E1FD0(T1DBC90 *);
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

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DAA88);

s32 func_001DAB18(s32 *arg0, s32 *arg1, u64 arg2) {
    s32 r = 0;
    u32 i;
    u64 k;
    u64 m;
    u64 v;

    for (i = 0; i < 10 && r == 0; i++) {
        switch (D_00351430[i].x8) {
        case 0xFFFFFFFFFFULL:
            k = arg2 & 0xFFFFFF0000ULL;
            if (k == D_00351430[i].x0) {
                *arg0 = i;
                *arg1 = arg2 & 0xFFFF;
                r = 1;
            }
            break;
        case 0xFFFF000000ULL:
            v = D_00351430[i].x0;
            switch (v) {
            case 0xBD20000000ULL:
                k = arg2 & 0xFFE0000000ULL;
                m = 0x1F;
                break;
            case 0xBD80000000ULL:
            case 0xBD88000000ULL:
            case 0xBD90000000ULL:
            case 0xBDA0000000ULL:
                k = arg2 & 0xFFF8000000ULL;
                m = 7;
                break;
            default:
                k = arg2 & 0xFFFF000000ULL;
                m = 0;
                break;
            }
            if (k == v) {
                *arg0 = i;
                *arg1 = (arg2 >> 24) & m;
                r = 1;
            }
            break;
        case 0xFF00000000ULL:
            v = D_00351430[i].x0;
            if (v == 0xE000000000ULL) {
                k = arg2 & 0xF000000000ULL;
                m = 0xF;
            } else if (v == 0xC000000000ULL) {
                k = arg2 & 0xE000000000ULL;
                m = 0x1F;
            } else {
                k = arg2 & 0xFF00000000ULL;
                m = 0;
            }
            if (k == v) {
                *arg0 = i;
                *arg1 = (arg2 >> 32) & m;
                r = 1;
            }
            break;
        }
    }
    return r;
}

s32 func_001DAD18(T1DBD20 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    T1E2128 b;
    T1DAD18 h;
    T1DAD18_1 m;
    T1E2128 *pb;
    T1DAD18 *ph = &h;
    T1DBC30 *p = arg0->x40;
    s32 (*f)(T1DBD20 *, void *, void *) = NULL;
    void *g = NULL;
    T1DB008 *t = p->x44;
    s32 r = 0;
    s32 ok = 1;
    s32 i;
    s32 n;

    func_001E2128(&b, arg1, arg3, arg4);
    pb = &b;
    for (i = 0; f == NULL && i < p->x48; i++) {
        if (t[i].x0 == 0xBDFF000000ULL) {
            f = t[i].x10;
            g = t[i].x14;
        }
    }
    do {
        if (func_001E2160(pb, 0x20) == 0x1BA) {
            func_001DB108(pb, ph->x0);
        }
        while (func_001E2160(pb, 0x18) == 1 && func_001E2160(pb, 0x20) != 0x1BA && func_001E2160(pb, 0x20) != 0x1B9
               && pb->x18 < arg2 * 8 && ok) {
            func_001DB2C8(pb, &ph->x18);
            if (pb->x18 <= arg2 * 8) {
                for (i = 0; i < p->x48; i++) {
                    if (t[i].x0 == (ph->x18.x0 & t[i].x8)) {
                        n = ph->x18.x28;
                        m.x0 = 6;
                        m.x4 = func_001E22F8(pb, n);
                        m.x8 = func_001E22F8(pb, ph->x18.x20);
                        m.xC = ph->x18.x24;
                        m.x10 = ph->x18.x10;
                        m.x18 = ph->x18.x18;
                        ok = ((s32 (*)(T1DBD20 *, void *, void *))t[i].x10)(arg0, &m, t[i].x14);
                        break;
                    }
                }
                if (i == p->x48 && f != NULL) {
                    n = ph->x18.x28;
                    m.x0 = 6;
                    m.x4 = func_001E22F8(pb, n);
                    m.x8 = func_001E22F8(pb, ph->x18.x20);
                    m.xC = ph->x18.x24;
                    m.x10 = ph->x18.x10;
                    m.x18 = ph->x18.x18;
                    ok = f(arg0, &m, g);
                }
                if (ok) {
                    r = pb->x18 >> 3;
                }
            }
        }
        if (pb->x18 > arg2 * 8) {
            return r;
        }
    } while (func_001E2160(pb, 0x20) == 0x1BA);
    return r;
}

s32 func_001DAFE8(T1DBD20 *arg0, s32 arg1, s32 arg2) {
    return func_001DAD18(arg0, arg1, arg2, 0, -1);
}

void* func_001DB008(T1DBD20 *arg0, u32 arg1, s64 arg2, void *arg3, void *arg4) {
    T1DBC30 *p = arg0->x40;
    T1DB008 *t = p->x44;
    void *r = 0;
    s32 i;
    u64 k = func_001DAA88(arg1, arg2);

    for (i = 0; i < p->x48; i++) {
        if (k == t[i].x0) {
            r = t[i].x10;
            break;
        }
    }
    if (i < 0x40) {
        t[i].x0 = k;
        t[i].x8 = D_00351430[arg1].x8;
        t[i].x10 = arg3;
        t[i].x14 = arg4;
        p->x48++;
    }
    return r;
}

s32 func_001DB108(T1E2128 *arg0, s32 *arg1) {
    u32 a;
    u32 b;
    u32 c;
    u32 n;
    u32 i;

    func_001E2208(arg0, 0x22);
    a = func_001E2208(arg0, 3);
    func_001E2258(arg0);
    b = func_001E2208(arg0, 15);
    func_001E2258(arg0);
    c = func_001E2208(arg0, 15);
    func_001E2258(arg0);
    arg1[0] = func_001E2208(arg0, 9);
    func_001E2208(arg0, 0x1E);
    n = func_001E2208(arg0, 3);
    arg1[1] = (a << 30) | (b << 15) | c;
    arg1[2] = (a >> 2) & 1;
    for (i = 0; i < n; i++) {
        func_001E2208(arg0, 8);
    }
    if (func_001E2160(arg0, 0x20) == 0x1BB) {
        arg1[3] = 1;
        func_001DB258(arg0, arg1);
    } else {
        arg1[3] = 0;
    }
    return 1;
}

s32 func_001DB258(T1E2128 *arg0, s32 *arg1) {
    func_001E2208(arg0, 0x38);
    func_001E2208(arg0, 0x28);
    while (func_001E2160(arg0, 1) == 1) {
        func_001E2208(arg0, 0x18);
    }
    return 1;
}

s32 func_001DB2C8(T1E2128 *arg0, T1DB2C8 *arg1) {
    u32 fl;
    u32 es;
    u32 sk;
    u32 ex;
    s32 pos;
    s32 len;

    arg1->x28 = arg0->x18;
    func_001E2208(arg0, 0x18);
    arg1->x0 = (u64)func_001E2208(arg0, 8) << 32;
    arg1->x8 = func_001E2208(arg0, 0x10);
    arg1->x18 = -1;
    arg1->x10 = -1;
    if (arg1->x0 != 0xBC00000000ULL && arg1->x0 != 0xBE00000000ULL && arg1->x0 != 0xBF00000000ULL
        && arg1->x0 != 0xF000000000ULL && arg1->x0 != 0xF100000000ULL && arg1->x0 != 0xFF00000000ULL
        && arg1->x0 != 0xF200000000ULL && arg1->x0 != 0xF800000000ULL) {
        s32 k;
        s32 q;
        s32 l;

        func_001E2208(arg0, 2);
        arg1->xC = func_001E2208(arg0, 2);
        func_001E2208(arg0, 4);
        fl = func_001E2208(arg0, 2);
        es = func_001E2208(arg0, 1);
        sk = func_001E2208(arg0, 4);
        ex = func_001E2208(arg0, 1);
        len = func_001E2208(arg0, 8);
        pos = arg0->x18;
        if (fl & 2) {
            u32 a;
            u32 b;
            u32 c;

            func_001E2208(arg0, 4);
            a = func_001E2208(arg0, 3);
            func_001E2258(arg0);
            b = func_001E2208(arg0, 0xF);
            func_001E2258(arg0);
            c = func_001E2208(arg0, 0xF);
            func_001E2258(arg0);
            arg1->x10 = ((u64)((a >> 2) & 1) << 32) | ((a << 30) | (b << 15) | c);
        }
        if (fl == 3) {
            u32 a;
            u32 b;
            u32 c;

            func_001E2208(arg0, 4);
            a = func_001E2208(arg0, 3);
            func_001E2258(arg0);
            b = func_001E2208(arg0, 0xF);
            func_001E2258(arg0);
            c = func_001E2208(arg0, 0xF);
            func_001E2258(arg0);
            arg1->x18 = ((u64)((a >> 2) & 1) << 32) | ((a << 30) | (b << 15) | c);
        }
        if (es == 1) {
            func_001E2208(arg0, 0x30);
        }
        if (sk != 0) {
            func_001E2208(arg0, D_003514D0[sk]);
        }
        if (ex == 1) {
            u32 a;
            u32 b;
            u32 c;
            u32 d;
            u32 e;

            a = func_001E2208(arg0, 1);
            b = func_001E2208(arg0, 1);
            c = func_001E2208(arg0, 1);
            d = func_001E2208(arg0, 1);
            func_001E2208(arg0, 3);
            e = func_001E2208(arg0, 1);
            if (a == 1) {
                func_001E2208(arg0, 0x30);
                func_001E2208(arg0, 0x30);
                func_001E2208(arg0, 0x20);
            }
            if (b == 1) {
                func_001DC550(D_003577F8);
                return 0;
            }
            if (c == 1) {
                func_001E2208(arg0, 0x10);
            }
            if (d == 1) {
                func_001E2208(arg0, 0x10);
            }
            if (e == 1) {
                u32 n;
                u32 i;

                func_001E2258(arg0);
                n = func_001E2208(arg0, 7);
                for (i = 0; i < n; i++) {
                    func_001E2208(arg0, 8);
                }
            }
        }
        k = len - (s32)((arg0->x18 - pos) >> 3);
        if (k != 0) {
            func_001E22A0(arg0, k);
        }
        q = arg1->x8 - len;
        l = q - 3;
        arg1->x24 = l;
        arg1->x20 = arg0->x18;
        if (arg1->x0 == 0xBD00000000ULL) {
            arg1->x0 |= (u32)func_001E2208(arg0, 0x20);
            l = q - 7;
        }
        if (l != 0) {
            func_001E22A0(arg0, l);
        }
    } else if (arg1->x0 == 0xBC00000000ULL || arg1->x0 == 0xBF00000000ULL || arg1->x0 == 0xF000000000ULL
               || arg1->x0 == 0xF100000000ULL || arg1->x0 == 0xFF00000000ULL || arg1->x0 == 0xF200000000ULL
               || arg1->x0 == 0xF800000000ULL) {
        s32 k = arg1->x8;

        if (arg1->x0 == 0xBF00000000ULL) {
            arg1->x0 |= (u32)func_001E2208(arg0, 0x20);
            k -= 4;
        }
        if (k != 0) {
            func_001E22A0(arg0, k);
        }
    } else if (arg1->x0 == 0xBE00000000ULL) {
        if (arg1->x8 != 0) {
            func_001E22A0(arg0, arg1->x8);
        }
    }
    return 1;
}

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001DB848(void) {
    *(volatile u32 *)0x1000B020 = 0;
    *(volatile u32 *)0x1000B000 &= ~0x100;
    *(volatile u32 *)0x1000B420 = 0;
    *(volatile u32 *)0x1000B400 &= ~0x100;
    func_001E2578();
}

s32 func_001DB898(T1DBD20 *arg0, u32 arg1, u32 arg2) {
    T1DBC30 *p = (T1DBC30 *)((arg1 + 3) / 4 * 4);
    T1DBE40 *q;

    arg2 -= (u32)p - arg1;
    if (arg2 < 0x118) {
        func_001DC550(D_00357830);
        return 0;
    }
    q = &p->x108;
    arg0->x40 = p;
    func_001DBE40(q, (u32)p + 0x118, arg2 - 0x118);
    arg0->x0 = 0;
    arg0->x4 = 0;
    arg0->x8 = 0;
    arg0->x10 = -1;
    arg0->x18 = -1;
    arg0->x20 = 0;
    arg0->x28 = -1;
    arg0->x30 = -1;
    arg0->x38 = 0;
    p->xB4[0] = 0;
    p->xB4[1] = 0;
    p->xB4[2] = 0;
    p->xB4[3] = 0;
    p->xB4[4] = 0;
    p->xB4[5] = 0;
    p->xCC = 0;
    p->xD0 = 0;
    p->xD4 = 0;
    p->xD8 = 0;
    p->xDC = 0;
    p->xE0 = 0;
    p->xE4 = 0;
    p->xE8 = 0;
    p->xF8 = 0;
    p->xF0 = -1;
    p->xC[0].x0 = NULL;
    p->xC[1].x0 = NULL;
    p->xC[2].x0 = (s32 (*)(T1DBD20 *, void *, void *))func_001DCF40;
    p->xC[3].x0 = (s32 (*)(T1DBD20 *, void *, void *))func_001DCF50;
    p->xC[4].x0 = NULL;
    p->xC[5].x0 = NULL;
    p->xC[6].x0 = NULL;
    p->x44 = (T1DB008 *)func_001DBE78(q, 0x600, 8);
    p->x48 = 0;
    p->xFC = 0;
    p->x100 = 0;
    p->x104 = 0;
    p->x70 = 0;
    p->x78 = 0;
    p->x88 = 0;
    p->x90 = 0;
    p->xAC = 0;
    p->xB0 = 1;
    D_003514FC = arg0;
    p->x80 = -1;
    p->x94 = -1;
    p->x98 = -1;
    p->x9C = -1;
    func_001DC448();
    func_001DBC50(arg0);
    func_001DBC90(arg0);
    D_00351540 = &D_00351790;
    D_00351544 = &D_003517F8;
    D_00351548 = &D_00351860;
    D_0035154C = &D_003518C8;
    D_00351550 = &D_00351930;
    D_00351554 = &D_00351998;
    D_00351558 = &D_00351A00;
    D_0035155C = &D_00351A68;
    D_00351560 = &D_00351AD0;
    func_001DBE58(q); /* ruling 3.4: no return here. PORT NOTE: the caller gets what func_001DBE58 left in $v0 */
}

s32 func_001DBAD8(void) {
    return 1;
}

void func_001DBAE0(void *arg0, u32 arg1, s32 arg2) {
    D_00351500 = arg1;
    D_00351640 = (arg2 + 0x13) / 16 * 16;
    func_001DC5A8(arg1, D_00351640);
}

s32 func_001DBB18(T1DBD20 *arg0, u32 arg1, s32 arg2) {
    T1DBC30 *p = arg0->x40;

    p->xB0 = 1;
    p->xD8 = (arg1 & 0xFFFFFFF) | 0x20000000;
    p->xE4 = arg2;
    p->xE0 = 0;
    p->xDC = 0;
    return func_001DBEF8(arg0);
}

s32 func_001DBB60(T1DBD20 *arg0, u32 arg1, s32 arg2) {
    T1DBC30 *p = arg0->x40;

    p->xB0 = 0;
    p->xD8 = (arg1 & 0xFFFFFFF) | 0x20000000;
    p->xE4 = arg2;
    p->xE0 = 0;
    p->xDC = 0;
    return func_001DBEF8(arg0);
}

s32 func_001DBBA8(T1DBD20 *arg0, u32 arg1, s32 arg2, s32 arg3) {
    T1DBC30 *p = arg0->x40;

    p->xB0 = 0;
    p->xD8 = (arg1 & 0xFFFFFFF) | 0x20000000;
    p->xE4 = arg2 * arg3;
    p->xDC = arg2 * 16;
    p->xE0 = arg3 * 16;
    return func_001DBEF8(arg0);
}

void func_001DBBF8(T1DBD20 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    T1DBC30 *p = arg0->x40;

    p->x94 = arg1;
    p->x98 = arg2;
    p->x9C = arg3;
}

void func_001DBC10(T1DBD20 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    T1DBC30 *p = arg0->x40;

    *arg1 = p->x94;
    *arg2 = p->x98;
    *arg3 = p->x9C;
}

s32 func_001DBC30(T1DBD20 *arg0) {
    return arg0->x40->x0;
}

s32 func_001DBC40(T1DBD20 *arg0) {
    return arg0->x40->x4 == 0;
}

void func_001DBC50(T1DBD20 *arg0) {
    T1DBC30 *p = arg0->x40;

    p->x0 = 0;
    p->x4 = 0;
    p->x8 = 0;
    arg0->x8 = 0;
    p->x80 = -1;
    p->xAC = 0;
    func_001DC498();
    D_00351644 = 0;
    func_001DC3B0();
}

s32 func_001DBC90(T1DBD20 *arg0) {
    if (D_00351540) {
        D_00351540->x28 = 0;
    }
    if (D_0035154C) {
        D_0035154C->x28 = 0;
    }
    if (D_00351558) {
        D_00351558->x28 = 0;
    }
    if (D_00351544) {
        D_00351544->x28 = 0;
    }
    if (D_00351550) {
        D_00351550->x28 = 0;
    }
    if (D_0035155C) {
        D_0035155C->x28 = 0;
    }
    return 1;
}

void* func_001DBCF8(T1DBD20 *arg0, s32 arg1, void *arg2, void *arg3) {
    T1DBC30 *p = arg0->x40;
    void *r = p->xC[arg1].x0;

    p->xC[arg1].x0 = arg2;
    p->xC[arg1].x4 = arg3;
    return r;
}

s32 func_001DBD20(T1DBD20 *arg0, void *arg1) {
    s32 r = 0;
    T1DBC30 *p;

    if (arg0 != NULL) {
        p = arg0->x40;
        if (p != NULL && p->xC[((T1DC550 *)arg1)->x0].x0 != NULL) {
            r = p->xC[((T1DC550 *)arg1)->x0].x0(arg0, arg1, p->xC[((T1DC550 *)arg1)->x0].x4);
        }
    }
    return r;
}

s32 func_001DBD70(T1DBD20 *arg0) {
    T1E06C8 m;

    m.x0 = 1;
    return func_001DBD20(arg0, &m);
}

void func_001DBD98(T1DBD20 *arg0, s64 arg1) {
    T1DBC30 *p = arg0->x40;

    p->x70 = 1;
    p->x78 = arg1;
}

void func_001DBDB0(T1DBD20 *arg0) {
    T1DBC30 *p = arg0->x40;

    p->x70 = 0;
    p->x78 = 0;
}

void func_001DBDC0(u32 arg0) {
    D_003514FC->x40->xD8 = arg0;
}

s32 func_001DBDD8(T1DBD20 *arg0) {
    return arg0->x40->xCC;
}

s32 func_001DBDE8(T1DBD20 *arg0) {
    return arg0->x40->xD0;
}

s32* func_001DBDF8(T1DBD20 *arg0) {
    return arg0->x40->xB4;
}

s32* func_001DBE08(T1DBD20 *arg0) {
    return arg0->x40->xB4;
}

s32 func_001DBE18(T1DBD20 *arg0, s32 arg1) {
    T1DBC30 *p = arg0->x40;
    s32 r = p->xE8;

    p->xE8 = arg1;
    return r;
}

void func_001DBE28(T1DBD20 *arg0, s64 arg1) {
    T1DBC30 *p = arg0->x40;

    p->xF0 = arg1;
    p->xF8 = 1;
}

void func_001DBE40(T1DBE40 *arg0, u32 arg1, u32 arg2) {
    arg0->x0 = arg1;
    arg0->x4 = arg2;
    arg0->x8 = arg1;
    arg0->xC = arg1;
}

void func_001DBE58(T1DBE40 *arg0) {
    arg0->xC = arg0->x8;
}

void func_001DBE68(T1DBE40 *arg0) {
    arg0->x8 = arg0->xC;
}

u32 func_001DBE78(T1DBE40 *arg0, u32 arg1, u32 arg2) {
    u32 r = (arg0->x8 + arg2 - 1) / arg2 * arg2;

    if (r + arg1 <= arg0->x0 + arg0->x4) {
        arg0->x8 = r + arg1;
        return r;
    }
    func_001DC550(D_00357858);
    return 0;
}

u32 func_001DBEE0(T1DBE40 *arg0) {
    return arg0->x0 + arg0->x4 - arg0->x8;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DBEF8);

s32 func_001DC070(T1DBD20 *arg0, s32 arg1, s32 arg2) {
    T1DBC30 *p = arg0->x40;
    s32 fl = 0;
    s32 r;
    s32 t;
    s32 n;

    if (arg2 == -1 || arg1 < arg2) {
        if (p->x8 == 0) {
            arg0->x8 = 0;
            p->x8 = 1;
        }
        n = func_001E1170(0);
        t = n && func_001E0FD0(D_00351644, p->x4);
        r = t;
    } else {
        r = func_001E1170(0);
        func_001DBD70(arg0);
        fl = 1;
    }
    func_001E10B8(D_00351644, p->x4);
    if (D_003516EC != 3 && fl == 0) {
        D_0035165C = D_0035165C == 0;
    }
    arg0->x8 = D_00351644 - p->xAC;
    if (D_0035165C == 0) {
        D_00351644++;
        p->x4++;
    }
    return r;
}

s32 func_001DC188(T1DBD20 *arg0, s32 arg1, s32 arg2) {
    if (D_003516EC != 3) {
        return func_001DC1C8(arg0, arg1, arg2);
    }
    return func_001DC070(arg0, arg1, arg2);
}

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DC1C8);

s32 func_001DC340(T1DBD20 *arg0) {
    T1DBC30 *p = arg0->x40;
    s32 r = 0;

    if (p->x4 != 0 && p->x8 != 0) {
        func_001DC3C0(D_00351644);
        r = 1;
        arg0->x8 = D_00351644 - p->xAC;
        p->x4 = 0;
    }
    return r;
}

void func_001DC3B0(void) {
    D_00351DF0 = 0;
    func_001DECF8(1);
}

void func_001DC3C0(s32 arg0) {
    if (D_0035165C != 0) {
        func_001DC550(D_003578D8);
    } else if (D_003516EC == 3) {
        func_001E19B8(D_00351544, arg0 - 1);
    } else {
        func_001E1AD0(D_00351550, D_0035155C, arg0 - 1);
    }
    D_0035165C = 0;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DC448);

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001DC498(void) {
    D_00351564 = 1;
    D_0035177C = 0;
    *(volatile u32 *)0x1000B000 = 0;
    *(volatile u32 *)0x1000B400 = 0;
    *(volatile u32 *)0x1000D400 = 0;
    *(volatile u32 *)0x1000B020 = 0;
    *(volatile u32 *)0x1000B420 = 0;
    *(volatile u32 *)0x1000D420 = 0;
    *(volatile u32 *)0x10002010 = 0x40000000;
    func_001E2510(0, 0);
}

void func_001DC510(char *arg0) {
    func_001E9C10(D_003578F8, arg0);
}

void func_001DC520(char *arg0, s32 arg1) {
    char buf[256];

    func_001E9D08(buf, arg0, arg1);
    func_001DC550(buf);
}

void func_001DC550(char *arg0) {
    T1DC550 m;

    if (D_003514FC != NULL && D_003514FC->x40 != NULL && D_003514FC->x40->xC[0].x0 != NULL) {
        m.x0 = 0;
        m.x4 = arg0;
        func_001DBD20(D_003514FC, &m);
    } else {
        func_001DC510(arg0);
    }
}

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001DC5A8(u32 arg0, s32 arg1) {
    T351430 *p = (T351430 *)(((u32)D_01B787C0 & 0xFFFFFFF) | 0x20000000);
    s32 n;
    s32 k;
    u64 a;

    while (arg1 > 0) {
        n = (arg1 > 0xFFF40) ? 0xFFF40 : arg1;
        arg1 -= n;
        a = (u64)(arg0 & 0xFFFFFFF) << 32;
        k = 0;
        if (arg1 != 0) {
            k = 3;
        }
        p->x0 = a | ((u64)k << 28) | (u32)((n + 15) / 16);
        arg0 += n;
        p++;
    }
    *(volatile u32 *)0x1000B430 = (u32)D_01B787C0 & 0xFFFFFFF;
    *(volatile u32 *)0x1000B420 = 0;
    *(volatile u32 *)0x1000B400 = 0x105;
}

s32 func_001DC688(T1DBC90 *arg0, s32 arg1, s32 arg2) {
    arg0->x4 = arg1;
    arg0->x8 = arg2;
    arg0->xC = arg1 >> 4;
    arg0->x10 = arg2 >> 4;
    return 1;
}

void func_001DC6A8(void) {
    u32 v;

    D_003514FC->x40->xD4 = 0;
    v = func_001E0478(0x20);
    D_00351674 = v & 0xF;
    D_00351670 = (v >> 4) & 0xF;
    D_00351664 = (v >> 8) & 0xFFF;
    D_00351660 = v >> 20;
    if (D_00351664 > 0xAF0) {
        func_001DC550(D_00357908);
    }
    v = func_001E0478(0x1E);
    D_00351680 = v & 1;
    D_0035167C = (v >> 1) & 0x3FF;
    D_00351678 = v >> 12;
    D_00351DE0 = func_001E0478(1);
    if (D_00351DE0 != 0) {
        func_001DFF48();
        func_001DFF18(0x50000000);
        func_001DFF48();
    } else {
        func_001DCC38(0x50000000, (u32)D_003515C0);
    }
    D_00351DE4 = func_001E0478(1);
    if (D_00351DE4 != 0) {
        func_001DFF48();
        func_001DFF18(0x58000000);
        func_001DFF48();
    } else {
        func_001DCC38(0x58000000, (u32)D_00351600);
    }
    func_001E08B8();
    func_001DC800(D_003514FC);
}

void func_001DC800(T1DBD20 *arg0) {
    T1DBC30 *p = arg0->x40;
    s32 n;

    if (D_00351DF0 == 0) {
        D_00351688 = 1;
        D_0035168C = 1;
        D_00351708 = 1;
        D_003516EC = 3;
        D_003516F4 = 1;
        D_003516AC = 5;
    }
    D_00351668 = (D_00351660 + 15) >> 4;
    D_0035166C = D_00351DF0 != 0 && D_00351688 == 0 ? ((D_00351664 + 31) >> 5) * 2 : (D_00351664 + 15) >> 4;
    D_0035164C = D_00351668 * 16;
    D_00351650 = D_0035166C * 16;
    if (D_0035164C != arg0->x0 || D_00351650 != arg0->x4) {
        arg0->x0 = D_0035164C;
        arg0->x4 = D_00351650;
        D_00351654 = D_0035164C >> 1;
        D_00351658 = D_00351650 >> 1;
        n = (u32)(D_0035164C * 0x180 * D_00351650) >> 8;
        func_001DBE68(&p->x108);
        p->xFC = func_001DBE78(&p->x108, n, 0x40);
        p->x100 = func_001DBE78(&p->x108, n, 0x40);
        p->x104 = func_001DBE78(&p->x108, n, 0x40);
        func_001DCB50(&D_00351790, &D_003517F8, &D_00351860, &D_003518C8, &D_00351930, &D_00351998, &D_00351A00, &D_00351A68, &D_00351AD0, p->xFC, p->x100, p->x104);
        func_001DC688(&D_00351790, D_0035164C, D_00351650);
        func_001DC688(&D_003517F8, D_0035164C, D_00351650);
        func_001DC688(&D_00351860, D_0035164C, D_00351650);
        func_001DC688(&D_003518C8, D_0035164C, D_00351650 / 2);
        func_001DC688(&D_00351930, D_0035164C, D_00351650 / 2);
        func_001DC688(&D_00351998, D_0035164C, D_00351650 / 2);
        func_001DC688(&D_00351A00, D_0035164C, D_00351650 / 2);
        func_001DC688(&D_00351A68, D_0035164C, D_00351650 / 2);
        func_001DC688(&D_00351AD0, D_0035164C, D_00351650 / 2);
    }
}

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DCB50);

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001DCC38(u32 arg0, u32 arg1) {
    T1E06C8 m;

    m.x0 = 2;
    func_001DBD20(D_003514FC, &m);
    func_001DFF48();
    *(volatile u32 *)0x10002000 = 0;
    func_001DFF48();
    *(volatile u32 *)0x1000B410 = arg1 & 0xFFFFFFF;
    *(volatile u32 *)0x1000B420 = 4;
    *(volatile u32 *)0x1000B400 = 0x101;
    func_001DFF18(arg0);
    func_001DFF48();
    m.x0 = 3;
    func_001DBD20(D_003514FC, &m);
}

void func_001DCCF8(void) {
    u32 v;
    s32 a;
    s32 b;
    s32 c;
    s32 d;

    D_00351DF0 = 1;
    func_001DECF8(0);
    v = func_001E0478(0x1C);
    c = (v >> 1) & 0xFFF;
    b = (v >> 13) & 3;
    a = (v >> 15) & 3;
    D_0035168C = (v >> 17) & 3;
    if (D_0035168C != 1) {
        func_001DC550(D_00357920);
    }
    D_00351688 = (v >> 19) & 1;
    D_00351684 = v >> 20;
    v = func_001E0478(0x10);
    D_00351698 = v & 0x1F;
    D_00351694 = (v >> 5) & 3;
    D_00351690 = (v >> 7) & 1;
    d = v >> 8;
    if (D_00351684 != 0x48 && D_00351684 != 0x58) {
        func_001DC550(D_00357948);
    }
    D_00351660 = (a << 12) | (D_00351660 & 0xFFF);
    D_00351664 = (b << 12) | (D_00351664 & 0xFFF);
    D_00351678 += c << 18;
    D_0035167C += d << 10;
}

void func_001DCE60(void) {
    D_0035169C = func_001E0478(3);
    D_003516A0 = func_001E0478(1);
    if (D_003516A0 != 0) {
        D_003516A4 = func_001E0478(8);
        D_003516A8 = func_001E0478(8);
        D_003516AC = func_001E0478(8);
    }
    D_003516B0 = func_001E0478(14);
    func_001E0478(1);
    D_003516B4 = func_001E0478(14);
}

void func_001DCF00(void) {
    func_001DC550(D_00357968);
}

void func_001DCF10(void) {
    func_001DC550(D_00357998);
}

void func_001DCF20(void) {
    func_001DC550(D_003579B0);
}

void func_001DCF30(void) {
    func_001DC550(D_003579E8);
}

void func_001DCF40(T1DBD20 *arg0) {
    func_001E2328(arg0->x40->x4C);
}

void func_001DCF50(T1DBD20 *arg0) {
    func_001E23F0(arg0->x40->x4C);
}

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DCF60);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DD290);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DD958);

void func_001DDD80(s32 arg0) {
    s32 i;

    if (D_00351B38.x0[arg0].x138 != 0) {
        for (i = 0; i < D_00351B38.x0[arg0].x12C; i++) {
            D_00351B38.x0[arg0].x28[i](&D_00351B38.x0[arg0].x48[i]);
            D_00351B38.x0[arg0].x38[i](&D_00351B38.x0[arg0].xB8[i]);
        }
    }
    if (D_00351B38.x0[arg0].x130 != 0 && D_00351B38.x0[arg0].x13C != 0) {
        func_001DC550(D_00357AA8);
    }
    if (D_00351B38.x0[arg0].x130 != 0) {
        func_001DECA0(D_00351B38.x0[arg0].x128, D_00351B38.x0[arg0].x4);
    } else if (D_00351B38.x0[arg0].x13C != 0) {
        func_001DECA0(D_00351B38.x0[arg0].x128, D_003514F8);
    } else {
        func_001DEC40(D_00351B38.x0[arg0].x128, D_003514F8, D_00351B38.x0[arg0].x4);
    }
}

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DDF30);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DDFA8);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DE040);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DE0F8);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DE1C8);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DE278);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DE330);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DE428);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DE528);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DE5D0);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DE680);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DE768);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DE850);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DE930);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DEA00);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DEB28);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DEC40);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001DECA0);

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001DECF8(s32 arg0) {
    *(volatile u32 *)0x10002010 = (*(volatile u32 *)0x10002010 & ~0x800000) | (arg0 << 23);
}

/* ruling 3.16: hardware registers (IPU, DMA) */
s32 func_001DED20(void) {
    T1E06C8 m;
    T1E06C8 k;
    s32 r = 1;
    s64 top;
    u32 bp;

    func_001DFF48();
    while (*(volatile u32 *)0x1000B020 != 0 && !(*(volatile u32 *)0x10002010 & 0x4000)) {
        if (*(volatile u32 *)0x1000B420 == 0 && !(*(volatile u32 *)0x1000B400 & 0x100)) {
            m.x0 = 1;
            func_001DBD20(D_003514FC, &m);
        }
    }
    bp = *(volatile u32 *)0x10002020;
    top = *(s64 *)0x10002030;
    D_00351DD8 = top;
    if (top < 0) {
        D_00351DDC = (bp & 0x1F) ? 0x20 - (bp & 0x1F) : 0;
    } else {
        D_00351DDC = 0x20;
    }
    if (*(volatile u32 *)0x10002010 & 0x4000) {
        func_001DC550(D_00357AC0);
        r = 0;
        k.x0 = 2;
        func_001DBD20(D_003514FC, &k);
        *(u32 *)0x10002010 = 0x40000000;
        k.x0 = 3;
        func_001DBD20(D_003514FC, &k);
        *(volatile u32 *)0x1000B000 = 0;
        *(volatile u32 *)0x1000B020 = 0;
    }
    return r;
}

s32 func_001DEEF0(void) {
    return func_001E00A0(3);
}

void func_001DEF10(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    if (D_003516EC == 3) {
        if (D_003516F0 != 0) {
            arg0[0] = (arg2 > 0 ? (arg2 + 1) >> 1 : arg2 >> 1) + arg1[0];
            arg0[1] = (arg3 > 0 ? (arg3 + 1) >> 1 : arg3 >> 1) + arg1[1] - 1;
            arg0[2] = ((arg2 * 3 + (arg2 > 0)) >> 1) + arg1[0];
            arg0[3] = ((arg3 * 3 + (arg3 > 0)) >> 1) + arg1[1] + 1;
        } else {
            arg0[0] = ((arg2 * 3 + (arg2 > 0)) >> 1) + arg1[0];
            arg0[1] = ((arg3 * 3 + (arg3 > 0)) >> 1) + arg1[1] - 1;
            arg0[2] = (arg2 > 0 ? (arg2 + 1) >> 1 : arg2 >> 1) + arg1[0];
            arg0[3] = (arg3 > 0 ? (arg3 + 1) >> 1 : arg3 >> 1) + arg1[1] + 1;
        }
    } else {
        arg0[0] = (arg2 > 0 ? (arg2 + 1) >> 1 : arg2 >> 1) + arg1[0];
        arg0[1] = (arg3 > 0 ? (arg3 + 1) >> 1 : arg3 >> 1) + arg1[1];
        if (D_003516EC == 1) {
            arg0[1]--;
        } else {
            arg0[1]++;
        }
    }
}

s32 func_001DF0A0(void) {
    s32 r = 0;
    s32 c;
    s32 f;
    u32 v;

    do {
        v = func_001E00A0(0);
        switch (v) {
        case 0x23:
            f = 1;
            r += 0x21;
            break;
        case 0:
            c = func_001E0240(11);
            if (D_00351DF0 != 0 && c == 15) {
                func_001E0370(11);
                f = 1;
            } else {
                func_001DC520(D_00357AE0, v);
                D_00351648 = 1;
                return 1;
            }
            break;
        case 0x22:
            f = 1;
            break;
        default:
            r += v;
            f = 0;
            break;
        }
    } while (f);
    return r;
}

/* ruling 3.16: hardware registers (IPU, DMA) */
s32 func_001DF1B0(s32 arg0) {
    s32 n = D_00351668 * D_0035166C;
    s32 r;

    if (D_003516EC != 3) {
        n >>= 1;
    }
    D_00351B38.x280 = 0;
    D_00351B38.x284 = 0;
    do {
        r = func_001DF3F8(arg0, n);
    } while (r == 1 || r == 3);
    func_001DFF48();
    if (func_001DED20() == 0) {
        r = 2;
    }
    while ((*(volatile u32 *)0x1000D400 >> 8) & 1) {}
    if (r == 0) {
        func_001DDD80(D_00351B38.x280 == 0);
    }
    if (r == 1 || r == 2) {
        func_001DC550(D_00357B18);
    }
    return r == 0;
}

s32 func_001DF2D0(s32 arg0, s32 *arg1, s32 *arg2, s32 (*arg3)[2][2]) {
    u32 c;
    s32 e;

    D_00351648 = 0;
    func_001E05F0();
    c = func_001E0240(0x20);
    if (c < 0x101 || c > 0x1AF) {
        func_001DC520(D_00357B38, c);
        return 2;
    }
    func_001E0370(0x20);
    e = func_001E0658();
    *arg2 = func_001DF0A0();
    if (D_00351648 != 0) {
        func_001DC550(D_00357B60);
        return 1;
    }
    *arg1 = ((e << 7) + (c & 0xFF) - 1) * D_00351668 + *arg2 - 1;
    *arg2 = 1;
    D_0035177C = 1;
    arg3[0][0][0] = arg3[0][0][1] = arg3[1][0][0] = arg3[1][0][1] = 0;
    arg3[0][1][0] = arg3[0][1][1] = arg3[1][1][0] = arg3[1][1][1] = 0;
    return 0;
}

s32 func_001DF3F8(s32 arg0, s32 arg1) {
    s32 pmv[2][2][2];
    s32 sel[4];
    s32 dmv[4];
    s32 a;
    s32 b;
    s32 t;
    s32 mt;
    s32 d;
    s32 r;

    a = 0;
    b = 0;
    r = func_001DF2D0(arg1, &a, &b, pmv);
    if (r != 0) {
        return r;
    }
    D_00351648 = 0;
    for (;;) {
        if (a >= arg1) {
            return 0;
        }
        D_00351B38.x0[D_00351B38.x280].x13C = 0;
        if (func_001DED20() == 0) {
            return 2;
        }
        if (b == 0) {
            if (func_001E0240(0x17) == 0 || D_00351648 != 0) {
                D_00351648 = 0;
                return 3;
            }
            b = func_001DF0A0();
            if (D_00351648 != 0) {
                D_00351648 = 0;
                return 1;
            }
        }
        if (a >= arg1) {
            func_001DC550(D_00357B80);
            return 2;
        }
        if (b == 1) {
            if (func_001DF6A8(&t, &mt, &d, pmv, sel, dmv) == 0) {
                D_00351648 = 0;
                return 1;
            }
        } else {
            if (func_001DF5D8(pmv, &mt, sel, &t) == 0) {
                D_00351648 = 0;
                return 2;
            }
        }
        if (func_001DCF60(a, b, t, mt, pmv, sel, dmv) == 0) {
            D_00351648 = 0;
            return 2;
        }
        if (a != 0) {
            func_001DDD80(D_00351B38.x280 ^ 1);
        }
        a++;
        D_00351B38.x280 ^= 1;
        b--;
    }
}

s32 func_001DF5D8(s32 (*arg0)[2][2], s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 r = 1;

    D_00351B38.x0[D_00351B38.x280].x13C = 1;
    D_0035177C = 1;
    if (D_003516BC == 2) {
        arg0[0][0][0] = arg0[0][0][1] = arg0[1][0][0] = arg0[1][0][1] = 0;
    }
    if (D_003516EC == 3) {
        *arg1 = 2;
    } else {
        *arg1 = 1;
        arg2[0] = arg2[1] = D_003516EC == 2;
    }
    if (D_003516BC == 1) {
        func_001DC550(D_00357BA0);
        r = 0;
    }
    *arg3 &= ~1;
    return r;
}

/* ruling 3.16: hardware registers (IPU, DMA) */
s32 func_001DF6A8(s32 *arg0, s32 *arg1, s32 *arg2, s32 (*arg3)[2][2], s32 *arg4, s32 *arg5) {
    s32 v = D_003516BC << 24;
    s32 cnt;
    s32 fr;
    s32 dm;
    s32 sc;

    *(volatile u32 *)0x10002010 = (*(volatile u32 *)0x10002010 & 0xF8FFFFFF) | v;
    *arg0 = func_001E00A0(1);
    if (*arg0 == 0) {
        func_001DC550(D_00357BD0);
        D_00351648 = 1;
        return 0;
    }
    if (*arg0 & 0xC) {
        if (D_003516EC == 3 && D_003516F4 != 0) {
            *arg1 = 2;
        } else {
            *arg1 = func_001E0478(2);
        }
    } else if ((*arg0 & 1) && D_003516F8 != 0) {
        *arg1 = D_003516EC == 3 ? 2 : 1;
    }
    if (D_003516EC == 3) {
        cnt = *arg1 == 1 ? 2 : 1;
        fr = *arg1 == 2;
    } else {
        cnt = *arg1 == 2 ? 2 : 1;
        fr = 0;
    }
    dm = *arg1 == 3;
    sc = fr == 0 && D_003516EC == 3;
    *arg2 = (D_003516EC == 3 && D_003516F4 == 0 && (*arg0 & 3)) ? func_001E0478(1) : 0;
    if (*arg0 & 0x10) {
        D_00351780 = func_001E0478(5);
    }
    if ((*arg0 & 8) || ((*arg0 & 1) && D_003516F8 != 0)) {
        if (D_00351DF0 != 0) {
            func_001DFC58(arg3, arg5, (s32 (*)[2])arg4, 0, cnt, fr, D_003516D8[0] - 1, D_003516D8[1] - 1, dm, sc);
        } else {
            func_001DFDD8(arg3[0][0], arg5, D_003516C8 - 1, D_003516C8 - 1, 0, 0, D_003516C4);
        }
    }
    if (D_00351648 != 0) {
        return 0;
    }
    if (*arg0 & 4) {
        if (D_00351DF0 != 0) {
            func_001DFC58(arg3, arg5, (s32 (*)[2])arg4, 1, cnt, fr, D_003516D8[2] - 1, D_003516D8[3] - 1, 0, sc);
        } else {
            func_001DFDD8(arg3[0][1], arg5, D_003516D0 - 1, D_003516D0 - 1, 0, 0, D_003516CC);
        }
    }
    if (D_00351648 != 0) {
        return 0;
    }
    if ((*arg0 & 1) && D_003516F8 != 0) {
        func_001E0370(1);
    }
    if (*arg0 & 3) {
        *(volatile u32 *)0x1000B010 = ((u32)D_00351B38.x0[D_00351B38.x280].x4 & 0xFFFFFFF) | 0x80000000;
        *(volatile u32 *)0x1000B020 = 0x30;
        *(volatile u32 *)0x1000B000 = 0x100;
        func_001DFF48();
        func_001DFF18(0x20000000 | ((*arg0 & 1) << 27) | (D_0035177C << 26) | (D_00351780 << 16) | (*arg2 << 25));
    } else {
        D_00351B38.x0[D_00351B38.x280].x13C = 1;
    }
    D_0035177C = 0;
    if (D_00351648 != 0) {
        return 0;
    }
    if (!(*arg0 & 1)) {
        D_0035177C = 1;
    }
    if ((*arg0 & 1) && D_003516F8 == 0) {
        arg3[0][0][0] = arg3[0][0][1] = arg3[1][0][0] = arg3[1][0][1] = 0;
        arg3[0][1][0] = arg3[0][1][1] = arg3[1][1][0] = arg3[1][1][1] = 0;
    }
    if (D_003516BC == 2 && !(*arg0 & 9)) {
        arg3[0][0][0] = arg3[0][0][1] = arg3[1][0][0] = arg3[1][0][1] = 0;
        if (D_003516EC == 3) {
            *arg1 = 2;
        } else {
            *arg1 = 1;
            arg4[0] = D_003516EC == 2;
        }
    }
    return 1;
}

void func_001DFBD0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 lim = 16 << arg1;
    s32 v = arg4 ? *arg0 >> 1 : *arg0;

    if (arg2 > 0) {
        v += ((arg2 - 1) << arg1) + arg3 + 1;
        if (v >= lim) {
            v -= lim + lim;
        }
    } else if (arg2 < 0) {
        v -= ((-arg2 - 1) << arg1) + arg3 + 1;
        if (v < -lim) {
            v += lim + lim;
        }
    }
    *arg0 = arg4 ? v << 1 : v;
}

void func_001DFC58(s32 (*arg0)[2][2], s32 *arg1, s32 (*arg2)[2], s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    if (arg4 == 1) {
        if (arg5 == 0 && arg8 == 0) {
            arg2[1][arg3] = arg2[0][arg3] = func_001E0478(1);
        }
        func_001DFDD8(arg0[0][arg3], arg1, arg6, arg7, arg8, arg9, 0);
        arg0[1][arg3][0] = arg0[0][arg3][0];
        arg0[1][arg3][1] = arg0[0][arg3][1];
    } else {
        arg2[0][arg3] = func_001E0478(1);
        func_001DFDD8(arg0[0][arg3], arg1, arg6, arg7, arg8, arg9, 0);
        arg2[1][arg3] = func_001E0478(1);
        func_001DFDD8(arg0[1][arg3], arg1, arg6, arg7, arg8, arg9, 0);
    }
}

void func_001DFDD8(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 c;
    s32 r;

    c = func_001E00A0(2);
    r = arg2 != 0 && c != 0 ? func_001E0478(arg2) : 0;
    func_001DFBD0(arg0, arg2, c, r, arg6);
    if (arg4 != 0) {
        arg1[0] = func_001DEEF0();
    }
    c = func_001E00A0(2);
    r = arg3 != 0 && c != 0 ? func_001E0478(arg3) : 0;
    if (arg5 != 0) {
        arg0[1] >>= 1;
    }
    func_001DFBD0(&arg0[1], arg3, c, r, arg6);
    if (arg5 != 0) {
        arg0[1] <<= 1;
    }
    if (arg4 != 0) {
        arg1[1] = func_001DEEF0();
    }
}

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001DFF18(u32 arg0) {
    *(volatile u32 *)0x10002000 = arg0;
    D_00351564 = D_00351E48[arg0 >> 28];
}

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001DFF48(void) {
    s32 n = 0;

    while ((*(volatile u32 *)0x10002010 & 0x80004000) == 0x80000000) {
        if (n++ > 5000) {
            func_001DBD70(D_003514FC);
            n = 0;
        }
    }
}

/* ruling 3.16: hardware registers (IPU, DMA) */
s64 func_001DFFF0(void) {
    s64 v;
    s32 n = 0;

    while ((v = *(volatile s64 *)0x10002000) < 0 && !(*(volatile u32 *)0x10002010 & 0x4000)) {
        if (n++ > 5000) {
            func_001DBD70(D_003514FC);
            n = 0;
        }
    }
    return v;
}

/* ruling 3.16: hardware registers (IPU, DMA) */
s32 func_001E00A0(s32 arg0) {
    s32 m = 0;
    s32 n = 0;
    s32 c;
    u32 bp;
    s64 top;
    s64 v;

    while ((*(volatile u32 *)0x10002010 & 0x80004000) == 0x80000000) {
        if (n++ > 5000) {
            func_001DBD70(D_003514FC);
            n = 0;
        }
    }
    c = (arg0 << 26) | 0x30000000;
    *(volatile u32 *)0x10002000 = c;
    D_00351564 = D_00351E48[c >> 28];
    while ((v = *(volatile s64 *)0x10002000) < 0) {
        if (m++ > 5000) {
            func_001DBD70(D_003514FC);
            m = 0;
        }
    }
    bp = *(volatile u32 *)0x10002020;
    top = *(s64 *)0x10002030;
    D_00351DD8 = top;
    if (top < 0) {
        D_00351DDC = -(bp & 0x1F) & 0x1F;
    } else {
        D_00351DDC = 0x20;
    }
    D_00351648 = (s32)v == 0;
    return (s16)v;
}

/* ruling 3.16: hardware registers (IPU, DMA) */
u32 func_001E0240(s32 arg0) {
    s32 n;

    if (D_00351564 != 0 || D_00351DDC < arg0) {
        n = 0;
        while ((*(volatile u32 *)0x10002010 & 0x80004000) == 0x80000000) {
            if (n++ > 5000) {
                func_001DBD70(D_003514FC);
                n = 0;
            }
        }
        *(volatile u32 *)0x10002000 = 0x40000000;
        D_00351564 = D_00351E48[4];
        D_00351DD8 = func_001DFFF0();
        D_00351DDC = 0x20;
    }
    return (u32)D_00351DD8 >> (0x20 - arg0);
}

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001E0370(s32 arg0) {
    s32 n = 0;
    u32 c;

    while ((*(volatile u32 *)0x10002010 & 0x80004000) == 0x80000000) {
        if (n++ > 5000) {
            func_001DBD70(D_003514FC);
            n = 0;
        }
    }
    c = arg0 | 0x40000000;
    *(volatile u32 *)0x10002000 = c;
    D_00351564 = D_00351E48[c >> 28];
    D_00351DD8 = func_001DFFF0();
    D_00351DDC = 0x20;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001E0478);

/* ruling 3.16: hardware registers (IPU, DMA) */
void func_001E05F0(void) {
    s32 n;

    func_001DFF48();
    n = -(*(volatile u32 *)0x10002020 & 7) & 7;
    if (n != 0) {
        func_001E0370(n);
    }
    while (func_001E0240(0x18) != 1) {
        func_001E0370(8);
    }
}

s32 func_001E0658(void) {
    D_00351780 = func_001E0478(5);
    if (func_001E0478(1) != 0) {
        D_00351E00 = func_001E0478(1);
        func_001E0370(7);
        func_001E0BA8();
    } else {
        D_00351E00 = 0;
    }
    return 0;
}

s32 func_001E06C8(void) {
    T1E06C8 m;

    for (;;) {
        func_001E05F0();
        switch (func_001E0478(0x20)) {
        case 0x1B3:
            func_001DC6A8();
            break;
        case 0x1B8:
            func_001E0CB0();
            break;
        case 0x100:
            func_001E07F0();
            m.x0 = 5;
            m.x8 = -1;
            m.x10 = -1;
            func_001DBD20(D_003514FC, &m);
            D_00351DC8 = m.x8;
            D_00351DD0 = m.x10;
            return D_003516BC;
        case 0x1B7:
            return 0;
        }
    }
}

void func_001E07F0(void) {
    D_003516B8 = func_001E0478(10);
    D_003516BC = func_001E0478(3);
    D_003516C0 = func_001E0478(16);
    if (D_003516BC == 2 || D_003516BC == 3) {
        D_003516C4 = func_001E0478(1);
        D_003516C8 = func_001E0478(3);
    }
    if (D_003516BC == 3) {
        D_003516CC = func_001E0478(1);
        D_003516D0 = func_001E0478(3);
    }
    func_001E0BA8();
    func_001E08B8();
    func_001E0BE0();
}

void func_001E08B8(void) {
    u32 c;
    u32 n;

    func_001E05F0();
    while ((c = func_001E0240(0x20)) == 0x1B5 || c == 0x1B2) {
        if (c == 0x1B5) {
            func_001E0370(0x20);
            n = func_001E0478(4);
            n = n <= 10 ? n : 0;
            D_00351E80[n]();
            func_001E05F0();
        } else {
            func_001E0370(0x20);
            func_001E05F0();
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001E0978);

void func_001E0BA8(void) {
    while (func_001E0478(1) != 0) {
        func_001E0370(8);
    }
}

void func_001E0BE0(void) {
    if (D_003516BC != 3 && D_003516B8 != D_00351EB0) {
        if (D_00351EAC != 0) {
            D_00351E70 += 0x400;
            D_00351EAC = 0;
        }
        if (D_003516B8 < D_00351EB0 && D_00351E78 == 0) {
            D_00351EAC = 1;
        }
        D_00351EB0 = D_003516B8;
        D_00351E78 = 0;
    }
    D_00351778 = D_00351E70 + D_003516B8;
    if (D_00351EAC != 0 && D_003516B8 <= D_00351EB0) {
        D_00351778 += 0x400;
    }
    D_00351E74 = D_00351E74 < D_00351778 ? D_00351778 : D_00351E74;
}

void func_001E0CB0(void) {
    D_003514FC->x40->xE8 = 0;
    D_00351E70 = D_00351E74 + 1;
    D_00351E78 = 1;
    D_0035175C = func_001E0478(1);
    D_00351760 = func_001E0478(5);
    D_00351764 = func_001E0478(6);
    func_001E0478(1);
    D_00351768 = func_001E0478(6);
    D_0035176C = func_001E0478(6);
    D_00351770 = func_001E0478(1);
    D_00351774 = func_001E0478(1);
    func_001E08B8();
}

void func_001E0D98(void) {
    D_00351DE0 = func_001E0478(1);
    if (D_00351DE0 != 0) {
        func_001DFF48();
        func_001DFF18(0x50000000);
        func_001DFF48();
    }
    D_00351DE4 = func_001E0478(1);
    if (D_00351DE4 != 0) {
        func_001DFF48();
        func_001DFF18(0x58000000);
        func_001DFF48();
    }
    if (func_001E0478(1) != 0) {
        func_001DC550(D_00357BF0);
    }
    if (func_001E0478(1) != 0) {
        func_001DC550(D_00357C18);
    }
}

void func_001E0E48(void) {
    s32 n;
    s32 i;

    if (D_00351688 != 0) {
        if (D_00351700 != 0) {
            n = D_003516F0 != 0 ? 3 : 2;
        } else {
            n = 1;
        }
    } else if (D_003516EC != 3) {
        n = 1;
    } else {
        n = D_00351700 != 0 ? 3 : 2;
    }
    for (i = 0; i < n; i++) {
        D_00351728[i] = func_001E0478(16);
        func_001E0478(1);
        D_00351738[i] = func_001E0478(16);
        func_001E0478(1);
    }
}

void func_001E0F20(void) {
    D_00351744 = func_001E0478(1);
    D_00351748 = func_001E0478(8);
    D_0035174C = func_001E0478(1);
    func_001E0478(7);
    func_001E0478(1);
    D_00351750 = func_001E0478(20);
    func_001E0478(1);
    D_00351754 = func_001E0478(22);
    func_001E0478(1);
    D_00351758 = func_001E0478(22);
}

s32 func_001E0FD0(s32 arg0, s32 arg1) {
    T1DBC90 *p;
    s32 r;

    if (D_003516EC == 3 && D_0035165C != 0) {
        func_001DC550(D_00357C48);
        D_0035165C = 0;
    }
    switch (D_003516EC) {
    case 3:
        p = D_00351784;
        break;
    case 1:
        p = D_00351788;
        break;
    case 2:
        p = D_0035178C;
        break;
    default:
        p = D_00351784;
        func_001DC550(D_00357C68);
        break;
    }
    r = func_001DF1B0(arg0);
    if (r != 0) {
        p->x28 = 1;
    }
    return r;
}

void func_001E10B8(s32 arg0, s32 arg1) {
    T1DBC30 *p = D_003514FC->x40;
    T1DBC90 *a;
    T1DBC90 *b;

    if (arg1 != 0) {
        if (D_003516EC == 3) {
            func_001E19B8(D_003516BC == 3 ? D_00351548 : D_00351540, arg0 - 1);
        } else {
            if (D_003516BC == 3) {
                a = D_00351554;
                b = D_00351560;
            } else {
                a = D_0035154C;
                b = D_00351558;
            }
            func_001E1AD0(a, b, arg0 - 1);
        }
    }
    if (p->xF8 == 1) {
        p->xF8 = 2;
    }
}

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001E1170);

s32 func_001E1528(T1DBC90 *arg0) {
    char buf[256];
    T1DBC30 *p = D_003514FC->x40;
    s32 r;

    if (p->xE0 != 0) {
        r = p->xDC >= arg0->x4 && p->xE0 >= arg0->x8;
    } else {
        r = p->xE4 >= arg0->xC * arg0->x10;
    }
    if (!r) {
        func_001E9D08(buf, D_00357C88, arg0->x4, arg0->x8);
        func_001DC550(buf);
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001E15C8);

void func_001E17E8(void) {
    T1DBC30 *p = D_003514FC->x40;

    if (p->x8 != 2) {
        p->xAC = D_00351644;
        p->x8 = 2;
    }
    D_00351DC0 = 1;
}

void func_001E1820(T1DBC90 *arg0, s64 *arg1, s64 *arg2, s64 *arg3) {
    T1DBC30 *p = D_003514FC->x40;
    s32 n;
    s32 a;
    s32 b;

    if (p->x70 != 0 && arg0->x18 < 0 && p->x80 >= 0) {
        n = p->x88;
        a = (n & 1) * (p->x78 & 1) * (p->x90 & 1);
        b = (p->x78 * n) >> 1;
        *arg1 = p->x80 + (b + a);
        if ((n & 1) * (p->x78 & 1)) {
            p->x90++;
        }
    } else {
        *arg1 = arg0->x18;
    }
    if (p->xF8 == 2 && p->xF0 >= 0) {
        *arg1 = p->xF0;
        p->xF0 = -1;
        p->xF8 = 0;
    }
    *arg2 = arg0->x20;
    *arg3 = ((s64)arg0->x34 << 8) | ((s64)arg0->x38 << 7) | ((s64)arg0->x3C << 6) | ((s64)arg0->x40 << 5)
        | ((s64)arg0->x30 << 3) | arg0->x2C;
}

void func_001E19B8(T1DBC90 *arg0, s32 arg1) {
    T1DBC30 *p = D_003514FC->x40;

    func_001E1820(arg0, &D_003514FC->x10, &D_003514FC->x18, &D_003514FC->x20);
    p->x80 = D_003514FC->x10;
    p->x88 = D_00351EB8[(s32)(D_003514FC->x20 >> 5) & 0xF];
    p->xCC = arg0->x5C;
    p->xD0 = arg0->x60;
    p->xB4[0] = arg0->x44[0];
    p->xB4[1] = arg0->x44[1];
    p->xB4[2] = arg0->x44[2];
    p->xB4[3] = arg0->x44[3];
    p->xB4[4] = arg0->x44[4];
    p->xB4[5] = arg0->x44[5];
    if (func_001E1528(arg0) && arg0->x28 == 1) {
        if (p->xB0 != 0) {
            func_001E1FD0(arg0);
        } else {
            func_001E15C8(arg0);
        }
        func_001E17E8();
    }
}

void func_001E1AD0(T1DBC90 *arg0, T1DBC90 *arg1, s32 arg2) {
    T1DBC30 *p = D_003514FC->x40;
    T1DBC90 *a;
    T1DBC90 *b;
    s32 fl = 0;

    if (D_003516EC == 2) {
        a = arg0;
        b = arg1;
        fl = 0x40;
    } else {
        a = arg1;
        b = arg0;
    }
    func_001E1820(a, &D_003514FC->x10, &D_003514FC->x18, &D_003514FC->x20);
    p->x80 = D_003514FC->x10;
    p->x88 = 1;
    func_001E1820(b, &D_003514FC->x28, &D_003514FC->x30, &D_003514FC->x38);
    p->x80 = D_003514FC->x28;
    p->x88 = 1;
    D_003514FC->x20 |= fl;
    D_003514FC->x38 |= fl;
    p->xCC = a->x5C;
    p->xD0 = a->x60;
    p->xB4[0] = a->x44[0];
    p->xB4[1] = b->x44[1];
    p->xB4[3] = a->x44[3];
    p->xB4[4] = b->x44[4];
    if (func_001E1528(arg0) && arg0->x28 == 1 && arg1->x28 == 1) {
        arg0->x10 <<= 1;
        if (p->xB0 != 0) {
            func_001E1FD0(arg0);
        } else {
            func_001E15C8(arg0);
        }
        arg0->x10 >>= 1;
        func_001E17E8();
    }
}

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001E1C98);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001E1D78);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001E1E28);

INCLUDE_ASM("asm/nonmatchings/sdk/libmpeg", func_001E1FD0);
