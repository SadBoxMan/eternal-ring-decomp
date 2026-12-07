#include "common.h"

extern void func_00151640(void **arg0, s32 arg1);
extern void func_0012B1B8(void *, s32, s32, s32);
extern void func_0012F978(void *, s32, s32);
extern s32 func_00131000(char *, void *);
extern void func_00150EF8(void **, void *);
extern void func_00151198(void **);
extern void func_00150988(void **arg0);
/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_00150878(void **arg0) {
    func_00151640(arg0, 0);
    *(s8 *)((char *)arg0 + 0xD) = 0;
    *(s32 *)((char *)arg0 + 0x24) = 0;
    *(s32 *)((char *)arg0 + 0x2C) = 0;
    *(s32 *)((char *)arg0 + 0x28) = 0;
    *(s32 *)((char *)arg0 + 0x40) = 0;
    *(s32 *)((char *)arg0 + 0x44) = 0;
    *(s32 *)((char *)arg0 + 0x48) = 0;
    *(s32 *)((char *)arg0 + 0x4C) = 0;
    *(s8 *)((char *)arg0 + 0xF) = -1;
    *(s8 *)((char *)arg0 + 0xE) = -1;
    *(void **)((char *)arg0 + 0xC0) = func_00150EF8;
    *(void **)((char *)arg0 + 0xC4) = func_00151198;
    *(void **)((char *)arg0 + 0xC8) = func_00151198;
    func_0012B1B8(*arg0, 0x1A, 0x21, 2);
    func_0012B1B8(*arg0, 0, 1, 4);
    func_0012B1B8(*arg0, 8, 0xA, 4);
    func_0012B1B8(*arg0, 0xC, 0xE, 4);
    func_0012F978(*arg0, 5, 8);
    *(s8 *)(*(char **)((char *)*arg0 + 0xE0) + 0x4E8) = 1;
    *(s8 *)(*(char **)((char *)*arg0 + 0xE0) + 0x768) = 1;
    *(s8 *)(*(char **)((char *)*arg0 + 0xE0) + 0x268) = 1;
    *(u8 *)((char *)arg0 + 0x5A) |= 8;
    func_00131000((char *)arg0, func_00150988);
}

extern s32 func_0012B890(void **, s32, s32, s32, s16, f32 fparg0, s32);
extern s32 func_001512E8(void **arg0, s8 arg1);
extern s32 func_001512A0(void **, s8, s32, f32 fparg0);
extern s32 func_00131140(char *, void *, void *, void *, void *, void *);
extern void func_00150A30(s8 *, void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00150988(void **arg0) {
    f32 temp_f20;

    temp_f20 = 0.15f;
    func_0012B890(arg0, 0, 0, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x14, temp_f20, 0);
    func_0012B890(arg0, 3, 0, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x14, temp_f20, 0);
    func_001512E8(arg0, 0);
    func_001512A0(arg0, 0, 1, 1.0f);
    func_00131140((s8 *) arg0, func_00150A30, func_00150A30, func_00150A30, func_00150A30, NULL);
}

extern s32 func_00151330(void *, s32); extern void func_00151640(void **arg0, s32 arg1); extern s32 func_0012BA30(void *, s32, s32);
extern s32 func_00131000(char *, void *); extern void func_00150B08(s8 *);
/* ER-096: by hand from ER-080's draft; func_0012B890's float is its sixth parameter (as text_00145120 declares it):
   with the float last, the first call's delay slot differs. Names, types and offsets are Unconfirmed readings. */
void func_00150A30(s8 *arg0, void *arg1) {
    f32 s;
    func_00151330(arg0, 0);
    if (*(s16 *)(arg0 + 0x6E) == 0) {
        s = 0.1f;
        *(s8 *)(arg0 + 0xD) = 0;
        func_0012B890((void **)arg0, 3, 0xE, *(s16 *)(arg0 + 0x6C), 0x14, s, 0);
        if (func_0012B890((void **)arg0, 0, 0xE, *(s16 *)(arg0 + 0x6C), 0x14, s, 0) != 0) {
            func_00151640((void **)arg0, 1);
            if (func_0012BA30(arg1, 0, 0xE) != 0) func_00131000(arg0, func_00150B08);
        }
    }
}

extern s32 func_00131498(void);
extern void func_00150C00(s8 *arg0, void *arg1);
extern void func_00150D40(s8 *, void *);
extern s32 func_00151658(void **arg0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the failure path first with an early
   return; plain calls at the end so both stay jal. Names, types and offsets are Unconfirmed readings. */
void func_00150B08(s8 *arg0) {
    s32 t;

    t = func_00151330(arg0, 0);
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        if (func_00151658((void **)arg0) == 0) {
            func_00131000(arg0, func_00150A30);
            return;
        }
        *(s8 *)((char *)arg0 + 0xD) = 1;
        *(s16 *)((char *)arg0 + 0x6E) += 1;
    }
    func_0012B890((void **)arg0, 0, 0xF, *(s16 *)((char *)arg0 + 0x6C), 0x3E7, 0.08f, 0);
    if (t < 3 && *(s32 *)((char *)arg0 + 0x24) == 0 && (t == 0 || func_00131498() < 0x14)) {
        func_00131000(arg0, func_00150D40);
    } else {
        func_00131000(arg0, func_00150C00);
        return;
    }
}

extern s32 func_0012E3B0(void **, s32 *, s32);
extern int func_0012E568(int, int);
extern s32 func_0012F9C0(void **, s32);
extern s32 func_00151670(void *);
extern void func_001516E8(void **arg0, s32 arg1, s32 arg2, s32 arg3);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a case's return written as break, so its last call is a
   sibling call (recipes 2.70), found by a return / break subset search (recipes 2.72). Names, types and offsets are
   Unconfirmed readings. */
void func_00150C00(s8 *arg0, void *arg1) {
    s16 temp_3;

    func_00151330(arg0, (*(s16 *)((char *)arg0 + 0x6E)) != 0);
    temp_3 = (*(s16 *)((char *)arg0 + 0x6E));
    switch (temp_3) {                               /* irregular */
    case 0:
        (*(s8 *)((char *)arg0 + 0xD)) = 1;
        func_0012F9C0((void **) arg0, 3);
        (*(s16 *)((char *)arg0 + 0x6E)) = (s16) ((u16) (*(s16 *)((char *)arg0 + 0x6E)) + 1);
        /* fallthrough */
    case 1:
        if (func_0012B890((void **) arg0, 0, 8, (s32) (*(s16 *)((char *)arg0 + 0x6C)), 0x14, 0.1f, 0) != 0) {
            if (func_0012BA30(arg1, 0, 8) != 0) {
                (*(s16 *)((char *)arg0 + 0x6C)) = 0;
                (*(s16 *)((char *)arg0 + 0x6E)) = (s16) ((u16) (*(s16 *)((char *)arg0 + 0x6E)) + 1);
                break;
            }
        } else {
            break;
        }
        break;
    case 2:
        if (((*(s16 *)((char *)arg0 + 0x6C)) >= 0x79) || (func_00151670(arg0) != 0)) {
            func_001516E8((void **) arg0, 9, 0x97, 0);
            func_0012E3B0(arg0, (s32) func_00150B08, func_0012E568(0x14, 0x28));
            return;
        }
        break;
    }
}

extern f32 D_0035BF2C;
extern f32 D_0035BF30;

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00150C00's shape with the
   func_00151670() != 0 arm first. Names, types and offsets are Unconfirmed readings. */
void func_00150D40(s8 *arg0, void *arg1) {
    s32 t;
    s16 s;

    t = func_00151330(arg0, (*(s16 *)((char *)arg0 + 0x6E)) != 0);
    s = *(s16 *)((char *)arg0 + 0x6E);
    switch (s) {
    case 0:
        *(s8 *)((char *)arg0 + 0xD) = 1;
        *(s32 *)((char *)arg0 + 0x10) = 0;
        /* fallthrough */
    case 1:
        func_0012B890((void **)arg0, 3, 0xA, *(s16 *)((char *)arg0 + 0x6C), 0x28, 0.1f, 0);
        if (func_0012B890((void **)arg0, 0, 0xA, *(s16 *)((char *)arg0 + 0x6C), 0x1E, 0.1f, 0) != 0) {
            *(s16 *)((char *)arg0 + 0x6C) = 0;
            *(s16 *)((char *)arg0 + 0x6E) += 1;
        }
        break;
    case 2:
        if (*(u16 *)(*(char **)((char *)arg1 + 0xE0) + 0xC6C) == 0x14) {
            func_0012F9C0((void **)arg0, 3);
        }
        if (func_00151670(arg0) != 0) {
            *(s32 *)((char *)arg0 + 0x10) += 1;
        } else {
            *(s32 *)((char *)arg0 + 0x10) = 0;
        }
        if (t < 3) {
            if (D_0035BF30 <= (f32)*(s16 *)((char *)arg0 + 0x6C) || *(s32 *)((char *)arg0 + 0x10) >= (s32)D_0035BF2C) {
                func_001516E8((void **)arg0, 0xB, 0x98, 1);
                func_0012E3B0((void **)arg0, (s32 *)func_00150B08, func_0012E568(0x28, 0x50));
                return;
            }
        }
        break;
    }
}

extern void func_0012B218(void *, int);
extern s32 D_00354A90[];
extern void func_00130D68(char *arg0, f32 arg4, s32 arg1, s32 arg2, void *arg3);
extern float func_0012E820(char *, float, float);
extern f32 D_0035BF54;
extern void func_00151040(void *, f32 fparg0);

/* ER-225: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00150EF8(void **arg0, void *arg1) {
    s32 sp[4];
    s32 temp_2_2;
    void *temp_2;
    void *temp_4;

    func_0012B218(arg0, 1);
    func_0012B218(arg0, 2);
    func_0012B218(arg0, 4);
    if (*(s8 *)((char *)arg0 + 0xD) != 0) {
        *(s64 *)((s8 *)sp + 0x0) = *(s64 *)D_00354A90;
        *(s64 *)((s8 *)sp + 0x8) = *(s64 *)((char *)D_00354A90 + 8);
        func_00130D68(arg1, 0.0f, 5, 4, sp);
    } else {
        func_0012B218(arg0, 8);
        *(f32 *)((char *)arg0 + 0x48) = 0.0f;
    }
    func_0012E820(*(void **)((char *)arg1 + 0xE0) + 0x230, *(f32 *)((char *)arg0 + 0x48), D_0035BF54);
    func_00151040(arg1, *(f32 *)((char *)arg0 + 0x4C));
    if (*(u8 *)((char *)arg1 + 0x147) & 4) {
        temp_4 = *(void **)((char *)arg1 + 0xE0);
        if ((*(u8 *)((char *)temp_4 + 0x589) == 0) && (*(u16 *)((char *)temp_4 + 0x58C) == 0x15)) {
            func_0012F9C0(arg0, 2);
        }
    }
    temp_2 = *(void **)arg0;
    if (*(f32 *)((char *)temp_2 + 0x12C) == 0.0f) {
        *(f32 *)((char *)temp_2 + 0x12C) = 500.0f;
    }
    temp_2_2 = *(s32 *)((char *)arg0 + 0x24);
    if (temp_2_2 != 0) {
        *(s32 *)((char *)arg0 + 0x24) = (s32) (temp_2_2 - 1);
    }
    *(s32 *)((char *)arg0 + 0x2C) = (s32) (*(s32 *)((char *)arg0 + 0x2C) + 1);
    *(s32 *)((char *)arg0 + 0x28) = (s32) (*(s32 *)((char *)arg0 + 0x28) + 1);
}

extern float D_001F5780[];
extern void func_0012C788(void *);
extern void func_0012EAF8(void *, f32 (*)[4]);
extern void func_0012EEB0(float *out, float *src);
extern void func_001C9EE8(float *, float *, char *);
extern void func_001CA078(void *, void *, void *);
extern void func_001CA0C0(void *, void *);
extern void func_001D7778(float *, float *, float);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00152628's shape (the base read as a
   char pointer, the loop pointer stepped first). Names, types and offsets are Unconfirmed readings. */
void func_00151040(void *arg0, f32 fparg0) {
    s32 sp[56];
    f32 *var_16;
    f32 *p;
    f32 temp_f12;
    s32 var_18;
    s32 var_19;
    s32 o;

    var_18 = 0x4B0;
    var_19 = 3;
    func_0012C788(arg0);
    (*(f32 *)&sp[48]) = (*(f32 *)((char *)arg0 + 0x70));
    (*(f32 *)&sp[50]) = (*(f32 *)((char *)arg0 + 0x78));
    sp[49] = 0;
    sp[51] = 0;
    func_001CA0C0(&sp[8], &sp[48]);
    sp[4] = 0;
    (*(f32 *)&sp[5]) = 1.0f;
    sp[6] = 0;
    sp[7] = 0;
    func_001CA078(sp, &sp[4], &sp[8]);
    func_001D7778((float *)&sp[32], D_001F5780, fparg0);
    func_001C9EE8((float *)sp, (float *)sp, (char *)&sp[32]);
    func_0012EAF8(&sp[16], (void *)(*(s32 *)((char *)arg0 + 0xE0) + 0x280));
    func_001C9EE8((float *)sp, (float *)&sp[16], (char *)sp);
    p = (f32 *)&sp[52];
    func_0012EEB0(p, (float *)sp);
    var_16 = p;
    do {
        var_19 -= 1;
        func_0012E820(*(char **)((char *)arg0 + 0xE0) + var_18, *var_16, 1.0f);
        o = var_18 + 0x280;
        func_0012E820(*(char **)((char *)arg0 + 0xE0) + o, *var_16, 1.0f);
        var_16 += 1;
        var_18 += 4;
    } while (var_19 >= 0);
}

extern s32 func_00150070(void **arg0, s32 arg1, s32 arg2);
extern void func_00150B08(s8 *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00151198(void **arg0) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(s8 *)((char *)arg0 + 0xD) = 0;
    }
    *(f32 *)((char *)arg0 + 0x94) = (f32) (*(f32 *)((char *)arg0 + 0x94) + 0.1f);
    if (func_00150070(arg0, 3, 0xB) != 0) {
        func_00131000((s8 *) arg0, func_00150B08);
    }
}

extern s32 func_0012FAA8();
extern s32 func_0014FE10(void *, s32);
extern s32 func_0012D9B8(void *, f32);
extern s32 func_001321E8(void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00151200(void *arg0, s32 arg1) {
    f32 temp_f0;

    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(f32 *)((char *)arg0 + 0x94) = 0.0f;
        *(f32 *)((char *)arg0 + 0xB0) = (f32) 0.2f;
        func_0012FAA8();
        *(s8 *)((char *)arg0 + 0xD) = 0;
        *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
    }
    func_0014FE10(arg0, arg1);
    temp_f0 = *(f32 *)((char *)arg0 + 0x94) + *(f32 *)((char *)arg0 + 0xB0);
    *(u8 *)((char *)arg0 + 0x5A) = (u8) (*(u8 *)((char *)arg0 + 0x5A) | 8);
    *(f32 *)((char *)arg0 + 0x94) = temp_f0;
    if (func_0012D9B8(arg0, temp_f0) != 0) {
        func_001321E8(arg0);
    }
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
s32 func_001512A0(void **arg0, s8 arg1, s32 arg2, f32 arg3) {
    if (*(s8 *)((char *)arg0 + 0xE) != arg1) {
        *(s8 *)((char *)arg0 + 0xE) = arg1;
        *(s32 *)((char *)arg0 + 0x28) = 0;
    }
    return func_0012B890(arg0, 2, arg1 & 0xFF, *(s32 *)((char *)arg0 + 0x28), arg2, arg3, 1);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001512E8(void **arg0, s8 arg1) {
    if (*(s8 *)((char *)arg0 + 0xF) != arg1) {
        *(s8 *)((char *)arg0 + 0xF) = arg1;
        *(s32 *)((char *)arg0 + 0x2C) = 0;
    }
    return func_0012B890(arg0, 1, arg1 & 0xFF, *(s32 *)((char *)arg0 + 0x2C), 0x78, 0.06f, 1);
}

INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354A90);
extern f32 D_0035BF38;
extern f32 D_0035BF3C;
extern f32 D_0035BF40;
extern f32 D_0035BF44;
extern f32 D_0035BF48;
extern f32 D_0035BF4C;
extern f32 D_0035BF50;
extern f32 D_0035BF58;
extern f32 D_0035BF5C;
extern f32 D_0035BF60;
extern float func_00130CE0(char *, float);
extern s32 func_0012FB90(void *arg0, s32 *arg1, f32 *arg2);
extern f32 func_0012C020(void **);
extern f32 func_0012CE88(void *, s32);
extern int func_00130780(char *);
extern int func_0012EAB8(float *a0, float a1, float a2);
extern void func_0012D3B8(char *, f32, f32);
extern void func_001CA018(void *, void *, void *);
extern void func_0012C938(s32, s32, s32, void *);
extern float func_001E41B8(float, float);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_00151330(void *arg0, s32 arg1) {
    f32 a[4];
    f32 b[4];
    f32 v;
    f32 w;
    f32 t;
    f32 u;
    f32 m;
    s32 k;
    s32 r; /* ruling 3.30: r and t are unset on the func_0012FB90 path, k, w and t for a state above 4, as in the
              game. PORT NOTE: give them values there */
    char *o;

    func_00130CE0((char *)arg0, 20.0f);
    if (func_0012FB90(NULL, (s32 *)arg0, (f32 *)((char *)*(void **)arg0 + 0x90)) != 0) {
        v = func_0012C020(arg0);
        k = 0xD;
        w = 0.0f;
    } else {
        v = func_0012CE88(arg0, 0);
        r = func_00130780((char *)arg0);
        switch (r) {
        case 0:
        case 1:
            k = 0xD;
            t = D_0035BF58 * 3.1415927f / 180.0f;
            w = -D_0035BF3C;
            break;
        case 2:
            k = 0;
            t = D_0035BF5C * 3.1415927f / 180.0f;
            w = 0.0f;
            break;
        case 3:
        case 4:
            k = 1;
            t = D_0035BF60 * 3.1415927f / 180.0f;
            w = D_0035BF3C;
            break;
        }
    }
    func_0012EAB8((f32 *)((char *)arg0 + 0x40), v * D_0035BF38, D_0035BF40);
    if (w != 0.0f) {
        func_0012EAB8((f32 *)((char *)arg0 + 0x44), w, D_0035BF44);
    } else {
        *(f32 *)((char *)arg0 + 0x44) *= D_0035BF48;
    }
    func_0012D3B8((char *)*(void **)arg0, *(f32 *)((char *)arg0 + 0x40), *(f32 *)((char *)arg0 + 0x44));
    o = *(void **)arg0;
    *(f32 *)(o + 0x94) += (*(f32 *)((char *)arg0 + 0x84) + *(f32 *)(o + 0x124) - *(f32 *)(o + 0x94)) * 0.1f;
    func_001512E8(arg0, k);
    func_001512A0(arg0, 0, 0x14, 0.1f);
    func_0012E820((char *)arg0 + 0x4C, t, 20.0f);
    if (arg1 != 0) {
        func_001CA018(a, *(void **)((char *)arg0 + 0x130), *(char **)((char *)*(void **)arg0 + 0xE0) + 0x210);
        a[1] += 100.0f;
        func_0012C938((s32)b, (s32)*(void **)arg0, 2, a);
        u = func_001E41B8(b[1], b[2]);
        while (3.1415927f < u) {
            u -= 6.2831855f;
        }
        while (u < -3.1415927f) {
            u += 6.2831855f;
        }
        m = D_0035BF4C * 3.1415927f / 180.0f;
        if (m < u) {
            u = m;
        }
        m = D_0035BF50 * 3.1415927f / 180.0f;
        if (u < m) {
            u = m;
        }
        *(f32 *)((char *)arg0 + 0x48) = u;
    }
    return r;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00151640(void **arg0, s32 arg1) {
    *(s8 *)((char *)(*(void **)((char *)(*arg0) + 0xE0)) + 0xC58) = (s8) (arg1 == 0);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_00151658(void **arg0) {
    return *(u8 *)((char *)(*(void **)((char *)(*arg0) + 0xE0)) + 0xC58) == 0;
}

extern f32 D_0035BF34;
/* ruling 3.19: func_0012CC68 (text_001000C0, still asm) leaves its last atan2 result in $f0; declared f32 here, where
   the caller matches only with the call setting $f0 (4 words as void) and does not use the value. */
extern f32 func_0012CC68(f32 *, void *, s32, void *);

/* ER-162 / ER-263 / ER-268's draft; ER-285 (recipes 2.93): with the call setting $f0, local-alloc keeps the D_0035BF34
   load (born in the next insn) out of $f0 and pi takes it, as in the game. Names, types and offsets are Unconfirmed
   readings. */
s32 func_00151670(void *arg0) {
    f32 sp[4];
    f32 t;
    s32 r;

    func_0012CC68(sp, ((void **)arg0)[0], 3, ((void **)arg0)[0x4C]);
    t = (D_0035BF34 * 3.1415927f) / 180.0f;
    r = 0;
    if ((sp[0] <= t) && (sp[1] <= t)) {
        r = 1;
    }
    return r;
}

extern s32 func_0012B540(void *, s32, s32, s32);
extern void *func_0012C360(void *, s32, s32, s32, void *);
extern void func_00130590(void *, void *, void *);

/* ER-268: from ER-262's rs7 m2c draft; names, types and offsets are Unconfirmed readings. sp[7] = 0 is written after
   the p[2] load (an f32 store that may alias it under ruling 3.25 waits for it): the game's order. */
void func_001516E8(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 sp[8];
    f32 f;
    s32 id;
    char *o;
    f32 *p;

    id = arg2 & 0xFFFF;
    o = *arg0;
    func_0012B540(o, 0, arg1, 0);
    p = *(f32 **)((char *)arg0 + 0x130);
    sp[4] = p[0]; sp[5] = p[1] + 50.0f; sp[6] = p[2]; sp[7] = 0;
    func_00130590(sp, *(char **)(o + 0xE0) + 0xC10, &sp[4]);
    if (id == 0x97) {
        sp[1] = *(f32 *)(o + 0xA4);
    } else {
        f = sp[1] + 6.2831855f;
        sp[1] = (f - ((f32)(s32)(f / 6.2831855f) * 6.2831855f)) - 3.1415927f;
    }
    func_0012C360(arg0, id, arg3, *(char **)(o + 0xE0) + 0xC10, sp);
    func_00151640(arg0, 0);
}

extern void func_00151810(s8 *, void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00151800(s8 *arg0) {
    func_00131000(arg0, func_00151810);
}

extern f32 D_0035BF94;
extern void func_0012B0D0(void *);
extern s32 func_0012B7C0(void **, u32, s32, s32, s16, s32, f32 fparg0);
extern void func_00151AA8(s8 *arg0, void *arg1);
extern void func_001522B8(char *arg0, char *arg1);
extern void func_001523B0();
extern void func_001524F8(s8 *arg0, void *arg1, s32 arg2);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the flag cleared as ~((u64)1 << 50);
   func_001524F8 with its three arguments; a tail call. Names, types and offsets are Unconfirmed readings. */
void func_00151810(s8 *arg0, void *arg1) {
    char *a = (char *)arg0;

    func_0012B0D0(arg1);
    *(s8 *)(a + 0xE) = 0;
    *(s8 *)(a + 0xF) = 0;
    func_0012B1B8(*(void **)a, 2, 0xC, 1);
    func_0012B1B8(*(void **)a, 0xD, 0x12, 1);
    func_0012B1B8(*(void **)a, 0x13, 0x20, 1);
    func_0012B1B8(*(void **)a, 0x24, 0x26, 1);
    func_0012B1B8(*(void **)a, 0, 1, 2);
    func_0012B1B8(*(void **)a, 0x28, 0x32, 2);
    func_0012B1B8(*(void **)a, 0x34, 0x3E, 2);
    func_0012B1B8(*(void **)a, 0x21, 0x23, 4);
    *(s8 *)(*(char **)(*(char **)a + 0xE0) + 0x2068) = 1;
    *(s8 *)(*(char **)(*(char **)a + 0xE0) + 0x18E8) = 1;
    *(void **)(a + 0xC0) = func_001522B8;
    *(void **)(a + 0xCC) = func_001523B0;
    *(u8 *)(a + 0x5A) |= 0xA;
    *(u64 *)(a + 0x70) &= ~((u64)1 << 50);
    *(f32 *)(a + 0xB4) = D_0035BF94;
    func_001524F8(arg0, arg1, 1);
    func_0012B7C0((void **)arg0, 3, 0, 1, 1, 1, 1.0f);
    func_00130FE0(arg0, func_00151AA8);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00151998);

extern void func_00130FE0(void *, void *);
extern void func_00151B60(void **, void *);
extern void func_00151D00(void **, void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a case's return written as break, so its last call is a
   sibling call (recipes 2.70), found by a return / break subset search (recipes 2.72). Names, types and offsets are
   Unconfirmed readings. */
void func_00151AA8(s8 *arg0, void *arg1) {
    s16 temp_3;

    temp_3 = (*(s16 *)((char *)arg0 + 0x6E));
    switch (temp_3) {                               /* irregular */
    case 0:
        (*(s16 *)((char *)arg0 + 0x74)) = func_0012E568(0x1E, 0x3C);
        (*(s16 *)((char *)arg0 + 0x6E)) = (s16) ((u16) (*(s16 *)((char *)arg0 + 0x6E)) + 1);
        break;
    case 1:
        if (func_0012BA30(arg1, 0, 0) != 0) {
            if (func_00131498() >= 0x33) {
                func_00130FE0(arg0, func_00151D00);
                break;
            }
            func_00130FE0(arg0, func_00151B60);
            return;
        }
        break;
    }
}

extern f32 D_0035BFD4;
extern f32 D_0035BFD8;
extern void func_0012FD10(void *, s32, s32, s32);
extern void func_00151E70(s8 *arg0, void *arg1);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a switch with the increment in both cases
   (merged by the compiler); early-return tail. Names, types and offsets are Unconfirmed readings. */
void func_00151B60(void **arg0, void *arg1) {
    u16 v;

    switch (*(s16 *)((char *)arg0 + 0x6E)) {
    case 0:
        *(s8 *)((char *)arg0 + 0xF) = 0;
        if (func_0012B7C0(arg0, 5, 8, *(s16 *)((char *)arg0 + 0x6C), 0x32, 0, 0.1f) != 0) {
            *(s16 *)((char *)arg0 + 0x6C) = 0;
            *(s16 *)((char *)arg0 + 0x6E) += 1;
        }
        break;
    case 1:
        if (*(u16 *)(*(char **)((char *)arg1 + 0xE0) + 0x8C) >= 0xA) {
            *(s8 *)((char *)arg0 + 0xF) = 1;
            v = *(u16 *)(*(char **)((char *)arg1 + 0xE0) + 0x8C);
            if (v == 0x19 || v == 0x1E || v == 0x2D) {
                func_0012FD10(arg0, 0xA3, 0, 0x23);
            }
        }
        if (func_0012BA30(arg1, 0, 8) != 0 && *(s16 *)((char *)arg0 + 0x6C) >= 0x79) {
            *(s16 *)((char *)arg0 + 0x6C) = 0;
            *(s16 *)((char *)arg0 + 0x6E) += 1;
        }
        break;
    case 2:
        if (func_0012B7C0(arg0, 5, 0, *(s16 *)((char *)arg0 + 0x6C), 0x3C, 1, 0.1f) != 0) {
            func_00131000((char *)arg0, func_00151E70);
        }
        break;
    }
    if (*(s8 *)((char *)arg0 + 0xF) == 0) {
        return;
    }
    if (*(u16 *)(*(char **)((char *)arg1 + 0xE0) + 0x198C) < 0x2D) {
        func_00130CE0((char *)arg0, D_0035BFD4);
        return;
    }
    func_00130CE0((char *)arg0, D_0035BFD8);
}

extern f32 D_0035BF64;
extern f32 D_0035BF98;
extern f32 D_0035BF9C;
extern f32 D_0035BFA0;
extern f32 D_0035BFA4;

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a switch with goto labels in case 3's
   else; func_00152778 with its two arguments. Names, types and offsets are Unconfirmed readings. */
void func_00151D00(void **arg0, void *arg1) {
    char *p = (char *)arg0;
    s32 n;

    switch (*(s16 *)(p + 0x6E)) {
    case 0:
        *(s32 *)(p + 0x10) = func_0012E568(3, 5);
        *(s16 *)(p + 0x6E) += 1;
    case 1:
        if (func_0012B7C0(arg0, 3, 9, *(s16 *)(p + 0x6C), (s16)D_0035BF98, 0, D_0035BF9C) == 0) {
            break;
        }
        goto next0;
    case 2:
        if ((f32)*(u16 *)(*(char **)((char *)arg1 + 0xE0) + 0x198C) == D_0035BF64) {
            func_00152778(arg0, arg1);
            n = *(u16 *)(p + 0x6E);
            goto next;
        }
        break;
    case 3:
        if (func_0012BA30(arg1, 0, 9) != 0) {
            n = *(s32 *)(p + 0x10) - 1;
            *(s32 *)(p + 0x10) = n;
            if (n > 0) {
                *(s16 *)(p + 0x6C) = 0;
                *(s16 *)(p + 0x6E) = 1;
            } else {
            next0:
                n = *(u16 *)(p + 0x6E);
                *(s16 *)(p + 0x6C) = 0;
            next:
                *(s16 *)(p + 0x6E) = n + 1;
            }
        }
        break;
    case 4:
        if (func_0012B7C0(arg0, 7, 0, *(s16 *)(p + 0x6C), (s16)D_0035BFA0, 1, D_0035BFA4) != 0) {
            func_00131000(p, func_00151E70);
        }
        break;
    }
    func_00130CE0(p, D_0035BFD4);
}

extern f32 D_0035BF88;
extern s32 func_0012FA18(void *, s32, float);
extern void func_00151F68(void **arg0, void *arg1);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a case's return written as break, so its last call is a
   sibling call (recipes 2.70), found by a return / break subset search (recipes 2.72). Names, types and offsets are
   Unconfirmed readings. */
void func_00151E70(s8 *arg0, void *arg1) {
    s16 temp_17;

    temp_17 = (*(s16 *)((char *)arg0 + 0x6E));
    switch (temp_17) {                              /* irregular */
    case 0:
        (*(s8 *)((char *)arg0 + 0xF)) = 0;
        if (func_0012B7C0((void **) arg0, 5U, 0xC, (s32) (*(s16 *)((char *)arg0 + 0x6C)), 0x1E, 0, 0.2f) != 0) {
            func_0012FA18(arg0, 3, D_0035BF88);
            (*(s16 *)((char *)arg0 + 0x6C)) = 0;
            (*(s16 *)((char *)arg0 + 0x6E)) = (s16) ((u16) (*(s16 *)((char *)arg0 + 0x6E)) + 1);
        }
        break;
    case 1:
        if ((*(s16 *)((char *)arg0 + 0x6C)) == 0x3F) {
            func_0012FA18(arg0, 3, D_0035BF88);
        }
        if (func_0012BA30(arg1, 0, 0xC) != 0) {
            (*(s8 *)((char *)arg0 + 0xF)) = (s8) temp_17;
            func_00131000(arg0, func_00151F68);
            return;
        }
        break;
    }
}

extern const f32 D_0035BFA8;
extern const f32 D_0035BFB0;
f32 func_001528E0(void **arg0);
extern const f32 D_0035BFAC;
extern s32 func_0012BA30(void *, s32, s32);
extern s32 func_0012B540(void *, s32, s32, s32);
extern const f32 D_0035BFB4;
extern void func_001520F0();

/* ER-225: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00151F68(void **arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f20;
    s16 temp_3;

    temp_3 = *(s16 *)((char *)arg0 + 0x6E);
    switch (temp_3) {                               /* irregular */
    case 0:
        *(f32 *)((char *)arg0 + 0x94) = 0.0f;
        *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
        *(s8 *)((char *)arg0 + 0xF) = 0;
        /* fallthrough */
    case 1:
        temp_f20 = 0.2f;
        func_0012B890(arg0, 0, 0xA, (s32) *(s16 *)((char *)arg0 + 0x6C), 0xA, temp_f20, 0);
        if (func_0012B890(arg0, 1, 9, (s32) *(s16 *)((char *)arg0 + 0x6C), 0xA, temp_f20, 1) != 0) {
            *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
            *(f32 *)((char *)arg0 + 0x94) = (f32) D_0035BFA8;
            *(f32 *)((char *)arg0 + 0xB0) = (f32) D_0035BFB0;
            *(s16 *)((char *)arg0 + 0x6C) = 0;
        }
        break;
    case 2:
        temp_f0 = func_001528E0(arg0);
        *(f32 *)((char *)arg0 + 0x94) = (f32) (*(f32 *)((char *)arg0 + 0x94) + (D_0035BFAC * temp_f0));
        if (func_0012BA30(arg1, 0, 0xA) != 0) {
            func_0012B540(arg1, 0, 1, 1);
        }
        if ((*(f32 *)((char *)arg1 + 0x94) < -D_0035BFB4) && (temp_f0 < -0.68f)) {
            func_00131000((s8 *) arg0, func_001520F0);
        }
        break;
    }
    temp_f0_2 = *(f32 *)((char *)arg0 + 0x94) + D_0035BFB0;
    *(f32 *)((char *)arg0 + 0x94) = temp_f0_2;
    *(f32 *)((char *)arg1 + 0x94) = (f32) (*(f32 *)((char *)arg1 + 0x94) + temp_f0_2);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001520F0);

extern s32 func_00131088(void *);
extern void func_00152560(void *, s32);
extern void func_00152580(void *arg0, void *arg1);
extern void func_00152628(void *, f32);
extern void func_001527B0(void *, void *);
extern void func_001C9FE8(void *, void *, void *);
/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001522B8(char *arg0, char *arg1) {
    char *p;

    func_0012B218(arg0, 1);
    func_0012C788(*(void **)arg0);
    if (*(s8 *)(arg0 + 0xF) != 0) {
        func_00152560(arg1, 1);
        func_00152580(arg0, arg1);
    } else {
        func_00152560(arg1, 0);
        func_0012B218(arg0, 4);
    }
    if (!(*(u8 *)(arg0 + 0x5A) & 0x40) && func_00131088(arg0) != (s32)func_001520F0) {
        func_00152628(arg1, 0.0f);
        func_001527B0(arg0, arg1);
    }
    func_0012B218(arg0, 2);
    if (*(s8 *)(arg0 + 0xE) != 0) {
        func_001C9FE8(arg1 + 0x90, arg1 + 0x90, *(char **)(arg1 + 0xE0) + 0x40);
        p = *(char **)(arg1 + 0xE0);
        *(s32 *)(p + 0x40) = 0;
        *(s32 *)(p + 0x44) = 0;
        *(s32 *)(p + 0x48) = 0;
    }
    *(s8 *)(arg0 + 0xE) = 0;
}

extern s32 D_001FF340[];
extern f32 D_0035BFCC;
extern f32 D_0035BFD0;
extern void func_0012FB48(void *arg0, s32 arg1);

/* ER-322: helper D: the 0x1FF47C float read as D_001FF340 + 0x13C, case 1 / case 2 globals read into locals before
   the stores. Names, types and offsets are Unconfirmed readings. */
void func_001523B0(void **arg0, void *arg1) {
    char *p = (char *)arg0;
    f32 a;
    f32 b;
    f32 d;
    f32 c;

    switch (*(s16 *)(p + 0x6E)) {
    case 0:
        func_0012FB48(arg0, 0);
        *(s8 *)(p + 0xF) = 0;
        func_0012FA18(arg0, 1, D_0035BF88);
        *(s16 *)(p + 0x6E) += 1;
    case 1:
        if (func_0012B7C0(arg0, 7, 2, *(s16 *)(p + 0x6C), 0x3C, 0, 0.15f) != 0) {
            c = D_0035BFCC;
            *(s16 *)(p + 0x6E) += 1;
            *(f32 *)(p + 0xB4) = 0.3f;
            *(f32 *)(p + 0xB0) = c;
            *(f32 *)(p + 0x94) = 0.0f;
        }
        break;
    case 2:
        d = D_0035BFD0;
        a = *(f32 *)(p + 0x94) + D_0035BFCC;
        *(f32 *)(p + 0x94) = a;
        b = *(f32 *)((char *)arg1 + 0x94) + a;
        *(f32 *)((char *)arg1 + 0x94) = b;
        if (*(f32 *)((char *)D_001FF340 + 0x13C) + d < b) {
            func_001321E8(arg0);
        }
        break;
    }
    func_0012E820((char *)arg1 + 0xA0, 3.1241393f, 25.0f);
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001524D8(void) {
    return func_0012E568(0, 2);
}

void func_00152548(s32 arg0, s32 arg1, s32 arg2);

/* ER-164: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001524F8(s8 *arg0, void *arg1, s32 arg2) {
    *(s32 *)((char *)arg0 + 0x2C) = arg2;
    func_00152548(arg1 + 0x90, (s32) arg0, arg2);
    *(s32 *)((char *)arg1 + 0xA0) = 0;
    func_00130CE0(arg0, 1.0f);
}

extern void func_001C9B18(s32, void *);
extern char D_00330240[];

/* ER-113: by hand from the m2c draft; names and types Unconfirmed. arg1 is unused (the call reads $a2). */
void func_00152548(s32 arg0, s32 arg1, s32 arg2) {
    func_001C9B18(arg0, (arg2 * 0x10) + D_00330240);
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the pointer read again for each store and an int
   parameter, as the file's extern says (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00152560(void *arg0, s32 arg1) {
    (*(char **)((char *)arg0 + 0xE0))[0x1668] = arg1;
    (*(char **)((char *)arg0 + 0xE0))[0x15C8] = arg1;
    (*(char **)((char *)arg0 + 0xE0))[0x1528] = arg1;
}

extern void func_0012DF30(void *, s32, s32, void *, f32 *, f32 fparg0);
extern f32 D_00330228[];
extern f32 D_0035BFC8;
extern f32 D_00330218[];
extern f32 D_0035BFC4;
extern f32 D_00330208[];
extern f32 D_0035BFC0;

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00152580(void *arg0, void *arg1) {
    func_0012C788(arg1);
    func_0012DF30(arg1, 0x21, 0x14, *(void **)((char *)arg0 + 0x130), D_00330228, D_0035BFC8);
    func_0012C788(arg1);
    func_0012DF30(arg1, 0x22, 0x21, *(void **)((char *)arg0 + 0x130), D_00330218, D_0035BFC4);
    func_0012C788(arg1);
    func_0012DF30(arg1, 0x23, 0x22, *(void **)((char *)arg0 + 0x130), D_00330208, D_0035BFC0);
    func_0012C788(arg1);
}



/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the tail as a for loop with the base read
   as a char pointer so its sum is not reassociated. Names, types and offsets are Unconfirmed readings. */
void func_00152628(void *arg0, f32 fparg0) {
    s32 sp[56];
    f32 *var_16;
    f32 temp_f12;
    s32 var_18;
    s32 var_19;

    var_18 = 0x2030;
    func_0012C788(arg0);
    (*(f32 *)&sp[48]) = (*(f32 *)((char *)arg0 + 0x70));
    (*(f32 *)&sp[50]) = (*(f32 *)((char *)arg0 + 0x78));
    sp[49] = 0;
    sp[51] = 0;
    func_001CA0C0(&sp[8], &sp[48]);
    sp[4] = 0;
    (*(f32 *)&sp[5]) = 1.0f;
    sp[6] = 0;
    sp[7] = 0;
    func_001CA078(sp, &sp[4], &sp[8]);
    func_001D7778(&sp[32], D_001F5780, fparg0);
    func_001C9EE8(sp, sp, (s8 *) &sp[32]);
    func_0012EAF8(&sp[16], *(char **)((char *)arg0 + 0xE0) + 0xC80);
    func_001C9EE8(sp, &sp[16], (s8 *) sp);
    func_0012EEB0((f32 *)&sp[52], (float *)sp);
    var_16 = (f32 *)&sp[52];
    for (var_19 = 2; var_19 >= 0; var_19--) {
        func_0012E820(*(char **)((char *)arg0 + 0xE0) + var_18, *var_16, 10.0f);
        func_0012E820(*(char **)((char *)arg0 + 0xE0) + (var_18 - 0x780), *var_16, 10.0f);
        var_16++;
        var_18 += 4;
    }
}

extern void *func_00158480(s32, void *, void *, s32, f32, f32);
extern f32 D_0035BF68;
extern f32 D_0035BF6C;
extern f32 D_0035BF70;

/* ER-286: from ER-188's m2c draft by hand: arg0 is unused (m2c dropped it), buf only sizes the game's 0x20 frame
   (ruling 3.13; the frame also keeps the call a jal, recipes 2.70). Names, types and offsets are Unconfirmed
   readings. */
void func_00152778(void *arg0, char *arg1) {
    f32 buf[4]; /* ruling 3.13: unused, only sizes the frame */

    func_00158480(2, arg1 + 0x90, arg1 + 0xA0, (s32)D_0035BF70, D_0035BF68, D_0035BF6C);
}

extern f32 D_003302A0[];
extern f32 D_0035BF8C;
extern f32 D_0035BF90;
extern s32 func_00165170(s32, s32, void *, f32);
/* ER-322: helper G: the flag guard as an early return before the switch (each case's call stays a jal), h read
   before k, the record pointer read inline in each call. Names, types and offsets are Unconfirmed readings. */
void func_001527B0(void *arg0, void *arg1) {
    char *e;
    f32 *p;
    u32 i;
    u16 h;
    u8 k;
    if (!(*(u8 *)((char *)arg1 + 0x147) & 2)) {
        return;
    }
    e = *(char **)((char *)arg1 + 0xE0);
    h = *(u16 *)(e + 0x198C);
    k = *(u8 *)(e + 0x1989);
    switch (k) {
    case 11:
        p = D_003302A0;
        for (i = 0; i < 4; i++) {
            if (h == (s32)*p++) {
                func_00165170(*(s16 *)(*(char **)(*(char **)arg0 + 0x11C) + 0x1C8), 0x7F, *(char **)(*(char **)arg0 + 0xE0) + 0xCB0, D_0035BF88);
                break;
            }
        }
        break;
    case 0:
        if (h == (s32)D_0035BF8C) {
            func_00165170(*(s16 *)(*(char **)(*(char **)arg0 + 0x11C) + 0x1C8), 0x7F, *(char **)(*(char **)arg0 + 0xE0) + 0xCB0, D_0035BF88);
        }
        break;
    case 9:
        if (h == (s32)D_0035BF90) {
            func_00165170(*(s16 *)(*(char **)(*(char **)arg0 + 0x11C) + 0x1CC), 0x7F, *(char **)(*(char **)arg0 + 0xE0) + 0xCB0, D_0035BF88);
        }
        break;
    }
}

extern s32 func_0012B180(void *, s32);
extern f32 func_001E3EC8(f32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
f32 func_001528E0(void **arg0) {
    s32 temp_2;
    u16 temp_16;
    void *temp_2_2;
    void *temp_4;

    temp_4 = *arg0;
    temp_2_2 = *(void **)((char *)temp_4 + 0xE0);
    temp_16 = *(u16 *)((char *)temp_2_2 + 0x198C);
    temp_2 = func_0012B180(temp_4, (s32) *(u8 *)((char *)temp_2_2 + 0x1989));
    if ((temp_2 / 2) < (s32) temp_16) {
        return 0.0f;
    }
    return func_001E3EC8((((f32) temp_16 * -3.1415927f) / (f32) temp_2) * 0.5f);
}

extern void func_00152980(s8 *, void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00152970(s8 *arg0) {
    func_00131000(arg0, func_00152980);
}

extern void func_00152FB0(void *, s8 *);
extern s32 func_00153060(void *, void *);
extern void func_001530C8(s8 *arg0);
extern void func_00153128(void **, void *);
extern void func_00153380(void *);

/* ER-162: ER-225's rs6 m2c draft, a MATCH under ruling 3.24 (-fstrict-aliasing for this file) with the stores in this
   order (one of three found); names and types Unconfirmed. */
void func_00152980(s8 *arg0, void *arg1) {
    func_0012B0D0(arg1);
    *(void (**)(void *, s8 *))((char *)arg0 + 0xC0) = func_00152FB0;
    *(s32 (**)(void *, void *))((char *)arg0 + 0xD4) = func_00153060;
    *(s32 *)((char *)arg0 + 0x2C) = 0;
    *(void (**)(s8 *))((char *)arg0 + 0xC4) = func_001530C8;
    *(void (**)(s8 *))((char *)arg0 + 0xC8) = func_001530C8;
    *(void (**)(void **, void *))((char *)arg0 + 0xCC) = func_00153128;
    *(s8 *)((char *)*(void **)((char *)*(void **)arg0 + 0xE0) + 0x3A8) = 1;
    *(u8 *)((char *)arg0 + 0x5A) |= 8;
    *(f32 *)((char *)*(void **)arg0 + 0x12C) = 1100.0f;
    func_00153380(arg0);
}

extern void func_00152AC8(void *arg0, void *arg1);
extern void func_00152B88(void *arg0, void *arg1);
extern s32 func_00153238();
/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the < 2 case first; the second test
   inverted to an early return so the call stays a sibling call; 0x6C read first. Names, types and offsets are
   Unconfirmed readings. */
void func_00152A10(s8 *arg0, s32 arg1) {
    if (*(s16 *)(arg0 + 0x6E) == 0) {
        *(s16 *)(arg0 + 0x74) = func_0012E568(0x78, 0x12C);
        *(s16 *)(arg0 + 0x6E) = (u16)*(s16 *)(arg0 + 0x6E) + 1;
    }
    func_00153238(arg0, arg1);
    if (func_00130780(arg0) < 2) {
        func_00131000(arg0, func_00152B88);
        return;
    }
    if (*(s16 *)(arg0 + 0x6C) <= *(s16 *)(arg0 + 0x74)) {
        return;
    }
    func_00131000(arg0, func_00152AC8);
}

extern void func_00153428(void *arg0, f32 fparg0);
extern s32 func_001533F0(void *arg0, f32 fparg0);
extern f32 func_001314C8(s32, s32);
extern void *func_0012C360(void *, s32, s32, s32, void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00152AC8(void *arg0, void *arg1) {
    s16 temp_3;
    s32 temp_2;

    func_00153238();
    temp_3 = *(s16 *)((char *)arg0 + 0x6E);
    switch (temp_3) {                               /* irregular */
    case 0:
        temp_2 = func_0012C360(arg0, 0xA9, 0, arg1 + 0x90, arg1 + 0xA0);
        *(s32 *)((char *)arg0 + 0x2C) = temp_2;
        if (temp_2 != 0) {
            *(s32 *)((char *)arg0 + 0x10) = func_0012E568(0x96, 0xB4);
            *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
        case 1:
            func_00153428(arg0, *(f32 *)((char *)arg1 + 0xA4));
            if (func_001533F0(arg0, func_001314C8(*(s16 *)((char *)arg0 + 0x6C), *(s32 *)((char *)arg0 + 0x10))) != 0) {
                func_00153380(arg0);
            }
        }
        return;
    }
}

extern f32 D_0035BFE4;
extern f32 D_0035BFE8;
extern f32 D_0035BFEC;
extern f32 D_0035BFF0;
extern f32 D_0035BFF4;
extern f32 D_0035BFF8;
extern f32 func_0012E6B8(f32, f32);
extern float func_00131608(float a, float b);
extern void func_001C9F60(void *, void *, void *);
extern void func_001D7820(float *, float *, float);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb, the compare written
   0x6C > 0x74 (recipes 2.68) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00152B88(void *arg0, void *arg1) {
    s32 sp[28];
    f32 temp_f20;
    f32 temp_f21;
    s16 temp_3;
    s32 temp_2;

    func_00153238();
    temp_3 = (*(s16 *)((char *)arg0 + 0x6E));
    switch (temp_3) {                               /* irregular */
    case 0:
        (*(s32 *)((char *)arg0 + 0x10)) = func_0012E568((s32) D_0035BFE4, (s32) D_0035BFE8);
        (*(f32 *)((char *)arg0 + 0x30)) = 0.0f;
        (*(s16 *)((char *)arg0 + 0x6E)) = (s16) ((u16) (*(s16 *)((char *)arg0 + 0x6E)) + 1);
        /* fallthrough */
    case 1:
        (*(s16 *)((char *)arg0 + 0x74)) = func_0012E568((s32) D_0035BFEC, (s32) D_0035BFF0);
        (*(s16 *)((char *)arg0 + 0x6C)) = 0;
        (*(s16 *)((char *)arg0 + 0x6E)) = (s16) ((u16) (*(s16 *)((char *)arg0 + 0x6E)) + 1);
        /* fallthrough */
    case 2:
        if ((*(s16 *)((char *)arg0 + 0x6C)) > (*(s16 *)((char *)arg0 + 0x74))) {
            temp_f21 = func_00131608((*(f32 *)((char *)arg0 + 0x30)), func_0012E6B8(0.017453292f, 0.34906587f));
            temp_f20 = func_0012E6B8(D_0035BFF4, D_0035BFF8);
            func_001D7820(&sp[12], (*(f32 **)((char *)arg1 + 0xE0)), temp_f21);
            sp[8] = 0;
            sp[9] = 0;
            (*(f32 *)&sp[10]) = -temp_f20;
            sp[11] = 0;
            func_001C9F60(sp, &sp[12], &sp[8]);
            func_001C9FE8(sp, arg1 + 0x90, sp);
            sp[4] = 0;
            (*(f32 *)&sp[5]) = temp_f21;
            sp[6] = 0;
            sp[7] = 0;
            func_0012C360(arg0, 0xAA, 1, (s32) sp, &sp[4]);
            (*(f32 *)((char *)arg0 + 0x30)) = (f32) (temp_f21 + func_0012E6B8(0.5235988f, 3.1415927f));
            temp_2 = (*(s32 *)((char *)arg0 + 0x10)) - 1;
            (*(s32 *)((char *)arg0 + 0x10)) = temp_2;
            if (temp_2 > 0) {
                (*(s16 *)((char *)arg0 + 0x6E)) = 1;
            } else {
                func_00153380(arg0);
            }
        }
        return;
    }
}

extern s32 func_0012FAE8(void *, int, int, int, float);
extern f32 func_0012D3E8(void *, void *, f32);
extern void func_0012CB70(float *, char *, char *);
extern float func_00130A88(char *, float *, float);
extern void func_0012EA28(void *, f32, f32, f32);
extern s32 func_0012FBE8(void *, s32);
extern float sqrtf(float);
extern f32 D_0035BFFC;
extern f32 D_0035C000;
extern f32 D_0035C004;
extern f32 D_0035C008;
extern f32 D_0035C00C;
extern f32 D_0035C010;
extern f32 D_0035C030;
extern f32 D_0035C034;

/* ER-186: from ER-171's m2c draft; the compare written x6C > x74 (ER-184) and the sign loop as a counted
   for loop over two f32 frame arrays (s, v: Unofficial names). Types and offsets are Unconfirmed readings. */
void func_00152D58(s8 *arg0, s8 *arg1) {
    f32 s[4];
    f32 v[4];
    f32 f;
    f32 x;
    f32 z;
    s32 i;
    s16 state;

    state = *(s16 *)(arg0 + 0x6E);
    switch (state) {                                /* irregular */
    case 0:
        func_0012FAE8(arg0, 2, 0x7F, (s32) (arg1 + 0x90), 2.5e+03f);
        *(s16 *)(arg0 + 0x6E) = (s16) ((u16) *(s16 *)(arg0 + 0x6E) + 1);
        /* fallthrough */
    case 1:
        *(s16 *)(arg0 + 0x74) = func_0012E568((s32) D_0035BFFC, (s32) D_0035C000);
        *(s16 *)(arg0 + 0x6C) = 0;
        *(s16 *)(arg0 + 0x6E) = (s16) ((u16) *(s16 *)(arg0 + 0x6E) + 1);
        /* fallthrough */
    case 2:
        func_00153238(arg0, arg1);
        if (*(s16 *)(arg0 + 0x6C) > *(s16 *)(arg0 + 0x74)) {
            func_0012D3E8(arg0, *(s8 **)(arg0 + 0x130), D_0035C004);
            *(s8 *)(arg0 + 8) = 0;
            *(s16 *)(arg0 + 0x6E) = (s16) ((u16) *(s16 *)(arg0 + 0x6E) + 1);
        }
        break;
    case 3:
        func_00130CE0(arg0, 20.0f);
        func_0012CB70(s, arg1, *(s8 **)(arg0 + 0x130));
        s[1] += 50.0f;
        for (i = 0; i < 3; i++) {
            f = D_0035C008;
            if (!(s[i] >= 0.0f)) {
                f = -f;
            }
            v[i] = f;
        }
        func_00130A88(arg0, v, D_0035C00C);
        func_0012EA28(arg1 + 0x94, *(f32 *)(*(s8 **)(arg0 + 0x130) + 4) + 50.0f, D_0035C030, D_0035C034);
        x = *(f32 *)(arg0 + 0x90);
        z = *(f32 *)(arg0 + 0x98);
        if (((x * *(f32 *)(arg1 + 0x70)) + (z * *(f32 *)(arg1 + 0x78))) >= 0.0f) {
            *(s16 *)(arg0 + 0x6E) = 1;
        } else if (D_0035C010 <= sqrtf((x * x) + (z * z))) {
            if (*(s8 *)(arg0 + 8) == 0) {
                if (func_0012FBE8(arg0, 2) != 0) {
                    *(s8 *)(arg0 + 8) = 1;
                }
            }
        }
        break;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00152FB0);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a for loop over the list with one && test (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
s32 func_00153060(void *arg0, void *arg1) {
    char *p;

    for (p = *(char **)((char *)arg0 + 0xEC); p != NULL; p = *(char **)(p + 0xF0)) {
        if (func_00131430(p, 0x30) != 0 && *(char **)((char *)arg1 + 8) == p) {
            return 2;
        }
    }
    return 1;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001530C8(s8 *arg0) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        func_001533F0(arg0, 0.0f);
        *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
    }
    if (*(s16 *)((char *)arg0 + 0x6C) >= 0x1F) {
        func_00153380(arg0);
    }
}

extern s32 func_0012F8C8(void **, s32, s32, s32, s32, f32);
extern void func_00153538(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a case's return written as break, so its last call is a
   sibling call (recipes 2.70) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00153128(void **arg0, void *arg1) {
    f32 temp_f0;
    s16 temp_3;

    temp_3 = (*(s16 *)((char *)arg0 + 0x6E));
    switch (temp_3) {                               /* irregular */
    case 0:
        func_0012FB48(arg0, 0);
        func_001533F0(arg0, 0.0f);
        func_00153538(arg0);
        (*(s8 *)((char *)((*(void **)((char *)arg1 + 0xE0))) + 0xD98)) = 1;
        (*(s16 *)((char *)arg0 + 0x6E)) = (s16) ((u16) (*(s16 *)((char *)arg0 + 0x6E)) + 1);
        /* fallthrough */
    case 1:
        if (func_0012F8C8(arg0, 7, (s32) (*(s16 *)((char *)arg0 + 0x6C)), 0x78, 0, 0.05f) != 0) {
            (*(u8 *)((char *)arg1 + 0x147)) = (u8) ((*(u8 *)((char *)arg1 + 0x147)) & 0xFE);
            (*(f32 *)((char *)arg0 + 0x94)) = 0.0f;
            (*(s16 *)((char *)arg0 + 0x6E)) = (s16) ((u16) (*(s16 *)((char *)arg0 + 0x6E)) + 1);
            break;
        }
        break;
    case 2:
        temp_f0 = (*(f32 *)((char *)arg0 + 0x94)) + 0.7f;
        (*(f32 *)((char *)arg0 + 0x94)) = temp_f0;
        func_0012D9B8(arg0, temp_f0);
        return;
    }
}

extern void func_001308B8(char *, float, float);

extern f32 D_0035C014;
extern f32 D_0035C018;
extern f32 D_0035C01C;
extern f32 D_0035C020;
extern f32 D_0035C024;
extern f32 D_0035C028;
extern f32 D_0035C02C;

/* ER-297 (in ER-302): ER-291's index-form m2c draft (matching_tools 6.28); the first test written sp[2] > D_0035C014 (the
   game loads sp[2] first); the callees declared as the other files have them. s32 and falls off the end after its
   last call (no return statement): its callers func_00152AC8 / func_00152B88 match only with the int return (this
   file's `extern s32 func_00153238();`). PORT NOTE (ruling 3.4, applied to this function by LuciDin in the ER-302
   session, Tue 1 Dec 2026): the callers get whatever func_0012EA28 left in $v0; a PC build must not rely on the
   missing return (undefined in C) and returns that as-shipped value explicitly on its side. Names, types and offsets
   are Unconfirmed readings. */
s32 func_00153238(s8 *arg0, s8 *arg1) {
    f32 sp[8];
    f32 v;

    func_00130CE0(arg0, 30.0f);
    func_0012CB70(sp, (char *)arg1, (char *)((s8 **)arg0)[76]);
    (*(f32 *)&sp[4]) = func_0012CE88(arg0, 1) * D_0035C018;
    (*(f32 *)&sp[6]) = -D_0035C020;
    if ((sp[2] > D_0035C014) || (func_0012FB90(NULL, (s32 *) arg0, (f32 *) (arg1 + 0x90)) != 0)) {
        (*(f32 *)&sp[6]) = -(*(f32 *)&sp[6]);
    }
    func_0012EAB8((f32 *) (arg0 + 0x48), (*(f32 *)&sp[4]), D_0035C024);
    func_0012EAB8((f32 *) (arg0 + 0x4C), (*(f32 *)&sp[6]), D_0035C02C);
    func_001308B8((char *)arg0, ((f32 *)arg0)[18], ((f32 *)arg0)[19]);
    v = D_0035C01C;
    if (sp[1] < 0.0f) {
        v = -v;
    }
    (*(f32 *)&sp[5]) = v;
    func_0012EAB8((f32 *) (arg0 + 0x94), v, D_0035C028);
    ((f32 *)arg1)[36] = (f32) (((f32 *)arg1)[36] + ((f32 *)arg0)[36]);
    ((f32 *)arg1)[37] = (f32) (((f32 *)arg1)[37] + ((f32 *)arg0)[37]);
    ((f32 *)arg1)[38] = (f32) (((f32 *)arg1)[38] + ((f32 *)arg0)[38]);
    func_0012EA28((f32 *) (arg1 + 0x94), ((f32 *)(((s8 **)arg0)[76]))[1], D_0035C030, D_0035C034);
}

extern s32 func_001312D0(void *, void *, void *, void *, void *, void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; void with a return after each call
   (sibling calls); the file's earlier extern aligned from s32 to void (its callers ignore the value). Names, types
   and offsets are Unconfirmed readings. */
void func_00153380(void *arg0) {
    if (*(s16 *)((char *)arg0 + 0x64) < 0x3E8) {
        if (func_001534D8(arg0) == 0) {
            func_00131000(arg0, func_00152D58); return;
        }
    }
    func_001312D0(arg0, func_00152A10, func_00152A10, func_00152A10, func_00152A10, func_00152A10); return;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001533F0(void *arg0, f32 fparg0) {
    void *temp_2;

    temp_2 = *(void **)((char *)arg0 + 0x2C);
    if (temp_2 != NULL) {
        *(f32 *)((char *)temp_2 + 0x4C) = fparg0;
        if (fparg0 >= 1.0f) {
            *(void **)((char *)arg0 + 0x2C) = NULL;
            return 1;
        }
    }
    return 0;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00153428(void *arg0, f32 fparg0) {
    void *temp_2;

    temp_2 = *(void **)((char *)arg0 + 0x2C);
    if (temp_2 != NULL) {
        *(f32 *)((char *)temp_2 + 0x64) = fparg0;
    }
}

extern f32 D_003302C0[];
extern f32 D_0035BFE0;
extern s32 func_00131430(void *arg0, s32 arg1);
extern s32 func_001534D8(void *arg0);
extern void func_00165340(s32, s32, f32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a float table read by func_001534D8's
   result, then the 0xEC / 0xF0 list loop. Names, types and offsets are Unconfirmed readings. */
void func_00153440(void *arg0) {
    s32 v;
    char *p;

    v = D_003302C0[func_001534D8(arg0)];
    for (p = *(char **)((char *)arg0 + 0xEC); p != NULL; p = *(char **)(p + 0xF0)) {
        if (func_00131430(p, 0x30) != 0 && !(*(u8 *)(p + 0x5A) & 0x80)) {
            func_00165340(*(u8 *)(p + 0x79), v, D_0035BFE0);
        }
    }
}


/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a for loop over the list with one && test (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
s32 func_001534D8(void *arg0) {
    s32 n;
    char *p;

    n = 0;
    for (p = *(char **)((char *)arg0 + 0xEC); p != NULL; p = *(char **)(p + 0xF0)) {
        if (func_00131430(p, 0x30) != 0 && !(*(u8 *)(p + 0x5A) & 0x80)) {
            n++;
        }
    }
    return n;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a for loop over the 0xEC / 0xF0 list.
   Names, types and offsets are Unconfirmed readings. */
void func_00153538(void *arg0) {
    char *p;

    for (p = *(char **)((char *)arg0 + 0xEC); p != NULL; p = *(char **)(p + 0xF0)) {
        if (func_00131430(p, 0x30) != 0 && !(*(u8 *)(p + 0x5A) & 0x80)) {
            func_0012FB48(p, 0);
            func_001321E8(p);
        }
    }
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001535A8(char *arg0) {
    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        *(s32 *)(arg0 + 0x90) = 0;
        *(f32 *)(arg0 + 0x94) = -12.0f;
        *(s32 *)(arg0 + 0x98) = 0;
        *(s32 *)(arg0 + 0x9C) = 0;
        *(s16 *)(arg0 + 0x6E) += 1;
        break;
    case 1:
        func_0012F8C8((void **)arg0, 0, *(s16 *)(arg0 + 0x6C), 0x14, 1, 0.2f);
        *(f32 *)(arg0 + 0x94) += 0.7f;
        if (func_0012D9B8(arg0, *(f32 *)(arg0 + 0x94)) != 0) {
            *(s16 *)(arg0 + 0x6C) = 0;
            *(s16 *)(arg0 + 0x6E) += 1;
        }
        break;
    case 2:
        func_00130CE0(arg0, 30.0f);
        if (*(s16 *)(arg0 + 0x6C) >= 0x1F) {
            *(s16 *)(arg0 + 0x6E) = 0;
        }
        break;
    }
}

extern float func_001114E8(char *, float *);
extern int D_0035B824;
extern float D_003302E0[];

/* ER-034. When D_0035B824 is 0x17: d = func_001114E8(a0 + 0x90, D_003302E0) (a distance: reading); beyond 1750 pulls
   +0x90 / +0x98 in by 1750 / d relative to D_003302E0[0] / [2]; caps +0x94 at 0, -50 or -100 by d. Names, types and the
   reading Unconfirmed. */
void func_001536A0(char *a0) {
    float d;
    float f;

    if (D_0035B824 == 0x17) {
        d = func_001114E8(a0 + 0x90, D_003302E0);
        if (1750.0f < d) {
            *(float *)(a0 + 0x90) = ((*(float *)(a0 + 0x90) - D_003302E0[0]) * 1750.0f) / d;
            *(float *)(a0 + 0x98) = ((*(float *)(a0 + 0x98) - D_003302E0[2]) * 1750.0f) / d;
        }
        f = 0.0f;
        if (d < 1500.0f) {
            f = -50.0f;
        }
        if (d < 750.0f) {
            f -= 50.0f;
        }
        if (f < *(float *)(a0 + 0x94)) {
            *(float *)(a0 + 0x94) = f;
        }
    }
}

extern s32 D_0035C06C;
extern void func_0012FFD8(void *arg0, char *arg1, f32 *arg2);
extern void func_00130848(char *a0, float a);
extern s32 func_00131470(void *, s32);
extern void func_00153910(void *arg0, s32 arg1);
extern void func_00153CC8(void);
extern void func_00153CD0(char *arg0, char *arg1);
extern s32 func_00153D10(void *, void *);
extern void func_00153DA0(char *a0);
extern void func_00153DF8(void *arg0, void *arg1);
extern void func_00153E88(void *arg0, s32 arg1);
extern void func_00153E98(void *arg0);
extern void func_00153ED0(void *arg0, s32 arg1, f32 fparg0);
/* ER-333: the 0x40 field cleared as a float (0.0f; the sibling objects keep f32 channels at 0x40, func_00159F58):
   under -fstrict-aliasing its store no longer orders against the s32 counter D_0035C06C, which changes sched1's
   order and gives the counter $v1 as in the game (5 words as an s32 store, ER-322). Names, types and offsets are
   Unconfirmed readings. */
void func_00153798(s8 *arg0) {
    f32 sp[4];
    char *a;
    char *q;
    char *r;

    D_0035C06C = (D_0035C06C + 1) & 3;
    *(f32 *)(arg0 + 0x40) = 0.0f;
    a = *(char **)arg0;
    *(u8 *)(arg0 + 0xF) = D_0035C06C;
    func_00153E98(arg0);
    if (func_00131470(arg0, 0x2E) != 0) {
        q = (char *)arg0 + 0x80;
        r = a + 0x90;
        sp[0] = *(f32 *)(arg0 + 0x44);
        sp[1] = *(f32 *)(arg0 + 0x48);
        *(s32 *)&sp[2] = 0;
        *(s32 *)&sp[3] = 0;
        func_001C9B18((s32)q, *(char **)(arg0 + 0xE8) + 0x80);
        func_001C9B18((s32)(a + 0xA0), **(char ***)(arg0 + 0xE8) + 0xA0);
        func_0012FFD8(r, *(char **)arg0, sp);
        func_001C9FE8(r, r, q);
    } else if (D_0035B824 == 0x17) {
        return;
    }
    *(s32 *)(arg0 + 0x4C) = 0;
    *(void (**)(char *, char *))(arg0 + 0xC0) = func_00153CD0;
    *(s32 (**)(void *, void *))(arg0 + 0xD4) = func_00153D10;
    *(void (**)(char *))(arg0 + 0xC4) = func_00153DA0;
    *(void (**)(char *))(arg0 + 0xC8) = func_00153DA0;
    *(void (**)(void *, void *))(arg0 + 0xCC) = func_00153DF8;
    *(u8 *)(arg0 + 0x5A) |= 8;
    func_00130848((char *)arg0, 1.0f);
    func_00153ED0(arg0, *(s32 *)arg0, 1.0f);
    func_00131000((char *)arg0, func_00153910);
    func_00153E88(arg0, (s32)func_00153CC8);
}

extern s32 func_0012FAE8(void *, int, int, int, float);
extern void func_001539A8(void *, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00153910(void *arg0, s32 arg1) {
    if ((func_00131470(arg0, 0x2E) == 0) || (*(u8 *)((char *)(*(void **)((char *)arg0 + 0xE8)) + 7) != 0)) {
        *(u8 *)((char *)arg0 + 0x5A) = (u8) (*(u8 *)((char *)arg0 + 0x5A) & 0xFB);
        func_0012FAE8(arg0, 2, 1, arg1 + 0x90, 2.5e+03f);
        func_00130FE0(arg0, func_001539A8);
        return;
    }
    *(u8 *)((char *)arg0 + 0x5A) = (u8) (*(u8 *)((char *)arg0 + 0x5A) | 4);
}

extern f32 D_0035C05C;
extern f32 D_0035C060;
extern f32 D_0035C064;
extern int func_0012E568(int, int);
extern void func_001C9B18(s32, void *);
extern void func_0012C3E8(void *, s32, s32, s32, f32, f32);
extern void func_00153B08();
extern void func_00153CC0(void *a0);

/* ER-268: from ER-262's rs7 m2c draft; names, types and offsets are Unconfirmed readings. The compares are written
   x6C > x74 (m2c: x74 < x6C): gcc loads the left operand first, and the game loads 0x6C first. */
void func_001539A8(void *arg0, s32 arg1) {
    f32 sp[4];
    f32 f;

    switch (*(s16 *)((char *)arg0 + 0x6E)) {
    case 0:
        func_00153E88(arg0, (s32)func_00153B08);
        *(s16 *)((char *)arg0 + 0x6C) = 0;
        *(s16 *)((char *)arg0 + 0x74) = func_0012E568((s32)D_0035C05C, (s32)D_0035C060);
        *(s16 *)((char *)arg0 + 0x6E) = *(s16 *)((char *)arg0 + 0x6E) + 1;
        /* fallthrough */
    case 1:
        if (*(s16 *)((char *)arg0 + 0x6C) > *(s16 *)((char *)arg0 + 0x74)) {
            func_00153E88(arg0, (s32)func_00153CC0);
            *(s16 *)((char *)arg0 + 0x6C) = 0;
            *(s16 *)((char *)arg0 + 0x6E) = *(s16 *)((char *)arg0 + 0x6E) + 1;
            *(s16 *)((char *)arg0 + 0x74) = (s32)D_0035C064;
        }
        return;
    case 2:
        if (*(s16 *)((char *)arg0 + 0x6C) > *(s16 *)((char *)arg0 + 0x74)) {
            func_001C9B18((s32)sp, (char *)arg1 + 0x90);
            sp[1] -= 45.0f;
            f = func_0012E6B8(0.0f, 30.0f);
            func_0012C3E8(arg0, 0xAF, 0, (s32)sp, f, func_0012E6B8(0.0f, 0.0f));
            *(s16 *)((char *)arg0 + 0x6E) = 0;
        }
        break;
    }
}

extern f32 D_0035C03C;
extern f32 D_0035C040;
extern f32 D_0035C044;
extern f32 D_0035C048;
extern f32 D_0035C04C;
extern f32 D_0035C050;
extern f32 D_0035C054;
extern f32 D_0035C058;
extern float func_00130AD0(char *arg0, float fparg0, float fparg1);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the shared func_0012E568 call as a label
   in case 2, reached by goto from case 1. Names, types and offsets are Unconfirmed readings. */
void func_00153B08(s8 *arg0, s32 arg1) {
    f32 sp[4];
    s32 var_17;
    s32 var_19;
    s32 var_4;
    s32 var_5;

    func_001CA018(sp, (*(void **)((char *)arg0 + 0x130)), arg1 + 0x90);
    var_17 = (*(s32 *)((char *)arg0 + 0x24));
    var_19 = (*(s32 *)((char *)arg0 + 0x28));
    switch (var_17) {
    case 0:
        func_00153ED0(arg0, arg1, D_0035C058);
        if (((sp[0] * (*(f32 *)((char *)arg0 + 0x90))) + (sp[2] * (*(f32 *)((char *)arg0 + 0x98)))) > 0.0f) {
            var_17 = 1;
        }
        break;
    case 1:
        if (((sp[0] * (*(f32 *)((char *)arg0 + 0x90))) + (sp[2] * (*(f32 *)((char *)arg0 + 0x98)))) > 0.0f) {
            func_00153ED0(arg0, arg1, D_0035C054);
            break;
        }
        var_19 = 0;
        var_4 = (s32)D_0035C044;
        var_5 = (s32)D_0035C048;
        var_17 = 2;
        goto call;
    case 2:
        func_00130CE0(arg0, D_0035C058);
        if ((*(s32 *)((char *)arg0 + 0x20)) < var_19) {
            var_19 = 0;
            func_00153E98(arg0);
            var_17 = 3;
            var_4 = (s32)D_0035C04C;
            var_5 = (s32)D_0035C050;
call:
            (*(s32 *)((char *)arg0 + 0x20)) = func_0012E568(var_4, var_5);
        }
        break;
    case 3:
        var_17 = ((*(s32 *)((char *)arg0 + 0x20)) < var_19) ? 0 : var_17;
        break;
    }
    func_00130AD0(arg0, D_0035C03C, D_0035C040);
    (*(s32 *)((char *)arg0 + 0x24)) = var_17;
    (*(s32 *)((char *)arg0 + 0x28)) = var_19;
}

extern float D_0035C068;
extern f32 func_00130B60(void *, float);

/* ER-049: clone of func_00150810, placed by tools/clones.py (callee and global renamed). Arguments Unconfirmed. */
void func_00153CC0(void *a0) {
    func_00130B60(a0, D_0035C068);
}

void func_00153CC8(void) {
}

/* ER-286: from ER-225's m2c draft by hand: the callback at 0x2C takes both parameters (the game leaves arg1 in $a1
   and calls through $a2; m2c passed the pointer itself) (recipes 2.70). Names, types and offsets are Unconfirmed
   readings. */
void func_00153CD0(char *arg0, char *arg1) {
    void (*f)(void *, char *) = *(void (**)(void *, char *))(arg0 + 0x2C);
    *(s32 *)(arg0 + 0x28) += 1;
    f(arg0, arg1);
    func_001536A0(arg1);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; early returns and a for loop over the 0xF0
   chain. Names, types and offsets are Unconfirmed readings. */
s32 func_00153D10(void *arg0, void *arg1) {
    char *p;
    char *q;

    if (func_00131430(*(void **)((char *)arg0 + 0xE8), 0x2E) == 0) {
        return 1;
    }
    p = *(char **)((char *)arg0 + 0xE8);
    if (*(char **)((char *)arg1 + 8) == p) {
        return 2;
    }
    for (q = *(char **)(p + 0xEC); q != NULL; q = *(char **)(q + 0xF0)) {
        if (func_00131430(q, 0x30) != 0 && *(char **)((char *)arg1 + 8) == q) {
            return 2;
        }
    }
    return 1;
}

extern s32 func_00131000(char *, void *); extern void func_001539A8();
/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_00153DA0(char *a0) {
    if (*(s16 *)(a0 + 0x6E) == 0) { *(s16 *)(a0 + 0x74) = 0x1E; *(s16 *)(a0 + 0x6E) += 1; }
    *(f32 *)(a0 + 0x94) += 0.5f;
    if (*(s16 *)(a0 + 0x6C) > *(s16 *)(a0 + 0x74)) func_00131000(a0, func_001539A8);
}


/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00153DF8(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f1;

    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        func_0012FB48(arg0, 0);
        *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
    }
    temp_f0 = func_001314C8((s32) *(s16 *)((char *)arg0 + 0x6C), 0x78);
    temp_f1 = 1.0f - temp_f0;
    *(f32 *)((char *)arg1 + 0xB8) = temp_f1;
    *(f32 *)((char *)arg1 + 0xB4) = temp_f1;
    *(f32 *)((char *)arg1 + 0xB0) = temp_f1;
    if (0.99f <= temp_f0) {
        func_001321E8(arg0);
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00153E88(void *arg0, s32 arg1) {
    *(s32 *)((char *)arg0 + 0x2C) = arg1;
    *(s32 *)((char *)arg0 + 0x28) = 0;
    *(s32 *)((char *)arg0 + 0x24) = 0;
}

extern f32 D_003302F0[][2];

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the byte read into its own s8 local before the step (keeps
   the game's lb), the table as float pairs (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00153E98(void *arg0) {
    s8 c;
    s32 i;

    c = *(s8 *)((char *)arg0 + 0xF);
    i = (c + 1) & 3;
    *(s8 *)((char *)arg0 + 0xF) = i;
    *(f32 *)((char *)arg0 + 0x44) = D_003302F0[i][0];
    *(f32 *)((char *)arg0 + 0x48) = D_003302F0[i][1];
}

extern void func_0012DB88(char *arg0, f32 *arg1, f32 *arg2);
extern void func_00130590(void *, void *, void *);

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00153ED0(void *arg0, s32 arg1, f32 fparg0) {
    f32 sp[28];
    f32 *temp_19;
    f32 temp_f12;

    temp_19 = arg1 + 0x90;
    func_0012DB88(sp, *(f32 **)((char *)arg0 + 0x130), temp_19);
    (*(f32 *)&sp[16]) = *(f32 *)((char *)arg0 + 0x44);
    (*(f32 *)&sp[17]) = *(f32 *)((char *)arg0 + 0x48);
    sp[18] = 0;
    sp[19] = 0;
    func_001C9F60(&sp[20], sp, &sp[16]);
    func_001C9FE8(&sp[20], *(f32 **)((char *)arg0 + 0x130), &sp[20]);
    func_00130590(&sp[24], temp_19, &sp[20]);
    func_0012E820(arg1 + 0xA0, -(*(f32 *)&sp[24]), fparg0);
    temp_f12 = sp[25] + 6.2831855f;
    func_0012E820(arg1 + 0xA4, (temp_f12 - ((f32) (s32) (temp_f12 / 6.2831855f) * 6.2831855f)) - 3.1415927f, fparg0);
}

extern void func_00154050(char *);
extern void func_00154698(s8 *arg0);
extern void func_001546F8(void *arg0, s32 arg1);
extern void func_00154710(void *, void *);
/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_00153FD0(s8 *arg0) {
    *(s8 *)(arg0 + 0xE) = 0;
    *(s8 *)(arg0 + 0xF) = 0;
    *(s32 *)(arg0 + 0x4C) = 0;
    func_0012B1B8(*(void **)arg0, 2, 8, 2);
    *(void **)(arg0 + 0xC0) = func_00154710;
    *(void **)(arg0 + 0xC4) = func_00154698;
    *(void **)(arg0 + 0xC8) = func_00154698;
    *(void **)(arg0 + 0xCC) = func_001546F8;
    *(s8 *)(arg0 + 0x151) = 0x31;
    func_00131000(arg0, func_00154050);
}

extern void func_001540C0(s8 *, void *);
/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_00154050(char *arg0) {
    *(s8 *)(arg0 + 0xF) = 0;
    func_0012B7C0((void **)arg0, 3, 0, *(s16 *)(arg0 + 0x6C), 0x14, 1, 0.2f);
    if (func_00131140(arg0, func_001540C0, func_001540C0, func_001540C0, func_001540C0, 0) != 0) {
        *(s8 *)(arg0 + 0xF) = 1;
    }
}

extern void func_001541C0();
extern void func_001543B0();
extern void func_00154598();
extern void func_00154840(void *);
extern void func_00154898(void *);
extern s32 func_001548A8(s8 *, void *, s32);

/* ER-153: by hand from the m2c draft; func_00154840 takes arg0 (its definition below reads it), which gives the
   game's prologue order. Names and types Unconfirmed. */
void func_001540C0(s8 *arg0, void *arg1) {
    s16 state;

    func_00154840(arg0);
    state = *(s16 *)(arg0 + 0x6E);
    switch (state) {
    case 0:
        *(s32 *)(arg0 + 0x10) = func_0012E568(0x78, 0x12C);
        *(s16 *)(arg0 + 0x6E) = *(s16 *)(arg0 + 0x6E) + 1;
    case 1:
        func_00154898(arg0);
        *(s16 *)(arg0 + 0x6E) = *(s16 *)(arg0 + 0x6E) + 1;
    case 2:
        if (func_001548A8(arg0, arg1, 1) != 0) {
            if (func_00131140((char *)arg0, func_001541C0, func_001543B0, 0, 0, func_00154050) == 0
                && *(s32 *)(arg0 + 0x10) < *(s16 *)(arg0 + 0x6C)) {
                func_00131000((char *)arg0, func_00154598);
            }
        }
        return;
    }
}

extern f32 D_0035C0A8;
extern f32 D_0035C0AC;
extern f32 D_0035C0C0;
extern s32 func_0012FC38(void **, s32, s32, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; case 0 ends in break, so the last call
   stays a sibling call; case 4 compares 0x6C > 0x74. Names, types and offsets are Unconfirmed readings. */
void func_001541C0(void **arg0, void *arg1) {
    s16 temp_3;

    temp_3 = (*(s16 *)((char *)arg0 + 0x6E));
    switch (temp_3) {
    case 0:
        (*(s8 *)((char *)arg0 + 8)) = 0;
        if ((*(s8 *)((char *)arg0 + 0xE)) != 0) {
            (*(s16 *)((char *)arg0 + 0x6E)) = 1;
        } else {
            (*(s16 *)((char *)arg0 + 0x6E)) = 2;
        }
        break;
    case 1:
        if (func_0012B890(arg0, 0, 8, (s32) (*(s16 *)((char *)arg0 + 0x6C)), (s16) (s32) D_0035C0A8, D_0035C0AC, 0) != 0) {
            (*(u8 *)((char *)arg1 + 0x147)) = (u8) ((*(u8 *)((char *)arg1 + 0x147)) & 0xFE);
        }
        if (func_001548A8((s8 *) arg0, arg1, 0) != 0) {
            (*(s16 *)((char *)arg0 + 0x6C)) = 0;
            (*(s16 *)((char *)arg0 + 0x6E)) = 2;
        }
        break;
    case 2:
        func_00130CE0((s8 *) arg0, 15.0f);
        (*(s8 *)((char *)arg0 + 0xE)) = 0;
        if (func_0012B7C0(arg0, 3U, 8, (s32) (*(s16 *)((char *)arg0 + 0x6C)), (s16) (s32) D_0035C0A8, 0, D_0035C0AC) != 0) {
            func_0012F9C0(arg0, 3);
            (*(s16 *)((char *)arg0 + 0x6E)) = 3;
        }
        break;
    case 3:
        if ((*(s8 *)((char *)arg0 + 8)) == 0) {
            if (func_0012FC38(arg0, 0, 1, 0x14) != 0) {
                (*(s8 *)((char *)arg0 + 8)) = 1;
            }
        }
        if (func_0012BA30(arg1, 0, 8) != 0) {
            (*(s16 *)((char *)arg0 + 0x6E)) = 4;
            (*(s16 *)((char *)arg0 + 0x6C)) = 0;
            (*(s16 *)((char *)arg0 + 0x74)) = (s16) (s32) D_0035C0C0;
        }
        break;
    case 4:
        if ((*(s16 *)((char *)arg0 + 0x6C)) > (*(s16 *)((char *)arg0 + 0x74))) {
            func_00131140((s8 *) arg0, func_001541C0, func_001543B0, func_00154598, func_001540C0, func_00154050);
        }
        break;
    }
}

extern f32 D_0035C090;
extern f32 D_0035C094;
extern f32 D_0035C098;
extern f32 D_0035C09C;
extern f32 D_0035C0A0;
extern f32 D_0035C0A4;

/* ER-312: an ER-301 part 2 near miss finished; helper's candidate (bO) with func_00130CE0 declared float as its
   definition in text_001000C0 (the call's $f0 keeps the float global out of $f0, so cvt.w.s writes $f0 as in the
   game). Names, types and offsets are Unconfirmed readings. */
void func_001543B0(void *arg0, void *arg1) {
    switch (*(s16 *)((char *)arg0 + 0x6E)) {
    case 0:
        (*(s16 *)((char *)arg0 + 0x6E))++;
        *(s32 *)((char *)arg0 + 0x10) = (*(s8 *)((char *)arg0 + 0xE) != 0) ? 9 : 0xC;
        *(s8 *)((char *)arg0 + 9) = 0;
    case 1:
        func_00130CE0(arg0, 15.0f);
        if (func_0012B7C0(arg0, 3, *(u8 *)((char *)arg0 + 0x10), *(s16 *)((char *)arg0 + 0x6C), (s16)(s32)D_0035C090, 0, D_0035C094) != 0) {
            func_0012F9C0(arg0, 2);
            func_00130848(arg0, D_0035C098);
            (*(s16 *)((char *)arg0 + 0x6E))++;
        }
        break;
    case 2:
        if (*(s8 *)((char *)arg0 + 9) == 0 && func_0012FC38(arg0, 1, 1, 0x14) != 0) {
            *(s8 *)((char *)arg0 + 9) = 1;
        }
        if (*(u16 *)((char *)*(void **)((char *)arg1 + 0xE0) + 0x8C) < 0x12) {
            func_00130AD0(arg0, D_0035C09C, D_0035C0A0);
        }
        if (func_0012BA30(arg1, 0, *(s32 *)((char *)arg0 + 0x10)) != 0) {
            *(s16 *)((char *)arg0 + 0x6C) = 0;
            *(u8 *)((char *)arg0 + 0xE) ^= 1;
            (*(s16 *)((char *)arg0 + 0x6E))++;
            *(s16 *)((char *)arg0 + 0x74) = D_0035C0A4;
        }
        break;
    case 3:
        if (*(s16 *)((char *)arg0 + 0x6C) > *(s16 *)((char *)arg0 + 0x74)) {
            func_00131140(arg0, func_001541C0, func_001543B0, func_00154598, func_001540C0, func_00154050);
        }
        break;
    }
}

extern f32 D_0035C0C4;
extern f32 D_0035C0C8;
extern s32 func_0012C578(s8 **arg0, u16 arg1, s32 arg2, s32 arg3);

/* ER-312: an ER-301 part 2 near miss finished; helper's candidate (bA) with func_00130CE0 declared float as its
   definition in text_001000C0 (the call's $f0 keeps the float global out of $f0, so cvt.w.s writes $f0 as in the
   game). Names, types and offsets are Unconfirmed readings. */
void func_00154598(s8 *arg0) {
    switch (*(s16 *)((char *)arg0 + 0x6E)) {
    case 0:
        func_00130CE0(arg0, 20.0f);
        if (func_0012B7C0((void **)arg0, 3U, 0xA, *(s16 *)((char *)arg0 + 0x6C), (s32)D_0035C0C4, 0, D_0035C0C8) != 0) {
            func_0012F9C0((void **)arg0, 4);
            func_0012C578((s8 **)arg0, 0x99U, 2, 0xF);
            *(s16 *)((char *)arg0 + 0x6C) = 0;
            *(s16 *)((char *)arg0 + 0x6E) = *(s16 *)((char *)arg0 + 0x6E) + 1;
        }
        break;
    case 1:
        if (*(s16 *)((char *)arg0 + 0x6C) >= 0x1F) {
            func_00131140(arg0, func_001541C0, func_001543B0, func_001540C0, func_001540C0, func_00154050);
        }
        break;
    }
}

extern s32 func_0014FF98(void *arg0, s32 arg1, s32 arg2);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00154698(s8 *arg0) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(s8 *)((char *)arg0 + 0xF) = 0;
    }
    if (func_0014FF98(arg0, 3, 3) != 0) {
        *(s8 *)((char *)arg0 + 0xF) = 1;
        func_00131000(arg0, func_001540C0);
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001546F8(void *arg0, s32 arg1) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(s8 *)((char *)arg0 + 0xF) = 0;
    }
    func_0014FE10(arg0, arg1);
}

extern void func_00154780(void *arg0, void *arg1);
/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_00154710(void *arg0, void *arg1) {
    if (*(s8 *)((char *)arg0 + 0xF) != 0) {
        char *p;
        func_00154780(arg0, arg1);
        p = *(char **)((char *)arg1 + 0xE0);
        *(s8 *)(p + 0x628) = 1;
        *(s8 *)(p + 0x768) = 1;
    } else {
        char *q;
        q = *(char **)((char *)arg1 + 0xE0);
        *(s8 *)(q + 0x628) = 0;
        *(s8 *)(q + 0x768) = 0;
    }
    func_0012B218(arg0, 2);
    func_0012B218(arg0, 1);
}

extern void func_0012DDA0(void *, s32, s32, void *, void *, f32 fparg0);
extern s32 D_00330310[];
extern f32 D_0035C074;
extern s32 D_00330320[];
extern f32 D_0035C070;

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00154780(void *arg0, void *arg1) {
    func_0012C788(arg1);
    func_0012DDA0(arg1, 9, 2, *(void **)((char *)arg0 + 0x130), D_00330310, D_0035C074);
    func_0012C788(arg1);
    func_0012DDA0(arg1, 0xB, 0xA, *(void **)((char *)arg0 + 0x130), D_00330320, D_0035C070);
    func_0012C788(arg1);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00154800);

extern s32 func_00154800(s32, void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00154840(void *arg0) {
    void *temp_8;

    if (func_00154800((s32) arg0, *(void **)((char *)arg0 + 0x4C)) == 0) {
        temp_8 = *(void **)arg0;
        *(void **)((char *)arg0 + 0x4C) = func_0012C360(arg0, 0xAE, 2, *(s32 *)((char *)temp_8 + 0xE0) + 0x710, temp_8 + 0xA0);
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00154898(void *arg0) {
    *(s32 *)((char *)arg0 + 0x24) = 0;
    *(s32 *)((char *)arg0 + 0x28) = 0;
}

extern f32 D_0035C078;
extern f32 D_0035C07C;
extern f32 D_0035C080;
extern f32 D_0035C084;
extern f32 D_0035C088;
extern f32 D_0035C08C;
extern f32 func_00130BF8(void *arg0, f32 fparg0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; case 0's choice as if / else;
   func_00130BF8 with its two arguments; the counter steps after the calls. Names, types and offsets are Unconfirmed
   readings. */
s32 func_001548A8(s8 *arg0, void *arg1, s32 arg2) {
    s32 st;
    s32 m;
    s32 n;
    s32 r;
    u8 b;

    r = 0;
    st = *(s32 *)((char *)arg0 + 0x24);
    b = *(u8 *)((char *)arg0 + 0xE);
    m = 0xB;
    if (*(s8 *)((char *)arg0 + 0xE) != 0) {
        m = 1;
    }
    n = *(s32 *)((char *)arg0 + 0x28) + 1;
    switch (st) {
    case 0:
        *(u8 *)((char *)arg0 + 0xE) = b ^ 1;
        if ((m ^ 1) != 0) {
            m = 1;
        } else {
            m = 0xB;
        }
        st = 1;
    case 1:
        func_00130CE0(arg0, 20.0f);
        m &= 0xFF;
        if (arg2 != 0) {
            func_0012B890(arg0, 0, m, n, (s16)D_0035C078, D_0035C07C, 0);
        }
        if (func_0012B890(arg0, 1, m, n, (s16)D_0035C078, D_0035C07C, 0) != 0) {
            func_00130848(arg0, D_0035C080);
            st++;
        }
        break;
    case 2:
        if (*(u16 *)((char *)*(void **)((char *)arg1 + 0xE0) + 0x1CC) < 0x22) {
            func_00130CE0(arg0, 30.0f);
            func_00130AD0(arg0, D_0035C084, D_0035C088);
        } else {
            func_00130BF8(arg0, D_0035C08C);
            if (func_0012BA30(arg1, 1, m) != 0) {
                st = 0;
                n = 0;
                r = 1;
            }
        }
        break;
    }
    *(s32 *)((char *)arg0 + 0x24) = st;
    *(s32 *)((char *)arg0 + 0x28) = n;
    return r;
}

extern void func_00154B38(void **arg0);
extern void func_00155930(s8 *arg0);
extern void func_00155978(s8 *arg0);
extern void func_001559F0(void *arg0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; if / else-if / else for the 0x4C store;
   the callback stores in a climbed order. Names, types and offsets are Unconfirmed readings. */
void func_00154A70(s8 *arg0) {
    char *o;

    *(s8 *)(arg0 + 0xF) = 0;
    *(s32 *)(arg0 + 0x2C) = 0;
    if (func_00131470(arg0, *(u16 *)(arg0 + 4)) != 0) {
        *(void **)(arg0 + 0x4C) = *(void **)(arg0 + 0xE8);
    } else if (func_00131430(*(void **)(arg0 + 0xEC), *(u16 *)(arg0 + 4)) != 0) {
        *(void **)(arg0 + 0x4C) = *(void **)(arg0 + 0xEC);
    } else {
        *(void **)(arg0 + 0x4C) = NULL;
    }
    func_0012B1B8(*(void **)(arg0 + 0), 3, 0xE, 2);
    o = *(char **)(arg0 + 0);
    *(void **)(arg0 + 0xC0) = func_001559F0;
    *(void **)(arg0 + 0xC4) = func_00155930;
    *(void **)(arg0 + 0xC8) = func_00155930;
    *(void **)(arg0 + 0xF8) = func_00155978;
    if (*(f32 *)(o + 0x12C) == 0.0f) {
        *(f32 *)(o + 0x12C) = 2000.0f;
    }
    func_00131000(arg0, func_00154B38);
}

extern s32 func_00155BF0(void **, s32 *, s32);
extern void func_00154BD0();
extern s8 func_00155B58(void *arg0);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00154B38(void **arg0) {
    *(s8 *)((char *)arg0 + 0xF) = 0;
    func_0012B7C0(arg0, 3U, 0, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x5A, 1, 0.1f);
    if (func_00155BF0(arg0, &func_00154BD0, 0) != 0) {
        *(s8 *)((char *)arg0 + 0xF) = 1;
        return;
    }
    if (func_00155B58(arg0) != 0) {
        func_0012E3B0(arg0, &func_00154BD0, func_0012E568(0x14, 0x1E));
    }
}

extern s32 func_0012F938(void *, s32);
extern void func_00155820(); extern void func_00154DD8(); extern void func_00154CA8();
/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_00154BD0(void **arg0, void *arg1) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        func_0012F9C0(arg0, 3);
        *(s16 *)((char *)arg0 + 0x6E) += 1;
    }
    if (func_0012B7C0(arg0, 3, 9, *(s16 *)((char *)arg0 + 0x6C), 0xA, 0, 0.1f) != 0) {
        if (func_0012F938(arg1, 9) != 0) {
            func_00131140((char *)arg0, func_00155820, func_00154DD8, func_00154DD8, func_00154DD8, func_00154CA8);
        }
        if (*(u16 *)(*(char **)((char *)arg1 + 0xE0) + 0x8C) >= 0x28) {
            func_00130CE0((char *)arg0, 20.0f);
        }
    }
}

extern void func_00154CA8(s8 *, void *);
extern void func_00154DD8();
extern float func_00130378(char *, s32);
extern float func_0012E7B0(float a, float b);
extern s32 func_0012DA68(void **, f32, f32, s32, s32);

/* ER-171: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. ER-286: the early return keeps the last call a jal (recipes 2.70). */
void func_00154CA8(s8 *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    s32 temp_2;

    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(f32 *)((char *)arg0 + 0x30) = (f32) *(f32 *)((char *)arg1 + 0xA4);
        *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
        *(s32 *)((char *)arg0 + 0x10) = 0;
    }
    if (func_00131140(arg0, &func_00155820, &func_00154DD8, &func_00154DD8, &func_00154DD8, NULL) != 0 || func_0012B7C0((void **) arg0, 3U, 0xC, (s32) *(s16 *)((char *)arg0 + 0x6C), 6, 0, 0.3f) == 0) {
        return;
    }
    temp_f0 = func_00130378(arg1 + 0x90, *(s32 *)((char *)arg0 + 0x130)) + 6.2831855f;
    temp_f0_2 = func_0012E7B0((temp_f0 - ((f32) (s32) (temp_f0 / 6.2831855f) * 6.2831855f)) - 3.1415927f, *(f32 *)((char *)arg0 + 0x30));
    temp_2 = *(s32 *)((char *)arg0 + 0x10) + 1;
    *(f32 *)((char *)arg0 + 0x34) = temp_f0_2;
    *(s32 *)((char *)arg0 + 0x10) = temp_2;
    if (func_0012DA68((void **) arg0, *(f32 *)((char *)arg0 + 0x30), temp_f0_2, temp_2, 0x28) != 0) {
        func_00131000(arg0, &func_00154DD8);
    }
}

extern f32 D_0035C0CC;
extern f32 D_0035C0D0;
extern f32 D_0035C0D4;
extern f32 D_0035C0DC;
extern char **func_0012E428(s8 *, f32);
extern s32 func_0012C190(s8 *);
extern void func_001550C8(void **);
extern void func_001551E8();
extern void func_001554F8(s8 *, void *);
extern s32 func_00155A90(s8 *);
extern s32 func_00155B78(void *arg0);
extern f32 func_00155BA0(void *arg0);

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eB); the outer switch on 0x6E, an if chain
   falling to the shared default block, an inner switch with early returns; func_0012E428 returns a pointer the game
   dereferences (Unconfirmed). Names, types and offsets are Unconfirmed readings. */
void func_00154DD8(s8 *arg0, s8 *arg1) {
    f32 sp[4];
    f32 f;
    char **q;
    s32 n;
    s32 r;
    s32 s;
    u16 t;

    *(s8 *)(arg0 + 0xF) = 1;
    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        func_00130CE0((char *)arg0, 20.0f);
        func_00130848((char *)arg0, 0.0f);
        if (func_0012B7C0((void **)arg0, 3U, 0xA, *(s16 *)(arg0 + 0x6C), 0xF, 1, 0.1f) != 0) {
            *(s32 *)(arg0 + 0x10) = func_0012E568(0x14, 0x1E);
            *(f32 *)(arg0 + 0x30) = D_0035C0D4;
            *(s16 *)(arg0 + 0x6E) += 1;
        }
        break;
    case 1:
        t = *(u16 *)(*(char **)(arg1 + 0xE0) + 0x8C);
        if (t == 19 || t == 47) {
            f = 0.0f;
            q = func_0012E428(arg0, 110.0f);
            if (q != NULL) {
                func_0012CB70(sp, (char *)arg1, *q + 0x90);
                if (sp[0] < f) {
                    f = 0.25f * D_0035C0CC;
                } else {
                    f = -D_0035C0CC * 0.25f;
                }
            }
            func_00130CE0((char *)arg0, 50.0f);
            func_001308B8((char *)arg0, f, D_0035C0CC);
            *(f32 *)(arg0 + 0x30) = D_0035C0D0;
        } else {
            if (t == 9 || t == 34) {
                n = *(s32 *)(arg0 + 0x10) - 1;
                *(f32 *)(arg0 + 0x30) = D_0035C0D4;
                *(s32 *)(arg0 + 0x10) = n;
                if (n < 0) {
                    func_00131000((char *)arg0, func_001550C8);
                    return;
                }
                if (func_00155BA0(arg0) <= 500.0f) {
                    s = func_00155B78(arg0);
                    if (s == (s32)func_001554F8) {
                        func_00131000((char *)arg0, (void *)s);
                        return;
                    }
                }
                r = func_00130780((char *)arg0);
                switch (r) {
                case 0:
                    func_00131000((char *)arg0, func_00155820);
                    return;
                case 1:
                case 2:
                case 3:
                    if (func_0012C190(arg0) == 0) {
                        func_00131000((char *)arg0, func_001551E8);
                        return;
                    }
                    break;
                case 4:
                    if (*(s16 *)(arg0 + 0x6C) >= 0x79 && func_00155A90(arg0) != 0) {
                        func_00131000((char *)arg0, func_001551E8);
                        return;
                    }
                    break;
                }
            }
            if (*(f32 *)(arg0 + 0x30) == D_0035C0D4) {
                func_00130CE0((char *)arg0, D_0035C0DC);
            }
            *(f32 *)(arg0 + 0x90) *= *(f32 *)(arg0 + 0x30);
            *(f32 *)(arg0 + 0x98) *= *(f32 *)(arg0 + 0x30);
        }
        *(f32 *)(arg1 + 0x90) += *(f32 *)(arg0 + 0x90);
        *(f32 *)(arg1 + 0x98) += *(f32 *)(arg0 + 0x98);
        break;
    }
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; an early return with the tail call when r
   == 0, then the switch. Names, types and offsets are Unconfirmed readings. */
void func_001550C8(void **arg0) {
    char *a = (char *)arg0;
    s32 r;

    if (*(s16 *)(a + 0x6E) == 0) {
        *(s16 *)(a + 0x74) = func_0012E568(0x1E0, 0x2D0);
        *(s16 *)(a + 0x6E) += 1;
    }
    r = func_00130780(a);
    if (r == 0) {
        func_00131000(a, func_00155820);
        return;
    }
    func_0012B7C0(arg0, 3, 0xE, *(s16 *)(a + 0x6C), 0x3C, 1, 0.1f);
    if (*(s16 *)(a + 0x6C) > *(s16 *)(a + 0x74)) {
        switch (r) {
        case 0:
            func_00131000(a, func_00155820);
            break;
        case 1:
        case 2:
        case 3:
            func_00131000(a, func_00154DD8);
            break;
        case 4:
            func_00131000(a, func_001554F8);
            break;
        }
    }
}

extern f32 D_0035C0E0;
extern f32 func_00130258(char *);
extern double fabs(double);

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eC); the two angle limits written as float
   literals compared through fabs (ruling 3.10: they take the place of the standalone doubles D_00354AF8 /
   D_00354B00, whose INCLUDE_RODATA lines are dropped); case 3 with its own temporaries. Names, types and offsets
   are Unconfirmed readings. */
void func_001551E8(s8 *arg0, s8 *arg1) {
    f32 f;
    f32 t;
    f32 u;
    s32 r;

    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        *(s16 *)(arg0 + 0x74) = 0;
        *(s16 *)(arg0 + 0x6E) += 1;
    case 1:
        r = func_00130780((char *)arg0);
        if (r != 0) {
            if (r >= 0) {
                if (r < 4 && func_0012C190(arg0) != 0) {
                    func_00131000((char *)arg0, func_00154DD8);
                    return;
                }
            }
        } else {
            func_00131000((char *)arg0, func_00155820);
            return;
        }
        if ((s32)D_0035C0E0 < *(s16 *)(arg0 + 0x74) || func_00155B78(arg0) == (s32)func_001554F8) {
            func_00131000((char *)arg0, func_001554F8);
            return;
        }
        func_0012B7C0((void **)arg0, 3, 0xB, *(s16 *)(arg0 + 0x6C), 0x14, 1, 0.1f);
        f = func_00130258((char *)arg0);
        if (fabs(f) < 0.17453293f) {
            if (fabs(f) < 0.017453292f) {
                break;
            }
            if (*(s16 *)(arg0 + 0x6C) < 0x79) {
                break;
            }
        }
        *(s16 *)(arg0 + 0x6C) = 0;
        *(f32 *)(arg0 + 0x30) = *(f32 *)(arg1 + 0xA4);
        *(s16 *)(arg0 + 0x6E) += 1;
        break;
    case 2:
        if (func_0012B7C0((void **)arg0, 3, 0xC, *(s16 *)(arg0 + 0x6C), 6, 0, 0.3f) != 0) {
            *(s16 *)(arg0 + 0x6C) = 0;
            *(s16 *)(arg0 + 0x6E) += 1;
        }
        break;
    case 3:
        t = func_00130378((char *)(arg1 + 0x90), *(s32 *)(arg0 + 0x130)) + 6.2831855f;
        u = func_0012E7B0((t - ((f32)(s32)(t / 6.2831855f) * 6.2831855f)) - 3.1415927f, *(f32 *)(arg0 + 0x30));
        *(f32 *)(arg0 + 0x34) = u;
        if (func_0012DA68((void **)arg0, *(f32 *)(arg0 + 0x30), u, *(s16 *)(arg0 + 0x6C), 0x28) != 0) {
            *(s16 *)(arg0 + 0x6E) = 0;
            *(s16 *)(arg0 + 0x6C) = 0;
        }
        break;
    }
    *(s16 *)(arg0 + 0x74) += 1;
}

extern float func_00130C80(void *, s32, f32);
extern void func_0012D388(s32, f32);

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eD); two nested C switches with their own jump
   tables; no return after the inner switch, so case 6's call stays jal; func_00130C80 / func_0012D388 declared as
   their text_001000C0 definitions. Names, types and offsets are Unconfirmed readings. */
void func_001554F8(s8 *arg0, void *arg1) {
    f32 t;
    f32 f;
    s32 n;

    switch ((u32)func_00130780((char *)arg0)) {
    case 0:
        func_00131000((char *)arg0, func_00155820);
        return;
    case 1:
    case 2:
        if (func_0012C190(arg0) != 0) {
            func_00131000((char *)arg0, func_00154DD8);
            return;
        }
    default:
    case 3:
    case 4:
        *(s8 *)(arg0 + 0xF) = 0;
        switch (*(s16 *)(arg0 + 0x6E)) {
        case 0:
            if (func_0012B7C0((void **)arg0, 3, 0xC, *(s16 *)(arg0 + 0x6C), 6, 0, 0.3f) != 0) {
                *(f32 *)(arg0 + 0x30) = *(f32 *)((char *)arg1 + 0xA4);
                f = func_00130378((char *)arg1 + 0x90, (s32)(arg0 + 0x80));
                t = *(f32 *)((char *)arg1 + 0xA4) + 6.2831855f;
                *(f32 *)(arg0 + 0x34) = func_0012E7B0(f, (t - (f32)(s32)(t / 6.2831855f) * 6.2831855f) - 3.1415927f);
                *(s16 *)(arg0 + 0x6C) = 0;
                *(s16 *)(arg0 + 0x6E) += 1;
            }
            break;
        case 1:
            if (func_0012DA68((void **)arg0, *(f32 *)(arg0 + 0x30), *(f32 *)(arg0 + 0x34), *(s16 *)(arg0 + 0x6C), 0x24) != 0) {
                *(s16 *)(arg0 + 0x6C) = 0;
                *(s16 *)(arg0 + 0x6E) += 1;
            }
            break;
        case 2:
            if (func_0012B7C0((void **)arg0, 3, 1, *(s16 *)(arg0 + 0x6C), 0x1E, 1, 0.1f) != 0) {
                *(s16 *)(arg0 + 0x6C) = 0;
                *(s16 *)(arg0 + 0x6E) += 1;
            }
            break;
        case 3:
            func_00130C80(arg0, (s32)(arg0 + 0x80), 10.0f);
            func_0012D388((s32)arg1, 1.2f);
            if (func_001114E8((char *)arg1 + 0x90, (float *)(arg0 + 0x80)) <= 300.0f) {
                *(s16 *)(arg0 + 0x6C) = 0;
                *(s16 *)(arg0 + 0x6E) += 1;
            }
            break;
        case 4:
            func_0012B7C0((void **)arg0, 3, 0xB, *(s16 *)(arg0 + 0x6C), 0x14, 1, 0.1f);
            if (*(s16 *)(arg0 + 0x6C) >= 0x3D) {
                *(s16 *)(arg0 + 0x6C) = 0;
                *(u16 *)(arg0 + 0x74) = 0;
                *(f32 *)(arg0 + 0x30) = *(f32 *)((char *)arg1 + 0xA4);
                *(s16 *)(arg0 + 0x6E) += 1;
            }
            break;
        case 5:
            if (func_0012B7C0((void **)arg0, 3, 0xC, *(s16 *)(arg0 + 0x6C), 0xA, 0, 0.1f) != 0) {
                n = *(u16 *)(arg0 + 0x74) + 1;
                *(u16 *)(arg0 + 0x74) = n;
                if (func_0012DA68((void **)arg0, *(f32 *)(arg0 + 0x30), 3.1415927f, (s16)n, 0x28) != 0) {
                    if (*(s16 *)(arg0 + 0x74) >= 0x47) {
                        *(s16 *)(arg0 + 0x6C) = 0;
                        *(s16 *)(arg0 + 0x6E) += 1;
                    }
                }
            }
            break;
        case 6:
            func_0012B7C0((void **)arg0, 3, 0xD, *(s16 *)(arg0 + 0x6C), 0xA, 0, 0.1f);
            if (*(s16 *)(arg0 + 0x6C) >= 0x3D) {
                func_00131000((char *)arg0, func_00154B38);
            }
            break;
        }
    }
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the func_0012F938 != 0 case written first
   (the game's beql falls through to the func_00131000 sibling call). Names, types and offsets are Unconfirmed
   readings. */
void func_00155820(void **arg0, void *arg1) {
    if ((*(s16 *)((char *)arg0 + 0x6E)) == 0) {
        (*(s16 *)((char *)arg0 + 0x74)) = 0;
        (*(s16 *)((char *)arg0 + 0x6E)) = (s16) ((u16) (*(s16 *)((char *)arg0 + 0x6E)) + 1);
        (*(s8 *)((char *)arg0 + 8)) = 0;
    }
    if (func_0012B7C0(arg0, 3U, 8, (s32) (*(s16 *)((char *)arg0 + 0x6C)), 0x10, 0, 0.15f) != 0) {
        if ((*(s8 *)((char *)arg0 + 8)) == 0) {
            if (func_0012FC38(arg0, 0, 1, 0x14) != 0) {
                (*(s8 *)((char *)arg0 + 8)) = 1;
            }
        }
        if (func_0012F938(arg1, 8) != 0) {
            func_00131000((s8 *) arg0, func_00154CA8);
            return;
        }
        if ((*(u16 *)((char *)((*(void **)((char *)arg1 + 0xE0))) + 0x8C)) == 5) {
            func_0012F9C0(arg0, 2);
            return;
        }
        return;
    }
    func_00130CE0((s8 *) arg0, 10.0f);
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00155930(s8 *arg0) {
    if (func_0014FF98(arg0, 3, 3) != 0) {
        func_00131000(arg0, func_00154CA8);
    }
}


/* ER-289: from an m2c draft rescored by ER-265 / ER-286; else if, so both tail calls are sibling calls (recipes
   2.70) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00155978(s8 *arg0) {
    s32 temp_2;

    temp_2 = func_00131088(arg0);
    if (temp_2 == func_00154B38) {
        func_00131000(arg0, func_00154BD0);
    } else if (temp_2 == func_001554F8) {
        func_00131000(arg0, func_00154CA8);
    }
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001559F0(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x4C) != 0) {
        if (*(u8 *)((char *)arg0 + 0x5A) & 0x80) {
            *(s32 *)((char *)arg0 + 0x4C) = 0;
        }
    }
    func_0012B218(arg0, 1);
    func_0012B218(arg0, 2);
}

extern s32 D_00330330[];
extern f32 D_0035C0E4;

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00155A40(void *arg0, void *arg1) {
    func_0012C788(arg1);
    func_0012DDA0(arg1, 4, 3, *(void **)((char *)arg0 + 0x130), D_00330330, D_0035C0E4);
}

extern s32 func_0012BF08(void *out, char *a1, float *pos);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; early returns; the last test as one &&
   returning 1. Names, types and offsets are Unconfirmed readings. */
s32 func_00155A90(s8 *arg0) {
    char **p;
    s32 s;

    p = *(char ***)(arg0 + 0x4C);
    if (p == NULL) {
        return 1;
    }
    s = func_00155B78(arg0);
    if (s == (s32)func_001554F8) {
        return 1;
    }
    if (s == (s32)func_00155820) {
        return 0;
    }
    if (func_001114E8(*p + 0x90, *(f32 **)(arg0 + 0x130)) < 300.0f) {
        return 0;
    }
    if (func_0012BF08(NULL, (char *)arg0, (float *)(*(char **)(arg0 + 0) + 0x90)) != 0
        && func_0012BF08(NULL, (char *)arg0, *(f32 **)(arg0 + 0x130)) != 0) {
        return 1;
    }
    return 0;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s8 func_00155B58(void *arg0) {
    void *temp_2;

    temp_2 = *(void **)((char *)arg0 + 0x4C);
    if (temp_2 == NULL) {
        return 0;
    }
    return *(s8 *)((char *)temp_2 + 0xF);
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_00155B78(void *arg0) {
    s32 var_2;
    void *temp_4;

    temp_4 = *(void **)((char *)arg0 + 0x4C);
    var_2 = 0;
    if (temp_4 != NULL) {
        var_2 = func_00131088(temp_4);
    }
    return var_2;
}

/* ER-184: by hand from the m2c draft (run er171s0; the early exit written first, recipes 2.42); names and types Unconfirmed. */
f32 func_00155BA0(void *arg0) {
    char **p;

    p = *(char ***)((char *)arg0 + 0x4C);
    if (p == NULL) {
        return 0.0f;
    }
    return func_001114E8(*(char **)arg0 + 0x90, (float *)(*p + 0x90));
}

void func_00155BE0(void) {
}

void func_00155BE8(void) {
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a switch on func_00130780's result
   returning func_00131000's value (the file's externs of func_00131000 now say s32, as its definition). Names,
   types and offsets are Unconfirmed readings. */
s32 func_00155BF0(void **arg0, s32 *arg1, s32 arg2) {
    switch (func_00130780((char *)arg0)) {
    case 0:
        return func_00131000((char *)arg0, func_00155820);
    case 1:
    case 2:
    case 3:
        return func_00131000((char *)arg0, arg1);
    case 4:
        return func_00131000((char *)arg0, (void *)arg2);
    }
    return 0;
}

extern void func_00155CA8(s8 *, void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00155C98(s8 *arg0) {
    func_00131000(arg0, func_00155CA8);
}

extern f32 D_01ADE598[];
extern void func_00156678(char *, char *);
extern void func_00156890(void *, void *);
extern s32 func_00156A10(void **arg0, s8 *arg1);
extern s32 func_00156AA0(void *arg0);
extern void func_00156AF8(void **arg0);
extern void func_00156B60(void **arg0, void *arg1);
extern void func_00156C88(void *arg0, void *arg1);
extern void func_00156CA0(void **arg0);
extern void func_00157708(void *arg0, s32 arg1);
/* ER-333: the callback stores in ascending offset order (0xC0 to 0xD8, then 0xE4), the record's field order: with
   the earlier order (0xE4 third, 0xC4 / 0xC8 last) sched1 and sched2 swapped the 0xE4 and 0xC8 stores (2 words);
   every order a search of the nine tail stores found (tools/permst.py, stopped after 10 hits) has the fields
   ascending. Names, types and offsets are Unconfirmed readings. */
void func_00155CA8(s8 *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    s32 var_19;
    s32 var_17;
    void *temp_2;

    var_19 = 0;
    func_0012B0D0(arg1);
    (*(s8 *)((char *)arg0 + 0xB)) = 0;
    (*(s8 *)((char *)arg0 + 0xD)) = 0;
    (*(s32 *)((char *)arg0 + 0x24)) = 0;
    (*(s8 *)((char *)arg0 + 0xC)) = 0;
    (*(s8 *)((char *)arg0 + 0xF)) = 0;
    (*(s32 *)((char *)arg0 + 0x20)) = 0;
    (*(s32 *)((char *)arg0 + 0x44)) = 0;
    (*(s32 *)((char *)arg0 + 0x48)) = 0;
    (*(s32 *)((char *)arg0 + 0x40)) = 0;
    func_00157708(arg0, (s32) func_00156CA0);
    do {
        var_17 = var_19 + 0xC;
        (*(s8 *)((char *)((var_17 * 0xA0 + (*(s32 *)((char *)arg1 + 0xE0)))) + 0x88)) = 1;
        if (var_17 == 0x12) {
            D_01ADE598[var_19] = 90.0f;
        } else {
            temp_2 = var_17 * 0xA0 + (*(s32 *)((char *)arg1 + 0xE0)) + 0xA0;
            temp_f1 = (*(f32 *)((char *)temp_2 + 0x40));
            temp_f2 = (*(f32 *)((char *)temp_2 + 0x44));
            temp_f0 = (*(f32 *)((char *)temp_2 + 0x48));
            D_01ADE598[var_19] = sqrtf((temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0));
        }
        var_19 += 1;
    } while (var_19 < 7);
    func_0012F978((*(void **)((char *)arg0 + 0)), 0xB, 2);
    func_0012B1B8((*(void **)((char *)arg0 + 0)), 0x19, 0x26, 2);
    func_0012B1B8((*(void **)((char *)arg0 + 0)), 0x29, 0x2B, 2);
    func_0012B1B8((*(void **)((char *)arg0 + 0)), 0x13, 0x16, 4);
    func_0012B1B8((*(void **)((char *)arg0 + 0)), 0x27, 0x28, 8);
    (*(s8 *)((char *)arg0 + 0xF)) = 1;
    (*(void (**)(void *, void *))((char *)arg0 + 0xC0)) = func_00156890;
    (*(void (**)(void **))((char *)arg0 + 0xC4)) = func_00156AF8;
    (*(void (**)(void **))((char *)arg0 + 0xC8)) = func_00156AF8;
    (*(void (**)(void **, void *))((char *)arg0 + 0xCC)) = func_00156B60;
    (*(s32 (**)(void **, s32))((char *)arg0 + 0xD0)) = func_00156A10;
    (*(s32 (**)(void *))((char *)arg0 + 0xD4)) = func_00156AA0;
    (*(void (**)(void *, void *))((char *)arg0 + 0xD8)) = func_00156C88;
    (*(f32 *)((char *)arg0 + 0xE4)) = (f32) 9.99998e+11f;
    (*(s8 *)((char *)((*(void **)((char *)((*(void **)((char *)arg0 + 0))) + 0xE0))) + 0xEE8)) = 1;
    (*(s8 *)((char *)((*(void **)((char *)((*(void **)((char *)arg0 + 0))) + 0xE0))) + 0xF88)) = 1;
    func_00131000(arg0, func_00156678);
}

extern void func_00155F50(s8 *);
extern void func_00156178(s8 *, void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00155ED8(s8 *arg0) {
    s32 temp_2;

    *(s8 *)((char *)arg0 + 0xF) = 1;
    temp_2 = func_00130780(arg0);
    if (temp_2 != 0) {
        if (temp_2 >= 0) {
            if (temp_2 < 5) {
                func_00130FE0(arg0, func_00155F50);
            }
        }
    } else {
        func_00130FE0(arg0, func_00156178);
    }
}

extern f32 D_0035C0F8;
extern f32 D_0035C114;
extern f32 func_001302C8(s8 *);
extern void func_00157440(void *arg0);
extern s32 func_00157458(void **, s8 *, s32);
extern s32 func_001576D8(char *arg0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_001302C8's result in a local; else-if
   order; both tail calls in an if / else. Names, types and offsets are Unconfirmed readings. */
void func_00155F50(s8 *arg0) {
    s32 r;
    f32 a;

    r = func_00130780((char *)arg0);
    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        *(s32 *)(arg0 + 0x10) = 0;
        *(s32 *)(arg0 + 0x14) = 0;
        *(s16 *)(arg0 + 0x74) = func_0012E568(0x3C, 0xB4);
        *(s16 *)(arg0 + 0x6E) = 1;
    case 1:
        func_0012B7C0((void **)arg0, 0xF, 0xD, *(s16 *)(arg0 + 0x6C), 0x14, 1, 0.2f);
        a = func_001302C8(arg0);
        if ((D_0035C114 * 3.1415927f) / 180.0f < a) {
            if (*(s32 *)(arg0 + 0x14) != 0) {
                *(s32 *)(arg0 + 0x40) += 1;
            }
            func_00157440(arg0);
            *(s16 *)(arg0 + 0x6E) = 2;
        } else if (r == 0) {
            func_00131000((char *)arg0, func_00156178);
        } else if (*(s16 *)(arg0 + 0x6C) > *(s16 *)(arg0 + 0x74)) {
            func_001576D8((char *)arg0);
        }
        break;
    case 2:
        if (func_00157458((void **)arg0, *(s8 **)(arg0 + 0x130), 1) != 0) {
            *(s16 *)(arg0 + 0x6E) = 1;
            *(s32 *)(arg0 + 0x14) += 1;
        }
        break;
    }
    if (*(s8 *)(arg0 + 0xC) != 0) {
        *(s32 *)(arg0 + 0x10) = 0;
    } else if (*(void **)(arg0 + 0x4C) == func_00156CA0) {
        *(s32 *)(arg0 + 0x10) += 1;
        if (D_0035C0F8 < (f32)*(s32 *)(arg0 + 0x10)) {
            *(s32 *)(arg0 + 0x10) = 0;
            *(s32 *)(arg0 + 0x40) += 1;
        }
    }
    if (*(s32 *)(arg0 + 0x40) >= 6 && *(s16 *)(arg0 + 0x6E) == 1) {
        if (r == 0) {
            func_00131000((char *)arg0, func_00156178);
        } else {
            func_00131000((char *)arg0, func_00156678);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00156178);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00156420);

extern f32 D_0035C0FC;
extern void func_001575D8(void *arg0, void *arg1);
extern void func_00155ED8(s8 *arg0);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00156678(char *arg0, char *arg1) {
    s32 i;
    s32 k;

    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        *(s8 *)(arg0 + 0xF) = 1;
        *(s32 *)(arg0 + 0x18) = 0x3E7;
        *(s32 *)(arg0 + 0x10) = func_0012E568(3, 4);
        *(s32 *)(arg0 + 0x14) = func_0012E568(0xE, 0x12);
        if (*(s32 *)(arg0 + 0x40) > 0) {
            *(s32 *)(arg0 + 0x10) = *(s32 *)(arg0 + 0x40);
            *(s32 *)(arg0 + 0x14) -= 3;
            *(s32 *)(arg0 + 0x40) = 0;
        }
        *(s16 *)(arg0 + 0x6E) = 1;
    case 1:
        *(s32 *)(arg0 + 0x10) -= 1;
        i = 0;
        while (i < 5) {
            k = func_0012E568(0, 2) - 1;
            i++;
            if (k != *(s32 *)(arg0 + 0x18)) {
                break;
            }
        }
        *(s32 *)(arg0 + 0x18) = k;
        *(f32 *)(arg0 + 0x48) = D_0035C0FC * 3.1415927f / 180.0f * (f32)k;
        *(s16 *)(arg0 + 0x6E) = 2;
    case 2:
        if (func_0012B7C0((void **)arg0, 3, 0xA, *(s16 *)(arg0 + 0x6C), *(s32 *)(arg0 + 0x14), 0, 0.3f) != 0) {
            func_0012F9C0((void **)arg0, 4);
            *(s16 *)(arg0 + 0x6C) = 0;
            *(s16 *)(arg0 + 0x6E) = 3;
        }
        break;
    case 3:
        if (*(u16 *)(*(char **)(arg1 + 0xE0) + 0x76C) == 5) {
            func_001575D8(arg0, arg1);
        }
        if (func_0012BA30(arg1, 1, 0xA) != 0) {
            if (*(s32 *)(arg0 + 0x10) > 0) {
                *(s16 *)(arg0 + 0x6C) = 0;
                *(s16 *)(arg0 + 0x6E) = 1;
            } else {
                *(f32 *)(arg0 + 0x48) = 0.0f;
                *(s32 *)(arg0 + 0x20) = func_0012E568(0x1E, 0x3C);
                func_00131000(arg0, func_00155ED8);
            }
        }
        func_0012EA28(arg0 + 0x44, 1.0f, 0.4f, 1.0f);
        break;
    }
}

extern s32 D_01ADE510[];
extern void func_001570F8(void *, void *);
extern void func_00157258(void *, void *);

/* ER-322: helper F: the first loop sets its D_01ADE510 pointer local inside the body (the %hi kept, the base
   rebuilt after the loop); the else branch's own local, 0x18E8 stored before 0x1988. Names, types and offsets are
   Unconfirmed readings. */
void func_00156890(void *arg0, void *arg1) {
    char *a = (char *)arg0;
    char *b = (char *)arg1;
    char *p;
    char *g;
    char *e;
    s32 i;
    s32 o;
    s32 j;

    o = 0x820;
    i = 5;
    j = 0;
    do {
        i -= 1;
        g = (char *)D_01ADE510;
        func_001C9B18((s32)(g + j), *(char **)(b + 0xE0) + o + 0x30);
        o += 0xA0;
        *(f32 *)(g + j + 4) = *(f32 *)(b + 0x94);
        j += 0x10;
    } while (i >= 0);
    g = (char *)D_01ADE510;
    p = g + 0x60;
    *(s32 *)(g + 0x60) = 0;
    *(f32 *)(p + 8) = -90.0f;
    *(s32 *)(p + 4) = 0;
    *(s32 *)(p + 0xC) = 0;
    func_001C9F60(p, *(char **)(b + 0xE0) + 0xB40, p);
    func_001C9FE8(p, p, *(char **)(b + 0xE0) + 0xB70);
    *(f32 *)(p + 4) = *(f32 *)(b + 0x94);
    func_0012B218(arg0, 2);
    func_0012B218(arg0, 1);
    func_0012C788(arg1);
    func_001570F8(arg1, g);
    *(s32 *)(a + 0x28) += 1;
    (*(void (**)(void *))(a + 0x4C))(arg0);
    func_0012B218(arg0, 4);
    if (*(s8 *)(a + 0xF) != 0) {
        func_00157258(arg0, arg1);
    } else {
        e = *(char **)(b + 0xE0);
        *(s8 *)(e + 0x18E8) = 0;
        *(s8 *)(e + 0x1988) = 0;
        func_0012B218(arg0, 8);
    }
    *(s8 *)(a + 0xC) = 0;
    *(s32 *)(a + 0x20) -= 1;
    *(f32 *)(a + 0x44) *= 0.8f;
}

extern float func_00111480(float *, char *);
extern f32 D_0035C134;
extern void func_00156F80(void *arg0);

/* ER-289: ER-291's plain m2c MATCH (tools/m2c_bulk.py --plain, relayed by DISP-07), prototypes above it. Names, types
   and offsets are Unconfirmed readings. */
s32 func_00156A10(void **arg0, s8 *arg1) {
    if (!(func_00111480(*(s32 *)((char *)(*arg0) + 0xE0) + 0xE90, arg1) <= D_0035C134)) {
        if (func_00111480(*(s32 *)((char *)(*arg0) + 0xE0) + 0xF30, arg1) <= D_0035C134) {
            goto block_3;
        }
    } else {
block_3:
        func_00157708(arg0, (s32) func_00156F80);
    }
    return 1;
}

extern void func_00156E08(void *);
extern void func_00156D18(void **);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_00156AA0(void *arg0) {
    s32 temp_3;

    temp_3 = *(s32 *)((char *)arg0 + 0x4C);
    if (temp_3 == func_00156E08) {
        return 2;
    }
    if ((temp_3 == func_00156CA0) || (temp_3 == func_00156F80)) {
        func_00157708(arg0, (s32) func_00156D18);
    }
    return 1;
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00156AF8(void **arg0) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(s8 *)((char *)arg0 + 0xF) = 0;
        func_00157708(arg0, (s32) func_00156F80);
    }
    if (func_00150070(arg0, 3, 0xB) != 0) {
        func_00131000((s8 *) arg0, func_00155ED8);
    }
}

extern void func_00157018(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a case's return written as break, so its last call is a
   sibling call (recipes 2.70), found by a return / break subset search (recipes 2.72). Names, types and offsets are
   Unconfirmed readings. */
void func_00156B60(void **arg0, void *arg1) {
    s16 temp_3;

    temp_3 = (*(s16 *)((char *)arg0 + 0x6E));
    switch (temp_3) {                               /* irregular */
    case 0:
        func_00157708(arg0, (s32) func_00157018);
        func_0012FA18(arg0, 1, 1e+05f);
        (*(s8 *)((char *)arg0 + 0xF)) = 0;
        (*(s16 *)((char *)arg0 + 0x6E)) = (s16) ((u16) (*(s16 *)((char *)arg0 + 0x6E)) + 1);
        /* fallthrough */
    case 1:
        if (func_0012B7C0(arg0, 0xFU, 2, (s32) (*(s16 *)((char *)arg0 + 0x6C)), 0xA, 0, 0.3f) != 0) {
            if ((*(u16 *)((char *)((*(void **)((char *)arg1 + 0xE0))) + 0x76C)) == 0x4E) {
                func_0012FA18(arg0, 6, 1e+05f);
            }
            if (func_0012F938(arg1, 2) != 0) {
                (*(s16 *)((char *)arg0 + 0x6C)) = 0;
                (*(s16 *)((char *)arg0 + 0x6E)) = (s16) ((u16) (*(s16 *)((char *)arg0 + 0x6E)) + 1);
            }
        }
        break;
    case 2:
        if ((*(s16 *)((char *)arg0 + 0x6C)) >= 0x5B) {
            func_001321E8(arg0);
            return;
        }
        break;
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00156C88(void *arg0, void *arg1) {
    if (*(s32 *)((char *)arg1 + 8) != arg0) {
        *(s8 *)((char *)arg0 + 0xC) = 1;
    }
}

extern void func_001573D0(void *, s32, f32 fparg0, f32 fparg1);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00156CA0(void **arg0) {
    func_0012B540(*arg0, 2, 0, 0);
    func_001573D0(arg0, 0x17, 0.0f, 4.0f);
    func_001573D0(arg0, 0x18, 0.0f, 4.0f);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00156D18);

extern void func_00156F28(void **arg0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a switch on the state held in an s32; the
   compare written 0x28 > 0x2C. Names, types and offsets are Unconfirmed readings. */
void func_00156E08(void *arg0) {
    s32 st;

    st = *(s8 *)((char *)arg0 + 0xE);
    switch (st) {
    case 0:
        *(s32 *)((char *)arg0 + 0x2C) = func_0012E568(0x12C, 0x1A4);
        st = 1;
        func_0012B540(*(void **)arg0, 2, 0xB, 0);
    case 1:
        if (*(s32 *)((char *)arg0 + 0x28) > *(s32 *)((char *)arg0 + 0x2C)) {
            *(s32 *)((char *)arg0 + 0x28) = 0;
            st++;
            *(s32 *)((char *)arg0 + 0x2C) = func_0012E568(0x14, 0x3C);
        }
        break;
    case 2:
        if (*(s8 *)((char *)arg0 + 0xC) == 0) {
            func_00157708(arg0, (s32)func_00156F28);
            return;
        }
        break;
    }
    *(s8 *)((char *)arg0 + 0xE) = st;
    func_001573D0(arg0, 0x17, 0.0f, 4.0f);
    func_001573D0(arg0, 0x18, 0.0f, 4.0f);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00156F28(void **arg0) {
    if (func_0012B890(arg0, 2, 0, *(s32 *)((char *)arg0 + 0x28), 0x3C, 0.08f, 0) != 0) {
        func_00157708(arg0, (s32) func_00156CA0);
    }
}

extern s32 func_0012FA68(void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00156F80(void *arg0) {
    if (*(s8 *)((char *)arg0 + 0xE) == 0) {
        if (func_00131088(arg0) != (s32) &func_00156AF8) {
            func_0012FA68(arg0);
        }
        *(s8 *)((char *)arg0 + 0xE) = (s8) ((u8) *(s8 *)((char *)arg0 + 0xE) + 1);
    }
    if (func_0012B890(arg0, 2, 0x11, *(s32 *)((char *)arg0 + 0x28), 0x28, 0.3f, 0) != 0) {
        func_00157708(arg0, &func_00156F28);
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00157018(void *arg0) {
    s32 st;
    f32 v; /* ruling 3.30: unset when the state is not 0, 1 or 2, as in the game. PORT NOTE: give it a value there */

    st = *(s8 *)((char *)arg0 + 0xE);
    switch (st) {
    case 0:
        v = 0.0f;
        if (*(s32 *)((char *)arg0 + 0x28) >= 0xB) {
            *(s32 *)((char *)arg0 + 0x28) = 0;
            st = 1;
        }
        break;
    case 2:
        break;
    case 1:
        v = -10000.0f;
        if (*(s32 *)((char *)arg0 + 0x28) >= 0x3D) {
            st = 2;
        }
        break;
    }
    *(s8 *)((char *)arg0 + 0xE) = st;
    if (*(s8 *)((char *)arg0 + 0xE) < 2) {
        func_001573D0(arg0, 0x17, v, 4.0f);
        func_001573D0(arg0, 0x18, v, 4.0f);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001570F8);

extern f32 D_0035C0E8;
extern f32 D_00330340[];
extern f32 D_00330350[];
extern f32 D_0035C100;
extern f32 D_0035C104;
extern void func_0012DF90(void *, s32, s32, void *, f32 *, f32, f32);
extern f32 func_001E3DE0(f32);

/* ER-322: helper F: the 0.01f literal promoted to double takes the place of D_00354B88 (ruling 3.10; its
   INCLUDE_RODATA line dropped), the record pointer set inside the test; callees declared as their definitions.
   Names, types and offsets are Unconfirmed readings. */
void func_00157258(void *arg0, void *arg1) {
    f32 sp[4];
    double d;
    char *p;
    f32 a;
    f32 r;
    f32 t;

    func_001C9B18((s32)sp, *(void **)((char *)arg0 + 0x130));
    d = *(f32 *)((char *)arg0 + 0x48);
    if (d < 0.0) {
        d = 0.0 - d;
    }
    if (d > 0.01f) {
        p = (char *)arg1 + 0x90;
        a = func_00131608(func_00130378(p, (s32)sp), *(f32 *)((char *)arg0 + 0x48));
        r = func_001114E8(p, sp);
        t = 1.5707964f - a;
        sp[0] = *(f32 *)((char *)arg1 + 0x90) + r * func_001E3DE0(t);
        sp[2] = *(f32 *)((char *)arg1 + 0x98) + r * func_001E3EC8(t);
    }
    func_0012C788(arg1);
    func_0012DF30(arg1, 0x27, 0xB, sp, D_00330350, D_0035C100);
    func_0012C788(arg1);
    func_0012DF90(arg1, 0x28, 0x27, sp, D_00330340, D_0035C104, -D_0035C0E8 * *(f32 *)((char *)arg0 + 0x44));
    func_0012C788(arg1);
}

extern f32 D_00330360[];
extern f32 D_00330370[];

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; arg1 passed through as func_0012DF30's
   second argument; the stack vector filled before the call. Names, types and offsets are Unconfirmed readings. */
void func_001573D0(void *arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    f32 sp[4];
    f32 *var_8;
    f32 *temp_2;

    if (arg1 == 0x17) {
        var_8 = D_00330360;
    } else {
        var_8 = D_00330370;
    }
    temp_2 = *(f32 **)((char *)arg0 + 0x130);
    sp[0] = temp_2[0];
    sp[1] = temp_2[1] + fparg0;
    sp[2] = temp_2[2];
    sp[3] = 0.0f;
    func_0012DF30(*(void **)arg0, arg1, 0xB, sp, var_8, fparg1);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00157440(void *arg0) {
    *(s32 *)((char *)arg0 + 0x24) = 0;
    *(s8 *)((char *)arg0 + 0xD) = 0;
    *(s8 *)((char *)arg0 + 0xB) = 0xE;
}

extern f32 D_0035C128;
extern float func_001304C8(char *a0, char *a1, float s);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; plain locals; the last stores in the
   game's order. Names, types and offsets are Unconfirmed readings. */
s32 func_00157458(void **arg0, s8 *arg1, s32 arg2) {
    char *o;
    s32 n;
    s32 show;
    s32 ret;
    s8 k;
    s8 st;
    u16 h;

    o = *(char **)((char *)arg0 + 0);
    st = *(s8 *)((char *)arg0 + 0xD);
    n = *(s32 *)((char *)arg0 + 0x24) + 1;
    h = *(u16 *)(*(char **)(o + 0xE0) + 0x8C);
    k = *(s8 *)((char *)arg0 + 0xB);
    if (st == 0) {
        k = 0x12;
        if (func_001304C8(o, (char *)arg1, 1.0f) > 0.0f) {
            k = 0xE;
        }
        *(s8 *)((char *)arg0 + 0xB) = k;
        st = 1;
    }
    if (arg2 != 0) {
        func_0012B890(arg0, 1, (u8)k, n, 0xA, 0.25f, 0);
    }
    show = 1;
    ret = 0;
    if (func_0012B890(arg0, 0, (u8)k, n, 0xA, 0.25f, 0) != 0) {
        if (h == 0x14) {
            func_0012F9C0(arg0, 2);
        } else if (*(u16 *)(*(char **)(o + 0xE0) + 0x8C) >= 0x15) {
            show = 0;
        }
        if (func_0012BA30(o, 0, k) != 0) {
            func_0012F9C0(arg0, 2);
            n = 0;
            st = 0;
            ret = 1;
        }
    }
    if (show != 0) {
        func_00130CE0((char *)arg0, D_0035C128);
    }
    *(s8 *)((char *)arg0 + 0xD) = st;
    *(s32 *)((char *)arg0 + 0x24) = n;
    return ret;
}

extern f32 D_0035C0EC;
extern f32 D_0035C0F0;
extern f32 D_0035C0F4;
extern void *func_0012C500(void *, s32, s32, s32, void *);
extern void func_0012EB60(f32 *, s32, f32);
extern void func_001CA048(void *, void *, f32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a float 4x4 matrix and three vectors on
   the stack. Names, types and offsets are Unconfirmed readings. */
void func_001575D8(void *arg0, void *arg1) {
    f32 m[4][4];
    f32 v[4];
    f32 a[4];
    f32 b[4];

    func_0012EB60(m[0], *(s32 *)((char *)arg1 + 0xE0) + 0x1900,
                  D_0035C0E8 * 3.1415927f / 180.0f * *(f32 *)((char *)arg0 + 0x44) * D_0035C0EC);
    v[1] = D_0035C0F0;
    v[0] = 0.0f;
    v[2] = -D_0035C0F4;
    v[3] = 0.0f;
    func_001C9F60(a, (void *)(*(s32 *)((char *)arg1 + 0xE0) + 0x1900), v);
    func_001C9FE8(a, (void *)(*(s32 *)((char *)arg1 + 0xE0) + 0x1930), a);
    func_001CA048(b, m[2], -1.0f);
    func_0012C500(arg0, 0x9A, 1, (s32)a, b);
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; an empty body in the game's frame (ruling 3.13) (recipes
   2.72). Names, types and offsets are Unconfirmed readings. */
void func_001576C8(void) {
    s32 buf[4]; /* unused: only sizes the stack frame (ruling 3.13) */
}


/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the flag local written as early returns (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
s32 func_001576D8(char *arg0) {
    if (*(s32 *)(arg0 + 0x20) <= 0) {
        func_00131000(arg0, func_00156678);
        return 1;
    }
    return 0;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00157708(void *arg0, s32 arg1) {
    *(s32 *)((char *)arg0 + 0x4C) = arg1;
    *(s32 *)((char *)arg0 + 0x28) = 0;
    *(s8 *)((char *)arg0 + 0xE) = 0;
}

extern void func_00157760(void *arg0, void *arg1);
extern void func_00157A50(s8 *arg0, void *arg1);
/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the 64-bit flag as (u64)0x8000 << 34
   (recipes 2.73); statement order climbed. Names, types and offsets are Unconfirmed readings. */
void func_00157718(s8 *arg0) {
    *(void (**)(s8 *, void *))(arg0 + 0xC0) = func_00157A50;
    *(u64 *)(arg0 + 0x70) |= (u64)0x8000 << 34;
    *(s16 *)(arg0 + 0x64) = 0x7530;
    *(void (**)(void *, void *))(arg0 + 0xCC) = func_00157760;
    func_00131000(arg0, func_00157760);
}

extern void func_00130180(void *, void *, void *);

/* ER-113: by hand from the m2c draft (local sized from the game's frame; float stores in offset order); names and types Unconfirmed. */
void func_00157760(void *arg0, void *arg1) {
    s32 buf[4];

    *(s16 *)((char *)arg0 + 0x64) = 0x7530;
    func_001C9B18((s32)((char *)arg1 + 0x90), (char *)arg0 + 0x80);
    *(f32 *)((char *)arg1 + 0xB0) = 1.0f;
    *(f32 *)((char *)arg1 + 0xB4) = 1.0f;
    *(f32 *)((char *)arg1 + 0xB8) = 1.0f;
    *(s32 *)((char *)arg1 + 0xBC) = 0;
    func_00130180(buf, arg1, D_001FF340);
}

extern s32 D_0035B830;
extern s32 D_0035B834;
extern f32 D_0035C13C;
extern f32 D_0035C140;
extern f32 D_0035C144;
extern f32 D_0035C148;
extern f32 D_0035C14C;
extern f32 D_0035C150;
extern s32 func_001578D8(f32 *, void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the D_0035C1xx globals read into locals
   before the stores; the stack vector left unset as in the game. Names, types and offsets are Unconfirmed readings. */
void func_001577C0(s8 *arg0) {
    f32 v[4];
    f32 *g;
    f32 a, b, c, d, e, m;

    if (*(s16 *)(arg0 + 0x6E) == 0) {
        a = D_0035C14C;
        b = D_0035C13C;
        c = D_0035C140;
        d = D_0035C144;
        e = D_0035C148;
        *(s32 *)(arg0 + 0x2C) = a;
        *(f32 *)(arg0 + 0x38) = b;
        *(f32 *)(arg0 + 0x3C) = c;
        *(f32 *)(arg0 + 0x40) = d;
        *(f32 *)(arg0 + 0x44) = e;
        (*(s16 *)(arg0 + 0x6E))++;
        *(f32 *)(arg0 + 0x48) = 0.0f;
        *(f32 *)(arg0 + 0x4C) = 0.0f;
    }
    if ((f32)*(s16 *)(arg0 + 0x6C) < *(f32 *)(arg0 + 0x4C)) {
        func_001578D8(v, arg0);
        *(f32 *)(arg0 + 0x48) += v[0];
        *(f32 *)(arg0 + 0x4C) += v[2];
    }
    m = D_0035C150;
    g = (f32 *)D_001FF340;
    g[0] += v[0];
    g[2] += v[2];
    *(f32 *)(arg0 + 0x48) *= m;
    *(f32 *)(arg0 + 0x4C) *= m;
    if (D_0035B830 & D_0035B834 & 0x4000) {
        func_00131000((char *)arg0, func_00157760);
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; plain doubles with early returns (returns
   0 / 1: the file's earlier extern aligned from void to s32, its caller ignores the value). Names, types and
   offsets are Unconfirmed readings. */
s32 func_001578D8(f32 *arg0, void *arg1) {
    f32 sp[4];
    f32 t;
    f32 h;
    f32 r;
    f32 q;
    double d;

    arg0[0] = 0.0f;
    arg0[1] = 0.0f;
    arg0[2] = 0.0f;
    arg0[3] = 0.0f;
    func_00130180(sp, (*(s8 **)((char *)arg1 + 0)), D_001FF340);
    t = *(f32 *)((char *)arg1 + 0x3C);
    if (sp[2] < -t) {
        return 0;
    }
    h = *(f32 *)((char *)arg1 + 0x44);
    if (h + *(f32 *)((char *)arg1 + 0x40) < sp[2]) {
        return 0;
    }
    r = sp[2] / h;
    d = sp[0];
    if (d < 0) {
        d = 0 - d;
    }
    if (!(d < t)) {
        return 0;
    }
    d = sp[0];
    if (d < 0) {
        d = 0 - d;
    }
    q = (f32)(d / t);
    func_001CA048(arg0, (*(s8 **)((char *)arg1 + 0)) + 0x70, *(f32 *)((char *)arg1 + 0x38) * (1.0f - r) * (1.0f - q));
    return 1;
}

extern void func_00157760();
extern const f32 D_0035C138;
extern void func_001577C0();

/* ER-137: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00157A50(s8 *arg0, void *arg1) {
    if (func_00131088(arg0) == &func_00157760) {
        *(s32 *)((char *)arg1 + 0xA8) = 0;
        *(s32 *)((char *)arg1 + 0xA0) = 0;
        *(f32 *)((char *)arg1 + 0xA4) = (f32) ((D_0035C138 * 3.1415927f) / 180.0f);
    }
    if (D_0035B830 & D_0035B834 & 0x1000) {
        func_00131000(arg0, &func_001577C0);
    }
}

extern void func_00157B50(void *arg0, s32 arg1);
extern s32 D_01ADE5B8[];
extern void func_00157B60(void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00157AF0(void) {
    func_00157B50(D_01ADE5B8, (s32) func_00157B60);
}

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00157B08(void **arg0) {
    void *temp_7;

    temp_7 = *arg0;
    ((s32 (*)(s32 *, void **, s32, void *)) *(s32 *)D_01ADE5B8)(D_01ADE5B8, arg0, *(s32 *)((char *)temp_7 + 0x11C), temp_7);
    *(s32 *)((char *)D_01ADE5B8 + 8) = (s32) (*(s32 *)((char *)D_01ADE5B8 + 8) + 1);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00157B50(void *arg0, s32 arg1) {
    *(s32 *)arg0 = arg1;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 0;
}

/* ER-195: from ER-186's draft (m2c_bulk --plain); the table as an array of 8-byte records keeps the game's
   registers (recipes, ER-195). Names, types and offsets are Unconfirmed readings. */
typedef struct { s32 x0; s32 x4; } R330410;
extern R330410 D_00330410[];
extern s32 func_0012F5F8(u16, s32, s32, s32 *, s32, s32, s32, s32);

void func_00157B60(void *arg0) {
    s32 sp[4];
    u32 i;

    if (*(s32 *)((char *)arg0 + 4) == 0) {
        *(s32 *)((char *)arg0 + 0xC) = 0;
        *(s32 *)((char *)arg0 + 4) = 1;
    }
    sp[0] = *(s32 *)((char *)arg0 + 0xC);
    func_0012F5F8(D_0035B830 & D_0035B834, 0x40, 0x10, sp, 1, 0, 8, 1);
    i = 0;
    *(s32 *)((char *)arg0 + 0xC) = sp[0];
    do {
        i += 1;
    } while (i < 9U);
    func_0012F5F8(D_0035B830 & D_0035B834, 0x40, 0x10, sp, 1, 0, 8, 1);
    if (D_0035B830 & D_0035B834 & 0x2000) {
        func_00157B50(arg0, D_00330410[sp[0]].x4);
    }
}

typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; } T157C58;
extern T157C58 D_00330458[];
extern s32 D_0035C1B8[];
extern void func_0012F1D8(void *, s32, s32 *, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; three parameters (m2c dropped the unused
   second); an index loop over D_00330458's 16-byte records (typedef T157C58, Unofficial). Names, types and offsets
   are Unconfirmed readings. */
void func_00157C58(void *arg0, s32 arg1, s32 arg2) {
    u32 i;

    arg2 += 0x190;
    i = 0;
    do {
        D_00330458[i].x4 = arg2 + i * 2;
        i += 1;
    } while (i < 8);
    func_0012F1D8(D_00330458, 7, D_0035C1B8, 1);
    if (D_0035B830 & D_0035B834 & 0x4000) {
        func_00157B50(arg0, (s32)func_00157B60);
    }
}

extern T157C58 D_003304C8[];

/* ER-322: helper H: the record offset t * 0x30 + 0x10 in a local (arg2 first in the addu), the call's argument
   D_0035B830 & D_0035B834, the last test read into a local before the store. Names, types and offsets are
   Unconfirmed readings. */
void func_00157CF0(void *arg0, s32 arg1, s32 arg2) {
    s32 t;
    s32 b;
    s32 c;
    s32 o;
    u32 i;

    if (*(s32 *)((char *)arg0 + 4) == 0) {
        *(s32 *)((char *)arg0 + 0xC) = 0;
        *(s32 *)((char *)arg0 + 4) = 1;
    }
    func_0012F5F8(D_0035B830 & D_0035B834, 0x200, 0x100, (s32 *)((char *)arg0 + 0xC), 1, 0, 7, 1);
    t = *(s32 *)((char *)arg0 + 0xC);
    o = t * 0x30 + 0x10;
    b = arg2 + o;
    i = 0;
    do {
        D_003304C8[i].x4 = b + i * 2;
        i += 1;
    } while (i < 8);
    i = 0;
    do {
        D_003304C8[i * 2 + 7].x4 = b + 0x10 + i * 4;
        D_003304C8[i * 2 + 8].x4 = b + 0x12 + i * 4;
        i += 1;
    } while (i < 8);
    func_0012F1D8(D_003304C8, 0x13, D_0035C1B8, 0);
    c = D_0035B830 & D_0035B834 & 0x4000;
    *(s32 *)((char *)arg0 + 0xC) = t;
    if (c) {
        func_00157B50(arg0, (s32)func_00157B60);
    }
}

extern s32 D_003305F8[];
extern u16 D_0035C4A0;
extern u16 D_0035C4A2;
extern s16 D_0035C4A4;
extern s16 D_0035C4A6;

/* ER-333: ER-322's match (helper A), placed once ER-311 split D_0035C4A0 into the two u16 D_0035C4A0 / D_0035C4A2
   (recipes 2.86). Names, types and offsets are Unconfirmed readings. */
void func_00157E40(void *arg0, void **arg1, void *arg2) {
    f32 x;
    f32 y;
    char *q;
    s32 a;
    s32 b;
    u16 c;
    u16 d;

    a = *(f32 *)((char *)arg2 + 0);
    b = *(f32 *)((char *)arg2 + 4);
    c = *(u16 *)((char *)arg2 + 0x1A2);
    d = *(u16 *)((char *)arg2 + 0x19E);
    D_0035C4A2 = d;
    D_0035C4A0 = c;
    D_0035C4A4 = a;
    D_0035C4A6 = b;
    func_0012F1D8(D_003305F8, 4, D_0035C1B8, 0);
    x = D_0035C4A4;
    y = D_0035C4A6;
    q = *arg1;
    c = D_0035C4A0;
    d = D_0035C4A2;
    *(f32 *)((char *)arg2 + 0) = x;
    *(f32 *)(q + 0x114) = x;
    *(f32 *)((char *)arg2 + 4) = y;
    *(f32 *)(q + 0x118) = y;
    *(u16 *)((char *)arg2 + 0x19E) = d;
    *(u16 *)((char *)arg2 + 0x1A2) = c;
    if (D_0035B830 & D_0035B834 & 0x4000) {
        func_00157B50(arg0, (s32)func_00157B60);
    }
}

extern s32 D_00330638[];
extern void func_0012F540(s32 arg0, s32 arg1);

/* ER-262: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00157F38(void *arg0, void **arg1, void *arg2) {
    s32 temp_3;
    s32 *gb0 = (s32 *)D_00330638;

    temp_3 = arg2 + 0xC;
    gb0[1] = temp_3;
    gb0[6] = temp_3;
    func_0012F540((s32) D_00330638, 2);
    *(f32 *)((char *)(*arg1) + 0x15C) = (f32) *(f32 *)((char *)arg2 + 0xC);
    if (D_0035B830 & D_0035B834 & 0x4000) {
        func_00157B50(arg0, (s32) func_00157B60);
    }
}

typedef struct { f32 x0, x4, x8, xC, x10, x14; } T157FD8;
extern T157FD8 D_01ADE580;
extern s32 D_00330660[];
extern float func_00130758(void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a 24-byte record type for the D_01ADE580
   copies (T157FD8, Unofficial); func_00130758 with its one argument. Names, types and offsets are Unconfirmed
   readings. */
void func_00157FD8(void *arg0, char *arg1) {
    D_01ADE580 = *(T157FD8 *)(arg1 + 0x138);
    D_01ADE580.x4 = D_01ADE580.x4 * 180.0f / 3.1415927f;
    func_00130758(arg1);
    func_0012F540((s32)D_00330660, 6);
    *(T157FD8 *)(arg1 + 0x138) = D_01ADE580;
    *(f32 *)(arg1 + 0x13C) = D_01ADE580.x4 * 3.1415927f / 180.0f;
    if (D_0035B830 & D_0035B834 & 0x4000) {
        func_00157B50(arg0, (s32)func_00157B60);
    }
}

extern s32 func_0012F5F8(u16, s32, s32, s32 *, s32, s32, s32, s32);
/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_00158130(char *arg0, char *arg1) {
    if (*(s32 *)(arg0 + 4) == 0) {
        *(s32 *)(arg0 + 0xC) = 0;
        *(s32 *)(arg0 + 4) = 1;
    }
    func_0012F5F8(D_0035B830 & D_0035B834, 0x20, 0x80, (s32 *)(arg0 + 0xC), 1, 0, 0xA, 1);
    if (*(s32 *)(arg0 + 0xC) < *(s32 *)(arg0 + 8) && *(s32 *)(arg0 + 0xC) != 0xA) {
        *(u16 *)(arg1 + 0x7A) = 0;
        *(s32 *)(arg0 + 8) = 0;
    } else {
        *(u16 *)(arg1 + 0x7A) = 0xFFFF;
    }
    if (D_0035B830 & D_0035B834 & 0x4000) {
        func_00157B50(arg0, (s32)func_00157B60);
    }
}

extern s32 func_001321D8(void *);
void func_001583F0(void);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00158200(s32 arg0, void *arg1) {
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;

    *(s16 *)((char *)arg1 + 4) = 0x17;
    temp_5 = *(void **)arg1;
    func_001C9B18(*(s32 *)((char *)temp_5 + 0xFC), temp_5 + 0x90);
    temp_5_2 = *(void **)arg1;
    func_001C9B18(*(s32 *)((char *)temp_5_2 + 0xFC) + 0x10, temp_5_2 + 0xA0);
    temp_5_3 = *(void **)arg1;
    func_001C9B18(*(s32 *)((char *)temp_5_3 + 0xFC) + 0x20, temp_5_3 + 0xB0);
    func_001321D8(arg1);
    func_00157B50(arg0, func_001583F0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00158280);

void func_001583F0(void) {
}

extern s8 D_00205B70[];
extern void (*D_003306E8[])(void *);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001583F8(void) {
    s32 i;
    char *p;

    for (i = 0, p = (char *)D_00205B70; i < 0x20; i++, p += 0x40) {
        if (*(s8 *)p != 0) {
            D_003306E8[*(s8 *)(p + 1)](p);
            if (--*(s32 *)(p + 0xC) == 0) {
                *(s8 *)p = 0;
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00158480);

void func_00158590(void) {
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00158598(void *arg0) {
    *(s32 *)((char *)arg0 + 0x30) = (s32) *(s32 *)((char *)arg0 + 0xC);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001585A8(void *arg0) {
    *(s32 *)((char *)arg0 + 0x30) = (s32) *(s32 *)((char *)arg0 + 0xC);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001585B8(void *arg0) {
    *(s32 *)((char *)arg0 + 0x30) = (s32) *(s32 *)((char *)arg0 + 0xC);
}

extern void func_001D73D0(void *, void *);

/* ER-113: by hand from the m2c draft (local sized from the game's frame; one variable for the difference and the scaled result (recipes 2.28)); names and types Unconfirmed. */
void func_001585C8(void *arg0) {
    f32 v[4];
    f32 r;
    f32 d;
    f32 w;
    char *p = (char *)arg0 + 0x10;

    r = func_00111480((float *)D_001FF340, p);
    d = *(f32 *)((char *)arg0 + 8);
    if (r < d) {
        w = d - r;
        w = (*(f32 *)((char *)arg0 + 4) * w) / d;
        func_001CA018(v, D_001FF340, p);
        func_001D73D0(v, v);
        func_001CA048(v, v, w);
        func_001C9FE8(D_001FF340, D_001FF340, v);
    }
}

/* ER-290: by hand from ER-188's m2c draft; names, types and offsets are Unconfirmed readings. k holds the difference
   and then the scale (one register, the game's $f21: recipes 2.71). */
void func_00158680(char *arg0) {
    f32 sp[4];
    f32 r;
    f32 d;
    f32 k;
    char *v;
    s32 n;

    v = arg0 + 0x10;
    n = *(s32 *)(arg0 + 0x30);
    r = (*(f32 *)(arg0 + 8) * (f32)(n - *(s32 *)(arg0 + 0xC))) / (f32)n;
    d = func_00111480((float *)D_001FF340, v);
    if (d < r) {
        k = r - d;
        k = (*(f32 *)(arg0 + 4) * k) / r;
        func_001CA018(sp, D_001FF340, v);
        func_001D73D0(sp, sp);
        func_001CA048(sp, sp, k);
        func_001C9FE8(D_001FF340, D_001FF340, sp);
        if (*(s32 *)(arg0 + 0xC) < 0x15) {
            *(f32 *)(arg0 + 4) *= 0.8f;
        }
    }
}

extern f32 func_00131508(s32 arg0, s32 arg1);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a pointer local for D_001FF340; the scale
   computed before the calls. Names, types and offsets are Unconfirmed readings. */
void func_00158788(void *arg0) {
    s32 sp[4];
    f32 *q;
    s32 *p;
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f22;
    f32 s;
    s32 temp_2;
    s32 temp_4;

    q = (f32 *)((char *)arg0 + 0x10);
    temp_4 = (*(s32 *)((char *)arg0 + 0x30));
    temp_f22 = (*(f32 *)((char *)arg0 + 4)) * func_00131508(temp_4 - (*(s32 *)((char *)arg0 + 0xC)), temp_4);
    temp_2 = (*(s32 *)((char *)arg0 + 0x30));
    p = D_001FF340;
    temp_f20 = ((*(f32 *)((char *)arg0 + 8)) * (f32) (temp_2 - (*(s32 *)((char *)arg0 + 0xC)))) / (f32) temp_2;
    temp_f0 = func_001114E8((char *)p, q);
    if (temp_f0 < temp_f20) {
        s = temp_f20 - temp_f0;
        s = (temp_f22 * s) / temp_f20;
        func_001CA018(sp, p, q);
        func_001D73D0(sp, sp);
        func_001CA048(sp, sp, s);
        func_001C9FE8(p, p, sp);
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_001314C8 first (its extern aligned to
   (s32, s32) as its definition), a pointer local for D_001FF340. Names, types and offsets are Unconfirmed readings. */
void func_00158890(char *arg0) {
    f32 sp[4];
    f32 *p;
    char *d;
    f32 f;
    f32 a;
    f32 b;

    p = (f32 *)(arg0 + 0x10);
    f = func_001314C8(*(s32 *)(arg0 + 0x30) - *(s32 *)(arg0 + 0xC), *(s32 *)(arg0 + 0x30));
    d = (char *)D_001FF340;
    a = *(f32 *)(arg0 + 8) * (f32)(*(s32 *)(arg0 + 0x30) - *(s32 *)(arg0 + 0xC)) / (f32)*(s32 *)(arg0 + 0x30);
    b = *(f32 *)(arg0 + 4) * (1.0f - f);
    if (func_001114E8(d, p) < a) {
        func_001CA018(sp, d, p);
        func_001D73D0(sp, sp);
        func_001CA048(sp, sp, b);
        func_001C9FE8(d, d, sp);
    }
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00158988(void) {
    s32 var_3;
    s8 *var_2;

    var_3 = 0x1F;
    var_2 = D_00205B70;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 += 0x40;
    } while (var_3 >= 0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001589C0);

extern s32 D_0021E880[];
extern char D_00230880[];
extern s32 D_00248880[];
extern s32 D_0035C1BC;
extern void func_00101200(int *p, u32 n);
extern void func_00158C38(void *);
extern void func_00162CB8(s32 *, s32);

/* ER-322: helper F: the search as a for loop that returns 0 at 0x200, then the game's own redundant i >= 0x200 test
   (kept on LuciDin's go); the stores in the game's order. Names, types and offsets are Unconfirmed readings. */
s32 func_00158AD8(s32 arg0, s32 arg1, void *arg2, void *arg3, void *arg4, void *arg5) {
    char *p;
    s32 i;

    p = (char *)D_0021E880 + D_0035C1BC * 0x90;
    for (i = 0; *(s16 *)p != 0; ) {
        p += 0x90;
        if ((u32)p >= (u32)D_00230880) {
            p = (char *)D_0021E880;
        }
        if (++i >= 0x200) {
            return 0;
        }
    }
    if (i >= 0x200) { /* never true after the loop, but the game has this test (LuciDin: "Place it", Thu 3 Dec 2026) */
        return 0;
    }
    D_0035C1BC = i;
    func_00101200((int *)p, 0x24);
    *(s16 *)p = i + 1;
    *(s32 *)(p + 8) = arg1;
    *(char **)(p + 4) = D_00230880 + arg0 * 0x180;
    func_001C9B18((s32)(p + 0x10), arg2);
    func_001C9B18((s32)(p + 0x20), arg3);
    func_001C9B18((s32)(p + 0x30), arg4);
    func_001C9B18((s32)(p + 0x40), arg5);
    func_00162CB8(D_00248880, (s32)(p + 0x50));
    *(u8 *)(p + 3) = *(u8 *)(p + 0x6E);
    func_00158C38(p);
    return (s32)p;
}

extern void (*D_00330738[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_00158C38(void *arg0) {
    D_00330738[*(s32 *)((char *)arg0 + 8)](arg0);
}

extern void (*D_00330830[])(void *);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00158C70(void) {
    s32 i;
    char *p;

    for (i = 0, p = (char *)D_0021E880; i < 0x200; i++, p += 0x90) {
        if (*(s16 *)p != 0) {
            D_00330830[*(s32 *)(p + 8)](p);
            *(s32 *)(p + 0xC) -= 1;
        }
    }
}

/* Unofficial: a 16-byte aligned float vector (ruling 3.15); moved up from func_00158DC0 for func_00158CF0. */
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec4A;
extern const Vec4A D_00354D70;

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; func_00158DC0's Vec4A copy (ruling 3.15's type, its
   typedef moved up) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00158CF0(char *arg0) {
    Vec4A v;

    v = D_00354D70;
    *(s32 *)(arg0 + 0xC) = 2;
    *(s8 *)(arg0 + 2) = 0;
    func_001C9B18(arg0 + 0x40, &v);
}

void func_00158D38(void) {
}

extern float D_001F0380[];

/* ER-262: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00158D40(void *arg0) {
    s32 temp_3;

    *(s32 *)((char *)arg0 + 0xC) = 0x3C;
    temp_3 = (s32) ((*(f32 *)((char *)arg0 + 0x24) * 4096.0f) / 6.2831855f) & 0xFFF;
    *(s32 *)((char *)arg0 + 0x50) = temp_3;
    *(f32 *)((char *)arg0 + 0x70) = (f32) (D_001F0380[temp_3] * 100.0f);
    *(f32 *)((char *)arg0 + 0x78) = (f32) (D_001F0380[temp_3 + 0x400] * 100.0f);
    *(s8 *)((char *)arg0 + 2) = 1;
}

/* ER-098: by hand from the m2c draft (recipes 2.20); D_00354D70 copied as a 16-byte aligned float vector (ld / sd).
   Names, types and offsets are Unconfirmed readings. */
void func_00158DC0(s32 arg0) {
    Vec4A v;
    v = D_00354D70;
    func_001C9B18(arg0 + 0x40, &v);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a Vec4A copy (ruling 3.15's type); the
   third update through locals read before the zero stores; a store chain. Names, types and offsets are Unconfirmed
   readings. */
void func_00158DF8(char *arg0) {
    Vec4A v;
    f32 t;
    f32 r;

    v = D_00354D70;
    *(f32 *)(arg0 + 0x70) = *(f32 *)(arg0 + 0x10);
    *(f32 *)(arg0 + 0x74) = *(f32 *)(arg0 + 0x14);
    *(f32 *)(arg0 + 0x78) = *(f32 *)(arg0 + 0x18);
    *(f32 *)(arg0 + 0x10) += *(f32 *)(arg0 + 0x20) - 2.0f * *(f32 *)(arg0 + 0x20) * (f32)func_001E9C70() * 4.656613e-10f;
    *(f32 *)(arg0 + 0x14) += *(f32 *)(arg0 + 0x24) - 2.0f * *(f32 *)(arg0 + 0x24) * (f32)func_001E9C70() * 4.656613e-10f;
    r = (f32)func_001E9C70();
    t = *(f32 *)(arg0 + 0x28);
    *(f32 *)(arg0 + 0x20) = 0.0f;
    *(f32 *)(arg0 + 0x24) = 0.0f;
    *(f32 *)(arg0 + 0x28) = 0.0f;
    *(f32 *)(arg0 + 0x2C) = *(f32 *)(arg0 + 0x1C) = 1.0f;
    *(s32 *)(arg0 + 0xC) = 0x3C;
    *(s8 *)(arg0 + 2) = 1;
    *(f32 *)(arg0 + 0x18) += t - 2.0f * t * r * 4.656613e-10f;
    func_001C9B18((s32)(arg0 + 0x40), &v);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; three easing steps, then the angle wrap as
   a nested conditional. Names, types and offsets are Unconfirmed readings. */
void func_00158F18(char *arg0) {
    f32 x;

    *(f32 *)(arg0 + 0x10) += (*(f32 *)(arg0 + 0x70) - *(f32 *)(arg0 + 0x10)) / 30.0f;
    *(f32 *)(arg0 + 0x14) += (*(f32 *)(arg0 + 0x74) - *(f32 *)(arg0 + 0x14)) / 30.0f;
    *(f32 *)(arg0 + 0x18) += (*(f32 *)(arg0 + 0x78) - *(f32 *)(arg0 + 0x18)) / 30.0f;
    x = *(f32 *)(arg0 + 0x28) + 0.1f;
    *(f32 *)(arg0 + 0x28) = x;
    x -= ((3.1415927f < x) ? 6.2831855f : ((x < -3.1415927f) ? -6.2831855f : 0.0f));
    *(f32 *)(arg0 + 0x28) = x;
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00159188's shape (a Vec4A copy of
   D_00354D70, ruling 3.15's type), the byte store last. Names, types and offsets are Unconfirmed readings. */
void func_00158FC8(char *arg0) {
    Vec4A v;
    f32 t;

    v = D_00354D70;
    *(s32 *)(arg0 + 0xC) = 0x3C;
    func_001C9B18((s32)(arg0 + 0x40), &v);
    *(f32 *)(arg0 + 0x70) = *(f32 *)(arg0 + 0x30);
    *(f32 *)(arg0 + 0x74) = *(f32 *)(arg0 + 0x34);
    *(f32 *)(arg0 + 0x78) = *(f32 *)(arg0 + 0x28);
    *(f32 *)(arg0 + 0x7C) = func_001E3DE0(*(f32 *)(arg0 + 0x20));
    *(f32 *)(arg0 + 0x80) = func_001E3EC8(*(f32 *)(arg0 + 0x20));
    *(f32 *)(arg0 + 0x84) = func_001E3DE0(*(f32 *)(arg0 + 0x24));
    *(f32 *)(arg0 + 0x88) = func_001E3EC8(*(f32 *)(arg0 + 0x24));
    t = *(f32 *)(arg0 + 0x38);
    *(f32 *)(arg0 + 0x34) = t;
    *(f32 *)(arg0 + 0x30) = t;
    *(s8 *)(arg0 + 2) = 1;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00159070);


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a Vec4A copy of D_00354D70 (ruling 3.15's
   type, as func_00158DC0), then the stores. Names, types and offsets are Unconfirmed readings. */
void func_00159188(char *arg0) {
    Vec4A v;
    f32 t;

    v = D_00354D70;
    *(s32 *)(arg0 + 0xC) = 0x3C;
    func_001C9B18((s32)(arg0 + 0x40), &v);
    *(f32 *)(arg0 + 0x70) = *(f32 *)(arg0 + 0x30);
    *(f32 *)(arg0 + 0x74) = *(f32 *)(arg0 + 0x34);
    *(f32 *)(arg0 + 0x78) = *(f32 *)(arg0 + 0x28);
    *(f32 *)(arg0 + 0x7C) = func_001E3DE0(*(f32 *)(arg0 + 0x20));
    *(f32 *)(arg0 + 0x80) = func_001E3EC8(*(f32 *)(arg0 + 0x20));
    *(f32 *)(arg0 + 0x84) = func_001E3DE0(*(f32 *)(arg0 + 0x24));
    *(f32 *)(arg0 + 0x88) = func_001E3EC8(*(f32 *)(arg0 + 0x24));
    t = *(f32 *)(arg0 + 0x38);
    *(f32 *)(arg0 + 0x34) = t;
    *(f32 *)(arg0 + 0x30) = t;
    *(s8 *)(arg0 + 2) = 0;
}

void func_00159230(void) {
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a Vec4A copy of D_00354D70 (ruling 3.15's
   type, as func_00158CF0), the 0xC store, the call, then the byte store. Names, types and offsets are Unconfirmed
   readings. */
void func_00159238(char *arg0) {
    Vec4A v;

    v = D_00354D70;
    *(s32 *)(arg0 + 0xC) = 0x3C;
    func_001C9B18(arg0 + 0x40, &v);
    *(s8 *)(arg0 + 2) = 1;
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
void func_00159290(void *arg0) {
    f32 temp_f1;
    f32 temp_f2;

    (*(f32 *)((char *)arg0 + 0x14)) = (f32) ((*(f32 *)((char *)arg0 + 0x14)) - 64.0f);
    temp_f1 = (*(f32 *)((char *)arg0 + 0x38)) + 0.2f;
    temp_f2 = (*(f32 *)((char *)arg0 + 0x48)) - 2.0f;
    (*(f32 *)((char *)arg0 + 0x38)) = temp_f1;
    (*(f32 *)((char *)arg0 + 0x34)) = temp_f1;
    (*(f32 *)((char *)arg0 + 0x30)) = temp_f1;
    (*(f32 *)((char *)arg0 + 0x48)) = temp_f2;
    (*(f32 *)((char *)arg0 + 0x44)) = temp_f2;
    (*(f32 *)((char *)arg0 + 0x40)) = temp_f2;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a Vec4A copy of D_00354D70 (ruling 3.15's
   type); plain double expressions. Names, types and offsets are Unconfirmed readings. */
void func_001592E0(char *arg0) {
    Vec4A v;

    v = D_00354D70;
    *(u32 *)(arg0 + 0xC) = *(f32 *)(arg0 + 0x20) * (f32)func_001E9C70() * 4.656613e-10f * 30.0 + 50.0;
    *(f32 *)(arg0 + 0x24) += 1.5707964f;
    *(s32 *)(arg0 + 0x50) = *(f32 *)(arg0 + 0x20) * (f32)func_001E9C70() * 4.656613e-10f * 20.0 + 20.0;
    *(f32 *)(arg0 + 0x70) = -50.0f;
    *(f32 *)(arg0 + 0x78) = *(f32 *)(arg0 + 0x20) * (f32)func_001E9C70() * 4.656613e-10f * 60.0 + 15.0;
    *(f32 *)(arg0 + 0x7C) = *(f32 *)(arg0 + 0x24);
    *(f32 *)(arg0 + 0x80) = (f32)func_001E9C70() * 4.656613e-10f;
    func_001C9B18(arg0 + 0x40, &v);
    *(s8 *)(arg0 + 2) = 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the step chosen by the flag; the angle
   wrap as a nested conditional; a product local before each call. Names, types and offsets are Unconfirmed
   readings. */
void func_00159450(char *arg0) {
    s32 n;
    s32 m;
    f32 x;
    f32 v;
    f32 c;
    f32 t;
    f32 u;

    n = *(s32 *)(arg0 + 0x50);
    m = n + 2;
    if (*(s32 *)(arg0 + 0xC) & 7) {
        m = n;
    }
    *(s32 *)(arg0 + 0x50) = m;
    x = *(f32 *)(arg0 + 0x20) + 6.2831855f / (f32)m;
    *(f32 *)(arg0 + 0x20) = x;
    v = x - ((3.1415927f < x) ? 6.2831855f : ((x < -3.1415927f) ? -6.2831855f : 0.0f));
    *(f32 *)(arg0 + 0x20) = v;
    c = func_001E3DE0(v);
    *(f32 *)(arg0 + 0x74) = c;
    t = *(f32 *)(arg0 + 0x78) * (c + 1.0f);
    *(f32 *)(arg0 + 0x10) += t * func_001E3EC8(*(f32 *)(arg0 + 0x7C));
    *(f32 *)(arg0 + 0x14) -= func_001E3EC8(*(f32 *)(arg0 + 0x20)) * 64.0f;
    u = *(f32 *)(arg0 + 0x78) * (*(f32 *)(arg0 + 0x74) + 1.0f);
    *(f32 *)(arg0 + 0x18) += u * func_001E3DE0(*(f32 *)(arg0 + 0x7C));
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_00159578(char *a0) {
    *(s32 *)(a0 + 0xC) = 0x3C;
    *(f32 *)(a0 + 0x70) = *(f32 *)(a0 + 0x30);
    *(f32 *)(a0 + 0x74) = *(f32 *)(a0 + 0x34);
    *(f32 *)(a0 + 0x78) = *(f32 *)(a0 + 0x28);
    *(f32 *)(a0 + 0x7C) = func_001E3DE0(*(f32 *)(a0 + 0x20));
    *(f32 *)(a0 + 0x80) = func_001E3EC8(*(f32 *)(a0 + 0x20));
    *(f32 *)(a0 + 0x84) = func_001E3DE0(*(f32 *)(a0 + 0x24));
    *(f32 *)(a0 + 0x88) = func_001E3EC8(*(f32 *)(a0 + 0x24));
    *(f32 *)(a0 + 0x30) = *(f32 *)(a0 + 0x34) = *(f32 *)(a0 + 0x38);
    *(s8 *)(a0 + 2) = 1;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00159600);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
void func_00159748(void *arg0) {
    f32 temp_f1;

    (*(s32 *)((char *)arg0 + 0xC)) = 0x3C;
    (*(f32 *)((char *)arg0 + 0x70)) = (f32) (*(f32 *)((char *)arg0 + 0x30));
    (*(f32 *)((char *)arg0 + 0x74)) = (f32) (*(f32 *)((char *)arg0 + 0x34));
    (*(f32 *)((char *)arg0 + 0x78)) = (f32) (*(f32 *)((char *)arg0 + 0x28));
    (*(f32 *)((char *)arg0 + 0x7C)) = func_001E3DE0((*(f32 *)((char *)arg0 + 0x20)));
    (*(f32 *)((char *)arg0 + 0x80)) = func_001E3EC8((*(f32 *)((char *)arg0 + 0x20)));
    (*(f32 *)((char *)arg0 + 0x84)) = func_001E3DE0((*(f32 *)((char *)arg0 + 0x24)));
    (*(f32 *)((char *)arg0 + 0x88)) = func_001E3EC8((*(f32 *)((char *)arg0 + 0x24)));
    temp_f1 = (*(f32 *)((char *)arg0 + 0x38));
    (*(f32 *)((char *)arg0 + 0x34)) = temp_f1;
    (*(f32 *)((char *)arg0 + 0x30)) = temp_f1;
    (*(s8 *)((char *)arg0 + 2)) = 0;
}

void func_001597C8(void) {
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the mask in a local, stores in the game's order (recipes
   2.72). Names, types and offsets are Unconfirmed readings. */
void func_001597D0(void *arg0) {
    s32 m;

    m = ~1;
    *(s8 *)((char *)arg0 + 2) = 1;
    *(u8 *)((char *)arg0 + 3) &= *(u8 *)((char *)arg0 + 0x54) | m;
    *(s32 *)((char *)arg0 + 0xC) = *(s32 *)((char *)arg0 + 0x50);
}

void func_00159800(void) {
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00159808(void *arg0) {
    *(s8 *)((char *)arg0 + 2) = 0;
    *(s32 *)((char *)arg0 + 0xC) = (s32) *(s32 *)((char *)arg0 + 0x50);
    *(f32 *)((char *)arg0 + 0x20) = (f32) -*(f32 *)((char *)arg0 + 0x20);
}

void func_00159828(void) {
}

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_00159830(char *a0) {
    f32 d;
    *(s8 *)(a0 + 2) = 0;
    *(s32 *)(a0 + 0xC) = *(s32 *)(a0 + 0x50);
    d = (f32)(*(s32 *)(a0 + 0x50) - *(s32 *)(a0 + 0x54));
    *(f32 *)(a0 + 0x84) = (*(f32 *)(a0 + 0x84) - *(f32 *)(a0 + 0x40)) / d;
    *(f32 *)(a0 + 0x88) = (*(f32 *)(a0 + 0x88) - *(f32 *)(a0 + 0x44)) / d;
    *(f32 *)(a0 + 0x8C) = (*(f32 *)(a0 + 0x8C) - *(f32 *)(a0 + 0x48)) / d;
}

/* ER-320: the fade-clamp family with func_00161328's clamp section (recipes 2.99); the second count difference
   written -c + n, which cse2 does not merge with the first n - c (the game computes it twice). Names, types and
   offsets are Unconfirmed readings. */
void func_001598A8(char *arg0) {
    f32 t;
    s32 n;
    u32 c;
    f32 a1, b1, c1, v1, r1, q, r2, w, x1, w2, x2, yy;
    s32 nn, m;
    f32 lim;

    t = *(f32 *)(arg0 + 0x24) + *(f32 *)(arg0 + 0x78);
    *(f32 *)(arg0 + 0x24) = t;
    if (3.1415927f < t) t -= 6.2831855f; else if (t < -3.1415927f) t -= -6.2831855f; else t -= 0.0f;
    *(f32 *)(arg0 + 0x24) = t;
    n = *(s32 *)(arg0 + 0x50);
    c = *(u32 *)(arg0 + 0xC);
    if (*(u8 *)(arg0 + 0x6F) == 0) {
        *(f32 *)(arg0 + 0x30) = *(f32 *)(arg0 + 0x70) * ((f32)(n - c) / (f32)n);
        *(f32 *)(arg0 + 0x38) = *(f32 *)(arg0 + 0x70) * ((f32)(-c + n) / (f32)n);
    }
    *(f32 *)(arg0 + 0x34) = *(f32 *)(arg0 + 0x74) * func_001E3EC8(((f32)c * 3.1415927f) / (f32)n);
    nn = *(s32 *)(arg0 + 0xC);
    m = *(s32 *)(arg0 + 0x54);
    if ((u32)m < (u32)nn) {
        lim = 255.0f;
        w = *(f32 *)(arg0 + 0x40) + *(f32 *)(arg0 + 0x84);
        if (!(w < lim)) {
            r1 = lim;
        } else {
            r1 = w;
        }
        *(f32 *)(arg0 + 0x40) = r1;
        x1 = *(f32 *)(arg0 + 0x44) + *(f32 *)(arg0 + 0x88);
        if (!(x1 < lim)) {
            r1 = lim;
        } else {
            r1 = x1;
        }
        *(f32 *)(arg0 + 0x44) = r1;
        yy = *(f32 *)(arg0 + 0x48) + *(f32 *)(arg0 + 0x8C);
        if (!(yy < lim)) {
            v1 = lim;
        } else {
            v1 = yy;
        }
    } else {
        a1 = *(f32 *)(arg0 + 0x40);
        b1 = *(f32 *)(arg0 + 0x44);
        c1 = *(f32 *)(arg0 + 0x48);
        if (nn == m) {
            q = 1.0f / (f32)nn;
            *(f32 *)(arg0 + 0x84) = a1 * q;
            *(f32 *)(arg0 + 0x88) = b1 * q;
            *(f32 *)(arg0 + 0x8C) = c1 * q;
        }
        lim = 0.0f;
        w2 = a1 - *(f32 *)(arg0 + 0x84);
        if (!(lim < w2)) {
            r2 = lim;
        } else {
            r2 = w2;
        }
        *(f32 *)(arg0 + 0x40) = r2;
        x2 = b1 - *(f32 *)(arg0 + 0x88);
        if (!(lim < x2)) {
            r2 = lim;
        } else {
            r2 = x2;
        }
        *(f32 *)(arg0 + 0x44) = r2;
        v1 = c1 - *(f32 *)(arg0 + 0x8C);
        if (!(lim < v1)) {
            v1 = lim;
        }
    }
    *(f32 *)(arg0 + 0x48) = v1;
}

extern void *func_001E9B0C(void *, s32, s32);
extern float D_001FF180[];
extern void func_001D7450(void *, float *);

/* ER-184: by hand from the m2c draft (run er171s0; m2c's frame array split into a 16-float matrix and a 4-float vector, recipes 2.40); names and types Unconfirmed. */
void func_00159B20(void *arg0) {
    f32 m[16];
    f32 v[4];
    f32 d;
    s32 i;

    func_001E9B0C(v, 0, 0x10);
    v[2] = 0.0f;
    *(s32 *)((char *)arg0 + 0xC) = *(s32 *)((char *)arg0 + 0x50);
    v[3] = 0.0f;
    i = (s32) ((*(f32 *)((char *)arg0 + 0x28) * 4096.0f) / 6.2831855f) & 0xFFF;
    v[1] = D_001F0380[i];
    v[0] = D_001F0380[i + 0x400];
    *(s32 *)((char *)arg0 + 0x68) = i;
    func_001D7450(m, D_001FF180);
    func_001C9F60(v, m, v);
    d = (f32) (*(s32 *)((char *)arg0 + 0x50) - *(s32 *)((char *)arg0 + 0x54));
    *(s8 *)((char *)arg0 + 2) = 1;
    *(f32 *)((char *)arg0 + 0x78) = v[0];
    *(f32 *)((char *)arg0 + 0x7C) = v[1];
    *(f32 *)((char *)arg0 + 0x80) = v[2];
    *(f32 *)((char *)arg0 + 0x84) = (*(f32 *)((char *)arg0 + 0x84) - *(f32 *)((char *)arg0 + 0x40)) / d;
    *(f32 *)((char *)arg0 + 0x88) = (*(f32 *)((char *)arg0 + 0x88) - *(f32 *)((char *)arg0 + 0x44)) / d;
    *(f32 *)((char *)arg0 + 0x8C) = (*(f32 *)((char *)arg0 + 0x8C) - *(f32 *)((char *)arg0 + 0x48)) / d;
}

extern void func_00162960(char *arg0);

/* ER-320: the fade-clamp family; the third 255 clamp's sum through its own temporary (recipes 2.99). Names, types
   and offsets are Unconfirmed readings. */
void func_00159C70(void *arg0) {
    f32 c3;
    f32 a, b, c, v, r, q, r2, w, x, w2, x2;
    s32 n, m;
    f32 lim;
    f32 s;
    f32 u;

    if (*(s32 *)((char *)arg0 + 0x6C) & 0x10) {
        u = *(f32 *)((char *)arg0 + 0x70) * (f32)(u32)(*(s32 *)((char *)arg0 + 0x50) - *(u32 *)((char *)arg0 + 0xC));
        func_00162960(arg0);
        *(f32 *)((char *)arg0 + 0x10) -= *(f32 *)((char *)arg0 + 0x78) * u;
        *(f32 *)((char *)arg0 + 0x14) -= *(f32 *)((char *)arg0 + 0x7C) * u;
        *(f32 *)((char *)arg0 + 0x18) -= *(f32 *)((char *)arg0 + 0x80) * u;
    } else {
        s = *(f32 *)((char *)arg0 + 0x70);
        *(f32 *)((char *)arg0 + 0x10) -= s * *(f32 *)((char *)arg0 + 0x78);
        *(f32 *)((char *)arg0 + 0x14) -= s * *(f32 *)((char *)arg0 + 0x7C);
        *(f32 *)((char *)arg0 + 0x18) -= s * *(f32 *)((char *)arg0 + 0x80);
    }
    n = *(s32 *)((char *)arg0 + 0xC);
    m = *(s32 *)((char *)arg0 + 0x54);
    *(f32 *)((char *)arg0 + 0x70) += *(f32 *)((char *)arg0 + 0x74);
    if ((u32)m < (u32)n) {
        lim = 255.0f;
        w = *(f32 *)((char *)arg0 + 0x40) + *(f32 *)((char *)arg0 + 0x84);
        if (!(w < lim)) {
            r = lim;
        } else {
            r = w;
        }
        *(f32 *)((char *)arg0 + 0x40) = r;
        x = *(f32 *)((char *)arg0 + 0x44) + *(f32 *)((char *)arg0 + 0x88);
        if (!(x < lim)) {
            r = lim;
        } else {
            r = x;
        }
        *(f32 *)((char *)arg0 + 0x44) = r;
        c3 = *(f32 *)((char *)arg0 + 0x48) + *(f32 *)((char *)arg0 + 0x8C);
        if (!(c3 < lim)) {
            v = lim;
        } else {
            v = c3;
        }
    } else {
        a = *(f32 *)((char *)arg0 + 0x40);
        b = *(f32 *)((char *)arg0 + 0x44);
        c = *(f32 *)((char *)arg0 + 0x48);
        if (n == m) {
            q = 1.0f / (f32)n;
            *(f32 *)((char *)arg0 + 0x84) = a * q;
            *(f32 *)((char *)arg0 + 0x88) = b * q;
            *(f32 *)((char *)arg0 + 0x8C) = c * q;
        }
        lim = 0.0f;
        w2 = a - *(f32 *)((char *)arg0 + 0x84);
        if (!(lim < w2)) {
            r2 = lim;
        } else {
            r2 = w2;
        }
        *(f32 *)((char *)arg0 + 0x40) = r2;
        x2 = b - *(f32 *)((char *)arg0 + 0x88);
        if (!(lim < x2)) {
            r2 = lim;
        } else {
            r2 = x2;
        }
        *(f32 *)((char *)arg0 + 0x44) = r2;
        v = c - *(f32 *)((char *)arg0 + 0x8C);
        if (!(lim < v)) {
            v = lim;
        }
    }
    *(f32 *)((char *)arg0 + 0x48) = v;
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
void func_00159E88(void *arg0) {
    f32 temp_f0;
    f32 temp_f4;
    s32 temp_3;

    temp_f4 = (*(f32 *)((char *)arg0 + 0x20));
    temp_3 = (*(s32 *)((char *)arg0 + 0x50));
    (*(s32 *)((char *)arg0 + 0xC)) = temp_3;
    temp_f0 = (f32) (temp_3 - (*(s32 *)((char *)arg0 + 0x54)));
    (*(f32 *)((char *)arg0 + 0x20)) = (f32) -temp_f4;
    (*(s8 *)((char *)arg0 + 2)) = 0;
    (*(f32 *)((char *)arg0 + 0x84)) = (f32) (((*(f32 *)((char *)arg0 + 0x84)) - (*(f32 *)((char *)arg0 + 0x40))) / temp_f0);
    (*(s32 *)((char *)arg0 + 0x64)) = (s32) ((s32) ((temp_f4 * 4096.0f) / 6.2831855f) & 0xFFF);
    (*(f32 *)((char *)arg0 + 0x88)) = (f32) (((*(f32 *)((char *)arg0 + 0x88)) - (*(f32 *)((char *)arg0 + 0x44))) / temp_f0);
    (*(f32 *)((char *)arg0 + 0x8C)) = (f32) (((*(f32 *)((char *)arg0 + 0x8C)) - (*(f32 *)((char *)arg0 + 0x48))) / temp_f0);
    (*(s32 *)((char *)arg0 + 0x68)) = (s32) ((s32) (((*(f32 *)((char *)arg0 + 0x24)) * 4096.0f) / 6.2831855f) & 0xFFF);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00159F58);

extern void func_00162D80(void *);
extern s32 func_00162D40(void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0015A0F8(void *arg0) {
    s32 temp_2;

    *(s32 *)((char *)arg0 + 0xC) = (s32) *(s32 *)((char *)arg0 + 0x50);
    *(s8 *)((char *)arg0 + 2) = 1;
    func_00162D80(*(void **)((char *)arg0 + 4));
    temp_2 = func_00162D40(*(void **)((char *)arg0 + 4));
    *(s32 *)((char *)arg0 + 0x58) = temp_2;
    if (temp_2 == 0x270F) {
        *(s16 *)arg0 = 0;
    }
}

extern s32 D_0035B810;

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_0015A148(char *arg0) {
    s32 r;
    s32 i;
    u32 m;

    m = *(u8 *)(arg0 + 0x6F);
    if (*(s32 *)(arg0 + 0x54) != 0) {
        *(s32 *)(arg0 + 0xC) = 2;
    }
    if (m != 0 && (u32)D_0035B810 % m != 0) {
        return;
    }
    r = func_00162D40(*(void **)(arg0 + 4));
    if (r == 0x270F) {
        *(s32 *)(arg0 + 0xC) = 1;
        return;
    }
    if (*(s32 *)(arg0 + 0x58) != r) {
        *(s32 *)(arg0 + 0x58) = r;
    } else {
        for (i = 0; i < *(u16 *)(*(char **)(arg0 + 4) + 4); i++) {
            *(s8 *)(*(char **)(*(char **)(arg0 + 4) + 0xE0) + i * 0xA0 + 0x78) =
                (*(u16 *)(*(char **)(arg0 + 4) + 4) - r + i) % *(u16 *)(*(char **)(arg0 + 4) + 4);
        }
        *(s32 *)(arg0 + 0x58) = r;
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0015A228(void *arg0) {
    f32 temp_f3;
    s32 temp_3;

    temp_3 = *(s32 *)((char *)arg0 + 0x50);
    temp_f3 = (f32) (temp_3 - *(s32 *)((char *)arg0 + 0x54));
    *(s8 *)((char *)arg0 + 2) = 1;
    *(s32 *)((char *)arg0 + 0xC) = temp_3;
    *(s32 *)((char *)arg0 + 0x34) = 0;
    *(f32 *)((char *)arg0 + 0x84) = (f32) ((*(f32 *)((char *)arg0 + 0x84) - *(f32 *)((char *)arg0 + 0x40)) / temp_f3);
    *(f32 *)((char *)arg0 + 0x88) = (f32) ((*(f32 *)((char *)arg0 + 0x88) - *(f32 *)((char *)arg0 + 0x44)) / temp_f3);
    *(f32 *)((char *)arg0 + 0x8C) = (f32) ((*(f32 *)((char *)arg0 + 0x8C) - *(f32 *)((char *)arg0 + 0x48)) / temp_f3);
}

/* ER-322: helper D: the k products stored in order and the third 255 clamp through its own temporary, the result
   variable shared. Names, types and offsets are Unconfirmed readings. */
void func_0015A2A8(f32 *arg0) {
    f32 a;
    f32 t;
    f32 k;
    f32 av1;
    f32 av2;
    f32 v;
    f32 aw1;
    f32 aw2;
    f32 bv1;
    f32 bv2;
    f32 bw1;
    f32 lim;
    f32 r;
    f32 g;
    f32 b;
    s32 n;
    u32 m;
    f32 t2;

    a = arg0[13];
    t = arg0[28] + arg0[29];
    arg0[28] = t;
    if (a < 64.0f) {
        a += t;
    } else {
        a += 0.0f;
    }
    t = arg0[10] + arg0[32];
    arg0[13] = a;
    arg0[10] = t;
    t = t - ((3.1415927f < t) ? 6.2831855f : ((t < -3.1415927f) ? -6.2831855f : 0.0f));
    n = *(s32 *)&arg0[3];
    m = *(u32 *)&arg0[21];
    arg0[10] = t;
    if (m < n) {
        lim = 255.0f;
        av1 = arg0[16] + arg0[33];
        if (!(av1 < lim)) aw1 = lim; else aw1 = av1;
        arg0[16] = aw1;
        av2 = arg0[17] + arg0[34];
        if (!(av2 < lim)) aw2 = lim; else aw2 = av2;
        arg0[17] = aw2;
        t2 = arg0[18] + arg0[35];
        if (!(t2 < lim)) v = lim; else v = t2;
        arg0[18] = v;
    } else {
        r = arg0[16];
        g = arg0[17];
        b = arg0[18];
        if (n == m) {
            k = 1.0f / (f32)n;
            arg0[33] = r * k;
            arg0[34] = g * k;
            arg0[35] = b * k;
        }
        lim = 0.0f;
        bv1 = r - arg0[33];
        if (!(lim < bv1)) bw1 = lim; else bw1 = bv1;
        arg0[16] = bw1;
        bv2 = g - arg0[34];
        if (!(lim < bv2)) bw1 = lim; else bw1 = bv2;
        arg0[17] = bw1;
        v = b - arg0[35];
        if (!(lim < v)) v = lim;
        arg0[18] = v;
    }
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_0015A440(char *arg0) {
    s32 n;
    f32 v;
    f32 d;

    n = *(s32 *)(arg0 + 0x50);
    v = *(f32 *)(arg0 + 0x30);
    d = (f32)(n - *(s32 *)(arg0 + 0x54));
    *(s8 *)(arg0 + 2) = 1;
    *(s32 *)(arg0 + 0xC) = n;
    *(f32 *)(arg0 + 0x70) = (*(f32 *)(arg0 + 0x34) - v) / (f32)n;
    *(f32 *)(arg0 + 0x34) = v;
    *(f32 *)(arg0 + 0x38) = v;
    *(f32 *)(arg0 + 0x4C) = 128.0f;
    *(f32 *)(arg0 + 0x84) = (*(f32 *)(arg0 + 0x84) - *(f32 *)(arg0 + 0x40)) / d;
    *(f32 *)(arg0 + 0x88) = (*(f32 *)(arg0 + 0x88) - *(f32 *)(arg0 + 0x44)) / d;
    *(f32 *)(arg0 + 0x8C) = (*(f32 *)(arg0 + 0x8C) - *(f32 *)(arg0 + 0x48)) / d;
}


/* ER-320: the fade-clamp family; the third 255 clamp's sum through its own temporary (recipes 2.99). Names, types
   and offsets are Unconfirmed readings. */
void func_0015A4F0(s8 *arg0) {
    f32 c3;
    f32 a, b, c, v, r, q, r2, w, x;
    s32 n, m;
    f32 lim;
    f32 t;
    f32 u;

    if (*(s32 *)((char *)arg0 + 0x6C) & 0x10) {
        func_00162960(arg0);
    }
    *(f32 *)((char *)arg0 + 0x30) += (*(s32 *)((char *)arg0 + 0x6C) & 2) ? 0.0f : *(f32 *)((char *)arg0 + 0x70);
    *(f32 *)((char *)arg0 + 0x34) += (*(s32 *)((char *)arg0 + 0x6C) & 4) ? 0.0f : *(f32 *)((char *)arg0 + 0x70);
    *(f32 *)((char *)arg0 + 0x38) += (*(s32 *)((char *)arg0 + 0x6C) & 8) ? 0.0f : *(f32 *)((char *)arg0 + 0x70);
    t = *(f32 *)((char *)arg0 + 0x28) + *(f32 *)((char *)arg0 + 0x80);
    *(f32 *)((char *)arg0 + 0x28) = t;
    if (3.1415927f < t) u = t - 6.2831855f; else if (t < -3.1415927f) u = t - -6.2831855f; else u = t - 0.0f;
    *(f32 *)((char *)arg0 + 0x28) = u;
    n = *(s32 *)((char *)arg0 + 0xC);
    m = *(s32 *)((char *)arg0 + 0x54);
    if ((u32)m < (u32)n) {
        lim = 255.0f;
        w = *(f32 *)((char *)arg0 + 0x40) + *(f32 *)((char *)arg0 + 0x84);
        if (!(w < lim)) {
            r = lim;
        } else {
            r = w;
        }
        *(f32 *)((char *)arg0 + 0x40) = r;
        x = *(f32 *)((char *)arg0 + 0x44) + *(f32 *)((char *)arg0 + 0x88);
        if (!(x < lim)) {
            r = lim;
        } else {
            r = x;
        }
        *(f32 *)((char *)arg0 + 0x44) = r;
        c3 = *(f32 *)((char *)arg0 + 0x48) + *(f32 *)((char *)arg0 + 0x8C);
        if (!(c3 < lim)) {
            v = lim;
        } else {
            v = c3;
        }
    } else {
        a = *(f32 *)((char *)arg0 + 0x40);
        b = *(f32 *)((char *)arg0 + 0x44);
        c = *(f32 *)((char *)arg0 + 0x48);
        if (n == m) {
            q = 1.0f / (f32)n;
            *(f32 *)((char *)arg0 + 0x84) = a * q;
            *(f32 *)((char *)arg0 + 0x88) = b * q;
            *(f32 *)((char *)arg0 + 0x8C) = c * q;
        }
        lim = 0.0f;
        v = a - *(f32 *)((char *)arg0 + 0x84);
        if (!(lim < v)) {
            r2 = lim;
        } else {
            r2 = v;
        }
        *(f32 *)((char *)arg0 + 0x40) = r2;
        v = b - *(f32 *)((char *)arg0 + 0x88);
        if (!(lim < v)) {
            r2 = lim;
        } else {
            r2 = v;
        }
        *(f32 *)((char *)arg0 + 0x44) = r2;
        v = c - *(f32 *)((char *)arg0 + 0x8C);
        if (!(lim < v)) {
            v = lim;
        }
    }
    *(f32 *)((char *)arg0 + 0x48) = v;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0015A6E0);

void func_0015A7F8(void) {
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb with restarts
   (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_0015A800(void *arg0) {
    f32 temp_f7;
    f32 temp_f8;
    s32 temp_3;

    (*(s8 *)((char *)arg0 + 2)) = 0;
    temp_f8 = (*(f32 *)((char *)arg0 + 0x30));
    (*(f32 *)((char *)arg0 + 0x20)) = (f32) -(*(f32 *)((char *)arg0 + 0x20));
    temp_3 = (*(s32 *)((char *)arg0 + 0x50));
    (*(f32 *)((char *)arg0 + 0x70)) = (f32) (((*(f32 *)((char *)arg0 + 0x34)) - temp_f8) / (f32) temp_3);
    (*(s32 *)((char *)arg0 + 0xC)) = temp_3;
    temp_f7 = (f32) (temp_3 - (*(s32 *)((char *)arg0 + 0x54)));
    (*(f32 *)((char *)arg0 + 0x84)) = (f32) (((*(f32 *)((char *)arg0 + 0x84)) - (*(f32 *)((char *)arg0 + 0x40))) / temp_f7);
    (*(f32 *)((char *)arg0 + 0x88)) = (f32) (((*(f32 *)((char *)arg0 + 0x88)) - (*(f32 *)((char *)arg0 + 0x44))) / temp_f7);
    (*(f32 *)((char *)arg0 + 0x8C)) = (f32) (((*(f32 *)((char *)arg0 + 0x8C)) - (*(f32 *)((char *)arg0 + 0x48))) / temp_f7);
    (*(f32 *)((char *)arg0 + 0x34)) = temp_f8;
    (*(f32 *)((char *)arg0 + 0x38)) = temp_f8;
    (*(f32 *)((char *)arg0 + 0x4C)) = 128.0f;
}

extern void func_00162960(char *);

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eA); the flag tests read the word directly; the
   angle wraps through locals; the colour tail as func_00161968. Names, types and offsets are Unconfirmed readings. */
void func_0015A8B8(char *arg0) {
    s32 m;
    f32 t;
    f32 r;
    f32 f;

    if (*(s32 *)(arg0 + 0x6C) & 0x10) {
        func_00162960(arg0);
    }
    *(f32 *)(arg0 + 0x30) += (*(s32 *)(arg0 + 0x6C) & 2) ? 0.0f : *(f32 *)(arg0 + 0x70);
    *(f32 *)(arg0 + 0x34) += (*(s32 *)(arg0 + 0x6C) & 4) ? 0.0f : *(f32 *)(arg0 + 0x70);
    *(f32 *)(arg0 + 0x38) += (*(s32 *)(arg0 + 0x6C) & 8) ? 0.0f : *(f32 *)(arg0 + 0x70);
    t = *(f32 *)(arg0 + 0x20) + *(f32 *)(arg0 + 0x74);
    *(f32 *)(arg0 + 0x20) = t;
    r = (3.1415927f < t) ? t - 6.2831855f : (t < -3.1415927f) ? t - -6.2831855f : t - 0.0f;
    *(f32 *)(arg0 + 0x20) = r;
    t = *(f32 *)(arg0 + 0x24) + *(f32 *)(arg0 + 0x78);
    *(f32 *)(arg0 + 0x24) = t;
    r = (3.1415927f < t) ? t - 6.2831855f : (t < -3.1415927f) ? t - -6.2831855f : t - 0.0f;
    *(f32 *)(arg0 + 0x24) = r;
    t = *(f32 *)(arg0 + 0x28) + *(f32 *)(arg0 + 0x7C);
    *(f32 *)(arg0 + 0x28) = t;
    t = (3.1415927f < t) ? t - 6.2831855f : (t < -3.1415927f) ? t - -6.2831855f : t - 0.0f;
    *(f32 *)(arg0 + 0x28) = t;
    if (*(u32 *)(arg0 + 0xC) > *(u32 *)(arg0 + 0x54)) {
        *(f32 *)(arg0 + 0x40) = (*(f32 *)(arg0 + 0x40) + *(f32 *)(arg0 + 0x84) < 255.0f) ? *(f32 *)(arg0 + 0x40) + *(f32 *)(arg0 + 0x84) : 255.0f;
        *(f32 *)(arg0 + 0x44) = (*(f32 *)(arg0 + 0x44) + *(f32 *)(arg0 + 0x88) < 255.0f) ? *(f32 *)(arg0 + 0x44) + *(f32 *)(arg0 + 0x88) : 255.0f;
        *(f32 *)(arg0 + 0x48) = (*(f32 *)(arg0 + 0x48) + *(f32 *)(arg0 + 0x8C) < 255.0f) ? *(f32 *)(arg0 + 0x48) + *(f32 *)(arg0 + 0x8C) : 255.0f;
    } else {
        if (*(u32 *)(arg0 + 0xC) == *(u32 *)(arg0 + 0x54)) {
            f = 1.0f / (f32)*(s32 *)(arg0 + 0xC);
            *(f32 *)(arg0 + 0x84) = *(f32 *)(arg0 + 0x40) * f;
            *(f32 *)(arg0 + 0x88) = *(f32 *)(arg0 + 0x44) * f;
            *(f32 *)(arg0 + 0x8C) = *(f32 *)(arg0 + 0x48) * f;
        }
        *(f32 *)(arg0 + 0x40) = (*(f32 *)(arg0 + 0x40) - *(f32 *)(arg0 + 0x84) > 0.0f) ? *(f32 *)(arg0 + 0x40) - *(f32 *)(arg0 + 0x84) : 0.0f;
        *(f32 *)(arg0 + 0x44) = (*(f32 *)(arg0 + 0x44) - *(f32 *)(arg0 + 0x88) > 0.0f) ? *(f32 *)(arg0 + 0x44) - *(f32 *)(arg0 + 0x88) : 0.0f;
        *(f32 *)(arg0 + 0x48) = (*(f32 *)(arg0 + 0x48) - *(f32 *)(arg0 + 0x8C) > 0.0f) ? *(f32 *)(arg0 + 0x48) - *(f32 *)(arg0 + 0x8C) : 0.0f;
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0015AB28(void *arg0) {
    *(s32 *)((char *)arg0 + 0xC) = 2;
    *(s8 *)((char *)arg0 + 2) = 1;
}

extern s32 func_001E9C70();

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a one: label inside the z < 0 test; the
   last stores in a climbed order. Names, types and offsets are Unconfirmed readings. */
void func_0015AB40(void *arg0) {
    f32 a;
    f32 r;
    f32 t;
    f32 f1;
    f32 x;
    f32 y;
    f32 z;
    s32 idx;

    a = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 6.2831855f + -3.1415927f;
    r = *(f32 *)((char *)arg0 + 0x80) * ((f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f);
    idx = (s32)((a * 4096.0f) / 6.2831855f) & 0xFFF;
    *(f32 *)((char *)arg0 + 0x10) = *(f32 *)((char *)arg0 + 0x78) - r * D_001F0380[idx];
    *(f32 *)((char *)arg0 + 0x18) = *(f32 *)((char *)arg0 + 0x7C) - r * D_001F0380[idx + 0x400];
    t = *(f32 *)((char *)arg0 + 0x70) + *(f32 *)((char *)arg0 + 0x74);
    *(f32 *)((char *)arg0 + 0x14) = *(f32 *)((char *)arg0 + 0x14) - t;
    *(f32 *)((char *)arg0 + 0x70) = t;
    if (*(u8 *)((char *)arg0 + 0x6F) != 0) {
        *(f32 *)((char *)arg0 + 0x28) = 3.1415927f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 6.2831855f;
    }
    if (*(f32 *)((char *)arg0 + 0x14) < (f32)*(s32 *)((char *)arg0 + 0x60)) goto one;
    x = *(f32 *)((char *)arg0 + 0x30) - *(f32 *)((char *)arg0 + 0x84);
    if (x < 0.0f) {
        *(s32 *)((char *)arg0 + 0xC) = 1;
        return;
    }
    y = *(f32 *)((char *)arg0 + 0x34) - *(f32 *)((char *)arg0 + 0x84);
    if (y < 0.0f) {
        *(s32 *)((char *)arg0 + 0xC) = 1;
        return;
    }
    z = *(f32 *)((char *)arg0 + 0x38) - *(f32 *)((char *)arg0 + 0x84);
    if (z < 0.0f) {
one:
        *(s32 *)((char *)arg0 + 0xC) = 1;
        return;
    }
    *(s32 *)((char *)arg0 + 0xC) = 2;
    *(f32 *)((char *)arg0 + 0x34) = y;
    *(f32 *)((char *)arg0 + 0x38) = z;
    *(f32 *)((char *)arg0 + 0x30) = x;
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
void func_0015ACF8(void *arg0) {
    f32 temp_f10;
    f32 temp_f4;
    f32 temp_f6;
    s32 temp_3;

    temp_3 = (*(s32 *)((char *)arg0 + 0x50));
    temp_f10 = (*(f32 *)((char *)arg0 + 0x30));
    temp_f4 = (f32) (temp_3 - (*(s32 *)((char *)arg0 + 0x54)));
    temp_f6 = ((*(f32 *)((char *)arg0 + 0x34)) - temp_f10) / (f32) temp_3;
    (*(f32 *)((char *)arg0 + 0x34)) = temp_f10;
    (*(s8 *)((char *)arg0 + 2)) = 1;
    (*(s32 *)((char *)arg0 + 0x64)) = (s32) ((s32) (((*(f32 *)((char *)arg0 + 0x20)) * 4096.0f) / 6.2831855f) & 0xFFF);
    (*(f32 *)((char *)arg0 + 0x3C)) = 1.0f;
    (*(f32 *)((char *)arg0 + 0x38)) = temp_f10;
    (*(s32 *)((char *)arg0 + 0xC)) = temp_3;
    (*(f32 *)((char *)arg0 + 0x7C)) = temp_f6;
    (*(f32 *)((char *)arg0 + 0x84)) = (f32) (((*(f32 *)((char *)arg0 + 0x84)) - (*(f32 *)((char *)arg0 + 0x40))) / temp_f4);
    (*(f32 *)((char *)arg0 + 0x88)) = (f32) (((*(f32 *)((char *)arg0 + 0x88)) - (*(f32 *)((char *)arg0 + 0x44))) / temp_f4);
    (*(f32 *)((char *)arg0 + 0x8C)) = (f32) (((*(f32 *)((char *)arg0 + 0x8C)) - (*(f32 *)((char *)arg0 + 0x48))) / temp_f4);
    (*(s32 *)((char *)arg0 + 0x68)) = (s32) ((s32) (((*(f32 *)((char *)arg0 + 0x24)) * 4096.0f) / 6.2831855f) & 0xFFF);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0015AE00);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb with restarts
   (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_0015B070(void *arg0) {
    f32 temp_f11;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f9;
    s32 temp_3;

    temp_f9 = (*(f32 *)((char *)arg0 + 0x20));
    temp_3 = (*(s32 *)((char *)arg0 + 0x50));
    temp_f11 = (*(f32 *)((char *)arg0 + 0x30));
    temp_f4 = (f32) (temp_3 - (*(s32 *)((char *)arg0 + 0x54)));
    temp_f5 = ((*(f32 *)((char *)arg0 + 0x34)) - temp_f11) / (f32) temp_3;
    (*(f32 *)((char *)arg0 + 0x34)) = temp_f11;
    (*(s32 *)((char *)arg0 + 0x64)) = (s32) ((s32) ((temp_f9 * 4096.0f) / 6.2831855f) & 0xFFF);
    (*(f32 *)((char *)arg0 + 0x38)) = temp_f11;
    (*(f32 *)((char *)arg0 + 0x3C)) = 1.0f;
    (*(s32 *)((char *)arg0 + 0xC)) = temp_3;
    (*(f32 *)((char *)arg0 + 0x7C)) = temp_f5;
    (*(f32 *)((char *)arg0 + 0x84)) = (f32) (((*(f32 *)((char *)arg0 + 0x84)) - (*(f32 *)((char *)arg0 + 0x40))) / temp_f4);
    (*(s32 *)((char *)arg0 + 0x68)) = (s32) ((s32) (((*(f32 *)((char *)arg0 + 0x24)) * 4096.0f) / 6.2831855f) & 0xFFF);
    (*(f32 *)((char *)arg0 + 0x88)) = (f32) (((*(f32 *)((char *)arg0 + 0x88)) - (*(f32 *)((char *)arg0 + 0x44))) / temp_f4);
    (*(f32 *)((char *)arg0 + 0x8C)) = (f32) (((*(f32 *)((char *)arg0 + 0x8C)) - (*(f32 *)((char *)arg0 + 0x48))) / temp_f4);
    (*(s8 *)((char *)arg0 + 2)) = 0;
    (*(f32 *)((char *)arg0 + 0x20)) = (f32) -temp_f9;
}

void func_0015B178(void) {
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the 0x80 and 0x4C stores written last (recipes 2.71's
   register weight), then an ordersearch climb (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_0015B180(void *arg0) {
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f8;
    s32 temp_3;

    temp_3 = (*(s32 *)((char *)arg0 + 0x50));
    temp_f8 = (*(f32 *)((char *)arg0 + 0x30));
    temp_f3 = (f32) (temp_3 - (*(s32 *)((char *)arg0 + 0x54)));
    temp_f4 = ((*(f32 *)((char *)arg0 + 0x84)) - (*(f32 *)((char *)arg0 + 0x40))) / temp_f3;
    temp_f1 = -(*(f32 *)((char *)arg0 + 0x20));
    (*(f32 *)((char *)arg0 + 0x20)) = temp_f1;
    (*(s8 *)((char *)arg0 + 2)) = 0;
    (*(s32 *)((char *)arg0 + 0xC)) = temp_3;
    (*(f32 *)((char *)arg0 + 0x84)) = temp_f4;
    (*(f32 *)((char *)arg0 + 0x74)) = temp_f1;
    (*(f32 *)((char *)arg0 + 0x88)) = (f32) (((*(f32 *)((char *)arg0 + 0x88)) - (*(f32 *)((char *)arg0 + 0x44))) / temp_f3);
    (*(f32 *)((char *)arg0 + 0x70)) = (f32) (((*(f32 *)((char *)arg0 + 0x34)) - temp_f8) / (f32) temp_3);
    (*(f32 *)((char *)arg0 + 0x8C)) = (f32) (((*(f32 *)((char *)arg0 + 0x8C)) - (*(f32 *)((char *)arg0 + 0x48))) / temp_f3);
    (*(f32 *)((char *)arg0 + 0x48)) = 64.0f;
    (*(f32 *)((char *)arg0 + 0x44)) = 64.0f;
    (*(f32 *)((char *)arg0 + 0x40)) = 64.0f;
    (*(f32 *)((char *)arg0 + 0x4C)) = 128.0f;
    (*(f32 *)((char *)arg0 + 0x80)) = temp_f8;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0015B250);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0015B638(void *arg0) {
    *(s8 *)((char *)arg0 + 2) = 1;
    *(s32 *)((char *)arg0 + 0xC) = (s32) *(s32 *)((char *)arg0 + 0x50);
}

extern f32 D_002488A0[];
extern s32 func_00162A40(void *, void *, void *, f32 fparg0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a cleared vector with w = 1.0f; the table
   index written char-pointer style; stores in a climbed order. Names, types and offsets are Unconfirmed readings. */
void func_0015B650(void *arg0) {
    f32 sp[4];
    f32 *temp_5;
    f32 temp_f1;
    s32 temp_17;
    s32 temp_18;
    f32 *gb0;

    func_001E9B0C(sp, 0, 0x10);
    sp[3] = 1.0f;
    temp_17 = (s32) (((*(f32 *)((char *)arg0 + 0x20)) * 4096.0f) / 6.2831855f) & 0xFFF;
    temp_18 = (s32) (((*(f32 *)((char *)arg0 + 0x24)) * 4096.0f) / 6.2831855f) & 0xFFF;
    if ((*(u8 *)((char *)arg0 + 0x6F)) != 0) {
        func_00162A40(arg0 + 0x10, arg0 + 0x20, D_001FF340, (*(f32 *)((char *)arg0 + 0x78)));
    } else {
        gb0 = (f32 *)D_002488A0;
        sp[0] = gb0[5];
        sp[1] = gb0[6];
        sp[2] = gb0[7];
        func_00162A40(arg0 + 0x10, arg0 + 0x20, sp, (*(f32 *)((char *)arg0 + 0x78)));
    }
    temp_5 = (f32 *)((temp_17 + 0x400) * 4 + (char *)D_001F0380);
    temp_f1 = (*(f32 *)((char *)arg0 + 0x70));
    (*(f32 *)((char *)arg0 + 0x10)) = (f32) ((*(f32 *)((char *)arg0 + 0x10)) - (temp_f1 * *temp_5 * D_001F0380[temp_18]));
    (*(f32 *)((char *)arg0 + 0x14)) = (f32) ((*(f32 *)((char *)arg0 + 0x14)) - (temp_f1 * D_001F0380[temp_17]));
    (*(f32 *)((char *)arg0 + 0x18)) = (f32) ((*(f32 *)((char *)arg0 + 0x18)) - (temp_f1 * *temp_5 * D_001F0380[temp_18 + 0x400]));
    (*(f32 *)((char *)arg0 + 0x70)) = (f32) (temp_f1 + (*(f32 *)((char *)arg0 + 0x74)));
}

void func_0015B7D0(void) {
}

void func_0015B7D8(void) {
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0015B7E0(void *arg0) {
    *(s8 *)((char *)arg0 + 2) = 1;
    *(s32 *)((char *)arg0 + 0xC) = (s32) *(s32 *)((char *)arg0 + 0x50);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the angle wrap as three subtractions; a
   float pointer local for D_001FF340. Names, types and offsets are Unconfirmed readings. */
void func_0015B7F8(void *arg0) {
    f32 t;
    f32 r;
    s32 a;
    f32 *c;

    *(f32 *)((char *)arg0 + 0x74) += *(f32 *)((char *)arg0 + 0x78);
    t = *(f32 *)((char *)arg0 + 0x7C) + *(f32 *)((char *)arg0 + 0x74);
    *(f32 *)((char *)arg0 + 0x7C) = t;
    if (3.1415927f < t) t -= 6.2831855f; else if (t < -3.1415927f) t -= -6.2831855f; else t -= 0.0f;
    *(f32 *)((char *)arg0 + 0x7C) = t;
    c = (f32 *)D_001FF340;
    r = *(f32 *)((char *)arg0 + 0x70);
    a = (s32)((t * 4096.0f) / 6.2831855f) & 0xFFF;
    *(f32 *)((char *)arg0 + 0x10) = c[0] - r * D_001F0380[a];
    *(f32 *)((char *)arg0 + 0x18) = c[2] - r * D_001F0380[a + 0x400];
}

void func_0015B8C8(void) {
}

void func_0015B8D0(void) {
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the shifted table index; stores in a
   climbed order. Names, types and offsets are Unconfirmed readings. */
void func_0015B8D8(void *arg0) {
    char *p = (char *)arg0;
    f32 *t;
    f32 a;
    f32 n;
    f32 r;
    s32 c;
    s32 i;
    s32 j;

    a = *(f32 *)(p + 0x20);
    c = *(s32 *)(p + 0x50);
    t = D_001F0380;
    r = *(f32 *)(p + 0x70);
    n = (f32)(c - *(s32 *)(p + 0x54));
    i = (s32)((a * 4096.0f) / 6.2831855f) & 0xFFF;
    j = (s32)((*(f32 *)(p + 0x24) * 4096.0f) / 6.2831855f) & 0xFFF;
    *(s32 *)(p + 0x60) = 0;
    *(f32 *)(p + 0x74) = r * *(f32 *)((char *)t + ((i + 0x400) << 2)) * *(f32 *)((char *)t + (j << 2));
    *(s32 *)(p + 0x5C) = (s32)*(f32 *)(p + 0x14);
    *(s32 *)(p + 0xC) = c + *(s32 *)(p + 0x58);
    *(s32 *)(p + 0x64) = i;
    *(s32 *)(p + 0x68) = j;
    *(f32 *)(p + 0x78) = r * *(f32 *)((char *)t + (i << 2));
    *(f32 *)(p + 0x7C) = r * *(f32 *)((char *)t + ((i + 0x400) << 2)) * *(f32 *)((char *)t + ((j + 0x400) << 2));
    *(f32 *)(p + 0x20) = -a;
    *(f32 *)(p + 0x84) = (*(f32 *)(p + 0x84) - *(f32 *)(p + 0x40)) / n;
    *(f32 *)(p + 0x88) = (*(f32 *)(p + 0x88) - *(f32 *)(p + 0x44)) / n;
    *(f32 *)(p + 0x8C) = (*(f32 *)(p + 0x8C) - *(f32 *)(p + 0x48)) / n;
    *(s8 *)(p + 2) = 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0015BA28);

extern s32 D_00248884[];

/* ER-286: from ER-225's m2c draft by hand, the statement order found by ordersearch (recipes 2.70); names, types and
   offsets are Unconfirmed readings. */
void func_0015BAA8(char *arg0) {
    f32 f;

    f = *(f32 *)(arg0 + 0x20);
    *(s32 *)(arg0 + 0xC) = D_00248884[0];
    *(s8 *)(arg0 + 2) = 0;
    *(f32 *)(arg0 + 0x8C) = 6.2831855f - *(f32 *)(arg0 + 0x88);
    *(f32 *)(arg0 + 0x80) = f;
    *(f32 *)(arg0 + 0x20) = -f;
}

extern s32 func_00158AD8(s32, s32, void *, void *, void *, void *);
extern void func_0015BE00(void *, void *);
extern const Vec4A D_00354D80;
extern const Vec4A D_00354D90;

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eC); four Vec4A locals (ruling 3.15's type),
   two copied from D_00354D80 / D_00354D90; while (1) with breaks; the count re-read in the else arm. Names, types
   and offsets are Unconfirmed readings. */
void func_0015BAE0(char *arg0) {
    Vec4A a;
    Vec4A b;
    Vec4A c;
    Vec4A d;
    f32 m;
    f32 s;
    s32 i;
    s32 j;
    s32 k;

    k = 0;
    func_001E9B0C(&a, 0, 0x10);
    a.v[3] = 1.0f;
    func_001E9B0C(&b, 0, 0x10);
    b.v[3] = 1.0f;
    c = D_00354D80;
    d = D_00354D90;
    if (*(s32 *)(arg0 + 0x58) > 0 && *(u32 *)(arg0 + 0xC) == 1) {
        while (1) {
            func_0015BE00(arg0, &b);
            func_001C9B18((s32)&a, arg0 + 0x10);
            func_001C9B18((s32)&c, arg0 + 0x30);
            func_001C9B18((s32)&d, arg0 + 0x40);
            m = *(f32 *)(arg0 + 0x78) * *(f32 *)(arg0 + 0x38);
            i = (s32)((*(f32 *)(arg0 + 0x80) * 4096.0f) / 6.2831855f) & 0xFFF;
            j = (s32)((*(f32 *)(arg0 + 0x24) * 4096.0f) / 6.2831855f) & 0xFFF;
            *(s32 *)(arg0 + 0x64) = i;
            *(s32 *)(arg0 + 0x68) = j;
            a.v[0] -= m * D_001F0380[i + 0x400] * D_001F0380[j];
            a.v[1] -= m * D_001F0380[i];
            a.v[2] -= m * D_001F0380[i + 0x400] * D_001F0380[j + 0x400];
            func_00162CB8((s32 *)(arg0 + 0x50), (s32)D_00248880);
            D_00248880[2] -= 1;
            func_00158AD8(0xB, 0x1C, &a, &b, &c, &d);
            *(u32 *)(arg0 + 0xC) = 0x1E;
            *(s32 *)(arg0 + 0x58) = 0;
            if (*(s32 *)(arg0 + 0x50) < func_001E9C70() % 100) {
                break;
            }
            if (k != 0) {
                break;
            }
            k = 1;
        }
    } else if (*(s32 *)(arg0 + 0x58) == 0) {
        if (*(u32 *)(arg0 + 0xC) < 0x1E) {
            s = (f32)(*(u32 *)(arg0 + 0xC) - 1) / (f32)*(u32 *)(arg0 + 0xC);
            *(f32 *)(arg0 + 0x40) *= s;
            *(f32 *)(arg0 + 0x44) *= s;
            *(f32 *)(arg0 + 0x48) *= s;
        }
    }
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; fabs declared; the wraps in place. Names,
   types and offsets are Unconfirmed readings. */
void func_0015BE00(void *arg0, void *arg1) {
    f32 t;
    f32 d;

    t = *(f32 *)((char *)arg0 + 0x80) + ((*(f32 *)((char *)arg0 + 0x84) * 0.5f) - (*(f32 *)((char *)arg0 + 0x84) * ((f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f)));
    *(f32 *)((char *)arg1 + 0) = t;
    if (3.1415927f < t) t -= 6.2831855f; else if (t < -3.1415927f) t -= -6.2831855f; else t -= 0.0f;
    *(f32 *)((char *)arg1 + 0) = t;
    d = fabs(t - *(f32 *)((char *)arg0 + 0x70));
    if (*(f32 *)((char *)arg0 + 0x88) < d && d < *(f32 *)((char *)arg0 + 0x8C)) {
        *(f32 *)((char *)arg1 + 0) = (*(f32 *)((char *)arg1 + 0) + *(f32 *)((char *)arg0 + 0x70)) * 0.5f;
    }
    t = *(f32 *)((char *)arg0 + 0x24) + ((*(f32 *)((char *)arg0 + 0x84) * 0.5f) - (*(f32 *)((char *)arg0 + 0x84) * ((f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f)));
    *(f32 *)((char *)arg1 + 4) = t;
    if (3.1415927f < t) t -= 6.2831855f; else if (t < -3.1415927f) t -= -6.2831855f; else t -= 0.0f;
    *(f32 *)((char *)arg1 + 4) = t;
    d = fabs(t - *(f32 *)((char *)arg0 + 0x74));
    if (*(f32 *)((char *)arg0 + 0x88) < d && d < *(f32 *)((char *)arg0 + 0x8C)) {
        *(f32 *)((char *)arg1 + 4) = (*(f32 *)((char *)arg1 + 4) + *(f32 *)((char *)arg0 + 0x74)) * 0.5f;
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the game's store order; the 0x78 zero
   written as 0.0f. Names, types and offsets are Unconfirmed readings. */
void func_0015C020(char *a0) {
    f32 r;
    f32 f;
    f32 g;
    s32 i;
    s32 j;

    r = *(f32 *)(a0 + 0x70);
    *(s32 *)(a0 + 0x60) = 0;
    i = (s32)((*(f32 *)(a0 + 0x20) * 4096.0f) / 6.2831855f) & 0xFFF;
    j = (s32)((*(f32 *)(a0 + 0x24) * 4096.0f) / 6.2831855f) & 0xFFF;
    *(s32 *)(a0 + 0x64) = i;
    f = r * D_001F0380[i + 0x400] * D_001F0380[j];
    *(f32 *)(a0 + 0x78) = 0.0f;
    *(s32 *)(a0 + 0x68) = j;
    *(f32 *)(a0 + 0x74) = f;

    g = r * D_001F0380[i + 0x400] * D_001F0380[j + 0x400];
    *(s8 *)(a0 + 2) = 1;
    *(f32 *)(a0 + 0x7C) = g;
}

extern void *func_0017D968(s16, s32, s32, s32, s32);

/* ER-162: ER-123 / ER-212's draft (ER-134), a MATCH under ruling 3.24 with both copied .rodata vectors const (a
   variants climb); names and types Unconfirmed. */
void func_0015C0E0(char *a0) {
    float p[4];
    float d[4];
    Vec4A c;
    Vec4A s;
    float y;
    float f;
    float k;
    float r;
    

    y = *(float *)(a0 + 0x14) - *(float *)(a0 + 0x78);
    *(float *)(a0 + 0x78) = *(float *)(a0 + 0x78) - 0.294f;
    *(s32 *)(a0 + 0x60) += 1;
    *(float *)(a0 + 0x10) -= *(float *)(a0 + 0x74);
    *(float *)(a0 + 0x18) -= *(float *)(a0 + 0x7C);
    *(float *)(a0 + 0x14) = y;
    if ((float)*(s32 *)(a0 + 0x5C) < y) {
        func_001E9B0C(p, 0, 0x10);
        p[3] = 1.0f;
        func_001E9B0C(d, 0, 0x10);
        f = (float)*(s32 *)(a0 + 0x5C);
        d[3] = 1.0f;
        c = D_00354D80;
        *(s32 *)(a0 + 0xC) = 1;
        s = D_00354D70;
        D_00248880[2] = (s32)f;
        p[0] = *(float *)(a0 + 0x10);
        p[2] = *(float *)(a0 + 0x18);
        p[1] = f;
        *(float *)(a0 + 0x14) = f;
        func_0017D968(0x26, (s32)p, (s32)(a0 + 0x20), 0, 0);
        
        D_00248880[0] = func_001E9C70() % 45 + 45;
        D_00248880[1] = 10;
        D_002488A0[7] = 127.0f;
        D_002488A0[6] = 127.0f;
        D_002488A0[5] = 127.0f;
        D_002488A0[0] = 6.0f;
        D_00248880[3] = *(s32 *)(a0 + 0x5C);
        D_00248880[7] = 0;
        func_001C9B18((s32)&c, a0 + 0x30);
        c.v[1] *= 0.5f;
        func_001C9B18((s32)p, a0 + 0x10);
        p[1] = p[1] + c.v[1] * 32.0 * 0.5;
        d[1] = d[2] = 0.0f;
        r = (float)(func_001E9C70() & 0xFFFF) * (1.0f / 65536.0f);
        k = -0.7853982f;
        s.v[2] = 96.0f;
        s.v[1] = 96.0f;
        s.v[0] = 96.0f;
        d[0] = r * k + k;
        func_00158AD8(9, 0x1E, p, d, &c, &s);
    } else {
        *(s32 *)(a0 + 0xC) = 2;
    }
    if (*(float *)(a0 + 0x14) < (float)(*(s32 *)(a0 + 0x5C) - 450)) {
        *(float *)(a0 + 0x40) += (*(float *)(a0 + 0x40) < *(float *)(a0 + 0x84) && *(float *)(a0 + 0x40) + 0.5f < 255.0f) ? 0.5f : 0.0f;
        *(float *)(a0 + 0x44) += (*(float *)(a0 + 0x44) < *(float *)(a0 + 0x88) && *(float *)(a0 + 0x44) + 0.5f < 255.0f) ? 0.5f : 0.0f;
        *(float *)(a0 + 0x48) += (*(float *)(a0 + 0x48) < *(float *)(a0 + 0x8C) && *(float *)(a0 + 0x48) + 0.5f < 255.0f) ? 0.5f : 0.0f;
    } else {
        *(float *)(a0 + 0x40) -= (16.0f < *(float *)(a0 + 0x40)) ? 2.0f : 0.0f;
        *(float *)(a0 + 0x44) -= (16.0f < *(float *)(a0 + 0x44)) ? 2.0f : 0.0f;
        *(float *)(a0 + 0x48) -= (16.0f < *(float *)(a0 + 0x48)) ? 2.0f : 0.0f;
    }
    *(float *)(a0 + 0x34) += 0.2f;
    *(float *)(a0 + 0x30) += 0.05f;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; an index local used twice; the s8 store
   written last. Names, types and offsets are Unconfirmed readings. */
void func_0015C510(void *arg0) {
    f32 r;
    s32 a;
    s32 b;
    s32 c;

    r = *(f32 *)((char *)arg0 + 0x70);
    *(s32 *)((char *)arg0 + 0xC) = *(s32 *)((char *)arg0 + 0x50);
    a = (s32)((*(f32 *)((char *)arg0 + 0x20) * 4096.0f) / 6.2831855f) & 0xFFF;
    b = (s32)((*(f32 *)((char *)arg0 + 0x24) * 4096.0f) / 6.2831855f) & 0xFFF;
    c = a + 0x400;
    *(s32 *)((char *)arg0 + 0x64) = a;
    *(s32 *)((char *)arg0 + 0x68) = b;
    *(f32 *)((char *)arg0 + 0x74) = r * D_001F0380[c] * D_001F0380[b];
    *(f32 *)((char *)arg0 + 0x78) = r * D_001F0380[a];
    *(f32 *)((char *)arg0 + 0x7C) = r * D_001F0380[c] * D_001F0380[b + 0x400];
    *(s8 *)((char *)arg0 + 2) = 1;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0015C5E0(void *arg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f6;
    f32 temp_f6_2;

    temp_f0 = *(f32 *)((char *)arg0 + 0x78);
    temp_f6 = (f32) *(s32 *)((char *)arg0 + 0x5C);
    temp_f1 = *(f32 *)((char *)arg0 + 0x14) - temp_f0;
    *(f32 *)((char *)arg0 + 0x78) = (f32) (temp_f0 + 0.88199997f);
    *(f32 *)((char *)arg0 + 0x14) = temp_f1;
    *(f32 *)((char *)arg0 + 0x10) = (f32) (*(f32 *)((char *)arg0 + 0x10) - *(f32 *)((char *)arg0 + 0x74));
    *(f32 *)((char *)arg0 + 0x18) = (f32) (*(f32 *)((char *)arg0 + 0x18) - *(f32 *)((char *)arg0 + 0x7C));
    if (temp_f1 < temp_f6) {
        *(f32 *)((char *)arg0 + 0x14) = temp_f6;
        *(s32 *)((char *)arg0 + 0xC) = 1;
    }
    temp_f6_2 = *(f32 *)((char *)arg0 + 0x40) - 2.5f;
    *(f32 *)((char *)arg0 + 0x30) = (f32) (*(f32 *)((char *)arg0 + 0x30) * 0.95f);
    *(f32 *)((char *)arg0 + 0x34) = (f32) (*(f32 *)((char *)arg0 + 0x34) * 0.9f);
    *(f32 *)((char *)arg0 + 0x38) = (f32) (*(f32 *)((char *)arg0 + 0x38) * 0.95f);
    if (temp_f6_2 > 16.0f) {
        *(f32 *)((char *)arg0 + 0x40) = temp_f6_2;
    }
    temp_f0_2 = *(f32 *)((char *)arg0 + 0x44) - 2.5f;
    if (temp_f0_2 > 16.0f) {
        *(f32 *)((char *)arg0 + 0x44) = temp_f0_2;
    }
    temp_f0_3 = *(f32 *)((char *)arg0 + 0x48) - 2.5f;
    if (temp_f0_3 > 16.0f) {
        *(f32 *)((char *)arg0 + 0x48) = temp_f0_3;
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0015C6C0(void *arg0) {
    f32 temp_f1;
    u32 temp_3;

    temp_3 = *(u32 *)((char *)arg0 + 0x50);
    temp_f1 = *(f32 *)((char *)arg0 + 0x70);
    *(s8 *)((char *)arg0 + 2) = 0;
    *(f32 *)((char *)arg0 + 0x78) = temp_f1;
    *(u32 *)((char *)arg0 + 0xC) = temp_3;
    *(f32 *)((char *)arg0 + 0x7C) = (f32) (temp_f1 / (f32) ((s32) (temp_3 + (temp_3 >> 0x1F)) >> 1));
}

/* ER-286: from ER-225's m2c draft by hand, each field read in its own expression, the order found by ordersearch (recipes 2.70); names, types and
   offsets are Unconfirmed readings. */
void func_0015C700(char *arg0) {
    *(f32 *)(arg0 + 0x30) += *(f32 *)(arg0 + 0x74);
    *(f32 *)(arg0 + 0x38) += *(f32 *)(arg0 + 0x74);
    *(f32 *)(arg0 + 0x34) += *(f32 *)(arg0 + 0x78);
    *(f32 *)(arg0 + 0x78) -= *(f32 *)(arg0 + 0x7C);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; D_001F0380 indexed directly; the s8 store
   last. Names, types and offsets are Unconfirmed readings. */
void func_0015C740(void *arg0) {
    f32 *t;
    f32 temp_f2;
    s32 temp_3;
    s32 temp_5;

    temp_f2 = *(f32 *)((char *)arg0 + 0x70);
    *(s32 *)((char *)arg0 + 0xC) = *(s32 *)((char *)arg0 + 0x50);
    *(s32 *)((char *)arg0 + 0x60) = 0;
    temp_3 = (s32)((*(f32 *)((char *)arg0 + 0x20) * 4096.0f) / 6.2831855f) & 0xFFF;
    temp_5 = (s32)((*(f32 *)((char *)arg0 + 0x24) * 4096.0f) / 6.2831855f) & 0xFFF;
    *(s32 *)((char *)arg0 + 0x64) = temp_3;
    *(s32 *)((char *)arg0 + 0x68) = temp_5;
    *(f32 *)((char *)arg0 + 0x74) = temp_f2 * D_001F0380[temp_3 + 0x400] * D_001F0380[temp_5];
    *(f32 *)((char *)arg0 + 0x78) = temp_f2 * D_001F0380[temp_3];
    *(f32 *)((char *)arg0 + 0x7C) = temp_f2 * D_001F0380[temp_3 + 0x400] * D_001F0380[temp_5 + 0x400];
    *(s8 *)((char *)arg0 + 2) = 1;
}

/* ER-320: the fade-clamp family; the third 255 clamp's sum through its own temporary (recipes 2.99). Names, types
   and offsets are Unconfirmed readings. */
void func_0015C818(char *arg0) {
    f32 c3;
    f32 d;
    f32 t1;
    f32 t2;
    f32 t3;
    f32 s;
    f32 w;
    f32 a1;
    f32 v1;
    f32 a2;
    f32 v2;
    f32 a4;
    f32 v4;
    f32 a5;
    f32 v5;
    f32 x;
    f32 b;
    f32 e;
    f32 r;
    f32 lim;
    s32 n;
    u32 k;
    u32 m;
    u8 c;

    d = *(f32 *)(arg0 + 0x78);
    t1 = *(f32 *)(arg0 + 0x30);
    *(f32 *)(arg0 + 0x10) -= *(f32 *)(arg0 + 0x74);
    *(f32 *)(arg0 + 0x14) -= d;
    *(f32 *)(arg0 + 0x78) = d - 0.294f;
    *(f32 *)(arg0 + 0x18) -= *(f32 *)(arg0 + 0x7C);
    *(f32 *)(arg0 + 0x30) = t1 - ((t1 - *(f32 *)(arg0 + 0x80) > 0.0) ? *(f32 *)(arg0 + 0x80) : 0.0f);
    t2 = *(f32 *)(arg0 + 0x34);
    *(f32 *)(arg0 + 0x34) = t2 - ((t2 - *(f32 *)(arg0 + 0x80) > 0.0) ? *(f32 *)(arg0 + 0x80) : 0.0f);
    t3 = *(f32 *)(arg0 + 0x38);
    *(f32 *)(arg0 + 0x38) = t3 - ((t3 - *(f32 *)(arg0 + 0x80) > 0.0) ? *(f32 *)(arg0 + 0x80) : 0.0f);
    s = (f32)*(s32 *)(arg0 + 0x5C);
    if (s < *(f32 *)(arg0 + 0x14)) {
        n = *(s32 *)(arg0 + 0x60);
        *(f32 *)(arg0 + 0x74) *= 0.5f;
        *(f32 *)(arg0 + 0x78) *= -0.25f;
        *(f32 *)(arg0 + 0x7C) *= 0.5f;
        *(f32 *)(arg0 + 0x14) = s;
        if (n < *(s32 *)(arg0 + 0x58)) {
            *(u32 *)(arg0 + 0xC) = *(u32 *)(arg0 + 0x54);
            *(s32 *)(arg0 + 0x60) = n + 1;
        }
    } else if (*(s32 *)(arg0 + 0x60) < *(s32 *)(arg0 + 0x58)) {
        *(u32 *)(arg0 + 0xC) = *(u32 *)(arg0 + 0x54) + 1;
    }
    k = *(u32 *)(arg0 + 0xC);
    m = *(u32 *)(arg0 + 0x54);
    if (m < k) {
        lim = 255.0f;
        a1 = *(f32 *)(arg0 + 0x40) + *(f32 *)(arg0 + 0x84);
        if (!(a1 < lim)) v1 = lim; else v1 = a1;
        *(f32 *)(arg0 + 0x40) = v1;
        a2 = *(f32 *)(arg0 + 0x44) + *(f32 *)(arg0 + 0x88);
        if (!(a2 < lim)) v2 = lim; else v2 = a2;
        *(f32 *)(arg0 + 0x44) = v2;
        c3 = *(f32 *)(arg0 + 0x48) + *(f32 *)(arg0 + 0x8C);
        if (!(c3 < lim)) {
            w = lim;
        } else {
            w = c3;
        }
    } else {
        x = *(f32 *)(arg0 + 0x40);
        b = *(f32 *)(arg0 + 0x44);
        e = *(f32 *)(arg0 + 0x48);
        if (k == m) {
            c = *(u8 *)(arg0 + 3);
            r = 1.0f / (f32)(s32)k;
            *(f32 *)(arg0 + 0x84) = x * r;
            *(f32 *)(arg0 + 0x88) = b * r;
            *(f32 *)(arg0 + 0x8C) = e * r;
            if ((c & 0x10) && !(*(u16 *)(*(char **)(arg0 + 4) + 0xE8) & 1)) {
                *(u8 *)(arg0 + 3) = c & 0xEF;
            }
        }
        lim = 0.0f;
        a4 = x - *(f32 *)(arg0 + 0x84);
        if (!(a4 > lim)) v4 = lim; else v4 = a4;
        *(f32 *)(arg0 + 0x40) = v4;
        a5 = b - *(f32 *)(arg0 + 0x88);
        if (!(a5 > lim)) v5 = lim; else v5 = a5;
        *(f32 *)(arg0 + 0x44) = v5;
        w = e - *(f32 *)(arg0 + 0x8C);
        if (!(w > lim)) w = lim;
    }
    *(f32 *)(arg0 + 0x48) = w;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00161BC0's shape plus the 0x60 store.
   Names, types and offsets are Unconfirmed readings. */
void func_0015CB00(void *arg0) {
    f32 temp_f2;
    f32 temp_f5;
    s32 temp_3;
    s32 temp_4;

    temp_f5 = *(f32 *)((char *)arg0 + 0x20);
    temp_f2 = *(f32 *)((char *)arg0 + 0x70);
    *(s32 *)((char *)arg0 + 0xC) = *(s32 *)((char *)arg0 + 0x50);
    *(s32 *)((char *)arg0 + 0x60) = 0;
    temp_3 = (s32)((temp_f5 * 4096.0f) / 6.2831855f) & 0xFFF;
    temp_4 = (s32)((*(f32 *)((char *)arg0 + 0x24) * 4096.0f) / 6.2831855f) & 0xFFF;
    *(s32 *)((char *)arg0 + 0x64) = temp_3;
    *(s32 *)((char *)arg0 + 0x68) = temp_4;
    *(f32 *)((char *)arg0 + 0x74) = temp_f2 * D_001F0380[temp_3 + 0x400] * D_001F0380[temp_4];
    *(f32 *)((char *)arg0 + 0x78) = temp_f2 * D_001F0380[temp_3];
    *(f32 *)((char *)arg0 + 0x7C) = temp_f2 * D_001F0380[temp_3 + 0x400] * D_001F0380[temp_4 + 0x400];
    *(s8 *)((char *)arg0 + 2) = 0;
    if (!(*(s32 *)((char *)arg0 + 0x6C) & 0x100)) {
        *(f32 *)((char *)arg0 + 0x20) = temp_f5 + 1.5707964f;
    }
    *(f32 *)((char *)arg0 + 0x20) = -*(f32 *)((char *)arg0 + 0x20);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0015CBF8);


/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0015CDB8(void *arg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f20;

    temp_f1 = *(f32 *)((char *)arg0 + 0x74);
    temp_f0 = *(f32 *)((char *)arg0 + 0x7C);
    temp_f20 = sqrtf((temp_f1 * temp_f1) + (temp_f0 * temp_f0));
    *(f32 *)((char *)arg0 + 0x24) = func_001E41B8(*(f32 *)((char *)arg0 + 0x74), *(f32 *)((char *)arg0 + 0x7C));
    temp_f0_2 = func_001E41B8(-*(f32 *)((char *)arg0 + 0x78), temp_f20);
    *(f32 *)((char *)arg0 + 0x20) = temp_f0_2;
    if (!(*(s32 *)((char *)arg0 + 0x6C) & 0x100)) {
        *(f32 *)((char *)arg0 + 0x20) = (f32) (temp_f0_2 + 1.5707964f);
    }
}

/* ER-320: the fade-clamp family; the third 255 clamp's sum through its own temporary (recipes 2.99). Names, types
   and offsets are Unconfirmed readings. */
void func_0015CE60(char *arg0) {
    u32 n;
    u32 c;
    f32 a;
    f32 b;
    f32 d;
    f32 r;
    u8 f;
    f32 lim;
    f32 v1;
    f32 v2;
    f32 v3;
    f32 v4;
    f32 t1;
    f32 t3;
    f32 v5;

    n = *(u32 *)(arg0 + 0xC);
    c = *(u32 *)(arg0 + 0x54);
    if (c < n) {
        lim = 255.0f;
        v1 = *(f32 *)(arg0 + 0x40) + *(f32 *)(arg0 + 0x84);
        if (!(v1 < lim)) {
            t1 = lim;
        } else {
            t1 = v1;
        }
        *(f32 *)(arg0 + 0x40) = t1;
        v2 = *(f32 *)(arg0 + 0x44) + *(f32 *)(arg0 + 0x88);
        if (!(v2 < lim)) {
            t1 = lim;
        } else {
            t1 = v2;
        }
        *(f32 *)(arg0 + 0x44) = t1;
        v5 = *(f32 *)(arg0 + 0x48) + *(f32 *)(arg0 + 0x8C);
        if (!(v5 < lim)) {
            t3 = lim;
        } else {
            t3 = v5;
        }
        *(f32 *)(arg0 + 0x48) = t3;
    } else {
        a = *(f32 *)(arg0 + 0x40);
        b = *(f32 *)(arg0 + 0x44);
        d = *(f32 *)(arg0 + 0x48);
        if (n == c) {
            f = *(u8 *)(arg0 + 3);
            r = 1.0f / (f32)(s32)n;
            *(f32 *)(arg0 + 0x84) = a * r;
            *(f32 *)(arg0 + 0x88) = b * r;
            *(f32 *)(arg0 + 0x8C) = d * r;
            if ((f & 0x10) && !(*(u16 *)(*(char **)(arg0 + 4) + 0xE8) & 1)) {
                *(u8 *)(arg0 + 3) = f & 0xEF;
            }
        }
        lim = 0.0f;
        v3 = a - *(f32 *)(arg0 + 0x84);
        if (!(lim < v3)) {
            t1 = lim;
        } else {
            t1 = v3;
        }
        *(f32 *)(arg0 + 0x40) = t1;
        v4 = b - *(f32 *)(arg0 + 0x88);
        if (!(lim < v4)) {
            t1 = lim;
        } else {
            t1 = v4;
        }
        *(f32 *)(arg0 + 0x44) = t1;
        v3 = d - *(f32 *)(arg0 + 0x8C);
        if (!(lim < v3)) {
            v3 = lim;
        }
        *(f32 *)(arg0 + 0x48) = v3;
    }
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0015CFA8(void *arg0) {
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;

    *(s32 *)((char *)arg0 + 0x28) = 0;
    temp_f20 = *(f32 *)((char *)arg0 + 0x70) * func_001E3EC8(*(f32 *)((char *)arg0 + 0x24));
    *(f32 *)((char *)arg0 + 0x74) = (f32) (temp_f20 * func_001E3DE0(*(f32 *)((char *)arg0 + 0x20)));
    *(f32 *)((char *)arg0 + 0x78) = (f32) (*(f32 *)((char *)arg0 + 0x70) * func_001E3EC8(*(f32 *)((char *)arg0 + 0x20)));
    temp_f20_2 = *(f32 *)((char *)arg0 + 0x70) * func_001E3DE0(*(f32 *)((char *)arg0 + 0x24));
    temp_f20_3 = temp_f20_2 * func_001E3DE0(*(f32 *)((char *)arg0 + 0x20));
    *(s8 *)((char *)arg0 + 2) = 1;
    *(s32 *)((char *)arg0 + 0xC) = (s32) *(s32 *)((char *)arg0 + 0x50);
    *(f32 *)((char *)arg0 + 0x7C) = temp_f20_3;
}

/* ER-320: the fade-clamp family (recipes 2.99); c and s copy the two .rodata vectors and are never read, as
   the game's stores (rulings 3.15 / 3.18). Names, types and offsets are Unconfirmed readings. */
void func_0015D038(char *a0) {
    float p[4];
    float d[4];
    Vec4A c;
    Vec4A s;
    float y;
    float v1, v2, v3, v4, v5, t1, t3;
    float lim;
    float x;
    float z;
    float q;
    float r;
    u32 a;
    u32 b;

    func_001E9B0C(p, 0, 0x10);
    p[3] = 1.0f;
    func_001E9B0C(d, 0, 0x10);
    d[3] = 1.0f;
    y = *(float *)(a0 + 0x78) - 0.294f;
    *(float *)(a0 + 0x78) = y;
    a = *(u32 *)(a0 + 0xC);
    b = *(u32 *)(a0 + 0x54);
    c = D_00354D80;
    s = D_00354D90;
    *(float *)(a0 + 0x10) -= *(float *)(a0 + 0x74);
    *(float *)(a0 + 0x14) -= y;
    *(float *)(a0 + 0x18) -= *(float *)(a0 + 0x7C);
    if (b < a) {
        lim = 255.0f;
        v1 = *(float *)(a0 + 0x40) + *(float *)(a0 + 0x84);
        if (!(v1 < lim)) {
            t1 = lim;
        } else {
            t1 = v1;
        }
        *(float *)(a0 + 0x40) = t1;
        v2 = *(float *)(a0 + 0x44) + *(float *)(a0 + 0x88);
        if (!(v2 < lim)) {
            t1 = lim;
        } else {
            t1 = v2;
        }
        *(float *)(a0 + 0x44) = t1;
        v5 = *(float *)(a0 + 0x48) + *(float *)(a0 + 0x8C);
        if (!(v5 < lim)) {
            t3 = lim;
        } else {
            t3 = v5;
        }
        *(float *)(a0 + 0x48) = t3;
    } else {
        x = *(float *)(a0 + 0x40);
        q = *(float *)(a0 + 0x44);
        z = *(float *)(a0 + 0x48);
        if (a == b) {
            r = 1.0f / (float)(s32)a;
            *(float *)(a0 + 0x84) = x * r;
            *(float *)(a0 + 0x88) = q * r;
            *(float *)(a0 + 0x8C) = z * r;
        }
        lim = 0.0f;
        v3 = x - *(float *)(a0 + 0x84);
        if (!(lim < v3)) {
            t1 = lim;
        } else {
            t1 = v3;
        }
        *(float *)(a0 + 0x40) = t1;
        v4 = q - *(float *)(a0 + 0x88);
        if (!(lim < v4)) {
            t1 = lim;
        } else {
            t1 = v4;
        }
        *(float *)(a0 + 0x44) = t1;
        v3 = z - *(float *)(a0 + 0x8C);
        if (!(lim < v3)) {
            v3 = lim;
        }
        *(float *)(a0 + 0x48) = v3;
    }
}


/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0015D210(void *arg0) {
    *(s32 *)((char *)arg0 + 0xC) = 2;
    *(s8 *)((char *)arg0 + 2) = 1;
    *(u8 *)((char *)arg0 + 3) = (u8) (*(u8 *)((char *)arg0 + 3) & (*D_00248880 | ~1));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0015D240(void *arg0) {
    *(s32 *)((char *)arg0 + 0xC) = 2;
}

/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0015D250(void *arg0) {
    *(s8 *)((char *)arg0 + 2) = 0;
    *(s32 *)((char *)arg0 + 0xC) = 2;
    *(u8 *)((char *)arg0 + 3) = (u8) (*(u8 *)((char *)arg0 + 3) & (*D_00248880 | ~1));
}

void func_0015D280(void) {
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the 0x30 store written last (recipes 2.71's register
   weight) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_0015D288(void *arg0) {
    f32 temp_f1;
    f32 temp_f2;

    temp_f2 = (*(f32 *)((char *)arg0 + 0x34));
    (*(s32 *)((char *)arg0 + 0xC)) = 2;
    (*(s8 *)((char *)arg0 + 2)) = 1;
    (*(u8 *)((char *)arg0 + 3)) = (u8) ((*(u8 *)((char *)arg0 + 3)) & (*D_00248880 | ~1));
    temp_f1 = ((*(f32 *)((char *)arg0 + 0x30)) - temp_f2) * 0.5f;
    (*(f32 *)((char *)arg0 + 0x88)) = temp_f2;
    (*(f32 *)((char *)arg0 + 0x8C)) = temp_f1;
    (*(f32 *)((char *)arg0 + 0x38)) = temp_f2;
    (*(f32 *)((char *)arg0 + 0x30)) = temp_f2;
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; D_0035B810 read before the 0xC store;
   stores 0x30, 0x38, 0x34. Names, types and offsets are Unconfirmed readings. */
void func_0015D2E0(void *arg0) {
    f32 t;
    u32 r;
    u32 d;

    d = D_0035B810;
    *(s32 *)((char *)arg0 + 0xC) = 2;
    r = d % *(u32 *)((char *)arg0 + 0x54);
    t = *(f32 *)((char *)arg0 + 0x88) + *(f32 *)((char *)arg0 + 0x8C) * func_001E3EC8(((f32)r / (f32)*(s32 *)((char *)arg0 + 0x54)) * 6.2831855f);
    *(f32 *)((char *)arg0 + 0x30) = t;
    *(f32 *)((char *)arg0 + 0x38) = t;
    *(f32 *)((char *)arg0 + 0x34) = t;
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb, the 0x30 store
   written last (recipes 2.71's register weight) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_0015D388(void *arg0) {
    f32 temp_f1;
    f32 temp_f2;

    temp_f2 = (*(f32 *)((char *)arg0 + 0x34));
    (*(s32 *)((char *)arg0 + 0xC)) = 2;
    (*(s8 *)((char *)arg0 + 2)) = 0;
    (*(u8 *)((char *)arg0 + 3)) = (u8) ((*(u8 *)((char *)arg0 + 3)) & (*D_00248880 | ~1));
    temp_f1 = ((*(f32 *)((char *)arg0 + 0x30)) - temp_f2) * 0.5f;
    (*(f32 *)((char *)arg0 + 0x88)) = temp_f2;
    (*(f32 *)((char *)arg0 + 0x8C)) = temp_f1;
    (*(f32 *)((char *)arg0 + 0x38)) = temp_f2;
    (*(f32 *)((char *)arg0 + 0x30)) = temp_f2;
}

void func_0015D3E0(void) {
}

extern f32 func_001E3EC8(f32); extern f32 func_001E3DE0(f32);
/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_0015D3E8(char *a0) {
    f32 t, t2, t3;
    *(s32 *)(a0 + 0xC) = *(s32 *)(a0 + 0x50);
    t = *(f32 *)(a0 + 0x70) * func_001E3EC8(*(f32 *)(a0 + 0x24));
    *(f32 *)(a0 + 0x74) = t * func_001E3DE0(*(f32 *)(a0 + 0x20));
    *(f32 *)(a0 + 0x78) = *(f32 *)(a0 + 0x70) * func_001E3EC8(*(f32 *)(a0 + 0x20));
    t2 = *(f32 *)(a0 + 0x70) * func_001E3DE0(*(f32 *)(a0 + 0x24));
    t3 = t2 * func_001E3DE0(*(f32 *)(a0 + 0x20));
    *(s8 *)(a0 + 2) = 1;
    *(f32 *)(a0 + 0x84) = *(f32 *)(a0 + 0x4C);
    *(s32 *)(a0 + 0x4C) = 0;
    *(f32 *)(a0 + 0x7C) = t3;
}

extern f32 D_0034C310[];

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; three steps divided by an unsigned count;
   D_0034C310 as an array; stores in a climbed order. Names, types and offsets are Unconfirmed readings. */
void func_0015D480(void *arg0) {
    char *p = arg0;
    f32 a;
    f32 b;
    f32 c;
    f32 s;

    *(f32 *)(p + 0x40) -= *(f32 *)(p + 0x40) / (f32)*(u32 *)(p + 0xC);
    *(f32 *)(p + 0x44) -= *(f32 *)(p + 0x44) / (f32)*(u32 *)(p + 0xC);
    *(f32 *)(p + 0x48) -= *(f32 *)(p + 0x48) / (f32)*(u32 *)(p + 0xC);
    *(f32 *)(p + 0x4C) += (*(f32 *)(p + 0x4C) < *(f32 *)(p + 0x84)) ? 4.0f : 0.0f;
    a = *(f32 *)(p + 0x74) * 0.99f - D_0034C310[0];
    b = *(f32 *)(p + 0x78) + 0.016f;
    *(f32 *)(p + 0x74) = a;
    *(f32 *)(p + 0x78) = b;
    c = *(f32 *)(p + 0x7C) * 0.99f - D_0034C310[2];
    *(f32 *)(p + 0x10) -= a;
    *(f32 *)(p + 0x14) -= b;
    *(f32 *)(p + 0x7C) = c;
    *(f32 *)(p + 0x18) -= c;
    s = *(f32 *)(p + 0x30) + *(f32 *)(p + 0x80);
    *(f32 *)(p + 0x30) = s;
    *(f32 *)(p + 0x34) = s;
    *(f32 *)(p + 0x38) = s;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0015D600(void *arg0) {
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;

    temp_f20 = *(f32 *)((char *)arg0 + 0x70) * func_001E3DE0(*(f32 *)((char *)arg0 + 0x20));
    *(f32 *)((char *)arg0 + 0x10) = (f32) (*(f32 *)((char *)arg0 + 0x74) + (temp_f20 * func_001E3EC8(*(f32 *)((char *)arg0 + 0x24))));
    *(f32 *)((char *)arg0 + 0x14) = (f32) (*(f32 *)((char *)arg0 + 0x78) + (*(f32 *)((char *)arg0 + 0x70) * func_001E3EC8(*(f32 *)((char *)arg0 + 0x20))));
    temp_f20_2 = *(f32 *)((char *)arg0 + 0x70) * func_001E3DE0(*(f32 *)((char *)arg0 + 0x20));
    temp_f20_3 = temp_f20_2 * func_001E3DE0(*(f32 *)((char *)arg0 + 0x24));
    *(s8 *)((char *)arg0 + 2) = 1;
    *(f32 *)((char *)arg0 + 0x18) = (f32) (*(f32 *)((char *)arg0 + 0x7C) + temp_f20_3);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the angle wrap as a nested conditional
   into separate results; the 0x20 load before the 0x24 store. Names, types and offsets are Unconfirmed readings. */
void func_0015D6A0(void *arg0) {
    char *p = (char *)arg0;
    f32 t;
    f32 r;
    f32 a;
    f32 s;
    f32 u;
    f32 q;

    t = *(f32 *)(p + 0x20) + *(f32 *)(p + 0x80);
    *(f32 *)(p + 0x20) = t;
    r = (3.1415927f < t) ? t - 6.2831855f : (t < -3.1415927f) ? t - -6.2831855f : t - 0.0f;
    t = *(f32 *)(p + 0x24) + *(f32 *)(p + 0x84);
    *(f32 *)(p + 0x20) = r;
    *(f32 *)(p + 0x24) = t;
    q = (3.1415927f < t) ? t - 6.2831855f : (t < -3.1415927f) ? t - -6.2831855f : t - 0.0f;
    u = *(f32 *)(p + 0x20);
    *(f32 *)(p + 0x24) = q;
    s = func_001E3DE0(u);
    a = *(f32 *)(p + 0x70);
    a = a * s;
    a = a * func_001E3EC8(*(f32 *)(p + 0x24));
    *(f32 *)(p + 0x10) = *(f32 *)(p + 0x74) + a;
    *(f32 *)(p + 0x14) = *(f32 *)(p + 0x78) + *(f32 *)(p + 0x70) * func_001E3EC8(*(f32 *)(p + 0x20));
    s = func_001E3DE0(*(f32 *)(p + 0x20));
    a = *(f32 *)(p + 0x70);
    a = a * s;
    a = a * func_001E3DE0(*(f32 *)(p + 0x24));
    *(s32 *)(p + 0xC) = 2;
    *(f32 *)(p + 0x18) = *(f32 *)(p + 0x7C) + a;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0015D7C0(void *arg0) {
    f32 temp_f2;

    *(s32 *)((char *)arg0 + 0xC) = (s32) *(s32 *)((char *)arg0 + 0x50);
    *(f32 *)((char *)arg0 + 0x10) = (f32) (*(f32 *)((char *)arg0 + 0x74) + (*(f32 *)((char *)arg0 + 0x70) * func_001E3EC8(*(f32 *)((char *)arg0 + 0x24))));
    temp_f2 = *(f32 *)((char *)arg0 + 0x70) * func_001E3EC8(*(f32 *)((char *)arg0 + 0x24));
    *(s8 *)((char *)arg0 + 2) = 1;
    *(f32 *)((char *)arg0 + 0x18) = (f32) (*(f32 *)((char *)arg0 + 0x78) + temp_f2);
    *(f32 *)((char *)arg0 + 0x8C) = (f32) ((*(f32 *)((char *)arg0 + 0x8C) - *(f32 *)((char *)arg0 + 0x88)) / (f32) (*(s32 *)((char *)arg0 + 0x50) - *(s32 *)((char *)arg0 + 0x58)));
}

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eA); the angle wrap through a local stored at
   once; a pointer local for D_001FF340. Names, types and offsets are Unconfirmed readings. */
void func_0015D858(char *arg0) {
    f32 t;
    f32 *g;
    f32 r;

    t = *(f32 *)(arg0 + 0x24) + *(f32 *)(arg0 + 0x7C);
    *(f32 *)(arg0 + 0x24) = t;
    r = (3.1415927f < t) ? t - 6.2831855f : (t < -3.1415927f) ? t - -6.2831855f : t - 0.0f;
    *(f32 *)(arg0 + 0x24) = r;
    *(f32 *)(arg0 + 0x80) += *(f32 *)(arg0 + 0x84);
    if (*(u32 *)(arg0 + 0xC) > *(u32 *)(arg0 + 0x58)) {
        *(f32 *)(arg0 + 0x88) += *(f32 *)(arg0 + 0x8C);
    }
    *(f32 *)(arg0 + 0x70) += *(f32 *)(arg0 + 0x88);
    *(f32 *)(arg0 + 0x14) += *(f32 *)(arg0 + 0x80);
    if (*(u8 *)(arg0 + 0x6F) & 0xF0) {
        g = (f32 *)D_001FF340;
        *(f32 *)(arg0 + 0x10) = g[0] + *(f32 *)(arg0 + 0x70) * func_001E3EC8(*(f32 *)(arg0 + 0x24));
        *(f32 *)(arg0 + 0x18) = g[2] + *(f32 *)(arg0 + 0x70) * func_001E3DE0(*(f32 *)(arg0 + 0x24));
    } else {
        *(f32 *)(arg0 + 0x10) = *(f32 *)(arg0 + 0x74) + *(f32 *)(arg0 + 0x70) * func_001E3EC8(*(f32 *)(arg0 + 0x24));
        *(f32 *)(arg0 + 0x18) = *(f32 *)(arg0 + 0x78) + *(f32 *)(arg0 + 0x70) * func_001E3DE0(*(f32 *)(arg0 + 0x24));
    }
    *(f32 *)(arg0 + 0x40) -= *(f32 *)(arg0 + 0x40) / (f32)*(u32 *)(arg0 + 0xC);
    *(f32 *)(arg0 + 0x44) -= *(f32 *)(arg0 + 0x44) / (f32)*(u32 *)(arg0 + 0xC);
    *(f32 *)(arg0 + 0x48) -= *(f32 *)(arg0 + 0x48) / (f32)*(u32 *)(arg0 + 0xC);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; two func_001E3EC8 results in locals; the
   second test written b > 0 first. Names, types and offsets are Unconfirmed readings. */
void func_0015DA68(void *arg0) {
    s32 n;
    s32 a;
    s32 b;
    f32 t;

    *(s32 *)((char *)arg0 + 0xC) = *(s32 *)((char *)arg0 + 0x50);
    t = func_001E3EC8(*(f32 *)((char *)arg0 + 0x24));
    *(f32 *)((char *)arg0 + 0x10) = *(f32 *)((char *)arg0 + 0x74) + *(f32 *)((char *)arg0 + 0x70) * t;
    t = func_001E3EC8(*(f32 *)((char *)arg0 + 0x24));
    *(f32 *)((char *)arg0 + 0x18) = *(f32 *)((char *)arg0 + 0x78) + *(f32 *)((char *)arg0 + 0x70) * t;
    n = *(s32 *)((char *)arg0 + 0x50);
    a = n - *(s32 *)((char *)arg0 + 0x58);
    b = n - *(s32 *)((char *)arg0 + 0x5C);
    if (a > 0) {
        *(f32 *)((char *)arg0 + 0x8C) = (*(f32 *)((char *)arg0 + 0x8C) - *(f32 *)((char *)arg0 + 0x88)) / (f32)a;
    } else {
        *(f32 *)((char *)arg0 + 0x8C) = 0.0f;
    }
    if (b > 0) {
        *(s32 *)((char *)arg0 + 0x64) = (*(s32 *)((char *)arg0 + 0x64) - *(s32 *)((char *)arg0 + 0x60)) / b;
    } else {
        *(s32 *)((char *)arg0 + 0x64) = 0;
    }
    *(s8 *)((char *)arg0 + 2) = 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0015DB38);

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_0015DDB8(char *arg0) {
    *(s8 *)(arg0 + 2) = 0;
    *(s32 *)(arg0 + 0xC) = *(s32 *)(arg0 + 0x50);
    *(f32 *)(arg0 + 0x80) = *(f32 *)(arg0 + 0x20);
    *(f32 *)(arg0 + 0x20) = -*(f32 *)(arg0 + 0x80);
    *(s32 *)(arg0 + 0x54) += 1;
    *(s32 *)(arg0 + 0x58) %= 3;
}

extern s32 D_003306F8[][4];
extern const Vec4A D_00354DA0;
extern void func_0015E118(char *);
extern s32 func_0015E2C0(char *, char *, f32 *);
extern void func_0015E4B8(char *, char *);

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eA); a goto loop (a do / while hoists the
   constants); both + 0x400 indices unfolded; D_003306F8 as s32 [][4]; v[3] copied from D_00354DA0 and never read
   (ruling 3.18: the game makes that copy); func_0015E118 declared void (its result unused). Names, types and
   offsets are Unconfirmed readings. */
void func_0015DE00(char *arg0) {
    Vec4A v[4]; /* v[3] filled and never read: the game makes these stores (ruling 3.18) */
    s32 n;
    s32 a;
    s32 b;
    s32 t;
    f32 r;
    f32 c;
    f32 f;

    n = 0;
    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    if (*(u8 *)(arg0 + 0x6F) != 0) {
        func_0015E118(arg0);
    }
    if (*(s32 *)(arg0 + 0xC) != *(s32 *)(arg0 + 0x60)) {
        return;
    }
loop:
    {
        func_001C9B18((s32)&v[1], arg0 + 0x20);
        v[1].v[0] = *(f32 *)(arg0 + 0x80);
        a = (s32)(v[1].v[0] * 4096.0f / 6.2831855f) & 0xFFF;
        b = (s32)(v[1].v[1] * 4096.0f / 6.2831855f) & 0xFFF;
        func_001C9B18((s32)&v[0], arg0 + 0x10);
        r = *(f32 *)(arg0 + 0x38) * 49.0f;
        c = r * *(f32 *)((char *)D_001F0380 + ((a + 0x400) << 2));
        v[0].v[0] -= c * D_001F0380[b];
        v[0].v[1] -= r * D_001F0380[a];
        v[0].v[2] -= c * *(f32 *)((char *)D_001F0380 + ((b + 0x400) << 2));
        if (func_0015E2C0(arg0, (char *)&v[0], v[1].v) != 0) {
            return;
        }
        func_001E9B0C(&v[2], 0, 0x10);
        v[2].v[3] = 1.0f;
        v[3] = D_00354DA0;
        func_00162CB8((s32 *)(arg0 + 0x50), (s32)D_00248880);
        t = D_003306F8[*(s32 *)(arg0 + 0x58)][func_001E9C70() % 4];
        func_001C9B18((s32)&v[2], arg0 + 0x30);
        if (n != 0) {
            func_0015E4B8(arg0, (char *)D_002488A0);
            f = v[2].v[2];
            v[2].v[0] *= 0.5f;
            v[2].v[1] *= 0.5f;
            if (f > 0.25f) {
                f *= 0.75f;
            }
            v[2].v[2] = f;
        }
        func_00158AD8(t, 0x2B, &v[0], &v[1], &v[2], arg0 + 0x40);
        if (n == 0) {
            if ((f32)(func_001E9C70() & 0xFFFF) * 1.5258789e-05f > (f32)*(s32 *)(arg0 + 0x64) / 100.0f) {
                n = 1;
                goto loop;
            }
        }
    }
    *(u8 *)(arg0 + 0x6F) &= 0xF0;
}

extern const Vec4A D_00354DB0;

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_0015E118(char *arg0) {
    Vec4A v[2];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    v[1] = D_00354DB0;
    if (*(s32 *)(arg0 + 0x54) & 7) {
        return;
    }
    D_00248880[0] = 0xC;
    D_00248880[1] = 8;
    D_00248880[7] = 0;
    D_002488A0[4] = 1.0471976f;
    D_002488A0[6] = 192.0f;
    D_002488A0[5] = 192.0f;
    D_002488A0[7] = 64.0f;
    v[1].v[1] = (f32)(func_001E9C70() & 0xFFFF) / 65536.0f * 2.75f + 0.75f;
    func_001C9B18((s32)&v[0], arg0 + 0x10);
    v[0].v[0] += 32.0f - (f32)(func_001E9C70() & 0xFFFF) / 65536.0f * 64.0f;
    v[0].v[1] += 32.0f - (f32)(func_001E9C70() & 0xFFFF) / 65536.0f * 64.0f;
    v[0].v[2] += 32.0f - (f32)(func_001E9C70() & 0xFFFF) / 65536.0f * 64.0f;
    func_00158AD8(0x22, 0x10, &v[0], arg0 + 0x20, &v[1], arg0 + 0x40);
}

extern s32 func_00162A40(void *, void *, void *, f32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a stack vector filled 0, C, 4, 8; the
   result set in each branch; two wraps (in place, then a new local). Names, types and offsets are Unconfirmed
   readings. */
s32 func_0015E2C0(char *arg0, char *arg1, f32 *arg2) {
    f32 sp[4];
    f32 d;
    f32 r;
    f32 t;
    f32 u;

    func_001E9B0C(sp, 0, 0x10);
    sp[0] = *(f32 *)(arg0 + 0x74);
    sp[3] = 1.0f;
    sp[1] = *(f32 *)(arg0 + 0x78);
    sp[2] = *(f32 *)(arg0 + 0x7C);
    func_00162A40(arg1, arg2, sp, 3.1415927f);
    d = func_00111480(sp, arg1);
    if (*(f32 *)(arg0 + 0x70) <= 0.0f) {
        r = 0.0f;
    } else {
        r = (d * 1.5707964f) / *(f32 *)(arg0 + 0x70);
    }
    if (d < *(f32 *)(arg0 + 0x38) * 50.0f || (*(s32 *)(arg0 + 0x54) > *(s32 *)(arg0 + 0x68) && *(s32 *)(arg0 + 0x68) != 0)) {
        *(u8 *)(arg0 + 0x6F) &= 0xF0;
        return 1;
    }
    t = arg2[0] + (r * 0.5f - r * ((f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f));
    arg2[0] = t;
    if (3.1415927f < t) t -= 6.2831855f; else if (t < -3.1415927f) t -= -6.2831855f; else t -= 0.0f;
    arg2[0] = t;
    u = arg2[1] + (r * 0.5f - r * ((f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f));
    arg2[1] = u;
    arg2[1] = u - (3.1415927f < u ? 6.2831855f : (u < -3.1415927f ? -6.2831855f : 0.0f));
    return 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00160CE0's form with a double 0.5;
   the wrap through a second local. Names, types and offsets are Unconfirmed readings. */
void func_0015E4B8(char *a0, char *a1) {
    float v[4];
    float r;
    float a;
    float b;

    func_001E9B0C(v, 0, 0x10);
    v[0] = *(float *)(a1 + 4);
    v[3] = 1.0f;
    v[1] = *(float *)(a1 + 8);
    v[2] = *(float *)(a1 + 0xC);
    r = func_00111480(v, a0 + 0x10) * 0.5;
    func_001CA018(v, v, a0 + 0x10);
    a = func_001E41B8(-v[0], -v[2]);
    a += 0.5235988f - (float)(func_001E9C70() & 0xFFFF) * (1.0f / 65536.0f) * 1.0471976f;
    b = a - ((3.1415927f < a) ? 6.2831855f : ((a < -3.1415927f) ? -6.2831855f : 0.0f));
    a = b;
    *(float *)(a1 + 4) = *(float *)(a0 + 0x10) - r * func_001E3EC8(a);
    *(float *)(a1 + 8) = *(float *)(a0 + 0x14);
    *(float *)(a1 + 0xC) = *(float *)(a0 + 0x18) - r * func_001E3DE0(a);
}

extern void func_0015E968(void *);
/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_0015E628(char *a0) {
    f32 d; f32 h; s32 t;
    t = *(s32 *)(a0 + 0x50);
    h = *(f32 *)(a0 + 0x30);
    d = (f32)(t - *(s32 *)(a0 + 0x54));
    *(s32 *)(a0 + 0xC) = t;
    *(f32 *)(a0 + 0x7C) = (*(f32 *)(a0 + 0x34) - h) / (f32)t;
    *(f32 *)(a0 + 0x3C) = 1.0f;
    *(f32 *)(a0 + 0x34) = h;
    *(f32 *)(a0 + 0x38) = h;
    *(f32 *)(a0 + 0x84) = (*(f32 *)(a0 + 0x84) - *(f32 *)(a0 + 0x40)) / d;
    *(s32 *)(a0 + 0x68) = (s32)((*(f32 *)(a0 + 0x24) * 4096.0f) / 6.2831855f) & 0xFFF;
    *(f32 *)(a0 + 0x88) = (*(f32 *)(a0 + 0x88) - *(f32 *)(a0 + 0x44)) / d;
    *(f32 *)(a0 + 0x8C) = (*(f32 *)(a0 + 0x8C) - *(f32 *)(a0 + 0x48)) / d;
    func_0015E968(a0);
    *(s8 *)(a0 + 2) = 1;
}

/* ER-320: the fade-clamp family; the third 255 clamp's sum through its own temporary (recipes 2.99). Names, types
   and offsets are Unconfirmed readings. */
void func_0015E728(void *arg0) {
    f32 c3;
    f32 a, b, c, v, r, q, r2, w, x, w2, x2;
    s32 n, m;
    f32 lim;
    s32 k;
    f32 s;
    f32 t;
    f32 u;
    f32 c0;
    f32 s0;

    k = *(s32 *)((char *)arg0 + 0x68);
    s = *(f32 *)((char *)arg0 + 0x70);
    c0 = D_001F0380[k];
    s0 = D_001F0380[k + 0x400];
    *(f32 *)((char *)arg0 + 0x10) -= s * c0;
    *(f32 *)((char *)arg0 + 0x18) -= s * s0;
    func_0015E968(arg0);
    t = *(f32 *)((char *)arg0 + 0x28) + *(f32 *)((char *)arg0 + 0x78);
    *(f32 *)((char *)arg0 + 0x28) = t;
    *(f32 *)((char *)arg0 + 0x70) += *(f32 *)((char *)arg0 + 0x74);
    if (3.1415927f < t) u = t - 6.2831855f; else if (t < -3.1415927f) u = t - -6.2831855f; else u = t - 0.0f;
    *(f32 *)((char *)arg0 + 0x28) = u;
    *(f32 *)((char *)arg0 + 0x30) += (*(s32 *)((char *)arg0 + 0x6C) & 2) ? 0.0f : *(f32 *)((char *)arg0 + 0x7C);
    *(f32 *)((char *)arg0 + 0x34) += (*(s32 *)((char *)arg0 + 0x6C) & 4) ? 0.0f : *(f32 *)((char *)arg0 + 0x7C);
    *(f32 *)((char *)arg0 + 0x38) += (*(s32 *)((char *)arg0 + 0x6C) & 8) ? 0.0f : *(f32 *)((char *)arg0 + 0x7C);
    if (*(s32 *)((char *)arg0 + 0x6C) & 1) {
        return;
    }
    n = *(s32 *)((char *)arg0 + 0xC);
    m = *(s32 *)((char *)arg0 + 0x54);
    if ((u32)m < (u32)n) {
        lim = 255.0f;
        w = *(f32 *)((char *)arg0 + 0x40) + *(f32 *)((char *)arg0 + 0x84);
        if (!(w < lim)) {
            r = lim;
        } else {
            r = w;
        }
        *(f32 *)((char *)arg0 + 0x40) = r;
        x = *(f32 *)((char *)arg0 + 0x44) + *(f32 *)((char *)arg0 + 0x88);
        if (!(x < lim)) {
            r = lim;
        } else {
            r = x;
        }
        *(f32 *)((char *)arg0 + 0x44) = r;
        c3 = *(f32 *)((char *)arg0 + 0x48) + *(f32 *)((char *)arg0 + 0x8C);
        if (!(c3 < lim)) {
            v = lim;
        } else {
            v = c3;
        }
    } else {
        a = *(f32 *)((char *)arg0 + 0x40);
        b = *(f32 *)((char *)arg0 + 0x44);
        c = *(f32 *)((char *)arg0 + 0x48);
        if (n == m) {
            q = 1.0f / (f32)n;
            *(f32 *)((char *)arg0 + 0x84) = a * q;
            *(f32 *)((char *)arg0 + 0x88) = b * q;
            *(f32 *)((char *)arg0 + 0x8C) = c * q;
        }
        lim = 0.0f;
        w2 = a - *(f32 *)((char *)arg0 + 0x84);
        if (!(lim < w2)) {
            r2 = lim;
        } else {
            r2 = w2;
        }
        *(f32 *)((char *)arg0 + 0x40) = r2;
        x2 = b - *(f32 *)((char *)arg0 + 0x88);
        if (!(lim < x2)) {
            r2 = lim;
        } else {
            r2 = x2;
        }
        *(f32 *)((char *)arg0 + 0x44) = r2;
        v = c - *(f32 *)((char *)arg0 + 0x8C);
        if (!(lim < v)) {
            v = lim;
        }
    }
    *(f32 *)((char *)arg0 + 0x48) = v;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0015E968(void *arg0) {
    *(f32 *)((char *)arg0 + 0x14) = (f32) ((f32) *(s32 *)((char *)arg0 + 0x58) - (*(f32 *)((char *)arg0 + 0x80) * *(f32 *)((char *)arg0 + 0x34)));
}

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_0015E988(char *a0) {
    f32 d; f32 h; s32 t;
    t = *(s32 *)(a0 + 0x50);
    h = *(f32 *)(a0 + 0x30);
    d = (f32)(t - *(s32 *)(a0 + 0x54));
    *(s32 *)(a0 + 0xC) = t;
    *(f32 *)(a0 + 0x7C) = (*(f32 *)(a0 + 0x34) - h) / (f32)t;
    *(f32 *)(a0 + 0x3C) = 1.0f;
    *(f32 *)(a0 + 0x34) = h;
    *(f32 *)(a0 + 0x38) = h;
    *(f32 *)(a0 + 0x84) = (*(f32 *)(a0 + 0x84) - *(f32 *)(a0 + 0x40)) / d;
    *(s32 *)(a0 + 0x68) = (s32)((*(f32 *)(a0 + 0x24) * 4096.0f) / 6.2831855f) & 0xFFF;
    *(f32 *)(a0 + 0x88) = (*(f32 *)(a0 + 0x88) - *(f32 *)(a0 + 0x44)) / d;
    *(f32 *)(a0 + 0x8C) = (*(f32 *)(a0 + 0x8C) - *(f32 *)(a0 + 0x48)) / d;
    func_0015E968(a0);
    *(s8 *)(a0 + 2) = 0;
}

void func_0015EA88(void) {
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the 0x68 value computed first and stored
   last; the rest in a climbed order. Names, types and offsets are Unconfirmed readings. */
void func_0015EA90(void *arg0) {
    f32 temp_f4;
    f32 temp_f7;
    f32 temp_f9;
    s32 temp_3;
    s32 a;

    a = (s32) ((s32) (((*(f32 *)((char *)arg0 + 0x78)) * 4096.0f) / 6.2831855f) & 0xFFF);
    temp_3 = (*(s32 *)((char *)arg0 + 0x50));
    temp_f9 = (*(f32 *)((char *)arg0 + 0x30));
    temp_f7 = (f32) (temp_3 - (*(s32 *)((char *)arg0 + 0x54)));
    (*(s32 *)((char *)arg0 + 0xC)) = temp_3;
    temp_f4 = ((*(f32 *)((char *)arg0 + 0x34)) - temp_f9) / (f32) temp_3;
    (*(f32 *)((char *)arg0 + 0x3C)) = 1.0f;
    (*(s8 *)((char *)arg0 + 2)) = 0;
    (*(f32 *)((char *)arg0 + 0x34)) = temp_f9;
    (*(f32 *)((char *)arg0 + 0x38)) = temp_f9;
    (*(f32 *)((char *)arg0 + 0x7C)) = temp_f4;
    (*(f32 *)((char *)arg0 + 0x84)) = (f32) (((*(f32 *)((char *)arg0 + 0x84)) - (*(f32 *)((char *)arg0 + 0x40))) / temp_f7);
    (*(f32 *)((char *)arg0 + 0x88)) = (f32) (((*(f32 *)((char *)arg0 + 0x88)) - (*(f32 *)((char *)arg0 + 0x44))) / temp_f7);
    (*(f32 *)((char *)arg0 + 0x8C)) = (f32) (((*(f32 *)((char *)arg0 + 0x8C)) - (*(f32 *)((char *)arg0 + 0x48))) / temp_f7);
    *(s32 *)((char *)arg0 + 0x68) = a;
}

/* ER-320: the fade-clamp family with func_00161328's clamp section (recipes 2.99); the two table values read
   into locals first, the flag word read at each test. Names, types and offsets are Unconfirmed readings. */
void func_0015EB70(void *arg0) {
    char *p = arg0;
    s32 i;
    f32 s;
    f32 d0, d2;
    f32 a1, b1, c1, v1, r1, q, r2, w, x1, w2, x2, yy;
    s32 nn, m;
    f32 lim;

    i = *(s32 *)(p + 0x68);
    s = *(f32 *)(p + 0x70);
    d0 = D_001F0380[i];
    d2 = D_001F0380[i + 0x400];
    *(f32 *)(p + 0x10) -= s * d0;
    *(f32 *)(p + 0x18) -= s * d2;
    *(f32 *)(p + 0x70) = s + *(f32 *)(p + 0x74);
    *(f32 *)(p + 0x30) += (*(s32 *)(p + 0x6C) & 2) ? 0.0f : *(f32 *)(p + 0x7C);
    *(f32 *)(p + 0x34) += (*(s32 *)(p + 0x6C) & 4) ? 0.0f : *(f32 *)(p + 0x7C);
    *(f32 *)(p + 0x38) += (*(s32 *)(p + 0x6C) & 8) ? 0.0f : *(f32 *)(p + 0x7C);
    if (*(s32 *)(p + 0x6C) & 1) {
        return;
    }
    nn = *(s32 *)(p + 0xC);
    m = *(s32 *)(p + 0x54);
    if ((u32)m < (u32)nn) {
        lim = 255.0f;
        w = *(f32 *)(p + 0x40) + *(f32 *)(p + 0x84);
        if (!(w < lim)) {
            r1 = lim;
        } else {
            r1 = w;
        }
        *(f32 *)(p + 0x40) = r1;
        x1 = *(f32 *)(p + 0x44) + *(f32 *)(p + 0x88);
        if (!(x1 < lim)) {
            r1 = lim;
        } else {
            r1 = x1;
        }
        *(f32 *)(p + 0x44) = r1;
        yy = *(f32 *)(p + 0x48) + *(f32 *)(p + 0x8C);
        if (!(yy < lim)) {
            v1 = lim;
        } else {
            v1 = yy;
        }
    } else {
        a1 = *(f32 *)(p + 0x40);
        b1 = *(f32 *)(p + 0x44);
        c1 = *(f32 *)(p + 0x48);
        if (nn == m) {
            q = 1.0f / (f32)nn;
            *(f32 *)(p + 0x84) = a1 * q;
            *(f32 *)(p + 0x88) = b1 * q;
            *(f32 *)(p + 0x8C) = c1 * q;
        }
        lim = 0.0f;
        w2 = a1 - *(f32 *)(p + 0x84);
        if (!(lim < w2)) {
            r2 = lim;
        } else {
            r2 = w2;
        }
        *(f32 *)(p + 0x40) = r2;
        x2 = b1 - *(f32 *)(p + 0x88);
        if (!(lim < x2)) {
            r2 = lim;
        } else {
            r2 = x2;
        }
        *(f32 *)(p + 0x44) = r2;
        v1 = c1 - *(f32 *)(p + 0x8C);
        if (!(lim < v1)) {
            v1 = lim;
        }
    }
    *(f32 *)(p + 0x48) = v1;
}

extern void func_0017CC28(f32 *arg0, s32 arg1, f32 s);
extern s32 D_0035B8E8;

INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354B90);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354BA0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354BB0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354BC0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354BD0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354BE0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354BF0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354C00);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354C10);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354C20);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354C30);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354C40);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354C50);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354C60);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354C70);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354C80);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354C90);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354CA0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354CB0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354CC0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354CD0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354CE0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354CF0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354D00);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354D10);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354D20);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354D30);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354D40);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354D50);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354D60);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354D70);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354D80);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354D90);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354DA0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354DB0);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_0015ED58(char *arg0) {
    s32 r;
    f32 z;

    *(s32 *)(arg0 + 0xC) = 0xB4;
    *(s8 *)(arg0 + 2) = 1;
    *(f32 *)(arg0 + 0x20) = (f32)(func_001E9C70() & 0xFFFF) / 65536.0f * 3.1415927f + -1.5707964f;
    *(f32 *)(arg0 + 0x24) = (f32)(func_001E9C70() & 0xFFFF) / 65536.0f * 6.2831855f + -3.1415927f;
    *(s32 *)(arg0 + 0x68) = (s32)(*(f32 *)(arg0 + 0x20) * 4096.0f / 6.2831855f) & 0xFFF;
    *(f32 *)(arg0 + 0x28) = 0.0f;
    *(s32 *)(arg0 + 0x50) = 0;
    *(s32 *)(arg0 + 0x58) = 0;
    *(s32 *)(arg0 + 0x6C) = (s32)(*(f32 *)(arg0 + 0x24) * 4096.0f / 6.2831855f) & 0xFFF;
    *(s32 *)(arg0 + 0x70) = 0;
    *(f32 *)(arg0 + 0x2C) = 1.0f;
    *(f32 *)(arg0 + 0x74) = (f32)(func_001E9C70() & 0xFFFF) / 65536.0f * 0.001f + 0.005;
    z = 0.0f;
    *(f32 *)(arg0 + 0x80) = z;
    *(f32 *)(arg0 + 0x7C) = z;
    *(f32 *)(arg0 + 0x78) = z;
    r = func_001E9C70();
    *(f32 *)(arg0 + 0x88) = ((f32)*(s8 *)(D_0035B8E8 + *(s32 *)(arg0 + 0x54) * 0x80 + 1) * 0.2 + (f32)(r & 0xFFFF) / 65536.0f) * 0.5;
    *(f32 *)(arg0 + 0x8C) = -*(f32 *)(arg0 + 0x88) / 60.0;
    func_0017CC28((f32 *)(arg0 + 0x40), *(s8 *)(D_0035B8E8 + *(s32 *)(arg0 + 0x54) * 0x80), 1.0f);
}

extern char D_00330928[];
extern int D_0035B810;

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a call through D_00330928's table, then
   (f32) of the masked counter. Names, types and offsets are Unconfirmed readings. */
void func_0015EF70(void *arg0) {
    (*(void (**)(void *))(D_00330928 + *(s32 *)((char *)arg0 + 0x50) * 4))(arg0);
    *(f32 *)((char *)arg0 + 0x28) = (f32)(u32)(D_0035B810 & 0x3F) * 0.015625f * 6.2831855f + -3.1415927f;
}

extern const Vec4A D_00354DD0;
extern void func_00163300(void *arg0, s8 *arg1);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; one parameter (the code never uses $a1); a
   Vec4A copy of D_00354DD0 (ruling 3.15's type); the a58 == 0 branch first. Names, types and offsets are
   Unconfirmed readings. */
void func_0015F000(void *arg0) {
    Vec4A sp;
    f32 *var_6;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    s32 temp_3;
    s32 temp_5;

    sp = D_00354DD0;
    if ((u32) (*(u32 *)((char *)arg0 + 0xC)) >= 0x79U) {
        temp_5 = (*(s32 *)((char *)arg0 + 0x68));
        temp_3 = (*(s32 *)((char *)arg0 + 0x6C));
        temp_f1 = (*(f32 *)((char *)arg0 + 0x88));
        var_6 = (f32 *)((temp_5 + 0x400) * 4 + (char *)D_001F0380);
        (*(f32 *)((char *)arg0 + 0x10)) = (f32) ((*(f32 *)((char *)arg0 + 0x10)) - (temp_f1 * *var_6 * D_001F0380[temp_3]));
        (*(f32 *)((char *)arg0 + 0x14)) = (f32) ((*(f32 *)((char *)arg0 + 0x14)) - (temp_f1 * D_001F0380[temp_5]));
        (*(f32 *)((char *)arg0 + 0x18)) = (f32) ((*(f32 *)((char *)arg0 + 0x18)) - (temp_f1 * *var_6 * D_001F0380[temp_3 + 0x400]));
        (*(f32 *)((char *)arg0 + 0x88)) = (f32) (temp_f1 + (*(f32 *)((char *)arg0 + 0x8C)));
    }
    if ((*(s32 *)((char *)arg0 + 0x58)) == 0) {
        if ((u32) (*(u32 *)((char *)arg0 + 0xC)) >= 2U) {
        (*(f32 *)((char *)arg0 + 0x70)) = (f32) ((*(f32 *)((char *)arg0 + 0x70)) + (*(f32 *)((char *)arg0 + 0x74)));
    } else {
        (*(s32 *)((char *)arg0 + 0x58)) = 1;
        (*(u32 *)((char *)arg0 + 0xC)) = 2U;
        }
    } else {
        if ((*(f32 *)((char *)arg0 + 0x14)) <= -250.0f) {
            temp_f2 = (*(f32 *)((char *)arg0 + 0x74));
            (*(u32 *)((char *)arg0 + 0xC)) = 2U;
            temp_f0 = (*(f32 *)((char *)arg0 + 0x70)) - (temp_f2 * 3.0f);
            (*(f32 *)((char *)arg0 + 0x70)) = temp_f0;
            if (temp_f0 <= (temp_f2 * 10.0f)) {
                (*(s32 *)((char *)arg0 + 0x50)) = 1;
                (*(u32 *)((char *)arg0 + 0xC)) = 0x80U;
                func_00163300(arg0, (s8 *)&sp);
            }
        } else {
            (*(u32 *)((char *)arg0 + 0xC)) = 2U;
        }
    }
    (*(f32 *)((char *)arg0 + 0x14)) = (f32) ((*(f32 *)((char *)arg0 + 0x14)) - (*(f32 *)((char *)arg0 + 0x70)));
}
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354DD0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the .rodata doubles D_00354DE0 /
   D_00354DE8 written as literals 0.0016 and 0.0008 (ruling 3.10; their INCLUDE_RODATA lines dropped). Names, types
   and offsets are Unconfirmed readings. */
void func_0015F1A0(void *arg0) {
    f32 k;

    k = *(f32 *)((char *)arg0 + 0x74) * 10.0f;
    *(f32 *)((char *)arg0 + 0x14) -= k * func_001E3DE0((f32)(u32)(*(s32 *)((char *)arg0 + 0xC) & 0x7F) * 6.2831855f * 0.0078125f + -3.1415927f);
    if (*(s32 *)((char *)arg0 + 0xC) == 1) {
        *(s32 *)((char *)arg0 + 0xC) = 0x180;
        *(s32 *)((char *)arg0 + 0x50) = 2;
        *(s32 *)((char *)arg0 + 0x70) = 0;
        *(s32 *)((char *)arg0 + 0x78) = 0;
        *(f32 *)((char *)arg0 + 0x74) = 0.1f;
        *(f32 *)((char *)arg0 + 0x7C) = (f32)((f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 0.0016 + 0.0008);
    }
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the .rodata double D_00354DF0 written as
   the literal 0.92 (ruling 3.10; its INCLUDE_RODATA line dropped). Names, types and offsets are Unconfirmed
   readings. */
void func_0015F2B0(char *arg0) {
    Vec4A c;
    f32 t;
    f32 r;
    f32 u;
    f32 w;
    f32 v;
    s32 a;
    s32 k;

    t = *(f32 *)(arg0 + 0x78);
    c = D_00354DD0;
    if (t < 0.3926991f) {
        *(f32 *)(arg0 + 0x78) = t + *(f32 *)(arg0 + 0x7C);
    }
    u = *(f32 *)(arg0 + 0x24) + *(f32 *)(arg0 + 0x78);
    r = *(f32 *)(arg0 + 0x80);
    *(f32 *)(arg0 + 0x24) = u;
    k = *(u32 *)(arg0 + 0xC) < 0x80;
    a = (s32)((u * 4096.0f) / 6.2831855f) & 0xFFF;
    *(s32 *)(arg0 + 0x6C) = a;
    *(f32 *)(arg0 + 0x10) = c.v[0] + r * D_001F0380[a];
    *(f32 *)(arg0 + 0x18) = c.v[2] + r * D_001F0380[a + 0x400];
    if (k) {
        *(f32 *)(arg0 + 0x80) = r * 0.92;
        w = *(f32 *)(arg0 + 0x70) + *(f32 *)(arg0 + 0x74);
        v = *(f32 *)(arg0 + 0x14) + w;
        *(f32 *)(arg0 + 0x70) = w;
        *(f32 *)(arg0 + 0x14) = v;
        if (v < -140.45f) {
            *(u32 *)(arg0 + 0xC) = 2;
        }
    }
    if (*(u32 *)(arg0 + 0xC) == 1) {
        *(s32 *)(arg0 + 0x50) = 3;
        *(u32 *)(arg0 + 0xC) = 2;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0015F408);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0015F868(void *arg0) {
    *(s32 *)((char *)arg0 + 0xC) = 0x96;
    *(s8 *)((char *)arg0 + 2) = 1;
    *(s32 *)((char *)arg0 + 0x50) = 0;
}

extern void (*D_00330938[])(void *);
extern char D_00210BB0[];

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_0015F880(char *arg0) {
    D_00330938[*(s32 *)(arg0 + 0x50)](arg0);
    func_001C9B18((s32)(arg0 + 0x10), D_00210BB0 + *(s32 *)(arg0 + 0x54) * 0x80);
    *(f32 *)(arg0 + 0x28) = (f32)((u32)(D_0035B810 + *(s32 *)(arg0 + 0x54) * 0x14) % 0x78) / 120.0f * 6.2831855f + -3.1415927f;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0015F958);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0015FD28);

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001602A0(char *arg0) {
    f32 t;
    f32 t2;

    *(s32 *)(arg0 + 0xC) = *(s32 *)(arg0 + 0x50);
    t = *(f32 *)(arg0 + 0x70) * func_001E3EC8(*(f32 *)(arg0 + 0x24));
    *(f32 *)(arg0 + 0x74) = t * func_001E3DE0(*(f32 *)(arg0 + 0x20));
    *(f32 *)(arg0 + 0x78) = *(f32 *)(arg0 + 0x70) * func_001E3EC8(*(f32 *)(arg0 + 0x20));
    t2 = *(f32 *)(arg0 + 0x70) * func_001E3DE0(*(f32 *)(arg0 + 0x24));
    *(f32 *)(arg0 + 0x7C) = t2 * func_001E3DE0(*(f32 *)(arg0 + 0x20));
    *(s8 *)(arg0 + 2) = 1;
    *(u8 *)(arg0 + 3) |= 4;
    *(f32 *)(arg0 + 0x84) = *(f32 *)(arg0 + 0x4C);
    *(s32 *)(arg0 + 0x4C) = 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; an unsigned count conversion; the last
   stores 0x30, 0x34, 0x38. Names, types and offsets are Unconfirmed readings. */
void func_00160348(char *arg0) {
    f32 t;

    *(f32 *)(arg0 + 0x40) = *(f32 *)(arg0 + 0x40) - *(f32 *)(arg0 + 0x40) / (f32)*(u32 *)(arg0 + 0xC);
    *(f32 *)(arg0 + 0x44) = *(f32 *)(arg0 + 0x44) - *(f32 *)(arg0 + 0x44) / (f32)*(u32 *)(arg0 + 0xC);
    *(f32 *)(arg0 + 0x48) = *(f32 *)(arg0 + 0x48) - *(f32 *)(arg0 + 0x48) / (f32)*(u32 *)(arg0 + 0xC);
    *(f32 *)(arg0 + 0x4C) = *(f32 *)(arg0 + 0x4C) + ((*(f32 *)(arg0 + 0x4C) < *(f32 *)(arg0 + 0x84)) ? 4.0f : 0.0f);
    *(f32 *)(arg0 + 0x74) = *(f32 *)(arg0 + 0x74) * 0.99f - D_0034C310[0];
    *(f32 *)(arg0 + 0x78) = *(f32 *)(arg0 + 0x78) + 0.016f;
    *(f32 *)(arg0 + 0x7C) = *(f32 *)(arg0 + 0x7C) * 0.99f - D_0034C310[2];
    *(f32 *)(arg0 + 0x10) -= *(f32 *)(arg0 + 0x74);
    *(f32 *)(arg0 + 0x14) -= *(f32 *)(arg0 + 0x78);
    *(f32 *)(arg0 + 0x18) -= *(f32 *)(arg0 + 0x7C);
    t = *(f32 *)(arg0 + 0x30) + *(f32 *)(arg0 + 0x80);
    *(f32 *)(arg0 + 0x30) = t;
    *(f32 *)(arg0 + 0x34) = t;
    *(f32 *)(arg0 + 0x38) = t;
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001604C8(char *arg0) {
    *(s8 *)(arg0 + 2) = 0;
    *(s32 *)(arg0 + 0xC) = *(s32 *)(arg0 + 0x50) + 0x1E;
    *(f32 *)(arg0 + 0x80) = *(f32 *)(arg0 + 0x20);
    *(f32 *)(arg0 + 0x20) = -*(f32 *)(arg0 + 0x80);
    *(s32 *)(arg0 + 0x54) += 1;
    *(s32 *)(arg0 + 0x58) %= 3;
}

extern void func_001608F0(char *);
extern void func_00160CE0(char *a0, char *a1);

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eC); func_0015DE00's shape: a goto loop, v[3]
   filled and never read (ruling 3.18: the game makes that copy); func_001608F0 declared void (its result unused).
   Names, types and offsets are Unconfirmed readings. */
void func_00160518(char *arg0) {
    Vec4A v[4]; /* v[3] filled and never read: the game makes these stores (ruling 3.18) */
    s32 n;
    s32 a;
    s32 b;
    s32 t;
    u32 c;
    f32 r;
    f32 f;
    f32 g;

    n = 0;
    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    if (*(u8 *)(arg0 + 0x6F) & 0xF) {
        func_001608F0(arg0);
    }
    c = *(u32 *)(arg0 + 0xC);
    if (c - 0x1E != *(s32 *)(arg0 + 0x60)) {
        if (c < 0x1F) {
            if (c >= 0x1C) {
                f = 0.0f;
            } else {
                f = (f32)c / 27.0f * 0.5f;
            }
            func_0017CC28((f32 *)(arg0 + 0x40), *(u8 *)(arg0 + 0x6F) >> 4, f);
        }
        return;
    }
loop:
    func_001C9B18((s32)&v[1], arg0 + 0x20);
    v[1].v[0] = *(f32 *)(arg0 + 0x80);
    a = (s32)(v[1].v[0] * 4096.0f / 6.2831855f) & 0xFFF;
    b = (s32)(v[1].v[1] * 4096.0f / 6.2831855f) & 0xFFF;
    func_001C9B18((s32)&v[0], arg0 + 0x10);
    r = *(f32 *)(arg0 + 0x38) * 50.0f;
    v[0].v[0] -= r * D_001F0380[a + 0x400] * D_001F0380[b];
    v[0].v[1] -= r * D_001F0380[a];
    v[0].v[2] -= r * D_001F0380[a + 0x400] * D_001F0380[b + 0x400];
    if (func_00160AE8(arg0, (s32)&v[0], &v[1]) != 0) {
        return;
    }
    func_001E9B0C(&v[2], 0, 0x10);
    v[2].v[3] = 1.0f;
    v[3] = D_00354DA0;
    func_00162CB8((s32 *)(arg0 + 0x50), (s32)D_00248880);
    t = D_003306F8[*(s32 *)(arg0 + 0x58)][func_001E9C70() % 4];
    func_001C9B18((s32)&v[2], arg0 + 0x30);
    if (n != 0) {
        func_00160CE0(arg0, (char *)D_002488A0);
        g = v[2].v[2];
        v[2].v[0] *= 0.5f;
        v[2].v[1] *= 0.5f;
        if (g > 0.25f) {
            g *= 0.75f;
        }
        v[2].v[2] = g;
        D_00248880[5] = (D_00248880[5] + 100) / 2;
    }
    func_00158AD8(t, 0x32, &v[0], &v[1], &v[2], arg0 + 0x40);
    if (n == 0) {
        if ((f32)(func_001E9C70() & 0xFFFF) * 1.5258789e-05f > (f32)*(s32 *)(arg0 + 0x64) / 100.0f) {
            n = 1;
            goto loop;
        }
    }
    *(u8 *)(arg0 + 0x6F) &= 0xF0;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001608F0(char *arg0) {
    Vec4A v[3];
    f32 s;
    s32 n;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    v[1] = D_00354DB0;
    func_001E9B0C(&v[2], 0, 0x10);
    v[2].v[3] = 1.0f;
    s = *(f32 *)(arg0 + 0x38) * 64.0f;
    if (*(s32 *)(arg0 + 0x54) & 3) {
        return;
    }
//P
    D_00248880[0] = 0xC;
    D_00248880[1] = 8;
    D_00248880[7] = 0;
    n = *(u8 *)(arg0 + 0x6F) >> 4;
    D_002488A0[4] = 1.0471976f;
//Q
    func_0017CC28(&D_002488A0[5], n, 1.5f);
    func_0017CC28((f32 *)&v[2], *(u8 *)(arg0 + 0x6F) >> 4, 1.0f);
    v[1].v[1] = ((f32)(func_001E9C70() & 0xFFFF) / 65536.0f * 2.75f + 0.75f) * *(f32 *)(arg0 + 0x38);
    func_001C9B18((s32)&v[0], arg0 + 0x10);
    v[0].v[0] += s * 0.5f - s * ((f32)(func_001E9C70() & 0xFFFF) / 65536.0f);
    v[0].v[1] += s * 0.5f - s * ((f32)(func_001E9C70() & 0xFFFF) / 65536.0f);
    v[0].v[2] += s * 0.5f - s * ((f32)(func_001E9C70() & 0xFFFF) / 65536.0f);
    func_00158AD8(0x22, 0x10, &v[0], arg0 + 0x20, &v[1], &v[2]);
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a fail: label reached by goto; the two
   wraps in place and into a new local. Names, types and offsets are Unconfirmed readings. */
s32 func_00160AE8(void *arg0, s32 arg1, void *arg2) {
    f32 sp[4];
    f32 d;
    f32 r;
    f32 t;
    f32 u;
    f32 s;
    f32 x;
    s32 n;

    func_001E9B0C(sp, 0, 0x10);
    sp[0] = *(f32 *)((char *)arg0 + 0x74);
    sp[3] = 1.0f;
    sp[1] = *(f32 *)((char *)arg0 + 0x78);
    sp[2] = *(f32 *)((char *)arg0 + 0x7C);
    func_00162A40((void *)arg1, arg2, sp, 3.1415927f);
    d = func_00111480(sp, (char *)arg1);
    if (*(f32 *)((char *)arg0 + 0x70) <= 0.0f) {
        r = 0.0f;
    } else {
        r = (d * 1.5707964f) / *(f32 *)((char *)arg0 + 0x70);
    }
    if (d < *(f32 *)((char *)arg0 + 0x38) * 50.0f) {
        goto fail;
    }
    if (*(s32 *)((char *)arg0 + 0x54) > *(s32 *)((char *)arg0 + 0x68) && *(s32 *)((char *)arg0 + 0x68) != 0) {
fail:
        *(u8 *)((char *)arg0 + 0x6F) &= 0xF0;
        return 1;
    }
    x = ((r * 0.5f) - (r * ((f32) (func_001E9C70() & 0xFFFF) * 0.000015258789f)));
    t = *(f32 *)((char *)arg2 + 0);
    t += x;
    *(f32 *)((char *)arg2 + 0) = t;
    if (3.1415927f < t) t -= 6.2831855f; else if (t < -3.1415927f) t -= -6.2831855f; else t -= 0.0f;
    *(f32 *)((char *)arg2 + 0) = t;
    s = *(f32 *)((char *)arg2 + 4) + ((r * 0.5f) - (r * ((f32) (func_001E9C70() & 0xFFFF) * 0.000015258789f)));
    *(f32 *)((char *)arg2 + 4) = s;
    if (3.1415927f < s) u = s - 6.2831855f; else if (s < -3.1415927f) u = s - -6.2831855f; else u = s - 0.0f;
    *(f32 *)((char *)arg2 + 4) = u;
    return 0;
}

extern void *func_001E9B0C(void *, s32, s32);

/* ER-096: by hand from ER-080's draft; the two sin products are separate temporaries (one shared temporary swaps
   $f21 / $f22). Names, types and offsets are Unconfirmed readings. */
void func_00160CE0(char *a0, char *a1) {
    float v[4];
    float r;
    float a;
    float b;
    float e;
    float t;
    float t2;

    func_001E9B0C(v, 0, 0x10);
    v[0] = *(float *)(a1 + 4);
    v[3] = 1.0f;
    v[1] = *(float *)(a1 + 8);
    v[2] = *(float *)(a1 + 0xC);
    r = func_00111480(v, a0 + 0x10) * 0.75;
    func_001CA018(v, v, a0 + 0x10);
    a = func_001E41B8(-v[0], -v[2]);
    do {
        a += 0.5235988f - (float)(func_001E9C70() & 0xFFFF) * (1.0f / 65536.0f) * 1.0471976f;
        b = a - ((3.1415927f < a) ? 6.2831855f : ((a < -3.1415927f) ? -6.2831855f : 0.0f));
        a = b;
    } while (-0.7853982f < b || b < -2.3561945f);
    e = (float)(func_001E9C70() & 0xFFFF) * (1.0f / 65536.0f) * 6.2831855f + -3.1415927f;
    t = r * func_001E3DE0(b);
    *(float *)(a1 + 4) = *(float *)(a0 + 0x10) - t * func_001E3EC8(e);
    *(float *)(a1 + 8) = *(float *)(a0 + 0x14) - r * func_001E3EC8(b);
    t2 = r * func_001E3DE0(b);
    *(float *)(a1 + 0xC) = *(float *)(a0 + 0x18) - t2 * func_001E3DE0(e);
}

/* ER-162: ER-225's rs6 m2c draft, a MATCH under ruling 3.24 (-fstrict-aliasing for this file); names and types Unconfirmed. */
void func_00160F28(void *arg0) {
    f32 *temp_2_2;
    f32 *temp_3_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f6;
    s32 temp_2;
    s32 temp_3;

    temp_f6 = *(f32 *)((char *)arg0 + 0x20);
    temp_3 = *(s32 *)((char *)arg0 + 0x50);
    temp_f3 = (f32) temp_3;
    temp_f2 = *(f32 *)((char *)arg0 + 0x70) / temp_f3;
    *(s32 *)((char *)arg0 + 0xC) = (s32) ((temp_3 * 2) + *(s32 *)((char *)arg0 + 0x54));
    *(f32 *)((char *)arg0 + 0x70) = temp_f2;
    temp_2 = (s32) ((temp_f6 * 4096.0f) / 6.2831855f) & 0xFFF;
    temp_3_2 = (f32 *)(((temp_2 + 0x400) * 4) + (char *)D_001F0380);
    temp_2_2 = (f32 *)((temp_2 * 4) + (char *)D_001F0380);
    temp_f0 = temp_f2 * *temp_3_2 * *temp_2_2;
    *(f32 *)((char *)arg0 + 0x74) = temp_f0;
    temp_f1 = temp_f2 * *temp_2_2;
    *(f32 *)((char *)arg0 + 0x78) = temp_f1;
    temp_f0_2 = *temp_3_2;
    *(f32 *)((char *)arg0 + 0x10) = (f32) (*(f32 *)((char *)arg0 + 0x10) + (temp_f0 * temp_f3));
    *(f32 *)((char *)arg0 + 0x20) = (f32) -temp_f6;
    *(s8 *)((char *)arg0 + 2) = 0;
    temp_f2_2 = temp_f2 * temp_f0_2 * temp_f0_2;
    *(f32 *)((char *)arg0 + 0x14) = (f32) (*(f32 *)((char *)arg0 + 0x14) + (temp_f1 * temp_f3));
    *(f32 *)((char *)arg0 + 0x7C) = temp_f2_2;
    *(f32 *)((char *)arg0 + 0x18) = (f32) (*(f32 *)((char *)arg0 + 0x18) + (temp_f2_2 * temp_f3));
}

/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00161010(void *arg0) {
    if ((u32) (*(u32 *)((char *)arg0 + 0x50) + *(s32 *)((char *)arg0 + 0x54)) < (u32) *(u32 *)((char *)arg0 + 0xC)) {
        *(f32 *)((char *)arg0 + 0x10) = (f32) (*(f32 *)((char *)arg0 + 0x10) - *(f32 *)((char *)arg0 + 0x74));
        *(f32 *)((char *)arg0 + 0x14) = (f32) (*(f32 *)((char *)arg0 + 0x14) - *(f32 *)((char *)arg0 + 0x78));
        *(f32 *)((char *)arg0 + 0x18) = (f32) (*(f32 *)((char *)arg0 + 0x18) - *(f32 *)((char *)arg0 + 0x7C));
    }
    if ((u32) *(u32 *)((char *)arg0 + 0xC) < (u32) *(u32 *)((char *)arg0 + 0x50)) {
        *(f32 *)((char *)arg0 + 0x10) = (f32) (*(f32 *)((char *)arg0 + 0x10) + *(f32 *)((char *)arg0 + 0x74));
        *(f32 *)((char *)arg0 + 0x14) = (f32) (*(f32 *)((char *)arg0 + 0x14) + *(f32 *)((char *)arg0 + 0x78));
        *(f32 *)((char *)arg0 + 0x18) = (f32) (*(f32 *)((char *)arg0 + 0x18) + *(f32 *)((char *)arg0 + 0x7C));
    }
}

/* ER-322: helper E: the clamp through its own temporary, the 0x20 store before 0x24. Names, types and offsets are
   Unconfirmed readings. */
void func_001610B0(void *arg0) {
    char *p = arg0;
    f32 t;
    f32 v;
    s32 k;

    t = *(f32 *)(p + 0x30);
    *(s32 *)(p + 0xC) = *(s32 *)(p + 0x58);
    *(u8 *)(p + 3) |= 0x20;
    if (!(t < 0.0f)) v = t; else v = 0.0f;
    *(f32 *)(p + 0x30) = v;
    *(s8 *)(p + 2) = 1;
    func_001C9B18(p + 0x20, p + 0x10);
    k = (s32)(*(f32 *)(p + 0x30) * 128.0f);
    *(f32 *)(p + 0x20) = *(f32 *)(p + 0x10) + (f32)(k * 0x10);
    *(f32 *)(p + 0x24) = *(f32 *)(p + 0x14) + (f32)(k * 8);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00161160(void *arg0) {
    s32 temp_f1;

    temp_f1 = (s32) (*(f32 *)((char *)arg0 + 0x30) * 128.0f);
    *(f32 *)((char *)arg0 + 0x20) = (f32) (*(f32 *)((char *)arg0 + 0x10) + (f32) (temp_f1 * 0x10));
    *(f32 *)((char *)arg0 + 0x24) = (f32) (*(f32 *)((char *)arg0 + 0x14) + (f32) (temp_f1 * 8));
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
void func_001611B0(void *arg0) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 temp_f1_2;
    s32 temp_f3;

    temp_f2 = (*(f32 *)((char *)arg0 + 0x10));
    (*(s32 *)((char *)arg0 + 0xC)) = (s32) (*(s32 *)((char *)arg0 + 0x58));
    temp_f1 = (*(f32 *)((char *)arg0 + 0x14));
    temp_f3 = (s32) ((*(f32 *)((char *)arg0 + 0x30)) * 128.0f);
    (*(f32 *)((char *)arg0 + 0x38)) = temp_f2;
    (*(f32 *)((char *)arg0 + 0x3C)) = temp_f1;
    (*(s8 *)((char *)arg0 + 2)) = 1;
    (*(u8 *)((char *)arg0 + 3)) = (u8) ((*(u8 *)((char *)arg0 + 3)) | 0x20);
    (*(f32 *)((char *)arg0 + 0x10)) = (f32) (temp_f2 - (f32) (temp_f3 * 8));
    (*(f32 *)((char *)arg0 + 0x14)) = (f32) (temp_f1 - (f32) (temp_f3 * 4));
    func_001C9B18(arg0 + 0x20, arg0 + 0x10);
    temp_f0 = (*(f32 *)((char *)arg0 + 0x30));
    temp_f1_2 = (s32) (temp_f0 * 128.0f);
    temp_f2_2 = (f32) ((*(s32 *)((char *)arg0 + 0x58)) - (*(s32 *)((char *)arg0 + 0x5C)));
    (*(f32 *)((char *)arg0 + 0x20)) = (f32) ((*(f32 *)((char *)arg0 + 0x20)) + (f32) (temp_f1_2 * 0x10));
    (*(f32 *)((char *)arg0 + 0x24)) = (f32) ((*(f32 *)((char *)arg0 + 0x24)) + (f32) (temp_f1_2 * 8));
    (*(f32 *)((char *)arg0 + 0x34)) = (f32) (((*(f32 *)((char *)arg0 + 0x34)) - temp_f0) / temp_f2_2);
    (*(f32 *)((char *)arg0 + 0x84)) = (f32) (((*(f32 *)((char *)arg0 + 0x84)) - (*(f32 *)((char *)arg0 + 0x40))) / temp_f2_2);
    (*(f32 *)((char *)arg0 + 0x88)) = (f32) (((*(f32 *)((char *)arg0 + 0x88)) - (*(f32 *)((char *)arg0 + 0x44))) / temp_f2_2);
    (*(f32 *)((char *)arg0 + 0x8C)) = (f32) (((*(f32 *)((char *)arg0 + 0x8C)) - (*(f32 *)((char *)arg0 + 0x48))) / temp_f2_2);
    if ((*(s32 *)((char *)arg0 + 0x68)) != 0) {
        (*(s32 *)((char *)arg0 + 0x68)) = (s32) (*(f32 *)((char *)arg0 + 0x10));
    }
}

/* ER-320: the fade-clamp family; the third 255 clamp's sum through its own temporary, the store shared by both
   arms (recipes 2.99). Names, types and offsets are Unconfirmed readings. */
void func_00161328(void *arg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f5;
    s32 temp_4;
    s32 temp_f2;
    f32 a, b, c, v, r, q, r2, w, x, w2, x2;
    s32 n, m;
    f32 lim;
    f32 y;

    if ((*(s32 *)((char *)arg0 + 0x68)) != 0) {
        (*(f32 *)((char *)arg0 + 0x38)) = (f32) ((f32) (*(s32 *)((char *)arg0 + 0x68)) + ((32.0f - ((f32) (func_001E9C70() & 0xFFFF) * 0.000015258789f * 64.0f)) * 16.0f * (*(f32 *)((char *)arg0 + 0x30))));
    }
    temp_f5 = (*(f32 *)((char *)arg0 + 0x30));
    temp_4 = (*(s32 *)((char *)arg0 + 0x60)) + (*(s32 *)((char *)arg0 + 0x64));
    temp_f2 = (s32) (temp_f5 * 128.0f);
    temp_f2_2 = (f32) (temp_f2 * 8);
    (*(s32 *)((char *)arg0 + 0x60)) = temp_4;
    temp_f1 = (*(f32 *)((char *)arg0 + 0x3C)) - (f32) (temp_4 * 0x10);
    (*(f32 *)((char *)arg0 + 0x3C)) = temp_f1;
    temp_f3 = (*(f32 *)((char *)arg0 + 0x38)) - temp_f2_2;
    temp_f1_2 = temp_f1 - (f32) (temp_f2 * 4);
    (*(f32 *)((char *)arg0 + 0x10)) = temp_f3;
    (*(f32 *)((char *)arg0 + 0x14)) = temp_f1_2;
    (*(f32 *)((char *)arg0 + 0x30)) = (f32) (temp_f5 + (*(f32 *)((char *)arg0 + 0x34)));
    (*(f32 *)((char *)arg0 + 0x20)) = (f32) (temp_f3 + (f32) (temp_f2 * 0x10));
    (*(f32 *)((char *)arg0 + 0x24)) = (f32) (temp_f1_2 + temp_f2_2);
    if (*(s32 *)((char *)arg0 + 0x6C) & 1) {
        return;
    }
    n = *(s32 *)((char *)arg0 + 0xC);
    m = *(s32 *)((char *)arg0 + 0x5C);
    if ((u32)m < (u32)n) {
        lim = 255.0f;
        w = *(f32 *)((char *)arg0 + 0x40) + *(f32 *)((char *)arg0 + 0x84);
        if (!(w < lim)) {
            r = lim;
        } else {
            r = w;
        }
        *(f32 *)((char *)arg0 + 0x40) = r;
        x = *(f32 *)((char *)arg0 + 0x44) + *(f32 *)((char *)arg0 + 0x88);
        if (!(x < lim)) {
            r = lim;
        } else {
            r = x;
        }
        *(f32 *)((char *)arg0 + 0x44) = r;
        y = *(f32 *)((char *)arg0 + 0x48) + *(f32 *)((char *)arg0 + 0x8C);
        if (!(y < lim)) {
            v = lim;
        } else {
            v = y;
        }
    } else {
        a = *(f32 *)((char *)arg0 + 0x40);
        b = *(f32 *)((char *)arg0 + 0x44);
        c = *(f32 *)((char *)arg0 + 0x48);
        if (n == m) {
            q = 1.0f / (f32)n;
            *(f32 *)((char *)arg0 + 0x84) = a * q;
            *(f32 *)((char *)arg0 + 0x88) = b * q;
            *(f32 *)((char *)arg0 + 0x8C) = c * q;
        }
        lim = 0.0f;
        w2 = a - *(f32 *)((char *)arg0 + 0x84);
        if (!(lim < w2)) {
            r2 = lim;
        } else {
            r2 = w2;
        }
        *(f32 *)((char *)arg0 + 0x40) = r2;
        x2 = b - *(f32 *)((char *)arg0 + 0x88);
        if (!(lim < x2)) {
            r2 = lim;
        } else {
            r2 = x2;
        }
        *(f32 *)((char *)arg0 + 0x44) = r2;
        v = c - *(f32 *)((char *)arg0 + 0x8C);
        if (!(lim < v)) {
            v = lim;
        }
    }
    *(f32 *)((char *)arg0 + 0x48) = v;
}

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00161568(void *arg0) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f8;

    *(s8 *)((char *)arg0 + 2) = 1;
    *(s32 *)((char *)arg0 + 0xC) = (s32) *(s32 *)((char *)arg0 + 0x58);
    *(u8 *)((char *)arg0 + 3) = (u8) (*(u8 *)((char *)arg0 + 3) | 0x20);
    func_001C9B18(arg0 + 0x20, arg0 + 0x10);
    temp_f1 = *(f32 *)((char *)arg0 + 0x30);
    temp_f1_2 = (f32) (*(s32 *)((char *)arg0 + 0x58) - *(s32 *)((char *)arg0 + 0x5C));
    temp_f8 = *(f32 *)((char *)arg0 + 0x10);
    temp_f0 = (f32) ((s32) (temp_f1 * 128.0f) * 0x10);
    *(f32 *)((char *)arg0 + 0x34) = (f32) ((*(f32 *)((char *)arg0 + 0x34) - temp_f1) / temp_f1_2);
    *(f32 *)((char *)arg0 + 0x24) = (f32) (*(f32 *)((char *)arg0 + 0x14) + temp_f0);
    *(f32 *)((char *)arg0 + 0x20) = (f32) (temp_f8 + temp_f0);
    *(f32 *)((char *)arg0 + 0x84) = (f32) ((*(f32 *)((char *)arg0 + 0x84) - *(f32 *)((char *)arg0 + 0x40)) / temp_f1_2);
    *(f32 *)((char *)arg0 + 0x88) = (f32) ((*(f32 *)((char *)arg0 + 0x88) - *(f32 *)((char *)arg0 + 0x44)) / temp_f1_2);
    *(f32 *)((char *)arg0 + 0x8C) = (f32) ((*(f32 *)((char *)arg0 + 0x8C) - *(f32 *)((char *)arg0 + 0x48)) / temp_f1_2);
    if (*(s32 *)((char *)arg0 + 0x68) != 0) {
        *(s32 *)((char *)arg0 + 0x68) = (s32) temp_f8;
    }
}

/* ER-320: the fade-clamp family with func_00161328's clamp section (recipes 2.99); the 0x10 field read into a
   local before the 0x30 store, the 0x20 store written before the 0x24 one. Names, types and offsets are Unconfirmed
   readings. */
void func_00161680(void *arg0) {
    char *p = arg0;
    f32 s;
    s32 k;
    f32 u;
    f32 o;
    f32 t;
    s32 n;
    f32 a1, b1, c1, v1, r1, q, r2, w, x1, w2, x2, yy;
    s32 nn, m;
    f32 lim;

    if (*(s32 *)(p + 0x68) != 0) {
        *(f32 *)(p + 0x10) = (f32)*(s32 *)(p + 0x68) + (32.0f - (f32)(func_001E9C70() & 0xFFFF) * 1.5258789e-05f * 64.0f) * 16.0f * *(f32 *)(p + 0x30);
    }
    s = *(f32 *)(p + 0x30);
    n = *(s32 *)(p + 0x60) + *(s32 *)(p + 0x64);
    k = (s32)(s * 128.0f);
    o = (f32)(k * 0x10);
    *(s32 *)(p + 0x60) = n;
    t = *(f32 *)(p + 0x14) - (f32)(n * 0x10);
    *(f32 *)(p + 0x14) = t;
    u = *(f32 *)(p + 0x10);
    *(f32 *)(p + 0x30) = s + *(f32 *)(p + 0x34);
    *(f32 *)(p + 0x20) = u + o;
    *(f32 *)(p + 0x24) = t + o;
    if (*(s32 *)(p + 0x6C) & 1) {
        return;
    }
    nn = *(s32 *)(p + 0xC);
    m = *(s32 *)(p + 0x5C);
    if ((u32)m < (u32)nn) {
        lim = 255.0f;
        w = *(f32 *)(p + 0x40) + *(f32 *)(p + 0x84);
        if (!(w < lim)) {
            r1 = lim;
        } else {
            r1 = w;
        }
        *(f32 *)(p + 0x40) = r1;
        x1 = *(f32 *)(p + 0x44) + *(f32 *)(p + 0x88);
        if (!(x1 < lim)) {
            r1 = lim;
        } else {
            r1 = x1;
        }
        *(f32 *)(p + 0x44) = r1;
        yy = *(f32 *)(p + 0x48) + *(f32 *)(p + 0x8C);
        if (!(yy < lim)) {
            v1 = lim;
        } else {
            v1 = yy;
        }
    } else {
        a1 = *(f32 *)(p + 0x40);
        b1 = *(f32 *)(p + 0x44);
        c1 = *(f32 *)(p + 0x48);
        if (nn == m) {
            q = 1.0f / (f32)nn;
            *(f32 *)(p + 0x84) = a1 * q;
            *(f32 *)(p + 0x88) = b1 * q;
            *(f32 *)(p + 0x8C) = c1 * q;
        }
        lim = 0.0f;
        w2 = a1 - *(f32 *)(p + 0x84);
        if (!(lim < w2)) {
            r2 = lim;
        } else {
            r2 = w2;
        }
        *(f32 *)(p + 0x40) = r2;
        x2 = b1 - *(f32 *)(p + 0x88);
        if (!(lim < x2)) {
            r2 = lim;
        } else {
            r2 = x2;
        }
        *(f32 *)(p + 0x44) = r2;
        v1 = c1 - *(f32 *)(p + 0x8C);
        if (!(lim < v1)) {
            v1 = lim;
        }
    }
    *(f32 *)(p + 0x48) = v1;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a table pointer local and index locals;
   the s8 store after the 0x7C store. Names, types and offsets are Unconfirmed readings. */
void func_00161898(void *arg0) {
    f32 *t;
    f32 r;
    s32 a;
    s32 b;
    s32 c;
    s32 d;

    t = D_001F0380;
    r = *(f32 *)((char *)arg0 + 0x70);
    *(s32 *)((char *)arg0 + 0xC) = *(s32 *)((char *)arg0 + 0x50);
    a = (s32)((*(f32 *)((char *)arg0 + 0x20) * 4096.0f) / 6.2831855f) & 0xFFF;
    b = (s32)((*(f32 *)((char *)arg0 + 0x24) * 4096.0f) / 6.2831855f) & 0xFFF;
    c = a + 0x400;
    d = b + 0x400;
    *(s32 *)((char *)arg0 + 0x64) = a;
    *(s32 *)((char *)arg0 + 0x68) = b;
    *(f32 *)((char *)arg0 + 0x74) = r * t[c] * t[b];
    *(f32 *)((char *)arg0 + 0x78) = r * t[a];
    *(f32 *)((char *)arg0 + 0x7C) = r * t[c] * t[d];
    *(s8 *)((char *)arg0 + 2) = 1;
}

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eA); three x -= (x - k > 0.0) ? k : 0.0f clamps
   with a double 0.0 (the game's fptodp / dpcmp calls); the 1 / n stores in order. Names, types and offsets are
   Unconfirmed readings. */
void func_00161968(char *arg0) {
    f32 f;

    *(f32 *)(arg0 + 0x10) -= *(f32 *)(arg0 + 0x74);
    *(f32 *)(arg0 + 0x14) -= *(f32 *)(arg0 + 0x78);
    *(f32 *)(arg0 + 0x18) -= *(f32 *)(arg0 + 0x7C);
    *(f32 *)(arg0 + 0x78) -= (f32)*(s32 *)(arg0 + 0x58) / 1000.0f * 0.294f;
    *(f32 *)(arg0 + 0x30) -= (*(f32 *)(arg0 + 0x30) - *(f32 *)(arg0 + 0x80) > 0.0) ? *(f32 *)(arg0 + 0x80) : 0.0f;
    *(f32 *)(arg0 + 0x34) -= (*(f32 *)(arg0 + 0x34) - *(f32 *)(arg0 + 0x80) > 0.0) ? *(f32 *)(arg0 + 0x80) : 0.0f;
    *(f32 *)(arg0 + 0x38) -= (*(f32 *)(arg0 + 0x38) - *(f32 *)(arg0 + 0x80) > 0.0) ? *(f32 *)(arg0 + 0x80) : 0.0f;
    if (*(u32 *)(arg0 + 0xC) > *(u32 *)(arg0 + 0x54)) {
        *(f32 *)(arg0 + 0x40) = (*(f32 *)(arg0 + 0x40) + *(f32 *)(arg0 + 0x84) < 255.0f) ? *(f32 *)(arg0 + 0x40) + *(f32 *)(arg0 + 0x84) : 255.0f;
        *(f32 *)(arg0 + 0x44) = (*(f32 *)(arg0 + 0x44) + *(f32 *)(arg0 + 0x88) < 255.0f) ? *(f32 *)(arg0 + 0x44) + *(f32 *)(arg0 + 0x88) : 255.0f;
        *(f32 *)(arg0 + 0x48) = (*(f32 *)(arg0 + 0x48) + *(f32 *)(arg0 + 0x8C) < 255.0f) ? *(f32 *)(arg0 + 0x48) + *(f32 *)(arg0 + 0x8C) : 255.0f;
    } else {
        if (*(u32 *)(arg0 + 0xC) == *(u32 *)(arg0 + 0x54)) {
            f = 1.0f / (f32)*(s32 *)(arg0 + 0xC);
            *(f32 *)(arg0 + 0x84) = *(f32 *)(arg0 + 0x40) * f;
            *(f32 *)(arg0 + 0x88) = *(f32 *)(arg0 + 0x44) * f;
            *(f32 *)(arg0 + 0x8C) = *(f32 *)(arg0 + 0x48) * f;
        }
        *(f32 *)(arg0 + 0x40) = (*(f32 *)(arg0 + 0x40) - *(f32 *)(arg0 + 0x84) > 0.0f) ? *(f32 *)(arg0 + 0x40) - *(f32 *)(arg0 + 0x84) : 0.0f;
        *(f32 *)(arg0 + 0x44) = (*(f32 *)(arg0 + 0x44) - *(f32 *)(arg0 + 0x88) > 0.0f) ? *(f32 *)(arg0 + 0x44) - *(f32 *)(arg0 + 0x88) : 0.0f;
        *(f32 *)(arg0 + 0x48) = (*(f32 *)(arg0 + 0x48) - *(f32 *)(arg0 + 0x8C) > 0.0f) ? *(f32 *)(arg0 + 0x48) - *(f32 *)(arg0 + 0x8C) : 0.0f;
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; D_001F0380 indexed directly; the s8 store
   after 0x7C. Names, types and offsets are Unconfirmed readings. */
void func_00161BC0(void *arg0) {
    f32 temp_f2;
    f32 temp_f5;
    s32 temp_3;
    s32 temp_4;

    temp_f5 = *(f32 *)((char *)arg0 + 0x20);
    temp_f2 = *(f32 *)((char *)arg0 + 0x70);
    *(s32 *)((char *)arg0 + 0xC) = *(s32 *)((char *)arg0 + 0x50);
    temp_3 = (s32)((temp_f5 * 4096.0f) / 6.2831855f) & 0xFFF;
    temp_4 = (s32)((*(f32 *)((char *)arg0 + 0x24) * 4096.0f) / 6.2831855f) & 0xFFF;
    *(s32 *)((char *)arg0 + 0x64) = temp_3;
    *(s32 *)((char *)arg0 + 0x68) = temp_4;
    *(f32 *)((char *)arg0 + 0x74) = temp_f2 * D_001F0380[temp_3 + 0x400] * D_001F0380[temp_4];
    *(f32 *)((char *)arg0 + 0x78) = temp_f2 * D_001F0380[temp_3];
    *(f32 *)((char *)arg0 + 0x7C) = temp_f2 * D_001F0380[temp_3 + 0x400] * D_001F0380[temp_4 + 0x400];
    *(s8 *)((char *)arg0 + 2) = 0;
    if (!(*(s32 *)((char *)arg0 + 0x6C) & 0x100)) {
        *(f32 *)((char *)arg0 + 0x20) = temp_f5 + 1.5707964f;
    }
    *(f32 *)((char *)arg0 + 0x20) = -*(f32 *)((char *)arg0 + 0x20);
}

extern void func_00161EA8(void *); /* its code never sets $v0 (ER-322) */

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; each component decayed toward zero by a
   conditional; void with a plain last call (nothing in the file calls it). Names, types and offsets are Unconfirmed
   readings. */
void func_00161CB8(void *arg0) {
    f32 y;
    f32 f;
    f32 g;
    f32 h;

    y = *(f32 *)((char *)arg0 + 0x78);
    *(f32 *)((char *)arg0 + 0x10) -= *(f32 *)((char *)arg0 + 0x74);
    *(f32 *)((char *)arg0 + 0x14) -= y;
    *(f32 *)((char *)arg0 + 0x18) -= *(f32 *)((char *)arg0 + 0x7C);
    *(f32 *)((char *)arg0 + 0x78) = y - (f32)*(s32 *)((char *)arg0 + 0x58) / 1000.0f * 0.294f;
    f = *(f32 *)((char *)arg0 + 0x30);
    *(f32 *)((char *)arg0 + 0x30) = (f - *(f32 *)((char *)arg0 + 0x80) > 0.0) ? f - *(f32 *)((char *)arg0 + 0x80) : f - 0.0f;
    g = *(f32 *)((char *)arg0 + 0x34);
    *(f32 *)((char *)arg0 + 0x34) = (g - *(f32 *)((char *)arg0 + 0x80) > 0.0) ? g - *(f32 *)((char *)arg0 + 0x80) : g - 0.0f;
    h = *(f32 *)((char *)arg0 + 0x38);
    *(f32 *)((char *)arg0 + 0x38) = (h - *(f32 *)((char *)arg0 + 0x80) > 0.0) ? h - *(f32 *)((char *)arg0 + 0x80) : h - 0.0f;
    func_00161E00(arg0);
    func_00161EA8(arg0);
}

/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00161E00(void *arg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f20;

    temp_f1 = *(f32 *)((char *)arg0 + 0x74);
    temp_f0 = *(f32 *)((char *)arg0 + 0x7C);
    temp_f20 = sqrtf((temp_f1 * temp_f1) + (temp_f0 * temp_f0));
    *(f32 *)((char *)arg0 + 0x24) = func_001E41B8(*(f32 *)((char *)arg0 + 0x74), *(f32 *)((char *)arg0 + 0x7C));
    temp_f0_2 = func_001E41B8(-*(f32 *)((char *)arg0 + 0x78), temp_f20);
    *(f32 *)((char *)arg0 + 0x20) = temp_f0_2;
    if (!(*(s32 *)((char *)arg0 + 0x6C) & 0x100)) {
        *(f32 *)((char *)arg0 + 0x20) = (f32) (temp_f0_2 + 1.5707964f);
    }
}

/* ER-322: helper J: func_00159F58's body, the third add-clamp through its own temporary, the stores 84 / 88 / 8C;
   void (its code never sets $v0; the file's extern changed from s32, its caller func_00161CB8 unchanged). Names,
   types and offsets are Unconfirmed readings. */
void func_00161EA8(void *arg0) {
    u32 n;
    u32 c;
    f32 a;
    f32 b;
    f32 d;
    f32 r;
    f32 lim;
    f32 v1;
    f32 v2;
    f32 v3;
    f32 v4;
    f32 t1;
    f32 t2;
    f32 t3;

    n = *(u32 *)((char *)arg0 + 0xC);
    c = *(u32 *)((char *)arg0 + 0x54);
    if (c < n) {
        lim = 255.0f;
        v1 = *(f32 *)((char *)arg0 + 0x40) + *(f32 *)((char *)arg0 + 0x84);
        if (!(v1 < lim)) t1 = lim; else t1 = v1;
        *(f32 *)((char *)arg0 + 0x40) = t1;
        v2 = *(f32 *)((char *)arg0 + 0x44) + *(f32 *)((char *)arg0 + 0x88);
        if (!(v2 < lim)) t1 = lim; else t1 = v2;
        t2 = *(f32 *)((char *)arg0 + 0x48) + *(f32 *)((char *)arg0 + 0x8C);
        *(f32 *)((char *)arg0 + 0x44) = t1;
        if (!(t2 < lim)) v3 = lim; else v3 = t2;
        *(f32 *)((char *)arg0 + 0x48) = v3;
    } else {
        a = *(f32 *)((char *)arg0 + 0x40);
        b = *(f32 *)((char *)arg0 + 0x44);
        d = *(f32 *)((char *)arg0 + 0x48);
        if (n == c) {
            r = 1.0f / (f32)(s32)n;
            *(f32 *)((char *)arg0 + 0x84) = a * r;
            *(f32 *)((char *)arg0 + 0x88) = b * r;
            *(f32 *)((char *)arg0 + 0x8C) = d * r;
        }
        lim = 0.0f;
        v3 = a - *(f32 *)((char *)arg0 + 0x84);
        if (!(lim < v3)) t3 = lim; else t3 = v3;
        *(f32 *)((char *)arg0 + 0x40) = t3;
        v4 = b - *(f32 *)((char *)arg0 + 0x88);
        if (!(lim < v4)) t3 = lim; else t3 = v4;
        *(f32 *)((char *)arg0 + 0x44) = t3;
        v3 = d - *(f32 *)((char *)arg0 + 0x8C);
        if (!(lim < v3)) v3 = lim;
        *(f32 *)((char *)arg0 + 0x48) = v3;
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the shifted table index from a pointer
   local; stores in a climbed order. Names, types and offsets are Unconfirmed readings. */
void func_00161FC8(void *arg0) {
    char *p = (char *)arg0;
    f32 *t;
    f32 a;
    f32 n;
    f32 r;
    s32 c;
    s32 i;
    s32 j;

    a = *(f32 *)(p + 0x20);
    c = *(s32 *)(p + 0x50);
    t = D_001F0380;
    n = (f32)c;
    r = *(f32 *)(p + 0x70);
    i = (s32)((a * 4096.0f) / 6.2831855f) & 0xFFF;
    j = (s32)((*(f32 *)(p + 0x24) * 4096.0f) / 6.2831855f) & 0xFFF;
    *(s32 *)(p + 0xC) = c + *(s32 *)(p + 0x54) + *(s32 *)(p + 0x58);
    *(s32 *)(p + 0x64) = i;
    *(f32 *)(p + 0x74) = r * *(f32 *)((char *)t + ((i + 0x400) << 2)) * *(f32 *)((char *)t + (j << 2));
    *(s32 *)(p + 0x68) = j;
    *(f32 *)(p + 0x78) = r * *(f32 *)((char *)t + (i << 2));
    *(f32 *)(p + 0x7C) = r * *(f32 *)((char *)t + ((i + 0x400) << 2)) * *(f32 *)((char *)t + ((j + 0x400) << 2));
    *(f32 *)(p + 0x20) = -a;
    *(f32 *)(p + 0x84) = (*(f32 *)(p + 0x40) - *(f32 *)(p + 0x84)) / n;
    *(f32 *)(p + 0x88) = (*(f32 *)(p + 0x44) - *(f32 *)(p + 0x88)) / n;
    *(f32 *)(p + 0x8C) = (*(f32 *)(p + 0x48) - *(f32 *)(p + 0x8C)) / n;
    *(s8 *)(p + 2) = 0;
}

void func_001634A0(void *arg0);
extern void func_001634D8(void *);

/* ER-137: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. ER-286: the early return keeps the last call a jal (recipes 2.70). */
void func_00162108(void *arg0) {
    u32 temp_3;
    u32 temp_5;

    temp_5 = *(u32 *)((char *)arg0 + 0x50);
    temp_3 = *(u32 *)((char *)arg0 + 0xC);
    if ((u32) (*(s32 *)((char *)arg0 + 0x54) + temp_5) < temp_3) {
        func_001634A0(arg0);
    } else {
        if (temp_5 < temp_3) {
            return;
        }
        if (temp_3 == temp_5) {
            *(f32 *)((char *)arg0 + 0x74) = (f32) (*(f32 *)((char *)arg0 + 0x74) / 3.0f);
            *(f32 *)((char *)arg0 + 0x78) = (f32) (*(f32 *)((char *)arg0 + 0x78) / 3.0f);
            *(f32 *)((char *)arg0 + 0x7C) = (f32) (*(f32 *)((char *)arg0 + 0x7C) / 3.0f);
        }
        func_001634D8(arg0);
    }
}

/* ER-286: from ER-188's m2c draft (rescored by ER-265), the store order found by ordersearch (recipes 2.70); names,
   types and offsets are Unconfirmed readings. */
void func_001621A8(void *arg0) {
    f32 f;

    f = *(f32 *)((char *)arg0 + 0x20);
    *(s8 *)((char *)arg0 + 2) = 1;
    *(s32 *)((char *)arg0 + 0x54) += 1;
    *(f32 *)((char *)arg0 + 0x20) = -f;
    *(f32 *)((char *)arg0 + 0x80) = f;
    *(s32 *)((char *)arg0 + 0xC) = *(s32 *)((char *)arg0 + 0x50) + 4;
}

/* ER-322: helper A: the table read written straight into the call argument (no base pointer), which gives the
   game's base-first addu; Vec4A frame (ruling 3.15), v[3] copied and never read (ruling 3.18). Names, types and
   offsets are Unconfirmed readings. */
void func_001621E0(void *arg0) {
    Vec4A v[4]; /* ruling 3.15: the 16-byte aligned vector type */
    u32 n;
    f32 f;
    s32 j;
    s32 k;
    f32 s;
    f32 h;
    char *p;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    n = *(u32 *)((char *)arg0 + 0xC);
    v[1].v[3] = 1.0f;
    if (n - 4 != *(s32 *)((char *)arg0 + 0x60)) {
        if (n < 5) {
            if (n >= 4) {
                f = 0.0f;
            } else {
                f = (f32)n / 3.0f * 0.5f;
            }
            func_0017CC28((f32 *)((char *)arg0 + 0x40), *(u8 *)((char *)arg0 + 0x6F) >> 4, f);
        }
    } else {
        func_001C9B18((s32)&v[1], (char *)arg0 + 0x20);
        v[1].v[0] = *(f32 *)((char *)arg0 + 0x80);
        j = (s32)((v[1].v[0] * 4096.0f) / 6.2831855f) & 0xFFF;
        k = (s32)((v[1].v[1] * 4096.0f) / 6.2831855f) & 0xFFF;
        func_001C9B18((s32)&v[0], (char *)arg0 + 0x10);
        s = *(f32 *)((char *)arg0 + 0x38) * 15.0f;
        h = s * D_001F0380[j + 0x400];
        v[0].v[0] -= h * D_001F0380[k];
        v[0].v[1] -= s * D_001F0380[j];
        v[0].v[2] -= h * D_001F0380[k + 0x400];
        if (func_001624A0(arg0, (s32)&v[0], &v[1]) == 0) {
            func_001E9B0C(&v[2], 0, 0x10);
            v[2].v[3] = 1.0f;
            v[3] = D_00354DA0; /* ruling 3.18: copied and never read, as the game */
            func_00162CB8((s32 *)((char *)arg0 + 0x50), (s32)D_00248880);
            func_001C9B18((s32)&v[2], (char *)arg0 + 0x30);
            if (v[2].v[2] < 0.25f) {
                v[2].v[2] = 0.25f;
            }
            func_00158AD8(D_003306F8[3][func_001E9C70() % 4], 0x3A, &v[0], &v[1], &v[2], (char *)arg0 + 0x40);
        }
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00160AE8's body: a fail: label, one
   wrap in place, one into a new local. Names, types and offsets are Unconfirmed readings. */
s32 func_001624A0(void *arg0, s32 arg1, void *arg2) {
    f32 sp[4];
    f32 d;
    f32 r;
    f32 t;
    f32 u;
    f32 s;
    f32 x;
    s32 n;

    func_001E9B0C(sp, 0, 0x10);
    sp[0] = *(f32 *)((char *)arg0 + 0x74);
    sp[3] = 1.0f;
    sp[1] = *(f32 *)((char *)arg0 + 0x78);
    sp[2] = *(f32 *)((char *)arg0 + 0x7C);
    func_00162A40((void *)arg1, arg2, sp, 3.1415927f);
    d = func_00111480(sp, (char *)arg1);
    if (*(f32 *)((char *)arg0 + 0x70) <= 0.0f) {
        r = 0.0f;
    } else {
        r = (d * 1.5707964f) / *(f32 *)((char *)arg0 + 0x70);
    }
    if (d < *(f32 *)((char *)arg0 + 0x38) * 50.0f) {
        goto fail;
    }
    if (*(s32 *)((char *)arg0 + 0x54) > *(s32 *)((char *)arg0 + 0x68) && *(s32 *)((char *)arg0 + 0x68) != 0) {
fail:
        *(u8 *)((char *)arg0 + 0x6F) &= 0xF0;
        return 1;
    }
    x = ((r * 0.5f) - (r * ((f32) (func_001E9C70() & 0xFFFF) * 0.000015258789f)));
    t = *(f32 *)((char *)arg2 + 0);
    t += x;
    *(f32 *)((char *)arg2 + 0) = t;
    if (3.1415927f < t) t -= 6.2831855f; else if (t < -3.1415927f) t -= -6.2831855f; else t -= 0.0f;
    *(f32 *)((char *)arg2 + 0) = t;
    s = *(f32 *)((char *)arg2 + 4) + ((r * 0.5f) - (r * ((f32) (func_001E9C70() & 0xFFFF) * 0.000015258789f)));
    *(f32 *)((char *)arg2 + 4) = s;
    if (3.1415927f < s) u = s - 6.2831855f; else if (s < -3.1415927f) u = s - -6.2831855f; else u = s - 0.0f;
    *(f32 *)((char *)arg2 + 4) = u;
    return 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; r % 8; a table pointer local and an index
   local; the random value read into a float before the s8 store. Names, types and offsets are Unconfirmed readings. */
void func_00162698(void *arg0) {
    f32 *t;
    s32 r;
    s32 i;
    s32 j;
    f32 f;

    *(s32 *)((char *)arg0 + 0xC) = 0xF0;
    r = func_001E9C70();
    *(s32 *)((char *)arg0 + 0x54) = 0;
    *(s8 *)((char *)arg0 + 3) = 0;
    *(s32 *)((char *)arg0 + 0x50) = (r % 8) * 8 + 0x20;
    i = (s32)(((3.1415927f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 6.2831855f) * 4096.0f) / 6.2831855f) & 0xFFF;
    t = D_001F0380;
    j = i + 0x400;
    *(f32 *)((char *)arg0 + 0x70) = t[i];
    *(f32 *)((char *)arg0 + 0x74) = t[j];
    f = (f32)(func_001E9C70() & 0xFFFF);
    *(s8 *)((char *)arg0 + 2) = 1;
    *(f32 *)((char *)arg0 + 0x78) = f * 0.000015258789f + 1.8f;
}

INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354E18);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354E20);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354E28);

/* ER-322: helper E: the three 0x48 / 0x44 / 0x40 stores written in each arm, so the game's two tails are not cross-
   jumped. The 0.02 literal takes the place of D_00354E30 (ruling 3.10; its INCLUDE_RODATA line dropped). Names,
   types and offsets are Unconfirmed readings. */
void func_001627A0(void *arg0) {
    s32 d;
    s32 r;
    f32 f;
    f32 *p;
    u32 n;
    f32 v;

    r = func_001E9C70() % (d = *(s32 *)((char *)arg0 + 0x50));
    f = *(f32 *)((char *)arg0 + 0x78);
    *(s32 *)((char *)arg0 + 0x54) = (*(s32 *)((char *)arg0 + 0x54) + (d / 4 + r)) & 0xFFF;
    p = &D_001F0380[*(s32 *)((char *)arg0 + 0x54)];
    *(f32 *)((char *)arg0 + 0x10) -= *(f32 *)((char *)arg0 + 0x70) * *p;
    *(f32 *)((char *)arg0 + 0x14) += f;
    *(f32 *)((char *)arg0 + 0x18) -= *(f32 *)((char *)arg0 + 0x74) * *p;
    *(f32 *)((char *)arg0 + 0x78) = f + 0.02;
    n = *(u32 *)((char *)arg0 + 0xC);
    if (n >= 0xB4) {
        v = (f32)(0xF0 - n) / 60.0f * 128.0f;
        *(f32 *)((char *)arg0 + 0x48) = v;
        *(f32 *)((char *)arg0 + 0x44) = v;
        *(f32 *)((char *)arg0 + 0x40) = v;
    } else if (n < 0x3C) {
        v = (f32)n / 60.0f * 128.0f;
        *(f32 *)((char *)arg0 + 0x48) = v;
        *(f32 *)((char *)arg0 + 0x44) = v;
        *(f32 *)((char *)arg0 + 0x40) = v;
    } else {
        v = 128.0f;
        *(f32 *)((char *)arg0 + 0x48) = v;
        *(f32 *)((char *)arg0 + 0x44) = v;
        *(f32 *)((char *)arg0 + 0x40) = v;
    }
}

void func_00162940(void) {
}

void func_00162948(void) {
}

void func_00162950(void) {
}

void func_00162958(void) {
}

/* ER-195: ER-198's base-pointer scan hit (recipes, ER-195): D_001FF340 read through one float pointer, the sine
   table indexed directly. Names, types and offsets are Unconfirmed readings. */
void func_00162960(char *arg0) {
    f32 *c = (f32 *)D_001FF340;
    s32 a;
    s32 b;

    a = (s32)((c[5] * 4096.0f) / 6.2831855f) & 0xFFF;
    b = (s32)((c[4] * 4096.0f) / 6.2831855f) & 0xFFF;
    *(f32 *)(arg0 + 0x10) = c[0] - D_001F0380[a] * 96.0f * D_001F0380[b + 0x400];
    *(f32 *)(arg0 + 0x14) = c[1] - D_001F0380[b] * 96.0f;
    *(f32 *)(arg0 + 0x18) = c[2] - D_001F0380[a + 0x400] * 96.0f * D_001F0380[b + 0x400];
}

extern void func_00162BF8(void *arg0, void *arg1, f32 *arg2, f32 *arg3);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the x clamp stored in each branch (cross-
   jumped); the wraps into separate results. Names, types and offsets are Unconfirmed readings. */
s32 func_00162A40(void *arg0, void *a1, void *arg2, f32 fparg0) {
    f32 sp[2];
    f32 *arg1 = a1;
    f32 d;
    f32 v;
    f32 t;
    f32 u;

    func_00162BF8(arg0, arg2, &sp[0], &sp[1]);
    d = sp[0] - arg1[0];
    if (3.1415927f < d) d -= 6.2831855f; else if (d < -3.1415927f) d -= -6.2831855f; else d -= 0.0f;
    if (!(d < fparg0) || !(-fparg0 < d)) {
        if (0.0f < d) {
            arg1[0] = arg1[0] + fparg0;
        } else {
            arg1[0] = arg1[0] - fparg0;
        }
    } else {
        arg1[0] = sp[0];
    }
    t = arg1[0];
    if (3.1415927f < t) u = t - 6.2831855f; else if (t < -3.1415927f) u = t - -6.2831855f; else u = t - 0.0f;
    arg1[0] = u;
    d = sp[1] - arg1[1];
    if (3.1415927f < d) d -= 6.2831855f; else if (d < -3.1415927f) d -= -6.2831855f; else d -= 0.0f;
    if (d < fparg0 && -fparg0 < d) {
        arg1[1] = sp[1];
    } else if (0.0f < d) {
        arg1[1] = arg1[1] + fparg0;
    } else {
        arg1[1] = arg1[1] - fparg0;
    }
    t = arg1[1];
    if (3.1415927f < t) v = t - 6.2831855f; else if (t < -3.1415927f) v = t - -6.2831855f; else v = t - 0.0f;
    arg1[1] = v;
    return 0;
}

/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00162BF8(void *arg0, void *arg1, f32 *arg2, f32 *arg3) {
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;

    temp_f21 = *(f32 *)((char *)arg1 + 8) - *(f32 *)((char *)arg0 + 8);
    temp_f20 = *(f32 *)arg1 - *(f32 *)arg0;
    temp_f22 = -(*(f32 *)((char *)arg1 + 4) - *(f32 *)((char *)arg0 + 4));
    *arg3 = func_001E41B8(-temp_f20, -temp_f21);
    *arg2 = func_001E41B8(temp_f22, sqrtf((temp_f20 * temp_f20) + (temp_f21 * temp_f21)));
}

typedef struct { u8 b[64]; } T162CB8;

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a 64-byte struct copy (typedef T162CB8,
   Unofficial). Names, types and offsets are Unconfirmed readings. */
void func_00162CB8(s32 *arg0, s32 arg1) {
    *(T162CB8 *)arg1 = *(T162CB8 *)arg0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a do-while search with an early return
   (the shape of func_001BCF68). Names, types and offsets are Unconfirmed readings. */
s32 func_00162D40(void *arg0) {
    s32 i;
    u16 n;
    u8 *p;

    n = *(u16 *)((char *)arg0 + 4);
    i = 0;
    if (n != 0) {
        p = (u8 *)(*(s32 *)((char *)arg0 + 0xE0) + 0x78);
        do {
            if (*p == 1) {
                return i & 0xFFFF;
            }
            i++;
            p += 0xA0;
        } while (i < n);
    }
    return 0x270F;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00162D80);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00162E28(char *arg0) {
    Vec4A v[4];
    f32 d;
    f32 s;
    f32 e;
    s32 i;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00354D80;
    v[3] = D_00354D70;
    *(f32 *)(arg0 + 0x20) = -*(f32 *)(arg0 + 0x20);
    for (i = 1; i < 5; i++) {
        d = (f32)i * *(f32 *)(arg0 + 0x38) * 24.0f;
        e = d * D_001F0380[*(s32 *)(arg0 + 0x64) + 0x400];
        v[0].v[0] = *(f32 *)(arg0 + 0x10) - e * D_001F0380[*(s32 *)(arg0 + 0x68)];
        v[0].v[1] = *(f32 *)(arg0 + 0x14) - d * D_001F0380[*(s32 *)(arg0 + 0x64)] - 16.0f;
        v[0].v[2] = *(f32 *)(arg0 + 0x18) - e * D_001F0380[*(s32 *)(arg0 + 0x68) + 0x400];
        D_00248880[0] = *(s32 *)(arg0 + 0x50);
        D_00248880[1] = *(s32 *)(arg0 + 0x54);
        D_00248880[2] = 0;
        D_00248880[3] = *(s32 *)(arg0 + 0x5C);
        D_00248880[7] = 0;
        D_002488A0[0] = (f32)i * 1.8f + (f32)(func_001E9C70() & 0xFFFF) * 0.0000152587890625f * 4.0f;
        s = *(f32 *)(arg0 + 0x38) * 0.25 * (f32)(5 - i);
        v[2].v[2] = s;
        v[2].v[1] = s;
        v[2].v[0] = s;
        D_002488A0[4] = s / (f32)D_00248880[0];
        D_002488A0[5] = *(f32 *)(arg0 + 0x84);
        D_002488A0[6] = *(f32 *)(arg0 + 0x88);
        D_002488A0[7] = *(f32 *)(arg0 + 0x8C);
        func_001C9B18((s32)&v[3], arg0 + 0x40);
        func_001C9B18((s32)&v[1], arg0 + 0x20);
        v[1].v[0] += 0.19634955f - (f32)(func_001E9C70() & 0xFFFF) * 0.0000152587890625f * 0.3926991f;
        v[1].v[1] += 0.5235988f - (f32)(func_001E9C70() & 0xFFFF) * 0.0000152587890625f * 1.0471976f;
        func_00158AD8(0x12, 0x21, &v[0], &v[1], &v[2], &v[3]);
    }
    *(s32 *)(arg0 + 0xC) = 1;
}

/* ER-333: f32 as its code reads: the decay path returns the third channel's new value in $f0 (as `void` the
   result cannot take $f0 and the function is 4 words off). The grow path falls off the end of the non-void
   function after the if / else (LuciDin, Thu 3 Dec 2026, about 16:03, in the ER-333 session: "Accept, place it";
   the 3.4 / 3.27 kind, number to be given by the dispatcher). PORT NOTE: on that path the caller gets whatever
   $f0 holds (the 0x8C load); a PC build returns that as-shipped value explicitly. Names, types and offsets are
   Unconfirmed readings. */
f32 func_00163158(void *arg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f8;
    f32 var_f0;
    f32 var_f1;
    f32 var_f1_2;
    u32 temp_3;
    u32 temp_5;

    temp_f3 = (*(f32 *)((char *)arg0 + 0x78));
    temp_f7 = (f32) (*(s32 *)((char *)arg0 + 0x5C));
    temp_f5 = temp_f3 - 0.294f;
    temp_f0 = (*(f32 *)((char *)arg0 + 0x14)) - temp_f3;
    temp_f8 = (*(f32 *)((char *)arg0 + 0x74));
    temp_f6 = (*(f32 *)((char *)arg0 + 0x7C));
    (*(f32 *)((char *)arg0 + 0x14)) = temp_f0;
    (*(f32 *)((char *)arg0 + 0x78)) = temp_f5;
    (*(f32 *)((char *)arg0 + 0x10)) = (f32) ((*(f32 *)((char *)arg0 + 0x10)) - temp_f8);
    (*(f32 *)((char *)arg0 + 0x18)) = (f32) ((*(f32 *)((char *)arg0 + 0x18)) - temp_f6);
    (*(f32 *)((char *)arg0 + 0x20)) = (f32) ((*(f32 *)((char *)arg0 + 0x20)) * 0.98f);
    if (temp_f7 < temp_f0) {
        (*(f32 *)((char *)arg0 + 0x14)) = temp_f7;
        (*(f32 *)((char *)arg0 + 0x74)) = (f32) (temp_f8 * 0.5f);
        (*(f32 *)((char *)arg0 + 0x78)) = (f32) (temp_f5 * -0.25f);
        (*(f32 *)((char *)arg0 + 0x7C)) = (f32) (temp_f6 * 0.5f);
    }
    temp_3 = (*(u32 *)((char *)arg0 + 0xC));
    temp_5 = (*(u32 *)((char *)arg0 + 0x54));
    if (temp_5 < temp_3) {
        temp_f1 = (*(f32 *)((char *)arg0 + 0x40)) + (*(f32 *)((char *)arg0 + 0x84));
        if (temp_f1 < 255.0f) {
            (*(f32 *)((char *)arg0 + 0x40)) = temp_f1;
        }
        temp_f1_2 = (*(f32 *)((char *)arg0 + 0x44)) + (*(f32 *)((char *)arg0 + 0x88));
        if (temp_f1_2 < 255.0f) {
            (*(f32 *)((char *)arg0 + 0x44)) = temp_f1_2;
        }
        temp_f1_3 = (*(f32 *)((char *)arg0 + 0x48)) + (*(f32 *)((char *)arg0 + 0x8C));
        if (temp_f1_3 < 255.0f) {
            (*(f32 *)((char *)arg0 + 0x48)) = temp_f1_3;
        }
    } else {
        temp_f4 = (*(f32 *)((char *)arg0 + 0x40));
        temp_f5_2 = (*(f32 *)((char *)arg0 + 0x44));
        temp_f6_2 = (*(f32 *)((char *)arg0 + 0x48));
        if (temp_3 == temp_5) {
            temp_f0_2 = 1.0f / (f32)(s32) temp_3;
            (*(f32 *)((char *)arg0 + 0x84)) = (f32) (temp_f4 * temp_f0_2);
            (*(f32 *)((char *)arg0 + 0x88)) = (f32) (temp_f5_2 * temp_f0_2);
            (*(f32 *)((char *)arg0 + 0x8C)) = (f32) (temp_f6_2 * temp_f0_2);
        }
        temp_f0_3 = temp_f4 - (*(f32 *)((char *)arg0 + 0x84));
        if (!(temp_f0_3 > 0.0f)) {
            var_f1 = 0.0f;
        } else {
            var_f1 = temp_f0_3;
        }
        (*(f32 *)((char *)arg0 + 0x40)) = var_f1;
        temp_f0_4 = temp_f5_2 - (*(f32 *)((char *)arg0 + 0x88));
        if (!(temp_f0_4 > 0.0f)) {
            var_f1_2 = 0.0f;
        } else {
            var_f1_2 = temp_f0_4;
        }
        var_f0 = temp_f6_2 - (*(f32 *)((char *)arg0 + 0x8C));
        (*(f32 *)((char *)arg0 + 0x44)) = var_f1_2;
        if (!(var_f0 > 0.0f)) {
            var_f0 = 0.0f;
        }
        (*(f32 *)((char *)arg0 + 0x48)) = var_f0;
        return var_f0;
    }
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00163300(void *arg0, s8 *arg1) {
    *(f32 *)((char *)arg0 + 0x24) = func_001E41B8(-(*(f32 *)arg1 - *(f32 *)((char *)arg0 + 0x10)), -(*(f32 *)((char *)arg1 + 8) - *(f32 *)((char *)arg0 + 0x18)));
    *(f32 *)((char *)arg0 + 0x80) = func_001114E8(arg1, arg0 + 0x10);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00163368);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001634A0(void *arg0) {
    *(f32 *)((char *)arg0 + 0x10) = (f32) (*(f32 *)((char *)arg0 + 0x10) - *(f32 *)((char *)arg0 + 0x74));
    *(f32 *)((char *)arg0 + 0x14) = (f32) (*(f32 *)((char *)arg0 + 0x14) - *(f32 *)((char *)arg0 + 0x78));
    *(f32 *)((char *)arg0 + 0x18) = (f32) (*(f32 *)((char *)arg0 + 0x18) - *(f32 *)((char *)arg0 + 0x7C));
}

/* ER-322: helper D: the three 0 clamps against a zero local, the third through its own temporary. Names, types and
   offsets are Unconfirmed readings. */
void func_001634D8(void *arg0) {
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 lim;
    f32 v1;
    f32 v2;
    f32 v3;
    f32 w;
    f32 t;

    temp_f2 = (*(f32 *)((char *)arg0 + 0x78));
    temp_f7 = (f32) (*(s32 *)((char *)arg0 + 0x5C));
    temp_f5 = temp_f2 - 0.294f;
    temp_f3 = (*(f32 *)((char *)arg0 + 0x14)) - temp_f2;
    temp_f8 = (*(f32 *)((char *)arg0 + 0x74));
    temp_f6 = (*(f32 *)((char *)arg0 + 0x7C));
    (*(f32 *)((char *)arg0 + 0x14)) = temp_f3;
    (*(f32 *)((char *)arg0 + 0x10)) = (f32) ((*(f32 *)((char *)arg0 + 0x10)) - temp_f8);
    (*(f32 *)((char *)arg0 + 0x18)) = (f32) ((*(f32 *)((char *)arg0 + 0x18)) - temp_f6);
    (*(u8 *)((char *)arg0 + 3)) = (u8) ((*(u8 *)((char *)arg0 + 3)) & 0xEF);
    (*(f32 *)((char *)arg0 + 0x20)) = (f32) ((*(f32 *)((char *)arg0 + 0x20)) * 0.95f);
    (*(f32 *)((char *)arg0 + 0x78)) = temp_f5;
    if (temp_f7 < temp_f3) {
        (*(f32 *)((char *)arg0 + 0x14)) = temp_f7;
        (*(f32 *)((char *)arg0 + 0x74)) = (f32) (temp_f8 * 0.5f);
        (*(f32 *)((char *)arg0 + 0x78)) = (f32) (temp_f5 * -0.25f);
        (*(f32 *)((char *)arg0 + 0x7C)) = (f32) (temp_f6 * 0.5f);
    }
    lim = 0.0f;
    v1 = *(f32 *)((char *)arg0 + 0x40) - *(f32 *)((char *)arg0 + 0x84);
    if (!(lim < v1)) w = lim; else w = v1;
    *(f32 *)((char *)arg0 + 0x40) = w;
    v2 = *(f32 *)((char *)arg0 + 0x44) - *(f32 *)((char *)arg0 + 0x88);
    if (!(lim < v2)) w = lim; else w = v2;
    *(f32 *)((char *)arg0 + 0x44) = w;
    t = *(f32 *)((char *)arg0 + 0x48) - *(f32 *)((char *)arg0 + 0x8C);
    if (!(lim < t)) v3 = lim; else v3 = t;
    *(f32 *)((char *)arg0 + 0x48) = v3;
}

extern s32 func_001C16C0(s32, s32, s32, s32);

/* ER-113: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001635E0(s32 arg0, s32 arg1) {
    func_001C16C0(arg1 + 0x320, arg0, 0, 1);
}

extern u16 D_001FF390[];
extern s32 D_0035B8CC;
extern s32 func_001038F8(void *, void *, s32);
extern s32 func_00111C10(s32, s32);
extern s32 func_00113110(s32, void *);
extern s32 func_00113238(s32, s32);
extern void func_00115670(void *, void *, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; an unused local that only sizes the 0xC0
   frame (ruling 3.13); arg2 s32; the 1.0f stores in the game's order. Names, types and offsets are Unconfirmed
   readings. */
void func_001635F8(s8 *arg0, s32 arg1, s32 arg2) {
    s32 buf[32]; /* ruling 3.13: frame-sizing local */
    u8 *g;
    s32 r;

    g = (u8 *)D_001FF390;
    *(s32 *)(g + 0xFC) = arg1;
    r = func_00113110(func_001038F8((void *)(arg1 + 0x100), arg0, 1), arg0);
    D_0035B8CC = r;
    func_00111C10(r, 1);
    func_00115670(arg0, *(void **)(arg0 + 0xEC), 0xC0000);
    *(f32 *)(arg0 + 0xB8) = 1.0f;
    *(f32 *)(arg0 + 0xB4) = 1.0f;
    *(f32 *)(arg0 + 0xB0) = 1.0f;
    g[0x172] = arg2;
    func_00113238((s32)arg0, 0);
    func_001119B8();
}

extern s32 D_0035B878;
extern void *D_0035C4A8;
extern s32 func_001CC0C8(s32, s32, s32, s32, s32, s32);
extern s32 func_001CBA08(void);
extern s32 func_001CC848(s32, s32);
extern s32 func_001CC988(s32);
extern void func_001CCAB0(s32);
extern void func_001D03E0(s32);

/* ER-153: by hand from the m2c draft. func_001D03E0 is a kernel syscall stub (syscall 0x64, FlushCache: Unconfirmed
   name) returning nothing, read as void (the s32 reading puts the last D_0035C4A8 load in $v1). buf: ruling 3.13: an
   unused array that gives the game's 0x30 frame (0x10 bytes of locals at sp+0); the frame also keeps the last call a
   jal + epilogue (recipes 2.70: the address-taken form, ruling 3.14, is not needed). Names Unconfirmed. */
void func_001636A0(void) {
    s32 buf[4];
    char *p;

    p = (char *)((D_0035B878 & 0xFFFFFF00) + 0x100);
    func_001C16C0(2, (s32)p, 0, 1);
    func_001D03E0(0);
    *(s32 *)((char *)D_0035C4A8 + 0x30) = func_001CC0C8(4, (s32)(p + *(s32 *)(p + 8)), *(s32 *)(p + 0x28),
                                                          (s32)(p + *(s32 *)(p + 0xC)), *(s32 *)(p + 0x2C), 0);
    while (func_001CBA08() == 0) {
    }
    while (func_001CC988(0) == 0) {
    }
    func_001CC848(*(s32 *)((char *)D_0035C4A8 + 0x30), 0);
    while (func_001CBA08() == 0) {
    }
    while (func_001CC988(0) == 0) {
    }
    *(s32 *)((char *)D_0035C4A8 + 0x60) = -1;
    func_001D03E0(0);
    func_001CCAB0(*(s32 *)((char *)D_0035C4A8 + 0x30));
    func_001D03E0(0);
}

extern s32 *D_0035B848;
extern s32 D_001FF890[];
extern s32 func_001CEBE8(s32);
/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_00163790(void) {
    char *t;
    char *g;

    t = *(char **)D_0035B848;
    *(s32 *)((char *)D_0035C4A8 + 0x34) = func_001CC0C8(5, *(s32 *)(t + 0x128), *(s32 *)(t + 0x148), *(s32 *)(t + 0x12C), *(s32 *)(t + 0x14C), 0);
    while (func_001CBA08() == 0) {
    }
    if (*(s32 *)((char *)D_0035C4A8 + 0x34) < 0) {
        g = (char *)D_001FF890;
        g[0x164] = 1;
    }
    func_001CC848(*(s32 *)((char *)D_0035C4A8 + 0x34), 0);
    while (func_001CBA08() == 0) {
    }
    while (func_001CC988(0) == 0) {
    }
    func_001CCAB0(*(s32 *)((char *)D_0035C4A8 + 0x34));
    func_001D03E0(0);
    func_001CEBE8(0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00163840);

extern void func_00164960(void);
extern void func_001649C0(void);
extern void func_00164C50(void);
extern s32 func_001CB808();
extern s32 func_001CD468(s32);
extern s32 func_001CD570(u32);
extern s32 func_001CDC08();

/* ER-367: from ER-342's best draft (ER-355's rescore), rebuilt against today's file; func_001649C0 (void, defined
   later in this file) called as returning int, ruling 3.22 (5 words without); the -1 of the second clear loop in its
   own local, set before the loop (as a constant it is hoisted after the loop counter: 2 words). Names, types and
   offsets are Unconfirmed readings. */
void func_00163A58(void) {
    s32 i;
    s32 n;
    s32 v;
    s32 m;
    s32 *p;
    s32 *q;
    u8 *a;

    n = 0;
    p = D_0035C4A8;
    p += p[24];
    func_001CD570(p[8]);
    func_00164C50();
    func_001CDC08();
    func_001CB808(1, 0x1030, 0);
    func_001CB808(1, 0x1030, 4);
    func_001CB808(1, 0x1030, 5);
    func_001CDC08();
    for (i = 3; i >= 0; i--) {
        q = D_0035C4A8;
        q += i;
        v = q[8];
        if (v != -1) {
            n += func_001CD468(v);
        }
    }
    n += func_001CC9B0(((s32 *)D_0035C4A8)[4]);
    n += func_001CC9B0(((s32 *)D_0035C4A8)[13]);
    ((s32 (*)(void))func_001649C0)(); /* ruling 3.22 */
    ((s32 *)D_0035C4A8)[24] = -1;
    ((s32 *)D_0035C4A8)[26] = 0;
    for (i = 3; i >= 0; i--) {
        ((s32 *)D_0035C4A8)[i + 4] = 0;
    }
    m = -1;
    for (i = 3; i >= 0; i--) {
        ((s32 *)D_0035C4A8)[i + 8] = m;
    }
    for (i = 3; i >= 0; i--) {
        ((s32 *)D_0035C4A8)[i] = 0;
    }
    ((s32 *)D_0035C4A8)[25] = 0;
    ((s32 *)D_0035C4A8)[27] = 0;
    if (n != 0) {
        a = (u8 *)D_001FF890;
        a[0x166] = 1;
    }
    func_001D03E0(0);
    func_001CEBE8(0);
    func_00164960();
    func_001CEBE8(0);
}

extern s32 func_001CC9B0(u32);
extern void func_001649C0(void);
extern s8 D_001FF9F6[];
extern void func_00164960(void);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00163C08(void) {
    s32 temp_16;

    temp_16 = func_001CC9B0(*(u32 *)((char *)D_0035C4A8 + 0x30));
    func_001649C0();
    if (temp_16 != 0) {
        D_001FF9F6[0] = 1;
    }
    func_001D03E0(0);
    func_001CEBE8(0);
    func_00164960();
    func_001CEBE8(0);
}

extern void func_00163C68(void);
extern void func_00164C08(void);

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00163C68(void) {
    if ((*(s32 *)((char *)D_0035C4A8 + 0x60) != -1) && (*(s32 *)((char *)D_0035C4A8 + 0x64) == 0)) {
        *(s32 *)((char *)D_0035C4A8 + 0x64) = 1;
    }
    func_00164C08();
    func_00164960();
}

/* Unofficial: the record D_0035C4A8 points to */
typedef struct { s32 a[8]; s32 b[16]; s32 x60; s32 x64; s32 x68; s32 x6C; s32 x70; } T164198;
#define G164198 ((T164198 *)D_0035C4A8)

extern u8 D_001F65EB[];
extern s32 func_001CD4C8(s32, s32);
extern s32 func_001CD530(s32);
extern s32 func_001CD570(u32 arg0);
extern void func_00164120(void);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00163CA8(void) {
    s32 n;

    if (G164198->x60 == -1) {
        return;
    }
    if (G164198->x64 > 0) {
        G164198->x64++;
        func_00164120();
    }
    if (func_001CD530(G164198->b[G164198->x60]) != 0) {
        return;
    }
    if (G164198->x70 == 1) {
        n = G164198->x60;
        if (G164198->x60 == 1) {
            n = 2;
        }
        if (G164198->x60 == 3) {
            n = 0;
        }
        if (G164198->x60 == 0) {
            if (D_001F65EB[0] >= 0x12) {
                n = 1;
            }
        }
        if (G164198->x60 == 2) {
            if (D_001F65EB[0] >= 6) {
                if (D_001F65EB[0] <= 0x12) {
                    n = 3;
                }
            }
        }
        G164198->a[G164198->x60] = 0;
        G164198->x60 = n;
        G164198->a[n] = 1;
        func_001CD4C8(G164198->b[G164198->x60], 1);
        func_00164120();
    } else if (G164198->x70 == 2) {
        G164198->a[G164198->x60] = 0;
        G164198->x60++;
        if (G164198->x60 == 2) {
            G164198->x60 = 1;
        }
        G164198->a[G164198->x60] = 1;
        func_001CD4C8(G164198->b[G164198->x60], 1);
        func_00164120();
    } else if (G164198->x70 == 0) {
        G164198->a[G164198->x60] = 1;
        func_001CD4C8(G164198->b[G164198->x60], 1);
        func_00164120();
    }
}



/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00163E50(s32 arg0) {
    if (func_001CD530(G164198->b[G164198->x60]) != 0) {
        func_001CD570(G164198->b[G164198->x60]);
        if (G164198->x70 == 1) {
            G164198->a[G164198->x60] = 0;
            G164198->x60 += arg0;
            if (G164198->x60 == 4) {
                G164198->x60 = 0;
            }
            if (G164198->x60 < 0) {
                G164198->x60 = 3;
            }
            G164198->a[G164198->x60] = 1;
            G164198->x64 = 0;
            func_001CD4C8(G164198->b[G164198->x60], 1);
        } else if (G164198->x70 == 2) {
            G164198->a[G164198->x60] = 0;
            G164198->x60 = G164198->x60 == 0;
            G164198->a[G164198->x60] = 1;
            G164198->x64 = 0;
            func_001CD4C8(G164198->b[G164198->x60], 1);
        } else if (G164198->x70 == 0) {
            G164198->a[G164198->x60] = 1;
            G164198->x64 = 0;
            func_001CD4C8(G164198->b[G164198->x60], 1);
        }
    }
}

extern s32 D_00340960[];
extern s32 D_0035C1D0;
extern void func_001649A0(void);
extern s32 func_001CB528(void);
extern s32 func_001CB808();
extern void func_001CBB48(void);
extern s32 func_001CDEA0(s32, s16, s16, s16, s16, s16, s16);
extern void func_001CDFD0(u32);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb; the file's later
   extern now void, as text_001000C0 declares it (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00163FC8(void) {
    s32 temp_2;

    func_001CB528();
    func_001CB808(1, 0x100, 0xA, 0x800);
    func_001649A0();
    func_001649C0();
    D_0035C4A8 = D_00340960;
    (*(s32 *)((char *)D_00340960 + 0x60)) = -1;
    temp_2 = func_001CDEA0(4, 0x2700, 0x2700, 0x28, 0x28, 0x2700, 0x2700);
    (*(s32 *)((char *)D_0035C4A8 + 0x38)) = temp_2;
    func_001CDFD0((u32) temp_2);
    func_001CBB48();
    func_001D03E0(0);
    func_001CEBE8(0);
    D_0035C1D0 = 0;
}

/* ER-262 / ER-268's draft; ER-285 (recipes 2.93): func_001649C0 called as returning int, so the call sets $v0 and
   local-alloc keeps the D_00340960 address (born in the next insn) out of $v0: the -1 takes it, as in the game
   (5 words with a void call). Names, types and offsets are Unconfirmed readings. */
void func_00164068(void) {
    func_001CB528();
    func_001CB808(1, 0x100, 0xA, 0x800);
    func_001649A0();
    /* ruling 3.22 (extension: the void callee is defined later in this file) */
    ((s32 (*)(void))func_001649C0)();
    D_00340960[24] = -1;
    D_0035C4A8 = D_00340960;
    func_001CBB48();
    D_0035C1D0 = 0;
}

extern void func_00163CA8(void);
extern s32 D_01B7BA00[];
extern void func_001649F8();
extern s32 func_001CDC08();

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001640C8(void) {
    func_00163CA8();
    func_001CB808(1, 0x81020, D_01B7BA00);
    func_001649F8();
    func_001CDC08();
    *(s32 *)((char *)D_0035C4A8 + 0x6C) = (s32) (*(s32 *)((char *)D_0035C4A8 + 0x6C) + 1);
}

extern void *D_0035C4A8;
extern u8 D_001FF8AC[];
extern s32 func_001CD680(s32, s16);

/* ER-268: from ER-262's rs7 m2c draft; names, types and offsets are Unconfirmed readings. The final call reads its
   base through a local (p): the addu then takes the base as its first operand, as the game. */
void func_00164120(void) {
    s32 t;
    s32 n;

    if (*(s32 *)((char *)D_0035C4A8 + 0x60) != -1) {
        n = *(s32 *)((char *)D_0035C4A8 + 0x64);
        t = (D_001FF8AC[0] * 4) - 1;
        *(s32 *)((char *)D_0035C4A8 + 0x68) = t;
        if (n != 0) {
            *(s32 *)((char *)D_0035C4A8 + 0x68) = t - n * 4;
        }
        if (*(s32 *)((char *)D_0035C4A8 + 0x68) <= 0) {
            *(s32 *)((char *)D_0035C4A8 + 0x68) = 1;
        }
        {
            char *p = D_0035C4A8;
            func_001CD680(*(s32 *)(p + (*(s32 *)(p + 0x60) << 2) + 0x20), *(s16 *)(p + 0x68));
        }
    }
}



/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00164198(void) {
    s32 i;

    if (G164198->x70 != 1) {
        i = 0;
    } else {
        if (D_001F65EB[0] >= 6 && D_001F65EB[0] < 0x12) {
            i = 0;
        } else {
            i = 2;
        }
    }
    G164198->a[i] = 1;
    G164198->x60 = i;
    G164198->x64 = 0;
    func_00164120();
    func_001CD4C8(G164198->b[i], 1);
    func_00164120();
}


/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00164220(void) {
    if (*(s32 *)((char *)D_0035C4A8 + 0x60) != -1) {
        *(s32 *)((char *)D_0035C4A8 + 0x64) = 1;
    }
    func_00164120();
}

extern s32 func_001CD468(s32);

/* ER-322: helper J: the index products in their own locals so the sums take the base register, every access through
   D_0035C4A8, the second loop's -1 in a local set just before the loop. Names, types and offsets are Unconfirmed
   readings. */
void func_00164240(void) {
    s8 *g;
    s32 i;
    s32 n;
    s32 t;
    s32 o;
    s32 k;
    s32 m;

    n = 0;
    k = ((s32 *)D_0035C4A8)[0x18] * 4;
    func_001CD570(*(u32 *)((char *)D_0035C4A8 + k + 0x20));
    for (i = 3; i >= 0; i--) {
        o = i * 4;
        t = *(s32 *)((char *)D_0035C4A8 + o + 0x20);
        if (t != -1) {
            n += func_001CD468(t);
        }
    }
    n += func_001CC9B0(((u32 *)D_0035C4A8)[4]);
    ((s32 *)D_0035C4A8)[0x18] = -1;
    ((s32 *)D_0035C4A8)[0x1A] = 0;
    for (i = 3; i >= 0; i--) {
        ((s32 *)D_0035C4A8)[4 + i] = 0;
    }
    m = -1;
    for (i = 3; i >= 0; i--) {
        ((s32 *)D_0035C4A8)[8 + i] = m;
    }
    for (i = 3; i >= 0; i--) {
        ((s32 *)D_0035C4A8)[i] = 0;
    }
    ((s32 *)D_0035C4A8)[0x19] = 0;
    if (n != 0) {
        g = (s8 *)D_001FF890;
        g[0x167] = 1;
    }
    func_001D03E0(0);
    func_001CEBE8(0);
}

extern s32 D_0035C4B4;
extern s32 D_0035C4AC;
extern s32 D_0035C4B0;
extern s32 D_0035C4B8;
extern s32 D_0035C4BC;

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00164378(s32 arg0, s32 arg1) {
    D_0035C4B4 = arg0;
    D_0035C4AC = arg1;
    D_0035C4B0 = 1;
    D_0035C4B8 = 0;
    D_0035C4BC = 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00164398);

extern s32 func_001E28D0(s32, ...);
extern void func_00163C08(void);
extern s32 func_001CB750();
extern void func_00163FC8(void);
extern void func_001636A0(void);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00164760(void) {
    func_001E28D0(1, 0x8010, 0x800, 0xFCC);
    func_001E28D0(1, 0x8010, 0x801, 0xFCF);
    func_001E28D0(1, 0x8010, 0xF80, 0);
    func_001E28D0(1, 0x8010, 0x1080, 0);
    func_001E28D0(1, 0x8010, 0xF81, 0);
    func_001E28D0(1, 0x8010, 0x1081, 0);
    func_001E28D0(1, 0x8010, 0x980, 0x3FFF);
    func_001E28D0(1, 0x8010, 0xA80, 0x3FFF);
    func_001E28D0(1, 0x8010, 0x981, 0x3FFF);
    func_001E28D0(1, 0x8010, 0xA81, 0x3FFF);
    func_00163C08();
    func_001CB750();
    func_00163FC8();
    func_001636A0();
    func_001D03E0(0);
    func_001CEBE8(0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00164868);

extern s32 D_0035C1CC;
extern s32 D_00330940[][0x80];
extern char *D_00340940[];
/* ER-302: from ER-289's draft; D_00330940 read as a 2-D table, whose ARRAY_REF gives arg1 the shorter life (global-alloc
   then gives it $s0, as the game); an unused frame (ruling 3.13); the later extern made void. Names, types and offsets
   are Unconfirmed readings. */
void func_00164890(s32 arg0, s32 arg1, s32 arg2) {
    s32 buf[32]; /* unused: only sizes the stack frame (ruling 3.13) */

    if (D_0035C1CC != 0) {
        func_001CB808(1, 0x3050, 1);
        func_001CB808(1, 0x3030, 1);
        D_0035C1CC = 0;
    }
    func_001CDE58(1, D_00340940[0] + D_00330940[arg0][arg1], 0x10000);
    D_0035C1CC = 1;
}

extern s32 func_001CB808();

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_00164928(void) {
    return func_001CB808(1, 0x30B0);
}

/* ER-137: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00164948(void) {
    func_001CB808(1, 0x3020, 1, 0);
}

extern s32 func_001CB808();

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00164960(void) {
    if (D_0035C1CC != 0) {
        func_001CB808(1, 0x3050, 1);
        func_001CB808(1, 0x3030, 1);
        D_0035C1CC = 0;
    }
}

extern s32 *D_0035C4C0;
extern s32 *D_0035C4C4;
extern s32 D_00342960[];

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001649A0(void) {
    D_0035C4C0 = D_00340960;
    D_0035C4C4 = D_00342960;
}

extern s8 D_003409E0[];

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001649C0(void) {
    s8 *var_3;
    u32 var_4;

    var_4 = 0;
    var_3 = D_003409E0;
    do {
        *var_3 = 0;
        var_4 += 1;
        var_3 += 1;
    } while (var_4 < 0x2000U);
}

extern s32 func_00165018(s32);
extern s32 func_001768F0(void *, s32, f32, s32, s32 *);
extern s32 func_001CD6B8(u32, s32, s8, s8, s8, s8, s16, s8);
extern s32 func_001CD8D8(s16);
extern s32 func_001CD9C8(s32, u32, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a for loop over 0x80-byte records with a
   switch on the kind; func_001768F0's prototype a reading (Unconfirmed); the file's extern aligned to void. Names,
   types and offsets are Unconfirmed readings. */
void func_001649F8(void) {
    s32 sp[4];
    s32 i;
    char *p;
    char *b;
    s32 r;
    s32 t;

    for (i = 0; i < 0x3F; i++) {
        b = (char *)D_003409E0; p = (i << 7) + b;
        if (p[0] == 0) {
            continue;
        }
        switch (p[1]) {
        case 0:
            if (p[3] != 1 && *(s32 *)(p + 0x28) >= 0xB) {
                p[0] = 0;
                *(s16 *)(p + 0x30) = 0;
            }
            break;
        case 2:
            t = func_001768F0(D_001FF340, *(s32 *)(p + 4), *(f32 *)(p + 8), *(s16 *)(p + 0xC), sp);
            *(s16 *)(p + 0xE) = t;
            r = func_00165018((s16)t);
            *(s16 *)(p + 0x3A) = sp[1];
            *(s16 *)(p + 0x3C) = sp[2];
            *(s16 *)(p + 0xE) = r;
            if ((s16)r <= 0) {
                *(s16 *)(p + 0xE) = 0;
            }
            if (*(s16 *)(p + 0x30) == 1) {
                if (*(s16 *)(p + 0xE) == 0) {
                    func_001CD8D8(*(s16 *)(p + 0x36));
                    *(s16 *)(p + 0x30) = 0;
                } else {
                    func_001CD9C8(0, *(s16 *)(p + 0x36), *(s16 *)(p + 0xE));
                    func_001CD9C8(1, *(s16 *)(p + 0x36), *(s16 *)(p + 0x3A));
                    func_001CD9C8(2, *(s16 *)(p + 0x36), *(s16 *)(p + 0x3C));
                }
            } else {
                if (*(s16 *)(p + 0xE) > 0 && (*(s16 *)(p + 0x36) = func_001CD6B8(i, *(s16 *)(p + 0x32), 0, p[0x34], p[0x38], *(s16 *)(p + 0xE), *(s16 *)(p + 0x3C), *(s16 *)(p + 0x3A))) >= 0) {
                    *(s16 *)(p + 0x30) = 1;
                }
            }
            break;
        case 0x64:
            *(s16 *)(p + 0xE) -= 4;
            if (*(s16 *)(p + 0xE) < 4) {
                *(s16 *)(p + 0xE) = 0;
            }
            func_001CD9C8(0, *(s16 *)(p + 0x36), *(s16 *)(p + 0xE));
            if (*(s16 *)(p + 0xE) == 0) {
                func_001CD8D8(*(s16 *)(p + 0x36));
                p[0] = 0;
                *(s16 *)(p + 0x30) = 0;
            }
            break;
        }
        if (p[0] != 0) {
            *(s32 *)(p + 0x28) += 1;
        }
    }
}

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00164C08(void) {
    s32 var_5;
    s8 *var_3;

    var_5 = 0x3E;
    var_3 = D_003409E0;
    do {
        var_5 -= 1;
        if ((*(s8 *)var_3 != 0) && (*(s8 *)((char *)var_3 + 1) != 0x64)) {
            *(s8 *)((char *)var_3 + 1) = 0x64;
            *(s32 *)((char *)var_3 + 0x28) = 0;
        }
        var_3 += 0x80;
    } while (var_5 >= 0);
}


/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00164C50(void) {
    s32 var_17;
    s8 *var_16;

    var_17 = 0x3E;
    var_16 = D_003409E0;
    do {
        var_17 -= 1;
        func_001CD8D8(*(s16 *)((char *)var_16 + 0x36));
        *(s8 *)var_16 = 0;
        *(s16 *)((char *)var_16 + 0x30) = 0;
        var_16 += 0x80;
    } while (var_17 >= 0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00164CA0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the 0x80 flag computed first (read again
   in the halving test); scale, halve, clamp. Names, types and offsets are Unconfirmed readings. */
s32 func_00165018(s32 arg0) {
    char *gb = (char *)D_001FF890;
    s32 v;
    s32 f;

    f = arg0 == 0x80;

    v = arg0 * *(u8 *)(gb + 0x1D) / 32;
    if (gb[0x26C] != 0 && !f) {
        v /= 2;
    }
    if (v >= 0x80) {
        v = 0x7F;
    }
    if (v < 0) {
        v = 0;
    }
    return v;
}

extern void func_00165080(s32, s32);

/* ER-137: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. ER-286: the early return keeps the last call a jal (recipes 2.70). */
void func_00165080(s32 arg0, s32 arg1) {
    void *temp_6;

    if (arg0 >= 0x3F) {
        return;
    }
    temp_6 = (arg0 << 7) + ((char *)D_003409E0);
    if (*(s8 *)temp_6 != 0) {
        if (arg1 == 0) {
            *(s8 *)temp_6 = 0;
            *(s32 *)((char *)temp_6 + 0x28) = 0;
            *(s16 *)((char *)temp_6 + 0x30) = 0;
            func_001CD8D8(*(s16 *)((char *)temp_6 + 0x36));
        } else {
            *(s32 *)((char *)temp_6 + 0x28) = 0;
            *(s8 *)((char *)temp_6 + 1) = 0x64;
        }
    }
}

extern s32 func_00164CA0(void);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; returns func_00164CA0's value, as the file's extern (s32)
   says; the 0x38 default chosen before the stores (recipes 2.72). Names, types and offsets are Unconfirmed
   readings. */
s32 func_001650E8(s32 arg0, s32 arg1) {
    s32 t;

    t = arg1 >> 16;
    ((s8 *)D_0035C4C4)[1] = 0;
    if (t == 0) {
        t = 0x3C;
    }
    *(s16 *)((char *)D_0035C4C4 + 0xC) = arg1;
    D_0035C4C4[0x2C / 4] = arg0;
    *(s16 *)((char *)D_0035C4C4 + 0x38) = t;
    ((s8 *)D_0035C4C4)[3] = 0;
    return func_00164CA0();
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a clone of func_001650E8: pointer local
   for D_0035C4C4, stores in a climbed order, returning func_00164CA0's value. Names, types and offsets are
   Unconfirmed readings. */
s32 func_00165128(s32 arg0, s32 arg1) {
    s32 t;
    s8 *p;

    t = arg1 >> 16;
    ((s8 *)D_0035C4C4)[1] = 0;
    if (t == 0) {
        t = 0x3C;
    }
    p = (s8 *)D_0035C4C4;
    *(s16 *)(p + 0xC) = arg1;
    *(s32 *)(p + 0x2C) = arg0;
    *(s16 *)(p + 0x38) = t;
    p[3] = 1;
    return func_00164CA0();
}

/* ER-302 (DISP-07's lead from ER-301): s32 first parameter (stored with sw; the file's externs below changed from s16);
   returns func_00164CA0's value (callers use it: func_0012F9C0 in text_001000C0, and func_001651C0's callers here);
   store order from func_001650E8 and a climb. Names, types and offsets are Unconfirmed readings. */
s32 func_00165170(s32 arg0, s32 arg1, void *arg2, f32 arg3) {
    s32 t;

    t = arg1 >> 16;
    ((s8 *)D_0035C4C4)[1] = 1;
    if (t == 0) {
        t = 0x3C;
    }
    *(s16 *)((char *)D_0035C4C4 + 0xC) = arg1;
    D_0035C4C4[0x2C / 4] = arg0;
    *(s16 *)((char *)D_0035C4C4 + 0x38) = t;
    ((s8 *)D_0035C4C4)[3] = 0;
    *(void **)((char *)D_0035C4C4 + 4) = arg2;
    *(f32 *)((char *)D_0035C4C4 + 8) = arg3;
    return func_00164CA0();
}

/* ER-302 (DISP-07's lead from ER-301): s32 first parameter (stored with sw; the file's externs below changed from s16);
   returns func_00164CA0's value (callers use it: func_0012F9C0 in text_001000C0, and func_001651C0's callers here);
   store order from func_001650E8 and a climb. Names, types and offsets are Unconfirmed readings. */
s32 func_001651C0(s32 arg0, s32 arg1, s32 arg2, f32 arg3) {
    s32 t;

    t = arg1 >> 16;
    ((s8 *)D_0035C4C4)[1] = 2;
    if (t == 0) {
        t = 0x3C;
    }
    *(s16 *)((char *)D_0035C4C4 + 0xC) = arg1;
    D_0035C4C4[0x2C / 4] = arg0;
    *(s16 *)((char *)D_0035C4C4 + 0x38) = t;
    ((s8 *)D_0035C4C4)[3] = 1;
    *(void **)((char *)D_0035C4C4 + 4) = (void *)arg2;
    *(f32 *)((char *)D_0035C4C4 + 8) = arg3;
    return func_00164CA0();
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; s32 returning func_00164CA0's value, as its sibling
   func_001650E8 is declared (LuciDin's go, ER-289 session) (recipes 2.72). Names, types and offsets are Unconfirmed
   readings. */
s32 func_00165218(s32 arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    (*(s8 *)((char *)D_0035C4C4 + 1)) = 1;
    (*(s16 *)((char *)D_0035C4C4 + 0xC)) = arg1;
    (*(s32 *)((char *)D_0035C4C4 + 0x2C)) = arg0;
    if (arg2 != 0) {
        (*(s16 *)((char *)D_0035C4C4 + 0x38)) = arg2;
    } else {
        (*(s16 *)((char *)D_0035C4C4 + 0x38)) = 0x3C;
    }
    (*(s8 *)((char *)D_0035C4C4 + 3)) = 0;
    (*(f32 *)((char *)D_0035C4C4 + 8)) = fparg3;
    (*(f32 *)((char *)D_0035C4C4 + 0x10)) = fparg0;
    (*(f32 *)((char *)D_0035C4C4 + 0x14)) = fparg1;
    (*(f32 *)((char *)D_0035C4C4 + 0x18)) = fparg2;
    (*(s32 *)((char *)D_0035C4C4 + 4)) = 0;
    return func_00164CA0();
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; s32 returning func_00164CA0's value, as its sibling
   func_001650E8 is declared (LuciDin's go, ER-289 session) (recipes 2.72). Names, types and offsets are Unconfirmed
   readings. */
s32 func_00165280(s32 arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    (*(s8 *)((char *)D_0035C4C4 + 1)) = 2;
    (*(s16 *)((char *)D_0035C4C4 + 0xC)) = arg1;
    (*(s32 *)((char *)D_0035C4C4 + 0x2C)) = arg0;
    if (arg2 != 0) {
        (*(s16 *)((char *)D_0035C4C4 + 0x38)) = arg2;
    } else {
        (*(s16 *)((char *)D_0035C4C4 + 0x38)) = 0x3C;
    }
    (*(s8 *)((char *)D_0035C4C4 + 3)) = 1;
    (*(f32 *)((char *)D_0035C4C4 + 8)) = fparg3;
    (*(f32 *)((char *)D_0035C4C4 + 0x10)) = fparg0;
    (*(f32 *)((char *)D_0035C4C4 + 0x14)) = fparg1;
    (*(f32 *)((char *)D_0035C4C4 + 0x18)) = fparg2;
    (*(s32 *)((char *)D_0035C4C4 + 4)) = 0;
    return func_00164CA0();
}

extern s8 D_001FFA26[];
/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001652E8(s32 arg0, f32 a, f32 b, f32 c, f32 d) {
    char *p;

    if (arg0 >= 0x3F) {
        D_001FFA26[0] = 1;
        return;
    }
    p = (char *)D_003409E0 + (arg0 << 7);
    if (*(s8 *)p != 0 && *(s8 *)(p + 1) == 2) {
        *(f32 *)(p + 0x10) = a;
        *(f32 *)(p + 0x14) = b;
        *(f32 *)(p + 0x18) = c;
        *(f32 *)(p + 8) = d;
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the draft with arg1 as s32 (the game never
   extends it). Names, types and offsets are Unconfirmed readings. */
void func_00165340(s32 arg0, s32 arg1, f32 fparg0) {
    void *temp_4;

    if (arg0 < 0x3F) {
        temp_4 = (arg0 << 7) + ((char *)D_003409E0);
        if ((*(s8 *)((char *)temp_4 + 0)) != 0) {
            if (arg1 != -1) {
                (*(s16 *)((char *)temp_4 + 0xC)) = arg1;
            }
            if (fparg0 > 0.0f) {
                (*(f32 *)((char *)temp_4 + 8)) = fparg0;
            }
        }
    }
}

extern s32 func_001E9D08();
extern char D_0035C1D8[];
extern s32 func_00177858(s32, s32, u8 *); /* still asm; seen as returning int by its callers (ruling 3.41) */
/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_00165388(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 buf[0x80];
    func_001E9D08(buf, D_0035C1D8, arg3, arg2);
    func_00177858(arg0, arg1, buf);
}

extern s32 D_01ADE610[];
extern s32 D_0035C500;

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; an index loop over the table (recipes 2.71) (recipes
   2.72). Names, types and offsets are Unconfirmed readings. */
void func_001653E0(s32 arg0) {
    s32 i;

    for (i = 0x7F; i >= 0; i--) {
        D_01ADE610[i] = arg0 + i * 0x10;
    }
    D_0035C500 = arg0 + 0x800;
}

extern s32 D_0021E840[];
extern s32 D_0035C4E4;
extern s32 D_0035C4D0;
extern s32 D_0035C4D4;
extern s32 D_0035C4E8;
extern s32 D_0035C4EC;
extern s32 D_0035C504;
extern s32 D_0035C508;
extern s32 D_0035C50C;
extern s32 D_0035C510;
extern char D_01ADE810[];
extern s32 D_01ADE964[];
extern void func_001BB030(void);

/* ER-322: helper B: a pointer local set inside the zeroing loop (the base rebuilt, recipes 2.79) and a separate
   local per read of D_01ADE810. Names, types and offsets are Unconfirmed readings. */
void func_00165420(s32 arg0, char *arg1) {
    char *p;
    char *e;
    char *q;
    char *r;
    char *g;
    s16 *h;
    s32 i;
    u32 n;
    s32 t;

    D_0035C4D0 = arg0;
    D_0035C4E8 = 1;
    if (arg0 == 0) {
        *(s32 *)(D_01ADE810 + 0) = 1;
        *(s32 *)(D_01ADE810 + 8) = 0;
        *(s32 *)(D_01ADE810 + 4) = 0;
        *(s32 *)(D_01ADE810 + 0xC) = 0;
    }
    if (arg0 == 1) {
        *(s32 *)(D_01ADE810 + 0) = 0x16;
        *(s32 *)(D_01ADE810 + 8) = 0;
        *(s32 *)(D_01ADE810 + 4) = 0;
        *(s32 *)(D_01ADE810 + 0xC) = 0;
    }
    if (arg0 == 2) {
        *(s32 *)(D_01ADE810 + 0) = 0x14;
        *(s32 *)(D_01ADE810 + 8) = 0;
        *(s32 *)(D_01ADE810 + 4) = 8;
        *(s32 *)(D_01ADE810 + 0xC) = 0;
    }
    D_0035C50C = -0x80;
    D_0035C504 = -0x80;
    g = D_01ADE810;
    t = (*(s16 *)(g + 0x10) << 4) + 0x70;
    D_01ADE964[0] = 0;
    D_0035C510 = t;
    D_0035C508 = t;
    D_0035C4D4 = 0;
    p = (char *)D_0021E840;
    e = (char *)D_0021E840 + 0x40;
    do {
        D_0035C4D4 += *p;
        p++;
    } while ((s32)p < (s32)e);
    for (i = 7; i >= 0; i--) {
        q = D_01ADE810;
        ((s16 *)(q + 0x90))[i] = 0;
    }
    D_0035C4E4 = (s32)arg1;
    r = arg1;
    n = 0;
    do {
        *r = 0;
        n++;
        r++;
    } while (n <= 0xA1FF);
    D_0035C4EC = D_0035C4E4 + 0x20;
    func_001BB030();
    func_001766E0();
    func_001766D0(1);
}

extern void (*D_00348340[])(void);
extern s32 D_0035B828;
extern s32 D_0035B82C;
extern void func_001680F0(void);
extern void func_00165670(void);
extern void func_00176810(void);
typedef struct { s32 x0, x4, x8, xC; char pad0[0x100]; s16 x110; } T165580;
typedef struct { char pad0[0x20]; u16 x20[8]; char pad1[0x60]; u16 x90[8]; } T1FF890;
#define G165580 ((T165580 *)D_01ADE810)

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_00165580(void) {
    char pad[0x50]; /* ruling 3.13: frame-sizing local */
    s32 i;

    G165580->x110 = -1;
    D_00348340[G165580->x0]();
    if (G165580->xC >= 0) {
        if (D_0035C4E8 != 0) {
            func_001680F0();
        }
        func_00165670();
        if ((D_0035B828 & 1) && (D_0035B82C & 1)) {
            func_00176810();
        }
        G165580->x8++;
    }
    for (i = 0; i < 8; i++) {
        ((T1FF890 *)D_001FF890)->x90[i] = ((T1FF890 *)D_001FF890)->x20[i];
    }
    func_001640C8();
    return G165580->xC;
}

extern s16 D_01ADE8A0[];
extern void func_00167998(s32, s32, s32, s32);

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eC); a jump-table switch on the state word; an
   explicit default: return; keeps case 15's last call a sibling j. Names, types and offsets are Unconfirmed
   readings. */
void func_00165670(void) {
    s16 t;

    t = *(s16 *)(D_0035C4E4 + 0x232);
    switch (*(s32 *)D_01ADE810) {
    case 1:
        func_00167998(1, 0, 0x80, 0xCA);
        func_00167998(0, 9, 0xD0, 0xCA);
        func_00167998(5, 2, 0x138, 0xCA);
        return;
    case 3:
        func_00167998(1, 0, 0x80, 0xCA);
        func_00167998(0, 1, 0xD0, 0xCA);
        func_00167998(5, 2, 0x138, 0xCA);
        return;
    case 4:
        func_00167998(1, 0, 0x80, 0xCA);
        func_00167998(0, 1, 0xD0, 0xCA);
        func_00167998(5, 2, 0x138, 0xCA);
        return;
    case 5:
        func_00167998(0, 9, 0xD0, 0xCA);
        return;
    case 6:
        func_00167998(1, 0, 0x80, 0xCA);
        func_00167998(0, 1, 0xD0, 0xCA);
        func_00167998(5, 2, 0x138, 0xCA);
        return;
    case 7:
        func_00167998(1, 0, 0x80, 0xCA);
        func_00167998(0, 1, 0xD0, 0xCA);
        func_00167998(5, 2, 0x138, 0xCA);
        return;
    case 8:
        if (t != 0) {
            func_00167998(1, 7, 0x80, 0xCA);
            func_00167998(7, 6, 0xD0, 0xCA);
        }
        func_00167998(0, 9, 0x158, 0xCA);
        if (t != 0) {
            func_00167998(5, 2, 0x1C0, 0xCA);
            return;
        }
        return;
    case 9:
        if (t != 0) {
            func_00167998(2, 5, 0x80, 0xCA);
        }
        func_00167998(0, 9, 0xD8, 0xCA);
        if (t != 0) {
            func_00167998(5, 2, 0x140, 0xCA);
            return;
        }
        return;
    case 10:
        func_00167998(0, 9, 0xD0, 0xCA);
        if (t != 0) {
            func_00167998(5, 2, 0x138, 0xCA);
            return;
        }
        return;
    case 11:
        if (t != 0) {
            func_00167998(2, 5, 0x80, 0xCA);
        }
        func_00167998(0, 9, 0xD8, 0xCA);
        if (t != 0) {
            func_00167998(5, 2, 0x140, 0xCA);
            return;
        }
        return;
    case 12:
        if (D_01ADE8A0[0] == 3 || D_01ADE8A0[0] == 5) {
            func_00167998(5, 2, 0x80, 0xCA);
            func_00167998(4, 4, 0xE8, 0xCA);
            func_00167998(0, 9, 0x168, 0xCA);
            return;
        }
        func_00167998(5, 2, 0x80, 0xCA);
        func_00167998(1, 8, 0xE8, 0xCA);
        func_00167998(0, 9, 0x15C, 0xCA);
        return;
    case 13:
        if (D_01ADE8A0[0] == 0) {
            func_00167998(5, 2, 0x80, 0xCA);
            func_00167998(1, 8, 0xE8, 0xCA);
            func_00167998(0, 9, 0x15C, 0xCA);
            return;
        }
        func_00167998(5, 2, 0x80, 0xCA);
        func_00167998(4, 4, 0xE8, 0xCA);
        func_00167998(0, 9, 0x168, 0xCA);
        return;
    case 14:
        func_00167998(4, 8, 0x80, 0xCA);
        func_00167998(0, 9, 0xE8, 0xCA);
        return;
    case 15:
        func_00167998(1, 0, 0x80, 0xCA);
        func_00167998(0, 1, 0xD0, 0xCA);
        func_00167998(5, 2, 0x138, 0xCA);
        return;
    default:
        return;
    }
}

typedef struct { u8 a; u8 b; u8 c; u8 d; } T165D68;
extern s32 D_0021E7C0[];
extern s32 D_0035C4F0;
extern s32 D_0035B8DC;
extern u8 D_001FFAF2[];
extern s32 func_00166A60(s32);

/* ER-328 (recipes 2.93), by hand from the asm: the list builder for the 4-byte records at D_0035C4EC that takes
   the entries of D_0021E7C0 whose 0x100-byte record at D_0035B8DC has byte 6 == arg0, each count less its
   occurrences in the ten bytes at D_001FFAF2 when arg1 is 1. The clear loop and the rereads as its siblings below;
   the next index in its own local. Names, types and offsets are Unconfirmed readings; T165D68 is Unofficial. */
void func_00165B48(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 next;
    T165D68 *p;

    for (i = 0; i < 0x80; i++) {
        p = (T165D68 *)((i << 2) + D_0035C4EC);
        p->b = 0;
        p->c = 0;
        p->a = 0;
    }
    n = 0;
    for (i = 0; i < 0x80; i = next) {
        next = i + 1;
        if (((s8 *)D_0021E7C0)[i] != 0) {
            if (*(s8 *)((i << 8) + D_0035B8DC + 6) != arg0) {
                continue;
            }
            k = 0;
            if (arg1 == 1) {
                for (j = 0; j < 10; j++) {
                    if (D_001FFAF2[j] == i) {
                        k++;
                    }
                }
            }
            if (k != ((s8 *)D_0021E7C0)[i]) {
                ((T165D68 *)D_0035C4EC)[n].b = i;
                ((T165D68 *)D_0035C4EC)[n].c = ((u8 *)D_0021E7C0)[i] - k;
                ((T165D68 *)D_0035C4EC)[n].a = func_00166A60(i);
                n++;
            }
        }
    }
    D_0035C4F0 = n;
}


/* ER-328 (recipes 2.93), by hand from the asm: a list builder for the 4-byte records at D_0035C4EC (the third byte from func_00166A60).
   The clear loop takes the record through a pointer local (integer sum, the stores b, c, a: the last one kills
   the pointer and goes first); the fill loop rereads D_0035C4EC at every store, as the game does. Names, types
   and offsets are Unconfirmed readings; T165D68 is Unofficial. */
void func_00165CA0(void) {
    s32 i;
    s32 n;
    T165D68 *p;

    for (i = 0; i < 0x80; i++) {
        p = (T165D68 *)((i << 2) + D_0035C4EC);
        p->b = 0;
        p->c = 0;
        p->a = 0;
    }
    n = 0;
    for (i = 0; i < 0x80; i++) {
        if (((s8 *)D_0021E7C0)[i] != 0) {
            ((T165D68 *)D_0035C4EC)[n].b = i;
            ((T165D68 *)D_0035C4EC)[n].c = ((u8 *)D_0021E7C0)[i];
            ((T165D68 *)D_0035C4EC)[n].a = func_00166A60(i);
            n++;
        }
    }
    D_0035C4F0 = n;
}

extern char D_0021E740[];
extern char D_00348140[];

/* ER-328 (recipes 2.93), by hand from the asm: a list builder for the 4-byte records at D_0035C4EC (the third byte from the 4-byte-step table D_00348140).
   The clear loop takes the record through a pointer local (integer sum, the stores b, c, a: the last one kills
   the pointer and goes first); the fill loop rereads D_0035C4EC at every store, as the game does. Names, types
   and offsets are Unconfirmed readings; T165D68 is Unofficial. */
void func_00165D68(void) {
    s32 i;
    s32 n;
    T165D68 *p;

    for (i = 0; i < 0x80; i++) {
        p = (T165D68 *)((i << 2) + D_0035C4EC);
        p->b = 0;
        p->c = 0;
        p->a = 0;
    }
    n = 0;
    for (i = 0; i < 0x80; i++) {
        if (((s8 *)D_0021E740)[i] != 0) {
            ((T165D68 *)D_0035C4EC)[n].b = i;
            ((T165D68 *)D_0035C4EC)[n].c = D_0021E740[i];
            ((T165D68 *)D_0035C4EC)[n].a = D_00348140[i * 4];
            n++;
        }
    }
    D_0035C4F0 = n;
}


/* ER-328 (recipes 2.93), by hand from the asm: a list builder for the 4-byte records at D_0035C4EC (the third byte from the 0x80-byte records at D_0035B8E8).
   The clear loop takes the record through a pointer local (integer sum, the stores b, c, a: the last one kills
   the pointer and goes first); the fill loop rereads D_0035C4EC at every store, as the game does. Names, types
   and offsets are Unconfirmed readings; T165D68 is Unofficial. */
void func_00165E08(void) {
    s32 i;
    s32 n;
    T165D68 *p;

    for (i = 0; i < 0x80; i++) {
        p = (T165D68 *)((i << 2) + D_0035C4EC);
        p->b = 0;
        p->c = 0;
        p->a = 0;
    }
    n = 0;
    for (i = 0; i < 0x40; i++) {
        if (((s8 *)D_0021E840)[i] != 0) {
            ((T165D68 *)D_0035C4EC)[n].b = i;
            ((T165D68 *)D_0035C4EC)[n].c = ((u8 *)D_0021E840)[i];
            ((T165D68 *)D_0035C4EC)[n].a = *(u8 *)((i << 7) + D_0035B8E8);
            n++;
        }
    }
    D_0035C4F0 = n;
}

typedef struct { char pad[0x172]; u8 x172; } T165EA8;
extern char D_0021E730[];

/* ER-328 (recipes 2.93), by hand from the asm: a list builder for the 4-byte records at D_0035C4EC (entries of D_0021E730, less one for the D_001FF390 + 0x172 slot when arg0 is 1).
   The clear loop takes the record through a pointer local (integer sum, the stores b, c, a: the last one kills
   the pointer and goes first); the fill loop rereads D_0035C4EC at every store, as the game does. Names, types
   and offsets are Unconfirmed readings; T165D68 and T165EA8 are Unofficial. */
void func_00165EA8(s32 arg0) {
    s32 i;
    s32 n;
    s32 k;
    T165D68 *p;

    for (i = 0; i < 0x80; i++) {
        p = (T165D68 *)((i << 2) + D_0035C4EC);
        p->b = 0;
        p->c = 0;
        p->a = 0;
    }
    n = 0;
    for (i = 0; i < 0x10; i++) {
        if (((s8 *)D_0021E730)[i] != 0) {
            k = 0;
            if (arg0 == 1) {
                if (((T165EA8 *)D_001FF390)->x172 == i) {
                    k = arg0;
                }
            }
            if (k != ((s8 *)D_0021E730)[i]) {
                ((T165D68 *)D_0035C4EC)[n].b = i;
                ((T165D68 *)D_0035C4EC)[n].c = D_0021E730[i] - k;
                ((T165D68 *)D_0035C4EC)[n].a = 6;
                n++;
            }
        }
    }
    D_0035C4F0 = n;
}

extern char D_00347140[];
extern s32 func_001E9D78(s32, s32);
extern s32 D_0035B8D0;
extern s32 D_0035B8EC;

/* ER-113: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00165F68(s32 arg0) {
    s16 temp_16;
    s16 temp_16_2;
    s32 var_18;
    s32 var_19;
    s32 var_20;
    s8 temp_3;
    void *var_17;

    var_17 = (arg0 << 0xA) + D_00347140;
    var_18 = 0;
    var_20 = 0x3F;
    var_19 = 0x240;
    do {
        if (*(s8 *)var_17 != 0) {
            temp_3 = *(s8 *)((char *)var_17 + 1);
            if (temp_3 == 0) {
                temp_16 = *(s16 *)((char *)var_17 + 2);
                func_001E9D78(D_0035C4E4 + var_19, D_0035B8D0 + (temp_16 << 7) + 4);
                *(u8 *)((char *)((D_0035C4E4 + var_18)) + 0x1640) = (u8) *(temp_16 + D_0021E740);
                *(s8 *)((char *)((D_0035C4E4 + var_18)) + 0x1840) = 0;
                *(u8 *)((char *)((D_0035C4E4 + var_18)) + 0x18C0) = (u8) *(u8 *)((char *)var_17 + 4);
                *(u8 *)((char *)((D_0035C4E4 + var_18)) + 0x1900) = (u8) *(s8 *)((char *)var_17 + 1);
                *(s8 *)((char *)((D_0035C4E4 + var_18)) + 0x1880) = (s8) temp_16;
                *(u8 *)((char *)((D_0035C4E4 + var_18)) + 0x1940) = (u8) *((temp_16 * 4) + D_00348140);
            } else if (temp_3 == 1) {
                temp_16_2 = *(s16 *)((char *)var_17 + 2);
                func_001E9D78(D_0035C4E4 + var_19, D_0035B8EC + (temp_16_2 << 8) + 0x3C);
                *(u8 *)((char *)((D_0035C4E4 + var_18)) + 0x1640) = (u8) *(temp_16_2 + D_0021E730);
                *(s8 *)((char *)((D_0035C4E4 + var_18)) + 0x1840) = 0;
                *(u8 *)((char *)((D_0035C4E4 + var_18)) + 0x18C0) = (u8) *(u8 *)((char *)var_17 + 4);
                *(u8 *)((char *)((D_0035C4E4 + var_18)) + 0x1900) = (u8) *(s8 *)((char *)var_17 + 1);
                *(s8 *)((char *)((D_0035C4E4 + var_18)) + 0x1880) = (s8) temp_16_2;
                *(s8 *)((char *)((D_0035C4E4 + var_18)) + 0x1940) = 6;
            }
            var_19 += 0x14;
            var_18 += 1;
        }
        var_20 -= 1;
        var_17 += 0x10;
    } while (var_20 >= 0);
    D_0035C4F0 = var_18;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00166130(void) {
    s32 i;
    s32 n;
    s8 *q;

    for (i = 0; i < 0x80; i++) {
        q = (s8 *)(i * 4 + D_0035C4EC);
        q[1] = 0;
        q[2] = 0;
        q[0] = 0;
    }
    for (i = 0; i < 0x40; i++) {
        *(s8 *)(D_0035C4E4 + i + 0x1840) = 0;
    }
    n = 0;
    for (i = 0; i < 0x40; i++) {
        if (((s8 *)D_0021E840)[i] != 0) {
            func_001E9D78(D_0035C4E4 + 0x240 + n * 0x14, D_0035B8E8 + i * 0x80 + 4);
            *(s8 *)(D_0035C4E4 + n + 0x1640) = ((s8 *)D_0021E840)[i];
            *(u8 *)(D_0035C4E4 + n + 0x18C0) = *(u8 *)(D_0035B8E8 + i * 0x80 + 1);
            *(u8 *)(D_0035C4E4 + n + 0x1740) = *(u8 *)(D_0035B8E8 + i * 0x80);
            *(u8 *)(D_0035C4E4 + n + 0x1840) = 0;
            *(u8 *)(D_0035C4E4 + n + 0x1880) = i;
            n++;
        }
    }
    D_0035C4F0 = n;
}

extern char D_00343420[];
extern char D_003436E8[];
extern char D_0035C1E0[];
extern s32 D_0035C1E8[];

/* ER-322: helper F: loop 1 indexes D_001FFAF2[i] and passes D_00343420 + i * 0x50 (a giv); loop 2 rebuilds base +
   0x267 from a local each pass; ruling 3.13's frame-sizing buf[0x20] (14 words without). Names, types and offsets
   are Unconfirmed readings. */
void func_00166260(void) {
    char buf[0x20]; /* ruling 3.13: frame-sizing local */
    s32 i;
    u8 c;
    u8 *t;
    char *p;
    u8 *g;

    for (i = 0; i < 5; i++) {
        c = D_001FFAF2[i];
        if (c == 0) {
            func_001E9D08(D_00343420 + i * 0x50, D_0035C1E0, D_0035B8DC);
        } else {
            func_001E9D08(D_00343420 + i * 0x50, D_0035C1E8, D_0035B8DC + (c << 8) + 0x40);
        }
    }
    p = D_003436E8;
    t = (u8 *)D_001FF890;
    g = t + 0x267;
    for (i = 0; i < 5; i++) {
        c = *g;
        if (c == 0) {
            func_001E9D08(p, D_0035C1E0, D_0035B8DC);
        } else {
            func_001E9D08(p, D_0035C1E8, D_0035B8DC + (c << 8) + 0x40);
        }
        p += 0x50;
        g++;
    }
}

extern u8 D_001FF502[];
extern char D_00344A60[];

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the flag byte read once into a local; if /
   else calls; an unused 0x20-byte local that only sizes the frame (ruling 3.13). Names, types and offsets are
   Unconfirmed readings. */
void func_00166370(void) {
    char buf[0x20]; /* ruling 3.13: frame-sizing local */
    u8 c = D_001FF502[0];


    if (c == 0) {
        func_001E9D08(D_00344A60, D_0035C1E0);
    } else {
        func_001E9D08(D_00344A60, D_0035C1E8, D_0035B8EC + (c << 8) + 0x3C);
    }
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001663D0(void) {
    char *s = D_01ADE810;
    s32 i;

    *(s32 *)(s + 4) = 0;
    for (i = 0x3F; i >= 0; i--) {
        ((s16 *)(s + 0x90))[i] = 0;
    }
}

extern void func_001119B8(void);
extern void func_001CEF98(void *, s32, s32, s32, s32, s32, s32, s32);
extern void func_001CF2C0(void *, void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the size defaulted first (the game's
   movz); the GIF busy-waits as volatile loops (ruling 3.16: hardware registers; Unconfirmed names). Names, types
   and offsets are Unconfirmed readings. */
void func_00166410(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp[24];
    s32 v;
    s32 n;
    s16 *e;

    func_001119B8();
    e = (s16 *)D_01ADE610[arg0];
    if (arg2 == 0) {
        arg2 = 0x3C40;
    }
    v = 0x2640;
    if (arg1 != 0) {
        v = arg1;
    }
    n = e[0] / 64;
    if (e[0] & 0x3F) {
        n++;
    }
    func_001CEF98(sp, (s16)v, n, 0x13, 0, 0, e[0], e[1]);
    func_001D03E0(0);
    func_001CF2C0(sp, (void *)(D_0035C500 + ((s32 *)D_01ADE610[arg0])[1]));
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
    func_001CEF98(sp, (s16)arg2, 1, 0, 0, 0, 0x10, 0x10);
    func_001D03E0(0);
    func_001CF2C0(sp, (void *)(D_0035C500 + ((s32 *)D_01ADE610[arg0])[2]));
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
}

extern s32 D_0035B884;

/* the GIF busy-waits as volatile loops (ruling 3.16: hardware registers) */
/* ER-322: helper A: the 0x3C40 argument held in a local set at the top (as sibling func_00166410), so sched1 sets
   $a1 before $a0; GIF busy-waits (ruling 3.16). Names, types and offsets are Unconfirmed readings. */
void func_001665C0(s32 arg0, s32 arg1) {
    s32 sp[24];
    s32 o;
    s32 v;

    v = 0x3C40;
    func_001119B8();
    func_001CEF98(sp, 0x2640, 4, 0x13, 0, 0, 0x100, 0x100);
    func_001D03E0(0);
    o = (arg1 << 16) + 0x800;
    func_001CF2C0(sp, (void *)(D_0035B884 + o));
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
    func_001CEF98(sp, (s16)v, 1, 0, 0, 0, 0x10, 0x10);
    func_001D03E0(0);
    func_001CF2C0(sp, (void *)(D_0035B884 + (arg1 << 10)));
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the size argument chosen into a local (the
   game's movn) and cast to s16 at the call; the first parameter is s32 (the game never extends it; the file's later
   extern aligned from s16, its caller passes a constant); the GIF DMA CHCR / GIF STAT busy-wait as a volatile while
   loop (ruling 3.16: hardware registers; Unconfirmed names). Names, types and offsets are Unconfirmed readings. */
void func_001666D8(s32 arg0, void *arg1) {
    s32 sp[24];
    s32 v;

    func_001119B8();
    v = 0x2640;
    if (arg0 != 0) {
        v = arg0;
    }
    func_001CEF98(sp, (s16)v, 1, 0, 0, 0, 0x40, 0x40);
    func_001D03E0(0);
    func_001CF2C0(sp, arg1);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the size argument chosen into a local (the
   game's movn) and cast to s16 at the call; the first parameter is s32 (the game never extends it; the file's later
   extern aligned from s16, its caller passes a constant); the GIF DMA CHCR / GIF STAT busy-wait as a volatile while
   loop (ruling 3.16: hardware registers; Unconfirmed names). Names, types and offsets are Unconfirmed readings. */
void func_00166788(s32 arg0, void *arg1) {
    s32 sp[24];
    s32 v;

    func_001119B8();
    v = 0x2640;
    if (arg0 != 0) {
        v = arg0;
    }
    func_001CEF98(sp, (s16)v, 4, 0, 0, 0, 0x100, 0x40);
    func_001D03E0(0);
    func_001CF2C0(sp, arg1);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
}

extern void func_001766F8();
/* ER-322: helper D: two parameters (its callers set only $a0 / $a1); the value v set only for arg0 0-3 and read
   uninitialised otherwise, as the game (LuciDin's go); ruling 3.13's frame-sizing buf[0x80] (28 words without).
   Names, types and offsets are Unconfirmed readings. */
void func_00166838(s32 arg0, s32 arg1) {
    s32 v;
    char buf[0x80]; /* ruling 3.13: frame-sizing local */

    if (arg1 != 0) {
        if (arg0 == 0) {
            v = arg1 + 0x44C;
        }
        if (arg0 == 1) {
            v = arg1 + 0x64;
        }
        if (arg0 == 2) {
            v = arg1 + 0x3E8;
        }
        if (arg0 == 3) {
            v = arg1 + 0x384;
        }
        if (arg0 == 1 && arg1 == 0x7F) {
            v = 0x64;
        }
        /* PORT NOTE: for arg0 outside 0-3, v is read uninitialised (the game passes whatever its register holds;
           LuciDin: "Place it", Thu 3 Dec 2026, ER-322); a PC build must give it a defined value */
        func_001766F8(v, D_0035C4E4 + 0x2200);
    }
}

/* ER-098: by hand from the m2c draft (recipes 2.20); the 0x80-byte frame is an unused local (ruling 3.13).
   Names, types and offsets are Unconfirmed readings. */
void func_001668A8(s32 arg0) {
    char buf[0x80]; /* ruling 3.13: unused; only sizes the stack frame */
    if (arg0 == 0x7F) {
        func_001766F8(0x12C);
    } else {
        func_001766F8(arg0 + 0x12C);
    }
}

/* ER-098: by hand from the m2c draft (recipes 2.20); the 0x80-byte frame is an unused local (ruling 3.13).
   Names, types and offsets are Unconfirmed readings. */
void func_001668E0(s32 arg0) {
    char buf[0x80]; /* ruling 3.13: unused; only sizes the stack frame */
    func_001766F8(arg0 + 0x10, D_0035B884);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the two coordinate sums in locals (no
   reassociation); the stack stores in the game's order. Names, types and offsets are Unconfirmed readings. */
void func_00166900(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp[16];
    s32 x;
    s32 y;

    func_00110748(2, 0, 0, 1, 0, 1);
    *(f32 *)&sp[12] = 0.01f;
    *(f32 *)&sp[14] = 0.5f;
    *(f32 *)&sp[13] = 0.01f;
    *(f32 *)&sp[15] = 0.5f;
    func_00166410(3, 0, 0);
    x = arg2 + 0x6C0;
    y = arg3 + 0x790;
    sp[10] = arg4;
    sp[9] = arg4;
    sp[8] = arg4;
    sp[11] = 0x80;
    sp[0] = (arg0 + 0x6C0) * 0x10;
    sp[1] = (arg1 + 0x790) * 0x10;
    sp[4] = (arg0 + x) * 0x10;
    sp[5] = (arg1 + y) * 0x10;
    sp[7] = 0;
    sp[6] = 0;
    sp[3] = 0;
    sp[2] = 0;
    func_00178700(&sp[8], sp, 0x400788055530A640LL, &sp[12], 0x302B4000, 1);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) { }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00166A60);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the remainders written in every test (the
   game repeats the divides). Names, types and offsets are Unconfirmed readings. */
s32 func_00166AE8(s32 arg0) {
    if (arg0 == 0 || arg0 == 0x7F) {
        return 0;
    }
    if (arg0 <= 0x50) {
        if ((arg0 - 1) % 20 < 4) {
            return 1;
        }
        if ((arg0 - 1) % 20 < 8) {
            return 2;
        }
        if ((arg0 - 1) % 20 < 10) {
            return 3;
        }
        if ((arg0 - 1) % 20 < 17) {
            return 4;
        }
        return 5;
    }
    if ((arg0 - 1) % 10 < 3) {
        return 1;
    }
    if ((arg0 - 1) % 10 < 5) {
        return 2;
    }
    if ((arg0 - 1) % 10 < 6) {
        return 3;
    }
    if ((arg0 - 1) % 10 <= 8) {
        return 4;
    }
    return 5;
}

/* ER-333: the last test sets arg0 itself to the result (a test that involves the assigned variable is not
   turned into a conditional move by jump.c, whose if / else -> movn rewrite needs a test that does not read X);
   with two plain returns the game's li / beql tail becomes xori / movn. Names, types and offsets are Unconfirmed
   readings; the parameter reused as the result is a reading. */
s32 func_00166BE8(s32 arg0) {
    if (arg0 == 0x12) {
        return 0;
    }
    if (arg0 == 0x13) {
        return 1;
    }
    if (arg0 == 0x14) {
        return 2;
    }
    if (arg0 == 0x26) {
        return 3;
    }
    if (arg0 == 0x27) {
        return 4;
    }
    if (arg0 == 0x28) {
        return 5;
    }
    if (arg0 == 0x3A) {
        return 6;
    }
    if (arg0 == 0x3B) {
        return 7;
    }
    if (arg0 == 0x3C) {
        return 8;
    }
    if (arg0 == 0x4E) {
        return 9;
    }
    if (arg0 == 0x4F) {
        return 10;
    }
    if (arg0 == 0x50) {
        return 11;
    }
    if (arg0 == 0x5A) {
        return 12;
    }
    if (arg0 == 0x64) {
        arg0 = 13;
    } else {
        return 0x64;
    }
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00166CD0);

/* ER-333: the stack stores in a plain order (floats 12-15, then colours 10, 9, 8, 11, as func_00167998): sched1
   breaks equal-priority store ties by register weight and then insn order (one of the orders of the eight stores
   that give the game's, found by tools/permst.py); the GIF busy-wait as a volatile loop (ruling 3.16: hardware
   registers). Names, types and offsets are Unconfirmed readings. */
void func_001671A0(s32 arg0, s32 arg1) {
    s32 sp[16];

    sp[3] = 0;
    sp[2] = 0;
    sp[7] = 0;
    sp[6] = 0;
    func_00110748(0, 1, 0, 1, 0, 1);
    func_00166410(8, 0, 0);
    (*(f32 *)&sp[12]) = 0.001f;
    (*(f32 *)&sp[13]) = 0.001f;
    (*(f32 *)&sp[14]) = 0.999f;
    (*(f32 *)&sp[15]) = 0.999f;
    sp[10] = 0x80;
    sp[9] = 0x80;
    sp[8] = 0x80;
    sp[11] = 0x80;
    sp[0] = (arg0 + 0x6C0) * 0x10;
    sp[1] = (arg1 + 0x790) * 0x10;
    sp[4] = (arg0 + 0x740) * 0x10;
    sp[5] = (arg1 + 0x7D0) * 0x10;
    func_00178700(&sp[8], sp, 0x40078805DD30A640LL, &sp[12], 0x302B4000, 1);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
}

/* ER-301: s32 (Unconfirmed reading): func_00110748 ends in a tail call, and func_0016AB80 / func_00169E80 match only
   with the call setting $v0; if its definition in text_001000C0 is placed as void, this extern is a ruling 3.19 case. */
extern s32 func_00110748(s32, s32, s32, s32, s32, s32);
extern void func_00166410(s32, s32, s32);
extern void func_00178700(void *, void *, s64, void *, s32, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a 64-bit literal, the GIF busy-wait as
   volatile (ruling 3.16: hardware registers; Unconfirmed names). Names, types and offsets are Unconfirmed readings. */
void func_001672D8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp[16];

    *(s32 *)((s8 *)sp + 0xC) = 0;
    *(s32 *)((s8 *)sp + 0x8) = 0;
    *(s32 *)((s8 *)sp + 0x1C) = 0;
    *(s32 *)((s8 *)sp + 0x18) = 0;
    func_00110748(0, 1, 0, 1, 0, 1);
    func_00166410(arg0 + 0x36, 0, 0);
    sp[12] = 0;
    sp[13] = 0;
    (*(f32 *)&sp[14]) = 0.749f;
    sp[10] = 0x80;
    sp[9] = 0x80;
    sp[8] = 0x80;
    (*(f32 *)&sp[15]) = 0.749f;
    sp[11] = 0x80;
    *(s32 *)((s8 *)sp + 0x0) = ((arg1 + 0x6C0) * 0x10);
    *(s32 *)((s8 *)sp + 0x4) = ((arg2 + 0x790) * 0x10);
    *(s32 *)((s8 *)sp + 0x10) = ((arg1 + 0x6F0) * 0x10);
    *(s32 *)((s8 *)sp + 0x14) = ((arg2 + 0x79C) * 0x10);
    func_00178700(&sp[8], sp, 0x4007880559306640LL, &sp[12], 0x302B4000, 1);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) { }
}

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eB); no pointer local for &sp[12]; the stack
   stores by the last-written-first rule; the GIF busy-waits as volatile loops (ruling 3.16: hardware registers;
   Unconfirmed names). Names, types and offsets are Unconfirmed readings. */
void func_00167410(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp[16];
    s32 i;
    s32 t;
    f32 u;
    s32 x;

    sp[3] = 0;
    sp[2] = 0;
    sp[7] = 0;
    sp[6] = 0;
    func_00110748(0, 1, 0, 1, 0, 1);
    func_00166410(0x3B, 0, 0);
    sp[12] = 0;
    sp[13] = 0;
    *(f32 *)&sp[14] = 0.999f;
    sp[10] = 0x80;
    *(f32 *)&sp[15] = 0.999f;
    sp[9] = 0x80;
    sp[8] = 0x80;
    sp[11] = arg3;
    sp[0] = (arg1 + 0x6C0) * 0x10;
    sp[1] = (arg2 + 0x790) * 0x10;
    sp[4] = (arg1 + 0x7C0) * 0x10;
    sp[5] = (arg2 + 0x7A0) * 0x10;
    func_00178700(&sp[8], sp, 0x4007880561312640LL, &sp[12], 0x302B4000, 1);
    /* ruling 3.16: GIF DMA / STAT hardware registers */
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
    func_00166410(0x3A, 0, 0);
    sp[10] = 0x80;
    sp[9] = 0x80;
    sp[8] = 0x80;
    sp[11] = arg3;
    for (i = 0; i < arg0 + 1; i++) {
        t = i * 8 + 0x6DA;
        u = (f32)i * 0.0625f;
        *(f32 *)&sp[12] = u;
        sp[13] = 0;
        *(f32 *)&sp[14] = u + 0.06249f;
        *(f32 *)&sp[15] = 0.999f;
        sp[0] = (arg1 + t) * 0x10;
        sp[1] = (arg2 + 0x794) * 0x10;
        x = arg1 + 8;
        sp[4] = (x + t) * 0x10;
        sp[5] = (arg2 + 0x79C) * 0x10;
        func_00178700(&sp[8], sp, 0x400788051D30A640LL, &sp[12], 0x302B4000, 1);
        /* ruling 3.16: GIF DMA / STAT hardware registers */
        while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
        }
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a for loop with the row offset in a local;
   the stack stores in the game's order. Names, types and offsets are Unconfirmed readings. */
void func_001676C0(s32 arg0, s32 arg1) {
    s32 sp[16];
    s32 i;
    s32 t;

    sp[3] = 0;
    sp[2] = 0;
    sp[7] = 0;
    sp[6] = 0;
    func_00110748(0, 2, 0, 1, 0, 1);
    *(f32 *)&sp[12] = 0.001f;
    *(f32 *)&sp[14] = 0.999f;
    sp[10] = 0x70;
    *(f32 *)&sp[13] = 0.001f;
    *(f32 *)&sp[15] = 0.999f;
    sp[9] = 0x70;
    sp[8] = 0x70;
    sp[11] = 0x70;
    for (i = 0; i < 7; i++) {
        func_00166410(i + 0x2A, 0, 0);
        sp[0] = (arg0 + 0x6C0) * 0x10;
        t = i * 0x10 + 0x790;
        sp[1] = (arg1 + t) * 0x10;
        sp[4] = (arg0 + 0x700) * 0x10;
        sp[5] = (arg1 + (t + 0x10)) * 0x10;
        func_00178700(&sp[8], sp, 0x400788055930A640, &sp[12], 0x302B4000, 1);
        while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
        }
    }
}

extern void func_00166410(s32, s32, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the game's store order; the GIF busy-wait
   as a volatile loop (ruling 3.16: hardware registers; Unconfirmed names). Names, types and offsets are Unconfirmed
   readings. */
void func_00167858(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp[16];

    sp[3] = 0;
    sp[2] = 0;
    sp[7] = 0;
    sp[6] = 0;
    func_00110748(0, 1, 0, 1, 0, 1);
    *(f32 *)&sp[12] = 0.001f;
    *(f32 *)&sp[14] = 0.999f;
    sp[10] = 0x70;
    sp[9] = 0x70;
    sp[8] = 0x70;
    *(f32 *)&sp[13] = 0.001f;
    *(f32 *)&sp[15] = 0.999f;
    sp[11] = 0x70;
    func_00166410(arg0 + 0x2A, 0, 0);
    sp[0] = (arg1 + 0x6C0) * 0x10;
    sp[1] = (arg2 + 0x790) * 0x10;
    sp[4] = (arg1 + 0x700) * 0x10;
    sp[5] = (arg2 + 0x7A0) * 0x10;
    func_00178700(&sp[8], sp, 0x400788055930A640, &sp[12], 0x302B4000, 1);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
}

extern void func_0016B438(s32, s32, s32, s32, s32);
/* ER-333: the stack stores in a plain order (floats 12-15, then colours 10, 9, 8, 11 as the placed siblings write
   them): sched1 breaks equal-priority store ties by register weight and then insn order, so this order gives the
   game's (found by trying all 40,320 orders of the eight stores, tools/permst.py); the GIF busy-wait as a volatile
   loop (ruling 3.16: hardware registers). Names, types and offsets are Unconfirmed readings. */
void func_00167998(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp[16];
    f32 t;

    if (arg0 != -1) {
        func_0016B438(arg0, arg2, arg3, 0x80, 0x80);
    }
    t = (f32)arg1 * 0.0625f;
    sp[3] = 0;
    sp[2] = 0;
    sp[7] = 0;
    sp[6] = 0;
    func_00110748(0, 1, 0, 1, 0, 1);
    (*(f32 *)&sp[12]) = 0.001f;
    (*(f32 *)&sp[13]) = t;
    (*(f32 *)&sp[14]) = 0.999f;
    (*(f32 *)&sp[15]) = t + 0.0624f;
    sp[10] = 0x60;
    sp[9] = 0x60;
    sp[8] = 0x60;
    sp[11] = 0x68;
    func_00166410(0x35, 0, 0);
    sp[0] = (arg2 + 0x6DC) * 0x10;
    sp[1] = (arg3 + 0x792) * 0x10;
    sp[4] = (arg2 + 0x75C) * 0x10;
    sp[5] = (arg3 + 0x79A) * 0x10;
    func_00178700(&sp[8], sp, 0x400788061D30A640LL, &sp[12], 0x302B4000, 1);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00167B20);

typedef struct { f32 v[8]; } T1680F0;
extern const T1680F0 D_00354EA0;
extern s32 D_01ADE948[];
extern s32 D_01ADE818[];
extern void func_00176818(s32 *arg0);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001680F0(void) {
    s32 sp[16];
    T1680F0 t;
    s32 *p;
    s32 n;
    s32 x;
    s32 y;

    p = D_01ADE948;
    t = D_00354EA0;
    if (p[7] != 0) {
        p[6]++;
        func_00176818(p);
        D_0035C504 = p[4];
        D_0035C508 = p[5];
        if (p[6] >= p[7]) {
            p[7] = 0;
            p[6] = 0;
        }
    }
    sp[3] = 0;
    sp[2] = 0;
    sp[7] = 0;
    sp[6] = 0;
    func_00110748(0, 1, 0, 1, 0, 1);
    sp[10] = 0x88;
    sp[9] = 0x88;
    sp[8] = 0x88;
    sp[11] = 0x80;
    func_00166410(7, 0, 0);
    n = D_01ADE818[0] % 64;
    x = n % 8;
    y = n / 8;
    sp[0] = (D_0035C504 + 0x6C0) * 0x10;
    sp[1] = (D_0035C508 + 0x790) * 0x10;
    sp[4] = (D_0035C504 + 0x6E0) * 0x10;
    sp[5] = (D_0035C508 + 0x7A0) * 0x10;
    *(f32 *)&sp[12] = t.v[x];
    *(f32 *)&sp[13] = t.v[y];
    *(f32 *)&sp[14] = t.v[x] + 0.1249f;
    *(f32 *)&sp[15] = t.v[y] + 0.1249f;
    func_00178700(&sp[8], sp, 0x4007880621312640LL, &sp[12], 0x302B4000, 1);
    /* ruling 3.16: hardware registers */
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
    D_0035C50C = D_0035C504;
    D_0035C510 = D_0035C508;
}

extern void func_00168328(s32, s32, s32);

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00168328(s32 arg0, s32 arg1, s32 arg2) {
    *(s32 *)D_01ADE948 = (s32) D_0035C504;
    *(s32 *)((char *)D_01ADE948 + 4) = (s32) D_0035C508;
    *(s32 *)((char *)D_01ADE948 + 0x1C) = arg2;
    *(s32 *)((char *)D_01ADE948 + 8) = arg0;
    *(s32 *)((char *)D_01ADE948 + 0xC) = arg1;
    *(s32 *)((char *)D_01ADE948 + 0x18) = 0;
}

extern s32 D_01ADE948[]; extern s32 D_0035C504; extern s32 D_0035C508; extern char D_00342E80[];
/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_00168358(s32 arg0, s32 arg1, s32 arg2) {
    char *t;
    *(s32 *)D_01ADE948 = D_0035C504;
    t = D_00342E80 + arg0 * 0x2C8;
    *(s32 *)((char *)D_01ADE948 + 4) = D_0035C508;
    *(s32 *)((char *)D_01ADE948 + 0x1C) = arg2;
    *(s32 *)((char *)D_01ADE948 + 8) = *(s16 *)(t + 8) - 0x10;
    *(s32 *)((char *)D_01ADE948 + 0xC) = *(s16 *)(t + 0xA) + arg1 * 0x10;
    *(s32 *)((char *)D_01ADE948 + 0x18) = 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001683B0);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001686A8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001689C0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the mode mapped first; the 64-bit
   constant; stores in a climbed order. Names, types and offsets are Unconfirmed readings. */
void func_00168CD8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp[16];
    s32 k;

    k = (arg0 == 1) ? 3 : arg0;
    if (arg0 == 3) {
        k = 1;
    }
    sp[3] = 0;
    sp[2] = 0;
    sp[7] = 0;
    sp[6] = 0;
    func_00110748(0, 1, 0, 1, 0, 1);
    sp[10] = 0x80;
    sp[9] = 0x80;
    sp[8] = 0x80;
    sp[11] = 0x80;
    sp[12] = 0;
    sp[13] = 0;
    *(f32 *)&sp[14] = 1.0f;
    *(f32 *)&sp[15] = 1.0f;
    func_00166410(k + 0xB, 0, 0);
    sp[0] = (arg1 + 0x6C0) * 0x10;
    sp[1] = (arg2 + 0x790) * 0x10;
    sp[4] = (arg1 + 0x6D0) * 0x10;
    sp[5] = (arg2 + 0x798) * 0x10;
    func_00178700(&sp[8], sp, 0x4007880511306640, &sp[12], 0x302B4000, 1);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a two-pass for loop; the stack stores in
   the game's order; the GIF busy-wait as a volatile loop (ruling 3.16: hardware registers; Unconfirmed names).
   Names, types and offsets are Unconfirmed readings. */
void func_00168E28(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp[16];
    s32 i;
    s32 c;
    s32 o;

    sp[3] = 0;
    sp[2] = 0;
    sp[7] = 0;
    sp[6] = 0;
    func_00110748(0, 1, 0, 1, 0, 1);
    func_00166410(5, 0, 0);
    for (i = 0; i < 2; i++) {
        c = (i == 0) ? arg2 : arg3;
        sp[11] = 0x80;
        *(f32 *)&sp[12] = 0.0f;
        sp[10] = c;
        sp[9] = c;
        sp[8] = c;
        if (i == 1) {
            *(f32 *)&sp[13] = 0.0f;
        } else {
            *(f32 *)&sp[13] = 0.5f;
        }
        *(f32 *)&sp[14] = 1.0f;
        if (i == 1) {
            *(f32 *)&sp[15] = 0.499f;
        } else {
            *(f32 *)&sp[15] = 0.999f;
        }
        o = i * 0x60 + 0x6C0;
        sp[1] = (arg1 + 0x790) * 0x10;
        sp[5] = (arg1 + 0x7A0) * 0x10;
        sp[4] = (arg0 + (o + 0x40)) * 0x10;
        sp[0] = (arg0 + o) * 0x10;
        func_00178700(&sp[8], sp, 0x4007880599306640LL, &sp[12], 0x302B4000, 1);
        while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
        }
    }
}

extern u8 D_00354EC0[];
extern s8 D_0035C1F0[];
extern s8 D_0035C1F8[];
extern s8 D_0035C200[];
extern s8 D_0035C208[];
extern s8 D_0035C210[];
extern s8 D_0035C218[];
extern s8 D_0035C220[];
extern s8 D_0035C228[];
extern s8 D_0035C230[];
extern void func_00167B20(s32, s32, s32, s32, s32);
extern void func_001689C0(s32, s32, s8 *, s32, s32);
extern void func_00169D28(s32, s32, s32, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; arg1 stepped by 4 with the offsets written
   inline; the text globals as arrays (recipe 2.6). Names, types and offsets are Unconfirmed readings. */
void func_00169020(s32 arg0, s32 arg1) {
    s8 sp[80];
    s32 q[16];

    arg1 += 4;
    q[3] = 0;
    q[2] = 0;
    q[7] = 0;
    q[6] = 0;
    func_00167B20(arg0, arg1, 0x128, 0x34, 0x80);
    func_00169D28(arg0 + 0x80, arg1 + 0x1F, 0xE4, 0x80);
    func_00169D28(arg0 + 0x80, arg1 + 0x38, 0xE4, 0x80);
    func_00177858(0x2E, arg1 + 5, D_00354EC0);
    func_001689C0(0x104, arg1 + 9, D_0035C1F0, 2, 0x100);
    func_001E9D08(sp, D_0035C1F8, (*(s16 *)((char *)D_001FF890 + 0)));
    func_001689C0(0x154, arg1 + 9, sp, 0, 0x100);
    func_001689C0(0xBC, arg1 + 0x23, D_0035C200, 2, 0x100);
    func_001689C0(0xBC, arg1 + 0x2D, D_0035C208, 3, 0x100);
    func_001689C0(0xBC, arg1 + 0x3C, D_0035C210, 4, 0x100);
    func_001689C0(0xBC, arg1 + 0x46, D_0035C218, 4, 0x100);
    func_001E9D08(sp, D_0035C220, (*(s16 *)((char *)D_001FF890 + 4)));
    func_001689C0(0x114, arg1 + 0x23, sp, (*(s16 *)((char *)D_001FF890 + 4) < *(s16 *)((char *)D_001FF890 + 6) / 6) ? 5 : 1, 0x100);
    func_001E9D08(sp, D_0035C228, (*(s16 *)((char *)D_001FF890 + 6)));
    func_001689C0(0x13B, arg1 + 0x23, sp, 1, 0x100);
    func_001E9D08(sp, D_0035C220, (*(s16 *)((char *)D_001FF890 + 8)));
    func_001689C0(0x114, arg1 + 0x2D, sp, (*(s16 *)((char *)D_001FF890 + 8) < *(s16 *)((char *)D_001FF890 + 0xA) / 6) ? 4 : 1, 0x100);
    func_001E9D08(sp, D_0035C228, (*(s16 *)((char *)D_001FF890 + 0xA)));
    func_001689C0(0x13B, arg1 + 0x2D, sp, 1, 0x100);
    func_001E9D08(sp, D_0035C230, *(s32 *)((char *)D_001FF890 + 0xC));
    func_001689C0(0x114, arg1 + 0x3C, sp, 1, 0x100);
    if ((*(s16 *)((char *)D_001FF890 + 0)) != 0x63) {
        func_001E9D08(sp, D_0035C230, *(s32 *)((char *)D_001FF890 + 0x18));
        func_001689C0(0x114, arg1 + 0x46, sp, 1, 0x100);
    }
    if ((*(s16 *)((char *)D_001FF890 + 0x272)) != 0) {
        func_001672D8(0, 0xA4, arg1 + 0x13);
    }
    if ((*(s16 *)((char *)D_001FF890 + 0x274)) != 0) {
        func_001672D8(1, 0xDC, arg1 + 0x13);
    }
    if ((*(s16 *)((char *)D_001FF890 + 0x276)) != 0) {
        func_001672D8(2, 0x114, arg1 + 0x13);
    }
    if ((*(s16 *)((char *)D_001FF890 + 0x278)) != 0) {
        func_001672D8(3, 0x14C, arg1 + 0x13);
    }
    func_00110748(0, 1, 0, 1, 0, 1);
    q[10] = 0x80;
    q[9] = 0x80;
    q[8] = 0x80;
    q[11] = 0x80;
    func_00166410(8, 0, 0);
    (*(f32 *)&q[12]) = 0.001f;
    (*(f32 *)&q[14]) = 0.999f;
    (*(f32 *)&q[13]) = 0.001f;
    (*(f32 *)&q[15]) = 0.999f;
    q[0] = (arg0 + 0x6C4) * 0x10;
    q[1] = (arg1 + 0x7A2) * 0x10;
    q[4] = (arg0 + 0x744) * 0x10;
    q[5] = (arg1 + 0x7E2) * 0x10;
    func_00178700(&q[8], &q[0], 0x40078805DD30A640LL, &q[12], 0x302B4000, 1);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
}

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
s32 func_00169480(s32 arg0) {
    return (arg0 > 0) ? 0 : ((arg0 == 0) ? 1 : 2);
}

INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354EA0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354EC0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354ED0);
INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001694A0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the 64-bit constant, func_00166410(6, 0,
   0), the stack stores in a climbed order. Names, types and offsets are Unconfirmed readings. */
void func_00169D28(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp[16];

    func_00110748(0, 1, 0, 1, 0, 1);
    sp[11] = arg3;
    sp[10] = 0x80;
    sp[9] = 0x80;
    sp[8] = 0x80;
    sp[3] = 0;
    sp[2] = 0;
    sp[7] = 0;
    sp[6] = 0;
    func_00166410(6, 0, 0);
    *(f32 *)&sp[12] = 0.5f;
    *(f32 *)&sp[14] = 0.6f;
    *(f32 *)&sp[15] = 0.15f;
    sp[0] = (arg0 + 0x6C0) * 0x10;
    sp[1] = (arg1 + 0x790) * 0x10;
    sp[4] = (arg0 + 0x6C0 + arg2) * 0x10;
    sp[5] = (arg1 + 0x791) * 0x10;
    sp[13] = 0;
    func_00178700(&sp[8], sp, 0x400788055D30A640, &sp[12], 0x302B4000, 1);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the coordinate sum in one expression;
   func_00110748 declared s32 (Unconfirmed reading). Names, types and offsets are Unconfirmed readings. */
void func_00169E80(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp[16];

    func_00110748(0, 1, 0, 1, 0, 1);
    sp[10] = 0x80;
    sp[9] = 0x80;
    sp[8] = 0x80;
    sp[11] = 0x80;
    sp[3] = 0;
    sp[2] = 0;
    sp[7] = 0;
    sp[6] = 0;
    func_00166410(0x16, 0, 0);
    *(f32 *)&sp[12] = 0.08f;
    *(f32 *)&sp[14] = 0.16f;
    *(f32 *)&sp[15] = 0.999f;
    sp[0] = (arg0 + 0x6C0) * 0x10;
    sp[1] = (arg1 + 0x790) * 0x10;
    sp[4] = (arg0 + 0x6C3) * 0x10;
    sp[5] = (arg1 + 0x790 + arg2) * 0x10;
    sp[13] = 0;
    func_00178700(&sp[8], sp, 0x4007880555306640LL, &sp[12], 0x302B4000, 1);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) { }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00169FC8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0016A808);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a store chain for the three colour words;
   func_00110748 declared s32 (Unconfirmed reading). Names, types and offsets are Unconfirmed readings. */
void func_0016AB80(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp[16];
    f32 t;

    t = (f32)arg3 * 0.125f;
    sp[3] = 0;
    sp[2] = 0;
    sp[7] = 0;
    sp[6] = 0;
    func_00110748(0, 1, 0, 1, 0, 1);
    sp[8] = sp[9] = sp[10] = arg4;
    sp[11] = 0x80;
    func_00166410(arg2 + 0x21, 0, 0);
    *(f32 *)&sp[13] = 0.001f;
    *(f32 *)&sp[14] = t + 0.0938f;
    *(f32 *)&sp[15] = 0.75f;
    sp[0] = (arg0 + 0x6C0) * 0x10;
    sp[1] = (arg1 + 0x790) * 0x10;
    sp[4] = (arg0 + 0x6D9) * 0x10;
    sp[5] = (arg1 + 0x79C) * 0x10;
    *(f32 *)&sp[12] = t;
    func_00178700(&sp[8], sp, 0x4007880561312640LL, &sp[12], 0x302B4000, 1);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) { }
}

/* ER-312: an ER-301 part 2 near miss finished; helper bH's candidate, matching since func_00110748 is s32 (the 0x80
   constant's register follows the call's $v0); the GIF busy-wait as a volatile loop (ruling 3.16: hardware
   registers; Unconfirmed names). Names, types and offsets are Unconfirmed readings. */
void func_0016ACF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp[16];
    f32 temp_f20;

    temp_f20 = (f32) arg3 * 0.125f;
    sp[3] = 0;
    sp[2] = 0;
    sp[7] = 0;
    sp[6] = 0;
    func_00110748(0, 1, 0, 1, 0, 1);
    sp[11] = 128U;
    sp[10] = arg4;
    sp[9] = arg4;
    sp[8] = arg4;
    func_00166410(arg2 + 0x21, 0, 0);
    *(f32 *)&sp[14] = temp_f20 + 0.096f;
    *(f32 *)&sp[15] = 0.78f;
    sp[0] = (arg0 + 0x6C0) * 0x10;
    sp[1] = (arg1 + 0x790) * 0x10;
    sp[4] = (arg0 + 0x6D0) * 0x10;
    sp[5] = (arg1 + 0x798) * 0x10;
    *(f32 *)&sp[12] = temp_f20;
    sp[13] = 0;
    func_00178700(&sp[8], sp, 0x4007880561312640LL, &sp[12], 0x306B4000, 1);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) { }
}

/* ER-312: an ER-301 part 2 near miss finished; helper bK's candidate, matching since func_00110748 is s32 (the 0x80
   constant's register follows the call's $v0); the GIF busy-wait as a volatile loop (ruling 3.16: hardware
   registers; Unconfirmed names). Names, types and offsets are Unconfirmed readings. */
void func_0016AE58(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp[16];

    sp[3] = 0;
    sp[2] = 0;
    sp[7] = 0;
    sp[6] = 0;
    func_00110748(0, 1, 0, 1, 0, 1);
    sp[10] = arg3;
    sp[11] = 0x80;
    sp[9] = arg3;
    sp[8] = arg3;
    func_00166410(0x34, 0, 0);
    *(f32 *)&sp[12] = 0.001f;
    if (arg0 != 0) {
        *(f32 *)&sp[13] = 0.5f;
    } else {
        *(f32 *)&sp[13] = 0.001f;
    }
    *(f32 *)&sp[14] = 0.999f;
    if (arg0 == 0) {
        *(f32 *)&sp[15] = 0.499f;
    } else {
        *(f32 *)&sp[15] = 0.999f;
    }
    sp[0] = (arg1 + 0x6C0) * 0x10;
    sp[1] = (arg2 + 0x78C) * 0x10;
    sp[4] = (arg1 + 0x700) * 0x10;
    sp[5] = (arg2 + 0x79C) * 0x10;
    func_00178700(&sp[8], sp, 0x400788059930A640LL, &sp[12], 0x302B4000, 1);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) { }
}

extern s32 D_0035C51C;

/* ER-132: stack records passed to the sprite routines (Unofficial names: colour, two corners, four corners, UV).
   Moved up from func_00178C60 by ER-336 for func_0016AFB8. */
typedef struct { s32 r, g, b, a; } ER132Rgba;
typedef struct { s32 x, y, z, w; } ER132Vtx;
typedef struct { f32 u0, v0, u1, v1; } ER132Uv;
extern void func_0017B000(ER132Rgba *, ER132Vtx *, u64, ER132Uv *, s32);

/* ER-312 / ER-333 / ER-336 (recipes 2.95): func_00178C60's separate typed stack records per call (two corners, four
   corners, colour, UV); x / y / r / l / tp / bt each the last use of arg0 / arg1 where the game schedules them (the
   scheduler's register weight); the alpha's triangle wave in its own local, the 32-frame counter read twice
   (D_0035C51C - D_0035C51C / 32 * 32) and D_01ADE810 through a pointer local. Names, types and offsets are
   Unconfirmed readings. */
void func_0016AFB8(s32 arg0, s32 arg1, s32 arg2) {
    ER132Vtx v[2];
    ER132Vtx q[4];
    ER132Rgba col;
    ER132Uv uv;
    s32 cx[4];
    s32 cy[4];
    f32 t;
    f32 a;
    f32 a1;
    f32 a2;
    f32 a3;
    s32 x;
    s32 y;
    s32 l;
    s32 r;
    s32 tp;
    s32 bt;
    s32 n;
    s32 k;
    char *g;

    t = (f32)(D_0035C51C % 8) * 6.283185f * 0.125f;
    a = 5.497787f - t;
    cx[0] = func_001E3EC8(a) * 22.627417f;
    cy[0] = func_001E3DE0(a) * 11.313708f;
    a1 = 3.9269905f - t;
    cx[1] = func_001E3EC8(a1) * 22.627417f;
    cy[1] = func_001E3DE0(a1) * 11.313708f;
    a2 = 0.7853981f - t;
    cx[2] = func_001E3EC8(a2) * 22.627417f;
    cy[2] = func_001E3DE0(a2) * 11.313708f;
    a3 = 2.3561945f - t;
    cx[3] = func_001E3EC8(a3) * 22.627417f;
    cy[3] = func_001E3DE0(a3) * 11.313708f;
    D_0035C51C += 1;
    v[0].w = 0;
    v[0].z = 0;
    v[1].w = 0;
    v[1].z = 0;
    q[1].w = 0;
    q[1].z = 0;
    q[0].w = 0;
    q[0].z = 0;
    q[3].w = 0;
    q[3].z = 0;
    q[2].w = 0;
    q[2].z = 0;
    if (arg2 == 1) {
        q[3].z = 0x124F800;
        q[2].z = 0x124F800;
        q[1].z = 0x124F800;
        q[0].z = 0x124F800;
        v[1].z = 0x124F800;
        v[0].z = 0x124F800;
    }
    r = arg0 + 0x6FC;
    bt = arg1 + 0x7BC;
    l = arg0 + 0x6B0;
    tp = arg1 + 0x7AC;
    func_00110748(0, 1, 0, 1, 0, 1);
    x = arg0 + 0x6D8;
    col.b = 0x80;
    col.g = 0x80;
    col.r = 0x80;
    y = arg1 + 0x7A4;
    col.a = 0x80;
    func_00166410(0x31, 0, 0);
    uv.u0 = 0.001f;
    uv.u1 = 0.999f;
    q[0].x = (x + cx[0]) * 0x10;
    q[0].y = (y + cy[0]) * 0x10;
    uv.v0 = 0.001f;
    uv.v1 = 0.999f;
    q[1].x = (x + cx[1]) * 0x10;
    q[1].y = (y + cy[1]) * 0x10;
    q[2].x = (x + cx[2]) * 0x10;
    q[2].y = (y + cy[2]) * 0x10;
    q[3].x = (x + cx[3]) * 0x10;
    q[3].y = (y + cy[3]) * 0x10;
    func_0017B000(&col, q, 0x4007880555306640LL, &uv, 0x200000);
    /* ruling 3.16: the DMA channel 2 (GIF) CHCR and GIF_STAT busy-wait, as func_00178C60 */
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
    n = D_0035C51C - D_0035C51C / 32 * 32;
    if (n < 0x10) {
        k = n;
    } else {
        k = 0x20 - n;
    }
    g = D_01ADE810;
    k = k * 4 + 0x40;
    col.a = k;
    col.r = col.g = col.b = (*(s32 *)(g + 8) % 2) * 0x30 + 0x70;
    func_00166410(0x33, 0, 0);
    uv.u0 = 0.001f;
    uv.v0 = 0.001f;
    uv.u1 = 0.999f;
    uv.v1 = 0.5f;
    v[0].x = l * 0x10;
    v[0].y = tp * 0x10;
    v[1].x = r * 0x10;
    v[1].y = bt * 0x10;
    func_00178700(&col, v, 0x4007880599306640LL, &uv, 0x306B4000, 1);
    /* ruling 3.16: the DMA channel 2 (GIF) CHCR and GIF_STAT busy-wait, as func_00178C60 */
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; q = arg0 / 4 and the offset in a local;
   the stack stores in the game's order. Names, types and offsets are Unconfirmed readings. */
void func_0016B438(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp[16];
    f32 y;
    f32 x;
    s32 q;
    s32 t;

    q = arg0 / 4;
    y = (f32) q * 0.25f;
    x = (f32) (arg0 - q * 4) * 0.25f;
    sp[3] = 0;
    sp[2] = 0;
    sp[7] = 0;
    sp[6] = 0;
    func_00110748(0, 1, 0, 1, 0, 1);
    t = arg3 + 0x10;
    sp[11] = arg4;
    sp[10] = t;
    sp[9] = t;
    sp[8] = t;
    func_00166410(0x29, 0, 0);
    *(f32 *)&sp[14] = x + 0.1874f;
    *(f32 *)&sp[15] = y + 0.1874f;
    sp[0] = (arg1 + 0x6C0) * 0x10;
    sp[1] = (arg2 + 0x790) * 0x10;
    sp[4] = (arg1 + 0x6D8) * 0x10;
    sp[5] = (arg2 + 0x79C) * 0x10;
    *(f32 *)&sp[12] = x;
    *(f32 *)&sp[13] = y;
    func_00178700(&sp[8], sp, 0x40078805DD312640LL, &sp[12], 0x302B4000, 1);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; an empty body in the game's frame (ruling 3.13) (recipes
   2.72). Names, types and offsets are Unconfirmed readings. */
void func_0016B5D8(void) {
    s32 buf[16]; /* unused: only sizes the stack frame (ruling 3.13) */
}

/* A row of the 0x2C8-byte table at D_00342E80. Reading Unconfirmed; T16B5E8 and its names are Unofficial. */
typedef struct {
    s8 x0;
    s8 x1;
    s16 x2;
    s16 x4;
    s16 x6;
    s16 x8;
    s16 xA;
    s32 xC;
    char x10[8][0x50];
    s32 x290;
    s16 x294[8];
    s16 x2A4[8];
    s32 x2B4;
    s32 x2B8;
    s32 x2BC;
    s8 x2C0[8];
} T16B5E8;
/* Unofficial: the whole table, so that its base stays first in a row's address (recipes 2.105) */
typedef struct { T16B5E8 r[0x15]; } T16B5E8A;

/* ER-380: from ER-322's draft by hand; the three words and the x2B8 read through the char array, beside the unused
   row pointer, put the table's base first in their sums (recipes 2.104). Names, types and offsets are Unconfirmed
   readings. */
void func_0016B5E8(s32 arg0, s32 arg1) {
    T16B5E8 *row = &((T16B5E8 *)D_00342E80)[arg0]; /* never used: ruling 3.40 */
    s32 i;

    *(s32 *)&D_00342E80[arg0 * 0x2C8 + 0x2B4] = 0;
    *(s32 *)&D_00342E80[arg0 * 0x2C8 + 0x290] = 1;
    *(s32 *)&D_00342E80[arg0 * 0x2C8 + 0x2B8] = arg1;
    for (i = 0; i < 8; i++) {
        ((T16B5E8 *)D_00342E80)[arg0].x2C0[i] = 1;
    }
    for (i = 0; i < 8; i++) {
        ((T16B5E8 *)D_00342E80)[arg0].x294[i] = ((T16B5E8 *)D_00342E80)[arg0].x4;
        ((T16B5E8 *)D_00342E80)[arg0].x2A4[i] = ((T16B5E8 *)D_00342E80)[arg0].x6;
    }
    func_00168328(((T16B5E8 *)D_00342E80)[arg0].x8 - 0x10, ((T16B5E8 *)D_00342E80)[arg0].xA + *(s32 *)&D_00342E80[arg0 * 0x2C8 + 0x2B8] * 0x10, ((T16B5E8 *)D_00342E80)[arg0].x1);
}

/* ER-380 (ER-309): as func_0016B5E8 above. Names, types and offsets are Unconfirmed readings. */
void func_0016B6C8(s32 arg0) {
    T16B5E8 *row = &((T16B5E8 *)D_00342E80)[arg0]; /* never used: ruling 3.40 */

    *(s32 *)&D_00342E80[arg0 * 0x2C8 + 0x2B4] = 0;
    *(s32 *)&D_00342E80[arg0 * 0x2C8 + 0x290] = 0;
}

extern void func_001683B0(s32, s32, s32, s32, s32);
extern void func_001766D0(s32 arg0);
extern char D_0035C250[];
extern char D_0035C258[];

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_0016B6F0(s32 arg0, s32 arg1) {
    T16B5E8 *row = &((T16B5E8 *)D_00342E80)[arg0];
    s32 v[8];
    char buf[0x50];
    s32 half;
    s32 flag;
    s32 i;
    s32 k;
    s32 c;
    s32 r;
    s32 n;
    char *g;
    char *g2;
    char *g3;

    half = row->x1 / 2;
    if (row->x290 == 0) {
        return 0;
    }
    flag = row->xC >> 1;
    flag &= 1;
    g = D_01ADE810;
    n = *(s32 *)(g + 8) - *(s32 *)(g + 8) / 32 * 32;
    if (n < 0x10) {
        k = n;
    } else {
        k = 0x20 - n;
    }
    k = k * 3 + 0x78;
    if (arg1 == -1) {
        k = 0x90;
    }
    for (i = 0; i < row->x0; i++) {
        if (row->x2B4 <= half) {
            v[0] = row->x4;
            v[1] = row->x6;
            v[2] = row->x8;
            v[3] = row->xA;
            v[6] = row->x2B4;
            v[7] = half;
            func_00176818(v);
            func_001683B0(v[4], v[5], 0x30, row->x2, flag);
            row->x294[i] = v[4];
            row->x2A4[i] = v[5];
        } else if (row->x2B4 <= row->x1) {
            v[0] = row->x8;
            v[1] = row->xA;
            v[2] = row->x8;
            v[3] = row->xA + i * 0x10;
            v[6] = row->x2B4 - half;
            v[7] = half;
            func_00176818(v);
            func_001683B0(v[4], v[5], 0x30, row->x2, flag);
            func_001E9D08(buf, D_0035C250, row->x10[i]);
            func_00177858(v[4] + 0x1C, v[5] + 2, (u8 *)buf);
            row->x294[i] = v[4];
            row->x2A4[i] = v[5];
        } else {
            row->x294[i] = (i == row->x2B8) ? row->x8 : (row->x294[i] < row->x8 + 8) ? row->x294[i] + 1 : row->x294[i];
            c = (i == row->x2B8) ? k : 0x30;
            row->x2A4[i] = row->xA + i * 0x10;
            func_001683B0(row->x294[i], row->x2A4[i], c, row->x2, flag);
            if (c == k) {
                func_001E9D08(buf, D_0035C258, row->x10[i]);
            } else {
                func_001E9D08(buf, D_0035C250, row->x10[i]);
            }
            func_00177858(row->x294[i] + 0x1C, row->x2A4[i] + 2, (u8 *)buf);
        }
    }
    r = row->x290;
    switch (r) {
    case 1:
        if (++row->x2B4 > row->x1) {
            r = 2;
            row->x290 = r;
        }
        break;
    case 2:
        if (row->x2BC != 0) {
            row->x290 = 9;
            row->x2B4 = row->x1;
            row->x2BC = 0;
            return 8;
        }
        if (arg1 == -1) {
            break;
        }
        if (row->xC & 1) {
            g2 = D_01ADE810;
            *(s16 *)(g2 + 0x110) = arg0;
        }
        g3 = D_01ADE810;
        if (*(s16 *)(g3 + 0x114) != 0) {
            break;
        }
        if ((D_0035B828 & 0x2000) && (D_0035B82C & 0x2000)) {
            func_001766D0(2);
            row->x290 = 9;
            row->x2B4 = row->x1;
            return 8;
        }
        if ((D_0035B828 & 0x4000) && (D_0035B82C & 0x4000)) {
            /* ruling 3.22 (its extension): the void callee, defined later, called as returning int */
            ((s32 (*)(s32))func_001766D0)(row->x2C0[row->x2B8]);
            r = row->x2B8 + 0x100;
            break;
        }
        switch (func_001765B0(0xA)) {
        case 0x10:
            func_001766D0(3);
            row->x2B8 = ((row->x2B8 == 0) ? row->x0 : row->x2B8) - 1;
            func_00168328(row->x8 - 0x10, row->x2A4[row->x2B8], 8);
            r = row->x2B8 + 0x200;
            break;
        case 0x40:
            func_001766D0(3);
            row->x2B8 = (row->x2B8 == row->x0 - 1) ? 0 : row->x2B8 + 1;
            func_00168328(row->x8 - 0x10, row->x2A4[row->x2B8], 8);
            r = row->x2B8 + 0x200;
            break;
        }
        break;
    case 9:
        if (--row->x2B4 < 0) {
            row->x290 = 0;
            r = 0;
        }
        break;
    }
    return r;
}

extern u8 D_00354FD0[];
extern u8 D_00354FE0[];
extern u8 D_00354FF8[];

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eC); a pointer local for D_01ADE810 per block
   (the per-block %lo); block 4 enters the body by goto; the GIF busy-wait as a volatile loop (ruling 3.16: hardware
   registers; Unconfirmed names). Names, types and offsets are Unconfirmed readings. */
void func_0016BC38(void) {
    s32 sp[16];

    {
        char *p = D_01ADE810;
        if (*(s16 *)(p + 0x110) != -1) {
            if (*(s16 *)(p + 0x112) < 0x10) {
                *(s16 *)(p + 0x112) += 1;
            } else {
                *(s16 *)(p + 0x112) = 0x10;
            }
        }
    }
    {
        char *p = D_01ADE810;
        if (*(s16 *)(p + 0x110) == -1) {
            *(s16 *)(p + 0x112) = (*(s16 *)(p + 0x112) > 0) ? *(s16 *)(p + 0x112) - 1 : 0;
        }
    }
    {
        char *p = D_01ADE810;
        if (*(s16 *)(p + 0x112) != 0) {
            sp[3] = 0;
            sp[2] = 0;
            sp[7] = 0;
            sp[6] = 0;
            func_00110748(0, 1, 0, 1, 0, 1);
            sp[10] = 0x60;
            sp[11] = *(s16 *)(p + 0x112) * 8;
            sp[9] = 0x60;
            sp[8] = 0x60;
            func_00166410(0x17, 0, 0);
            *(f32 *)&sp[12] = 0.001f;
            *(f32 *)&sp[14] = 0.999f;
            *(f32 *)&sp[13] = 0.001f;
            *(f32 *)&sp[15] = 0.999f;
            sp[0] = 0x8800;
            sp[1] = 0x85C0;
            sp[4] = 0x8C00;
            sp[5] = 0x8640;
            func_00178700(&sp[8], sp, 0x400788051930A640LL, &sp[12], 0x302B4000, 1);
            while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
            }
        }
    }
    {
        char *p = D_01ADE810;
        if (*(s16 *)(p + 0x110) != -1) {
            if (*(s16 *)(p + 0x114) == 0) {
                if ((D_0035B828 & 0x1000) && (D_0035B82C & 0x1000)) {
                    *(s16 *)(p + 0x116) = 0;
                    *(s16 *)(p + 0x114) = 1;
                }
            } else {
                goto body;
            }
        }
    }
    {
        char *p = D_01ADE810;
        if (*(s16 *)(p + 0x114) != 0) {
body:
            {
                char *r = D_01ADE810;
                func_00166900(0, 0, 0x280, 0xE0, *(s16 *)(r + 0x116) * 6);
                func_00167B20(0x50, 0x28, 0x1A0, 0x70, *(s16 *)(r + 0x116) * 0x10 + 0x3E8);
                if (*(s16 *)(r + 0x116) == 8) {
                    func_00177858(0x60, 0x2E, D_00354FD0);
                    func_00177858(0x60, 0x40, D_00354FE0);
                    func_00177858(0x60, 0x58, D_00354FF8);
                    func_00177858(0x60, 0x64, D_00354FF8);
                    func_00177858(0x60, 0x70, D_00354FF8);
                    func_00177858(0x60, 0x7C, D_00354FF8);
                    func_00177858(0x60, 0x88, D_00354FF8);
                }
                if (*(s32 *)(r + 0x114) == 0x80001 && (D_0035B828 & 0x1000) && (D_0035B82C & 0x1000)) {
                    *(s16 *)(r + 0x114) = 2;
                }
                {
                    char *q = D_01ADE810;
                    if (*(s16 *)(q + 0x114) == 1) {
                        if (*(s16 *)(q + 0x116) < 8) {
                            *(s16 *)(q + 0x116) += 1;
                        } else {
                            *(s16 *)(q + 0x116) = 8;
                        }
                    }
                }
                {
                    char *q = D_01ADE810;
                    if (*(s16 *)(q + 0x114) == 2) {
                        *(s16 *)(q + 0x116) = (*(s16 *)(q + 0x116) > 0) ? *(s16 *)(q + 0x116) - 1 : 0;
                    }
                }
                {
                    char *q = D_01ADE810;
                    if (*(s32 *)(q + 0x114) == 2) {
                        *(s16 *)(q + 0x114) = 0;
                    }
                }
            }
        }
    }
}

extern s32 func_00176738(void);
extern void func_00177788(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_0016BFB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp[16];
    s32 id; /* ruling 3.30: unset when arg0 is not 0 to 3, as in the game. PORT NOTE: give it a value there */

    func_00167B20(arg2, arg3, 0x108, 8, 0x80);
    if (arg1 == 0) {
        return;
    }
    sp[3] = 0;
    sp[2] = 0;
    sp[7] = 0;
    sp[6] = 0;
    if (arg0 == 0) {
        id = arg1 + 0x44C;
    }
    if (arg0 == 1) {
        id = arg1 + 0x64;
    }
    if (arg0 == 2) {
        id = arg1 + 0x3E8;
    }
    if (arg0 == 3) {
        id = arg1 + 0x384;
    }
    if (arg0 == 1 && arg1 == 0x7F) {
        id = 0x64;
    }
    if (func_00176738() == id) {
        func_00110748(0, 1, 0, 1, 0, 1);
        sp[3] = 0;
        sp[2] = 0;
        sp[7] = 0;
        sp[6] = 0;
        sp[10] = 0x80;
        sp[9] = 0x80;
        sp[8] = 0x80;
        sp[11] = 0x80;
        func_001666D8(0, (void *)(D_0035C4E4 + 0x2200));
        *(f32 *)&sp[12] = 0.001f;
        *(f32 *)&sp[13] = 0.001f;
        *(f32 *)&sp[14] = 0.999f;
        *(f32 *)&sp[15] = 0.999f;
        sp[0] = (arg2 + 0x6C8) * 0x10;
        sp[1] = (arg3 + 0x794) * 0x10;
        sp[4] = (arg2 + 0x708) * 0x10;
        sp[5] = (arg3 + 0x7B4) * 0x10;
        func_00178700(&sp[8], sp, 0x4007880598006640LL, &sp[12], 0x302B4000, 1);
        /* ruling 3.16: GIF DMA / STAT hardware registers */
        while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
        }
    }
    switch (arg0) {
    case 0:
        func_00177788(arg2 + 0x50, arg3 + 6, D_0035B8D0 + (arg1 << 7) + 4, 0x774);
        func_00177788(arg2 + 0x50, arg3 + 0x12, D_0035B8D0 + (arg1 << 7) + 0x18, 0x555);
        break;
    case 1:
        func_00177788(arg2 + 0x50, arg3 + 6, D_0035B8DC + (arg1 << 8) + 0x40, 0x774);
        func_00177788(arg2 + 0x50, arg3 + 0x12, D_0035B8DC + (arg1 << 8) + 0x58, 0x555);
        break;
    case 2:
        func_00177788(arg2 + 0x50, arg3 + 6, D_0035B8E8 + (arg1 << 7) + 4, 0x774);
        func_00177788(arg2 + 0x50, arg3 + 0x12, D_0035B8E8 + (arg1 << 7) + 0x1C, 0x555);
        break;
    case 3:
        func_00177788(arg2 + 0x50, arg3 + 6, D_0035B8EC + (arg1 << 8) + 0x3C, 0x774);
        func_00177788(arg2 + 0x50, arg3 + 0x12, D_0035B8EC + (arg1 << 8) + 0x50, 0x555);
        break;
    }
}

INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354FD0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354FE0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00354FF8);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355020);
INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0016C2D8);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the 64-bit literal; the GIF busy-wait as
   volatile (ruling 3.16: hardware registers; Unconfirmed names). Names, types and offsets are Unconfirmed readings. */
void func_0016C760(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp[24];
    s32 temp_16;
    s32 temp_hi;
    s32 *gb0 = (s32 *)D_01ADE810;

    sp[11] = 0;
    sp[10] = 0;
    sp[15] = 0;
    sp[14] = 0;
    sp[1] = 0;
    sp[3] = 0xC;
    sp[6] = (gb0[2] % 24) + 1;
    sp[7] = 0x18;
    func_00176818(sp);
    temp_hi = gb0[2] % 24;
    temp_16 = (temp_hi < 0xC) ? temp_hi : (0x18 - temp_hi);
    func_00110748(0, 1, 0, 1, 0, 1);
    sp[19] = (temp_16 * 8) + 0x20;
    sp[11] = 0;
    sp[10] = 0;
    sp[15] = 0;
    sp[14] = 0;
    sp[18] = 0x80;
    sp[17] = 0x80;
    sp[16] = 0x80;
    func_00166410(0x13, 0, 0);
    sp[5] = 0;
    if (arg2 == 0) {
        (*(f32 *)&sp[20]) = 0.5f;
        (*(f32 *)&sp[21]) = 0.001f;
        (*(f32 *)&sp[22]) = 0.875f;
        (*(f32 *)&sp[23]) = 0.75f;
        sp[8] = (arg0 + 0x6C0) * 0x10;
        sp[9] = (arg1 + 0x790) * 0x10;
        sp[12] = (arg0 + 0x6D8) * 0x10;
        sp[13] = (arg1 + 0x79C) * 0x10;
    } else {
        (*(f32 *)&sp[20]) = 0.001f;
        (*(f32 *)&sp[21]) = 0.001f;
        (*(f32 *)&sp[22]) = 0.375f;
        (*(f32 *)&sp[23]) = 0.75f;
        sp[8] = (arg0 + 0x6C0) * 0x10;
        sp[9] = (arg1 + 0x790) * 0x10;
        sp[12] = (arg0 + 0x6D8) * 0x10;
        sp[13] = (arg1 + 0x79C) * 0x10;
    }
    func_00178700(&sp[16], &sp[8], 0x4007880559306640LL, &sp[20], 0x302B4000, 1);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0016C9A0);

extern s32 D_0035C4DC;

/* ER-322: helper J: the count read as an array element ((s16 *)D_0035C4E4)[0x119] each pass, so the lh schedules
   before the sum's store and the sw fills the delay slot. Names, types and offsets are Unconfirmed readings. */
void func_0016C9F0(void) {
    s32 i;

    D_0035C4DC = 0;
    for (i = 0; i < ((s16 *)D_0035C4E4)[0x119]; i++) {
        D_0035C4DC += *(s8 *)(D_0035C4E4 + i + 0x1840);
    }
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0016CA38(void *arg0) {
    s32 temp_17;

    *(s16 *)((char *)arg0 + 6) = 0;
    *(s16 *)((char *)arg0 + 4) = 0;
    *(s16 *)((char *)arg0 + 0x18) = 0;
    *(s32 *)((char *)arg0 + 0x1C) = 0;
    temp_17 = (*(s16 *)((char *)arg0 + 0x14) * 0xE) + 8;
    func_00168328(*(s16 *)((char *)arg0 + 8) - 0x10, *(s16 *)((char *)arg0 + 0xA) + temp_17, 8);
    if (*(s16 *)((char *)arg0 + 0x12) == 0) {
        func_00168328(-0x60, *(s16 *)((char *)arg0 + 0xA) + temp_17, 8);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0016CAC0);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0016D7A8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0016DA60);

extern char D_00354ED0[];
typedef struct { s32 v[32]; } T16DFF8;

/* ER-355 helper h1 / ER-360: the seven rows indexed (arg2[i] for the draft's *q++). Names and types are
   Unconfirmed readings; T16DFF8 Unofficial. */
void func_0016DFF8(s32 arg0, s32 arg1, s16 *arg2) {
    T16DFF8 tbl;
    s8 buf[32];
    s32 i;
    s32 r;

    tbl = *(T16DFF8 *)D_00354ED0; /* ruling 3.18: filled from .rodata and never read, as the game does */
    for (i = 0; i < 7; i++) {
        func_00168CD8(i, arg0 + 0x30 + i * 0x38, arg1 + 6);
        func_001E9D08(buf, D_0035C220, arg2[i]);
        r = func_00169480(arg2[i]);
        func_001689C0(arg0 + 0x14 + i * 0x38, arg1 + 0x10, buf, r, 0xF0);
    }
}

extern void func_001665C0(s32, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the offset in a local before the call; the
   stack stores in the game's order; an array sized for the frame (ruling 3.13). Names, types and offsets are
   Unconfirmed readings. */
void func_0016E180(s32 arg0) {
    s32 sp[36]; /* ruling 3.13: [16..35] unused, the array size gives the game frame */
    s32 t;

    t = arg0 + 0x10;
    if (func_00176738() == t) {
        sp[3] = 0;
        sp[2] = 0;
        sp[7] = 0;
        sp[6] = 0;
        func_00110748(0, 1, 0, 1, 0, 1);
        sp[3] = 0;
        sp[2] = 0;
        sp[7] = 0;
        sp[6] = 0;
        sp[10] = 0x80;
        sp[9] = 0x80;
        sp[8] = 0x80;
        (*(f32 *)&sp[12]) = 0.001f;
        (*(f32 *)&sp[14]) = 0.999f;
        sp[11] = 0x80;
        (*(f32 *)&sp[13]) = 0.001f;
        (*(f32 *)&sp[15]) = 0.999f;
        func_001665C0(arg0, 0);
        sp[0] = 0x7000;
        sp[1] = 0x7D00;
        sp[4] = 0x8000;
        sp[5] = 0x8500;
        func_00178700(&sp[8], sp, 0x4007880621312640LL, &sp[12], 0x302B4000, 1);
        while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
        }
        func_001665C0(arg0, 1);
        sp[0] = 0x8000;
        sp[1] = 0x7D00;
        sp[4] = 0x9000;
        sp[5] = 0x8500;
        func_00178700(&sp[8], sp, 0x4007880621312640LL, &sp[12], 0x302B4000, 1);
        while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
        }
    }
}

extern u16 *D_0035C518;
extern void func_001666D8(s32, void *);

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0016E368(void) {
    s32 *gb0 = (s32 *)D_0035C518;
    gb0[12] = 1;
    func_001666D8(0x2740, gb0[9] + (gb0[11] << 0xE));
}


/* ER-014. Types and offsets are Unconfirmed readings. */
void func_0016E390(void) {
    int i;
    u16 *p = D_0035C518;

    p[3] = 0;
    for (i = 7; i >= 0; i--) {
        p[8 + i] = 0;
    }
}

extern void *D_01ADE978[];

/* ER-213: from ER-188's rs0 draft; both store pairs in the order an `ordersearch variants` run found (m2c had each
   pair the other way round). D_01ADE978 read as a table of 6 record pointers (Unconfirmed). */
void func_0016E3C8(void) {
    u16 *p = D_0035C518;
    s32 i;
    char *r;

    p[2] = 0;
    *(s32 *)(p + 0x10) = 0;
    for (i = 0; i < 6; i++) {
        r = D_01ADE978[i];
        *(s32 *)(r + 0x30) = 0;
        *(s8 *)(r + 0x34) = 0;
    }
}

INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355160);
INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0016E408);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0016E638);

extern void func_00166900(s32, s32, s32, s32, s32);
extern void func_0016B5E8(s32, s32);
extern void func_0016E910(void);
extern s32 func_0016EBF8(u16 *);
extern s32 func_0016FB60(u16 *);
extern s32 func_0016FD70(u16 *);
extern s32 func_00170AC0(u16 *);
extern s32 func_00170D18(u16 *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a switch with break, then the shared tail;
   an unused local that only sizes the frame (ruling 3.13). Names, types and offsets are Unconfirmed readings. */
s32 func_0016E7C8(void) {
    s32 sp[20]; /* ruling 3.13: frame-sizing local */
    s32 temp_8;
    s32 *p;

    temp_8 = (*(s32 *)((char *)D_0035C518 + 0x34));
    if (temp_8 != 0) {
        func_00166900(0, 0, 0x280, 0xE0, temp_8);
    }
    switch (*(s32 *)D_0035C518) {
    case 0x0:
        if ((*(s16 *)((char *)D_0035C518 + 6)) == 0) {
            func_0016B5E8(0x14, 0);
        }
        func_0016E910();
        break;
    case 0x1:
        func_0016EBF8(D_0035C518);
        break;
    case 0x2:
        func_0016FD70(D_0035C518);
        break;
    case 0xA:
        func_0016FB60(D_0035C518);
        break;
    case 0xB:
        func_00170AC0(D_0035C518);
        break;
    case 0x3:
        func_00170D18(D_0035C518);
        break;
    case 0x3E7:
        return -1;
    }
    p = (s32 *)D_01ADE810;
    p[2] += 1;
    (*(s32 *)((char *)D_0035C518 + 8)) += 1;
    return 0;
}

extern s32 func_0016B6F0(s32, s32);
extern s32 D_003468DC[];
extern s32 D_01ADE968[];

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_0016E910(void) {
    s32 buf[4]; /* ruling 3.13: frame-sizing local */
    s32 r;
    s32 s;
    s32 a;
    s32 y;
    s32 t;
    s32 i;

    if (++((s16 *)D_0035C518)[3] < 0x11 && *(s32 *)((char *)D_0035C518 + 0x34) != 0x50) {
        *(s32 *)((char *)D_0035C518 + 0x34) = ((s16 *)D_0035C518)[3] * 5;
    }
    if (((s16 *)D_0035C518)[9] == -1) {
        if (*(s32 *)((char *)D_0035C518 + 0x34) > 0) {
            *(s32 *)((char *)D_0035C518 + 0x34) -= 5;
        }
    }
    if (((s16 *)D_0035C518)[8] == 0) {
        r = func_0016B6F0(0x14, ((s16 *)D_0035C518)[9]);
        switch (r) {
        case 9:
            func_00168328(-0x80, 0x80, 0x10);
            ((s16 *)D_0035C518)[9] = -1;
            break;
        case 0:
            func_0016E390();
            *(s32 *)D_0035C518 = 0x3E7;
            return;
        default:
            if (r & 0x100) {
                ((s16 *)D_0035C518)[11] = 0;
                switch (r & 0xFF) {
                case 0:
                    ((s16 *)D_0035C518)[8] = 1;
                    ((s16 *)D_0035C518)[10] = 0;
                    break;
                case 1:
                    ((s16 *)D_0035C518)[8] = 1;
                    ((s16 *)D_0035C518)[10] = 1;
                    break;
                case 2:
                    ((s16 *)D_0035C518)[8] = 1;
                    ((s16 *)D_0035C518)[10] = 2;
                    break;
                case 3:
                    D_003468DC[0] = 1;
                    break;
                }
            }
            break;
        }
    }
    if (((s16 *)D_0035C518)[8] == 1) {
        s = ((s16 *)D_0035C518)[10] * 0x10;
        a = ((s16 *)D_0035C518)[11] * 0x15;
        t = (-6 - s) * ((s16 *)D_0035C518)[11];
        y = t / 8 + 0x10;
        s += y;
        y = s;
        func_001683B0(a + 0x20, y, 0x80, ((T16B5E8A *)D_00342E80)->r[0x14].x2, 0);
        func_00177858(a + 0x3C, y + 2, (u8 *)((T16B5E8A *)D_00342E80)->r[0x14].x10[((s16 *)D_0035C518)[10]]);
            if (++((s16 *)D_0035C518)[11] >= 9) {
            *(s32 *)D_0035C518 = ((s16 *)D_0035C518)[10] + 1;
            if (*(s32 *)D_0035C518 == 4) {
                *(s32 *)D_0035C518 = 0x3E7;
            }
            if (*(s32 *)D_0035C518 == 3) {
                for (i = 3; i >= 0; i--) {
                    D_01ADE968[i] = 0;
                }
                for (i = 0; i < 0x80; i++) {
                    if (((s8 *)D_0021E7C0)[i] != 0) {
                        D_01ADE968[i / 32] |= 1 << i;
                    }
                }
            }
            func_0016E390();
            func_0016E3C8();
        }
    }
}

INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003551F8);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355210);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355228);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355240);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355250);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355268);
INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0016EBF8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0016FB60);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0016FD70);

INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355290);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003552A8);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003552B8);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003552D0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003552E0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003552F8);
INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00170AC0);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00170D18);

extern void func_00166CD0(void);
extern void func_00169020(s32, s32);
extern void func_00169FC8(s32, s32);
extern void func_0016A808(s32, s32, s32, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; an unused local that only sizes the 0x90
   frame (ruling 3.13); D_01ADE810 taken into a pointer after func_00166CD0. Names, types and offsets are
   Unconfirmed readings. */
void func_001717A8(void) {
    s32 buf[20]; /* ruling 3.13: frame-sizing local */
    s32 *g;
    s32 t;

    func_00166CD0();
    g = (s32 *)D_01ADE810;
    t = (8 - g[1]) * 2;
    func_00169020(0x1C, t * 0xC - 0xB0);
    func_00169FC8(0x288 - ((t * 0xF8) >> 4), 0x14);
    func_0016A808(0x1A0, 0xE0 - ((t * 0x74) / 16), 0x90, 0);
    func_0016B6F0(0, -1);
    if (++g[1] >= 9) {
        func_001663D0();
        g[3] = -1;
    }
}

typedef struct { s32 x0, x4, x8, xC; s16 x10, x12, x14, x16; char pad[0x78]; s16 x90; char pad2[0xC]; s16 x9E; } T171880;
#define G171880 ((T171880 *)D_01ADE810)

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00171880(void) {
    s32 buf[20]; /* ruling 3.13: frame-sizing local */
    s32 n;
    s32 r;

    if (G171880->x4 == 0) {
        func_0016B5E8(0, G171880->x10);
    }
    func_00166CD0();
    n = G171880->x4;
    if (n >= 0x11) {
        n = 0x10;
    }
    func_00169020(0x1C, n * 0xC - 0xB0);
    func_00169FC8(0x288 - (n * 0xF8) / 16, 0x14);
    func_0016A808(0x1A0, 0xE0 - (n * 0x74) / 16, 0x90, 0);
    r = func_0016B6F0(0, n == 0x10 ? 0 : -1);
    if (r == 9) {
        func_001663D0();
        G171880->x0 = 2;
        func_00168328(-0x80, G171880->x10 * 0x10 + 0x70, 8);
        return;
    }
    if (r & 0x100) {
        switch (r & 0xFF) {
        case 0:
            func_001663D0();
            G171880->x0 = 7;
            G171880->x10 = 0;
            func_0016B5E8(5, G171880->x16);
            return;
        case 1:
            func_001663D0();
            G171880->x10 = 1;
            G171880->x0 = 3;
            func_0016B5E8(1, G171880->x12);
            return;
        case 2:
            func_001663D0();
            G171880->x0 = 5;
            G171880->x90 = 1;
            return;
        case 3:
            func_001663D0();
            G171880->x10 = 3;
            G171880->x0 = 6;
            func_0016B5E8(4, G171880->x14);
            return;
        case 4:
            func_001663D0();
            G171880->x10 = 4;
            G171880->x0 = 0x14;
            return;
        }
    }
    G171880->x4 += 1;
}

extern void func_0016B6C8(s32);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00171AA8(void) {
    s32 buf[20]; /* ruling 3.13: frame-sizing local */
    s32 *g;
    s32 n;
    s32 m;
    s32 x;
    s32 w; /* ruling 3.30: unset when x12 is not 0, 1 or 2, as in the game. PORT NOTE: give it a value there */

    g = (s32 *)D_01ADE810;
    n = g[1];
    if (*(s16 *)((char *)g + 0x90) == 0) {
        func_00166CD0();
        func_00169020(0x1C, 0x10);
        func_00169FC8(0x190, 0x14);
        func_0016A808(0x1A0, 0x6C, 0x90, 0);
        func_0016B6F0(0, -1);
        x = func_0016B6F0(1, 0);
        if (x != 0) {
            if (x == 8) {
                func_00168328(0x2C, *(s16 *)((char *)g + 0x10) * 0x10 + 0x70, 0xC);
                return;
            }
        } else {
            func_001663D0();
            g[0] = 1;
            g[1] = 0x10;
            return;
        }
        if (x & 0x100) {
            *(s16 *)((char *)g + 0x12) = x & 0xFF;
            *(s16 *)((char *)g + 0x90) = 1;
            func_0016B6C8(0);
            func_0016B6C8(1);
        }
    } else {
        func_00166CD0();
        m = 0x10 - n;
        func_00169020(0x1C, m * 0xC - 0xB0);
        x = 0x288 - m * 0xF8 / 16;
        func_00169FC8(x, 0x14);
        if (*(s16 *)((char *)g + 0x12) == 0) {
            w = n * 3 + 0x90;
            x = 0x1A0 - n * 0x38 / 16;
        }
        if (*(s16 *)((char *)g + 0x12) == 1) {
            w = n * 3 + 0x90;
            x = 0x1A0 - n * 0x178 / 16;
        }
        if (*(s16 *)((char *)g + 0x12) == 2) {
            w = n * 3 + 0x90;
            x = 0x1A0 - n * 0x38 / 16;
        }
        func_0016A808(x, 0x6C - n * 0x52 / 16, w, 0);
        if (++g[1] >= 0x11) {
            func_001663D0();
            if (*(s16 *)((char *)g + 0x12) < 2) {
                g[0] = 4;
                func_00166260();
            } else {
                g[0] = 0xF;
                func_00166370();
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00171D38);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00172390);

extern void func_001694A0(s32, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; an unused local that only sizes the frame
   (ruling 3.13); the title string as a literal in place of D_003553D0 (it lies in the function's own .rodata). Names,
   types and offsets are Unconfirmed readings. */
void func_001727D0(void) {
    s32 buf[24]; /* ruling 3.13: frame-sizing local */
    s32 *g;
    s32 n;
    s32 t;
    s32 m;

    g = (s32 *)D_01ADE810;
    n = g[1] + *(s16 *)((char *)g + 0x90);
    g[1] = n;
    if (n < 9) {
        if (n == 1) {
            func_00168328(-0x40, 0x70, 0xC);
        }
        if (*(s16 *)((char *)g + 0x90) == -1) {
            func_00166CD0();
            func_001663D0();
            g[0] = 1;
            *(s16 *)((char *)g + 0x10) = 2;
        } else {
            func_00166CD0();
            t = (8 - g[1]) * 2;
            func_00169020(0x1C, t * 0xC - 0xB0);
            func_00169FC8(0x288 - ((t * 0xF8) >> 4), 0x14);
            func_0016A808(0x1A0, 0xE0 - ((t * 0x74) / 16), 0x90, 0);
        }
    } else if (n < 0x19) {
        func_00166CD0();
        m = g[1] - 8;
        func_001683B0(0x98, m * 4 - 0x38, 0x80, 0xE8, 1);
        func_00177858(0xF2, m * 4 - 0x36, "Status Detail");
        func_0016B6F0(8, -1);
        func_001694A0(0x280 - m * 0x28, 0);
    } else {
        func_00166CD0();
        func_001683B0(0x98, 8, 0x80, 0xE8, 1);
        func_00177858(0xF2, 0xA, "Status Detail");
        func_001694A0(0, 0);
        if ((D_0035B828 & 0x2000) && (D_0035B82C & 0x2000)) {
            func_001766D0(2);
            *(s16 *)((char *)g + 0x90) = -1;
            g[1] = 0x18;
        }
    }
}

extern u8 D_001FF8AF[];

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eB); func_00172C20's shape with its frame-
   sizing local (ruling 3.13). Names, types and offsets are Unconfirmed readings. */
void func_001729E0(void) {
    s32 buf[20]; /* ruling 3.13: frame-sizing local */
    s32 *g;
    s32 n;
    s32 t;
    s32 r;

    g = (s32 *)D_01ADE810;
    n = g[1];
    if (*(s16 *)((char *)g + 0x90) == 0) {
        func_00166CD0();
        func_00169020(0x1C, 0x10);
        func_00169FC8(0x190, 0x14);
        func_0016A808(0x1A0, 0x6C, 0x90, 0);
        func_0016B6F0(0, -1);
        r = func_0016B6F0(4, 0);
        if (r != 0) {
            if (r == 8) {
                func_00168328(0x2C, *(s16 *)((char *)g + 0x10) * 0x10 + 0x70, 0xC);
                return;
            }
        } else {
            func_001663D0();
            g[0] = 1;
            g[1] = 0x10;
            return;
        }
        if (r & 0x100) {
            *(s16 *)((char *)g + 0x14) = r & 0xFF;
            *(s16 *)((char *)g + 0x90) = 1;
            func_0016B6C8(0);
            func_0016B6C8(4);
        }
    } else {
        func_00166CD0();
        t = 0x10 - n;
        func_00169020(0x1C, t * 0xC - 0xB0);
        func_00169FC8(0x288 - (t * 0xF8) / 16, 0x14);
        func_0016A808(0x1A0, 0xE0 - (t * 0x74) / 16, 0x90, 0);
        if (++g[1] >= 0x11) {
            func_001663D0();
            switch (*(s16 *)((char *)g + 0x14)) {
            case 0:
                g[0] = 0xC;
                func_00168328(0x1A, 0x26, 0x10);
                break;
            case 1:
                g[0] = 0xD;
                func_00168328(0x1A, 0x2A, 0x10);
                break;
            case 2:
                g[0] = 0xE;
                func_00168328(-0x40, 0x2A, 0x10);
                *(s16 *)((char *)g + 0x9E) = D_001FF8AF[0];
                break;
            }
        }
    }
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; an unused local that only sizes the frame
   (ruling 3.13); nested tests with early returns; a plain switch for the state. Names, types and offsets are
   Unconfirmed readings. */
void func_00172C20(void) {
    s32 buf[20]; /* ruling 3.13: frame-sizing local */
    s32 *g;
    s32 n;
    s32 t;
    s32 r;

    g = (s32 *)D_01ADE810;
    n = g[1];
    if (*(s16 *)((char *)g + 0x90) == 0) {
        func_00166CD0();
        func_00169020(0x1C, 0x10);
        func_00169FC8(0x190, 0x14);
        func_0016A808(0x1A0, 0x6C, 0x90, 0);
        func_0016B6F0(0, -1);
        r = func_0016B6F0(5, 0);
        if (r != 0) {
            if (r == 8) {
                func_00168328(0x2C, *(s16 *)((char *)g + 0x10) * 0x10 + 0x70, 0xC);
                return;
            }
        } else {
            func_001663D0();
            g[0] = 1;
            g[1] = 0x10;
            return;
        }
        if (r & 0x100) {
            *(s16 *)((char *)g + 0x16) = r & 0xFF;
            *(s16 *)((char *)g + 0x90) = 1;
            func_0016B6C8(0);
            func_0016B6C8(5);
        }
    } else {
        func_00166CD0();
        t = 0x10 - n;
        func_00169020(0x1C, t * 0xC - 0xB0);
        func_00169FC8(0x288 - (t * 0xF8) / 16, 0x14);
        func_0016A808(0x1A0, 0xE0 - (t * 0x74) / 16, 0x90, 0);
        if (++g[1] >= 0x11) {
            func_001663D0();
            switch (*(s16 *)((char *)g + 0x16)) {
            case 0:
                g[0] = 8;
                break;
            case 1:
                g[0] = 9;
                break;
            case 2:
                g[0] = 0xA;
                break;
            case 3:
                g[0] = 0xB;
                break;
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00172E30);

extern char D_0035C2E8[];
extern s32 func_0016CAC0(void *);
extern void func_0016C2D8(s32, s32, s32, s32, s32);

typedef struct { char pad[0x220]; s32 x220; s16 x224, x226, x228, x22A, x22C, x22E, x230, x232, x234, x236, x238, x23A; s32 x23C; char x240[0x100][0x14]; u8 x1640[0x100]; u8 x1740[0x100]; } T173738;
#define G173738 ((T173738 *)D_0035C4E4)

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001731F0(void) {
    T173738 *p;
    char *q;
    char *g;
    char *h;
    s32 i;
    s32 r;
    s32 t;
    s32 y;

    func_00166CD0();
    func_001683B0(0xB0, 8, 0x80, 0xC0, 1);
    func_00177858(0x122, 0xA, (u8 *)D_0035C2E8);
    q = D_01ADE810;
    if (*(s32 *)(q + 4) == 0) {
        func_00165CA0();
        p = G173738;
        p->x232 = D_0035C4F0;
        p->x220 = 0x4C;
        p->x236 = 0x3E7;
        p->x228 = 0x10;
        p->x22A = 0x1C;
        p->x22C = 0x120;
        p->x22E = 0x88;
        p->x230 = 0xB;
        p->x234 = 0;
        p->x23A = 1;
        for (i = 0; i < D_0035C4F0; i++) {
            func_001E9D78((s32)G173738->x240[i], D_0035B8DC + ((s8)((T165D68 *)D_0035C4EC)[i].b << 8) + 0x40);
        }
        for (i = 0; i < D_0035C4F0; i++) {
            G173738->x1640[i] = ((T165D68 *)D_0035C4EC)[i].c;
        }
        for (i = 0; i < D_0035C4F0; i++) {
            G173738->x1740[i] = ((T165D68 *)D_0035C4EC)[i].a;
        }
        func_0016CA38(&G173738->x220);
    }
    g = D_01ADE810;
    func_0016C2D8(1, *(s16 *)(g + 0x9E), 0x170, 0x1C, 1);
    r = func_0016CAC0(&G173738->x220);
    *(s32 *)(g + 4) += 1;
    if (*(s16 *)(g + 0x90) == 0) {
        if (r == 1) {
            *(s16 *)(g + 0x9E) = (s8)((T165D68 *)D_0035C4EC)[G173738->x234].b;
            func_00166838(1, *(s16 *)(g + 0x9E));
        }
        if (r == 9) {
            *(s16 *)(g + 0x92) = 0;
            func_001663D0();
            *(s32 *)(g + 0) = 1;
        }
        if (r == 5) {
            ((s32 (*)(s32))func_001766D0)(1); /* ruling 3.22 */
            *(s16 *)(g + 0x92) = *(s16 *)(g + 0x92) == 0;
        }
    }
    h = D_01ADE810;
    if (*(s16 *)(h + 0x92) == 1) {
        t = (G173738->x234 - G173738->x238) * 0xE;
        y = t + 0x30;
        if (y >= 0xAA) {
            y = t + 4;
        }
        func_00166900(0x40, y, 0x1A0, 0x20, 0xC0);
        func_00167B20(0x40, y, 0x160, 0, 0x90);
        func_0016DFF8(0x40, y, (s16 *)(D_0035B8DC + (*(s16 *)(h + 0x9E) << 8) + 0x10));
    }
}


/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001734F8(void) {
    s32 i;
    s32 r;
    char *q;

    func_00166CD0();
    func_001683B0(0xB0, 8, 0x80, 0xC0, 1);
    func_00177858(0x110, 0xA, (u8 *)"Mag Gems");
    if (G171880->x4 == 0) {
        func_00165E08();
        q = (char *)D_0035C4E4;
        *(s16 *)(q + 0x232) = D_0035C4F0;
        *(s16 *)(q + 0x234) = 0;
        *(s16 *)(q + 0x236) = 0x3E7;
        *(s16 *)(q + 0x228) = 0x10;
        *(s16 *)(q + 0x22A) = 0x1C;
        *(s16 *)(q + 0x22C) = 0x120;
        *(s16 *)(q + 0x22E) = 0x88;
        *(s32 *)(q + 0x220) = 0xC;
        *(s16 *)(q + 0x230) = 0xB;
        *(s16 *)(q + 0x23A) = 2;
        for (i = 0; i < D_0035C4F0; i++) {
            func_001E9D78(D_0035C4E4 + 0x240 + i * 0x14, D_0035B8E8 + *(s8 *)(D_0035C4EC + i * 4 + 1) * 0x80 + 4);
        }
        for (i = 0; i < D_0035C4F0; i++) {
            *(u8 *)(D_0035C4E4 + i + 0x1640) = *(u8 *)(i * 4 + D_0035C4EC + 2);
        }
        for (i = 0; i < D_0035C4F0; i++) {
            *(u8 *)(D_0035C4E4 + i + 0x1740) = *(u8 *)(i * 4 + D_0035C4EC);
        }
        func_0016CA38((void *)(D_0035C4E4 + 0x220));
    }
    func_0016C2D8(2, G171880->x9E, 0x170, 0x1C, 1);
    r = func_0016CAC0((void *)(D_0035C4E4 + 0x220));
    if (r == 1) {
        G171880->x9E = *(s8 *)(*(s16 *)(D_0035C4E4 + 0x234) * 4 + D_0035C4EC + 1);
        func_00166838(2, G171880->x9E);
    }
    if (r == 9) {
        func_001663D0();
        G171880->x0 = 1;
    } else {
        G171880->x4 += 1;
    }
}

extern char D_0035C2F0[];

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00173738(void) {
    T173738 *p;
    char *q;
    char *g;
    s32 i;
    s32 r;
    s32 t;
    s32 y;

    func_00166CD0();
    func_001683B0(0xB0, 8, 0x80, 0xC0, 1);
    func_00177858(0x116, 0xA, (u8 *)D_0035C2F0);
    q = D_01ADE810;
    if (*(s32 *)(q + 4) == 0) {
        func_00165EA8(0);
        p = G173738;
        p->x232 = D_0035C4F0;
        p->x220 = 0x4C;
        p->x236 = 0x3E7;
        p->x228 = 0x10;
        p->x22A = 0x1C;
        p->x22C = 0x120;
        p->x22E = 0x88;
        p->x230 = 0xB;
        p->x234 = 0;
        p->x23A = 3;
        for (i = 0; i < D_0035C4F0; i++) {
            func_001E9D78((s32)G173738->x240[i], D_0035B8EC + ((s8)((T165D68 *)D_0035C4EC)[i].b << 8) + 0x3C);
        }
        for (i = 0; i < D_0035C4F0; i++) {
            G173738->x1640[i] = ((T165D68 *)D_0035C4EC)[i].c;
        }
        for (i = 0; i < D_0035C4F0; i++) {
            G173738->x1740[i] = ((T165D68 *)D_0035C4EC)[i].a;
        }
        func_0016CA38(&G173738->x220);
    }
    g = D_01ADE810;
    *(s32 *)(g + 4) += 1;
    func_0016C2D8(3, *(s16 *)(g + 0x9E), 0x170, 0x1C, 1);
    r = func_0016CAC0(&G173738->x220);
    if (r == 1) {
        *(s16 *)(g + 0x9E) = (s8)((T165D68 *)D_0035C4EC)[G173738->x234].b;
        func_00166838(3, *(s16 *)(g + 0x9E));
    }
    if (r == 9) {
        func_001663D0();
        *(s32 *)(g + 0) = 1;
        return;
    }
    if (r == 5) {
        ((s32 (*)(s32))func_001766D0)(1); /* ruling 3.22 */
        *(s16 *)(g + 0x92) = *(s16 *)(g + 0x92) == 0;
    }
    if (*(s16 *)(g + 0x92) == 1) {
        t = (G173738->x234 - G173738->x238) * 0xE;
        y = t + 0x30;
        if (y >= 0xAA) {
            y = t + 4;
        }
        func_00166900(0x40, y, 0x1A0, 0x20, 0xC0);
        func_00167B20(0x40, y, 0x160, 0, 0x90);
        func_0016DFF8(0x40, y, (s16 *)(D_0035B8EC + (*(s16 *)(g + 0x9E) << 8) + 0xC));
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00173A20);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001741C8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001746C0);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001748E0);

extern void func_00176378(void);
extern u8 D_003558C0[];
extern u8 D_003558D8[];
extern s32 D_0035C520;
extern void func_001C18C8(s32 arg0, s32 arg1);
extern s32 func_001C1928(void);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00174AD0(void) {
    char *g = D_01ADE810;
    s32 r;

    if (*(s16 *)(g + 0x90) > 0) {
        *(s16 *)(g + 0x90) += 1;
        if (*(s16 *)(g + 0x90) >= 9) {
            func_001663D0();
            *(s32 *)(g + 0xC) = -2;
        }
        return;
    }
    func_00166CD0();
    func_001683B0(0x24, 8, 0x80, 0x1D8, 1);
    func_00177858(0x8C, 0xA, (u8 *)"Load Data - ");
    if (D_0035C520 == 0) {
        func_00177858(0x11C, 0xA, D_003558C0);
    }
    if (D_0035C520 == 1) {
        func_00177858(0x11C, 0xA, D_003558D8);
    }
    if (*(s32 *)(g + 4) == 0) {
        func_001C18C8(D_0035C520, 1);
        func_0016B5E8(0x11, 0);
    }
    *(s32 *)(g + 4) = *(s32 *)(g + 4) + 1;
    r = func_001C1928();
    switch (r) {
    case 1:
        *(s16 *)(g + 0x90) = r;
    case 0:
        return;
    case -1:
        func_001663D0();
        *(s32 *)g = 0x14;
        func_00176378();
        break;
    }
}

INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003558C0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003558D8);
extern s32 D_001F6BBC[];
extern s16 D_001FFB1E[];
extern s32 D_0035B88C;
extern void func_001686A8(s32, s32, s32, s32, s32);
extern void func_0016AFB8(s32, s32, s32);

typedef struct { s32 x0, x4, x8, xC; char pad0[8]; s16 x18; char pad1[0x90 - 0x1A]; s16 x90; } T174C30;
#define G174C30 ((T174C30 *)D_01ADE810)

/* ER-333: ER-301 part 2's match (helper bL), placed once ER-311 freed the string: "Save Data" as a literal in place
   of D_003558F0 (recipes 2.86); ruling 3.13's frame-sizing local. Names, types and offsets are Unconfirmed readings. */
void func_00174C30(void) {
    s32 buf[20]; /* ruling 3.13: frame-sizing local */
    s32 t;

    if (G174C30->x4 == 0) {
        func_0016B5E8(6, G174C30->x18);
        func_001C16C0(D_001FFB1E[0] + 0x4B0, D_0035B88C, 1, 0);
    }
    G174C30->x4++;
    if (G174C30->x90 == 0) {
        func_00166CD0();
        func_001686A8(0xB0, 8, 0x80, 0xC0, 2);
        func_00177858(0x10A, 0xA, (u8 *)"Save Data");
        t = func_0016B6F0(6, 0);
        if (t == 0) {
            func_001663D0();
            if (D_0035C4D0 == 0) {
                G174C30->x0 = 1;
            } else {
                G174C30->xC = -1;
            }
            return;
        }
        if (t & 0x100) {
            G174C30->x18 = t & 0xFF;
            G174C30->x90 = 1;
            D_0035C520 = t & 0xFF;
            func_00168328(0x294, 0x70, 0xC);
        }
    } else {
        func_00166CD0();
        func_001686A8(0xB0, 8, 0x80, 0xC0, 2);
        func_00177858(0x10A, 0xA, (u8 *)"Save Data");
        func_0016AFB8(0x18, 0xB8, 0);
        if (D_001F6BBC[0] == D_001FFB1E[0] + 0x4B1) {
            func_001663D0();
            G174C30->x0 = 0x17;
        }
        func_00176370();
    }
}
#undef G174C30


/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00174DC0(void) {
    s32 *p;
    s32 r;

    func_00166CD0();
    func_001686A8(0x24, 8, 0x80, 0x1D8, 2);
    func_00177858(0x8C, 0xA, (u8 *)"Save Data - ");
    if (D_0035C520 == 0) {
        func_00177858(0x11C, 0xA, D_003558C0);
    }
    if (D_0035C520 == 1) {
        func_00177858(0x11C, 0xA, D_003558D8);
    }
    p = (s32 *)D_01ADE810;
    if (p[1] == 0) {
        func_001C18C8(D_0035C520, 0);
        func_0016B5E8(0x11, 0);
    }
    p[1]++;
    r = func_001C1928();
    switch (r) {
    case 1:
        func_001663D0();
        p[3] = -1;
        break;
    case 0:
        break;
    case -1:
        func_001663D0();
        *(s32 *)D_01ADE810 = 0x16;
        func_00176378();
        break;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00174F08);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001750F0);


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_00175D38(s32 arg0) {
    s32 temp_2;
    s32 var_16;

    var_16 = 0;
    temp_2 = func_0016B6F0(0x11, arg0);
    if (temp_2 == 8) {
        var_16 = -1;
    } else if (temp_2 & 0x100) {
        var_16 = (temp_2 & 0xFF) + 1;
    }
    return var_16;
}

extern char D_00345DD8[];

/* ER-113: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings.
   arg1 passes through untouched in $a1 to func_001E9D78 (func_00165F68 calls it with two arguments). */
void func_00175D90(s32 arg0, s32 arg1) {
    func_001E9D78((s32) ((arg0 * 0x50) + D_00345DD8), arg1);
}


/* ER-113: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00175DA8(s32 arg0, s32 arg1) {
    func_001E9D08((arg0 * 0x50) + D_00345DD8, D_0035C1E8, arg1);
}


/* ER-049: clone of func_0014A940, placed by tools/clones.py (callee name is the only change). Tail call (`j`); reading Unconfirmed.
   ER-095: widened to pass five arguments through (func_001C46C8 sets $a0-$a4 before calling it); same bytes. */
void func_00175DD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00167B20(arg0, arg1, arg2, arg3, arg4);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00175DD8);


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00176370(void) {
    D_0035C4E8 = 0;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00176378(void) {
    D_0035C4E8 = 1;
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_00176388(s32 arg0) {
    switch (arg0) {
    case 0:
        func_00167998(1, 0, 0x80, 0xCA);
        func_00167998(0, 1, 0xD0, 0xCA);
        func_00167998(5, 2, 0x138, 0xCA);
        break;
    case 1:
        func_00167998(0, 1, 0xD0, 0xCA);
        break;
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; q = arg0 / 4; the stack stores in the
   game's order. Names, types and offsets are Unconfirmed readings. */
void func_00176410(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp[16];
    s32 q;
    f32 y;
    f32 x;

    q = arg0 / 4;
    y = (f32)q * 0.25f;
    x = (f32)(arg0 - q * 4) * 0.25f;
    sp[2] = arg3;
    sp[3] = 0;
    sp[6] = arg3;
    sp[7] = 0;
    func_00110748(0, 1, 0, 1, 0, 1);
    sp[11] = arg5;
    sp[10] = arg4 + 0x10;
    sp[9] = arg4 + 0x10;
    sp[8] = arg4 + 0x10;
    func_00166410(0x29, 0, 0);
    *(f32 *)&sp[14] = x + 0.1874f;
    *(f32 *)&sp[15] = y + 0.1874f;
    sp[0] = (arg1 + 0x6C0) * 0x10;
    sp[1] = (arg2 + 0x790) * 0x10;
    sp[4] = (arg1 + 0x6D8) * 0x10;
    sp[5] = (arg2 + 0x79C) * 0x10;
    *(f32 *)&sp[12] = x;
    *(f32 *)&sp[13] = y;
    func_00178700(&sp[8], sp, 0x40078805DD312640, &sp[12], 0x302B4000, 1);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
}

extern s32 D_0035C524;

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the 0x1E limit in a local; the selection
   as a chain of ifs. Names, types and offsets are Unconfirmed readings. */
s32 func_001765B0(s32 arg0) {
    s32 var_6;
    s32 lim;

    lim = 0x1E;
    var_6 = 0;
    if (D_0035B828 & 0xCF0) {
        D_0035C524 += 1;
    } else {
        D_0035C524 = 0;
    }
    if (lim < D_0035C524) {
        var_6 = D_0035B828 & 0x80;
        if (D_0035B828 & 0x20) {
            var_6 = 0x20;
        }
        if (D_0035B828 & 0x10) {
            var_6 = 0x10;
        }
        if (D_0035B828 & 0x40) {
            var_6 = 0x40;
        }
        if (D_0035B828 & 0x800) {
            var_6 = 0x800;
        }
        if (D_0035B828 & 0x400) {
            var_6 = 0x400;
        }
        if (var_6 != 0) {
            D_0035C524 = lim - arg0;
        }
    }
    if (D_0035B828 & 0x80) {
        var_6 = (D_0035B82C & 0x80) ? 0x80 : var_6;
    }
    if (D_0035B828 & 0x20) {
        var_6 = (D_0035B82C & 0x20) ? 0x20 : var_6;
    }
    if (D_0035B828 & 0x10) {
        var_6 = (D_0035B82C & 0x10) ? 0x10 : var_6;
    }
    if (D_0035B828 & 0x40) {
        var_6 = (D_0035B82C & 0x40) ? 0x40 : var_6;
    }
    if (D_0035B828 & 0x800) {
        var_6 = (D_0035B82C & 0x800) ? 0x800 : var_6;
    }
    if (D_0035B828 & 0x400) {
        var_6 = (D_0035B82C & 0x400) ? 0x400 : var_6;
    }
    return var_6;
}

extern s32 func_001650E8(s32, s32);

/* ER-113: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001766D0(s32 arg0) {
    func_001650E8(arg0, 0x3C0080);
}

extern s32 D_01ADED90[];

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001766E0(void) {
    *(s32 *)D_01ADED90 = 0;
    *(s32 *)((char *)D_01ADED90 + 4) = 0;
}

extern s32 D_001F6BB4[];
typedef struct { s32 x0; s32 x4; void *x8; } TED90;
/* ER-162: by hand (ER-213 draft); matches under ruling 3.24: x8 holds a pointer (arg1), so its store does not alias
   the int store to x0; names and types Unconfirmed. */
void func_001766F8(s32 arg0, void *arg1) {
    ((TED90 *)D_01ADED90)->x4 = arg0;
    if (D_001F6BB4[0] == 0) {
        ((TED90 *)D_01ADED90)->x8 = arg1;
        ((TED90 *)D_01ADED90)->x0 = 2;
        func_001C16C0(arg0, (s32)arg1, 0, 0);
        return;
    }
    ((TED90 *)D_01ADED90)->x8 = arg1;
    ((TED90 *)D_01ADED90)->x0 = 1;
}

extern s32 D_001F6B90[];

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a three-case switch on D_01ADED90[0] with
   a result starting at 0. Names, types and offsets are Unconfirmed readings. */
s32 func_00176738(void) {
    s32 r;

    r = 0;
    switch (D_01ADED90[0]) {
    case 0:
        r = D_01ADED90[1];
        break;
    case 1:
        if (D_001F6BB4[0] == 0) {
            D_01ADED90[0] = 2;
            func_001C16C0(D_01ADED90[1], D_01ADED90[2], 0, 0);
        }
        break;
    case 2:
        if (D_001F6B90[9] == 0 && D_001F6B90[11] == D_01ADED90[1] + 1) {
            D_01ADED90[0] = 0;
            r = D_01ADED90[1];
        }
        break;
    }
    return r;
}

void func_00176808(void) {
}

void func_00176810(void) {
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_00176818(s32 *arg0) {
    f32 x0;
    f32 y0;
    f32 dx;
    f32 dy;
    f32 k;

    if (arg0[7] <= arg0[6]) {
        arg0[4] = arg0[2];
        arg0[5] = arg0[3];
        return;
    }
    x0 = arg0[0];
    y0 = arg0[1];
    dx = arg0[2] - x0;
    dy = arg0[3] - y0;
    k = func_001E3EC8(((f32)arg0[6] * 1.5707963f) / (f32)arg0[7]);
    arg0[4] = x0 + dx * k;
    arg0[5] = y0 + dy * k;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001768F0);

typedef struct { s16 a; s16 b; s16 c; s16 pad[125]; } T176A98;


/* ER-289 / ER-333's draft (the 0x100-byte table records at D_0035B8DC); ER-285 (recipes 2.93): the indexed byte read
   through the global itself (cse then builds base + index from the pointer's register without its swap of a known
   constant operand), and the table value in `v` before it is scaled (a variable set twice is not tied to the
   product, so the load keeps the address's register). Names, types and offsets are Unconfirmed readings. */
void func_00176A98(void) {
    char *g = (char *)D_001FF890;
    s32 m;
    s32 v;
    u8 k;

    if (*(s16 *)(g + 0x276) > 0) {
        *(s16 *)(g + 0x14) = -1;
        return;
    }
    m = (*(s32 *)(g + 0x288) & 0x100) ? 8 : 10;
    k = ((u8 *)D_001FF890)[*(u8 *)(g + 0x261) + 0x262];
    if (k == 0 || k == 0x7F) {
        *(s16 *)(g + 0x14) = 0;
        *(u16 *)(g + 0x80) = 0;
        return;
    }
    if (*(s16 *)(g + 0x14) <= 0) {
        *(u16 *)(g + 0x80) = 1;
        *(s16 *)(g + 0x14) = 1;
        v = ((T176A98 *)D_0035B8DC)[k].c;
        v = v * m / 8;
        if (v <= 10) {
            v = 10;
        }
        *(s16 *)(g + 0x16) = v;
        return;
    }
    if (*(u8 *)(g + 0x21B) == 0) {
        *(u16 *)(g + 0x80) += 1;
    }
    if (*(s16 *)(g + 0x80) >= *(s16 *)(g + 0x16)) {
        *(u16 *)(g + 0x80) = *(u16 *)(g + 0x16);
    }
    *(s16 *)(g + 0x14) = *(s16 *)(g + 0x80) * 100 / *(s16 *)(g + 0x16);
    if (*(s16 *)(g + 0x14) == 0) {
        *(s16 *)(g + 0x14) = 1;
    }
}

typedef struct { f32 a[4]; f32 b[4]; s32 x20; s32 x24; s32 x28; char pad[0x90 - 0x2C]; } T177098;
extern T177098 *D_0035B8D8;

typedef struct { f32 v[4]; } T176BA0;
extern void (*D_00349640[])(void *);
extern s32 func_001E9C10(s32 *, ...);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00176BA0(s32 arg0, s32 arg1, T176BA0 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    char *p;
    s32 i;
    s32 j;

    p = (char *)D_0035B8D8;
    for (j = 0; j < arg0; j++) {
        for (i = 0; i < 0x800; i++, p += 0x90) {
            if (*(s32 *)(p + 0x20) == 0) {
                *(s32 *)(p + 0x20) = i + 1;
                *(s32 *)(p + 0x24) = arg1;
                *(T176BA0 *)p = *arg2;
                *(s32 *)(p + 0x10) = arg3;
                *(s32 *)(p + 0x14) = arg4;
                *(s32 *)(p + 0x18) = arg5;
                *(s32 *)(p + 0x1C) = arg6;
                D_00349640[arg1](p);
                break;
            }
        }
        if (i == 0x800) {
            while (1) {
                func_001E9C10((s32 *)"Perticle Over!!\n");
            }
        }
    }
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00176CE0(void *arg0) {
    *(s32 *)((char *)arg0 + 0x28) = 0x3C;
    *(f32 *)((char *)arg0 + 0x50) = (f32) (6.0f - ((f32) func_001E9C70() * 12.0f * 4.656613e-10f));
    *(f32 *)((char *)arg0 + 0x54) = (f32) (((f32) func_001E9C70() * 12.0f * 4.656613e-10f) + 6.0f);
    *(f32 *)((char *)arg0 + 0x58) = (f32) (6.0f - ((f32) func_001E9C70() * 12.0f * 4.656613e-10f));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00176D90(void *arg0) {
    f32 temp_f0;

    *(f32 *)((char *)arg0 + 0x50) = (f32) *(f32 *)arg0;
    *(f32 *)((char *)arg0 + 0x54) = (f32) *(f32 *)((char *)arg0 + 4);
    *(f32 *)((char *)arg0 + 0x58) = (f32) *(f32 *)((char *)arg0 + 8);
    *(f32 *)arg0 = (f32) (*(f32 *)arg0 + (1024.0f - ((f32) func_001E9C70() * 2048.0f * 4.656613e-10f)));
    *(f32 *)((char *)arg0 + 4) = (f32) (*(f32 *)((char *)arg0 + 4) + (1024.0f - ((f32) func_001E9C70() * 2048.0f * 4.656613e-10f)));
    temp_f0 = (f32) func_001E9C70();
    *(s32 *)((char *)arg0 + 0x28) = 0x30;
    *(f32 *)((char *)arg0 + 0xC) = 1.0f;
    *(f32 *)((char *)arg0 + 8) = (f32) (*(f32 *)((char *)arg0 + 8) + (1024.0f - (temp_f0 * 2048.0f * 4.656613e-10f)));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00176E78(void *arg0) {
    f32 temp_f0;

    *(f32 *)arg0 = (f32) (*(f32 *)arg0 + (64.0f - ((f32) func_001E9C70() * 128.0f * 4.656613e-10f)));
    temp_f0 = (f32) func_001E9C70();
    *(s32 *)((char *)arg0 + 0x28) = 0x3C;
    *(f32 *)((char *)arg0 + 8) = (f32) (*(f32 *)((char *)arg0 + 8) + (64.0f - (temp_f0 * 128.0f * 4.656613e-10f)));
}

extern void (*D_00349680[])(void *);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00176F18(void) {
    s32 i;
    char *p;

    p = (char *)D_0035B8D8;
    for (i = 0; i < 0x800; i++, p += 0x90) {
        if (*(s32 *)(p + 0x20) != 0) {
            D_00349680[*(s32 *)(p + 0x24)](p);
            *(s32 *)(p + 0x28) -= 1;
        }
    }
}

/* ER-302: by hand from ER-289's draft; the 0x1C store written last (it takes arg0's death, sched1 weight, so it goes ahead of the 0x8 store) and 0x8 before 0x50. Names, types and offsets are Unconfirmed readings. */
void func_00176F98(void *arg0) {
    f32 x;
    f32 y;
    f32 z;
    s32 n;

    x = *(f32 *)((char *)arg0 + 0x50);
    n = *(s32 *)((char *)arg0 + 0x1C) - 2;
    z = *(f32 *)((char *)arg0 + 0x58);
    y = *(f32 *)((char *)arg0 + 0x54);
    *(f32 *)((char *)arg0 + 0x0) = *(f32 *)((char *)arg0 + 0x0) + x;
    *(f32 *)((char *)arg0 + 0x4) = *(f32 *)((char *)arg0 + 0x4) + y;
    *(f32 *)((char *)arg0 + 0x8) = *(f32 *)((char *)arg0 + 0x8) + z;
    *(f32 *)((char *)arg0 + 0x50) = x * 0.99f;
    *(f32 *)((char *)arg0 + 0x54) = y * 1.01f;
    *(f32 *)((char *)arg0 + 0x58) = z * 0.99f;
    *(s32 *)((char *)arg0 + 0x1C) = n;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00176FF8(void *arg0) {
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;

    temp_f3 = *(f32 *)arg0;
    temp_f4 = *(f32 *)((char *)arg0 + 4);
    temp_f5 = *(f32 *)((char *)arg0 + 8);
    *(s32 *)((char *)arg0 + 0x1C) = (s32) (*(s32 *)((char *)arg0 + 0x1C) - 2);
    *(f32 *)arg0 = (f32) (temp_f3 + ((*(f32 *)((char *)arg0 + 0x50) - temp_f3) / 30.0f));
    *(f32 *)((char *)arg0 + 4) = (f32) (temp_f4 + ((*(f32 *)((char *)arg0 + 0x54) - temp_f4) / 30.0f));
    *(f32 *)((char *)arg0 + 8) = (f32) (temp_f5 + ((*(f32 *)((char *)arg0 + 0x58) - temp_f5) / 30.0f));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00177070(void *arg0) {
    *(s32 *)((char *)arg0 + 0x1C) = (s32) (*(s32 *)((char *)arg0 + 0x1C) - 2);
    *(f32 *)((char *)arg0 + 4) = (f32) (*(f32 *)((char *)arg0 + 4) - 4.0f);
}

extern s32 D_0035B898;
extern char *D_0035B920[2];
extern char D_002CEAC0[];
extern s32 D_001FF200[];
extern void func_001C9B38(void *);
/* ruling 3.19: func_00104478 is defined void in text_001000C0; this caller matches only with the call setting $v0
   (the buffer toggle after it takes the game's registers) and ignores the value. */
extern s32 func_00104478(s32, s32);

/* ER-312: finished from ER-314's draft (one VU0 block per record, destination-first
   operands, the up-counting record loop; C:\rs\wt\er314_runs\v\BEST_func_00177098_7words.c) with func_00104478
   declared s32 under ruling 3.19 (the buffer toggle's registers); T177098 is an Unofficial record type. Names,
   types and offsets are Unconfirmed readings. */
void func_00177098(void) {
    T177098 *e;
    char *o;
    char *pk;
    s32 n;
    s32 i;
    s32 *sp = (s32 *)0x70000000;

    e = D_0035B8D8;
    func_001C9B38(D_001FF200);
    sp[0x90 / 4] = 0x8000;
    sp[0x94 / 4] = 0x20204000;
    sp[0x98 / 4] = 0x41;
    sp[0x9C / 4] = 0;
    do {
        o = D_002CEAC0;
        pk = D_0035B920[D_0035B898];
        *(T157C58 *)pk = *(T157C58 *)&sp[0x90 / 4];
        pk += 0x10;
        for (i = 0; i < 0x80; i++, e++) {
            if (e->x20 != 0) {
                /* ER-312: VU0 macro inline asm, ruling 3.3 (recipes 2.74, 2.77) */
                __asm__ __volatile__(
                    "lqc2 $vf16, 0x0(%2)\n"
                    "vmulax.xyzw ACC, $vf1, $vf16x\n"
                    "vmadday.xyzw ACC, $vf2, $vf16y\n"
                    "vmaddaz.xyzw ACC, $vf3, $vf16z\n"
                    "vmaddw.xyzw $vf16, $vf4, $vf16w\n"
                    "lqc2 $vf17, 0x0(%3)\n"
                    "vnop\n"
                    "vnop\n"
                    "vdiv Q, $vf0w, $vf16w\n"
                    "sqc2 $vf17, 0x0(%0)\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vmulq.xyzw $vf26, $vf16, Q\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "vftoi4.xyzw $vf16, $vf26\n"
                    "vnop\n"
                    "vnop\n"
                    "vnop\n"
                    "sqc2 $vf16, 0x0(%1)\n"
                    : : "r"(pk), "r"(o), "r"(e->a), "r"(e->b));
                if (!((((s32 *)o)[0] | ((s32 *)o)[1]) & 0xFFFF0000) && ((s32 *)o)[2] >= 0 && !(((s32 *)o)[2] > 0xFFFFFF)) {
                    *(T157C58 *)(pk + 0x10) = *(T157C58 *)o;
                    pk += 0x20;
                    o += 0x10;
                }
                if (e->x28 == 0) {
                    e->x20 = 0;
                }
            }
        }
        n = (o - D_002CEAC0) >> 4;
        if (n != 0) {
            *(s32 *)D_0035B920[D_0035B898] = n | 0x8000;
            func_00104478((s32)D_0035B920[D_0035B898], (pk - D_0035B920[D_0035B898]) >> 4);
            D_0035B898 = D_0035B898 == 0;
            *(char **)0x700000E0 = D_0035B920[D_0035B898];
        }
    } while (e - D_0035B8D8 < 0x800);
}

extern s32 D_0035C544;
extern s32 D_0035C33C;
extern s32 D_0035C548;

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001772D0(void) {
    D_0035C544 = 0;
    D_0035C33C = 0x270F;
    D_0035C548 = 0;
}

extern void * func_00111B58(s32, s32, s32);
extern s32 D_01ADEEB0[];
extern void func_001C1880(void);
extern s32 D_0035C540;
extern s32 D_0035C530;

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001772E8(s32 arg0) {
    func_00111B58(6, D_0035B884, 1);
    func_001C16C0(5, (s32) D_01ADEEB0, 0, 0);
    func_001C1880();
    D_0035C540 = arg0;
    D_0035C548 = 0;
    D_0035C530 = arg0 + 0x108C00;
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the GIF DMA CHCR 0x1000A000 and GIF STAT
   0x10003020 busy-waits as volatile while loops (ruling 3.16: hardware registers; Unconfirmed names), as part 1's
   func_00101DC8; the upload offset held in a local where the game adds it first. Names, types and offsets are
   Unconfirmed readings. */
void func_00177350(void *arg0, void *arg1, s32 arg2) {
    s32 sp[24];

    func_001CEF98(sp, 0x3B20, 0, 0x13, 0, 0, (arg2 & 0x10) ? 0x18 : 0x10, 0x18);
    func_001D03E0(0);
    func_001CF2C0(sp, arg0);
    if (arg2 & 1) {
        while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
        }
        func_001CEF98(sp, 0x3FFC, 1, 0, 0, 0, 0x10, 0x10);
        func_001D03E0(0);
        func_001CF2C0(sp, arg1);
        while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
        }
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the GIF DMA CHCR 0x1000A000 and GIF STAT
   0x10003020 busy-waits as volatile while loops (ruling 3.16: hardware registers; Unconfirmed names), as part 1's
   func_00101DC8; the upload offset held in a local where the game adds it first. Names, types and offsets are
   Unconfirmed readings. */
void func_00177480(s32 arg0, s32 arg1) {
    s32 sp[24];
    s32 o;

    func_001CEF98(sp, 0x3B20, 0, 0x13, 0, 0, 0x10, 0x10);
    func_001D03E0(0);
    o = (arg0 << 8) + 0xBA000;
    func_001CF2C0(sp, (void *)(D_0035C540 + o));
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
    if (arg1 != 0) {
        func_001CEF98(sp, 0x3FFC, 1, 0, 0, 0, 0x10, 0x10);
        func_001D03E0(0);
        func_001CF2C0(sp, (void *)D_0035C540);
        while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
        }
    }
}

extern char D_01ADF2B0[];

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the 0x7F id mapped to 0 in the parameter;
   the GIF DMA CHCR / GIF STAT busy-waits as volatile while loops (ruling 3.16: hardware registers; Unconfirmed
   names). Names, types and offsets are Unconfirmed readings. */
void func_001775B0(s32 arg0) {
    s32 sp[24];

    if (arg0 == 0x7F) {
        arg0 = 0;
    }
    func_001CEF98(sp, 0x3B00, 0, 0x13, 0, 0, 0x20, 0x20);
    func_001D03E0(0);
    func_001CF2C0(sp, (arg0 << 11) + (char *)D_01ADEEB0);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
    func_001CEF98(sp, 0x3FF4, 1, 0, 0, 0, 0x10, 0x10);
    func_001D03E0(0);
    func_001CF2C0(sp, (arg0 << 11) + D_01ADF2B0);
    while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
    }
}

extern u8 D_01ADEDB0[];
extern s32 D_0035C340[];

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings.
   ER-095: the third argument passes through untouched in $a2 to func_001E9D08 (func_001C46C8 passes a string there);
   s32 and falls off the end after the call (no return statement): only that shape gives the sibling call
   `j func_00177858` here and the $v1 its caller func_001C46C8 uses after the call (recipes 2.20).
   PORT NOTE (ruling 3.4, applied to this function 22 Nov 2026): the caller gets whatever func_00177858 left in $v0;
   a PC build must not rely on the missing return (undefined in C) and returns that as-shipped value explicitly on
   its side. */
s32 func_001776D8(s32 arg0, s32 arg1, char *arg2) {
    func_001E9D08(D_01ADEDB0, D_0035C340, arg2);
    func_00177858(arg0, arg1, D_01ADEDB0);
}

extern s32 D_0035C348[];

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings.
   ER-161: the third parameter is passed on to func_001E9D08 in $a2 untouched, as func_001776D8 does with its own
   (the game's callers load $a2 before the call, e.g. D_0035C358 in func_00178C60); its type is Unconfirmed. */
void func_00177730(s32 arg0, s32 arg1, char *arg2) {
    func_001E9D08(D_01ADEDB0, D_0035C348, arg2);
    func_00177858(arg0, arg1, D_01ADEDB0);
}

extern s32 func_001E9D08();
extern s32 D_003559D0[];

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00177788(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_001E9D08(D_01ADEDB0, D_003559D0, arg3, arg2);
    func_00177858(arg0, arg1, D_01ADEDB0);
}

extern s32 D_003559E0[];

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001777F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_001E9D08(D_01ADEDB0, D_003559E0, arg3, arg2);
    func_00177858(arg0, arg1, D_01ADEDB0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00177858);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00178028);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00178700);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001789C8);

extern char D_002488C0[];
extern s32 D_0035B8F0;
extern s32 D_0035C338;
extern char D_0035C350[];
extern char D_0035C358[];
extern void func_00176A98(void);
extern void func_0017B810(void);
extern void func_0017A300(void);
extern s32 func_001E6FA0(s64, s32);
extern void func_001BCCF8(s32);
extern void func_001BCD30(s32);

/* ER-132: the stack record types ER132Rgba / ER132Vtx / ER132Uv and func_0017B000's prototype are above
   func_0016AFB8 (moved by ER-336). */
/* ER-284: the 32-frame triangle wave of the full gauge's colour, written out three times in the game's code
   (Unofficial name; an Unconfirmed reading of the source as a macro). The externs follow it so that splat's
   order check, which reads `NAME(args) ... {` as a definition, meets a `;` first. */
#define ER284_TRI(x) (((x) < 0x10) ? (x) * 2 : (0x20 - (x)) * 2)
extern void func_00179A78(f32 *, s32);

/* ER-132: by hand from the asm (the m2c draft lost the record stores). ER-284 (recipes 2.93): each bar's length in a
   local before its corners (a division's zero check is a barrier for the stores around it); the digit loops indexed
   (buf[i], i * 0x100: the game's pointer and x steps are the loop pass's own); the quad's z / w written before its
   x / y; the gauge colours as three full expressions per arm. Names, types and offsets are Unconfirmed readings. */
void func_00178C60(void) {
    s32 cs[4];
    s32 sn[4];
    ER132Rgba col;
    ER132Vtx v[2];
    ER132Vtx q[4];
    ER132Uv uv;
    u8 buf[16];
    f32 d[4];
    f32 base;
    f32 a;
    s32 alpha;
    s32 hp;
    s32 i;
    s32 n;
    s32 k;
    s32 len;
    s32 len2;
    u32 t;
    char *p;
    char *e;
    char *g0, *g1, *g2, *g3, *g4, *g5, *g6, *g7, *g8, *g9, *g10;
    f32 *cam;

    g0 = (char *)D_001FF890;
    cam = (f32 *)D_001FF340;
    alpha = 0x80 - (*(s8 *)(g0 + 0x75) << 7) / 100;
    base = cam[5];
    cs[0] = func_001E3EC8(5.497787f - base) * 22.627417f;
    sn[0] = func_001E3DE0(5.497787f - base) * 11.313708f;
    cs[1] = func_001E3EC8(3.9269905f - base) * 22.627417f;
    sn[1] = func_001E3DE0(3.9269905f - base) * 11.313708f;
    cs[2] = func_001E3EC8(0.7853981f - base) * 22.627417f;
    sn[2] = func_001E3DE0(0.7853981f - base) * 11.313708f;
    cs[3] = func_001E3EC8(2.3561945f - base) * 22.627417f;
    sn[3] = func_001E3DE0(2.3561945f - base) * 11.313708f;
    func_001D03E0(0);

    if (*(s8 *)(g0 + 0x21A) == 0 && *(s8 *)(g0 + 0x26D) == 0) {
        func_0017B810();
        func_0017A300();
        func_00110748(0, 1, 0, 1, 0, 1);
        col.r = 0x70;
        col.g = 0x70;
        col.b = 0x70;
        col.a = alpha;
        uv.u0 = 0.0f;
        uv.v0 = 0.0f;
        uv.u1 = 0.999f;
        uv.v1 = 0.999f;
        v[0].x = 0x6BC0;
        v[0].y = 0x7920;
        v[0].z = 0x124F7F0;
        v[0].w = 0;
        v[1].x = 0x7BC0;
        v[1].y = 0x7D20;
        v[1].z = 0x124F7F0;
        v[1].w = 0;
        func_00178700(&col, v, 0x4007F885E1313980ULL, &uv, 0x302B4000, 1);

        t = (u32)D_0035B810 & 0x3F;
        if (t < 0x20) {
            t += 0x10;
        } else {
            t = 0x50 - t;
        }
        col.r = t;
        col.g = t + 0x50;
        col.b = t;

        n = 0;
        for (i = 0; i < *(u16 *)((char *)D_0035B8F0 + 4); i++) {
            p = D_002488C0 + i * 0x180;
            if (*(u16 *)(p + 4) != 0) {
                e = *(char **)p;
                if (!(*(u16 *)(e + 2) & 4)) {
                    if (!(*(u16 *)(e + 2) & 1)) {
                        func_001CA018(d, e + 0x90, D_001FF340);
                        a = sqrtf(d[0] * d[0] + d[1] * d[1] + d[2] * d[2]);
                        if (!(a > 1600.0f)) {
                            n += (s32)(1600.0f - a) / 16;
                        }
                    }
                }
            }
        }
        if (n > 240) {
            k = 80;
        } else {
            k = n / 3;
        }
        col.r += (k > 40) ? (k - 40) * 3 : 0;
        col.g += (k > 40) ? 40 - k : 0;
        col.b += (k < 40) ? (40 - k) * 2 : 0;

        col.a = alpha;
        uv.u0 = 0.75f;
        uv.v0 = 0.5f;
        uv.u1 = 0.999f;
        uv.v1 = 0.999f;
        q[0].z = 0x124F800;
        q[0].w = 0;
        q[1].z = 0x124F800;
        q[1].w = 0;
        q[2].z = 0x124F800;
        q[2].w = 0;
        q[3].z = 0x124F800;
        q[3].w = 0;
        q[0].x = (cs[0] + 0x6E8) * 16;
        q[0].y = (sn[0] + 0x7A5) * 16;
        q[1].x = (cs[1] + 0x6E8) * 16;
        q[1].y = (sn[1] + 0x7A5) * 16;
        q[2].x = (cs[2] + 0x6E8) * 16;
        q[2].y = (sn[2] + 0x7A5) * 16;
        q[3].x = (cs[3] + 0x6E8) * 16;
        q[3].y = (sn[3] + 0x7A5) * 16;
        func_0017B000(&col, q, 0x4007F9059D30BA00ULL, &uv, 0x200000);

        /* ruling 3.16: volatile reads of hardware registers (DMA channel 2 CHCR, GIF_STAT: Unconfirmed names). */
        while ((*(volatile s32 *)0x1000A000 & 0x100) || (*(volatile s32 *)0x10003020 & 0xC00)) {
        }

        g1 = (char *)D_001FF890;
        if (*(s16 *)(g1 + 0xA) > 0) {
            uv.u0 = 0.0f;
            uv.v0 = 0.0f;
            uv.u1 = 0.999f;
            uv.v1 = 0.1875f;
            col.r = 0x25;
            col.g = 0x2B;
            col.b = 0x17;
            col.a = alpha;
            v[0].x = 0x71C0;
            v[0].y = 0x7BA0;
            v[0].z = 0x124F800;
            v[0].w = 0;
            v[1].x = 0x79C0;
            v[1].y = 0x7BF0;
            v[1].z = 0x124F800;
            v[1].w = 0;
            func_00178700(&col, v, 0x4007FA0595307A30ULL, &uv, 0x302B4000, 1);
            col.r = 0x6F;
            col.g = 0x80;
            col.b = 0x44;
            col.a = alpha;
            len = (*(s16 *)(g1 + 8) << 7) / *(s16 *)(g1 + 0xA);
            v[0].x = 0x71C0;
            v[0].y = 0x7BA0;
            v[0].z = 0x124F810;
            v[0].w = 0;
            v[1].x = (len + 0x71C) * 16;
            v[1].y = 0x7BF0;
            v[1].z = 0x124F810;
            v[1].w = 0;
            func_00178700(&col, v, 0x4007FA0595307A30ULL, &uv, 0x302B4000, 1);
        }

        if (D_0035C33C == 9999) {
            D_0035C33C = *(s16 *)(g1 + 4);
        } else if (D_0035C33C != *(s16 *)(g1 + 4)) {
            D_0035C544 = D_0035C33C;
            D_0035C548 = 1;
        }

        uv.u0 = 0.0f;
        uv.v0 = 0.0f;
        uv.u1 = 0.999f;
        uv.v1 = 0.1875f;
        col.r = 0x2C;
        col.g = 0x28;
        col.b = 0x16;
        col.a = alpha;
        v[0].x = 0x71C0;
        v[0].y = 0x7B20;
        v[0].z = 0x124F800;
        v[0].w = 0;
        v[1].x = 0x79C0;
        v[1].y = 0x7B70;
        v[1].z = 0x124F800;
        v[1].w = 0;
        func_00178700(&col, v, 0x4007FA0595307A30ULL, &uv, 0x302B4000, 1);

        if (D_0035C548 != 0) {
            g2 = (char *)D_001FF890;
            len = (*(s16 *)(g2 + 4) << 7) / *(s16 *)(g2 + 6);
            len2 = (D_0035C544 << 7) / *(s16 *)(g2 + 6);
            uv.u0 = 0.0f;
            uv.v0 = 0.0f;
            uv.u1 = 0.999f;
            uv.v1 = 0.1875f;
            col.r = 0x85 - D_0035C548 * 0x59 / 64;
            col.g = 0x77 - D_0035C548 * 0x4F / 64;
            col.b = 0x43 - D_0035C548 * 0x2D / 64;
            col.a = alpha;
            v[0].x = (len + 0x71C) * 16;
            v[0].y = 0x7B20;
            v[0].z = 0x124F810;
            v[0].w = 0;
            v[1].x = (len2 + 0x71C) * 16;
            v[1].y = 0x7B70;
            v[1].z = 0x124F810;
            v[1].w = 0;
            func_00178700(&col, v, 0x4007FA0595307A30ULL, &uv, 0x302B4000, 1);
            D_0035C548++;
            if (D_0035C548 >= 0x40) {
                D_0035C548 = 0;
            }
        }

        g3 = (char *)D_001FF890;
        col.r = 0x85;
        col.g = 0x77;
        col.b = 0x43;
        col.a = alpha;
        len = (*(s16 *)(g3 + 4) << 7) / *(s16 *)(g3 + 6);
        v[0].x = 0x71C0;
        v[0].y = 0x7B20;
        v[0].z = 0x124F810;
        v[0].w = 0;
        v[1].x = (len + 0x71C) * 16;
        v[1].y = 0x7B70;
        v[1].z = 0x124F810;
        v[1].w = 0;
        func_00178700(&col, v, 0x4007FA0595307A30ULL, &uv, 0x302B4000, 1);

        col.r = 0x70;
        col.g = 0x70;
        col.b = 0x70;
        col.a = alpha;
        if (*(s16 *)(g3 + 0xA) != 0) {
            i = *(s16 *)(g3 + 8) * 100 / *(s16 *)(g3 + 0xA);
        } else {
            i = 0;
        }
        if (i < 50) {
            col.r = 0x70;
            col.g = 0x70;
            col.b = 0x20;
            col.a = alpha;
        }
        if (i < 20) {
            col.r = 0x70;
            col.g = 0x20;
            col.b = 0x18;
            col.a = alpha;
        }
        g4 = (char *)D_001FF890;
        func_001E9D08(buf, D_0035C350, *(s16 *)(g4 + 8));
        for (i = 0; i < 3; i++) {
            if (buf[i] != ' ') {
                func_00179A78((f32 *)&uv, buf[i]);
                v[0].x = i * 0x100 + 0x78A0;
                v[0].y = 0x7B60;
                v[0].z = 0x124F820;
                v[0].w = 0;
                v[1].x = i * 0x100 + 0x79A0;
                v[1].y = 0x7C20;
                v[1].z = 0x124F820;
                v[1].w = 0;
                func_00178700(&col, v, 0x4007F9059D30BA00ULL, &uv, 0x302B4000, 1);
            }
        }

        g5 = (char *)D_001FF890;
        col.r = 0x70;
        col.g = 0x70;
        col.b = 0x70;
        col.a = alpha;
        i = *(s16 *)(g5 + 4) * 100 / *(s16 *)(g5 + 6);
        if (i < 50) {
            col.b = 0x20;
        }
        if (i < 20) {
            col.r = 0x70;
            col.g = 0x20;
            col.b = 0x18;
        }
        if (D_0035C338 != 0) {
            D_0035C338--;
            if (!(D_0035C338 & 3)) {
                col.r = 0xF0;
                col.g = col.b = 0x60;
            }
        }
        g6 = (char *)D_001FF890;
        func_001E9D08(buf, D_0035C350, *(s16 *)(g6 + 4));
        for (i = 0; i < 3; i++) {
            if (buf[i] != ' ') {
                func_00179A78((f32 *)&uv, buf[i]);
                v[0].x = i * 0x100 + 0x78A0;
                v[0].y = 0x7AD0;
                v[0].z = 0x124F820;
                v[0].w = 0;
                v[1].x = i * 0x100 + 0x79A0;
                v[1].y = 0x7B90;
                v[1].z = 0x124F820;
                v[1].w = 0;
                func_00178700(&col, v, 0x4007F9059D30BA00ULL, &uv, 0x302B4000, 1);
            }
        }

        g7 = (char *)D_001FF890;
        hp = *(s16 *)(g7 + 0x14);
        if (hp > 0) {
            col.a = alpha;
            len = hp * 0x8A / 100;
            if (hp == 100) {
                col.r = ER284_TRI((u32)D_0035B810 & 0x1F) + 0x58;
                col.g = ER284_TRI((u32)D_0035B810 & 0x1F) + 0x90;
                col.b = ER284_TRI((u32)D_0035B810 & 0x1F) + 0x58;
            } else {
                col.r = (hp << 5) / 100 + 0x30;
                col.g = hp * 0x30 / 100 + 0x40;
                col.b = hp * 0x30 / 100 + 0x40;
            }
            uv.u0 = 0.0f;
            uv.v0 = 0.5f;
            uv.u1 = 0.999f;
            uv.v1 = 0.6f;
            v[0].x = 0x7100;
            v[0].y = 0x7A90;
            v[0].z = 0x124F820;
            v[0].w = 0;
            v[1].x = (len + 0x710) * 16;
            v[1].y = 0x7AD0;
            v[1].z = 0x124F820;
            v[1].w = 0;
            func_00178700(&col, v, 0x4007FA0595307A30ULL, &uv, 0x302B4000, 1);
        } else if (hp < 0) {
            func_00177730(0x90, 0x17, D_0035C358);
        }
    }

    func_00176A98();
    g8 = (char *)D_001FF890;
    if ((*(s32 *)(g8 + 0x288) & 0x2000) && func_001E6FA0(*(s64 *)(g8 + 0x88), 0x1E0) == 0x1DF) {
        func_001BCCF8(1);
    }
    g9 = (char *)D_001FF890;
    if (*(s32 *)(g9 + 0x288) & 0x4000) {
        if (func_001E6FA0(*(s64 *)(g9 + 0x88), 0x140) == 0x13F) {
            func_001BCD30(1);
        }
    }
    g10 = (char *)D_001FF890;
    *(s64 *)(g10 + 0x88) += 1;
    D_0035C33C = *(s16 *)(g10 + 4);
}
#undef ER284_TRI

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; arg0 a float pointer; the conversion in a
   local before the tests. Names, types and offsets are Unconfirmed readings. */
void func_00179A78(f32 *arg0, s32 arg1) {
    f32 t;
    f32 f;
    s32 c;
    s32 d;

    c = arg1 & 0xFF;
    d = c - 0x30;
    f = d;
    if ((u32)(d & 0xFF) < 8U) {
        arg0[1] = 0.0f;
        arg0[3] = 0.375f;
    }
    if ((u32)(c - 0x38) < 2U) {
        arg0[1] = 0.5f;
        arg0[3] = 0.875f;
    }
    t = f * 0.125f;
    arg0[0] = t;
    arg0[2] = t + 0.125f;
}


/* ER-289: from an m2c draft rescored by ER-265 / ER-286; D_001FF890 taken into a pointer again after the join (the
   game materialises it twice), the field read once (recipes 2.72). Names, types and offsets are Unconfirmed
   readings. */
void func_00179AE8(s32 arg0) {
    char *g;
    s32 v;

    g = (char *)D_001FF890;
    v = *(s16 *)(g + 4);
    if (arg0 == 0) {
        v -= 6;
    } else {
        v -= 2;
    }
    *(s16 *)(g + 4) = v;
    g = (char *)D_001FF890;
    if (*(s16 *)(g + 4) <= 0) {
        *(s16 *)(g + 4) = *(u16 *)(g + 6);
    }
    D_0035C338 = 0x3C;
}

INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003559D0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003559E0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003559F0);
INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00179B30);

extern s32 D_003496C0[];
/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the store written in each branch (the game
   keeps the branch, a single store after a choice gives movn); D_003496C0 / D_001FF890 in pointer locals for the
   second part. Names, types and offsets are Unconfirmed readings. */
void func_0017A298(void) {
    s32 *p;
    u8 *q;

    if (D_003496C0[0] != 0) {
        D_003496C0[0] = 0xA4;
    } else {
        D_003496C0[0] = 0xB4;
    }
    p = D_003496C0;
    q = (u8 *)D_001FF890;
    if (p[1] != q[0x261]) {
        *(s16 *)(q + 0x14) = 0;
    }
    p[1] = q[0x261];
}

extern u8 D_001FFAF1[];

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0017A2E0(void) {
    *(s32 *)D_003496C0 = 0;
    *(s32 *)((char *)D_003496C0 + 4) = (s32) D_001FFAF1[0];
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0017A300);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0017A898);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0017AA60);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0017AB90);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0017ADC0);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0017B000);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0017B380);

extern s32 D_003496E0[];

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the first slot tested, then a do-while
   search with && and the stores through a char pointer. Names, types and offsets are Unconfirmed readings. */
void func_0017B708(s32 arg0, s32 arg1) {
    s32 i;
    char *e;

    i = 0;
    if (D_003496E0[0] != 0) {
        do {
            i++;
        } while (i < 0x20 && D_003496E0[i * 64] != 0);
    }
    if (i != 0x20) {
        e = (char *)D_003496E0 + (i << 8);
        *(s32 *)(e + 0) = 1;
        *(s32 *)(e + 4) = 0xAA;
        *(s32 *)(e + 8) = arg1;
        *(s32 *)(e + 0xC) = 0;
        *(s32 *)(e + 0x10) = 0;
        func_001E9D78((s32)(e + 0x20), arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0017B788);

typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; s32 x10; s32 pad14[3]; char name[0x100 - 0x20]; } T17B810;
#define R17B810 ((T17B810 *)D_003496E0)
extern s32 func_001E9E8C(char *);
extern void func_00178028(u32, s32, char *);

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eD); 0x100-byte records over D_003496E0
   (T17B810, Unofficial); the search loop takes the first active record; the bubble sort swaps by struct assignment
   (the game's copy loops); func_00178028 declared void (its result unused). Names, types and offsets are
   Unconfirmed readings. */
void func_0017B810(void) {
    T17B810 t;
    char buf[0x100];
    T17B810 *p;
    s32 found;
    s32 i;
    s32 j;

    found = 0;
    for (i = 0; i < 0x20; i++) {
        if (D_003496E0[i * 64] != 0) {
            p = &R17B810[i];
            func_001E9D08(buf, "@%1d_%03x%s", p->xC / 2, p->x8, p->name);
            func_00178028((u32)(0x280 - func_001E9E8C(p->name) * 12) >> 1, 0xC0, buf);
            if (p->xC < 0x10 && p->x10 == 0) {
                if (++p->xC == 0x10) {
                    p->x10 = 1;
                }
            }
            if (p->x10 == 1 && p->x4 < 0x33) {
                if (--p->xC <= 0) {
                    p->xC = 0;
                }
            }
            if (--p->x4 <= 0) {
                p->x4 = 0;
                found = 1;
                p->x0 = 0;
            }
            break;
        }
    }
    if (found) {
        for (i = 0; i < 0x1F; i++) {
            for (j = i + 1; j < 0x20; j++) {
                if (R17B810[i].x0 == 0 && R17B810[j].x0 == 1) {
                    t = R17B810[i];
                    R17B810[i] = R17B810[j];
                    R17B810[j] = t;
                }
            }
        }
    }
}

extern s32 D_0034B6E0[];
/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a clone of func_0017BC40: pointer locals,
   climbed store order, a counted clear loop; func_0017A2E0 called as returning int (ruling 3.22, as func_0017BC40).
   Names, types and offsets are Unconfirmed readings. */
void func_0017BBB8(void) {
    s32 i;
    char *a;
    char *b;

    a = (char *)D_0034B6E0;
    *(s32 *)a = 0;
    D_003496C0[0] = 0;
    D_003496C0[1] = 0;
    *(s32 *)(a + 4) = 0;
    *(s16 *)(a + 0xE) = 0;
    *(s16 *)(a + 0x10) = 0;
    *(s16 *)(a + 0x12) = 0;
    *(s16 *)(a + 0x18) = 0;
    *(s16 *)(a + 0x1A) = 0;
    ((s32 (*)(void))func_0017A2E0)(); /* ruling 3.22 */
    for (i = 0x1F; i >= 0; i--) {
        D_003496E0[i * 64] = 0;
    }
    b = (char *)D_001FF890;
    *(s16 *)(b + 0x14) = 0;
    *(s64 *)(b + 0x88) = 0;
}


/* ER-212: stores in the order of ER-186's climb (the x1A halfword last); the clear loop walks 32 records of
   0x100 bytes. ruling 3.22: func_0017A2E0 (void, defined above) is called as returning int, as the original caller
   saw it (undeclared, implicit int, or declared so in another source file: Unconfirmed); the int return sets $v0 at
   the call, which gives the game's registers in the loop. */
void func_0017BC40(void) {
    char *p = (char *)D_0034B6E0;
    s32 i;
    D_0034B6E0[0] = 0;
    D_003496C0[0] = 0;
    D_003496C0[1] = 0;
    *(s32 *)(p + 4) = 0;
    *(s16 *)(p + 0xE) = 0;
    *(s16 *)(p + 0x10) = 0;
    *(s16 *)(p + 0x12) = 0;
    *(s16 *)(p + 0x18) = 0;
    *(s16 *)(p + 0x1A) = 0;
    ((s32 (*)(void))func_0017A2E0)(); /* ruling 3.22 */
    for (i = 0; i < 32; i++) {
        D_003496E0[i * 64] = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0017BCB8);

extern s32 func_0017C3D8(void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the cos-table indices in their own locals
   (not folded); an early return of 0. Names, types and offsets are Unconfirmed readings. */
s32 func_0017C0C8(void *arg0) {
    f32 *tb = D_001F0380;
    void *p;
    s32 a;
    s32 b;
    s32 c;
    s32 d;

    p = *(void **)((char *)arg0 + 0x74);
    a = (s32)((*(f32 *)((char *)arg0 + 0x60) * 4096.0f) / 6.2831855f) & 0xFFF;
    b = (s32)((*(f32 *)((char *)arg0 + 0x64) * 4096.0f) / 6.2831855f) & 0xFFF;
    c = a + 0x400;
    d = b + 0x400;
    *(f32 *)((char *)arg0 + 0x50) -= *(f32 *)((char *)p + 0x18) * tb[c] * tb[b];
    *(f32 *)((char *)arg0 + 0x54) -= *(f32 *)((char *)p + 0x18) * tb[a];
    *(f32 *)((char *)arg0 + 0x58) -= *(f32 *)((char *)p + 0x18) * tb[c] * tb[d];
    if (!(*(u16 *)((char *)arg0 + 0xE) & 1)) {
        return 0;
    }
    func_0017C3D8(arg0);
    return 0;
}

extern s32 func_00121438(f32 *, f32 *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
s32 func_0017C1D0(void *arg0) {
    f32 sp[4];
    s32 temp_2;
    void *temp_7;

    temp_7 = (*(void **)((char *)arg0 + 0x74));
    temp_2 = (s32) (((*(f32 *)((char *)arg0 + 0x64)) * 4096.0f) / 6.2831855f) & 0xFFF;
    (*(f32 *)((char *)arg0 + 0x50)) = (f32) ((*(f32 *)((char *)arg0 + 0x50)) - ((*(f32 *)((char *)temp_7 + 0x18)) * D_001F0380[temp_2]));
    (*(f32 *)((char *)arg0 + 0x58)) = (f32) ((*(f32 *)((char *)arg0 + 0x58)) - ((*(f32 *)((char *)temp_7 + 0x18)) * D_001F0380[temp_2 + 0x400]));
    (*(f32 *)((char *)arg0 + 0x54)) = (f32) ((*(f32 *)((char *)arg0 + 0x54)) - 50.0f);
    if (func_00121438(arg0 + 0x50, sp) == 2) {
        return 1;
    }
    (*(f32 *)((char *)arg0 + 0x54)) = sp[0];
    if ((*(u16 *)((char *)arg0 + 0xE)) & 1) {
        func_0017C3D8(arg0);
    }
    return 0;
}

extern s32 func_0017D670(f32 *arg0, f32 *arg1);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; m2c's result variable as early returns.
   Names, types and offsets are Unconfirmed readings. */
s32 func_0017C2C0(char *arg0) {
    f32 sp[4];
    f32 r;
    f32 a;
    f32 y;
    s32 i;
    s32 t;

    r = *(f32 *)(arg0 + 0x30);
    i = (s32)((*(f32 *)(arg0 + 0x64) * 4096.0f) / 6.2831855f) & 0xFFF;
    *(f32 *)(arg0 + 0x50) -= r * D_001F0380[i];
    *(f32 *)(arg0 + 0x58) -= r * D_001F0380[i + 0x400];
    t = func_0017D670((f32 *)(arg0 + 0x50), sp);
    a = *(f32 *)(arg0 + 0x34) + *(f32 *)(arg0 + 0x38) * 0.294f;
    y = *(f32 *)(arg0 + 0x54) + a;
    *(f32 *)(arg0 + 0x34) = a;
    *(f32 *)(arg0 + 0x54) = y;
    if (sp[0] <= y && t == 0) {
        *(f32 *)(arg0 + 0x54) = sp[0];
        return 2;
    }
    if (t != 0 && *(f32 *)(arg0 + 0x54) >= 5120.0f) {
        return 1;
    }
    return 0;
}

void func_0017C3D0(void) {
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a cleared vector with w = 1.0f, early
   return of 1, the == 2 branch first. Names, types and offsets are Unconfirmed readings. */
s32 func_0017C3D8(void *arg0) {
    f32 v[4];
    s32 f;

    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    if ((u32)(*(s32 *)((char *)arg0 + 0xC) & 0x300) >> 8 == 1 && *(void ***)((char *)arg0 + 0x20) == NULL) {
        return 1;
    }
    if (*(u32 *)((char *)arg0 + 4) < *(u32 *)((char *)arg0 + 0x10)) {
        if ((u32)(*(s32 *)((char *)arg0 + 0xC) & 0x300) >> 8 == 2) {
            func_001C9B18((s32)v, D_001FF340);
        } else {
            func_001C9B18((s32)v, **(char ***)((char *)arg0 + 0x20) + 0x90);
            v[1] -= *(f32 *)(**(char ***)((char *)arg0 + 0x20) + 0x118) * 0.5f;
        }
        func_00162A40((char *)arg0 + 0x50, (char *)arg0 + 0x60, v,
                      3.1415927f / (f32)*(u16 *)(*(char **)((char *)arg0 + 0x74) + 0x20));
        f = *(s32 *)((char *)arg0 + 0x14);
        if (!(f & 0x40)) {
            *(s32 *)((char *)arg0 + 0x14) = f | 0x40;
        }
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0017C500);

extern s32 (*D_0034BB20[])(void *, void *);
extern void *D_001FF590[];
extern s32 D_0035C370;
extern void *D_0034C320[];
extern s32 D_0034C0B0[];
extern s32 func_0017CA10(char *arg0, char *arg1, f32 scale);
extern s32 func_0017CB10(void *arg0, void *arg1, f32 fparg0);
extern s32 func_0017D398(s32 arg0, void *arg1);
extern void func_0017D3B8(char *arg0, char *arg1);
extern u64 func_0017D3E8(char *arg0);
extern void func_0017D3F8(void *arg0);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_0017C738(s8 *arg0, s32 arg1, f32 fparg0) {
    s32 team;
    s32 idx;
    u32 kind;
    s32 ret;
    s32 hit;
    s32 r;
    s32 i;
    char *p;
    s32 (*f)(void *, void *, void *);
    s32 (*f2)(void *, void *);
    u8 *g;

    ret = 0;
    idx = arg1 == 0x80 ? 0 : arg1 >> 2;
    team = *(s32 *)(arg0 + 0xC) & 0xFF;
    kind = (u32)(*(s32 *)(arg0 + 0xC) & 0x300) >> 8;
    if (kind == 0) {
        return 0;
    }
    for (i = 0; i < D_0035C370; i++) {
        p = D_0034C320[i];
        if (func_0017D398((s32)arg0, p) != 0) {
            continue;
        }
        hit = D_0034BB20[idx](arg0, p);
        f = *(s32 (**)(void *, void *, void *))(p + 0xD8);
        if (f != NULL && *(f32 *)(p + 0xE4) >= *(f32 *)0x70000014) {
            f(p, arg0, (void *)0x70000000);
        }
        if (hit == 0) {
            continue;
        }
        if (kind == 1 || (kind == 2 && team != *(u8 *)(p + 6))) {
            if (*(s32 (**)(void *, void *, void *))(p + 0xD4) != NULL) {
                func_001C9B18(0x70000000, arg0 + 0x50);
                func_001C9B18(0x70000010, D_0034C0B0);
                *(u16 *)0x70000020 = *(u16 *)(arg0 + 2);
                r = (*(s32 (**)(void *, void *, void *))(p + 0xD4))(p, arg0, (void *)0x70000000);
                if (r == 0) {
                    continue;
                }
            } else {
                r = 1;
            }
            if (arg1 == 2) {
                *(char **)(arg0 + 0x20) = p;
            }
            if (r == 1 && *(s16 *)(p + 0x10E) <= 0) {
                func_0017D3B8((char *)arg0, p);
                if (func_0017CA10((char *)arg0, p, fparg0) != 0) {
                    *(u8 *)(p + 0x61) |= arg1;
                    *(u8 *)(p + 0x63) = *(u8 *)(arg0 + 2);
                }
                ret |= 0x200;
            } else {
                ret |= 0x100;
            }
            if (arg1 == 2) {
                break;
            }
        }
    }
    if (kind == 1 && arg1 == 2) {
        return ret;
    }
    if (func_0017D3E8((char *)arg0) != 0) {
        return ret;
    }
    f2 = D_0034BB20[idx];
    p = (char *)D_001FF590;
    *(u8 *)(p + 7) = 1;
    if (f2(arg0, p) == 0) {
        return ret;
    }
    func_0017D3F8(arg0);
    if (func_0017CB10(arg0, *(void **)(arg0 + 8), fparg0) != 0) {
        g = (u8 *)D_001FF390;
        g[0xF1] |= arg1;
    }
    ret |= 1;
    if (arg1 == 2) {
        *(char **)(arg0 + 0x20) = p;
    }
    return ret;
}

extern char D_002029D0[];
extern char D_00202A50[];
extern s32 D_00202AD0[];
extern void func_0017D6F0(s32 arg0, void *arg1);
extern void func_0017D6B8(s32, void *, void *);
extern void func_001BB2C8(void);
extern void func_001320B8(void *arg0, u16 arg1);
/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
s32 func_0017CA10(char *arg0, char *arg1, f32 scale) {
    s32 flag;
    s32 n;
    u32 kind;

    flag = 0;
    kind = (u32)(*(s32 *)(arg0 + 0xC) & 0x300) >> 8;
    if (kind == 1) {
        flag = 1;
        func_0017D6F0(*(s32 *)(arg0 + 0x70), D_002029D0);
    } else if (kind == 2) {
        func_0017D6B8(*(s32 *)(arg0 + 0x70), D_002029D0, arg1);
    }
    func_0017D6B8(*(s32 *)(arg0 + 0x70), D_00202A50, arg1);
    func_001BB2C8();
    n = (s32)((f32)*(s16 *)D_00202AD0 * scale);
    *(u16 *)(arg1 + 0x66) += n;
    func_001320B8(arg1, *(u16 *)((char *)D_00202AD0 + 2));
    if (flag != 0) {
        *(u16 *)(arg1 + 0x68) += n;
    }
    return n != 0;
}

extern void func_001BB750(void);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the s16 table entry, D_001FF890 in a pointer (its address
   is used twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
s32 func_0017CB10(void *arg0, void *arg1, f32 fparg0) {
    s32 temp_f1;
    char *g;
    u32 temp_4;

    temp_4 = (u32) ((*(s32 *)((char *)arg0 + 0xC)) & 0x300) >> 8;
    if (temp_4 == 1) {
        func_0017D6F0((*(s32 *)((char *)arg0 + 0x70)), D_002029D0);
    } else if (temp_4 == 2) {
        func_0017D6B8((*(s32 *)((char *)arg0 + 0x70)), D_002029D0, arg1);
    }
    func_0017D6F0((*(s32 *)((char *)arg0 + 0x70)), D_00202A50);
    func_001BB750();
    temp_f1 = (s32) ((f32) *(s16 *)D_00202AD0 * fparg0);
    g = (char *)D_001FF890;
    *(u16 *)(g + 0x20E) += temp_f1;
    return temp_f1 != 0;
}

extern s32 func_00120D08(void **, void *, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0017CBD0(void *arg0, void **arg1) {
    return func_00120D08(arg1, arg0, 0);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0017CBF8(void *arg0, void **arg1) {
    return func_00120D08(arg1, arg0, 1);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0017CC20(void) {
    return 0;
}

extern char D_0034BFB0[];
/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_0017CC28(f32 *arg0, s32 arg1, f32 s) {
    f32 *p; f32 v;
    p = (f32 *)(D_0034BFB0 + arg1 * 0x10);
    v = p[0] * s; if (v > 255.0f) v = 255.0f; arg0[0] = v;
    v = p[1] * s; if (v > 255.0f) v = 255.0f; arg0[1] = v;
    v = p[2] * s; if (v > 255.0f) v = 255.0f; arg0[2] = v;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0017CC98);


/* ER-113: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0017CD10(s32 arg0) {
    func_00101200(arg0 + 0x80, 8U);
}

extern char D_002608C0[];
extern int func_0017D930(int a0);
/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
char* func_0017CD20(char *arg0, float *arg1, u32 arg2, f32 *arg3) {
    char *p;
    f32 d;
    f32 best;
    s32 i;
    s32 found;

    found = -1;
    i = 0;
    p = D_002608C0;
    best = 1e+07f;
    do {
        if (*(u16 *)p != 0 && arg0 != p && (u32)(*(s32 *)(p + 0xC) & 0x300) >> 8 == arg2 && func_0017D930(*(u16 *)(p + 2)) == 0) {
            d = func_00111480(arg1, p + 0x50);
            if (d < best) {
                best = d;
                found = i;
            }
        }
        i += 1;
        p += 0xA0;
    } while (i < 0x200);
    *arg3 = best;
    if (found == -1) {
        return NULL;
    }
    return D_002608C0 + found * 0xA0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a for loop with continue; the s32 * return
   as the file's extern says. Names, types and offsets are Unconfirmed readings. */
s32* func_0017CE38(void *arg0) {
    s32 f;
    s32 g;
    s32 t;
    s32 i;
    char *p;

    f = *(s32 *)((char *)arg0 + 0xC);
    for (i = 0, p = D_002608C0; i < 0x200; i++, p += 0xA0) {
        if (*(u16 *)(p + 0) == 0) {
            continue;
        }
        if (arg0 == p) {
            continue;
        }
        g = *(s32 *)(p + 0xC);
        t = (u32)(g & 0x300) >> 8;
        if (t != (u32)(f & 0x300) >> 8) {
            continue;
        }
        if (*(u16 *)(p + 2) != *(u16 *)((char *)arg0 + 2)) {
            continue;
        }
        if (t == 1 || (g & 0xFF) == (f & 0xFF)) {
            return (s32 *)p;
        }
    }
    return NULL;
}

extern char D_002488C0[]; extern void func_00165080(s32, s32);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a switch on the 0x300 field (recipes 2.72). Names, types
   and offsets are Unconfirmed readings. */
void func_0017CEC0(void *arg0) {
    s32 v;

    v = *(s32 *)((char *)arg0 + 0xC);
    switch ((u32)(v & 0x300) >> 8) {
    case 1:
        *(void **)((char *)arg0 + 8) = NULL;
        break;
    case 2:
        *(void **)((char *)arg0 + 8) = (char *)D_002488C0 + (v & 0xFF) * 0x180;
        break;
    default:
        *(void **)((char *)arg0 + 8) = NULL;
        break;
    }
}

void func_0017CF08(void) {
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the sin / cos table shape with x, y, z
   read into locals before the stores. Names, types and offsets are Unconfirmed readings. */
void func_0017CF10(void *arg0, f32 fparg0) {
    f32 *t;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    f32 x;
    f32 y;
    f32 z;

    if (((u32)(*(s32 *)((char *)arg0 + 0xC) & 0x300) >> 8) == 1) {
        t = D_001F0380;
        a = (s32)((*(f32 *)((char *)arg0 + 0x64) * 4096.0f) / 6.2831855f) & 0xFFF;
        b = (s32)((*(f32 *)((char *)arg0 + 0x60) * 4096.0f) / 6.2831855f) & 0xFFF;
        x = *(f32 *)((char *)arg0 + 0x50);
        y = *(f32 *)((char *)arg0 + 0x54);
        z = *(f32 *)((char *)arg0 + 0x58);
        c = b + 0x400;
        d = a + 0x400;
        *(f32 *)((char *)arg0 + 0x50) = x - fparg0 * t[a] * t[c];
        *(f32 *)((char *)arg0 + 0x54) = y - fparg0 * t[b];
        *(f32 *)((char *)arg0 + 0x58) = z - fparg0 * t[d] * t[c];
    }
}

extern f32 D_001FF474[];

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_0017CFF8(char *arg0, f32 fparg0) {
    s32 a; /* ruling 3.30: read before it is set, as the game reads $s1. PORT NOTE: give it a value */

    func_001E9C70();
    a = (s32)((f32)a * 4096.0f / 6.2831855f) & 0xFFF;
    *(f32 *)(arg0 + 0x50) = *(f32 *)D_001FF340 - fparg0 * D_001F0380[a];
    *(f32 *)(arg0 + 0x54) = D_001FF474[0];
    *(f32 *)(arg0 + 0x58) = *(f32 *)&D_001FF340[2] - fparg0 * D_001F0380[a + 0x400];
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
u16* func_0017D0B8(s32 *arg0) {
    s32 i;
    char *p;

    for (i = 0, p = (char *)D_002608C0; i < 0x200; i++, p += 0xA0) {
        if (*(u16 *)p == 0) {
            break;
        }
    }
    if (i >= 0x200) {
        return NULL;
    }
    *arg0 = i + 1;
    return (u16 *)p;
}

extern const Vec4A D_00355A50;

typedef struct { f32 x0; f32 x4; f32 x8; f32 xC; f32 x10; f32 x14; } T17D108;
#define H ((T17D108 *)D_001FF340)

/* ER-322: helper G: D_001FF340 through a record typedef T17D108 (Unofficial; the layout of the file's later
   T1BFAC8b) and macro H, the D_002488A0 zeros as direct f32 stores. Names, types and offsets are Unconfirmed
   readings. */
void func_0017D108(void *arg0, f32 fparg0) {
    float p[4];
    Vec4A c;
    f32 k;
    s32 a;
    s32 b;

    func_001E9B0C(p, 0, 0x10);
    p[3] = 1.0f;
    c = D_00355A50;
    D_002488A0[1] = 0.0f;
    D_002488A0[2] = 0.0f;
    D_002488A0[3] = 0.0f;
    a = (s32)((H->x10 * 4096.0f) / 6.2831855f) & 0xFFF;
    b = (s32)((H->x14 * 4096.0f) / 6.2831855f) & 0xFFF;
    D_00248880[0] = 1;
    k = D_001F0380[a + 0x400] * 16.0f;
    p[0] = H->x0 - k * D_001F0380[b];
    p[1] = H->x4 - D_001F0380[a] * 16.0f;
    p[2] = H->x8 - k * D_001F0380[b + 0x400];
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    *(f32 *)((char *)arg0 + 0xC) = fparg0 * 255.0f;
    func_00158AD8(0x6A, 0xA, p, &H->x10, &c, arg0);
}
#undef H

extern char D_0034C0D0[];

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0017D290(void) {
    func_001C9B18(D_0034C0D0, D_001FF340);
    *(f32 *)((char *)D_0034C0D0 + 4) = (f32) D_001FF474[0];
}

extern s32 *func_00111348(void *, void *, f32);

/* ER-113: by hand from the m2c draft (local sized from the game's frame; the NULL arm first gives the game's bnel); names and types Unconfirmed. */
void func_0017D2D0(void *arg0) {
    s32 buf[4];
    s32 *t;

    if (((u32) (*(s32 *)((char *)arg0 + 0xC) & 0x300) >> 8) == 1) {
        t = func_00111348((char *)arg0 + 0x50, buf, *(f32 *)(*(char **)((char *)arg0 + 0x74) + 0x14));
        if (t == NULL) {
            *(s32 **)((char *)arg0 + 0x20) = NULL;
        } else {
            *(s32 **)((char *)arg0 + 0x20) = t;
        }
    }
}

extern void **func_0017C500(f32 *);
/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the switch value an s32 from an unsigned
   shift (the game's srl, then signed compares); an empty case 0 beside the implicit default gives the game's
   compare tree (ruling 3.9's extension, as func_0014CCD0). Names, types and offsets are Unconfirmed readings. */
void func_0017D328(void *arg0) {
    s32 t = (u32)(*(s32 *)((char *)arg0 + 0xC) & 0x300) >> 8;

    switch (t) {
    case 1:
        *(void ***)((char *)arg0 + 0x20) = func_0017C500(NULL);
        break;
    case 2:
        *(void ***)((char *)arg0 + 0x20) = D_001FF590;
        break;
    case 0: /* ruling 3.9 */
        break;
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0017D398(s32 arg0, void *arg1) {
    u8 temp_3;

    temp_3 = *(u8 *)((char *)arg1 + 6);
    return ((s32) *(u8 *)((char *)((arg0 + (temp_3 >> 3))) + 0x80) >> (temp_3 & 7)) & 1;
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_0017D3B8(char *arg0, char *arg1) {
    u8 n = *(u8 *)(arg1 + 6);
    u8 *b = (u8 *)(arg0 + 0x80);
    b[n >> 3] |= 1 << (n & 7);
}

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
u64 func_0017D3E8(char *arg0) {
    u64 v = *(u8 *)(arg0 + 0x87);
    return v >> 7;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0017D3F8(void *arg0) {
    *(u8 *)((char *)arg0 + 0x87) = (u8) (*(u8 *)((char *)arg0 + 0x87) | 0x80);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the abs in double; the wrap as if / else;
   a second float local and pointer local for the second half. Names, types and offsets are Unconfirmed readings. */
s32 func_0017D408(void *arg0, f32 *arg1) {
    f32 sp[8];
    double d;
    f32 t;
    f32 t2;
    f32 a;
    f32 b;
    f32 *gb0;

    func_001E9B0C(sp, 0, 0x10);
    sp[3] = 1.0f;
    func_00162BF8((f32 *)D_001FF340, (char *)arg0 + 0x50, &sp[4], &sp[5]);
    d = sp[4] - ((f32 *)D_001FF340)[4];
    if (d < 0) {
        d = -d;
    }
    t = d;
    if (3.1415927f < t) {
        a = 6.2831855f - t;
    } else {
        a = t;
    }
    gb0 = (f32 *)D_001FF340;
    d = sp[5] - gb0[5];
    if (d < 0) {
        d = -d;
    }
    t2 = d;
    if (3.1415927f < t2) {
        b = 6.2831855f - t2;
    } else {
        b = t2;
    }
    *arg1 = func_00111480((f32 *)D_001FF340, (char *)arg0 + 0x50);
    if (0.3926991f < a || 0.7853982f < b) {
        return -1;
    }
    return 0;
}

/* ER-184: by hand from the m2c draft (run er171s0; the early exit written first, recipes 2.42); names and types Unconfirmed. */
s32 func_0017D598(void *arg0) {
    char **pp;

    pp = *(char ***)((char *)arg0 + 0x20);
    if (pp == NULL) {
        return -1;
    }
    func_001C9B18((s32)((char *)arg0 + 0x50), *pp + 0x90);
    *(f32 *)((char *)arg0 + 0x54) = *(f32 *)((char *)arg0 + 0x54) - *(f32 *)(*pp + 0x118) * 0.5f;
    return 0;
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
s32 func_0017D608(char *arg0) {
    char **p = *(char ***)(arg0 + 0x20);
    if (p == NULL) {
        return -1;
    }
    func_001C9B18((s32)(arg0 + 0x50), *p + 0x90);
    return 0;
}

/* ER-184: by hand from the m2c draft (run er171s0; the early exit written first, recipes 2.42); names and types Unconfirmed. */
s32 func_0017D640(void *arg0) {
    char **pp;
    char *p;

    pp = *(char ***)((char *)arg0 + 0x20);
    if (pp == NULL) {
        return -1;
    }
    p = *pp;
    *(f32 *)((char *)arg0 + 0x50) = *(f32 *)(p + 0x90);
    *(f32 *)((char *)arg0 + 0x58) = *(f32 *)(p + 0x98);
    return 0;
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the flag local written as early returns (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
s32 func_0017D670(f32 *arg0, f32 *arg1) {
    f32 sp[4];
    s32 r;

    r = func_00121438(arg0, sp);
    *arg1 = sp[0];
    if (r == 0 || r == 2) {
        return 1;
    }
    return 0;
}

typedef struct { s32 x0; char *x4; u16 x8; s32 xC; } SZ;
/* ER-162: by hand (ER-153 draft); matches under ruling 3.24 (-fstrict-aliasing for this file), fields in offset order; names and types Unconfirmed. */
void func_0017D6B8(s32 arg0, void *arg1, void *arg2) {
    SZ *r = arg1;
    char **q = arg2;
    char *t;
    if (q != NULL) {
        t = *(char **)(*q + 0x11C);
        r->x0 = arg0;
        r->x4 = t + 0x190;
        r->x8 = *(u16 *)(t + 0x1E4);
        r->xC = (s32)(q + 64);
    }
}

extern char D_001FF8B0[];
/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_0017D6F0(s32 arg0, void *arg1) {
    *(s32 *)arg1 = arg0;
    *(s16 *)((char *)arg1 + 8) = 0;
    *(void **)((char *)arg1 + 4) = D_001FF8B0;
    *(void **)((char *)arg1 + 0xC) = D_001FF8B0 + 0x252;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0017D710(void *arg0, s32 arg1) {
    if ((arg0 != NULL) && (arg1 >= (s32) *(u16 *)((char *)arg0 + 0x7A))) {
        *(u16 *)((char *)arg0 + 0x7A) = (u16) arg1;
    }
}


/* ER-289: from an m2c draft rescored by ER-265 / ER-286; an index loop with an int parameter (recipes 2.71)
   (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_0017D730(s32 arg0) {
    s32 i;

    for (i = 0; i < D_0035C370; i++) {
        *(s16 *)((char *)D_0034C320[i] + 0x7A) = arg0;
    }
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; an int parameter (no sign extension) (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
void func_0017D768(void *arg0, s32 arg1) {
    if (arg0 != NULL && arg1 >= *(s16 *)((char *)arg0 + 0x7E)) {
        *(s16 *)((char *)arg0 + 0x7E) = arg1;
    }
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
f32 func_0017D788(void **arg0, s32 arg1) {
    s16 *t = *(s16 **)((char *)*arg0 + 0x11C);
    t += arg1;
    return t[0xC8];
}

/* ER-302: from ER-289's draft; the 0.5 scale written with the 0x118 load, ahead of the arg2 test (the game multiplies before
   the branch). Names, types and offsets are Unconfirmed readings. */
s32 func_0017D7A8(void *arg0, f32 *arg1, f32 *arg2, f32 arg3) {
    void **p;
    char *q;
    f32 a;
    f32 b;

    p = *(void ***)((char *)arg0 + 0x20);
    if (p == NULL) {
        return 1;
    }
    q = *p;
    a = *(f32 *)(q + 0x118) * 0.5f;
    b = *(f32 *)(q + 0x114);
    if (arg2 != NULL) {
        *arg2 = a * arg3;
        *arg1 = b * arg3;
    }
    return 0;
}

extern f32 D_001FF470[];
extern f32 func_001E40B8(f32);

/* ER-171: drafted with m2c (tools/m2c_bulk.py --plain), frame array split into typed locals; names, types and offsets are Unconfirmed readings. */
f32 func_0017D7F0(void *arg0) {
    f32 v[4];
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f21;
    f32 temp_f22;
    f32 var_f20;

    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    func_001C9B18((s32)v, D_0034C0D0);
    v[1] -= D_001FF470[0] * 0.5f;
    temp_f21 = func_001114E8((char *)v, arg0 + 0x50);
    temp_f22 = v[1] - *(f32 *)((char *)arg0 + 0x54);
    if ((*(f32 *)((char *)arg0 + 0x30) == 0.0f) || (temp_f0 = *(f32 *)((char *)(*(void **)((char *)arg0 + 0x74)) + 0x18), temp_f12 = (temp_f21 * 0.294f) / (temp_f0 * temp_f0), (temp_f12 > 1.0f))) {
        var_f20 = 0.7853982f;
    } else {
        var_f20 = func_001E40B8(temp_f12) * 0.5f;
    }
    return var_f20 + func_001E41B8(-temp_f22, temp_f21);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0017D900(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        *(s32 *)((char *)arg0 + 0xC) = (s32) ((*(s32 *)((char *)arg0 + 0xC) & 0xFFFFFCFF) | ((arg1 & 0xFF) << 8));
    }
}

INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355A50);
/* ER-024 (parked by ER-014 for its jump table). Returns 1 for 20 of the codes 29..117, else 0; what the codes
 * are is Unconfirmed. */
int func_0017D930(int a0) {
    switch (a0) {
    case 29:
    case 59:
    case 64:
    case 65:
    case 68:
    case 70:
    case 71:
    case 72:
    case 73:
    case 74:
    case 75:
    case 76:
    case 85:
    case 89:
    case 90:
    case 91:
    case 92:
    case 93:
    case 116:
    case 117:
        return 1;
    }
    return 0;
}

extern void func_00101200(int *p, u32 n);
extern void func_0017DA38(void *);
extern void func_0017CEC0(void *);

/* ER-184: by hand from the m2c draft (run er171s0; stores in the first matching order of 120); names and types Unconfirmed.
   The NULL path ends in a bare `return;` (no value): only that shape gives the game's `jal func_0017CF08; nop` and
   the jump to the epilogue with no `$v0` set (`return NULL;` adds a word, `return func_0017CF08();` needs a value).
   PORT NOTE (ruling 3.20): on that path the caller gets whatever is left in $v0, which is still the NULL that
   func_0017D0B8 returned (func_0017CF08 is empty); a PC build must return NULL there explicitly. */
void* func_0017D968(s16 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 id;
    char *p;

    p = (char *)func_0017D0B8(&id);
    if (p == NULL) {
        func_0017CF08();
        return; /* ruling 3.20 */
    }
    func_00101200((int *)p, 0x28);
    *(u16 *)(p + 0) = id;
    *(s16 *)(p + 2) = arg0;
    *(s32 *)(p + 0xC) = arg4;
    *(s32 *)(p + 0x70) = arg3;
    *(s8 *)(p + 0x7B) = -1;
    func_0017CEC0(p);
    func_001C9B18((s32)(p + 0x50), (void *)arg1);
    func_001C9B18((s32)(p + 0x60), (void *)arg2);
    func_0017DA38(p);
    return p;
}

extern void (*D_0034BB30[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_0017DA38(void *arg0) {
    D_0034BB30[*(u16 *)((char *)arg0 + 2)](arg0);
}

extern void (*D_0034BD68[])(void *);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_0017DA70(void) {
    s32 i;
    s32 n;
    char *p;
    char *q;
    u16 f;

    func_0017D290();
    D_0035C370 = 0;
    p = D_002488C0;
    n = *(u16 *)(D_0035B8F0 + 4);
    for (i = 0; i < n; i++, p += 0x180) {
        if (*(u8 *)(p + 7) != 0 && *(u16 *)(p + 4) != 0 && *(s16 *)(p + 0x64) > 0 && !(*(u8 *)(p + 0x5A) & 0x80)) {
            f = *(u16 *)(*(char **)p + 2);
            if (f & 2) {
                continue;
            }
            if (f & 1) {
                continue;
            }
            D_0034C320[D_0035C370] = p;
            D_0035C370++;
        }
    }
    q = D_002608C0;
    for (i = 0; i < 0x200; i++, q += 0xA0) {
        if (*(u16 *)q != 0) {
            D_0034BD68[*(u16 *)(q + 2)](q);
            if (--*(s32 *)(q + 4) == 0) {
                *(u16 *)q = 0;
            }
        }
    }
}

extern void func_0017CF10(void *, f32 fparg0);
extern void func_0017D328(void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0017DB98(void *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)((char *)arg0 + 4) = 0xA;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 1;
}

extern void (*D_0034C0E0[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_0017DBE8(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C0E0[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

extern s32 func_001651C0(s32, s32, s32, f32);

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_0017DC30(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 0;
        func_0017D968(0xE, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        func_00165170(0x1F4, 0x3C006C, arg0 + 0x50, 2560.0f);
        *(u32 *)(arg0 + 4) = 0x79U;
        *(s32 *)(arg0 + 0x10) = 0x79;
        *(s32 *)(arg0 + 0x18) = 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0017DCC0);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0017E1C8);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0017E578(void *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)((char *)arg0 + 4) = 0xA;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 1;
}

extern void (*D_0034C0F0[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_0017E5C8(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C0F0[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_0017E610(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 3;
        func_0017D968(0xE, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        *(s32 *)(arg0 + 0x18) = 1;
        *(u32 *)(arg0 + 4) = 0x3DU;
        *(s32 *)(arg0 + 0x10) = 0x3D;
        func_00165170(0x1FB, 0x3C006C, arg0 + 0x50, 2560.0f);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0017E6A8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0017ED40);

extern const Vec4A D_00355BD0;
extern const Vec4A D_00355BE0;
extern void func_0017D900(void *arg0, s32 arg1);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_0017F3C0(char *arg0) {
    Vec4A v[4]; /* v[0] filled and never read: the game makes these stores (ruling 3.18) */
    f32 z;

    z = 0.0f;
    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    func_0017D900(arg0, 0);
    D_00248880[0] = 8;
    D_00248880[1] = 4;
    D_00248880[7] = 0;
    D_002488A0[4] = z;
    func_0017CC28(&D_002488A0[5], 3, 0.75f);
    func_0017CC28((f32 *)&v[3], 3, 0.25f);
    v[1].v[2] = z;
    v[1].v[1] = z;
    v[1].v[0] = z;
    v[1].v[3] = 1.0f;
    v[2].v[0] = z;
    v[2].v[1] = 2.5f;
    func_00158AD8(0x17, 0x10, arg0 + 0x50, &v[1], &v[2], &v[3]);
    v[2].v[0] = z;
    v[2].v[1] = 4.0f;
    func_00158AD8(0x22, 0x10, arg0 + 0x50, &v[1], &v[2], &v[3]);
    v[2].v[0] = z;
    v[2].v[1] = 3.5f;
    func_00158AD8(0x17, 0x10, arg0 + 0x50, &v[1], &v[2], &v[3]);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0017F570(void *arg0) {
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 4) = 1;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0017F580);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a float zero local, the 0x50 store written last (recipes
   2.70, 2.71) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_0017FAC8(void *arg0) {
    f32 z;

    z = 0.0f;
    (*(f32 *)((char *)arg0 + 0x54)) = -256.0f;
    (*(s32 *)((char *)arg0 + 4)) = 1;
    (*(s8 *)((char *)arg0 + 0x78)) = 0;
    (*(f32 *)((char *)arg0 + 0x58)) = z;
    (*(f32 *)((char *)arg0 + 0x50)) = z;
}

extern const Vec4A D_00355BF0;

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_0017FAF0(char *arg0) {
    Vec4A v[4]; /* v[0] filled and never read: the game makes these stores (ruling 3.18) */
    f32 z;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BF0;
    D_00248880[1] = 4;
    D_00248880[7] = 0;
    D_002488A0[5] = 160.0f;
    D_002488A0[6] = 176.0f;
    v[3].v[0] = 64.0f;
    D_002488A0[7] = 192.0f;
    D_002488A0[4] = 0.0f;
    z = D_002488A0[4];
    v[3].v[1] = 64.0f;
    v[3].v[2] = 96.0f;
    v[1].v[3] = 1.0f;
    v[2].v[1] = 2.5f;
    v[1].v[2] = z;
    D_00248880[0] = 8;
    v[1].v[1] = z;
    v[1].v[0] = z;
    v[2].v[0] = z;
    func_00158AD8(0x17, 0x10, arg0 + 0x50, &v[1], &v[2], &v[3]);
    v[2].v[0] = z;
    v[2].v[1] = 4.0f;
    func_00158AD8(0x22, 0x10, arg0 + 0x50, &v[1], &v[2], &v[3]);
    v[2].v[0] = z;
    v[2].v[1] = 3.5f;
    func_00158AD8(0x17, 0x10, arg0 + 0x50, &v[1], &v[2], &v[3]);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0017FCA8(void *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 4) = 0x32;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a cleared vector with w = 1.0f; the angle
   wrap; the 0x70 field read as a char pointer so its load goes first. Names, types and offsets are Unconfirmed
   readings. */
void func_0017FCE8(void *arg0) {
    f32 v[4];
    f32 t;
    u32 n;

    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    if (*(u32 *)((char *)arg0 + 4) == 0x28) {
        *D_00248880 = 3;
        func_0017D968(0xD, (s32)((char *)arg0 + 0x50), (s32)((char *)arg0 + 0x60), (s32)*(char **)((char *)arg0 + 0x70), 0);
    }
    n = *(u32 *)((char *)arg0 + 4);
    if (n < 0x19 && !(n & 7)) {
        func_001C9B18(v, (char *)arg0 + 0x60);
        t = *(f32 *)((char *)arg0 + 0x64) + (1.5707964f - (f32)(*(u32 *)((char *)arg0 + 4) >> 3) * 0.7853982f);
        v[1] = t;
        if (t < -3.1415927f) {
            t += 6.2831855f;
        } else if (3.1415927f < t) {
            t += -6.2831855f;
        } else {
            t += 0.0f;
        }
        v[0] = *(f32 *)((char *)arg0 + 0x60) + 0.5235988f;
        v[1] = t;
        *(s32 *)((char *)func_0017D968(5, (s32)((char *)arg0 + 0x50), (s32)v, *(s32 *)((char *)arg0 + 0x70), *(s32 *)((char *)arg0 + 0xC)) + 0x74) = *(s32 *)((char *)arg0 + 0x74);
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0017FE28(void *arg0) {
    *(s32 *)((char *)arg0 + 4) = 0xB4;
    *(s32 *)((char *)arg0 + 0x10) = 0x96;
    *(s32 *)((char *)arg0 + 0x14) = 0x20;
    *(s8 *)((char *)arg0 + 0x78) = 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0017FE48);


/* ER-137: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00180200(void *arg0) {
    *(f32 *)((char *)arg0 + 0x30) = 1.0f;
    *(s32 *)((char *)arg0 + 4) = 0x64;
    *(s32 *)((char *)arg0 + 0x34) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 0;
    func_0017D900(arg0, 0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00180228);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001808A0(void *arg0) {
    func_0017CF10(arg0, 96.0f);
    *(s32 *)((char *)arg0 + 4) = 0xC8;
    *(s32 *)((char *)arg0 + 0x14) = 0x20;
    *(s32 *)((char *)arg0 + 0x10) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001808E8);

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_00181210(char *arg0) {
    f32 t;
    f32 t2;

    func_0017D328(arg0);
    t = func_001E3EC8(*(f32 *)(arg0 + 0x64)) * 32.0f;
    *(f32 *)(arg0 + 0x50) -= t * func_001E3DE0(*(f32 *)(arg0 + 0x60));
    *(f32 *)(arg0 + 0x54) -= func_001E3EC8(*(f32 *)(arg0 + 0x60)) * 32.0f;
    t2 = func_001E3DE0(*(f32 *)(arg0 + 0x64)) * 32.0f;
    *(f32 *)(arg0 + 0x58) -= t2 * func_001E3DE0(*(f32 *)(arg0 + 0x60));
    *(s32 *)(arg0 + 4) = 0x3C;
    *(s32 *)(arg0 + 0x10) = 0x3C;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s8 *)(arg0 + 0x78) = 1;
}

extern void (*D_0034C100[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001812C8(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C100[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

extern s32 (*D_0034BFA0[])(s8 *);
extern s32 func_0017C738(s8 *, s32, f32);

/* ER-322: helper B: the D_00248880 / D_002488A0 tail as direct indexed stores, f32 zeros; D_0034BFA0's handler
   returns s32 (func_0017C0C8). Names, types and offsets are Unconfirmed readings. */
void func_00181310(s8 *arg0) {
    s32 sp[16];
    s32 temp_3;
    void *temp_19;

    temp_19 = arg0 + 0x50;
    func_001E9B0C(sp, 0, 0x10);
    *(f32 *)((s8 *)sp + 0xC) = 1.0f;
    func_001E9B0C(&sp[4], 0, 0x10);
    (*(f32 *)&sp[7]) = 1.0f;
    *(Vec4A *)&sp[8] = D_00355BD0;
    *(Vec4A *)&sp[12] = D_00355BE0;
    func_001C9B18((s32)D_0034C0B0, temp_19);
    D_0034BFA0[0](arg0);
    if (func_0017C738(arg0, 2, 0.5f) != 0) {
        (*(s32 *)((char *)arg0 + 4)) = 2;
        (*(s32 *)((char *)arg0 + 0x18)) = 2;
        return;
    }
    {
        D_00248880[0] = 1;
        D_00248880[1] = 0;
        D_00248880[7] = 0;
        D_002488A0[1] = 0.0f;
        D_002488A0[2] = 0.0f;
        D_002488A0[3] = 0.0f;
        func_00158AD8(0xE, 0xA, temp_19, arg0 + 0x60, &sp[8], &sp[12]);
        D_00248880[0] = 0;
        temp_3 = (*(s32 *)((char *)arg0 + 4));
        if (temp_3 == 1) {
            (*(s32 *)((char *)arg0 + 0x18)) = temp_3;
            (*(s32 *)((char *)arg0 + 4)) = 2;
        }
    }
}

extern const Vec4A D_00355C30;

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00181460(char *arg0) {
    Vec4A v[4]; /* v[0] filled and never read: the game makes these stores (ruling 3.18) */

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355C30;
    func_0017D900(arg0, 0);
    D_00248880[0] = 0x1E;
    D_00248880[1] = 0xA;
    D_00248880[7] = 0;
    func_0017CC28(&D_002488A0[5], 4, 2.0f);
    D_002488A0[4] = 0.19634955f;
    v[2].v[0] = 0.0f;
    v[2].v[1] = 2.0f;
    func_00158AD8(0xD, 0x10, arg0 + 0x50, &v[1], &v[2], &v[3]);
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00181578(char *arg0) {
    Vec4A v[4]; /* v[0] filled and never read: the game makes these stores (ruling 3.18) */
    s32 i;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355C30;
    func_0017D900(arg0, 0);
    D_00248880[0] = 0xC;
    D_00248880[1] = 2;
    D_00248880[7] = 0;
    func_0017CC28(&D_002488A0[5], 4, 1.5f);
    v[2].v[0] = 0.0f;
    v[2].v[1] = 7.2f;
    func_00158AD8(0x22, 0x10, arg0 + 0x50, &v[1], &v[2], &v[3]);
    D_00248880[0] = 0xF;
    D_00248880[1] = 5;
    D_00248880[7] = 0;
    D_002488A0[0] = 10.0f;
    D_002488A0[1] = 0.0f;
    D_002488A0[5] = 127.0f;
    D_002488A0[6] = 127.0f;
    D_002488A0[7] = 96.0f;
    v[1].v[1] = D_002488A0[1];
    v[1].v[0] = D_002488A0[1];
    v[1].v[3] = 1.0f;
    v[2].v[3] = 1.0f;
    v[2].v[2] = 1.0f;
    v[2].v[1] = 1.0f;
    v[2].v[0] = 1.0f;
    v[3].v[0] = 48.0f;
    v[3].v[1] = 48.0f;
    v[3].v[2] = 32.0f;
    v[3].v[3] = 128.0f;
    for (i = 0; i < 6; i++) {
        v[1].v[2] = ((f32)i / 6.0f + (f32)(func_001E9C70() & 0xFFFF) * 0.0000152587890625f * 0.5235988f) * 6.2831855f + -1.5707964f;
        func_00158AD8(0x21, 0xC, arg0 + 0x50, &v[1], &v[2], &v[3]);
    }
}


/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001817F8(void *arg0) {
    func_0017D900(arg0, 0);
    func_00162CB8(D_00248880, (s32) (arg0 + 0x10));
    *(s32 *)((char *)arg0 + 4) = 1;
}

INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355BD0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355BE0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355BF0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355C00);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355C08);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355C10);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355C18);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355C20);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355C30);
INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00181838);

/* ER-286: from ER-188's m2c draft by hand (m2c dropped arg0 and passed 96.0f as an int), the store order found by
   ordersearch (recipes 2.70); names, types and offsets are Unconfirmed readings. */
void func_00181A58(char *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)(arg0 + 0x10) = 0x78;
    *(s32 *)(arg0 + 4) = 1;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s8 *)(arg0 + 0x78) = 1;
}

extern void (*D_0034C110[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00181AA8(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C110[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00181AF0(char *arg0) {
    Vec4A v[4]; /* v[0] filled and never read: the game makes these stores (ruling 3.18) */
    s32 i;
    f32 z;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    z = 0.0f;
    D_00248880[0] = 0x28;
    v[1].v[1] = z;
    D_00248880[1] = 0x1E;
    v[1].v[3] = 1.0f;
    D_00248880[7] = 0;
    v[1].v[0] = z;
    D_002488A0[0] = 2.0f;
    v[2].v[0] = v[2].v[1] = v[2].v[2] = v[2].v[3] = 1.0f;
    D_002488A0[1] = z;
    D_002488A0[5] = 32.0f;
    D_002488A0[6] = 96.0f;
    D_002488A0[7] = 48.0f;
    v[3].v[0] = 24.0f;
    v[3].v[1] = 64.0f;
    v[3].v[2] = 36.0f;
    for (i = 0; i < 0x10; i++) {
        v[1].v[2] = (f32)i * 6.2831855f / 16.0f;
        func_00158AD8(0xC, 0xC, arg0 + 0x50, &v[1], &v[2], &v[3]);
    }
    *(s32 *)(arg0 + 0x18) = 1;
    *(s32 *)(arg0 + 4) = 0x79;
}

typedef struct { u32 b0 : 8; u32 b1 : 8; u32 b2 : 8; u32 b3 : 8; } T181CA8;

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00181CA8(char *arg0) {
    Vec4A v[4]; /* v[0], v[1] filled and never read: the game makes these stores (ruling 3.18) */

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
    D_0034BFA0[0]((s8 *)arg0);
    if (func_0017C738((s8 *)arg0, 2, 0.7f) != 0) {
        *(s32 *)(arg0 + 4) = 0x3D;
        *(s32 *)(arg0 + 0x18) = 2;
        func_00165170(0x200, 0x430050, arg0 + 0x50, 2560.0f);
        func_00165170(0x201, 0x430050, arg0 + 0x50, 2560.0f);
        return;
    }
    *(f32 *)(arg0 + 0x54) += func_001E3EC8((f32)((u32)D_0035B810 % 64) / 64.0f * 6.2831855f) * 2.0f;
    v[3].v[0] = 128.0f;
    D_00248880[7] = 0;
    ((T181CA8 *)&D_00248880[7])->b2 |= 0x10;
    D_00248880[0] = 1;
    v[3].v[1] = 80.0f;
    v[2].v[2] = 0.2f;
    v[2].v[1] = 0.2f;
    v[3].v[2] = 46.0f;
    v[3].v[3] = 128.0f;
    v[2].v[0] = 0.2f;
    D_00248880[1] = 0;
    func_00158AD8(0x47, 0xA, arg0 + 0x50, arg0 + 0x60, &v[2], &v[3]);
    if (*(s32 *)(arg0 + 4) == 1) {
        *(s32 *)(arg0 + 4) = 0x3D;
        *(s32 *)(arg0 + 0x18) = 2;
        func_00165170(0x200, 0x430050, arg0 + 0x50, 2560.0f);
        func_00165170(0x201, 0x430050, arg0 + 0x50, 2560.0f);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00181EF8);

/* ER-286: from ER-188's m2c draft by hand (m2c dropped arg0 and passed 96.0f as an int), the store order found by
   ordersearch (recipes 2.70); names, types and offsets are Unconfirmed readings. */
void func_001822C0(char *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)(arg0 + 0x10) = 0xC8;
    *(s32 *)(arg0 + 4) = 1;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s8 *)(arg0 + 0x78) = 1;
}

extern void (*D_0034C120[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00182310(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C120[*(s32 *)((char *)arg0 + 0x18)](arg0);
}


/* ER-289: from an m2c draft rescored by ER-265 / ER-286; func_00189360's form: two cleared vectors and two .rodata
   copies in a Vec4A frame (rulings 3.15, 3.18) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00182358(void *arg0) {
    Vec4A v[4]; /* filled and never read: the game makes these stores (ruling 3.18) */

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    *(s32 *)((char *)arg0 + 0x18) = 1;
    *(s32 *)((char *)arg0 + 4) = 0xC9;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001823F0(char *arg0) {
    Vec4A v[4];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
    D_0034BFA0[0](arg0);
    if (func_0017C738((s8 *)arg0, 2, 0.8f) != 0) {
        *(s32 *)(arg0 + 4) = 0x12D;
        *(s32 *)(arg0 + 0x18) = 2;
        func_00165170(0x200, 0x2B006C, arg0 + 0x50, 2560.0f);
        func_00165170(0x201, 0x2B006C, arg0 + 0x50, 2560.0f);
        return;
    }
    *(f32 *)(arg0 + 0x54) += func_001E3EC8((f32)((u32)D_0035B810 & 0x7F) * 0.0078125f * 6.2831855f) * 0.5f;
    if (*(s32 *)(arg0 + 4) == 1) {
        *(s32 *)(arg0 + 4) = 0x12D;
        *(s32 *)(arg0 + 0x18) = 2;
        func_00165170(0x200, 0x2B006C, arg0 + 0x50, 2560.0f);
        func_00165170(0x201, 0x2B006C, arg0 + 0x50, 2560.0f);
        return;
    }
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    D_002488A0[1] = (f32)((u32)D_0035B810 & 0x3F) * 0.015625f * 6.2831855f + -3.1415927f;
    D_002488A0[2] = (f32)((u32)D_0035B810 & 0x3F) * 0.015625f * 6.2831855f + -3.1415927f;
    D_002488A0[3] = 0.0f;
    func_0017CC28(v[3].v, 1, 1.0f);
    v[3].v[3] = 128.0f;
    v[2].v[2] = 0.5f;
    v[2].v[1] = 0.5f;
    v[2].v[0] = 0.5f;
    func_00158AD8(0x3C, 0xA, arg0 + 0x50, arg0 + 0x60, &v[2], &v[3]);
    v[2].v[2] = 1.0f;
    v[2].v[1] = 1.0f;
    v[2].v[0] = 1.0f;
    func_00158AD8(0x22, 9, arg0 + 0x50, arg0 + 0x60, &v[2], &v[3]);
    func_00158AD8(0x22, 9, arg0 + 0x50, arg0 + 0x60, &v[2], &v[3]);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00182720);

/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00182ED8(void *arg0) {
    *(s32 *)((char *)arg0 + 0x10) = (s32) *(s32 *)D_00248880;
    *(s32 *)((char *)arg0 + 0x14) = (s32) *(s32 *)((char *)D_00248880 + 4);
    *(s32 *)((char *)arg0 + 4) = 5;
    *(s8 *)((char *)arg0 + 0x78) = 0;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00182F00(char *arg0) {
    Vec4A v[4]; /* v[0], v[1] filled and never read: the game makes these stores (ruling 3.18) */

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    if (*(s32 *)(arg0 + 4) == 5) {
        D_00248880[1] = 0xF;
        D_00248880[0] = 0x28;
        D_00248880[7] = 0;
        D_002488A0[4] = 0.02617994f;
        func_0017CC28(&D_002488A0[5], *(s32 *)(arg0 + 0x10), 1.0f);
        v[2].v[0] = 0.15f;
        v[3].v[0] = v[3].v[1] = v[3].v[2] = 0.0f;
        v[2].v[1] = 0.6f;
        func_00158AD8(0x19, 0x10, arg0 + 0x50, arg0 + 0x60, &v[2], &v[3]);
        D_00248880[0] = 0x19;
        D_00248880[1] = 0xF;
        D_00248880[7] = 0;
        D_002488A0[4] = 0.0f;
        D_002488A0[5] = D_002488A0[6] = D_002488A0[7] = 64.0f;
        v[3].v[0] = v[3].v[1] = v[3].v[2] = 128.0f;
        v[2].v[0] = 2.0f;
        v[2].v[1] = 0.0f;
        func_00158AD8(0x17, 0x10, arg0 + 0x50, arg0 + 0x60, &v[2], &v[3]);
    }
    if (*(s32 *)(arg0 + 4) == 1) {
        D_00248880[0] = 0x14;
        D_00248880[1] = 0xA;
        D_00248880[7] = 0;
        D_002488A0[4] = 0.0f;
        D_002488A0[5] = D_002488A0[6] = D_002488A0[7] = 48.0f;
        v[3].v[0] = v[3].v[1] = v[3].v[2] = 128.0f;
        v[2].v[1] = 0.0f;
        v[2].v[0] = 2.0f;
        func_00158AD8(0x17, 0x10, arg0 + 0x50, arg0 + 0x60, &v[2], &v[3]);
    }
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00183150(void *arg0) {
    *(s32 *)((char *)arg0 + 0x10) = (s32) D_00248880[0];
    *(s32 *)((char *)arg0 + 4) = 5;
    *(s8 *)((char *)arg0 + 0x78) = 0;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00183170(char *arg0) {
    Vec4A v[4]; /* v[0], v[1] filled and never read: the game makes these stores (ruling 3.18) */
    f32 z;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    if (*(s32 *)(arg0 + 4) == 5) {
        D_00248880[0] = 0x1C;
        D_00248880[1] = 0xA;
        D_00248880[7] = 0;
        D_002488A0[4] = 0.02617994f;
        func_0017CC28(&D_002488A0[5], *(s32 *)(arg0 + 0x10), 1.0f);
        z = 0.0f;
        v[2].v[0] = 0.5f;
        v[2].v[1] = 0.35f;
        v[3].v[2] = z;
        v[3].v[1] = z;
        v[3].v[0] = z;
        func_00158AD8(0x19, 0x10, arg0 + 0x50, arg0 + 0x60, &v[2], &v[3]);
        D_00248880[0] = 0xF;
        D_00248880[1] = 5;
        D_00248880[7] = 0;
        D_002488A0[4] = z;
        D_002488A0[7] = 64.0f;
        D_002488A0[6] = 64.0f;
        D_002488A0[5] = 64.0f;
        v[3].v[2] = 128.0f;
        v[3].v[1] = 128.0f;
        v[3].v[0] = 128.0f;
        v[2].v[0] = 2.0f;
        v[2].v[1] = z;
        func_00158AD8(0x17, 0x10, arg0 + 0x50, arg0 + 0x60, &v[2], &v[3]);
    }
    if (*(s32 *)(arg0 + 4) == 1) {
        D_00248880[0] = 0xF;
        D_00248880[1] = 5;
        D_00248880[7] = 0;
        D_002488A0[4] = 0.0f;
        D_002488A0[7] = 96.0f;
        D_002488A0[6] = 16.0f;
        D_002488A0[5] = 16.0f;
        v[3].v[2] = 128.0f;
        v[3].v[1] = 64.0f;
        v[3].v[0] = 64.0f;
        v[2].v[0] = 2.0f;
        v[2].v[1] = 0.0f;
        func_00158AD8(0x17, 0x10, arg0 + 0x50, arg0 + 0x60, &v[2], &v[3]);
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001833D0(void *arg0) {
    *(s32 *)((char *)arg0 + 0x10) = (s32) D_00248880[0];
    *(s32 *)((char *)arg0 + 4) = 0x14;
    *(s8 *)((char *)arg0 + 0x78) = 0;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001833F0(char *arg0) {
    Vec4A v[4];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    if (*(u32 *)(arg0 + 4) >= 0x10 && !(*(u32 *)(arg0 + 4) & 3)) {
        D_00248880[0] = 0x14;
        D_00248880[1] = 5;
        v[2].v[0] = 2.0f;
        D_00248880[7] = 0;
        D_002488A0[4] = 0.0f;
        v[2].v[1] = 0.0f;
        func_0017CC28(&D_002488A0[5], *(s32 *)(arg0 + 0x10), 0.75f);
        func_0017CC28(v[3].v, *(s32 *)(arg0 + 0x10), 0.0f);
        v[3].v[3] = 128.0f;
        v[1].v[2] = v[1].v[1] = v[1].v[0] = 0.0f;
        v[1].v[3] = 1.0f;
        func_00158AD8(0x17, 0x10, arg0 + 0x50, &v[1], &v[2], &v[3]);
    }
    if (*(u32 *)(arg0 + 4) == 0x14) {
        D_00248880[0] = 0x14;
        D_00248880[1] = 5;
        D_00248880[7] = 0;
        D_002488A0[7] = D_002488A0[6] = D_002488A0[5] = 64.0f;
        D_002488A0[4] = 0.0f;
        v[2].v[1] = 2.0f;
        v[2].v[0] = 0.0f;
        v[3].v[2] = v[3].v[1] = v[3].v[0] = 32.0f;
        v[3].v[3] = 128.0f;
        func_00158AD8(0x17, 0x10, arg0 + 0x50, &v[1], &v[2], &v[3]);
    }
}

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001835E0(char *a0) {
    *(f32 *)(a0 + 0x30) = 25.0f;
    *(f32 *)(a0 + 0x38) = 1.0f;
    *(f32 *)(a0 + 0x4C) = 0.1f;
    *(s32 *)(a0 + 0x34) = 0;
    *(s8 *)(a0 + 0x78) = 1;
    *(s32 *)(a0 + 4) = 0xC8;
}

extern void func_0019C150(void *arg0);
extern void func_0019C1C8(void *arg0, f32 *arg1);
extern s32 func_0019C2A0(s8 *arg0);
extern s32 func_0019C3A0(char *arg0);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00183618(char *arg0) {
    Vec4A v[5];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    func_001E9B0C(&v[2], 0, 0x10);
    v[2].v[3] = 1.0f;
    v[3] = D_00355BD0;
    v[4] = D_00355BE0;
    if (*(f32 *)(arg0 + 0x4C) <= 0.0f) {
        *(s32 *)(arg0 + 4) = 1;
        return;
    }
    if (*(f32 *)(arg0 + 0x4C) >= 1.0f) {
        if (*(s32 *)(arg0 + 4) == 0xC8) {
            func_0019C150(arg0);
        }
        func_0019C1C8(arg0, v[3].v);
        if (func_0019C2A0((s8 *)arg0) != 0) {
            return;
        }
    } else {
        if (func_0019C3A0(arg0) != 0) {
            return;
        }
        v[3].v[0] = v[3].v[1] = v[3].v[2] = *(f32 *)(arg0 + 0x4C);
        if ((u32)D_0035B810 % 6 == 0) {
            func_00165170(0x20A, 0x480040, arg0 + 0x50, 2560.0f);
        }
    }
    v[2].v[0] = 3.1415927f - (f32)(func_001E9C70() & 0xFFFF) * 0.0000152587890625f * 6.2831855f;
    v[2].v[1] = 3.1415927f - (f32)(func_001E9C70() & 0xFFFF) * 0.0000152587890625f * 6.2831855f;
    v[2].v[2] = 3.1415927f - (f32)(func_001E9C70() & 0xFFFF) * 0.0000152587890625f * 6.2831855f;
    func_0017CC28(v[4].v, 7, 1.0f);
    v[4].v[3] = 48.0f;
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    D_002488A0[1] = 0.0f;
    D_002488A0[2] = 0.0f;
    D_002488A0[3] = 0.0f;
    func_00158AD8(0x1E, 0xA, arg0 + 0x50, &v[2], &v[3], &v[4]);
    v[3].v[0] *= 1.75f;
    v[3].v[1] *= 1.75f;
    v[3].v[2] *= 1.75f;
    func_0017CC28(v[4].v, 7, 1.0f);
    v[4].v[3] = 160.0f;
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    D_002488A0[1] = 0.0f;
    D_002488A0[2] = 0.0f;
    D_002488A0[3] = 0.0f;
    func_00158AD8(0x20, 9, arg0 + 0x50, &v[2], &v[3], &v[4]);
}

/* ER-137: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00183930(void *arg0) {
    *(s32 *)((char *)arg0 + 4) = 0x3C;
    *(s8 *)((char *)arg0 + 0x78) = 0;
    func_0017D900(arg0, 0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00183948);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00183D78(void *arg0) {
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 4) = 1;
}

extern s32 D_0035B8E0;

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the D_00248880 / D_002488A0 stores in the
   game's order. Names, types and offsets are Unconfirmed readings. */
void func_00183D88(char *arg0) {
    f32 sp[4];
    char *p;
    char *q;

    func_001E9B0C(sp, 0, 0x10);
    p = *(char **)(arg0 + 8);
    sp[3] = 1.0f;
    if (p != NULL && !(*(u8 *)(p + 0x5A) & 0x80)) {
        q = arg0 + 0x50;
        func_001C9B18((s32)sp, D_001FF340);
        D_00248880[0] = 0xF;
        D_00248880[5] = 0x5A;
        D_00248880[6] = 0;
        D_00248880[1] = 1;
        D_00248880[2] = 1;
        D_00248880[3] = 1;
        D_002488A0[0] = func_00111480(sp, q);
        D_002488A0[6] = 1.0f;
        D_002488A0[1] = sp[0];
        D_002488A0[2] = sp[1];
        D_002488A0[3] = sp[2];
        D_002488A0[5] = 1.0f;
        D_002488A0[7] = 1.0f;
        *(s32 *)((char *)func_0017D968(0x12, (s32)q, (s32)(arg0 + 0x60), *(s32 *)(arg0 + 0x70), *(s32 *)(arg0 + 0xC)) + 0x74) = D_0035B8E0 + 0x2040;
    }
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00183E90(void *arg0) {
    f32 temp_f1;

    func_00162CB8(D_00248880, arg0 + 0x10);
    temp_f1 = *(f32 *)((char *)arg0 + 0x60);
    *(s32 *)((char *)arg0 + 4) = 2;
    *(s8 *)((char *)arg0 + 0x78) = 1;
    *(f32 *)((char *)arg0 + 0x40) = temp_f1;
    *(f32 *)((char *)arg0 + 0x60) = (f32) -temp_f1;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00183EE0);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00184328(void *arg0) {
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 4) = 0x1E;
}

extern const Vec4A D_00355C70;

INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355C50);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355C60);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355C70);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355C80);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00184338(char *arg0) {
    Vec4A v[4];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355C70;
    v[3] = D_00355BE0;
    if (!(D_0035B810 & 1)) {
        D_00248880[0] = *(s32 *)(arg0 + 4) + 0x3C;
        D_00248880[1] = 0x1E;
        D_00248880[7] = 0;
        D_002488A0[4] = ((f32)(func_001E9C70() & 0xFFFF) * 0.0000152587890625f * 4.0 + -2.0) * 3.1415927f * 0.000244140625;
        D_002488A0[5] = D_002488A0[6] = D_002488A0[7] = 128.0f;
        v[2].v[0] = 0.0f;
        v[2].v[1] = (f32)(func_001E9C70() & 0xFFFF) * 0.0000152587890625f + 0.5;
        v[3].v[0] = v[3].v[1] = v[3].v[2] = 0.0f;
        func_001C9B18((s32)&v[0], arg0 + 0x50);
        v[0].v[0] += 16.0f - (f32)(func_001E9C70() & 0xFFFF) * 0.0000152587890625f * 32.0f;
        v[0].v[1] += 16.0f - (f32)(func_001E9C70() & 0xFFFF) * 0.0000152587890625f * 32.0f;
        v[0].v[2] += 16.0f - (f32)(func_001E9C70() & 0xFFFF) * 0.0000152587890625f * 32.0f;
        func_00158AD8(0x69, 0x10, &v[0], arg0 + 0x60, &v[2], &v[3]);
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00184588(void *arg0) {
    *(s32 *)((char *)arg0 + 0x10) = 8;
    *(s32 *)((char *)arg0 + 0x14) = 0x3C;
    *(f32 *)((char *)arg0 + 0x30) = 2.0f;
    *(s32 *)((char *)arg0 + 4) = 1;
    *(s8 *)((char *)arg0 + 0x78) = 0;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001845B8(char *arg0) {
    Vec4A v[4]; /* v[0] filled and never read: the game makes these stores (ruling 3.18) */
    s32 i;
    f32 z;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355C70;
    v[3] = D_00355BE0;
    for (i = 0; i < *(s32 *)(arg0 + 0x10); i++) {
        D_00248880[0] = *(s32 *)(arg0 + 0x14);
        D_00248880[1] = *(s32 *)(arg0 + 0x14) / 2;
        D_00248880[2] = *(f32 *)(arg0 + 0x54);
        D_00248880[7] = 0;
        D_002488A0[0] = *(f32 *)(arg0 + 0x30) + (f32)(func_001E9C70() & 0xFFFF) * 0.0000152587890625f * 2.0f;
        D_002488A0[1] = D_002488A0[0] / -90.0f;
        D_002488A0[2] = (f32)(func_001E9C70() & 0xFFFF) * 0.0000152587890625f * 3.1415927f * 0.015625f;
        D_002488A0[4] = 25.0f;
        D_002488A0[5] = 54.0f;
        D_002488A0[6] = 41.0f;
        D_002488A0[7] = 16.0f;
        v[2].v[0] = 0.5f;
        v[2].v[1] = (f32)(func_001E9C70() & 0xFFFF) * 0.0000152587890625f * 3.0f + 1.5f;
        z = 0.0f;
        v[3].v[2] = z;
        v[3].v[1] = z;
        v[3].v[0] = z;
        v[1].v[2] = z;
        v[1].v[1] = 3.1415927f - (f32)i * 6.2831855f / (f32)*(s32 *)(arg0 + 0x10);
        v[1].v[0] = z;
        func_00158AD8(0xC, 0x2C, arg0 + 0x50, &v[1], &v[2], &v[3]);
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00184820(void *arg0) {
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 4) = 0x14;
}

extern void (*D_0034C130[])(void *, void *);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00184830(char *arg0) {
    Vec4A v[4]; /* v[0], v[1], v[2], v[3] filled and never read: the game makes these stores (ruling 3.18) */
    s32 r;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355C70;
    v[3] = D_00355BE0;
    if (*(u32 *)(arg0 + 4) < 6U) {
        func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
        func_0017C738((s8 *)arg0, 4, 1.0f);
    }
    if (*(s32 *)(arg0 + 4) == 0xB) {
        r = func_001E9C70() % 2;
        D_0034C130[r](arg0, arg0 + 0x50);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00184930);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00184C18);

void func_00184E30(void) {
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00184E38(void *arg0) {
    *(s32 *)((char *)arg0 + 4) = 0x28;
    *(f32 *)((char *)arg0 + 0x30) = 1.0f;
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(f32 *)((char *)arg0 + 0x54) = (f32) (*(f32 *)((char *)arg0 + 0x54) - 5.0f);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00184E68);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001856C0(void *arg0) {
    *(s32 *)((char *)arg0 + 4) = 0x28;
    *(f32 *)((char *)arg0 + 0x30) = 1.0f;
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(f32 *)((char *)arg0 + 0x54) = (f32) (*(f32 *)((char *)arg0 + 0x54) - 5.0f);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001856F0);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00185D60(void *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)((char *)arg0 + 4) = 0x190;
    *(s32 *)((char *)arg0 + 0x10) = 0x190;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 1;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00185DB0);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00186258);

void func_001866B8(void) {
}

void func_001866C0(void) {
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001866C8(void *arg0) {
    *(s32 *)((char *)arg0 + 4) = 0x28;
    *(f32 *)((char *)arg0 + 0x30) = 1.0f;
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(f32 *)((char *)arg0 + 0x54) = (f32) (*(f32 *)((char *)arg0 + 0x54) - 5.0f);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001866F8);

/* ER-286: from ER-225's m2c draft by hand: the float zero and the 1 in locals (the game keeps 0.0 in $f1 and one $v0
   for the three 1 stores), the byte store last and the store order found by ordersearch (recipes 2.70). Names,
   types and offsets are Unconfirmed readings. */
void func_00186D70(char *arg0) {
    f32 z;
    s32 n;

    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    z = 0.0f;
    n = 1;
    *(f32 *)(arg0 + 0x40) = 1.0f;
    *(s32 *)(arg0 + 4) = n;
    *(s32 *)(arg0 + 0x10) = n;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(f32 *)(arg0 + 0x48) = z;
    *(f32 *)(arg0 + 0x44) = z;
    *(s8 *)(arg0 + 0x78) = n;
}

extern void (*D_0034C150[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_00186DD8(void *arg0) {
    D_0034C150[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00186E10(void *arg0) {
    *(s32 *)((char *)arg0 + 0x18) = 1;
    *(s32 *)((char *)arg0 + 4) = 0x12D;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00186E28);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00187150);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00187640);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00187BD8);

extern void func_0017CF10(void *, f32);
/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_00187F78(char *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)(arg0 + 4) = 0xA;
    *(s32 *)(arg0 + 0x10) = 0xA;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s32 *)(arg0 + 0x24) = 0;
    *(f32 *)(arg0 + 0x4C) = *(f32 *)(arg0 + 0x64);
    *(s8 *)(arg0 + 0x78) = 1;
}

extern void (*D_0034C168[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00187FD8(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C168[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_00188020(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 2;
        func_0017D968(0xE, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        *(s32 *)(arg0 + 0x18) = 1;
        *(u32 *)(arg0 + 4) = 0x2DU;
        *(s32 *)(arg0 + 0x10) = 0x2D;
        func_00165170(0x1FB, 0x50006C, arg0 + 0x50, 2560.0f);
    }
}

extern void func_0019D620(char *);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001880B8(char *arg0) {
    Vec4A v[3];
    s32 r;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    v[1] = D_00355BD0;
    v[2] = D_00355BE0;
    func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
    D_0034BFA0[0]((s8 *)arg0);
    if (func_0017C738((s8 *)arg0, 2, 0.8f) != 0) {
        func_0019D620(arg0);
    }
    if ((*(u32 *)(arg0 + 4) & 0x1F) == 0) {
        func_0017CD10((s32)arg0);
    }
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    D_002488A0[1] = 0.0f;
    D_002488A0[2] = (f32)((u32)D_0035B810 % 6U) / 6.0f * 6.2831855f + -3.1415927f;
    D_002488A0[3] = 0.0f;
    v[1].v[0] = v[1].v[1] = v[1].v[2] = 1.0f;
    func_0017CC28(v[2].v, 2, 1.0f);
    r = func_00158AD8(0x37, 0xA, arg0 + 0x50, arg0 + 0x60, &v[1], &v[2]);
    *(s32 *)(arg0 + 0x24) = r;
    if (r != 0) {
        *(f32 *)(*(char **)(*(char **)(r + 4) + 0xE0) + 0x54) = (f32)(*(u32 *)(arg0 + 4) & 7) * 6.2831855f * 0.125f;
    }
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001882B8(char *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)(arg0 + 4) = 0xA;
    *(s32 *)(arg0 + 0x10) = 0xA;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s8 *)(arg0 + 0x78) = 0;
}

extern void (*D_0034C170[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00188308(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C170[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_00188350(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 3;
        func_0017D968(0xE, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        *(s32 *)(arg0 + 0x18) = 1;
        *(u32 *)(arg0 + 4) = 0x83U;
        *(s8 *)(arg0 + 0x7B) = func_001651C0(0x1F7, 0x3C006C, (s32) (arg0 + 0x50), 2560.0f);
        *(u32 *)(arg0 + 0x10) = *(u32 *)(arg0 + 4);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001883E8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00188AA8);

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_00189198(char *a0) {
    *(f32 *)(a0 + 0x30) = 25.0f;
    *(f32 *)(a0 + 0x38) = 1.0f;
    *(s32 *)(a0 + 4) = 0x12C;
    *(s32 *)(a0 + 0x34) = 0;
    *(s8 *)(a0 + 0x78) = 1;
}

extern void (*D_0034C180[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_001891C8(void *arg0) {
    D_0034C180[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00189200);


/* ER-239: drafted with m2c (ER-225's run rs6); matches once func_001E9B0C returns `void *` (recipes 2.56). The four
   vectors are filled and never read: the game makes these stores (ruling 3.18). Vec4A is ruling 3.15's type; names
   Unconfirmed. */
void func_00189360(void) {
    Vec4A v[4]; /* filled and never read: the game makes these stores (ruling 3.18) */

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001893E0);


/* ER-080: by hand (plain double C, recipes 2.11): (float)(d * 0.75) then 0.294 * d / r^2, clamped angle; names and
   types are Unconfirmed readings. */
void func_00189810(char *a0) {
    float t;
    float ang;
    float r;

    t = (float)(func_001114E8(D_0034C0D0, (float *)(a0 + 0x50)) * 0.75) * 0.294f
        / (*(float *)(a0 + 0x30) * *(float *)(a0 + 0x30));
    if (1.0f < t) {
        ang = 0.7853982f;
    } else {
        ang = func_001E40B8(t) * 0.5f;
    }
    r = -*(float *)(a0 + 0x30);
    *(float *)(a0 + 0x34) = r * func_001E3EC8(ang);
    *(float *)(a0 + 0x30) = *(float *)(a0 + 0x30) * func_001E3DE0(ang);
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001898F0(char *arg0) {
    func_0017CF10(arg0, 96.0f);
    *(s32 *)(arg0 + 4) = 0xA;
    *(s32 *)(arg0 + 0x10) = 0x168;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s32 *)(arg0 + 0x48) = 0;
    *(s32 *)(arg0 + 0x4C) = 0;
    *(s8 *)(arg0 + 0x78) = 1;
}

extern void (*D_0034C190[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00189948(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C190[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_00189990(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 0;
        func_0017D968(0xE, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        *(s32 *)(arg0 + 0x18) = 1;
        *(u32 *)(arg0 + 4) = 0x169U;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00189A00);

extern s32 func_0017D670(f32 *, f32 *);
extern s32 func_00165170(s32, s32, void *, f32);
extern s32 func_0017C738(s8 *, s32, f32 fparg0);
extern void func_0019D808(void *);
extern void func_0019DD48(void *);
extern void func_0019E038(void *);

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0018A3B0(s8 *arg0) {
    f32 sp[4];
    f32 *temp_17;

    if (*(u32 *)((char *)arg0 + 4) == 0x2D) {
        temp_17 = arg0 + 0x50;
        if (func_0017D670(temp_17, sp) != 0) {
            *(f32 *)((char *)arg0 + 0x54) = sp[0];
        }
        func_00165170(0x1FA, 0x3C006C, temp_17, 4096.0f);
    }
    func_001C9B18(D_0034C0B0, arg0 + 0x50);
    if ((u32) *(u32 *)((char *)arg0 + 4) >= 0x1FU) {
        func_0017C738(arg0, 4, 1.0f);
    }
    func_0019D808(arg0);
    func_0019DD48(arg0);
    func_0019E038(arg0);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0018A468(void *arg0) {
    *(s8 *)((char *)arg0 + 0x78) = 0;
}

void func_0018A470(void) {
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0018A478(void *arg0) {
    *(s8 *)((char *)arg0 + 0x78) = 0;
}

void func_0018A480(void) {
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0018A488(void *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)((char *)arg0 + 4) = 0xD2;
    *(s32 *)((char *)arg0 + 0x10) = 0xD2;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 1;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0018A4D8);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the angle wrap into separate locals.
   Names, types and offsets are Unconfirmed readings. */
void func_0018A8B0(char *arg0, f32 *arg1, f32 *arg2) {
    s32 i;
    s32 j;
    s32 k;
    f32 t;
    f32 r;
    f32 u;
    f32 w;

    i = (s32)((3.1415927f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 6.2831855f) * 4096.0f / 6.2831855f) & 0xFFF;
    t = -*(f32 *)(arg0 + 0x60) - D_001F0380[i] * 1.5707964f;
    arg2[0] = t;
    arg2[1] = *(f32 *)(arg0 + 0x64) + 3.1415927f - D_001F0380[i + 0x400] * 1.5707964f;
    if (3.1415927f < t) r = t - 6.2831855f; else if (t < -3.1415927f) r = t - -6.2831855f; else r = t - 0.0f;
    u = arg2[1];
    arg2[0] = r;
    if (3.1415927f < u) w = u - 6.2831855f; else if (u < -3.1415927f) w = u - -6.2831855f; else w = u - 0.0f;
    arg2[1] = w;
    j = (s32)(arg2[0] * 4096.0f / 6.2831855f) & 0xFFF;
    k = (s32)(arg2[1] * 4096.0f / 6.2831855f) & 0xFFF;
    arg1[0] = *(f32 *)(arg0 + 0x50) - D_001F0380[j + 0x400] * 32.0f * D_001F0380[k];
    arg1[1] = *(f32 *)(arg0 + 0x54) - D_001F0380[j] * 32.0f;
    arg1[2] = *(f32 *)(arg0 + 0x58) - D_001F0380[j + 0x400] * 32.0f * D_001F0380[k + 0x400];
}


/* ER-137: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0018AAB8(void *arg0) {
    *(s32 *)((char *)arg0 + 4) = 0xA;
    *(s8 *)((char *)arg0 + 0x78) = 0;
    func_00165170(0x435, 0x3C006C, arg0 + 0x50, 2560.0f);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0018AAE0);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0018AFD8(void *arg0) {
    func_0017CF10(arg0, 96.0f);
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 4) = 0xA;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0018B010);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0018B198(void *arg0) {
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s32 *)((char *)arg0 + 4) = 1;
}

extern void (*D_0034C1A0[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_0018B1B0(void *arg0) {
    D_0034C1A0[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0018B1E8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0018B3E8);

typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; s32 x10; s32 x14; s32 x18; s32 pad1C[5]; f32 x30; s32 pad34[17]; s8 x78; } SB;
/* ER-162: by hand (ER-153 draft); matches under ruling 3.24 (-fstrict-aliasing for this file), fields in offset order, x4 last; D_002488A0 read as f32; names and types Unconfirmed. */
void func_0018B8A8(SB *arg0) {
    arg0->x10 = D_00248880[0];
    arg0->x14 = D_00248880[1];
    arg0->x18 = D_00248880[2];
    arg0->x30 = D_002488A0[0];
    arg0->x78 = 0;
    arg0->x4 = 1;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0018B8E8);

extern s32 D_00248888[];

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0018BB80(void *arg0) {
    *(s32 *)((char *)arg0 + 0x18) = (s32) D_00248888[0];
    *(s32 *)((char *)arg0 + 4) = 1;
    *(s8 *)((char *)arg0 + 0x78) = 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0018BBA0);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0018BE70(void *arg0) {
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s32 *)((char *)arg0 + 4) = 0xF0;
}

extern void (*D_0034C1A8[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_0018BE88(void *arg0) {
    D_0034C1A8[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_0018BEC0(char *arg0) {
    Vec4A v[4];
    f32 t;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    t = (f32)(u32)(0xF0 - *(s32 *)(arg0 + 4)) * 128.0f / 240.0f;
    v[2].v[1] = 1.0f;
    v[3].v[2] = t;
    v[3].v[1] = t;
    v[3].v[0] = t;
    func_001C9B18((s32)&v[0], arg0 + 0x50);
    v[0].v[1] = -1.0f;
    func_00158AD8(0x2C, 0xA, &v[0], &v[1], &v[2], &v[3]);
    if (*(s32 *)(arg0 + 4) == 1) {
        *(s32 *)(arg0 + 4) = 0x208;
        *(s32 *)(arg0 + 0x30) = 0;
        *(s32 *)(arg0 + 0x18) += 1;
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_0018C030(char *arg0) {
    Vec4A v[4];
    f32 g;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_002488A0[1] = 0.0f;
    D_002488A0[2] = 0.0f;
    D_002488A0[3] = 0.0f;
    *(f32 *)(arg0 + 0x30) += (1.5f - *(f32 *)(arg0 + 0x30)) * 0.03125f;
    D_00248880[7] = 0;
    v[1].v[1] = 1.5707964f;
    v[2].v[1] = *(f32 *)(arg0 + 0x30);
    g = (f32)(func_001E9C70() & 0xFFFF) * 0.0000152587890625f * 8.0f + 32.0f;
    v[3].v[2] = g;
    v[3].v[1] = g;
    v[3].v[0] = g;
    func_00158AD8(0x2B, 0xA, arg0 + 0x50, &v[1], &v[2], &v[3]);
    func_001C9B18((s32)&v[0], arg0 + 0x50);
    v[0].v[1] = -1.0f;
    func_00158AD8(0x2C, 0xA, &v[0], &v[1], &v[2], &v[3]);
    if (*(s32 *)(arg0 + 4) == 1) {
        *(s32 *)(arg0 + 4) = 0x4B;
        *(s32 *)(arg0 + 0x18) += 1;
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_0018C1F8(char *arg0) {
    Vec4A v[3];
    u32 t;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    v[1] = D_00355BD0;
    v[2] = D_00355BE0;
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    D_002488A0[1] = 0.0f;
    D_002488A0[2] = 0.0f;
    D_002488A0[3] = 0.0f;
    v[0].v[1] = 1.5707964f;
    t = *(u32 *)(arg0 + 4);
    if (t > 0x3C) {
        v[2].v[0] = v[2].v[1] = v[2].v[2] = (f32)(0x4B - t) / 15.0f * 190.0f + 64.0f;
        v[1].v[1] = 1.5f;
    } else {
        v[2].v[0] = v[2].v[1] = v[2].v[2] = (f32)t / 60.0f * 255.0f;
        v[1].v[1] = 1.5f;
    }
    func_00158AD8(0x2B, 0xA, arg0 + 0x50, &v[0], &v[1], &v[2]);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0018C390(void *arg0) {
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 4) = 1;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_0018C3A0(char *arg0) {
    Vec4A v[4];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    D_00248880[1] = 0;
    D_002488A0[1] = 0.0f;
    D_00248880[7] = 0;
    D_002488A0[2] = 0.0f;
    D_002488A0[3] = 0.0f;
    v[0].v[0] = ((f32 *)D_001FF340)[0] - D_001F0380[(s32)(*(f32 *)(arg0 + 0x64) * 4096.0f / 6.2831855f) & 0xFFF] * 64.0f;
    v[2].v[2] = 6.0f;
    v[0].v[1] = ((f32 *)D_001FF340)[1];
    v[2].v[1] = 6.0f;
    v[2].v[0] = 6.0f;
    D_00248880[0] = 1;
    v[0].v[2] = ((f32 *)D_001FF340)[2] - D_001F0380[((s32)(*(f32 *)(arg0 + 0x64) * 4096.0f / 6.2831855f) & 0xFFF) + 0x400] * 64.0f;
    func_0017CC28(v[3].v, 1, 0.25f);
    func_00158AD8(0xC, 9, &v[0], &v[1], &v[2], &v[3]);
    *(s32 *)(arg0 + 4) = 2;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0018C540(void *arg0) {
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 4) = 1;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0018C550);

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_0018C730(void *arg0) {
    *(s32 *)((char *)arg0 + 4) = 2;
    func_00162CB8(D_00248880, (s32)(arg0 + 0x10));
    if (*(s32 *)((char *)arg0 + 0x14) <= 0) {
        *(s32 *)((char *)arg0 + 0x14) = 1;
    }
    *(s8 *)((char *)arg0 + 0x78) = 0;
}


INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355C98);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355CA0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355CA8);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355CB0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355CC0);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_0018C780(char *arg0) {
    Vec4A v[4]; /* v[0] filled and never read: the game makes these stores (ruling 3.18) */

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BF0;
    if ((u32)D_0035B810 % *(u32 *)(arg0 + 0x14) == 0) {
        v[1].v[0] = (f32)(func_001E9C70() & 0xFFFF) * 0.0000152587890625f * 0.1 + (1.5707964f - 0.05);
        v[1].v[1] = 0.0f;
        v[1].v[2] = (f32)(func_001E9C70() & 0xFFFF) * 0.0000152587890625f * 6.2831855f;
        v[2].v[0] = v[2].v[1] = v[2].v[2] = *(f32 *)(arg0 + 0x30);
        D_00248880[0] = *(s32 *)(arg0 + 0x18);
        v[3].v[0] = v[3].v[1] = v[3].v[2] = v[3].v[3] = 127.0f;
        D_00248880[7] = 0;
        D_002488A0[0] = *(f32 *)(arg0 + 0x34);
        D_002488A0[4] = 0.0375f;
        if (*(s32 *)(arg0 + 0x10) != 0) {
            ((u8 *)&D_00248880[7])[2] = 4;
        } else {
            ((u8 *)&D_00248880[7])[2] = 0;
        }
        func_00158AD8(5, 0x27, arg0 + 0x50, &v[1], &v[2], &v[3]);
    }
    *(s32 *)(arg0 + 4) = 2;
}


/* ER-213 (DISP-05's relay of ER-216's .rodata copy scan): both vectors copied from `extern const` .rodata objects
   (recipes 2.49; plain externs leave 2 words). Vec4A is ruling 3.15's type; names Unconfirmed. */
void func_0018C938(char *arg0) {
    Vec4A a = D_00355BD0;
    Vec4A b = D_00355BF0;

    func_00162CB8(D_00248880, (s32)(arg0 + 0x10));
    *(s32 *)(arg0 + 0x10) = 0;
    *(s32 *)(arg0 + 4) = 2;
    D_00248880[1] = 1;
    D_00248880[7] = 0x01000000;
    *(s32 *)(arg0 + 0x18) = func_00158AD8(*(s32 *)(arg0 + 0x14), 0xE, arg0 + 0x50, arg0 + 0x60, &a, &b);
    *(s8 *)(arg0 + 0x78) = 0;
}

typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; s32 x10; s32 x14; s16 *x18; } S9;
/* ER-162: by hand (ER-153 draft); matches under ruling 3.24 (-fstrict-aliasing for this file); names and types Unconfirmed. */
void func_0018C9E8(S9 *arg0) {
    s16 *p = arg0->x18;
    if (arg0->x10 != 0) { *p = 0; arg0->x4 = 1; return; }
    arg0->x4 = 2;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0018CA10(void *arg0) {
    *(s8 *)((char *)arg0 + 0x78) = 0;
}

void func_0018CA18(void) {
}


/* ER-171: drafted with m2c (tools/m2c_bulk.py --plain), frame array split into typed locals; names, types and offsets are Unconfirmed readings. */
void func_0018CA20(void *arg0) {
    f32 v[4];
    f32 h;

    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    func_001C9B18((s32)v, arg0 + 0x50);
    v[1] -= 96.0f;
    if (func_0017D670(v, &h) != 0) {
        *(s16 *)arg0 = 0;
    }
    *(s32 *)((char *)arg0 + 4) = 0x190;
    *(s32 *)((char *)arg0 + 0x10) = 0x190;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(f32 *)((char *)arg0 + 0x54) = h;
    *(s8 *)((char *)arg0 + 0x78) = 1;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0018CAD0);

extern s32 func_001651C0(s32, s32, s32, f32);

/* ER-194: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0018D168(void *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)((char *)arg0 + 4) = 0x3C;
    *(s32 *)((char *)arg0 + 0x10) = 0x3C;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 1;
    *(s8 *)((char *)arg0 + 0x7B) = func_001651C0(0x1F9, 0x370050, (s32) (arg0 + 0x50), 2560.0f);
}

extern s32 (*D_0034BFA0[])(s8 *); /* its one entry, func_0017C0C8, is defined s32 (ER-322) */
extern s32 func_0019E590(void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00194F58's calls with the file's
   types, and the angle wrap as a nested conditional. Names, types and offsets are Unconfirmed readings. */
void func_0018D1D8(s8 *arg0) {
    f32 x;

    func_0017D2D0(arg0);
    func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
    D_0034BFA0[0](arg0);
    func_0017C738(arg0, 2, 1.0f);
    if (!(D_0035B810 & 3)) {
        func_0019E590(arg0);
    }
    x = *(f32 *)(arg0 + 0x68) + 0.09817477f;
    *(f32 *)(arg0 + 0x68) = x;
    x -= ((3.1415927f < x) ? 6.2831855f : ((x < -3.1415927f) ? -6.2831855f : 0.0f));
    *(f32 *)(arg0 + 0x68) = x;
    if (*(s32 *)(arg0 + 4) == 1) {
        func_00165080(*(s8 *)(arg0 + 0x7B), 1);
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0018D2B0(void *arg0) {
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s32 *)((char *)arg0 + 4) = 1;
}

extern void (*D_0034C1B8[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_0018D2C8(void *arg0) {
    D_0034C1B8[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0018D300);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0018D500);

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_0018D9C8(char *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)(arg0 + 4) = 0x82;
    *(s32 *)(arg0 + 0x10) = 0x82;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s8 *)(arg0 + 0x78) = 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0018DA18);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0018E180(void *arg0) {
    func_0017CF10(arg0, 192.0f);
    func_0017D328(arg0);
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s32 *)((char *)arg0 + 4) = 0xA;
}

extern void (*D_0034C1C0[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_0018E1C8(void *arg0) {
    D_0034C1C0[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_0018E200(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 3;
        func_0017D968(0xE, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        func_00165170(0x1F4, 0x3C006C, arg0 + 0x50, 2560.0f);
        *(u32 *)(arg0 + 4) = 0x4B1U;
        *(s32 *)(arg0 + 0x10) = 0x4B1;
        *(s32 *)(arg0 + 0x18) = 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0018E290);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0018E7B0);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0018EDF0(void *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s32 *)((char *)arg0 + 4) = 0xA;
}

extern void (*D_0034C1D0[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_0018EE38(void *arg0) {
    D_0034C1D0[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_0018EE70(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 2;
        func_0017D968(0xE, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        *(u32 *)(arg0 + 4) = 0x42U;
        *(s32 *)(arg0 + 0x10) = 0x42;
        *(s32 *)(arg0 + 0x18) = 1;
        *(s8 *)(arg0 + 0x7B) = func_001651C0(0x218, 0x3C006C, (s32) (arg0 + 0x50), 2560.0f);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0018EF08);

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_0018F170(char *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)(arg0 + 4) = 0xA;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(f32 *)(arg0 + 0x40) = 1.0f;
    *(s8 *)(arg0 + 0x78) = 0;
}

extern void (*D_0034C1D8[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_0018F1C8(void *arg0) {
    D_0034C1D8[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_0018F200(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 2;
        func_0017D968(0xE, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        *(u32 *)(arg0 + 4) = 0x79U;
        *(s32 *)(arg0 + 0x10) = 0x79;
        *(s32 *)(arg0 + 0x18) = 1;
        func_00165170(0x1FB, 0x36006C, arg0 + 0x50, 2560.0f);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0018F298);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0018F6D0);

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0018FC10(void *arg0) {
    f32 sp[4];
    func_0017CF10(arg0, 0.0f);
    func_0017D328(arg0);
    if (func_0017D670(arg0 + 0x50, sp) != 0) {
        *(s16 *)arg0 = 0;
    }
    *(s32 *)((char *)arg0 + 4) = 0x168;
    *(s32 *)((char *)arg0 + 0x10) = 0x168;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(f32 *)((char *)arg0 + 0x54) = sp[0];
    *(s8 *)((char *)arg0 + 0x78) = 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0018FC78);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001901A0(void *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)((char *)arg0 + 4) = 0xA;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 1;
}

extern void (*D_0034C1E8[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001901F0(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C1E8[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_00190238(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 1;
        func_0017D968(0xE, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        func_00165170(0x1FB, 0x2D006C, arg0 + 0x50, 2560.0f);
        *(u32 *)(arg0 + 4) = 0x33U;
        *(s32 *)(arg0 + 0x10) = 0x33;
        *(s32 *)(arg0 + 0x18) = 1;
    }
}

extern const Vec4A D_00355CF0;

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; four Vec4A locals (ruling 3.15's type);
   the switch inside the nonzero case; the zero stores as one chain. Names, types and offsets are Unconfirmed
   readings. */
void func_001902C8(s8 *arg0) {
    Vec4A c;
    Vec4A d;
    Vec4A a;
    Vec4A b;
    s8 *p50;
    s8 *p60;
    u8 *q;
    s32 r;

    p50 = arg0 + 0x50;
    func_001E9B0C(&c, 0, 0x10);
    c.v[3] = 1.0f;
    func_001E9B0C(&d, 0, 0x10);
    a = D_00355CF0;
    b = D_00355BE0;
    d.v[3] = 1.0f;
    func_001C9B18((s32)D_0034C0B0, p50);
    D_0034BFA0[0](arg0);
    r = func_0017C738(arg0, 2, 0.8f);
    if (r != 0) {
    switch (r) {
    case 0x100:
    case 0x200:
    case 1:
        func_00165170(0x1F5, 0x3C006C, arg0 + 0x50, 2560.0f);
        *(s8 *)(arg0 + 0x78) = 0;
        *(s32 *)(arg0 + 4) = 2;
        *(s32 *)(arg0 + 0x18) = 2;
        return;
    }
    return;
    }
        D_00248880[7] = 0;
        q = (u8 *)&D_00248880[7];
        p60 = arg0 + 0x60;
        D_00248880[0] = 1;
        D_00248880[1] = 0;
        q[2] |= 0x10;
        func_00158AD8(0x5E, 0xA, p50, p60, &a, &b);
        if (!(*(s32 *)(arg0 + 4) & 7)) {
            D_00248880[0] = 0x10;
            D_00248880[1] = 4;
            D_00248880[7] = 0;
            D_002488A0[1] = D_002488A0[2] = D_002488A0[3] = 0.0f;
            func_0017CC28(&D_002488A0[5], 4, 1.0f);
            func_0017CC28((f32 *)&b, 4, 0.0f);
            a.v[0] = 2.0f;
            func_00158AD8(0x5F, 0x12, p50, p60, &a, &b);
        }
}

extern const Vec4A D_00355D00;

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a char pointer local for D_002488A0 with
   the game's store order; the angle wrap as three subtractions. Names, types and offsets are Unconfirmed readings. */
void func_001904F8(void *arg0) {
    s32 sp[20];
    f32 temp_f1;
    char *a;

    func_001E9B0C(sp, 0, 0x10);
    *(f32 *)((s8 *)sp + 0xC) = 1.0f;
    func_001E9B0C(&sp[4], 0, 0x10);
    (*(s32 *)((char *)D_00248880 + 0)) = 0x40;
    (*(f32 *)&sp[7]) = 1.0f;
    *(Vec4A *)&sp[8] = D_00355D00;
    *(Vec4A *)&sp[12] = D_00355BE0;
    (*(s32 *)((char *)D_00248880 + 4)) = 0x20;
    (*(s32 *)((char *)D_00248880 + 8)) = 0;
    (*(s32 *)((char *)D_00248880 + 0x1C)) = 0;
    if (func_0017D670(arg0 + 0x50, &sp[16]) != 0) {
        (*(s32 *)((char *)D_00248880 + 0xC)) = (s32) ((f32) (s32) (*(f32 *)&sp[16]) - 25.0f);
    } else {
        (*(s32 *)((char *)D_00248880 + 0xC)) = 0xF423F;
    }
    a = (char *)D_002488A0;
    *(f32 *)a = 4.0f;
    *(f32 *)(a + 0x1C) = 2.0f;
    *(f32 *)(a + 0x18) = 2.0f;
    *(f32 *)(a + 0x14) = 2.0f;
    *(f32 *)(a + 0x10) = 0.0f;
    temp_f1 = (*(f32 *)((char *)arg0 + 0x64)) + 3.1415927f;
    (*(f32 *)((char *)arg0 + 0x64)) = temp_f1;
    (*(f32 *)((char *)arg0 + 0x60)) = (f32) -(*(f32 *)((char *)arg0 + 0x60));
    if (3.1415927f < temp_f1) {
        temp_f1 -= 6.2831855f;
    } else if (temp_f1 < -3.1415927f) {
        temp_f1 -= -6.2831855f;
    } else {
        temp_f1 -= 0.0f;
    }
    (*(f32 *)((char *)arg0 + 0x64)) = temp_f1;
    func_00158AD8(0x5E, 0x21, (char *)arg0 + 0x50, (char *)arg0 + 0x60, &sp[8], &sp[12]);
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_00190688(char *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)(arg0 + 4) = 0xA;
    *(s32 *)(arg0 + 0x10) = 0xA;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s8 *)(arg0 + 0x78) = 0;
}

extern void (*D_0034C1F8[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001906D8(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C1F8[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_00190720(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 1;
        func_0017D968(0xE, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        *(s32 *)(arg0 + 0x18) = 1;
        *(u32 *)(arg0 + 4) = 0x83U;
        *(s8 *)(arg0 + 0x7B) = func_001651C0(0x1F7, 0x3C006C, (s32) (arg0 + 0x50), 2560.0f);
        *(u32 *)(arg0 + 0x10) = *(u32 *)(arg0 + 4);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001907B8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00190D78);

extern s32 * func_0017CE38(void *);
extern void func_00191640(void);

/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00191440(void *arg0) {
    func_0017D900(arg0, 0);
    if (func_0017CE38(arg0) != NULL) {
        *(s16 *)arg0 = 0;
        return;
    }
    *(s32 *)((char *)arg0 + 4) = 0x30;
    *(s8 *)((char *)arg0 + 0x78) = 0;
    func_001650E8(0x203, 0x3C006C);
    func_00191640();
}

extern const Vec4A D_00355D10;
extern s32 func_001BBC00(s16 *, s16 *);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001914A8(void *arg0) {
    Vec4A v[4]; /* v[0], v[1], v[2] filled and never read: the game makes these stores (ruling 3.18) */
    u32 t;
    u32 u;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355D10;
    t = *(u32 *)((char *)arg0 + 4);
    if (t - 0x20 < 0x11) {
        f32 f = (f32)(0x30 - t) * 0.0625f;
        v[3].v[0] = v[3].v[1] = 0.0f;
        v[3].v[2] = 24.0f;
        func_0017D108(&v[3], f);
    }
    u = *(u32 *)((char *)arg0 + 4);
    if (u < 0x20) {
        f32 f = (f32)u * 0.03125f;
        v[3].v[0] = v[3].v[1] = 0.0f;
        v[3].v[2] = 24.0f;
        func_0017D108(&v[3], f);
    }
    if (*(u32 *)((char *)arg0 + 4) == 0x30) {
        func_001BCCF8(func_001BBC00((s16 *)D_001FF8B0, (s16 *)*(s32 *)((char *)arg0 + 0x70)) * 16 / 10);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00191640);

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001918B8(char *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)(arg0 + 4) = 0xA;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s32 *)(arg0 + 0x1C) = 0;
    *(s8 *)(arg0 + 0x78) = 1;
}

extern void (*D_0034C208[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00191908(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C208[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_00191950(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 2;
        func_0017D968(0xE, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        *(s32 *)(arg0 + 0x18) = 1;
        *(u32 *)(arg0 + 4) = 0x8DU;
        *(s32 *)(arg0 + 0x10) = 0x8D;
        func_00165170(0x1FB, 0x3C006C, arg0 + 0x50, 2560.0f);
    }
}

extern void func_0019EBC0(void *);
extern void func_0019EFC0(void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the switch inside the nonzero case and the
   two calls in the zero case, which gives the game's tree and the sibling call. Names, types and offsets are
   Unconfirmed readings. */
void func_001919E8(s8 *arg0) {
    s32 temp_2;
    s8 *temp_16;

    func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
    D_0034BFA0[0](arg0);
    temp_2 = func_0017C738(arg0, 2, 0.0f);
    if (temp_2 != 0) {
    switch (temp_2) {
    case 0x100:
    case 0x200:
    case 0x1:
        temp_16 = arg0 + 0x50;
        func_00165170(0x200, 0x48006C, temp_16, 2560.0f);
        func_00165170(0x201, 0x48006C, temp_16, 2560.0f);
        (*(s32 *)((char *)arg0 + 4)) = 0x3D;
        (*(s32 *)((char *)arg0 + 0x18)) = 2;
        (*(s8 *)((char *)arg0 + 0x78)) = 0;
        break;
    }
    } else {
        func_0019EBC0(arg0);
        func_0019EFC0(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00191AF8);


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00191DC8(void *arg0) {
    func_0017D900(arg0, 0);
    if (func_0017CE38(arg0) != NULL) {
        *(s16 *)arg0 = 0;
        return;
    }
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 4) = 0x6E;
}

extern s16 D_001FFB02[];
void func_00191F10(void);
void func_00192088(void);
void func_001922C0(void *);

/* ER-239: drafted with m2c (ER-225's run rs6); matches once func_001E9B0C returns `void *` (recipes 2.56). The four
   vectors are filled and never read: the game makes these stores (ruling 3.18). Vec4A is ruling 3.15's type; names,
   types and offsets Unconfirmed. */
void func_00191E10(void *arg0) {
    Vec4A v[4]; /* filled and never read: the game makes these stores (ruling 3.18) */

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355D10;
    if (*(u32 *)((char *)arg0 + 4) == 0x6E) {
        func_00191F10();
    }
    if (*(u32 *)((char *)arg0 + 4) == 0x50) {
        func_00192088();
        func_001650E8(0x213, 0x3C006C);
        func_001650E8(0x214, 0x3C006C);
    }
    if (*(u32 *)((char *)arg0 + 4) < 0x50U) {
        func_001922C0(arg0);
    }
    if (*(u32 *)((char *)arg0 + 4) == 0x3C) {
        D_001FFB02[0] = 0;
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00191F10(void) {
    Vec4A v[4];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355D10;
    D_00248880[2] = 0x1C;
    D_00248880[3] = 2;
    v[2].v[0] = v[2].v[1] = 0.25f;
    D_00248880[4] = -4;
    D_00248880[5] = 0;
    D_00248880[6] = 0;
    v[0].v[0] = 32768.0f;
    v[0].v[1] = 30976.0f;
    v[0].v[2] = 16777200.0f;
    D_002488A0[0] = 0.5f;
    *(s64 *)D_00248880 = 0x6007C8059D30B140;
    D_002488A0[1] = 0.5f;
    D_002488A0[2] = 0.749999f;
    v[0].v[3] = 0.0f;
    D_002488A0[3] = 0.999999f;
    func_0017CC28(v[3].v, 4, 1.0f);
    func_0017CC28(&D_002488A0[5], 4, 1.0f);
    func_00158AD8(0x69, 0x35, &v[0], &v[1], &v[2], &v[3]);
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00192088(void) {
    Vec4A v[4];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355D10;
    D_00248880[2] = 0x3C;
    D_00248880[3] = 0x1E;
    v[2].v[1] = 4.0f;
    v[2].v[0] = 0.0f;
    D_00248880[4] = 0;
    D_00248880[5] = 0;
    D_00248880[6] = 0;
    *(s64 *)D_00248880 = 0x6007E105DD40B5A0;
    v[0].v[0] = 32768.0f;
    v[0].v[1] = 32768.0f;
    v[0].v[2] = 16777200.0f;
    D_002488A0[0] = 0.000001f;
    D_002488A0[1] = 0.000001f;
    v[0].v[3] = 0.0f;
    D_002488A0[2] = 0.999999f;
    D_002488A0[3] = 0.999999f;
    func_0017CC28(v[3].v, 3, 0.5f);
    func_0017CC28(&D_002488A0[5], 3, 0.5f);
    func_00158AD8(0x2A, 0x35, &v[0], &v[1], &v[2], &v[3]);
    v[2].v[0] = 0.0f;
    v[2].v[1] = 8.0f;
    func_0017CC28(v[3].v, 3, 0.35f);
    func_0017CC28(&D_002488A0[5], 3, 0.35f);
    func_00158AD8(0x2A, 0x35, &v[0], &v[1], &v[2], &v[3]);
    v[2].v[1] = 10.0f;
    v[2].v[0] = 0.0f;
    func_0017CC28(v[3].v, 3, 0.2f);
    func_0017CC28(&D_002488A0[5], 3, 0.2f);
    func_00158AD8(0x2A, 0x35, &v[0], &v[1], &v[2], &v[3]);
}

extern void func_0017D108(void *, f32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a Vec4A copy (ruling 3.15's type); the
   stores in each branch. Names, types and offsets are Unconfirmed readings. */
void func_001922C0(void *arg0) {
    Vec4A sp;
    u32 t;
    u32 u;

    sp = D_00355D10;
    t = *(u32 *)((char *)arg0 + 4);
    if (t - 0x40 < 0x11) {
        f32 f = (f32)(0x50 - t) * 0.0625f;
        sp.v[0] = 0.0f;
        sp.v[1] = 24.0f;
        sp.v[2] = 16.0f;
        func_0017D108(&sp, f);
    }
    u = *(u32 *)((char *)arg0 + 4);
    if (u < 0x40) {
        f32 f = (f32)u * 0.015625f;
        sp.v[0] = 0.0f;
        sp.v[1] = 24.0f;
        sp.v[2] = 16.0f;
        func_0017D108(&sp, f);
    }
}

extern void func_001925D8(void);

/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001923D0(void *arg0) {
    func_0017D900(arg0, 0);
    if (func_0017CE38(arg0) != NULL) {
        *(s16 *)arg0 = 0;
        return;
    }
    *(s32 *)((char *)arg0 + 4) = 0x3C;
    *(s8 *)((char *)arg0 + 0x78) = 0;
    func_001650E8(0x204, 0x3C006C);
    func_001925D8();
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00192438(void *arg0) {
    Vec4A v[4]; /* v[0], v[1], v[2] filled and never read: the game makes these stores (ruling 3.18) */
    u32 t;
    u32 u;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355D10;
    t = *(u32 *)((char *)arg0 + 4);
    if (t - 0x2C < 0x11) {
        f32 f = (f32)(0x3C - t) * 0.0625f;
        v[3].v[0] = v[3].v[1] = 0.0f;
        v[3].v[2] = 32.0f;
        func_0017D108(&v[3], f);
    }
    u = *(u32 *)((char *)arg0 + 4);
    if (u < 0x2C) {
        f32 f = (f32)u / 44.0f;
        v[3].v[0] = v[3].v[1] = 0.0f;
        v[3].v[2] = 32.0f;
        func_0017D108(&v[3], f);
    }
    if (*(u32 *)((char *)arg0 + 4) == 0x3C) {
        func_001BCCF8(func_001BBC00((s16 *)D_001FF8B0, (s16 *)*(s32 *)((char *)arg0 + 0x70)) * 32 / 10);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001925D8);

extern s32 D_001FF528[];
typedef struct { s64 v[20]; } Blk160;

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the 0xA0-byte block copied as a struct
   assignment (typedef Blk160, Unofficial name); a u8 pointer local for D_001FF390. Names, types and offsets are
   Unconfirmed readings. */
void func_001929F0(void *arg0) {
    s32 *p;
    u8 *a;

    func_0017D900(arg0, 0);
    func_001650E8(0x214, 0x440050);
    p = func_0017CE38(arg0);
    if (p != NULL) {
        *(Blk160 *)arg0 = *(Blk160 *)p;
        a = (u8 *)D_001FF390;
        *(s32 *)(a + 0x198) = 0x1A4;
        *(s32 *)((char *)arg0 + 4) = 2;
        *(s16 *)p = 0;
        return;
    }
    D_001FF528[0] = 0x1E0;
    *(s32 *)((char *)arg0 + 4) = 2;
    *(s8 *)((char *)arg0 + 0x78) = 0;
}

extern const Vec4A D_00355D30;
extern void func_00192BB0(void);

/* ER-322: helper J: the D_00355D30 struct copy first, the last test rereading through a second pointer local (t not
   reused); func_00192BB0 declared void (asm, result unused). Names, types and offsets are Unconfirmed readings. */
void func_00192AB0(void *arg0) {
    Vec4A sp;
    s32 t;
    u8 *a;
    u8 *b;

    sp = D_00355D30;
    a = (u8 *)D_001FF390;
    t = *(s32 *)(a + 0x198);
    if (t >= 0x1A4) {
        func_0017D108(&sp, (f32)(0x1E0 - t) / 60.0f);
    } else if (t < 0x3C) {
        func_0017D108(&sp, (f32)t / 60.0f);
    } else {
        func_0017D108(&sp, 1.0f);
    }
    if (!(D_0035B810 & 0x1F)) {
        func_00192BB0();
    }
    b = (u8 *)D_001FF390;
    if (*(s32 *)(b + 0x198) != 0) {
        (*(s32 *)((char *)arg0 + 4)) = 2;
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00192BB0(void) {
    Vec4A v[4];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355D10;
    D_00248880[2] = 0x36;
    D_00248880[3] = 2;
    v[2].v[0] = v[2].v[1] = 5.0f;
    D_00248880[4] = 0x10;
    D_00248880[5] = 0;
    D_00248880[6] = 0;
    v[0].v[0] = 32768.0f;
    v[0].v[1] = 38144.0f;
    v[0].v[2] = 16777200.0f;
    D_002488A0[0] = 0.001f;
    *(s64 *)D_00248880 = 0x6007D7059930B3F0;
    D_002488A0[1] = 0.001f;
    v[0].v[3] = 0.0f;
    D_002488A0[2] = 0.999f;
    D_002488A0[3] = 0.999f;
    func_0017CC28(v[3].v, 4, 0.8f);
    func_0017CC28(&D_002488A0[5], 4, 0.8f);
    func_00158AD8(0x69, 0x35, &v[0], &v[1], &v[2], &v[3]);
}

extern void *func_00193020(char *, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a Blk160 struct copy; the 0x10 / 4 stores
   in the game's order. Names, types and offsets are Unconfirmed readings. */
void func_00192D30(void *arg0) {
    Blk160 *p;

    func_00165170(0x206, 0x3C006C, (char *)arg0 + 0x50, 2560.0f);
    p = (Blk160 *)func_0017CE38(arg0);
    if (p != NULL) {
        *(Blk160 *)arg0 = *p;
        *(s16 *)p = 0;
        *(s32 *)((char *)arg0 + 4) = 0x2D0;
        return;
    }
    func_0017CF10(arg0, 24.0f);
    func_0017D328(arg0);
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(f32 *)((char *)arg0 + 0x3C) = 1024.0f;
    *(s32 *)((char *)arg0 + 4) = 0x30C;
    *(s32 *)((char *)arg0 + 0x10) = 0x30C;
    *(void **)((char *)arg0 + 0x20) = func_00193020((char *)arg0, 2);
}

extern void func_00192F88(void *);
extern void func_0019F158(void *, s32);
extern void func_0019F440(void *);
extern s32 func_0019F898(void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; each case calls func_00193020 itself (the
   compiler merges the calls). Names, types and offsets are Unconfirmed readings. */
void func_00192E18(void *arg0) {
    s32 temp_2;
    u32 temp_18;
    char *p;

    temp_18 = (u32)(*(s32 *)((char *)arg0 + 0xC) & 0x300) >> 8;
    temp_2 = func_0019F898(arg0);
    func_0019F158(arg0, temp_2);
    if (temp_2 == 2) {
        func_00192F88(arg0);
    }
    func_0019F440(arg0);
    switch (temp_18) {
    case 1:
        *(void **)((char *)arg0 + 0x20) = func_00193020((char *)arg0, 2);
        break;
    case 2:
        p = *(char **)((char *)arg0 + 8);
        if (p == NULL) {
            *(s16 *)arg0 = 0;
        } else if (*(u8 *)(p + 0x5A) & 0x80) {
            *(s16 *)arg0 = 0;
        } else {
            *(void **)((char *)arg0 + 0x20) = func_00193020((char *)arg0, 1);
        }
        break;
    }
}

extern float D_001F0380[];
extern float D_001FF180[];
extern void func_001C9F60(void *, void *, void *);
extern void func_001D7450(void *, float *);

/* ER-113: by hand from the m2c draft (a 16-float local sized from the game's frame; stores in offset order); names and types Unconfirmed.
   ER-162: the two zero stores written as floats (the record is four floats), needed under ruling 3.24. */
void func_00192EE8(void *arg0, f32 arg1) {
    f32 m[16];
    s32 i;

    i = (s32) ((arg1 * 4096.0f) / 6.2831855f) & 0xFFF;
    *(f32 *)((char *)arg0 + 0) = D_001F0380[i + 0x400];
    *(f32 *)((char *)arg0 + 4) = D_001F0380[i];
    *(f32 *)((char *)arg0 + 8) = 0.0f;
    *(f32 *)((char *)arg0 + 0xC) = 0.0f;
    func_001D7450(m, D_001FF180);
    func_001C9F60(arg0, m, arg0);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the angle wrap written as three
   subtractions (pi < t: t -= 2pi; t < -pi: t -= -2pi; else t -= 0.0f), which gives the game's bc1tl / bc1fl and a
   sub.s in each path. Names, types and offsets are Unconfirmed readings. */
void func_00192F88(void *arg0) {
    f32 temp_f1;
    s32 temp_2;
    void *temp_7;

    temp_7 = (*(void **)((char *)arg0 + 0x20));
    temp_f1 = (*(f32 *)((char *)temp_7 + 0x64)) + 3.1415927f;
    (*(f32 *)((char *)temp_7 + 0x64)) = temp_f1;
    (*(f32 *)((char *)temp_7 + 0x60)) = (f32) -(*(f32 *)((char *)temp_7 + 0x60));
    if (3.1415927f < temp_f1) {
        temp_f1 -= 6.2831855f;
    } else if (temp_f1 < -3.1415927f) {
        temp_f1 -= -6.2831855f;
    } else {
        temp_f1 -= 0.0f;
    }
    temp_2 = (*(s32 *)((char *)temp_7 + 0xC)) & 0xFFFFFCFF;
    (*(s32 *)((char *)temp_7 + 0xC)) = temp_2;
    (*(f32 *)((char *)temp_7 + 0x64)) = temp_f1;
    (*(s32 *)((char *)temp_7 + 0xC)) = (s32) (temp_2 | ((*(s32 *)((char *)arg0 + 0xC)) & 0x300));
    func_00165170(0x208, 0x3C006C, arg0 + 0x50, 2560.0f);
}

extern s32 func_0017D408(void *, f32 *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a cleared vector with w = 1.0f, then a
   nearest search over the 0xA0-byte records of D_002608C0. Names, types and offsets are Unconfirmed readings. */
void* func_00193020(char *arg0, s32 arg1) {
    f32 sp[4];
    f32 d;
    f32 best;
    s32 i;
    s32 found;
    char *p;
    void *q;

    found = -1;
    i = 0;
    func_001E9B0C(sp, 0, 0x10);
    best = 1e+09f;
    sp[3] = 1.0f;
    p = D_002608C0;
    do {
        if (*(u16 *)p != 0 && arg1 == (u32)(*(s32 *)(p + 0xC) & 0x300) >> 8 && arg0 != p) {
            q = *(void **)(p + 0x74);
            if (q != NULL && *(u8 *)((char *)q + 0x2C) != 0 && func_0017D408((void *)p, &d) == 0 && d < best) {
                best = d;
                found = i;
            }
        }
        i++;
        p += 0xA0;
    } while (i < 0x200);
    if (found == -1) {
        return NULL;
    }
    return D_002608C0 + found * 0xA0;
}

extern void *func_001934E0(void *, s32);


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the 0xA0-byte block copied as a struct
   assignment (Blk160), then the stores 4 and 0x10. Names, types and offsets are Unconfirmed readings. */
void func_00193148(void *arg0) {
    Blk160 *temp_4;

    func_00165170(0x206, 0x3C006C, arg0 + 0x50, 2560.0f);
    temp_4 = func_0017CE38(arg0);
    if (temp_4 != NULL) {
        *(Blk160 *)arg0 = *temp_4;
        *(u16 *)temp_4 = 0;
        (*(s32 *)((char *)arg0 + 4)) = 0x2D0;
        return;
    }
    func_0017CF10(arg0, 48.0f);
    func_0017D328(arg0);
    (*(f32 *)((char *)arg0 + 0x3C)) = 48.0f;
    (*(s32 *)((char *)arg0 + 0x14)) = 0;
    (*(s32 *)((char *)arg0 + 0x18)) = 0;
    (*(s8 *)((char *)arg0 + 0x78)) = 0;
    (*(s32 *)((char *)arg0 + 4)) = 0x30C;
    (*(s32 *)((char *)arg0 + 0x10)) = 0x30C;
    (*(void **)((char *)arg0 + 0x20)) = func_001934E0(arg0, 2);
}

extern void func_0019F958(void *);
extern void func_0019FA38(void *, s32);
extern void func_0019FD10(void *);
extern s32 func_001A0148(void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; two separate calls to func_001934E0 whose
   tails the compiler merges. Names, types and offsets are Unconfirmed readings. */
void func_00193230(void *arg0) {
    u32 m;
    s32 r;
    char *p;

    m = (u32)(*(s32 *)((char *)arg0 + 0xC) & 0x300) >> 8;
    r = func_001A0148(arg0);
    func_0019FA38(arg0, r);
    if (r == 2) {
        func_0019F958(arg0);
    }
    func_0019FD10(arg0);
    switch (m) {
    case 1:
        *(void **)((char *)arg0 + 0x20) = func_001934E0(arg0, 2);
        break;
    case 2:
        p = *(char **)((char *)arg0 + 8);
        if (p == NULL || (*(u8 *)(p + 0x5A) & 0x80)) {
            *(s16 *)arg0 = 0;
        } else {
            *(void **)((char *)arg0 + 0x20) = func_001934E0(arg0, 1);
        }
        break;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00193300);

/* ER-113: by hand from the m2c draft (twin of func_00192EE8); names and types Unconfirmed.
   ER-162: the two zero stores written as floats, as in func_00192EE8 (ruling 3.24). */
void func_00193440(void *arg0, f32 arg1) {
    f32 m[16];
    s32 i;

    i = (s32) ((arg1 * 4096.0f) / 6.2831855f) & 0xFFF;
    *(f32 *)((char *)arg0 + 0) = D_001F0380[i + 0x400];
    *(f32 *)((char *)arg0 + 4) = D_001F0380[i];
    *(f32 *)((char *)arg0 + 8) = 0.0f;
    *(f32 *)((char *)arg0 + 0xC) = 0.0f;
    func_001D7450(m, D_001FF180);
    func_001C9F60(arg0, m, arg0);
}

extern s32 func_0017D408(void *, f32 *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a cleared vector with w = 1.0f, then the
   do-while search; arg0 a pointer (compared with an entry pointer). Names, types and offsets are Unconfirmed
   readings. */
void* func_001934E0(void *arg0, s32 arg1) {
    f32 sp[8];
    f32 var_f20;
    s32 var_17;
    s32 var_18;
    char *var_16;
    void *temp_2;

    var_18 = -1;
    var_17 = 0;
    func_001E9B0C(sp, 0, 0x10);
    var_f20 = 1e+09f;
    sp[3] = 1.0f;
    var_16 = D_002608C0;
    do {
        if ((*(u16 *)(var_16 + 0) != 0) && (arg1 == ((u32)(*(s32 *)(var_16 + 0xC) & 0x300) >> 8)) && (arg0 != var_16)) {
            temp_2 = *(void **)(var_16 + 0x74);
            if ((temp_2 != NULL) && (*(u8 *)((char *)temp_2 + 0x2C) != 0) && (func_0017D408(var_16, &sp[4]) == 0) && (sp[4] < var_f20)) {
                var_f20 = sp[4];
                var_18 = var_17;
            }
        }
        var_17 += 1;
        var_16 += 0xA0;
    } while (var_17 < 0x200);
    if (var_18 == -1) {
        return NULL;
    }
    return (var_18 * 0xA0) + D_002608C0;
}

extern s32 func_00193828();

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00193608(void *arg0) {
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 4) = 0x20;
    func_001650E8(0x203, 0x3C006C);
    func_00193828();
    func_0017D900(arg0, 0);
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00193658(char *arg0) {
    Vec4A v[4];
    f32 f; /* ruling 3.30: unset when the timer is above 0x20, as in the game. PORT NOTE: give it a value there */
    u32 t;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355D10;
    t = *(u32 *)(arg0 + 4);
    if (t - 0x10 < 0x11) {
        f = (f32)(0x20 - t) * 0.0625f;
        v[3].v[0] = 16.0f;
        v[3].v[1] = 0.0f;
        v[3].v[2] = 16.0f;
        func_0017D108(&v[3], f);
    } else if (t < 0x10) {
        f = (f32)t * 0.0625f;
        v[3].v[0] = 16.0f;
        v[3].v[1] = 0.0f;
        v[3].v[2] = 16.0f;
        func_0017D108(&v[3], f);
    }
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    v[2].v[2] = f;
    v[2].v[1] = f;
    v[2].v[0] = f;
    func_0017CC28(v[3].v, 5, 1.0f);
    func_00158AD8(0x22, 9, arg0 + 0x50, arg0 + 0x60, &v[2], &v[3]);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00193828);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00193AA0);

extern void (*D_0034C218[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_00193B30(void *arg0) {
    D_0034C218[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

extern void func_001A0208(s32, s32);
extern void func_001A0330(s32, s32, f32 fparg0);
extern void func_001A04D8(s32, s32);

/* ER-194: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00193B68(void *arg0) {
    s32 temp_3;

    func_001A0208((s32) arg0, 0xB4 - *(s32 *)((char *)arg0 + 4));
    func_001A0330((s32) arg0, 0xB4 - *(s32 *)((char *)arg0 + 4), 1.0f);
    func_001A04D8((s32) arg0, 0xB4 - *(s32 *)((char *)arg0 + 4));
    if (*(s32 *)((char *)arg0 + 4) == 0xB4) {
        *(s8 *)((char *)arg0 + 0x7B) = func_001651C0(0x210, 0x3C006C, (s32) (arg0 + 0x50), 2560.0f);
    }
    temp_3 = *(s32 *)((char *)arg0 + 4);
    if (temp_3 == 1) {
        *(s32 *)((char *)arg0 + 0x18) = temp_3;
        *(s32 *)((char *)arg0 + 4) = 0x141;
        *(s8 *)((char *)arg0 + 0x78) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00193C10);

extern const Vec4A D_00355D90;
extern f32 func_001A08E0(s32, f32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a Vec4A copy (ruling 3.15's type); u32
   compares and conversions. Names, types and offsets are Unconfirmed readings. */
void func_00193F68(char *arg0) {
    Vec4A v;
    f32 r;

    v = D_00355D90;
    if (*(u32 *)(arg0 + 4) == 0x28) {
        func_00165080(*(s8 *)(arg0 + 0x7B), 0);
    }
    if (*(u32 *)(arg0 + 4) >= 0x29) {
        func_001A0330((s32)arg0, (0x50 - *(u32 *)(arg0 + 4)) * 0xF + 0xB4, (f32)(*(u32 *)(arg0 + 4) - 0x28) / 40.0f);
    }
    if (*(u32 *)(arg0 + 4) >= 0x3C) {
        r = (f32)(0x50 - *(u32 *)(arg0 + 4)) / 20.0f;
    } else if (*(u32 *)(arg0 + 4) < 0x1A) {
        r = (f32)*(u32 *)(arg0 + 4) / 25.0f;
    } else {
        r = 1.0f;
    }
    func_0017D108(&v, r * func_001A08E0((s32)arg0, 3072.0f));
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00195DA8's shape: two scale cases
   each with its own call and an early return. Names, types and offsets are Unconfirmed readings. */
void func_001940F8(void *arg0) {
    f32 v[4];
    u32 t;

    func_0017CC28(v, 4, 1.0f);
    t = *(u32 *)((char *)arg0 + 4);
    if (t > 48) {
        func_0017D108(v, (f32)(0x40 - t) * 0.0625f);
        return;
    }
    func_0017D108(v, (f32)t / 48.0f);
}

INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355CE0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355CF0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355D00);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355D10);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355D20);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355D30);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355D40);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355D50);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355D60);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355D70);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355D80);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355D90);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355DA0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355DB0);
extern void func_0017D900(void *, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; u8 pointer locals for D_001FF390, a Blk160
   copy, the message passed to func_001E9C10 (variadic) as a literal. Names, types and offsets are Unconfirmed
   readings. */
void func_001941C8(void *arg0) {
    u8 *g;
    u8 *a;
    Blk160 *p;

    g = (u8 *)D_001FF390;
    *(s32 *)(g + 0x194) = 0x258;
    func_0017D900(arg0, 0);
    func_001650E8(0x206, 0x320050);
    p = (Blk160 *)func_0017CE38(arg0);
    if (p != NULL) {
        func_001E9C10((s32 *)"barrier redo!!\n");
        *(Blk160 *)arg0 = *p;
        a = (u8 *)D_001FF390;
        *(s32 *)(a + 0x194) = 0x23A;
        *(s32 *)((char *)arg0 + 4) = 2;
        *(s16 *)p = 0;
        return;
    }
    func_0017CF10(arg0, 0.0f);
    *(s32 *)((char *)arg0 + 4) = 2;
    *(f32 *)((char *)arg0 + 0x54) = *(f32 *)(g + 0xE4);
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
}

extern const Vec4A D_00355DD0;
typedef struct { char pad0[0xE4]; f32 xE4; char pad1[0x194 - 0xE8]; s32 x194; } T1942C8;

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; Vec4A v[3]; D_001FF390 read through a
   named record type (T1942C8, Unofficial) as the file's EC00. Names, types and offsets are Unconfirmed readings. */
void func_001942C8(char *arg0) {
    Vec4A v[3];
    f32 f;
    s32 t;

    func_001E9B0C(&v[0], 0, 0x10);
    v[1] = D_00355DD0;
    v[2] = D_00355BE0;
    v[0].v[3] = 1.0f;
    t = ((T1942C8 *)D_001FF390)->x194;
    if (t >= 0x23A) {
        f = (f32)(0x258 - t) / 30.0f;
    } else if (t < 0x1F) {
        f = (f32)t / 30.0f;
    } else {
        f = 1.0f;
    }
    func_001C9B18((s32)(arg0 + 0x50), D_001FF340);
    D_00248880[0] = 1;
    *(f32 *)(arg0 + 0x54) = ((T1942C8 *)D_001FF390)->xE4;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    func_001CA048(&v[2], &v[2], f);
    func_00158AD8(0x4A, 0xA, arg0 + 0x50, &v[0], &v[1], &v[2]);
    if (((T1942C8 *)D_001FF390)->x194 > 0) {
        *(s32 *)(arg0 + 4) = 2;
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the success / failure paths with a goto,
   failure stores 4 then 0x18. Names, types and offsets are Unconfirmed readings. */
void func_00194440(void *arg0) {
    f32 sp[4];
    void **temp_2;

    if (func_0017CE38(arg0) == NULL) {
        temp_2 = func_0017C500(sp);
        if (temp_2 != NULL && !(sp[0] > 2048.0f)) {
            *(void ***)((char *)arg0 + 0x20) = temp_2;
            if (func_001A0DF8(arg0) == 0) {
                goto ok;
            }
        }
    }
    *(s32 *)((char *)arg0 + 4) = 0x40;
    *(s32 *)((char *)arg0 + 0x18) = 1;
    return;
ok:
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 1;
    *(s32 *)((char *)arg0 + 4) = 0x186;
    func_0017D710(temp_2, 0x186);
}

extern void (*D_0034C228[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_001944E8(void *arg0) {
    D_0034C228[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

extern void func_001A0C60(char *arg0, f32 w);
extern s32 func_001A0DF8(void *arg0);

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eB); v[2] / v[3] filled and never read (ruling
   3.18); the angle wrap's else branch reads the stored 0.0f back as the game does; unsigned-to-float conversions.
   Names, types and offsets are Unconfirmed readings. */
void func_00194520(void *arg0) {
    Vec4A v[4]; /* v[2], v[3] filled and never read: the game makes these stores (ruling 3.18) */
    f32 r;
    f32 s;
    f32 u;
    f32 b;
    f32 c;
    f32 t;
    f32 w;
    u32 n;
    s32 i;
    s32 j;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    func_001E9B0C(&v[2], 0, 0x10);
    v[2].v[3] = 1.0f;
    func_001E9B0C(&v[3], 0, 0x10);
    v[3].v[3] = 128.0f;
    r = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 750.0f + 1500.0f;
    if (func_001A0DF8(arg0) != 0) {
        *(u32 *)((char *)arg0 + 4) = 1;
        return;
    }
    n = *(u32 *)((char *)arg0 + 4);
    if (n < 0x5A) {
        s = (f32)n / 90.0f;
    } else if (n >= 0x14B) {
        s = (f32)(u32)(0x186 - n) / 60.0f;
    } else {
        s = 1.0f;
    }
    func_001A0C60((char *)arg0, s);
    n = *(u32 *)((char *)arg0 + 4);
    if (n % 10 == 0 && n >= 0x5B && n < 0x14B) {
        v[1].v[0] = 1.5707964f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 3.1415927f;
        u = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 6.2831855f;
        i = (s32)((v[1].v[0] * 4096.0f) / 6.2831855f) & 0xFFF;
        v[1].v[2] = 0.0f;
        v[1].v[0] = -v[1].v[0];
        b = 3.1415927f - u;
        t = b + 3.1415927f;
        v[1].v[1] = t;
        j = (s32)((b * 4096.0f) / 6.2831855f) & 0xFFF;
        c = r * D_001F0380[i + 0x400];
        v[0].v[0] = *(f32 *)((char *)arg0 + 0x50) - c * D_001F0380[j];
        v[0].v[1] = *(f32 *)((char *)arg0 + 0x54) - r * D_001F0380[i];
        v[0].v[2] = *(f32 *)((char *)arg0 + 0x58) - c * D_001F0380[j + 0x400];
        if (3.1415927f < t) w = t - 6.2831855f; else if (t < -3.1415927f) w = t - -6.2831855f; else w = t - v[1].v[2];
        v[1].v[1] = w;
        *(s32 *)((char *)func_0017D968(0x47, (s32)&v[0], (s32)&v[1], *(s32 *)((char *)arg0 + 0x70), *(s32 *)((char *)arg0 + 0xC)) + 0x74) = *(s32 *)((char *)arg0 + 0x74);
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00195DA8's shape: two scale cases
   each with its own call and an early return. Names, types and offsets are Unconfirmed readings. */
void func_00194858(void *arg0) {
    f32 v[4];
    u32 t;

    func_0017CC28(v, 3, 1.0f);
    t = *(u32 *)((char *)arg0 + 4);
    if (t > 48) {
        func_0017D108(v, (f32)(0x40 - t) * 0.0625f);
        return;
    }
    func_0017D108(v, (f32)t / 48.0f);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00194928(void *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)((char *)arg0 + 4) = 0x3C;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 1;
}

extern void (*D_0034C230[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_00194978(void *arg0) {
    D_0034C230[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

extern const Vec4A D_00355DE0;
extern void func_001A10E0(s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_001A7418's pattern; D_00248880 stores
   [0], [1], [7]. Names, types and offsets are Unconfirmed readings. */
void func_001949B0(char *arg0) {
    float p[4];
    float d[4];
    Vec4A c;
    Vec4A s;
    f32 f;

    f = (f32)(u32)(0x3C - *(s32 *)(arg0 + 4)) / 60.0f;
    func_001E9B0C(p, 0, 0x10);
    p[3] = 1.0f;
    func_001E9B0C(d, 0, 0x10);
    d[3] = 1.0f;
    c = D_00355DE0;
    s = D_00355BE0;
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    func_001CA048(&s, &s, f);
    func_00158AD8(0x74, 0xA, arg0 + 0x50, arg0 + 0x60, &c, &s);
    if (*(s32 *)(arg0 + 4) == 0x3C) {
        func_001A10E0((s32)arg0);
        func_00165170(0x206, 0x540050, arg0 + 0x50, 2560.0f);
    }
    if (*(s32 *)(arg0 + 4) == 1) {
        *(s32 *)(arg0 + 0x18) = *(s32 *)(arg0 + 4);
        *(s32 *)(arg0 + 4) = 0x3D;
    }
}

extern void func_001A0E68(s32);
extern void func_001A12C0(char *);
extern void func_001A1490(s32);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00194B38(char *arg0) {
    Vec4A v[4];
    u8 *p;
    s32 r;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355DE0;
    v[3] = D_00355BE0;
    func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
    D_0034BFA0[0]((s8 *)arg0);
    r = func_0017C738((s8 *)arg0, 2, 0.041666668f);
    if (r != 0) {
    switch (r) {
    case 1:
    case 0x200:
        func_001A1490((s32)arg0);
        func_001A0E68((s32)arg0);
        func_00165170(5, 0x3A0080, arg0 + 0x50, 2560.0f);
        break;
    case 0x100:
        func_001A12C0((char *)((s32)arg0));
        *(s32 *)(arg0 + 4) = 1;
        break;
    }
    } else {
        if (*(s32 *)(arg0 + 4) == 1) {
            func_001A10E0((s32)arg0);
        } else {
            D_00248880[0] = 1;
            D_00248880[1] = 0;
            D_00248880[7] = 0;
            p = (u8 *)&D_00248880[7];
            p[2] |= 0x10;
            v[2].v[0] = v[2].v[1] = v[2].v[2] = 0.3f;
            func_0017CC28(v[3].v, 4, 1.0f);
            func_00158AD8(0x74, 0xA, arg0 + 0x50, arg0 + 0x60, &v[2], &v[3]);
        }
    }
}


/* ER-014. Returns -1 on the two early exits and falls off the end after the call (no return value):
   only that shape gives the sibling call `j func_001CA018` (a call whose value is returned gets a frame).
   PORT NOTE (ruling 3.4): on that path the caller gets whatever func_001CA018 left in $v0; a PC build must not
   rely on the missing return (undefined in C) and returns that as-shipped value explicitly on its side. */
int func_00194D08(char *a0) {
    char *p = *(char **)(a0 + 0x20);

    if (p == NULL) {
        return -1;
    }
    if (*(s16 *)(p + 0x64) <= 0) {
        return -1;
    }
    func_001CA018(a0 + 0x40, a0 + 0x50, *(char **)p + 0x90);
}

extern void ** func_0017C500(f32 *);
extern s32 func_001A2438(void *arg0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a goto chain into the failure block placed
   before ok:; success stores in a climbed order. Names, types and offsets are Unconfirmed readings. */
void func_00194D38(void *arg0) {
    f32 sp[4];
    void **temp_2;

    if (func_0017CE38(arg0) == NULL) {
        temp_2 = func_0017C500(sp);
        if (temp_2 != NULL) {
            if (!(sp[0] > 2048.0f)) {
                *(void ***)((char *)arg0 + 0x20) = temp_2;
                if (func_001A2438(arg0) == 0) goto ok;
            }
        }
    }
    *(s32 *)((char *)arg0 + 4) = 0x40;
    *(s32 *)((char *)arg0 + 0x18) = 4;
    return;
ok:
    *(s32 *)((char *)arg0 + 0x64) = 0;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(f32 *)((char *)arg0 + 0x60) = -1.5707964f;
    *(f32 *)((char *)arg0 + 0x3C) = *(f32 *)((char *)arg0 + 0x54);
    *(s32 *)((char *)arg0 + 4) = 0x3C;
    *(s8 *)((char *)arg0 + 0x78) = 1;
    func_0017D710(temp_2, 0x118);
}

extern void (*D_0034C238[])(void *);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00194DF8(void *arg0) {
    D_0034C238[*(s32 *)((char *)arg0 + 0x18)](arg0);
    func_0017D640(arg0);
}

extern const Vec4A D_00355DA0;
extern const Vec4A D_00355DF0;
extern void func_001A2528(void *, s32, f32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; four Vec4A locals (ruling 3.15's type) in
   declaration order; func_00165280 with its seven arguments. Names, types and offsets are Unconfirmed readings. */
void func_00194E40(void *arg0) {
    Vec4A sp;
    Vec4A a;
    Vec4A b;
    Vec4A c;

    func_001E9B0C(&sp, 0, 0x10);
    sp.v[3] = 1.0f;
    a = D_00355DF0;
    b = D_00355DA0;
    c = D_00355BE0;
    if ((*(s32 *)((char *)arg0 + 4)) == 0x3C) {
        (*(s8 *)((char *)arg0 + 0x7B)) = func_00165280(0x210, 0x6C, 0x3C, (*(f32 *)((char *)arg0 + 0x50)), (*(f32 *)((char *)arg0 + 0x54)) + 5120.0f, (*(f32 *)((char *)arg0 + 0x58)), 2560.0f);
    }
    func_001C9B18((s32)&sp, (char *)arg0 + 0x50);
    sp.v[1] = *(f32 *)((char *)arg0 + 0x3C);
    func_001A2528(&sp, 0x3C - (*(s32 *)((char *)arg0 + 4)), 1.0f);
    if ((*(s32 *)((char *)arg0 + 4)) == 1) {
        (*(s32 *)((char *)arg0 + 0x18)) = 1;
        (*(s32 *)((char *)arg0 + 4)) = 2;
        (*(s8 *)((char *)arg0 + 0x78)) = 1;
    }
}

extern const Vec4A D_00355E00;
extern void func_001A1880(void *);
extern void func_001A24A8(void *);
extern void func_001A1B90(void *);
extern void func_001A1E10(void *);
extern void func_001A2000(void *);
extern void func_001A21B8(void *);

/* ER-244: by hand from ER-225's rs6 m2c draft (recipes 2.56's `void *` memset). D_0034BFA0 is read as a table of
   handlers (absolute `lui` / `lw`, not `$gp`); Vec4A is ruling 3.15's type; names, types and offsets Unconfirmed. */
void func_00194F58(s8 *arg0) {
    Vec4A v[4];
    s8 *q;
    u8 *p;

    q = arg0 + 0x50;
    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[2] = D_00355E00;
    v[3] = D_00355BE0;
    v[1].v[3] = 1.0f;
    func_001C9B18((s32)D_0034C0B0, q);
    D_0034BFA0[0](arg0);
    func_0017C738(arg0, 2, 1.0f);
    D_00248880[7] = 0;
    D_00248880[0] = 1;
    p = (u8 *)&D_00248880[7];
    D_00248880[1] = 0;
    p[2] |= 0x10;
    func_00158AD8(0x75, 0xA, q, arg0 + 0x60, &v[2], &v[3]);
    func_001A1880(q);
    func_001C9B18((s32)&v[0], q);
    v[0].v[1] = *(f32 *)(arg0 + 0x3C);
    func_001A2528(&v[0], 0x3C, 1.0f);
    func_001C9B18((s32)&v[1], q);
    func_001A24A8(&v[1]);
    if (*(f32 *)(arg0 + 0x54) > v[1].v[1]) {
        func_001A1B90(&v[1]);
        func_001A1E10(&v[1]);
        func_001A2000(&v[1]);
        func_001A21B8(&v[1]);
        func_00165170(0x20D, 0x3C0080, q, 5120.0f);
        *(s32 *)(arg0 + 4) = 0x5A;
        *(s32 *)(arg0 + 0x24) = *(s32 *)(arg0 + 0x20);
        *(s32 *)(arg0 + 0x18) = 2;
        *(f32 *)(arg0 + 0x54) = v[1].v[1] + 100.0f;
        return;
    }
    *(s32 *)(arg0 + 4) = 2;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; Vec4A v[5] (ruling 3.15's type); arg0 +
   0x50 written inline; the count clamped with an unsigned compare. Names, types and offsets are Unconfirmed
   readings. */
void func_00195138(s8 *arg0) {
    Vec4A v[5];
    u8 *p;
    s32 n;
    s32 t;

    n = *(s32 *)(arg0 + 4);
    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    func_001E9B0C(&v[2], 0, 0x10);
    v[2].v[3] = 1.0f;
    v[3] = D_00355E00;
    v[4] = D_00355BE0;
    if (*(s32 *)(arg0 + 4) == 0x3C || *(s32 *)(arg0 + 4) == 0x1E) {
        func_001C9B18((s32)&v[1], arg0 + 0x50);
        func_001C9B18((s32)&v[2], arg0 + 0x50);
        v[2].v[1] -= 550.0f;
        func_001A26E8((char *)arg0, (char *)&v[1], (f32 *)&v[2]);
        func_001A26E8((char *)arg0, (char *)&v[2], (f32 *)&v[1]);
    }
    D_00248880[0] = 1;
    D_00248880[7] = 0;
    p = (u8 *)&D_00248880[7];
    D_00248880[1] = 0;
    p[2] |= 0x10;
    func_00158AD8(0x75, 0xA, arg0 + 0x50, arg0 + 0x60, &v[3], &v[4]);
    func_001C9B18((s32)&v[0], arg0 + 0x50);
    v[0].v[1] = *(f32 *)(arg0 + 0x3C);
    if ((u32)*(s32 *)(arg0 + 4) >= 0x3C) {
        n = 0x3C;
    }
    func_001A2528(&v[0], n, 1.0f);
    t = *(s32 *)(arg0 + 4);
    if (t == 1) {
        *(s32 *)(arg0 + 4) = 0x5D;
        *(s32 *)(arg0 + 0x18) = 3;
        *(s8 *)(arg0 + 0x78) = t;
        func_00165080(*(s8 *)(arg0 + 0x7B), 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00195318);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00195DA8's shape: two scale cases
   each with its own call and an early return. Names, types and offsets are Unconfirmed readings. */
void func_001955D0(void *arg0) {
    f32 v[4];
    u32 t;

    func_0017CC28(v, 2, 1.0f);
    t = *(u32 *)((char *)arg0 + 4);
    if (t > 48) {
        func_0017D108(v, (f32)(0x40 - t) * 0.0625f);
        return;
    }
    func_0017D108(v, (f32)t / 48.0f);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001956A0);

extern void (*D_0034C250[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_00195760(void *arg0) {
    D_0034C250[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

extern void func_00195E78(void *);
extern void func_00195E88(void *);
extern void func_001A33B8(s32, f32);
extern void func_001A3490(void *, f32, f32);
extern void func_001A3608(void *);

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eA); the double constants as (1.0 - f) * 0.5;
   func_001A3490 / func_001A3608 / func_00195E78 / func_00195E88 declared void (results unused). Names, types and
   offsets are Unconfirmed readings. */
void func_00195798(char *arg0) {
    u32 t;
    f32 f;
    f32 a;

    if (*(u32 *)(arg0 + 4) == 0xB4) {
        func_00165170(0x206, 0x3C0060, arg0 + 0x50, 2560.0f);
    }
    t = *(u32 *)(arg0 + 4);
    if (t >= 0x78) {
        a = (f32)(0xB4 - t) / 60.0f;
        f = (f32)(*(u32 *)(arg0 + 4) - 0x78) / 60.0f;
        func_001A3490(arg0, a, f);
        func_001A33B8((s32)arg0, (1.0 - f) * 0.5);
    } else if (t - 0x3C < 0x3C) {
        func_001A33B8((s32)arg0, 0.5f);
    } else if (t < 0x3C) {
        func_001A33B8((s32)arg0, ((f32)(0x3C - t) / 60.0f + 1.0) * 0.5);
    }
    if (*(u32 *)(arg0 + 4) == 1) {
        *(u32 *)(arg0 + 0x18) = *(u32 *)(arg0 + 4);
        *(u32 *)(arg0 + 4) = 0xB5;
        func_001A3608(arg0);
        func_00195E78(arg0);
        func_00195E88(arg0);
        func_00165170(0x1F4, 0x2B007F, arg0 + 0x50, 2560.0f);
    }
}

extern s32 func_001A2F58(void *, f32);
extern void func_001A3190(void *);
extern void func_001A33B8(s32 arg0, f32 fparg0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a u32 conversion of the remaining time;
   func_00195E88 and func_001A33B8 with their own arguments. Names, types and offsets are Unconfirmed readings. */
void func_001959D8(void *arg0) {
    u32 t;

    func_00195E88(arg0);
    func_001A33B8((s32)arg0, 1.0f);
    if (*(s32 *)((char *)arg0 + 4) == 0xA5) {
        func_001A3190(arg0);
    }
    t = *(u32 *)((char *)arg0 + 4);
    if (t - 0x64 < 0x41) {
        func_001A2F58(arg0, (f32)(0xA5 - t) / 65.0f * 512.0f);
    }
    if (*(s32 *)((char *)arg0 + 4) == 0x3C) {
        func_00165170(0x212, 0x37006C, (char *)arg0 + 0x50, 2560.0f);
    }
    if (*(s32 *)((char *)arg0 + 4) == 1) {
        *(s32 *)((char *)arg0 + 4) = 0x25;
        *(s32 *)((char *)arg0 + 0x18) = 2;
    }
}

extern s32 func_001A2820(void *);
extern s32 func_001A2BE0(void *, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; an unused Vec4A copy the game makes
   (ruling 3.18); func_001A33B8 with its (s32, f32) arguments. Names, types and offsets are Unconfirmed readings. */
void func_00195AD8(char *arg0) {
    Vec4A v;

    v = D_00355BE0; /* ruling 3.18: a .rodata copy the game makes and never reads */
    func_00195E88(arg0);
    func_001A33B8((s32)arg0, 1.0f);
    if (!(*(s32 *)(arg0 + 4) & 3)) {
        func_001A2BE0(arg0, ((0x24 - *(s32 *)(arg0 + 4)) << 6) + 0x800);
        func_001A2BE0(arg0, (*(s32 *)(arg0 + 4) - 4) << 6);
    }
    if (*(s32 *)(arg0 + 4) == 4) {
        func_001A2820(arg0);
        func_00165170(0x202, 0x3C007F, arg0 + 0x50, 2560.0f);
        func_00165170(0x204, 0x300060, arg0 + 0x50, 2560.0f);
    }
    if (*(s32 *)(arg0 + 4) == 1) {
        *(s32 *)(arg0 + 4) = 0x81;
        *(s32 *)(arg0 + 0x18) = 3;
    }
}

extern void func_00195E88(void *arg0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a Vec4A copy (ruling 3.15's type); the
   scale computed before the 128.0f stores. Names, types and offsets are Unconfirmed readings. */
void func_00195BE0(char *arg0) {
    Vec4A v;
    u32 t;
    f32 r;
    char *p;
    s32 m;

    v = D_00355BE0;
    if (*(u32 *)(arg0 + 4) >= 0x41) {
        func_00195E88(arg0);
    }
    if (*(u32 *)(arg0 + 4) >= 0x60) {
        func_001A33B8((s32)arg0, 1.0f);
    }
    t = *(u32 *)(arg0 + 4);
    if (t - 0x41 < 0x20) {
        r = (f32)(0x60 - t) * 0.03125f;
        v.v[2] = 128.0f;
        v.v[1] = 128.0f;
        v.v[0] = 128.0f;
        func_0017D108(&v, r);
        func_001A33B8((s32)arg0, 1.0f);
    } else if (t < 0x41) {
        r = (f32)t * 0.015625f;
        v.v[2] = 128.0f;
        v.v[1] = 128.0f;
        v.v[0] = 128.0f;
        func_0017D108(&v, r);
        func_001A33B8((s32)arg0, r);
    }
    if (*(u32 *)(arg0 + 4) == 0x40) {
        func_001C9B18((s32)D_0034C0B0, p = arg0 + 0x50);
        m = func_0017C738((s8 *)arg0, 4, 3.0f);
        if (m != 0 && (m & 0x201)) {
            func_00165170(0x1F5, 0x3C006C, p, 2560.0f);
        }
    }
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the two scale cases each with its own call
   and an early return. Names, types and offsets are Unconfirmed readings. */
void func_00195DA8(void *arg0) {
    f32 v[4];
    u32 t;

    func_0017CC28(v, 0, 1.0f);
    t = *(u32 *)((char *)arg0 + 4);
    if (t > 48) {
        func_0017D108(v, (f32)(0x40 - t) * 0.0625f);
        return;
    }
    func_0017D108(v, (f32)t / 48.0f);
}


/* ER-113: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00195E78(void *arg0) {
    func_00113238(*(s32 *)((char *)(*(void **)((char *)arg0 + 0x24)) + 4), 0);
}

extern s32 func_001132B0(void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00195E88(void *arg0) {
    void *temp_4;

    temp_4 = *(void **)((char *)(*(void **)((char *)arg0 + 0x24)) + 4);
    if (*(u16 *)((char *)temp_4 + 0xE8) & 1) {
        func_001132B0(temp_4);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00195EB0);

extern void (*D_0034C268[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_00195F70(void *arg0) {
    D_0034C268[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

extern void func_00196458(void *arg0);
extern void func_00196468(void *arg0, f32 fparg0);
extern void func_001A3D00(s32 arg0, f32 f);
extern s32 func_001A3DD8(void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a u32 conversion of the remaining time;
   plain ifs. Names, types and offsets are Unconfirmed readings. */
void func_00195FA8(char *arg0) {
    if (*(s32 *)(arg0 + 4) == 0x3C) {
        func_00165170(0x206, 0x400060, arg0 + 0x50, 2560.0f);
    }
    func_001A3D00((s32)arg0, (f32)(u32)(0x3C - *(s32 *)(arg0 + 4)) / 60.0f);
    if (*(s32 *)(arg0 + 4) == 1) {
        *(s32 *)(arg0 + 4) = 0x13D;
        *(s32 *)(arg0 + 0x18) = 1;
        func_00165170(0x212, 0x420058, arg0 + 0x50, 2560.0f);
        func_001A3DD8(arg0);
        func_00196458(arg0);
        func_00196468(arg0, 0.0f);
    }
}

extern void func_001A37C0(void *);
extern void func_001A3A40(void *);

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eA); the scale in its own local before the
   128.0f chain; func_001A37C0 / func_001A3A40 declared void (void *) (results unused). Names, types and offsets are
   Unconfirmed readings. */
void func_001960A8(char *arg0) {
    Vec4A v;
    s32 t;
    f32 f;

    v = D_00355BE0;
    if (*(u32 *)(arg0 + 4) == 0x13C) {
        *(s8 *)(arg0 + 0x7B) = func_001651C0(0x217, 0x3C006C, (s32)(arg0 + 0x50), 2560.0f);
    } else if (*(u32 *)(arg0 + 4) == 0x10) {
        func_00165080(*(s8 *)(arg0 + 0x7B), 0);
    }
    if (*(u32 *)(arg0 + 4) > 0x10) {
        func_00196468(arg0, (func_001E3EC8((f32)(*(u32 *)(arg0 + 4) - 0x10) / 300.0f * 6.2831855f - 1.5707964f) + 1.0f) * 384.0f);
        func_001A3D00((s32)arg0, 1.0f);
    }
    if (*(u32 *)(arg0 + 4) == 0x30) {
        func_00165170(0x212, 0x42005C, arg0 + 0x50, 2560.0f);
    }
    if (*(u32 *)(arg0 + 4) < 0x20) {
        f = (f32)(0x20 - *(u32 *)(arg0 + 4)) * 0.03125f;
        v.v[0] = v.v[1] = v.v[2] = 128.0f;
        func_0017D108(&v, f);
    }
    if (*(u32 *)(arg0 + 4) < 0x10) {
        func_001A3A40(arg0);
        func_001A37C0(arg0);
    }
    if (*(u32 *)(arg0 + 4) == 0x10) {
        func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
        t = func_0017C738(arg0, 4, 3.0f);
        if (t != 0 && (t & 0x201)) {
            func_00165170(0x1F5, 0x3C006C, arg0 + 0x50, 2560.0f);
        }
    }
    if (*(u32 *)(arg0 + 4) == 1) {
        *(u32 *)(arg0 + 4) = 0x41;
        *(s32 *)(arg0 + 0x18) = 2;
    }
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a Vec4A copy (ruling 3.15's type) with
   three 128.0f stores; the scale passed as a float. Names, types and offsets are Unconfirmed readings. */
void func_001962F8(void *arg0) {
    Vec4A v = D_00355BE0;
    u32 n;
    f32 t;

    n = *(u32 *)((char *)arg0 + 4);
    if (n < 0x41) {
        t = (f32)n * 0.015625f;
        v.v[0] = v.v[1] = v.v[2] = 128.0f;
        func_0017D108(&v, t);
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the two scale cases each with its own call
   and an early return. Names, types and offsets are Unconfirmed readings. */
void func_00196388(void *arg0) {
    s32 sp[4];
    u32 temp_4;

    func_0017CC28(sp, 2, 1.0f);
    temp_4 = (*(u32 *)((char *)arg0 + 4));
    if (temp_4 > 0x30U) {
        func_0017D108(sp, (f32)(0x40 - temp_4) * 0.0625f);
        return;
    }
    func_0017D108(sp, (f32)temp_4 / 48.0f);
}

/* ER-113: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00196458(void *arg0) {
    func_00113238(*(s32 *)((char *)(*(void **)((char *)arg0 + 0x24)) + 4), 0);
}

/* ER-262: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00196468(void *arg0, f32 fparg0) {
    void *temp_3;
    void *temp_4;

    temp_3 = *(void **)((char *)arg0 + 0x24);
    temp_4 = *(void **)((char *)temp_3 + 4);
    *(f32 *)((char *)temp_3 + 0x14) = (f32) (*(f32 *)((char *)arg0 + 0x54) - fparg0);
    if (*(u16 *)((char *)temp_4 + 0xE8) & 1) {
        func_001132B0(temp_4);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00196498);

extern void (*D_0034C278[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_00196538(void *arg0) {
    D_0034C278[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

extern const Vec4A D_00355E90;
extern void func_00196CD0(void *arg0);
extern void func_00196CE0(void *arg0);
extern void func_001A3FC8(void *);
extern void func_001A4710(s32 arg0, void *arg1);
extern void func_001A47B0(void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a Vec4A copy first (ruling 3.15's type); a
   u32 conversion of the remaining time. Names, types and offsets are Unconfirmed readings. */
void func_00196570(char *arg0) {
    Vec4A v;
    f32 f;

    v = D_00355E90;
    if (*(u32 *)(arg0 + 4) < 0x5B) {
        f = (f32)(u32)(0x5A - *(u32 *)(arg0 + 4)) / 90.0f;
    } else {
        f = 0.0f;
    }
    func_001A47B0(arg0);
    func_001CA048(&v, &v, f);
    func_001A4710((s32)arg0, &v);
    if (*(u32 *)(arg0 + 4) == 0xB4) {
        func_00165170(0x206, 0x400060, arg0 + 0x50, 2560.0f);
    }
    if (*(u32 *)(arg0 + 4) == 1) {
        *(u32 *)(arg0 + 0x18) = 1;
        *(u32 *)(arg0 + 4) = 0x1F;
        func_001A3FC8(arg0);
        func_00196CD0(arg0);
        func_00196CE0(arg0);
    }
}

extern void func_001A4A68(void *, f32, f32, f32);
extern s32 func_001A4BC8(void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a Vec4A copy (ruling 3.15's type), u32
   conversions, stores in reverse order; func_001A4A68 declared from its code (void *, f32, f32, f32). Names, types
   and offsets are Unconfirmed readings. */
void func_00196690(char *arg0) {
    Vec4A v;
    f32 f;

    v = D_00355BE0;
    if (*(u32 *)(arg0 + 4) < 0x14) {
        f = (f32)(u32)(0x14 - *(u32 *)(arg0 + 4)) * 223.0f / 20.0f + 32.0f;
        v.v[1] = f;
        v.v[0] = f;
        v.v[2] = (f32)(u32)(0x14 - *(u32 *)(arg0 + 4)) * 127.0f / 20.0f + 128.0f;
        func_001A4A68(arg0, *(f32 *)(arg0 + 0x3C), *(f32 *)(arg0 + 0x40), 0.4f);
        *(f32 *)(arg0 + 0x40) = *(f32 *)(arg0 + 0x40) + 2.5f;
        func_001A4BC8(arg0);
    } else {
        v.v[1] = 32.0f;
        v.v[2] = 128.0f;
        v.v[0] = 32.0f;
    }
    func_001A4710((s32)arg0, &v);
    if (*(u32 *)(arg0 + 4) == 1) {
        *(u32 *)(arg0 + 4) = 0xA1;
        *(u32 *)(arg0 + 0x18) = 2;
    }
}

extern void func_001A40A0(char *);
extern void func_001A4270(void *);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00196818(char *arg0) {
    Vec4A v[2];
    u32 t;

    v[0] = D_00355D90;
    v[1] = D_00355BE0;
    func_001A4710((s32)arg0, &v[0]);
    func_00196CE0(arg0);
    func_001A4A68(arg0, *(f32 *)(arg0 + 0x3C), *(f32 *)(arg0 + 0x40), 0.4f);
    func_001A4BC8(arg0);
    t = *(u32 *)(arg0 + 4);
    if (t == 0x91) {
        func_001A40A0(arg0);
        func_00165170(0x215, 0x37007F, arg0 + 0x50, 2560.0f);
    }
    t = *(u32 *)(arg0 + 4);
    if (t - 0x91 < 3) {
        func_001A4270(arg0);
    }
    if (*(u32 *)(arg0 + 4) == 0x91) {
        func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
        func_0017C738((s8 *)arg0, 4, 3.0f);
    }
    if (*(u32 *)(arg0 + 4) == 0xA0) {
        func_00165170(0x212, 0x48005C, arg0 + 0x50, 2560.0f);
    } else if (*(u32 *)(arg0 + 4) == 0x5A) {
        func_00165170(0x211, 0x480058, arg0 + 0x50, 2560.0f);
    }
    if (*(u32 *)(arg0 + 4) < 0x21) {
        f32 f = (f32)(0x20 - *(u32 *)(arg0 + 4)) * 0.03125f;
        v[1].v[0] = v[1].v[1] = v[1].v[2] = 128.0f;
        func_0017D108(&v[1], f);
    }
    if (*(u32 *)(arg0 + 4) == 1) {
        *(s32 *)(arg0 + 4) = 0x80;
        *(s32 *)(arg0 + 0x18) = 3;
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001969F8(char *arg0) {
    Vec4A v[2];
    f32 x;
    f32 y;
    f32 z;

    v[0] = D_00355D90;
    v[1] = D_00355BE0;
    if (*(u32 *)(arg0 + 4) < 0x40) {
        x = (f32)*(u32 *)(arg0 + 4) * 4.0f;
        v[0].v[2] = x;
        v[0].v[1] = x;
        v[0].v[0] = x;
    } else {
        v[0].v[2] = 255.0f;
        v[0].v[1] = 255.0f;
        v[0].v[0] = 255.0f;
    }
    func_001A4710((s32)arg0, &v[0]);
    if (*(u32 *)(arg0 + 4) >= 0x40) {
        y = (f32)(*(u32 *)(arg0 + 4) - 0x40) * 0.015625f;
        v[1].v[2] = 128.0f;
        v[1].v[1] = 128.0f;
        v[1].v[0] = 128.0f;
        func_0017D108(&v[1], y);
        func_001A4BC8(arg0);
    }
    z = (f32)*(u32 *)(arg0 + 4) * 223.0f * 0.0078125f + 32.0f;
    v[1].v[1] = z;
    v[1].v[0] = z;
    v[1].v[2] = (f32)*(u32 *)(arg0 + 4) * 127.0f * 0.0078125f + 128.0f;
    func_001A4A68(arg0, *(f32 *)(arg0 + 0x3C), *(f32 *)(arg0 + 0x40), 0.4f);
    *(f32 *)(arg0 + 0x3C) -= 32.0f;
    *(f32 *)(arg0 + 0x40) *= 0.95f;
    func_001A4BC8(arg0);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the two scale cases each with its own
   call. Names, types and offsets are Unconfirmed readings. */
void func_00196C00(void *arg0) {
    f32 sp[4];
    u32 t;

    func_0017CC28(sp, 3, 1.0f);
    t = *(u32 *)((char *)arg0 + 4);
    if (t > 0x30) {
        func_0017D108(sp, (f32)(0x40 - t) * 0.0625f);
    } else {
        func_0017D108(sp, (f32)t / 48.0f);
    }
}

/* ER-113: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00196CD0(void *arg0) {
    func_00113238(*(s32 *)((char *)(*(void **)((char *)arg0 + 0x24)) + 4), 0);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00196CE0(void *arg0) {
    void *temp_4;

    temp_4 = *(void **)((char *)(*(void **)((char *)arg0 + 0x24)) + 4);
    if (*(u16 *)((char *)temp_4 + 0xE8) & 1) {
        func_001132B0(temp_4);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00196D08);

extern void (*D_0034C290[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_00196E08(void *arg0) {
    D_0034C290[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

extern void func_001A5360(void *arg0, void *arg1);
extern s32 func_001A5BA0(void *);
extern void func_001A5DE0(void *, f32 fparg0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; one 1.0f shared with v[3]; a u32
   conversion of the remaining time. Names, types and offsets are Unconfirmed readings. */
void func_00196E40(void *arg0) {
    f32 v[4];
    f32 f;
    u32 t;

    func_001E9B0C(v, 0, 0x10);
    t = *(u32 *)((char *)arg0 + 4);
    f = 1.0f;
    v[3] = f;
    if (t >= 60) {
        f = (f32)(0x96 - t) / 90.0f;
    }
    func_001A5DE0(arg0, f);
    t = *(u32 *)((char *)arg0 + 4);
    if (t == 1) {
        *(u32 *)((char *)arg0 + 0x18) = t;
        *(u32 *)((char *)arg0 + 4) = 0x21;
    }
    if (!(D_0035B810 & 3)) {
        func_001A5360(arg0, v);
        func_001A5BA0(v);
    }
    if (*(u32 *)((char *)arg0 + 4) == 0x96) {
        func_00165170(0x206, 0x380060, (char *)arg0 + 0x50, 2560.0f);
    }
}

extern void func_001A6140(void *);
extern void func_001A64E8(void *);
void func_00197358(void *arg0);
void func_00197368(void *arg0);

/* ER-225: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00196F40(void *arg0) {
    f32 sp[4]; /* filled and never read: the game makes these stores (ruling 3.18) */
    void *temp_16;

    func_001E9B0C(sp, 0, 0x10);
    sp[3] = 1.0f;
    func_001A5DE0(arg0, 1.0f);
    if (*(s32 *)((char *)arg0 + 4) == 0x20) {
        func_001A6140(arg0);
        temp_16 = arg0 + 0x50;
        func_00165170(0x20D, 0x30007F, temp_16, 2560.0f);
        func_00165170(0x20D, 0x440070, temp_16, 2560.0f);
    }
    if (*(s32 *)((char *)arg0 + 4) == 1) {
        *(s32 *)((char *)arg0 + 4) = 0xB5;
        *(s32 *)((char *)arg0 + 0x18) = 2;
        func_001A64E8(arg0);
        func_00197358(arg0);
        func_00197368(arg0);
    }
}

extern const Vec4A D_00355EC0;
extern void func_00197358(void *arg0);
extern void func_00197368(void *arg0);
extern s32 func_001A4EA0(void *);
extern s32 func_001A53E8(void *);
extern s32 func_001A58B0(void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the two scales in locals first; three
   callees declared s32 (void *) (Unconfirmed readings). Names, types and offsets are Unconfirmed readings. */
void func_00197028(void *arg0) {
    Vec4A v[2];
    s32 r;
    u32 t;
    f32 f;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    v[1] = D_00355EC0;
    if (*(u32 *)((char *)arg0 + 4) == 0xB4) {
        func_001A5360(arg0, &v[0]);
        func_001A53E8(&v[0]);
        func_00197358(arg0);
        func_00165170(0x212, 0x36007F, (char *)arg0 + 0x50, 2560.0f);
        func_00165170(0x1FF, 0x44007F, (char *)arg0 + 0x50, 2560.0f);
    }
    if (*(u32 *)((char *)arg0 + 4) == 0x69) {
        func_001A4EA0(arg0);
        func_001A58B0((char *)arg0 + 0x50);
        func_00165170(0x1FF, 0x3C007F, (char *)arg0 + 0x50, 2560.0f);
        func_00165170(0x216, 0x360070, (char *)arg0 + 0x50, 2560.0f);
    }
    if (*(u32 *)((char *)arg0 + 4) >= 0x5A) {
        func_00197368(arg0);
        func_001A5DE0(arg0, 1.0f);
    }
    t = *(u32 *)((char *)arg0 + 4);
    if (t - 0x59 < 0x10) {
        f = (f32)(0x69 - t) * 0.0625f;
        func_0017D108(&v[1], f);
    } else if (t - 0x23 < 0x36) {
        f = (f32)(t - 0x23) * 0.015625f;
        func_0017D108(&v[1], f);
    }
    if (*(u32 *)((char *)arg0 + 4) == 0x69) {
        func_001C9B18((s32)D_0034C0B0, (char *)arg0 + 0x50);
        r = func_0017C738(arg0, 4, 3.0f);
        if (r != 0 && (r & 0x201)) {
            func_00165170(0x216, 0x340070, (char *)arg0 + 0x50, 2560.0f);
        }
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the two scale cases each with its own
   call. Names, types and offsets are Unconfirmed readings. */
void func_00197288(void *arg0) {
    f32 sp[4];
    u32 n;

    func_0017CC28(sp, 1, 1.0f);
    n = *(u32 *)((char *)arg0 + 4);
    if (n > 0x30) {
        func_0017D108(sp, (f32)(0x40 - n) * 0.0625f);
    } else {
        func_0017D108(sp, (f32)n / 48.0f);
    }
}

/* ER-113: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00197358(void *arg0) {
    func_00113238(*(s32 *)((char *)(*(void **)((char *)arg0 + 0x24)) + 4), 0);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00197368(void *arg0) {
    void *temp_4;

    temp_4 = *(void **)((char *)(*(void **)((char *)arg0 + 0x24)) + 4);
    if (*(u16 *)((char *)temp_4 + 0xE8) & 1) {
        func_001132B0(temp_4);
    }
}

extern void func_00197590(void);

/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00197390(void *arg0) {
    func_0017D900(arg0, 0);
    if (func_0017CE38(arg0) != NULL) {
        *(s16 *)arg0 = 0;
        return;
    }
    *(s32 *)((char *)arg0 + 4) = 0x3C;
    *(s8 *)((char *)arg0 + 0x78) = 0;
    func_001650E8(0x204, 0x3C006C);
    func_00197590();
}


/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001973F8(char *arg0) {
    Vec4A v[4]; /* v[0] - v[2] filled and never read: the game makes these stores (ruling 3.18) */
    f32 f;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355D10;
    if (*(u32 *)(arg0 + 4) >= 0x2C && *(u32 *)(arg0 + 4) <= 0x3C) {
        f = (f32)(0x3C - *(u32 *)(arg0 + 4)) * 0.0625f;
        v[3].v[1] = 24.0f;
        v[3].v[0] = 24.0f;
        v[3].v[2] = 0.0f;
        func_0017D108(&v[3], f);
    }
    if (*(u32 *)(arg0 + 4) < 0x2C) {
        f = (f32)*(u32 *)(arg0 + 4) / 44.0f;
        v[3].v[1] = 24.0f;
        v[3].v[0] = 24.0f;
        v[3].v[2] = 0.0f;
        func_0017D108(&v[3], f);
    }
    if (*(u32 *)(arg0 + 4) == 0x3C) {
        func_001BCCF8((func_001BBC00((s16 *)D_001FF8B0, (s16 *)*(s32 *)(arg0 + 0x70)) << 5) / 10);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00197590);

extern void func_00197B28(void);

/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001977E8(void *arg0) {
    func_0017D900(arg0, 0);
    if (func_0017CE38(arg0) != NULL) {
        *(s16 *)arg0 = 0;
        return;
    }
    *(s32 *)((char *)arg0 + 4) = 0x70;
    *(s8 *)((char *)arg0 + 0x78) = 0;
    func_001650E8(0x204, 0x3C006C);
    func_00197B28();
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00197850);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00197B28);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00197F40(void) {
    Vec4A v[4];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355D10;
    D_00248880[2] = 0x3C;
    D_00248880[3] = 0x1E;
    v[2].v[0] = 0.0f;
    v[2].v[1] = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 3.0f + 1.0f;
    *(s64 *)D_00248880 = 0x6007E105DD40B5A0;
    D_00248880[4] = 0;
    D_00248880[5] = 0;
    D_00248880[6] = 0;
    v[0].v[3] = 0.0f;
    v[0].v[2] = 16777200.0f;
    D_002488A0[0] = 0.000001f;
    D_002488A0[1] = 0.000001f;
    D_002488A0[2] = 0.999999f;
    D_002488A0[3] = 0.999999f;
    func_0017CC28(v[3].v, 3, 0.5f);
    func_0017CC28(&D_002488A0[5], 3, 0.5f);
    v[0].v[0] = (2368.0f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 640.0f) * 16.0f;
    v[0].v[1] = (2160.0f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 224.0f) * 16.0f;
    func_00158AD8(0x2A, 0x35, &v[0], &v[1], &v[2], &v[3]);
}

extern s32 D_001FF52C[];


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the 0xA0-byte block copied as a struct
   assignment (Blk160); a pointer local for D_001FF390; D_001FF52C as an array. Names, types and offsets are
   Unconfirmed readings. */
void func_00198158(void *arg0) {
    Blk160 *temp_5;
    char *g;

    func_0017D900(arg0, 0);
    func_001650E8(0x214, 0x370050);
    temp_5 = func_0017CE38(arg0);
    if (temp_5 != NULL) {
        *(Blk160 *)arg0 = *temp_5;
        g = (char *)D_001FF390;
        *(s32 *)(g + 0x19C) = 0x6CC;
        *(s32 *)((char *)arg0 + 4) = 2;
        *(u16 *)temp_5 = 0;
        return;
    }
    D_001FF52C[0] = 0x708;
    *(s32 *)((char *)arg0 + 4) = 2;
    *(s8 *)((char *)arg0 + 0x78) = 0;
}

extern void func_00198368(void);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a Vec4A copy (ruling 3.15's type); pointer
   locals for the first reads and a second one just before the last; the stores in each branch. Names, types and
   offsets are Unconfirmed readings. */
void func_00198218(void *arg0) {
    Vec4A sp;
    u8 *q;
    u8 *p = (u8 *)D_001FF390;

    sp = D_00355D10;
    if (*(s32 *)(p + 0x19C) >= 0x6CC) {
        f32 f = (f32)(0x708 - *(s32 *)(p + 0x19C)) / 60.0f;
        sp.v[0] = 8.0f;
        sp.v[1] = 8.0f;
        sp.v[2] = 4.0f;
        func_0017D108(&sp, f);
    }
    if (*(s32 *)(p + 0x19C) < 0x3C) {
        f32 f = (f32)*(u32 *)((char *)arg0 + 4) / 60.0f;
        sp.v[0] = 8.0f;
        sp.v[1] = 8.0f;
        sp.v[2] = 4.0f;
        func_0017D108(&sp, f);
    }
    if (!((D_0035B810 + 0x10) & 0x1F)) {
        func_00198368();
    }
    q = (u8 *)D_001FF390;
    if (*(s32 *)(q + 0x19C) > 0) {
        *(s32 *)((char *)arg0 + 4) = 2;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00198368);

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001984E8(char *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)(arg0 + 4) = 0xA;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s32 *)(arg0 + 0x1C) = 0;
    *(s8 *)(arg0 + 0x78) = 1;
}

extern void (*D_0034C2A0[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00198538(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C2A0[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_00198580(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 0;
        func_0017D968(0xE, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        *(s32 *)(arg0 + 0x18) = 1;
        *(u32 *)(arg0 + 4) = 0x8DU;
        *(s32 *)(arg0 + 0x10) = 0x8D;
        func_00165170(0x1FB, 0x3C006C, arg0 + 0x50, 2560.0f);
    }
}

extern s32 func_001A66D8(void *);
extern void func_001A6AD8(void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a switch inside the nonzero case, the two
   calls in the zero case. Names, types and offsets are Unconfirmed readings. */
void func_00198618(s8 *arg0) {
    char *p;
    s32 r;

    func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
    D_0034BFA0[0](arg0);
    r = func_0017C738(arg0, 2, 0.0f);
    if (r != 0) {
        switch (r) {
        case 0x100:
        case 0x200:
        case 1:
            p = (char *)arg0 + 0x50;
            func_00165170(0x200, 0x48006C, p, 2560.0f);
            func_00165170(0x201, 0x48006C, p, 2560.0f);
            *(s32 *)(arg0 + 4) = 0x3D;
            *(s32 *)(arg0 + 0x18) = 2;
            *(s8 *)(arg0 + 0x78) = 0;
            break;
        }
    } else {
        func_001A66D8(arg0);
        func_001A6AD8(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00198728);

extern const Vec4A D_00355F00;
extern void func_001A6BA0(void *, s32);

/* ER-286: from ER-225's m2c draft by hand, the D_00355F00 copy moved first (ordersearch climb, recipes 2.70); the two
   stack vectors as the file's Vec4A (ruling 3.15). Names, types and offsets are Unconfirmed readings. */
void func_001989A8(char *arg0) {
    Vec4A v[2];
    char *t;

    v[0] = D_00355F00;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s32 *)(arg0 + 0x1C) = 0;
    v[1] = D_00355BE0;
    *(s32 *)(arg0 + 4) = 0x3C;
    func_001A6BA0(arg0, 0x3C);
    D_00248880[0] = 1;
    D_00248880[7] = 0;
    t = (char *)D_00248880 + 0x1C;
    D_00248880[1] = 0;
    *(u8 *)(t + 2) |= 0x10;
    func_00113238(*(s32 *)((char *)func_00158AD8(0x8A, 0xA, arg0 + 0x50, arg0 + 0x60, &v[0], &v[1]) + 4), 0);
    func_0017D900(arg0, 0);
}

extern void (*D_0034C2B0[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_00198A70(void *arg0) {
    D_0034C2B0[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_001989A8's Vec4A v[2] form (ruling
   3.15's type); func_00165128 with its two arguments. Names, types and offsets are Unconfirmed readings. */
void func_00198AA8(char *arg0) {
    Vec4A v[2];
    char *t;
    char *r;
    void *p;

    v[0] = D_00355F00;
    v[1] = D_00355BE0;
    if (*(u32 *)(arg0 + 4) == 0x3C) {
        *(s8 *)(arg0 + 0x7B) = func_00165128(0x20E, 0x48006C);
    }
    D_00248880[0] = 1;
    D_00248880[7] = 0;
    t = (char *)D_00248880 + 0x1C;
    D_00248880[1] = 0;
    *(u8 *)(t + 2) |= 0x10;
    func_001A6BA0(arg0, *(s32 *)(arg0 + 4));
    r = (char *)func_00158AD8(0x8A, 0xA, arg0 + 0x50, arg0 + 0x60, &v[0], &v[1]);
    if (*(u32 *)(arg0 + 4) < 0x29) {
        p = *(void **)(r + 4);
        if (*(u16 *)((char *)p + 0xE8) & 1) {
            func_001132B0(p);
        }
    }
    if (*(u32 *)(arg0 + 4) == 1) {
        *(u32 *)(arg0 + 0x18) = *(u32 *)(arg0 + 4);
        *(u32 *)(arg0 + 4) = 0x29;
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a clone of func_001989A8 (Vec4A v[2],
   ruling 3.15's type); func_00165080 with its two arguments. Names, types and offsets are Unconfirmed readings. */
void func_00198BB0(char *arg0) {
    Vec4A v[2];
    char *t;

    v[0] = D_00355F00;
    v[1] = D_00355BE0;
    if (*(s32 *)(arg0 + 4) == 0x28) {
        func_00165080(*(s8 *)(arg0 + 0x7B), 0);
        func_001650E8(0x20F, 0x48006C);
    }
    D_00248880[0] = 1;
    D_00248880[7] = 0;
    t = (char *)D_00248880 + 0x1C;
    D_00248880[1] = 0;
    *(u8 *)(t + 2) |= 0x10;
    func_001A6BA0(arg0, 0);
    func_00158AD8(0x8A, 0xA, arg0 + 0x50, arg0 + 0x60, &v[0], &v[1]);
    if (*(s32 *)(arg0 + 4) == 1) {
        *(s32 *)(arg0 + 0x18) = 2;
        *(s32 *)(arg0 + 4) = 0x3D;
    }
}

extern void func_001A6D30(void *);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_00198C98(char *arg0) {
    Vec4A v[2];
    f32 f;
    f32 g;

    f = (f32)*(u32 *)(arg0 + 4) / 60.0f;
    v[0] = D_00355F00;
    v[1] = D_00355BE0;
    if (*(u32 *)(arg0 + 4) >= 0x1E && *(u32 *)(arg0 + 4) <= 0x3C) {
        g = (f32)(0x3C - *(u32 *)(arg0 + 4)) / 30.0f;
        v[1].v[1] = 0.0f;
        v[1].v[0] = 16.0f;
        v[1].v[2] = 24.0f;
        func_0017D108(&v[1], g);
    } else if (*(u32 *)(arg0 + 4) < 0x1E) {
        g = (f32)*(u32 *)(arg0 + 4) / 30.0f;
        v[1].v[1] = 0.0f;
        v[1].v[0] = 16.0f;
        v[1].v[2] = 24.0f;
        func_0017D108(&v[1], g);
    }
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    func_001A6BA0(arg0, 0);
    func_001CA048(&v[1], &v[1], f);
    func_00158AD8(0x8A, 0xA, arg0 + 0x50, arg0 + 0x60, &v[0], &v[1]);
    if (*(s32 *)(arg0 + 4) == 0x3C) {
        func_001A6D30(arg0);
        func_0017D730(0xF0);
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00198EA8(void *arg0) {
    if (func_0017CE38(arg0) != NULL) {
        *(s16 *)arg0 = 0;
        return;
    }
    func_0017CF10(arg0, 96.0f);
    *(s32 *)((char *)arg0 + 4) = 0xC8;
    *(s32 *)((char *)arg0 + 0x14) = 0x20;
    *(s32 *)((char *)arg0 + 0x10) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00198F08);

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_00199660(char *arg0) {
    f32 t;
    f32 t2;

    func_0017D328(arg0);
    t = func_001E3EC8(*(f32 *)(arg0 + 0x64)) * 32.0f;
    *(f32 *)(arg0 + 0x50) -= t * func_001E3DE0(*(f32 *)(arg0 + 0x60));
    *(f32 *)(arg0 + 0x54) -= func_001E3EC8(*(f32 *)(arg0 + 0x60)) * 32.0f;
    t2 = func_001E3DE0(*(f32 *)(arg0 + 0x64)) * 32.0f;
    *(f32 *)(arg0 + 0x58) -= t2 * func_001E3DE0(*(f32 *)(arg0 + 0x60));
    *(s32 *)(arg0 + 4) = 0x3C;
    *(s32 *)(arg0 + 0x10) = 0x3C;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s8 *)(arg0 + 0x78) = 1;
}

extern void (*D_0034C2C0[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00199718(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C2C0[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00199760);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00199AE0);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_00199D48);

extern void (*D_0034C2C8[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_00199E08(void *arg0) {
    D_0034C2C8[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

extern void func_001A7130(s32, f32 fparg0);
extern void func_001A75D0(s32, f32 fparg0, f32 fparg1);
extern void func_001A7BD0(void *);
extern void func_0019A3D0(void *arg0);
extern void func_0019A3E0(void *arg0);
extern void func_001A7418(s32 arg0, f32 fparg0, f32 fparg1);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a u32 conversion of the remaining time;
   the later callees declared as their definitions. Names, types and offsets are Unconfirmed readings. */
void func_00199E40(char *arg0) {
    f32 a;
    f32 b;
    u32 t;

    if (*(u32 *)(arg0 + 4) >= 0x3C) {
        a = (f32)(u32)(0xB4 - *(u32 *)(arg0 + 4)) / 120.0f;
        b = (f32)(u32)(0xB4 - *(u32 *)(arg0 + 4)) / 120.0f;
    } else {
        b = 1.0f;
        a = 1.0f;
    }
    func_001A75D0((s32)arg0, a, b);
    func_001A7418((s32)arg0, a, b);
    func_001A7130((s32)arg0, (f32)(u32)(0xB4 - *(u32 *)(arg0 + 4)) / 180.0f);
    t = *(u32 *)(arg0 + 4);
    if (t == 1) {
        func_001A7BD0(arg0);
        func_0019A3D0(arg0);
        func_0019A3E0(arg0);
        *(u32 *)(arg0 + 0x18) = t;
        *(u32 *)(arg0 + 4) = 0x5B;
    }
}

extern void func_001A8668(void *);
extern void func_001A81B0(void *);
extern void func_001A7D78(void *);
extern void func_001A7FD0(void *);

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eA); func_001960A8's shape; func_001A8668 /
   func_001A81B0 / func_001A7D78 / func_001A7FD0 declared void (void *) (results unused). Names, types and offsets
   are Unconfirmed readings. */
void func_00199FC8(char *arg0) {
    Vec4A v;
    f32 f;
    u32 t;
    s32 r;

    f = 1.0f;
    if (*(u32 *)(arg0 + 4) >= 0x26) {
        if (*(u32 *)(arg0 + 4) - 0x26 < 0x20) {
            f = (f32)(*(u32 *)(arg0 + 4) - 0x26) * 0.03125f;
        }
        func_001A75D0((s32)arg0, 1.0f, f);
        func_001A7418((s32)arg0, 1.0f, 1.0f);
    } else {
        func_001A7418((s32)arg0, 1.0f, (f32)*(u32 *)(arg0 + 4) / 38.0f);
    }
    func_001A7130((s32)arg0, 1.0f);
    func_0019A3E0(arg0);
    func_001A8668(arg0);
    if (*(u32 *)(arg0 + 4) - 0x42 < 5) {
        func_001A81B0(arg0);
    }
    if (*(u32 *)(arg0 + 4) == 0x46) {
        func_001A7D78(arg0);
        func_001A7FD0(arg0);
        func_00165170(0x216, 0x3C006C, arg0 + 0x50, 2560.0f);
    }
    t = *(u32 *)(arg0 + 4);
    if (t - 0x30 < 0x11) {
        f = (f32)(0x40 - t) * 0.0625f;
        v.v[0] = v.v[1] = v.v[2] = 128.0f;
        func_0017D108(&v, f);
    } else if (t < 0x30) {
        v.v[0] = v.v[1] = v.v[2] = 128.0f;
        func_0017D108(&v, 1.0f);
    }
    if (*(u32 *)(arg0 + 4) == 0x46) {
        func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
        r = func_0017C738(arg0, 4, 3.0f);
        if (r != 0 && (r & 0x201)) {
            func_00165170(0x1F5, 0x3C006C, arg0 + 0x50, 2560.0f);
        }
    }
    if (*(u32 *)(arg0 + 4) == 0x5A) {
        func_00165170(0x212, 0x30007F, arg0 + 0x50, 2560.0f);
    }
    if (*(u32 *)(arg0 + 4) == 1) {
        *(u32 *)(arg0 + 4) = 0x41;
        *(s32 *)(arg0 + 0x18) = 2;
    }
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the scale computed before the three 128.0f
   stores. Names, types and offsets are Unconfirmed readings. */
void func_0019A288(void *arg0) {
    f32 sp[4];
    u32 n;
    f32 t;

    n = *(u32 *)((char *)arg0 + 4);
    if (n < 0x41) {
        t = (f32)n * 0.015625f;
        sp[0] = sp[1] = sp[2] = 128.0f;
        func_0017D108(sp, t);
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00195DA8's shape with func_0017CC28.
   Names, types and offsets are Unconfirmed readings. */
void func_0019A300(void *arg0) {
    f32 v[4];
    u32 t;

    func_0017CC28(v, 5, 1.0f);
    t = *(u32 *)((char *)arg0 + 4);
    if (t > 48) {
        func_0017D108(v, (f32)(0x40 - t) * 0.0625f);
        return;
    }
    func_0017D108(v, (f32)t / 48.0f);
}

/* ER-113: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0019A3D0(void *arg0) {
    func_00113238(*(s32 *)((char *)(*(void **)((char *)arg0 + 0x24)) + 4), 0);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0019A3E0(void *arg0) {
    void *temp_4;

    temp_4 = *(void **)((char *)(*(void **)((char *)arg0 + 0x24)) + 4);
    if (*(u16 *)((char *)temp_4 + 0xE8) & 1) {
        func_001132B0(temp_4);
    }
}

/* ER-286: from ER-225's m2c draft by hand: the float zero and the 1 in locals (the game keeps 0.0 in $f1 and one $v0
   for the three 1 stores), the byte store last and the store order found by ordersearch (recipes 2.70). Names,
   types and offsets are Unconfirmed readings. */
void func_0019A408(char *arg0) {
    f32 z;
    s32 n;

    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    z = 0.0f;
    n = 1;
    *(f32 *)(arg0 + 0x40) = 1.0f;
    *(s32 *)(arg0 + 4) = n;
    *(s32 *)(arg0 + 0x10) = n;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(f32 *)(arg0 + 0x48) = z;
    *(f32 *)(arg0 + 0x44) = z;
    *(s8 *)(arg0 + 0x78) = n;
}

extern void (*D_0034C2D8[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_0019A470(void *arg0) {
    D_0034C2D8[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0019A4A8(void *arg0) {
    *(s32 *)((char *)arg0 + 0x18) = 1;
    *(s32 *)((char *)arg0 + 4) = 0x12D;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0019A4C0);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0019A7E8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0019ACD8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0019B270);

extern s32 D_001FF530[];

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_001929F0's shape with its own values.
   Names, types and offsets are Unconfirmed readings. */
void func_0019B610(void *arg0) {
    s32 *p;
    u8 *a;

    func_0017D900(arg0, 0);
    func_001650E8(0x206, 0x360050);
    p = func_0017CE38(arg0);
    if (p != NULL) {
        *(Blk160 *)arg0 = *(Blk160 *)p;
        a = (u8 *)D_001FF390;
        *(s32 *)(a + 0x1A0) = 0x23A;
        *(s32 *)((char *)arg0 + 4) = 2;
        *(s16 *)p = 0;
        return;
    }
    D_001FF530[0] = 0x258;
    *(s32 *)((char *)arg0 + 4) = 2;
    *(s32 *)((char *)arg0 + 0x18) = 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0019B6D0);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0019B808);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0019B998(void *arg0) {
    *(s32 *)((char *)arg0 + 4) = 2;
}

void func_0019B9A8(void) {
}

extern s32 func_001AA4D8(void *arg0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the failure path as a label reached by
   goto from the earlier tests. Names, types and offsets are Unconfirmed readings. */
void func_0019B9B0(void *arg0) {
    f32 sp[4];
    void **p;

    if (func_0017CE38(arg0) != NULL) {
        goto fail;
    }
    p = func_0017C500(sp);
    if (p == NULL || sp[0] > 2048.0f) {
        goto fail;
    }
    *(void ***)((char *)arg0 + 0x20) = p;
    if (func_001AA4D8(arg0) != 0) {
fail:
        *(s32 *)((char *)arg0 + 4) = 0x40;
        *(s32 *)((char *)arg0 + 0x18) = 3;
        return;
    }
    *(s8 *)((char *)arg0 + 0x78) = 1;
    *(s32 *)((char *)arg0 + 4) = 0x5A;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    func_0017D710(p, 0x120);
}

extern void (*D_0034C2F0[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_0019BA58(void *arg0) {
    D_0034C2F0[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

extern void func_001A9948(void *);
extern void func_001A9DF8(void *);
extern void func_0019BDB0(void *);
void func_0019BDC0(void *arg0);

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0019BA90(void *arg0) {
    u32 temp_3;
    u32 temp_3_2;

    temp_3 = *(u32 *)((char *)arg0 + 4);
    if (temp_3 >= 0x1FU) {
        func_001A9948(arg0);
    } else if (temp_3 == 0x1E) {
        func_001A9DF8(arg0);
        func_0019BDB0(arg0);
        func_0019BDC0(arg0);
    }
    temp_3_2 = *(u32 *)((char *)arg0 + 4);
    if (temp_3_2 == 1) {
        *(u32 *)((char *)arg0 + 0x18) = temp_3_2;
        *(u32 *)((char *)arg0 + 4) = 0xC7U;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0019BB08);

void func_0019BCD8(void) {
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00196C00's shape with mode 0. Names,
   types and offsets are Unconfirmed readings. */
void func_0019BCE0(void *arg0) {
    f32 sp[4];
    u32 t;

    func_0017CC28(sp, 0, 1.0f);
    t = *(u32 *)((char *)arg0 + 4);
    if (t > 0x30) {
        func_0017D108(sp, (f32)(0x40 - t) * 0.0625f);
    } else {
        func_0017D108(sp, (f32)t / 48.0f);
    }
}

/* ER-113: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0019BDB0(void *arg0) {
    func_00113238(*(s32 *)((char *)(*(void **)((char *)arg0 + 0x24)) + 4), 0);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0019BDC0(void *arg0) {
    void *temp_4;

    temp_4 = *(void **)((char *)(*(void **)((char *)arg0 + 0x24)) + 4);
    if (*(u16 *)((char *)temp_4 + 0xE8) & 1) {
        func_001132B0(temp_4);
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the success / failure paths with a goto;
   success stores 4, 0x18, 0x78. Names, types and offsets are Unconfirmed readings. */
void func_0019BDE8(void *arg0) {
    f32 sp[4];
    void **temp_2;

    if (func_0017CE38(arg0) == NULL) {
        temp_2 = func_0017C500(sp);
        if (temp_2 != NULL && !(sp[0] > 2048.0f)) {
            *(void ***)((char *)arg0 + 0x20) = temp_2;
            if (func_001AB410(arg0) == 0) {
                goto ok;
            }
        }
    }
    *(s32 *)((char *)arg0 + 4) = 0x40;
    *(s32 *)((char *)arg0 + 0x18) = 3;
    return;
ok:
    *(s32 *)((char *)arg0 + 4) = 0x3C;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 1;
    func_0017D710(temp_2, 0x131);
}

extern void (*D_0034C300[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_0019BE90(void *arg0) {
    D_0034C300[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0019BEC8);

extern void func_001AA548(s32);
extern void func_001AAE40(void *, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; an early return, then a switch with case 1
   / 0x200 calling. Names, types and offsets are Unconfirmed readings. */
void func_0019BFA0(s8 *arg0) {
    s32 temp_2;

    func_001AAE40(arg0, *(s32 *)((char *)arg0 + 4));
    if ((u32)*(s32 *)((char *)arg0 + 4) >= 2U) {
        return;
    }
    *(s32 *)((char *)arg0 + 4) = 0x5B;
    *(s32 *)((char *)arg0 + 0x18) = 2;
    func_001AA548((s32)arg0);
    func_0017CD10((s32)arg0);
    func_001C9B18(D_0034C0B0, arg0 + 0x50);
    temp_2 = func_0017C738(arg0, 2, 0.25f);
    if (temp_2 == 0) return;
    switch (temp_2) {
    case 0x100:
        break;
    case 1:
    case 0x200:
        func_00165170(0x1F5, 0x480080, arg0 + 0x50, 2560.0f);
        break;
    }
}

extern void func_001AB1C8(void *, s32);
/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_0019C078(void *arg0) {
    func_001AB1C8(arg0, *(s32 *)((char *)arg0 + 4));
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00195DA8's shape with mode 1. Names,
   types and offsets are Unconfirmed readings. */
void func_0019C080(void *arg0) {
    f32 v[4];
    u32 t;

    func_0017CC28(v, 1, 1.0f);
    t = *(u32 *)((char *)arg0 + 4);
    if (t > 48) {
        func_0017D108(v, (f32)(0x40 - t) * 0.0625f);
        return;
    }
    func_0017D108(v, (f32)t / 48.0f);
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
void func_0019C150(void *arg0) {
    f32 temp_f0;
    f32 temp_f20;
    void *temp_17;

    temp_f0 = func_0017D7F0(arg0);
    temp_f20 = -(*(f32 *)((char *)((*(void **)((char *)arg0 + 0x74))) + 0x18));
    (*(f32 *)((char *)arg0 + 0x34)) = (f32) (temp_f20 * func_001E3EC8(temp_f0));
    temp_17 = (*(void **)((char *)arg0 + 0x74));
    (*(f32 *)((char *)arg0 + 0x30)) = (f32) ((*(f32 *)((char *)temp_17 + 0x18)) * func_001E3DE0(temp_f0));
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; u32 conversions; stores [2], [1], [0].
   Names, types and offsets are Unconfirmed readings. */
void func_0019C1C8(void *arg0, f32 *arg1) {
    u32 t;
    f32 v;

    t = *(u32 *)((char *)arg0 + 4);
    if (t < 30) {
        v = (f32)t / 30.0f;
    } else {
        v = func_001E3EC8((f32)((u32)D_0035B810 & 0x1F) * 0.03125f * 6.2831855f) * 0.05f + 1.0f;
    }
    arg1[2] = v;
    arg1[1] = v;
    arg1[0] = v;
}

extern s32 (*D_0034BFA8[])(s8 *);
/* ER-322: helper G: cases 1, 2, then 0 beside default holding the func_0017C738 test (ruling 3.9), so the second
   func_0017D968 copy is not merged; arg0 + 0x50 inline. Names, types and offsets are Unconfirmed readings. */
s32 func_0019C2A0(s8 *arg0) {
    void *p;
    func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
    switch (D_0034BFA8[0](arg0)) {
    case 1:
        *(s32 *)(arg0 + 4) = 1;
        return 1;
    case 2:
        p = func_0017D968(0x10, (s32)(arg0 + 0x50), (s32)(arg0 + 0x60), *(s32 *)(arg0 + 0x70), *(s32 *)(arg0 + 0xC));
        *(s32 *)(arg0 + 4) = 1;
        *(s32 *)((char *)p + 0x74) = *(s32 *)(arg0 + 0x74);
        return 1;
    case 0: /* ruling 3.9: explicit case label beside default (the game's compare tree) */
    default:
        if (func_0017C738(arg0, 2, 1.0f) != 0) {
            p = func_0017D968(0x10, (s32)(arg0 + 0x50), (s32)(arg0 + 0x60), *(s32 *)(arg0 + 0x70), *(s32 *)(arg0 + 0xC));
            *(s32 *)(arg0 + 4) = 1;
            *(s32 *)((char *)p + 0x74) = *(s32 *)(arg0 + 0x74);
            return 1;
        }
    }
    return 0;
}

extern void func_00113C30(char *a0, s32 a1, void *a2);

/* ER-322: helper D: the stores in the game's order (climb); func_00113C30 declared as its definition in
   text_001000C0. Names, types and offsets are Unconfirmed readings. */
s32 func_0019C3A0(char *arg0) {
    Vec4A v[4];
    f32 d;
    s32 i;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    if (*(char **)(arg0 + 8) == NULL || (*(u8 *)(*(char **)(arg0 + 8) + 0x5A) & 0x80)) {
        return 1;
    }
    if (D_0035B810 & 1) {
        func_00113C30(**(char ***)(arg0 + 8), 0x1A, v[0].v);
        func_00113C30(**(char ***)(arg0 + 8), 0x1D, v[1].v);
    } else {
        func_00113C30(**(char ***)(arg0 + 8), 0x1D, v[0].v);
        func_00113C30(**(char ***)(arg0 + 8), 0x1A, v[1].v);
    }
    d = func_00111480(v[0].v, (char *)&v[1]);
    D_002488A0[0] = d;
    if (d < 30.0f) {
        D_00248880[1] = 0;
        D_00248880[2] = 1;
        D_00248880[7] = 0;
        D_00248880[0] = 1;
        D_002488A0[1] = v[0].v[0];
        D_002488A0[2] = v[0].v[1];
        D_002488A0[3] = v[0].v[2];
        D_00248880[4] = 1;
        D_00248880[5] = 0x64;
        D_00248880[6] = 0;
        ((s8 *)D_00248880)[0x1F] = 0;
        for (i = 0; i < 2; i++) {
            func_001E9B0C(&v[2], 0, 0x10);
            v[2].v[3] = 1.0f;
            func_001E9B0C(&v[3], 0, 0x10);
            v[3].v[3] = 128.0f;
            v[2].v[1] = 0.5f;
            v[2].v[0] = 0.5f;
            v[2].v[2] = 0.1f;
            func_0017CC28(v[3].v, 7, 1.0f);
            func_00158AD8(0xB, 0x2B, &v[1], arg0 + 0x60, &v[2], &v[3]);
        }
    }
    *(s32 *)(arg0 + 4) = 0xC9;
    *(f32 *)(arg0 + 0x50) = (v[0].v[0] + v[1].v[0]) * 0.5f;
    *(f32 *)(arg0 + 0x54) = (v[0].v[1] + v[1].v[1]) * 0.5f;
    *(f32 *)(arg0 + 0x58) = (v[0].v[2] + v[1].v[2]) * 0.5f;
    return 0;
}

extern const Vec4A D_00355C80;

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_0019C610(char *arg0) {
    Vec4A v[3];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    v[1] = D_00355C70;
    v[2] = D_00355C80;
    if ((*(s32 *)(arg0 + 0x14) & 7) == 0) {
        D_00248880[0] = 0xC;
        D_00248880[1] = 8;
        D_00248880[7] = 0;
        D_002488A0[4] = 1.0471976f;
        v[1].v[1] = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 2.75f + 0.75f;
        func_001C9B18((s32)&v[0], arg0 + 0x50);
        v[0].v[0] += 32.0f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 64.0f;
        v[0].v[1] += 32.0f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 64.0f;
        v[0].v[2] += 32.0f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 64.0f;
        func_0017CC28(v[2].v, 7, 0.25f);
        func_0017CC28(&D_002488A0[5], 7, 1.0f);
        func_00158AD8(0x22, 0x10, &v[0], arg0 + 0x60, &v[1], &v[2]);
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00162A40 with its own four arguments;
   early returns; two angle wraps (in place, then into a new local). Names, types and offsets are Unconfirmed
   readings. */
s32 func_0019C7F8(void *arg0) {
    char *p = arg0;
    f32 sp[4];
    char *a;
    char *b;
    f32 d;
    f32 r;
    f32 t;
    f32 u;
    f32 x;
    f32 w;

    a = p + 0x50;
    b = p + 0x60;
    func_001E9B0C(sp, 0, 0x10);
    sp[3] = 1.0f;
    sp[0] = *(f32 *)(p + 0x34);
    sp[1] = *(f32 *)(p + 0x38);
    sp[2] = *(f32 *)(p + 0x3C);
    func_00162A40(a, b, sp, 3.1415927f);
    d = func_00111480(sp, a);
    r = d * 1.5707964f / *(f32 *)(p + 0x30);
    if (*(s32 *)(p + 0x1C) != 0) {
        func_001C9B18((s32)D_0034C0B0, a);
        if (func_0017C738((s8 *)p, 2, *(f32 *)(p + 0x4C)) != 0) {
            *(s32 *)((char *)func_0017D968(0x10, (s32)a, (s32)b, *(s32 *)(p + 0x70), *(s32 *)(p + 0xC)) + 0x74) = *(s32 *)(p + 0x74);
            return 1;
        }
    }
    if (d < *(f32 *)(p + 0x48) * 64.0f) {
        return 1;
    }
    if (*(s32 *)(p + 0x14) > *(s32 *)(p + 0x28) && *(s32 *)(p + 0x28) != 0) {
        return 1;
    }
    x = r * 0.5f - r * ((f32)(func_001E9C70() & 0xFFFF) * 1.5258789e-05f);
    t = *(f32 *)(p + 0x60);
    t += x;
    *(f32 *)(p + 0x60) = t;
    if (3.1415927f < t) {
        t -= 6.2831855f;
    } else if (t < -3.1415927f) {
        t -= -6.2831855f;
    } else {
        t -= 0.0f;
    }
    *(f32 *)(p + 0x60) = t;
    w = *(f32 *)(p + 0x64) + (r * 0.5f - r * ((f32)(func_001E9C70() & 0xFFFF) * 1.5258789e-05f));
    *(f32 *)(p + 0x64) = w;
    if (3.1415927f < w) {
        u = w - 6.2831855f;
    } else if (w < -3.1415927f) {
        u = w - -6.2831855f;
    } else {
        u = w - 0.0f;
    }
    *(f32 *)(p + 0x64) = u;
    return 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00160CE0's shape, then two wraps in
   place. Names, types and offsets are Unconfirmed readings. */
void func_0019CA20(char *arg0, char *arg1) {
    float v[4];
    float r;
    float a;
    float b;
    float t;

    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    if (D_0035B810 & 1) {
        v[0] = *(float *)(arg1 + 4);
        v[1] = *(float *)(arg1 + 8);
        v[2] = *(float *)(arg1 + 0xC);
        r = func_00111480(v, arg0 + 0x50) * 0.5;
        func_001CA018(v, v, arg0 + 0x50);
        a = func_001E41B8(-v[0], -v[2]);
        a += 0.5235988f - (float)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 1.0471976f;
        b = a - ((3.1415927f < a) ? 6.2831855f : ((a < -3.1415927f) ? -6.2831855f : 0.0f));
        a = b;
        *(float *)(arg1 + 4) = *(float *)(arg0 + 0x50) - r * func_001E3EC8(a);
        *(float *)(arg1 + 8) = *(float *)(arg0 + 0x54);
        *(float *)(arg1 + 0xC) = *(float *)(arg0 + 0x58) - r * func_001E3DE0(a);
        return;
    }
    t = *(float *)(arg0 + 0x60) - (1.5707964f - (float)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 3.1415927f);
    *(float *)(arg0 + 0x60) = t;
    if (3.1415927f < t) t -= 6.2831855f; else if (t < -3.1415927f) t -= -6.2831855f; else t -= 0.0f;
    *(float *)(arg0 + 0x60) = t;
    t = *(float *)(arg0 + 0x64) - (1.5707964f - (float)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 3.1415927f);
    *(float *)(arg0 + 0x64) = t;
    if (3.1415927f < t) t -= 6.2831855f; else if (t < -3.1415927f) t -= -6.2831855f; else t -= 0.0f;
    *(float *)(arg0 + 0x64) = t;
}

extern s16 D_001FF8B8[];

/* ER-184: by hand from the m2c draft (run er171s0; the early exit written first, recipes 2.42); names and types Unconfirmed. */
s32 func_0019CC70(void *arg0) {
    char **pp;

    pp = *(char ***)((char *)arg0 + 0x20);
    if (pp == NULL) {
        return 0;
    }
    return (D_001FF8B8[0] - *(s16 *)(*(char **)(*pp + 0x11C) + 0x198)) >= 0x32;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a one-sided angle wrap as x - (cond ? 2pi
   : 0.0f); a float local per step; the 0x44 store after the 0x48 subtraction. Names, types and offsets are
   Unconfirmed readings. */
void func_0019CCA8(f32 *arg0, f32 *arg1, f32 *arg2, f32 r) {
    f32 t;
    f32 r2;
    f32 u;
    f32 d;
    s32 a;
    s32 b;
    f32 *ca;
    f32 *sb;
    f32 *sa;
    f32 *cb;

    r2 = arg0[17] + 0.024543693f;
    arg0[17] = r2;
    d = r2 - ((3.1415927f < r2) ? 6.2831855f : 0.0f);
    u = arg0[18] - 0.05711987f;
    arg0[17] = d;
    arg0[18] = u;
    t = u + ((u < -3.1415927f) ? 6.2831855f : 0.0f);
    arg0[18] = t;
    a = (s32)((arg0[17] * 4096.0f) / 6.2831855f) & 0xFFF;
    b = (s32)((t * 4096.0f) / 6.2831855f) & 0xFFF;
    ca = (f32 *)(((a + 0x400) * 4) + (char *)D_001F0380);
    sb = (f32 *)((b * 4) + (char *)D_001F0380);
    sa = (f32 *)((a * 4) + (char *)D_001F0380);
    cb = (f32 *)(((b + 0x400) * 4) + (char *)D_001F0380);
    arg1[0] = arg0[20] + r * *ca * *sb;
    arg1[1] = arg0[21] + r * *sa;
    arg1[2] = arg0[22] + r * *ca * *cb;
    arg2[0] = arg0[20] - r * *ca * *sb;
    arg2[1] = arg0[21] - r * *sa;
    arg2[2] = arg0[22] - r * *ca * *cb;
}

extern void func_0019D090(void *, void *, f32 *, f32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; % 2048 / % 4096; func_0019D090 declared
   (void *, void *, f32 *, f32) from its code. Names, types and offsets are Unconfirmed readings. */
void func_0019CE20(char *arg0, f32 s) {
    f32 v[4];
    s32 i;
    s32 j;
    f32 r;
    f32 c;

    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    i = (func_001E9C70() % 2048 + 0xC00) & 0xFFF;
    j = func_001E9C70() % 4096;
    r = s * 32.0f;
    c = r * D_001F0380[i + 0x400];
    v[0] = *(f32 *)(arg0 + 0x50) - c * D_001F0380[j];
    v[1] = *(f32 *)(arg0 + 0x54) - r * D_001F0380[i];
    v[2] = *(f32 *)(arg0 + 0x58) - c * D_001F0380[j + 0x400];
    func_0019D090(arg0, arg0 + 0x50, v, s);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; Vec4A v[2] copies (ruling 3.15's type);
   the zero stores in the game's order. Names, types and offsets are Unconfirmed readings. */
void func_0019CF58(char *arg0, f32 *arg1, f32 *arg2) {
    Vec4A v[2];
    f32 d;

    v[0] = D_00355BD0;
    v[1] = D_00355BE0;
    d = func_00111480(arg1, (char *)arg2);
    D_002488A0[0] = d;
    if (!(d < 50.0f)) {
        D_002488A0[1] = arg2[0];
        D_00248880[7] = 0;
        D_00248880[0] = 1;
        D_002488A0[2] = arg2[1];
        D_002488A0[3] = arg2[2];
        D_00248880[2] = 2;
        D_00248880[4] = 1;
        D_00248880[5] = 0x64;
        D_00248880[1] = 0;
        D_00248880[6] = 0;
        *((s8 *)D_00248880 + 0x1F) = 0;
        v[0].v[1] = 0.25f;
        v[0].v[0] = 0.25f;
        v[0].v[2] = 0.125f;
        func_0017CC28(v[1].v, 4, 2.0f);
        func_00158AD8(0xB, 0x2B, arg1, arg0 + 0x60, &v[0], &v[1]);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0019D090);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0019D1F0);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0019D380);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_0017D7A8's dropped arguments
   restored; early return of 1; the larger of the two results. Names, types and offsets are Unconfirmed readings. */
s32 func_0019D5C0(void *arg0, f32 *arg1) {
    f32 sp[2];

    if (func_0017D7A8(arg0, &sp[0], &sp[1], 0.05f) != 0) {
        return 1;
    }
    *arg1 = (sp[1] < sp[0]) ? sp[0] : sp[1];
    return 0;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_0019D620(char *arg0) {
    Vec4A v[3];
    f32 z;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    v[1] = D_00355BD0;
    v[2] = D_00355BE0;
    z = 0.0f;
    D_00248880[0] = 0xC;
    D_00248880[1] = 4;
    D_002488A0[3] = z;
    D_00248880[7] = 0;
    D_002488A0[2] = z;
    D_002488A0[1] = z;
    func_0017CC28(v[2].v, 2, 0.5f);
    func_0017CC28(&D_002488A0[5], 4, 1.0f);
    func_001C9B18((s32)&v[0], arg0 + 0x60);
    v[0].v[0] += 1.5707964f;
    v[0].v[1] = z;
    v[1].v[0] = z;
    v[1].v[1] = 4.0f;
    func_00158AD8(0x17, 0x12, arg0 + 0x50, &v[0], &v[1], &v[2]);
    v[1].v[0] = z;
    v[1].v[1] = 2.0f;
    func_0017CC28(&D_002488A0[5], 2, 1.0f);
    func_00158AD8(0x3B, 0x12, arg0 + 0x50, &v[0], &v[1], &v[2]);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the angle wrap written as three
   subtractions (pi < t: t -= 2pi; t < -pi: t -= -2pi; else t -= 0.0f), which gives the game's bc1tl / bc1fl and a
   sub.s in each path. Names, types and offsets are Unconfirmed readings. */
void func_0019D7A8(void *arg0) {
    f32 temp_f1;

    temp_f1 = (*(f32 *)((char *)arg0 + 0x4C)) - (*(f32 *)((char *)arg0 + 0x64));
    if (3.1415927f < temp_f1) {
        temp_f1 -= 6.2831855f;
    } else if (temp_f1 < -3.1415927f) {
        temp_f1 -= -6.2831855f;
    } else {
        temp_f1 -= 0.0f;
    }
    (*(f32 *)((char *)arg0 + 0x4C)) = (f32) (*(f32 *)((char *)arg0 + 0x64));
    (*(f32 *)((char *)arg0 + 0x68)) = (f32) (((*(f32 *)((char *)arg0 + 0x68)) * 0.9f) + (2.0f * temp_f1));
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0019D808);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0019DD48);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_0019E038(void *arg0) {
    Vec4A v[4];
    f32 y;
    f32 z;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    if (*(s32 *)((char *)arg0 + 4) == 0x3C || *(s32 *)((char *)arg0 + 4) == 0x2D || *(s32 *)((char *)arg0 + 4) == 0x28) {
        if (func_0017D670((f32 *)((char *)arg0 + 0x50), &y) != 0) {
            z = 0.0f;
            D_00248880[0] = 0x30;
            D_00248880[1] = 0x18;
            D_00248880[7] = 0;
            D_002488A0[3] = z;
            D_002488A0[2] = z;
            D_002488A0[1] = z;
            D_002488A0[7] = 64.0f;
            D_002488A0[6] = 64.0f;
            D_002488A0[5] = 64.0f;
            func_001C9B18((s32)&v[0], (char *)arg0 + 0x50);
            v[0].v[1] = y - 5.0f;
            v[1].v[0] = 1.5707964f;
            v[1].v[2] = z;
            v[1].v[1] = z;
            v[1].v[3] = 1.0f;
            v[2].v[0] = 6.0f;
            v[2].v[1] = 16.0f;
            v[2].v[2] = z;
            func_0017CC28(v[3].v, 4, 1.0f);
            func_00158AD8(0x2A, 0x12, &v[0], &v[1], &v[2], &v[3]);
        }
    }
}

extern void func_0019E3B0(void *, f32 *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a float zero local for the last three stores, 0x64 written
   last (recipes 2.70, 2.71) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_0019E1D0(void *arg0, f32 *arg1, f32 fparg0) {
    f32 temp_f0;
    f32 z;
    void **temp_18;
    void *temp_2;

    temp_18 = (*(void ***)((char *)arg0 + 0x20));
    if (temp_18 == NULL) {
        (*(f32 *)((char *)arg1 + 0)) = ((*(f32 *)((char *)D_001FF340 + 0)) - 1024.0f) + ((f32) (func_001E9C70() & 0xFFFF) * 0.000015258789f * 2048.0f);
        (*(f32 *)((char *)arg1 + 4)) = (f32) (*(f32 *)((char *)D_001FF340 + 4));
        (*(f32 *)((char *)arg1 + 8)) = (f32) (((*(f32 *)((char *)D_001FF340 + 8)) - 1024.0f) + ((f32) (func_001E9C70() & 0xFFFF) * 0.000015258789f * 2048.0f));
        func_0019E3B0(arg0, arg1);
    } else if (fparg0 < 1024.0f) {
        func_001C9B18(arg1, *temp_18 + 0x90);
        func_001C9B18(arg0 + 0x50, *temp_18 + 0x90);
        (*(f32 *)((char *)arg1 + 4)) = (f32) ((*(f32 *)((char *)arg1 + 4)) + 125.0f);
        (*(f32 *)((char *)arg0 + 0x54)) = (f32) (((*(f32 *)((char *)arg0 + 0x54)) + 125.0f) - 1536.0f);
    } else {
        temp_f0 = func_001114E8(*temp_18 + 0x90, D_001FF340);
        temp_2 = *temp_18;
        (*(f32 *)((char *)arg1 + 0)) = (*(f32 *)((char *)D_001FF340 + 0)) + ((((*(f32 *)((char *)temp_2 + 0x90)) - (*(f32 *)((char *)D_001FF340 + 0))) * 1024.0f) / temp_f0);
        (*(f32 *)((char *)arg1 + 4)) = (f32) (*(f32 *)((char *)temp_2 + 0x94));
        (*(f32 *)((char *)arg1 + 8)) = (f32) ((*(f32 *)((char *)D_001FF340 + 8)) + ((((*(f32 *)((char *)temp_2 + 0x98)) - (*(f32 *)((char *)D_001FF340 + 8))) * 1024.0f) / temp_f0));
        func_0019E3B0(arg0, arg1);
    }
    z = 0.0f;
    (*(f32 *)((char *)arg0 + 0x68)) = z;
    (*(f32 *)((char *)arg0 + 0x60)) = -1.5707964f;
    (*(f32 *)((char *)arg0 + 0x64)) = z;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; arg1[1] assigned in each branch, then
   raised by 125; the call; 0x54 lowered by 1536. Names, types and offsets are Unconfirmed readings. */
void func_0019E3B0(void *arg0, f32 *arg1) {
    f32 sp[4];

    if (func_0017D670(arg1, sp) != 0) {
        arg1[1] = D_001FF474[0];
    } else {
        arg1[1] = sp[0];
    }
    arg1[1] += 125.0f;
    func_001C9B18((char *)arg0 + 0x50, arg1);
    *(f32 *)((char *)arg0 + 0x54) -= 1536.0f;
}

extern void func_001D76D0(float *, float *, float);

/* ER-171: drafted with m2c (tools/m2c_bulk.py --plain), frame array split into typed locals; names, types and offsets are Unconfirmed readings. */
void func_0019E438(void *arg0, void *arg1) {
    f32 r[4][4];
    f32 m[4][4];
    f32 v[4];
    s32 temp_2;

    func_001E9B0C(v, 0, 0x10);
    v[2] = 0.0f;
    v[3] = 0.0f;
    temp_2 = (s32) ((*(f32 *)((char *)arg0 + 0x68) * 4096.0f) / 6.2831855f) & 0xFFF;
    v[1] = D_001F0380[temp_2];
    v[0] = D_001F0380[temp_2 + 0x400];
    func_001D7820(m[0], D_001F5780, -*(f32 *)((char *)arg0 + 0x64));
    func_001D7778(m[0], m[0], *(f32 *)((char *)arg0 + 0x60));
    func_001D76D0(m[0], m[0], 0.0f);
    func_001D7450(r, m[0]);
    func_001C9F60(v, r, v);
    func_001CA0C0(v, v);
    *(f32 *)arg1 = (f32) (*(f32 *)((char *)arg0 + 0x50) - (v[0] * 64.0f));
    *(f32 *)((char *)arg1 + 4) = (f32) (*(f32 *)((char *)arg0 + 0x54) - (v[1] * 64.0f));
    *(f32 *)((char *)arg1 + 8) = (f32) (*(f32 *)((char *)arg0 + 0x58) - (v[2] * 64.0f));
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0019E590);

extern void func_0019EA50(void *, f32 *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a float zero local for the last three stores, 0x64 written
   last (recipes 2.70, 2.71) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_0019E870(void *arg0, f32 *arg1, f32 fparg0) {
    f32 temp_f0;
    f32 z;
    void **temp_18;
    void *temp_2;

    temp_18 = (*(void ***)((char *)arg0 + 0x20));
    if (temp_18 == NULL) {
        (*(f32 *)((char *)arg1 + 0)) = ((*(f32 *)((char *)D_001FF340 + 0)) - 1024.0f) + ((f32) (func_001E9C70() & 0xFFFF) * 0.000015258789f * 2048.0f);
        (*(f32 *)((char *)arg1 + 4)) = (f32) (*(f32 *)((char *)D_001FF340 + 4));
        (*(f32 *)((char *)arg1 + 8)) = (f32) (((*(f32 *)((char *)D_001FF340 + 8)) - 1024.0f) + ((f32) (func_001E9C70() & 0xFFFF) * 0.000015258789f * 2048.0f));
        func_0019EA50(arg0, arg1);
    } else if (fparg0 < 1024.0f) {
        func_001C9B18(arg1, *temp_18 + 0x90);
        func_001C9B18(arg0 + 0x50, *temp_18 + 0x90);
        (*(f32 *)((char *)arg1 + 4)) = (f32) ((*(f32 *)((char *)arg1 + 4)) + 125.0f);
        (*(f32 *)((char *)arg0 + 0x54)) = (f32) (((*(f32 *)((char *)arg0 + 0x54)) + 125.0f) - 1536.0f);
    } else {
        temp_f0 = func_001114E8(*temp_18 + 0x90, D_001FF340);
        temp_2 = *temp_18;
        (*(f32 *)((char *)arg1 + 0)) = (*(f32 *)((char *)D_001FF340 + 0)) + ((((*(f32 *)((char *)temp_2 + 0x90)) - (*(f32 *)((char *)D_001FF340 + 0))) * 1024.0f) / temp_f0);
        (*(f32 *)((char *)arg1 + 4)) = (f32) (*(f32 *)((char *)temp_2 + 0x94));
        (*(f32 *)((char *)arg1 + 8)) = (f32) ((*(f32 *)((char *)D_001FF340 + 8)) + ((((*(f32 *)((char *)temp_2 + 0x98)) - (*(f32 *)((char *)D_001FF340 + 8))) * 1024.0f) / temp_f0));
        func_0019EA50(arg0, arg1);
    }
    z = 0.0f;
    (*(f32 *)((char *)arg0 + 0x68)) = z;
    (*(f32 *)((char *)arg0 + 0x60)) = -1.5707964f;
    (*(f32 *)((char *)arg0 + 0x64)) = z;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; arg1[1] assigned in each branch, then
   raised by 125. Names, types and offsets are Unconfirmed readings. */
void func_0019EA50(void *arg0, f32 *arg1) {
    f32 sp[4];

    if (func_0017D670(arg1, sp) != 0) {
        arg1[1] = D_001FF474[0];
    } else {
        arg1[1] = sp[0];
    }
    arg1[1] = arg1[1] + 125.0f;
    func_001C9B18((s32)((char *)arg0 + 0x50), arg1);
    *(f32 *)((char *)arg0 + 0x54) = *(f32 *)((char *)arg0 + 0x54) - 1536.0f;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_001A0858's shape (y lowered by 192,
   returns 1 / 0). Names, types and offsets are Unconfirmed readings. */
s32 func_0019EAD8(void *arg0) {
    f32 v[4];
    f32 y;

    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    func_001C9B18((s32)v, (char *)arg0 + 0x50);
    v[1] -= 192.0f;
    if (func_0017D670(v, &y) != 0) {
        return 1;
    }
    *(f32 *)((char *)arg0 + 0x54) = y - 5.0f;
    return 0;
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the null test returns first, the compare written t > 0
   (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
f32 func_0019EB60(void *arg0) {
    void **p;
    char *q;
    f32 t;
    f32 v;

    p = *(void ***)((char *)arg0 + 0x20);
    if (p == NULL) {
        return 1.0f;
    }
    q = *p;
    t = *(f32 *)(q + 0x118);
    if (t > 0.0f) {
        v = t * 0.5f;
    } else {
        v = *(f32 *)(q + 0x114);
    }
    return v / 25.0f;
}

extern s32 D_0034BFD0[];

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eD); Vec4A v[5]; arg0 + 0x50 written in each
   func_00158AD8 call; the % 160 conversion in a local; the angle wrap as three subtractions; the stores in a
   climbed order. Names, types and offsets are Unconfirmed readings. */
void func_0019EBC0(void *arg0) {
    Vec4A v[5];
    f32 w;
    u32 n;
    f32 a;
    f32 t;

    func_001E9B0C(&v[0], 0, 0x10);
    w = 1.0f;
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BD0;
    func_001C9B18((s32)&v[4], D_0034BFD0);
    n = *(u32 *)((char *)arg0 + 4);
    if (n < 0x3C) {
        w = (f32)n / 60.0f;
    }
    v[1].v[0] = 3.1415927f - (f32)(u32)(D_0035B810 & 0x7F) * 6.2831855f * 0.0078125f;
    t = (f32)((u32)D_0035B810 % 160);
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    v[1].v[1] = 3.1415927f - t * 6.2831855f / 160.0f;
    func_001C9B18((s32)&v[0], &v[1]);
    func_001CA048(&v[3], &v[2], D_001F0380[(D_0035B810 * 12) & 0xFFF] * 0.2f * w + w);
    func_00158AD8(0x17, 0xA, (char *)arg0 + 0x50, &v[0], &v[3], &v[4]);
    D_00248880[1] = 0;
    D_00248880[0] = 1;
    D_00248880[7] = 0;
    v[0].v[0] = 1.5707964f;
    v[0].v[1] = 0.0f;
    v[0].v[2] = 0.0f;
    func_001C9FE8(&v[0], &v[0], &v[1]);
    a = v[0].v[0];
    if (3.1415927f < a) {
        a -= 6.2831855f;
    } else if (a < -3.1415927f) {
        a -= -6.2831855f;
    } else {
        a -= 0.0f;
    }
    v[0].v[0] = a;
    func_001CA048(&v[3], &v[2], D_001F0380[(D_0035B810 * 6) & 0xFFF] * 0.2f * w + w);
    func_00158AD8(0x17, 0xA, (char *)arg0 + 0x50, &v[0], &v[3], &v[4]);
    D_00248880[0] = 1;
    v[0].v[1] = 1.5707964f;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    v[0].v[0] = 0.0f;
    v[0].v[2] = 0.0f;
    func_001C9FE8(&v[0], &v[0], &v[1]);
    a = v[0].v[0];
    if (3.1415927f < a) {
        a -= 6.2831855f;
    } else if (a < -3.1415927f) {
        a -= -6.2831855f;
    } else {
        a -= 0.0f;
    }
    v[0].v[0] = a;
    func_001CA048(&v[3], &v[2], D_001F0380[(D_0035B810 * 8) & 0xFFF] * 0.2f * w + w);
    func_00158AD8(0x17, 0xA, (char *)arg0 + 0x50, &v[0], &v[3], &v[4]);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; Vec4A v[3] (ruling 3.15's type); the next
   index in a local. Names, types and offsets are Unconfirmed readings. */
void func_0019EFC0(void *arg0) {
    Vec4A v[3];
    f32 s;
    f32 f;
    u32 n;
    u32 i;
    u32 j;

    v[0] = D_00355BD0;
    n = *(u32 *)((char *)arg0 + 4);
    v[1] = D_00355BE0;
    v[2] = D_00355BE0;
    s = 1.0f;
    if (n < 0x3C) {
        s = (f32)n / 60.0f;
    }
    i = (u32)(D_0035B810 & 0xFF) >> 5;
    j = (i + 1) & 7;
    f = (f32)(u32)(D_0035B810 & 0x1F) * 0.03125f;
    func_001CA048(&v[1], (char *)D_0034BFB0 + i * 16, f);
    func_001CA048(&v[2], (char *)D_0034BFB0 + j * 16, 1.0f - f);
    func_001C9FE8(&v[1], &v[1], &v[2]);
    func_001CA048(&v[0], &v[0], s);
    func_00158AD8(0x22, 9, (char *)arg0 + 0x50, (char *)arg0 + 0x60, &v[0], &v[1]);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0019F158);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0019F440);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a cleared vector with w = 1.0f, early
   returns. Names, types and offsets are Unconfirmed readings. */
s32 func_0019F898(void *arg0) {
    f32 sp[8];
    f32 d;
    void *temp_16;

    func_001E9B0C(sp, 0, 0x10);
    sp[3] = 1.0f;
    temp_16 = *(void **)((char *)arg0 + 0x20);
    if ((u32)(*(s32 *)((char *)arg0 + 4) - 0x3D) >= 0x293U) {
        return 1;
    }
    if (temp_16 == NULL) {
        return 1;
    }
    if (*(u16 *)((char *)temp_16 + 0) == 0 || func_0017D408(temp_16, &sp[4]) != 0) {
        *(void **)((char *)arg0 + 0x20) = NULL;
        return 1;
    }
    d = func_00111480((char *)arg0 + 0x50, (char *)temp_16 + 0x50);
    sp[4] = d;
    if (d <= *(f32 *)((char *)*(void **)((char *)arg0 + 0x74) + 4) + *(f32 *)((char *)*(void **)((char *)temp_16 + 0x74) + 4)) {
        return 2;
    }
    return 0;
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_0017D968 with its five arguments; the
   angle wrap as three subtractions. Names, types and offsets are Unconfirmed readings. */
void func_0019F958(void *arg0) {
    f32 sp[4];
    char *q;
    f32 t;

    q = *(char **)((char *)arg0 + 0x20);
    func_001E9B0C(sp, 0, 0x10);
    t = *(f32 *)((char *)arg0 + 0x64) + 3.1415927f;
    sp[3] = 1.0f;
    sp[1] = t;
    sp[0] = -*(f32 *)((char *)arg0 + 0x60);
    if (3.1415927f < t) {
        t -= 6.2831855f;
    } else if (t < -3.1415927f) {
        t -= -6.2831855f;
    } else {
        t -= 0.0f;
    }
    sp[1] = t;
    func_0017D968(0x42, (s32)((char *)arg0 + 0x50), (s32)(q + 0x60), *(s32 *)((char *)arg0 + 0x70), 0);
    *(s16 *)q = 0;
    func_00165170(0x209, 0x3C006C, (char *)arg0 + 0x50, 2560.0f);
    func_001BCD30(*(u8 *)(*(char **)(q + 0x74) + 0x2D));
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0019FA38);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_0019FD10);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a cleared vector with w = 1.0f; early
   returns; the distance in its own local. Names, types and offsets are Unconfirmed readings. */
s32 func_001A0148(void *arg0) {
    f32 sp[4];
    f32 d;
    char *p;

    func_001E9B0C(sp, 0, 0x10);
    sp[3] = 1.0f;
    p = *(char **)((char *)arg0 + 0x20);
    if ((u32)(*(s32 *)((char *)arg0 + 4) - 0x3D) >= 0x293) {
        return 1;
    }
    if (p == NULL) {
        return 1;
    }
    if (*(u16 *)p == 0 || func_0017D408(p, &d) != 0) {
        *(void **)((char *)arg0 + 0x20) = NULL;
        return 1;
    }
    d = func_00111480((f32 *)((char *)arg0 + 0x50), p + 0x50);
    if (d <= *(f32 *)(*(char **)((char *)arg0 + 0x74) + 4) + *(f32 *)(*(char **)(p + 0x74) + 4)) {
        return 2;
    }
    return 0;
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the angle computed first; Vec4A v[4]
   (ruling 3.15's type); D_00248880[1] before [7]. Names, types and offsets are Unconfirmed readings. */
void func_001A0208(s32 arg0, s32 arg1) {
    Vec4A v[4];
    f32 f;

    f = (f32)arg1 / 180.0f;
    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    D_00248880[0] = 1;
    v[1].v[3] = 1.0f;
    v[2] = D_00355DA0;
    v[3] = D_00355BE0;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    func_001CA048(&v[2], &v[2], f);
    func_0017CC28(v[3].v, 4, 2.0f);
    func_00158AD8(0x7D, 0xA, (void *)(arg0 + 0x50), &v[1], &v[2], &v[3]);
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001A0330(s32 arg0, s32 arg1, f32 fparg0) {
    Vec4A v[4]; /* v[0] filled and never read: the game makes these stores (ruling 3.18) */
    f32 f;
    f32 g;
    f32 z;

    f = (f32)arg1 / 180.0f;
    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355DA0;
    v[3] = D_00355BE0;
    z = 0.0f;
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    v[1].v[2] = z;
    D_00248880[7] = 0;
    v[1].v[0] = z;
    v[1].v[1] = (f32)(u32)(D_0035B810 & 0xF) * 6.2831855f * 0.0625f;
    v[2].v[1] = 18.0f;
    g = f * 5.0;
    v[2].v[2] = g;
    v[2].v[0] = g;
    func_0017CC28(v[3].v, 4, fparg0 * 0.5f);
    func_00158AD8(0x7E, 0xA, (void *)(arg0 + 0x50), &v[1], &v[2], &v[3]);
}

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eA); Vec4A v[4]; the random value in its own
   local; the table index kept unfolded ((r + 0x400) << 2). Names, types and offsets are Unconfirmed readings. */
void func_001A04D8(s32 arg0, s32 arg1) {
    Vec4A v[4];
    f32 f;
    f32 g;
    f32 h;
    s32 r;
    s32 t;
    s32 n;

    t = func_001E9C70();
    f = (f32) arg1 / 180.0f;
    r = t % 4096;
    g = f * 350.0f;
    h = f * 10.0f + 3.0f;
    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    func_001C9B18((s32) &v[0], (void *) (arg0 + 0x50));
    v[1].v[1] = 0.0f;
    v[1].v[0] = 1.5707964f;
    v[1].v[2] = 0.0f;
    v[0].v[0] -= g * D_001F0380[r];
    v[0].v[2] -= g * *(f32 *)((char *)D_001F0380 + ((r + 0x400) << 2));
    n = arg1 / 6;
    D_002488A0[0] = h;
    D_00248880[1] = 0xF;
    D_00248880[7] = 0;
    D_002488A0[1] = 0.1f;
    D_002488A0[2] = 0.09817477f;
    D_00248880[0] = n + 0x1E;
    func_0017CC28(v[3].v, 4, 1.0f);
    func_0017CC28(&D_002488A0[5], 4, 0.5f);
    func_00158AD8(0x21, 0x14, &v[0], &v[1], &v[2], &v[3]);
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001A06E0(void *arg0) {
    Vec4A v[3];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    v[1] = D_00355BD0;
    v[2] = D_00355BE0;
    D_00248880[0] = 0x28;
    D_00248880[1] = 0xF;
    D_00248880[7] = 0;
    D_002488A0[2] = 0.0f;
    D_002488A0[1] = 7.5f;
    D_002488A0[0] = 5.0f;
    func_0017CC28(v[2].v, 4, 1.0f);
    func_0017CC28(&D_002488A0[5], 4, 0.5f);
    v[1].v[1] = 0.0f;
    v[1].v[2] = 2.0f;
    v[1].v[0] = 2.0f;
    func_00158AD8(0x7F, 0xB, arg0, &v[0], &v[1], &v[2]);
}

void func_001A07F8(void) {
}

extern s32 func_001A0858(void *);

/* ER-184: by hand from the m2c draft (run er171s0; the early exit written first, recipes 2.42); names and types Unconfirmed. */
s32 func_001A0800(void *arg0) {
    char **pp;
    char *v;

    pp = *(char ***)((char *)arg0 + 0x20);
    if (pp == NULL) {
        return -1;
    }
    v = (char *)arg0 + 0x50;
    func_001C9B18((s32)v, *pp + 0x90);
    return (func_001A0858(v) == 0) ? 0 : -1;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a cleared vector with w = 1.0f, filled by
   func_001C9B18, its y lowered by 50; early return of -1. Names, types and offsets are Unconfirmed readings. */
s32 func_001A0858(void *arg0) {
    f32 v[4];
    f32 y;

    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    func_001C9B18((s32)v, arg0);
    v[1] -= 50.0f;
    if (func_0017D670(v, &y) != 0) {
        return -1;
    }
    *(f32 *)((char *)arg0 + 4) = y - 2.0f;
    return 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the clamp as a conditional, then an early
   return of 1.0f. Names, types and offsets are Unconfirmed readings. */
f32 func_001A08E0(s32 arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f1;
    f32 var_f3;

    temp_f0 = func_001114E8((s8 *) D_001FF340, arg0 + 0x50);
    var_f3 = (fparg0 - temp_f0 < 0.0f) ? 0.0f : fparg0 - temp_f0;
    if (temp_f0 < fparg0 * 0.5f) {
        return 1.0f;
    }
    return 2.0f * (var_f3 / fparg0);
}

extern const Vec4A D_00355DB0;

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_001A21B8's shape with the
   func_0017D670 branch. Names, types and offsets are Unconfirmed readings. */
void func_001A0960(f32 *arg0) {
    Vec4A v[4];
    f32 f;
    s32 i;
    s32 k;
    f32 a;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    D_00248880[0] = 0x28;
    v[1].v[3] = 1.0f;
    v[2] = D_00355DB0;
    v[3] = D_00355BE0;
    D_00248880[1] = 0xF;
    D_00248880[2] = 0;
    D_00248880[7] = 0;
    if (func_0017D670(arg0, &f) != 0) {
        D_00248880[3] = (s32)f;
    } else {
        D_00248880[3] = 0xF423F;
    }
    D_002488A0[4] = 0;
    func_0017CC28(v[3].v, 4, 1.0f);
    func_0017CC28(&D_002488A0[5], 4, 0.025f);
    i = 0xF;
    do {
        i--;
        D_002488A0[0] = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 6.0f + 6.0f;
        v[1].v[0] = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 0.3926991f + 0.7853982f;
        a = 3.1415927f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 6.2831855f;
        v[1].v[2] = 0.0f;
        v[1].v[1] = a;
        k = (s32)((a * 4096.0f) / 6.2831855f) & 0xFFF;
        func_001C9B18((s32)&v[0], arg0);
        v[0].v[0] -= D_001F0380[k] * 16.0f;
        v[0].v[2] -= D_001F0380[k + 0x400] * 16.0f;
        func_00158AD8(0x57, 0x20, &v[0], &v[1], &v[2], &v[3]);
    } while (i >= 0);
}

extern char *D_0035B8D4;

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; early returns (cross-jumped as in the game), the index as
   a 0x200-byte record (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
f32 func_001A0C08(void *arg0) {
    char *p;
    s16 n;

    p = *(char **)((char *)arg0 + 0x20);
    if (p == NULL) {
        return 0.0f;
    }
    n = *(s16 *)(D_0035B8D4 + *(u16 *)(p + 4) * 0x200 + 0x1A2);
    if (n <= 0) {
        return 0.0f;
    }
    return (f32)*(s16 *)(p + 0x64) / (f32)n;
}

extern void *func_001E9B0C(void *, s32, s32);
extern s32 D_00248880[];
extern f32 func_001A0D90(void *arg0);
extern f32 func_001A0C08(void *arg0);
extern void func_001CA048(void *, void *, f32);
extern s32 func_00158AD8(s32, s32, void *, void *, void *, void *);

/* ER-268: from ER-262's rs7 m2c draft; names, types and offsets are Unconfirmed readings. The two zero stores and
   the three f stores are written in the order that gives the game's schedule (x4 before x1C; sp[10], sp[9], sp[8]). */
void func_001A0C60(char *arg0, f32 w) {
    f32 sp[16];
    f32 f;

    func_001E9B0C(sp, 0, 0x10);
    sp[3] = 1.0f;
    func_001E9B0C(&sp[4], 0, 0x10);
    sp[7] = 1.0f;
    func_001E9B0C(&sp[8], 0, 0x10);
    sp[11] = 1.0f;
    func_001E9B0C(&sp[12], 0, 0x10);
    D_00248880[0] = 1;
    sp[15] = 128.0f;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    f = func_001A0D90(arg0);
    f = f * func_001A0C08(arg0);
    sp[10] = f;
    sp[9] = f;
    sp[8] = f;
    func_0017CC28(&sp[12], 3, 1.0f);
    func_001CA048(&sp[12], &sp[12], w);
    func_00158AD8(0x59, 9, arg0 + 0x50, arg0 + 0x60, &sp[8], &sp[12]);
}

/* ER-184: by hand from the m2c draft (run er171s0; the early exit written first, recipes 2.42); names and types Unconfirmed. */
f32 func_001A0D90(void *arg0) {
    char **pp;
    char *p;
    f32 a;
    f32 b;
    f32 r;

    pp = *(char ***)((char *)arg0 + 0x20);
    if (pp == NULL) {
        return 1.0f;
    }
    p = *pp;
    a = *(f32 *)(p + 0x114);
    b = *(f32 *)(p + 0x118) * 0.5f;
    if (a < b) {
        r = b;
    } else {
        r = a;
    }
    return (r / 6.25f) * 1.5f;
}

/* ER-184: by hand from the m2c draft (run er171s0; the early exit written first, recipes 2.42); names and types Unconfirmed. */
s32 func_001A0DF8(void *arg0) {
    char **pp;

    pp = *(char ***)((char *)arg0 + 0x20);
    if (pp == NULL) {
        return -1;
    }
    func_001C9B18((s32)((char *)arg0 + 0x50), *pp + 0x90);
    *(f32 *)((char *)arg0 + 0x54) = *(f32 *)((char *)arg0 + 0x54) - *(f32 *)(*pp + 0x118) * 0.5f;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A0E68);

extern const Vec4A D_00355D80;

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001A10E0(s32 arg0) {
    Vec4A v[4];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355D80;
    v[3] = D_00355BE0;
    D_00248880[0] = 0x40;
    D_00248880[1] = 0x10;
    D_00248880[7] = 0;
    D_002488A0[7] = 128.0f;
    D_002488A0[6] = 128.0f;
    D_002488A0[5] = 128.0f;
    D_002488A0[4] = 0.1308997f;
    func_001C9B18((s32)&v[0], (void *)(arg0 + 0x50));
    v[0].v[0] += 64.0f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 128.0f;
    v[0].v[1] += 64.0f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 128.0f;
    v[0].v[2] += 64.0f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 128.0f;
    v[2].v[2] = 6.0f;
    v[2].v[1] = 6.0f;
    v[2].v[0] = 6.0f;
    func_0017CC28(&D_002488A0[5], 4, 1.0f);
    func_0017CC28(v[3].v, 3, 1.0f);
    func_00158AD8(0x21, 0x10, &v[0], &v[1], &v[2], &v[3]);
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001A12C0(char *arg0) {
    Vec4A v[4]; /* v[0], v[1] filled and never read: the game makes these stores (ruling 3.18) */
    f32 d;
    f32 t;
    f32 w;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355D80;
    v[3] = D_00355BE0;
    D_00248880[0] = 0x28;
    D_00248880[1] = 0x10;
    D_00248880[2] = 0;
    if (func_0017D670((f32 *)(arg0 + 0x50), &d) != 0) {
        D_00248880[3] = (s32)d;
    } else {
        D_00248880[3] = 999999;
    }
    D_00248880[7] = 0;
    D_002488A0[4] = 0.0f;
    D_002488A0[0] = 15.0f;
    func_0017CC28(&D_002488A0[5], 3, 1.0 / (f32)D_00248880[0]);
    func_0017CC28(v[3].v, 3, 1.0f);
    v[2].v[2] = 0.3f;
    v[2].v[1] = 0.3f;
    v[2].v[0] = 0.3f;
    *(f32 *)(arg0 + 0x60) += -1.0f;
    t = *(f32 *)(arg0 + 0x64) + 3.1415927f;
    *(f32 *)(arg0 + 0x64) = t;
    if (3.1415927f < t) {
        w = t - 6.2831855f;
    } else if (t < -3.1415927f) {
        w = t - -6.2831855f;
    } else {
        w = t - 0.0f;
    }
    *(f32 *)(arg0 + 0x64) = w;
    func_00158AD8(0x74, 0x21, arg0 + 0x50, arg0 + 0x60, &v[2], &v[3]);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A1490);

/* ER-184: by hand from the m2c draft (run er171s0; the early exit written first, recipes 2.42); names and types Unconfirmed. */
s32 func_001A1838(void *arg0) {
    char *p;

    p = *(char **)((char *)arg0 + 0x20);
    if (p == NULL) {
        return -1;
    }
    if (*(s16 *)(p + 0x64) <= 0) {
        return -1;
    }
    func_001C9FE8((char *)arg0 + 0x50, *(char **)p + 0x90, (char *)arg0 + 0x40);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A1880);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A1B90);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001A1E10(void *arg0) {
    Vec4A v[4];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    func_001C9B18((s32)&v[0], arg0);
    v[0].v[1] -= 5.0f;
    D_00248880[0] = 0x28;
    D_00248880[1] = 0xF;
    D_00248880[7] = 0;
    func_0017CC28(v[3].v, 4, 1.0f);
    func_0017CC28(&D_002488A0[5], 4, 0.75f);
    D_002488A0[0] = 2.0f;
    D_002488A0[1] = 12.0f;
    D_002488A0[2] = 0.0f;
    v[2].v[2] = 1.0f;
    v[2].v[1] = 0.0f;
    v[2].v[0] = 1.0f;
    func_00158AD8(0x89, 0xB, &v[0], &v[1], &v[2], &v[3]);
    D_002488A0[0] = 3.0f;
    D_002488A0[1] = 8.0f;
    D_002488A0[2] = 0.0f;
    v[2].v[2] = 1.0f;
    v[2].v[1] = 0.0f;
    v[2].v[0] = 1.0f;
    func_00158AD8(0x89, 0xB, &v[0], &v[1], &v[2], &v[3]);
    D_002488A0[0] = 4.0f;
    D_002488A0[1] = 6.0f;
    D_002488A0[2] = 0.0f;
    v[2].v[2] = 1.0f;
    v[2].v[1] = 0.0f;
    v[2].v[0] = 1.0f;
    func_00158AD8(0x89, 0xB, &v[0], &v[1], &v[2], &v[3]);
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001A2000(void *arg0) {
    Vec4A v[4];
    f32 z;

    z = 0.0f;
    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    func_001C9B18((s32)&v[0], arg0);
    v[0].v[1] -= 10.0f;
    D_00248880[0] = 0x1E;
    D_00248880[1] = 0xA;
    D_00248880[7] = 0;
    func_0017CC28(v[3].v, 4, 1.0f);
    func_0017CC28(&D_002488A0[5], 4, 0.75f);
    D_002488A0[3] = z;
    D_002488A0[2] = z;
    D_002488A0[1] = z;
    v[2].v[0] = z;
    v[2].v[1] = 4.0f;
    func_00158AD8(0x29, 0x12, &v[0], &v[1], &v[2], &v[3]);
    v[2].v[0] = z;
    v[2].v[1] = 12.0f;
    func_00158AD8(0x29, 0x12, &v[0], &v[1], &v[2], &v[3]);
    v[2].v[0] = z;
    v[2].v[1] = 24.0f;
    func_00158AD8(0x29, 0x12, &v[0], &v[1], &v[2], &v[3]);
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; Vec4A v[4] (ruling 3.15's type); a
   counting-down do-while; stores in the game's order. Names, types and offsets are Unconfirmed readings. */
void func_001A21B8(void *arg0) {
    Vec4A v[4];
    s32 i;
    s32 k;
    f32 a;

    i = 0x1F;
    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[2] = D_00355DB0;
    v[3] = D_00355BE0;
    D_00248880[0] = 0x28;
    D_00248880[1] = 0xF;
    D_00248880[3] = 0xF423F;
    v[1].v[3] = 1.0f;
    D_00248880[2] = 0;
    D_00248880[7] = 0;
    D_002488A0[4] = 0;
    func_0017CC28(v[3].v, 4, 1.0f);
    func_0017CC28(&D_002488A0[5], 4, 0.025f);
    do {
        i--;
        D_002488A0[0] = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 6.0f + 6.0f;
        v[1].v[0] = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 0.3926991f + 0.7853982f;
        a = 3.1415927f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 6.2831855f;
        v[1].v[2] = 0.0f;
        v[1].v[1] = a;
        k = (s32)((a * 4096.0f) / 6.2831855f) & 0xFFF;
        func_001C9B18((s32)&v[0], arg0);
        v[0].v[0] -= D_001F0380[k] * 16.0f;
        v[0].v[2] -= D_001F0380[k + 0x400] * 16.0f;
        func_00158AD8(0x57, 0x20, &v[0], &v[1], &v[2], &v[3]);
    } while (i >= 0);
}

/* ER-184: by hand from the m2c draft (run er171s0; the early exit written first, recipes 2.42); names and types Unconfirmed. */
s32 func_001A2438(void *arg0) {
    char **pp;
    char *v;

    pp = *(char ***)((char *)arg0 + 0x20);
    if (pp == NULL) {
        return -1;
    }
    v = (char *)arg0 + 0x50;
    func_001C9B18((s32)v, *pp + 0x90);
    func_001A24A8(v);
    *(f32 *)((char *)arg0 + 0x54) = *(f32 *)((char *)arg0 + 0x54) - 5120.0f;
    return 0;
}

/* ER-171: drafted with m2c (tools/m2c_bulk.py --plain), frame array split into typed locals; names, types and offsets are Unconfirmed readings. */
void func_001A24A8(void *arg0) {
    f32 v[4];
    f32 h;
    f32 var_f0;

    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    func_001C9B18((s32)v, arg0);
    v[1] -= 160.0f;
    if (func_0017D670(v, &h) != 0) {
        var_f0 = *D_001FF474;
    } else {
        var_f0 = h;
    }
    *(f32 *)((char *)arg0 + 4) = var_f0;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001A2528(void *arg0, s32 arg1, f32 fparg0) {
    Vec4A v[4];
    f32 f;

    f = (f32)arg1 / 60.0f;
    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355DA0;
    v[3] = D_00355BE0;
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    v[1].v[2] = 0.0f;
    D_00248880[7] = 0;
    v[1].v[0] = -3.1415927f;
    v[1].v[1] = (f32)(u32)(D_0035B810 & 0xF) * 6.2831855f * 0.0625f;
    v[2].v[1] = f * 50.0f + 75.0f;
    v[2].v[2] = f * 3.0f;
    v[2].v[0] = f * 3.0f;
    func_0017CC28(v[3].v, 4, fparg0 * 0.5f);
    func_001C9B18((s32)&v[0], arg0);
    v[0].v[1] -= 600.0f;
    func_00158AD8(0x88, 0xA, &v[0], &v[1], &v[2], &v[3]);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; Vec4A v[2] (ruling 3.15's type); pointer
   locals for D_002488A0 / D_00248880; stores in a climbed order. Names, types and offsets are Unconfirmed readings. */
void func_001A26E8(char *arg0, char *arg1, f32 *arg2) {
    Vec4A v[2];
    f32 d;
    f32 *h;
    s32 *g;

    v[0] = D_00355BD0;
    v[1] = D_00355BE0;
    d = func_00111480((float *)arg1, (char *)arg2);
    h = D_002488A0;
    h[0] = d;
    if (!(d < 50.0f)) {
        g = D_00248880;
        h[1] = arg2[0];
        g[7] = 0;
        g[0] = 2;
        h[2] = arg2[1];
        h[3] = arg2[2];
        g[1] = 0;
        g[2] = 1;
        g[6] = 0;
        g[4] = 1;
        g[5] = 0x5F;
        *((s8 *)g + 0x1F) = 0;
        v[0].v[1] = 0.5f;
        v[0].v[0] = 0.5f;
        v[0].v[2] = 0.375f;
        func_0017CC28(v[1].v, 2, 2.0f);
        func_00158AD8(0xB, 0x2B, arg1, arg0 + 0x60, &v[0], &v[1]);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A2820);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A2BE0);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001A2F58(void *arg0, f32 fparg0) {
    Vec4A v[4];
    f32 s;
    s32 j;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    D_00248880[0] = 0x3C;
    D_00248880[1] = 0xA;
    D_00248880[7] = 0;
    D_002488A0[1] = -0.15f;
    D_002488A0[2] = 0.09817477f;
    D_002488A0[0] = 12.0f;
    func_0017CC28(&D_002488A0[5], 0, 1.0f);
    func_0017CC28(v[3].v, 0, 2.0f);
    j = (s32)((3.1415927f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 6.2831855f) * 4096.0f / 6.2831855f) & 0xFFF;
    v[0].v[0] = *(f32 *)((char *)arg0 + 0x50) - fparg0 * D_001F0380[j];
    v[0].v[1] = *(f32 *)((char *)arg0 + 0x54);
    v[0].v[2] = *(f32 *)((char *)arg0 + 0x58) - fparg0 * D_001F0380[j + 0x400];
    v[1].v[0] = 1.5707964f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 0.3926991f;
    s = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 3.0f + 2.0f;
    v[2].v[1] = s;
    v[2].v[0] = s;
    return func_00158AD8(0x56, 0x14, &v[0], &v[1], &v[2], &v[3]);
}

extern f32 D_002488B4[];
extern const Vec4A D_00355E20;
extern const Vec4A D_00355E30;

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_001A40A0's shape with the stores in
   order (the file's extern aligned from s32 to void, its caller uses it as a statement). Names, types and offsets
   are Unconfirmed readings. */
void func_001A3190(void *arg0) {
    float p[4];
    float d[4];
    Vec4A c;
    Vec4A s;
    f32 *q;
    f32 *b;
    f32 z;

    func_001E9B0C(p, 0, 0x10);
    p[3] = 1.0f;
    z = 0.0f;
    func_001E9B0C(d, 0, 0x10);
    D_00248880[0] = 0x78;
    c = D_00355E20;
    s = D_00355E30;
    b = D_002488B4;
    q = b - 5;
    d[1] = *(f32 *)((char *)arg0 + 0x64);
    D_00248880[1] = 0x1E;
    D_00248880[7] = 0;
    d[3] = 1.0f;
    d[2] = z;
    d[0] = z;
    func_0017CC28(b, 0, 1.0f);
    func_0017CC28(s.v, 0, 1.5f);
    q[0] = 10.0f;
    q[1] = 10.0f;
    q[2] = 0.19634955f;
    func_00158AD8(0x95, 0xB, (char *)arg0 + 0x50, d, &c, &s);
    q[2] = -0.19634955f;
    func_00158AD8(0x95, 0xB, (char *)arg0 + 0x50, d, &c, &s);
    q[0] = 24.0f;
    q[2] = z;
    q[1] = 6.0f;
    func_00158AD8(0x23, 0xB, (char *)arg0 + 0x50, d, &c, &s);
    q[0] = 16.0f;
    q[2] = z;
    q[1] = 9.0f;
    func_00158AD8(0x23, 0xB, (char *)arg0 + 0x50, d, &c, &s);
    q[0] = 8.5f;
    q[2] = z;
    q[1] = 12.0f;
    func_00158AD8(0x23, 0xB, (char *)arg0 + 0x50, d, &c, &s);
}


/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
void func_001A33B8(s32 arg0, f32 fparg0) {
    s32 sp[12];

    func_001E9B0C(sp, 0, 0x10);
    *(f32 *)((s8 *)sp + 0xC) = 1.0f;
    (*(s32 *)((char *)D_00248880 + 0)) = 1;
    *(Vec4A *)&sp[4] = D_00355DA0;
    *(Vec4A *)&sp[8] = D_00355D90;
    (*(s32 *)((char *)D_00248880 + 4)) = 0;
    (*(s32 *)((char *)D_00248880 + 0x1C)) = 0;
    *(s32 *)((s8 *)sp + 0x0) = 0;
    *(s32 *)((s8 *)sp + 0x4) = 0;
    *(s32 *)((s8 *)sp + 0x8) = 0;
    func_001CA048((f32 *) &sp[8], (f32 *) &sp[8], fparg0);
    func_00158AD8(0x96, 0xA, arg0 + 0x50, sp, &sp[4], &sp[8]);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A3490);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A3608);

extern s32 func_001A3738(void *);

/* ER-184: by hand from the m2c draft (run er171s0; the early exit written first, recipes 2.42); names and types Unconfirmed. */
s32 func_001A36E0(void *arg0) {
    char **pp;
    char *v;

    pp = *(char ***)((char *)arg0 + 0x20);
    if (pp == NULL) {
        return -1;
    }
    v = (char *)arg0 + 0x50;
    func_001C9B18((s32)v, *pp + 0x90);
    return (func_001A3738(v) == 0) ? 0 : -1;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a clone of func_001A0858: a cleared vector
   with w = 1.0f, filled by func_001C9B18, its y lowered by 50; early return of -1. Names, types and offsets are
   Unconfirmed readings. */
s32 func_001A3738(void *arg0) {
    f32 v[4];
    f32 y;

    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    func_001C9B18((s32)v, arg0);
    v[1] -= 50.0f;
    if (func_0017D670(v, &y) != 0) {
        return -1;
    }
    *(f32 *)((char *)arg0 + 4) = y - 2.0f;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A37C0);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A3A40);

extern const Vec4A D_00355E60;
extern const Vec4A D_00355E70;
/* ER-195: ER-198's base-pointer scan hit (recipes, ER-195): three 16-byte vectors copied from .rodata, declared
   const (the loads then schedule as the game's). Names, types and offsets are Unconfirmed readings. */
void func_001A3D00(s32 arg0, f32 f) {
    Vec4A a = D_00355E60;
    Vec4A b = D_00355E70;
    Vec4A c = D_00355BE0;

    func_001C9B18((s32)&a, (void *)(arg0 + 0x60));
    D_00248880[1] = 0;
    a.v[0] = 1.5707964f;
    D_00248880[0] = 1;
    D_00248880[7] = 0;
    func_0017CC28(c.v, 2, f);
    func_00158AD8(0x9D, 0xA, (void *)(arg0 + 0x50), &a, &b, &c);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A3DD8);

/* ER-184: by hand from the m2c draft (run er171s0; the early exit written first, recipes 2.42); names and types Unconfirmed. */
s32 func_001A3EC0(void *arg0) {
    char **pp;

    pp = *(char ***)((char *)arg0 + 0x20);
    if (pp == NULL) {
        return -1;
    }
    func_001C9B18((s32)((char *)arg0 + 0x50), *pp + 0x90);
    *(f32 *)((char *)arg0 + 0x54) = *(f32 *)((char *)arg0 + 0x54) - *(f32 *)(*pp + 0x118) * 0.5f;
    return 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_001A0858's shape with the store
   written in each branch. Names, types and offsets are Unconfirmed readings. */
void func_001A3F30(void *arg0) {
    f32 v[4];
    f32 y;

    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    func_001C9B18((s32)v, arg0);
    v[1] -= 50.0f;
    if (func_0017D670(v, &y) != 0) {
        *(f32 *)((char *)arg0 + 4) = D_001FF474[0] - 2.0f;
    } else {
        *(f32 *)((char *)arg0 + 4) = y - 2.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A3FC8);


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the stores through a pointer five floats
   below D_002488B4; one float zero local across the calls. Names, types and offsets are Unconfirmed readings. */
void func_001A40A0(char *arg0) {
    float p[4];
    float d[4];
    Vec4A c;
    Vec4A s;
    f32 *q;
    f32 *b;
    f32 z;

    func_001E9B0C(p, 0, 0x10);
    p[3] = 1.0f;
    z = 0.0f;
    func_001E9B0C(d, 0, 0x10);
    D_00248880[0] = 0x50;
    c = D_00355E20;
    s = D_00355E30;
    b = D_002488B4;
    q = b - 5;
    d[1] = *(f32 *)(arg0 + 0x64);
    D_00248880[1] = 0xA;
    D_00248880[7] = 0;
    d[3] = 1.0f;
    d[2] = z;
    d[0] = z;
    func_0017CC28(b, 3, 1.0f);
    func_0017CC28(s.v, 4, 1.5f);
    q[0] = 24.0f;
    q[2] = z;
    q[1] = 5.0f;
    func_00158AD8(0x23, 0xB, arg0 + 0x50, d, &c, &s);
    q[0] = 16.0f;
    q[2] = z;
    q[1] = 8.0f;
    func_00158AD8(0x23, 0xB, arg0 + 0x50, d, &c, &s);
    q[0] = 8.5f;
    q[2] = z;
    q[1] = 10.0f;
    func_00158AD8(0x23, 0xB, arg0 + 0x50, d, &c, &s);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A4270);

extern const Vec4A D_00355EB0;

/* ER-244: by hand from ER-225's rs6 m2c draft; matches with func_001E9B0C returning `void *` (recipes 2.56). Vec4A is
   ruling 3.15's type; names, types and offsets Unconfirmed. */
void func_001A4710(s32 arg0, void *arg1) {
    Vec4A v[2];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    v[1] = D_00355EB0;
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    v[0].v[0] = 0.0f;
    v[0].v[1] = 0.0f;
    v[0].v[2] = 0.0f;
    func_00158AD8(0x8F, 0xA, (void *)(arg0 + 0x50), &v[0], &v[1], arg1);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A47B0);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A4A68);

extern const Vec4A D_00355E80;

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001A4BC8(void *arg0) {
    Vec4A v[4];
    u8 *p;
    f32 r;
    s32 j;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    v[1] = D_00355E80;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    D_00248880[0] = 0x1E;
    D_00248880[1] = 5;
    D_00248880[7] = 0;
    p = (u8 *)&D_00248880[7];
    p[3] |= 0xC;
    j = (s32)((3.1415927f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 6.2831855f) * 4096.0f / 6.2831855f) & 0xFFF;
    r = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 350.0f;
    v[0].v[0] = *(f32 *)((char *)arg0 + 0x50) - r * D_001F0380[j];
    v[0].v[1] = *(f32 *)((char *)arg0 + 0x54);
    v[0].v[2] = *(f32 *)((char *)arg0 + 0x58) - r * D_001F0380[j + 0x400];
    v[2].v[1] = 6.0f;
    v[2].v[0] = 1.0f;
    D_002488A0[2] = 0.0f;
    D_002488A0[1] = 6.0f;
    D_002488A0[0] = 10.0f;
    func_0017CC28(&D_002488A0[5], 3, 0.5f);
    func_0017CC28(v[3].v, 3, 1.0f);
    return func_00158AD8(0x25, 0x14, &v[0], &v[1], &v[2], &v[3]);
}

extern s32 func_001A4E18(void *);

/* ER-184: by hand from the m2c draft (run er171s0; the early exit written first, recipes 2.42); names and types Unconfirmed. */
s32 func_001A4DC0(void *arg0) {
    char **pp;
    char *v;

    pp = *(char ***)((char *)arg0 + 0x20);
    if (pp == NULL) {
        return -1;
    }
    v = (char *)arg0 + 0x50;
    func_001C9B18((s32)v, *pp + 0x90);
    return (func_001A4E18(v) == 0) ? 0 : -1;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a clone of func_001A0858: a cleared vector
   with w = 1.0f, filled by func_001C9B18, its y lowered by 50; early return of -1. Names, types and offsets are
   Unconfirmed readings. */
s32 func_001A4E18(void *arg0) {
    f32 v[4];
    f32 y;

    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    func_001C9B18((s32)v, arg0);
    v[1] -= 50.0f;
    if (func_0017D670(v, &y) != 0) {
        return -1;
    }
    *(f32 *)((char *)arg0 + 4) = y - 2.0f;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A4EA0);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001A5360(void *arg0, void *arg1) {
    s32 temp_2;

    temp_2 = (s32) ((*(f32 *)((char *)arg0 + 0x64) * 4096.0f) / 6.2831855f) & 0xFFF;
    *(f32 *)arg1 = (f32) (*(f32 *)((char *)arg0 + 0x50) - (D_001F0380[temp_2] * 640.0f));
    *(f32 *)((char *)arg1 + 4) = (f32) *(f32 *)((char *)arg0 + 0x54);
    *(f32 *)((char *)arg1 + 8) = (f32) (*(f32 *)((char *)arg0 + 0x58) - (D_001F0380[temp_2 + 0x400] * 640.0f));
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A53E8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A58B0);

typedef struct {
    s32 v[2];
} T1A5BA0;

extern const T1A5BA0 D_0035C368[];

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001A5BA0(void *arg0) {
    T1A5BA0 t;
    Vec4A v[4];
    f32 r;
    s32 n;
    s32 j;

    n = func_001E9C70() % 2;
    t = D_0035C368[0];
    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    v[1] = D_00355E60;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    D_00248880[0] = 0x3C;
    D_00248880[1] = 0x14;
    D_00248880[7] = 0;
    j = (s32)((3.1415927f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 6.2831855f) * 4096.0f / 6.2831855f) & 0xFFF;
    r = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 350.0f;
    v[0].v[0] = *(f32 *)((char *)arg0 + 0) - r * D_001F0380[j];
    v[0].v[1] = *(f32 *)((char *)arg0 + 4) + 16.0f;
    v[0].v[2] = *(f32 *)((char *)arg0 + 8) - r * D_001F0380[j + 0x400];
    v[2].v[0] = 2.0f;
    v[2].v[1] = 3.0f;
    D_002488A0[0] = 0.0f;
    D_002488A0[1] = 0.4f;
    D_002488A0[2] = 0.0f;
    func_0017CC28(&D_002488A0[5], 4, 1.0f);
    func_0017CC28(v[3].v, 4, 1.5f);
    return func_00158AD8(t.v[n], 0x14, &v[0], &v[1], &v[2], &v[3]);
}

extern const Vec4A D_00355ED0;
void func_001A5360(void *arg0, void *arg1);

/* ER-239: drafted with m2c (ER-225's run rs6); matches once func_001E9B0C returns `void *` (recipes 2.56). Vec4A is
   ruling 3.15's type; names, types and offsets Unconfirmed. */
void func_001A5DE0(void *arg0, f32 fparg0) {
    Vec4A v[4];
    u8 *p;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355ED0;
    v[3] = D_00355BE0;
    func_001A5360(arg0, &v[0]);
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    if (0.95f < fparg0) {
        p = (u8 *)&D_00248880[7];
        p[2] |= 0x10;
    }
    v[1].v[0] = 0.0f;
    v[1].v[1] = 0.0f;
    v[1].v[2] = 0.0f;
    func_001CA048(&v[3], &v[3], fparg0);
    func_00158AD8(0x98, 0xA, &v[0], &v[1], &v[2], &v[3]);
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001A5F00(f32 *arg0) {
    Vec4A v[4]; /* v[0] filled and never read: the game makes these stores (ruling 3.18) */
    f32 z;
    s32 i;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    func_001E9B0C(&v[3], 0, 0x10);
    v[3].v[3] = 128.0f;
    for (i = 0; i < 4; i++) {
        D_00248880[0] = 0x3C;
        D_00248880[1] = 0xF;
        D_00248880[2] = (s32)arg0[1];
        D_00248880[7] = 0;
        D_002488A0[0] = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 3.0f + 5.0f;
        D_002488A0[1] = D_002488A0[0] / -30.0f;
        D_002488A0[2] = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 3.1415927f * 0.015625f;
        D_002488A0[4] = 25.0f;
        func_0017CC28(&D_002488A0[5], 4, 0.5f);
        func_0017CC28(v[3].v, 4, 1.0f);
        z = 0.0f;
        v[1].v[2] = z;
        v[1].v[1] = 3.1415927f - (f32)i * 6.2831855f * 0.25f;
        v[1].v[0] = z;
        v[2].v[0] = 1.5f;
        v[2].v[1] = 4.5f;
        func_00158AD8(0xC, 0x2C, arg0, &v[1], &v[2], &v[3]);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A6140);


/* ER-244: by hand from ER-225's rs6 m2c draft (recipes 2.56's `void *` memset). The angle wrap subtracts in each arm,
   0 and -2pi included, as the game does (`sub.s` by both); z is the game's FP zero for the two stores. Vec4A is ruling
   3.15's type; names, types and offsets Unconfirmed. */
void func_001A64E8(void *arg0) {
    Vec4A v[3];
    f32 a;
    f32 z;
    u8 *p;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    v[1] = D_00355D80;
    v[2] = D_00355BE0;
    func_001C9B18((s32)&v[0], (char *)arg0 + 0x60);
    a = v[0].v[1] + 3.1415927f;
    v[0].v[1] = a;
    if (3.1415927f < a) {
        a = a - 6.2831855f;
    } else if (a < -3.1415927f) {
        a = a - -6.2831855f;
    } else {
        a = a - 0.0f;
    }
    z = 0.0f;
    D_00248880[7] = 0;
    v[0].v[2] = z;
    v[0].v[1] = a;
    D_00248880[1] = 0;
    v[0].v[0] = z;
    p = (u8 *)&D_00248880[7];
    p[2] |= 0x10;
    D_00248880[0] = 0x5A;
    *(s32 *)((char *)arg0 + 0x24) = func_00158AD8(0x79, 0xA, (char *)arg0 + 0x50, &v[0], &v[1], &v[2]);
}

extern void func_001A6640(void *);

/* ER-184: by hand from the m2c draft (run er171s0; the early exit written first, recipes 2.42); names and types Unconfirmed. */
s32 func_001A65F0(void *arg0) {
    char **pp;
    char *v;

    pp = *(char ***)((char *)arg0 + 0x20);
    if (pp == NULL) {
        return -1;
    }
    v = (char *)arg0 + 0x50;
    func_001C9B18((s32)v, *pp + 0x90);
    func_001A6640(v);
    return 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_001A3738's shape with the store
   written in each branch. Names, types and offsets are Unconfirmed readings. */
void func_001A6640(void *arg0) {
    f32 sp[8];

    func_001E9B0C(sp, 0, 0x10);
    sp[3] = 1.0f;
    func_001C9B18((s32)sp, arg0);
    sp[1] -= 50.0f;
    if (func_0017D670(sp, &sp[4]) != 0) {
        *(f32 *)((char *)arg0 + 4) = D_001FF474[0] - 2.0f;
    } else {
        *(f32 *)((char *)arg0 + 4) = sp[4] - 2.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A66D8);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; two Vec4A copies (ruling 3.15's type)
   first, then the u32 / 60.0f scale. Names, types and offsets are Unconfirmed readings. */
void func_001A6AD8(void *arg0) {
    Vec4A v[2];
    u32 t;
    f32 s;


    v[0] = D_00355BD0;
    v[1] = D_00355BE0;
    t = *(u32 *)((char *)arg0 + 4);
    s = 1.0f;
    if (t < 60) {
        s = (f32)t / 60.0f;
    }
    func_001CA048(&v[0], &v[0], s);
    func_00158AD8(0xC, 9, (char *)arg0 + 0x50, (char *)arg0 + 0x60, &v[0], &v[1]);
}

extern s32 D_001FF350[];

/* ER-322: helper G: the + 0x400 table indices in their own locals (add then shift, not folded), the 0x60 angle
   converted first; D_001FF350 as an array extern. Names, types and offsets are Unconfirmed readings. */
void func_001A6BA0(void *arg0, s32 arg1) {
    f32 *t8;
    f32 r;
    f32 v;
    s32 a;
    s32 b;
    s32 c;
    s32 d;

    func_001C9B18(arg0 + 0x60, D_001FF350);
    if (arg1 >= 0x1E) {
        v = ((f32)(0x3C - arg1) * 96.0f) / 30.0f;
    } else {
        v = 96.0f;
    }
    r = -v;
    b = (s32)((*(f32 *)((char *)arg0 + 0x60) * 4096.0f) / 6.2831855f) & 0xFFF;
    a = (s32)((*(f32 *)((char *)arg0 + 0x64) * 4096.0f) / 6.2831855f) & 0xFFF;
    c = b + 0x400;
    d = a + 0x400;
    t8 = &D_001F0380[c];
    *(f32 *)((char *)arg0 + 0x50) = r * D_001F0380[a] * *t8;
    *(f32 *)((char *)arg0 + 0x54) = r * D_001F0380[b];
    *(f32 *)((char *)arg0 + 0x58) = r * D_001F0380[d] * *t8;
    func_001C9FE8(arg0 + 0x50, arg0 + 0x50, D_001FF340);
    *(f32 *)((char *)arg0 + 0x64) = *(f32 *)((char *)arg0 + 0x64) + ((f32)(0x3C - arg1) * 3.1415927f) / 60.0f;
    *(f32 *)((char *)arg0 + 0x60) = -*(f32 *)((char *)arg0 + 0x60);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A6D30);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A7000);

extern void func_001A7000(s32, void *, s32);

/* ER-322: helper F: the table loads after the second func_001E9C70 call (no extra saved FPR), the + 0x400 index in
   its own local, the final stores in the game's order. Names, types and offsets are Unconfirmed readings. */
void func_001A7130(s32 arg0, f32 fparg0) {
    s32 sp[12];
    f32 *temp_16_2;
    f32 *temp_18;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f24;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f5;
    f32 temp_f7;
    s32 temp_16;
    s32 temp_2;
    s32 k;

    func_001E9B0C(sp, 0, 0x10);
    (*(f32 *)&sp[3]) = 1.0f;
    func_001E9B0C(&sp[4], 0, 0x10);
    temp_f24 = 6.2831855f;
    (*(f32 *)&sp[7]) = 1.0f;
    func_001E9B0C(&sp[8], 0, 0x10);
    (*(f32 *)&sp[11]) = 1.0f;
    temp_f21 = fparg0 * 512.0f;
    temp_f20 = 3.1415927f - ((f32) (func_001E9C70() & 0xFFFF) * 0.000015258789f * temp_f24);
    temp_16 = (s32) ((temp_f20 * 4096.0f) / temp_f24) & 0xFFF;
    func_001C9B18(sp, arg0 + 0x50);
    (*(f32 *)&sp[9]) = temp_f20;
    (*(f32 *)&sp[8]) = -0.7853982f;
    sp[10] = 0;
    (*(f32 *)&sp[1]) -= 1024.0f;
    temp_f0 = ((f32) (func_001E9C70() & 0xFFFF) * 0.000015258789f * 256.0f) + 384.0f;
    k = temp_16 + 0x400;
    temp_18 = &D_001F0380[k];
    temp_f7 = *temp_18;
    temp_16_2 = &D_001F0380[temp_16];
    temp_f5 = *temp_16_2;
    temp_f3 = (*(f32 *)&sp[0]) - (temp_f21 * temp_f7);
    temp_f1 = (*(f32 *)&sp[2]) - (temp_f21 * temp_f5);
    temp_f2 = temp_f0 * (*(f32 *)((char *)D_001F0380 + 0x4800));
    temp_f0_2 = temp_f0 * (*(f32 *)((char *)D_001F0380 + 0x3800));
    (*(f32 *)&sp[0]) = temp_f3;
    (*(f32 *)&sp[2]) = temp_f1;
    (*(f32 *)&sp[5]) = (*(f32 *)&sp[1]) - temp_f0_2;
    (*(f32 *)&sp[4]) = temp_f3 - (temp_f2 * temp_f7);
    (*(f32 *)&sp[6]) = temp_f1 - (temp_f2 * temp_f5);
    func_001A7000((s32) sp, &sp[8], (s32) &sp[4]);
    func_001C9B18(sp, &sp[4]);
    temp_f1_2 = -1.3744469f - ((f32) (func_001E9C70() & 0xFFFF) * 0.000015258789f * 0.3926991f);
    (*(f32 *)&sp[8]) = temp_f1_2;
    temp_2 = (s32) ((temp_f1_2 * 4096.0f) / temp_f24) & 0xFFF;
    temp_f1_3 = D_001F0380[temp_2 + 0x400] * 1024.0f;
    (*(f32 *)&sp[4]) = (*(f32 *)&sp[0]) - (temp_f1_3 * *temp_18);
    (*(f32 *)&sp[5]) = (*(f32 *)&sp[1]) - (D_001F0380[temp_2] * 1024.0f);
    (*(f32 *)&sp[6]) = (*(f32 *)&sp[2]) - (temp_f1_3 * *temp_16_2);
    func_001A7000((s32) sp, &sp[8], (s32) &sp[4]);
    if (!(D_0035B810 & 7)) {
        func_00165170(0x20A, 0x3E0050, sp, 2560.0f);
    }
}

extern const Vec4A D_00355F40;

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; two cleared vectors and two Vec4A copies
   (ruling 3.15's type); the counter conversion before the z store. Names, types and offsets are Unconfirmed
   readings. */
void func_001A7418(s32 arg0, f32 fparg0, f32 fparg1) {
    float p[4];
    float d[4];
    Vec4A c;
    Vec4A s;
    s32 *q;
    f32 t;

    func_001E9B0C(p, 0, 0x10);
    p[3] = 1.0f;
    func_001E9B0C(d, 0, 0x10);
    D_00248880[7] = 0;
    q = &D_00248880[7];
    D_00248880[0] = 1;
    *((u8 *)q + 2) |= 4;
    d[3] = 1.0f;
    c = D_00355F40;
    s = D_00355BE0;
    D_00248880[1] = 0;
    func_001CA048(&c, &c, fparg0);
    func_001CA048(&s, &s, fparg1);
    func_001C9B18((s32)p, (void *)(arg0 + 0x50));
    d[0] = 0.0f;
    p[1] -= fparg0 * 480.0f * 0.9f + 1024.0f;
    t = (f32)(u32)(D_0035B810 & 0x1FF);
    d[2] = 0.0f;
    d[1] = 3.1415927f - t * 6.2831855f * 0.001953125f;
    func_00158AD8(0x8B, 0xA, p, d, &c, &s);
}

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eD); each unsigned conversion in a local before
   the v[1].v[2] = 0 store. Names, types and offsets are Unconfirmed readings. */
void func_001A75D0(s32 arg0, f32 a, f32 b) {
    Vec4A v[4];
    u8 *p;
    f32 t;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    D_00248880[7] = 0;
    p = (u8 *)&D_00248880[7];
    D_00248880[0] = 1;
    p[2] |= 4;
    v[1].v[3] = 1.0f;
    v[2] = D_00355EB0;
    v[3] = D_00355D90;
    D_00248880[1] = 0;
    func_001CA048(&v[2], &v[2], a);
    func_001CA048(&v[3], &v[3], b);
    func_001C9B18((s32)&v[0], (void *)(arg0 + 0x50));
    v[1].v[0] = 0.0f;
    v[0].v[1] -= 1024.0f;
    t = (f32)(u32)(D_0035B810 & 0x1FF);
    v[1].v[2] = 0.0f;
    v[1].v[1] = 3.1415927f - t * 6.2831855f * 0.001953125f;
    func_00158AD8(0x93, 0xA, &v[0], &v[1], &v[2], &v[3]);
    func_001CA048(&v[2], &v[2], 1.25f);
    v[1].v[0] = 0.0f;
    t = (f32)((u32)D_0035B810 % 448);
    v[1].v[2] = 0.0f;
    v[1].v[1] = t * 6.2831855f / 384.0f + -3.1415927f;
    func_00158AD8(0x93, 0xA, &v[0], &v[1], &v[2], &v[3]);
    func_001CA048(&v[2], &v[2], 1.25f);
    v[1].v[0] = 0.0f;
    t = (f32)((u32)D_0035B810 % 384);
    v[1].v[2] = 0.0f;
    v[1].v[1] = 3.1415927f - t * 6.2831855f / 384.0f;
    func_00158AD8(0x93, 0xA, &v[0], &v[1], &v[2], &v[3]);
    func_001CA048(&v[2], &v[2], 1.25f);
    v[1].v[0] = 0.0f;
    t = (f32)((u32)D_0035B810 % 320);
    v[1].v[2] = 0.0f;
    v[1].v[1] = t * 6.2831855f / 384.0f + -3.1415927f;
    func_00158AD8(0x93, 0xA, &v[0], &v[1], &v[2], &v[3]);
    func_001CA048(&v[2], &v[2], 1.25f);
    v[1].v[0] = 0.0f;
    t = (f32)((u32)D_0035B810 % 250);
    v[1].v[2] = 0.0f;
    v[1].v[1] = 3.1415927f - t * 6.2831855f / 384.0f;
    func_00158AD8(0x93, 0xA, &v[0], &v[1], &v[2], &v[3]);
    func_001CA048(&v[2], &v[2], 1.25f);
    v[1].v[0] = 0.0f;
    t = (f32)((u32)D_0035B810 % 250);
    v[1].v[2] = 0.0f;
    v[1].v[1] = t * 6.2831855f / 384.0f + -3.1415927f;
    func_00158AD8(0x93, 0xA, &v[0], &v[1], &v[2], &v[3]);
    func_001CA048(&v[2], &v[2], 1.25f);
    v[1].v[0] = 0.0f;
    t = (f32)((u32)D_0035B810 % 250);
    v[1].v[2] = 0.0f;
    v[1].v[1] = 3.1415927f - t * 6.2831855f / 384.0f;
    func_00158AD8(0x93, 0xA, &v[0], &v[1], &v[2], &v[3]);
    func_001CA048(&v[2], &v[2], 1.25f);
    v[1].v[0] = 0.0f;
    t = (f32)((u32)D_0035B810 % 250);
    v[1].v[2] = 0.0f;
    v[1].v[1] = t * 6.2831855f / 384.0f + -3.1415927f;
    func_00158AD8(0x93, 0xA, &v[0], &v[1], &v[2], &v[3]);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A7BD0);

/* ER-113: by hand from the m2c draft (the early return gives the game's bnel); names and types Unconfirmed. */
s32 func_001A7CA8(void *arg0) {
    s32 *p = *(s32 **)((char *)arg0 + 0x20);
    if (p == NULL) {
        return -1;
    }
    func_001C9B18((s32)((char *)arg0 + 0x50), (void *)(*p + 0x90));
    return 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_001A3738's shape with the store
   written in each branch. Names, types and offsets are Unconfirmed readings. */
void func_001A7CE0(void *arg0) {
    f32 v[4];
    f32 y;

    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    func_001C9B18((s32)v, arg0);
    v[1] -= 50.0f;
    if (func_0017D670(v, &y) != 0) {
        *(f32 *)((char *)arg0 + 4) = D_001FF474[0] - 2.0f;
    } else {
        *(f32 *)((char *)arg0 + 4) = y - 2.0f;
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001A7D78(void *arg0) {
    Vec4A v[4];
    u8 *p;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355E20;
    v[3] = D_00355E30;
    v[1].v[0] = v[1].v[2] = 0.0f;
    v[1].v[1] = *(f32 *)((char *)arg0 + 0x64);
    D_00248880[0] = 0x5A;
    D_00248880[1] = 0xA;
    D_00248880[7] = 0;
    p = (u8 *)&D_00248880[7];
    p[2] |= 4;
    D_002488A0[1] = D_002488A0[2] = D_002488A0[3] = 0.0f;
    func_0017CC28(&D_002488A0[5], 4, 1.0f);
    func_0017CC28(v[3].v, 4, 1.5f);
    v[2].v[0] = 0.0f;
    v[2].v[1] = 10.0f;
    func_00158AD8(0x94, 0x12, (char *)arg0 + 0x50, &v[1], &v[2], &v[3]);
    v[2].v[0] = 0.0f;
    v[2].v[1] = 7.0f;
    func_00158AD8(0x94, 0x12, (char *)arg0 + 0x50, &v[1], &v[2], &v[3]);
    D_00248880[0] = 0x28;
    D_00248880[1] = 0xA;
    D_00248880[7] = 0;
    D_002488A0[1] = D_002488A0[2] = D_002488A0[3] = 0.0f;
    func_0017CC28(&D_002488A0[5], 5, 1.0f);
    func_0017CC28(v[3].v, 5, 1.5f);
    v[2].v[0] = 0.0f;
    v[2].v[1] = 9.0f;
    func_00158AD8(0x23, 0x12, (char *)arg0 + 0x50, &v[1], &v[2], &v[3]);
    v[2].v[0] = 0.0f;
    v[2].v[1] = 12.0f;
    func_00158AD8(0x23, 0x12, (char *)arg0 + 0x50, &v[1], &v[2], &v[3]);
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001A7FD0(void * arg0) {
    Vec4A v[4];
    u8 *p;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355E30;
    func_001C9B18((s32)&v[0], (char *)arg0 + 0x50);
    v[0].v[1] -= 64.0f;
    D_00248880[7] = 0;
    D_00248880[0] = 0x5A;
    D_00248880[1] = 0xA;
    p = (u8 *)&D_00248880[7];
    D_002488A0[1] = D_002488A0[2] = D_002488A0[3] = 0.0f;
    p[2] |= 4;
    func_0017CC28(&D_002488A0[5], 4, 1.0f);
    func_0017CC28(v[3].v, 4, 1.5f);
    v[2].v[0] = 4.0f;
    v[2].v[1] = 10.0f;
    func_00158AD8(0x29, 0x12, &v[0], &v[1], &v[2], &v[3]);
    v[0].v[1] -= 64.0f;
    v[2].v[0] = 4.0f;
    v[2].v[1] = 14.0f;
    func_00158AD8(0x29, 0x12, &v[0], &v[1], &v[2], &v[3]);
    v[0].v[1] -= 64.0f;
    v[2].v[0] = 4.0f;
    v[2].v[1] = 10.0f;
    func_00158AD8(0x29, 0x12, &v[0], &v[1], &v[2], &v[3]);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A81B0);

extern const Vec4A D_00355F50;

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001A8668(void * arg0) {
    Vec4A v[4];
    u8 *p;
    s32 j;
    f32 r;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    v[1] = D_00355F50;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    D_00248880[0] = 0x1E;
    D_00248880[1] = 6;
    D_00248880[7] = 0;
    p = (u8 *)&D_00248880[7];
    p[3] |= 0xC;
    j = (s32)((3.1415927f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 6.2831855f) * 4096.0f / 6.2831855f) & 0xFFF;
    r = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 350.0f;
    v[0].v[0] = *(f32 *)((char *)arg0 + 0x50) - r * D_001F0380[j];
    v[0].v[1] = *(f32 *)((char *)arg0 + 0x54) - 768.0;
    v[0].v[2] = *(f32 *)((char *)arg0 + 0x58) - r * D_001F0380[j + 0x400];
    v[2].v[0] = 2.0f;
    v[2].v[1] = 8.0f;
    D_002488A0[0] = 8.0f;
    D_002488A0[1] = 2.0f;
    D_002488A0[2] = 0.0f;
    func_0017CC28(&D_002488A0[5], 5, 0.5f);
    func_0017CC28(v[3].v, 5, 1.0f);
    func_00158AD8(0x25, 0x14, &v[0], &v[1], &v[2], &v[3]);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the one-sided angle wrap with separate
   results; char-pointer table indices. Names, types and offsets are Unconfirmed readings. */
void func_001A8888(void *arg0, void *arg1, void *arg2, f32 fparg0) {
    f32 *temp_2_2;
    f32 *temp_3_2;
    f32 *temp_4;
    f32 *temp_6;
    f32 t;
    f32 u;
    f32 temp_f3;
    s32 temp_2;
    s32 temp_3;

    t = (*(f32 *)((char *)arg0 + 0x44)) + 0.024543693f;
    (*(f32 *)((char *)arg0 + 0x44)) = t;
    if (3.1415927f < t) {
        u = t - 6.2831855f;
    } else {
        u = t - 0.0f;
    }
    (*(f32 *)((char *)arg0 + 0x44)) = u;
    t = (*(f32 *)((char *)arg0 + 0x48)) - 0.05711987f;
    (*(f32 *)((char *)arg0 + 0x48)) = t;
    if (t < -3.1415927f) {
        temp_f3 = t + 6.2831855f;
    } else {
        temp_f3 = t + 0.0f;
    }
    (*(f32 *)((char *)arg0 + 0x48)) = temp_f3;
    temp_3 = (s32) (((*(f32 *)((char *)arg0 + 0x44)) * 4096.0f) / 6.2831855f) & 0xFFF;
    temp_2 = (s32) ((temp_f3 * 4096.0f) / 6.2831855f) & 0xFFF;
    temp_4 = (f32 *)((temp_3 + 0x400) * 4 + (char *)D_001F0380);
    temp_6 = (f32 *)(temp_2 * 4 + (char *)D_001F0380);
    temp_3_2 = (f32 *)(temp_3 * 4 + (char *)D_001F0380);
    temp_2_2 = (f32 *)((temp_2 + 0x400) * 4 + (char *)D_001F0380);
    (*(f32 *)((char *)arg1 + 0)) = (f32) ((*(f32 *)((char *)arg0 + 0x50)) + (fparg0 * *temp_4 * *temp_6));
    (*(f32 *)((char *)arg1 + 4)) = (f32) ((*(f32 *)((char *)arg0 + 0x54)) + (fparg0 * *temp_3_2));
    (*(f32 *)((char *)arg1 + 8)) = (f32) ((*(f32 *)((char *)arg0 + 0x58)) + (fparg0 * *temp_4 * *temp_2_2));
    (*(f32 *)((char *)arg2 + 0)) = (f32) ((*(f32 *)((char *)arg0 + 0x50)) - (fparg0 * *temp_4 * *temp_6));
    (*(f32 *)((char *)arg2 + 4)) = (f32) ((*(f32 *)((char *)arg0 + 0x54)) - (fparg0 * *temp_3_2));
    (*(f32 *)((char *)arg2 + 8)) = (f32) ((*(f32 *)((char *)arg0 + 0x58)) - (fparg0 * *temp_4 * *temp_2_2));
}

extern void func_001A8C70(char *, char *, f32 *, f32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a cleared vector with w = 1.0f; two random
   table indices in locals. Names, types and offsets are Unconfirmed readings. */
void func_001A8A00(void *arg0, f32 fparg0) {
    f32 v[4];
    f32 r;
    f32 k;
    s32 a;
    s32 b;
    s32 c;
    s32 d;

    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    a = (func_001E9C70() % 2048 + 0xC00) & 0xFFF;
    b = func_001E9C70() % 4096;
    r = fparg0 * 32.0f;
    c = a + 0x400;
    d = b + 0x400;
    k = r * D_001F0380[c];
    v[0] = *(f32 *)((char *)arg0 + 0x50) - k * D_001F0380[b];
    v[1] = *(f32 *)((char *)arg0 + 0x54) - r * D_001F0380[a];
    v[2] = *(f32 *)((char *)arg0 + 0x58) - k * D_001F0380[d];
    func_001A8C70((char *)arg0, (char *)arg0 + 0x50, v, fparg0);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; Vec4A copies (ruling 3.15's type); pointer
   locals for D_002488A0 / D_00248880; stores in a climbed order. Names, types and offsets are Unconfirmed readings. */
void func_001A8B38(s32 arg0, s32 arg1, void *arg2) {
    Vec4A sp;
    Vec4A sp10;
    f32 temp_f0;
    f32 *a;
    s32 *b;

    sp = D_00355BD0;
    sp10 = D_00355BE0;
    temp_f0 = func_00111480((float *)arg1, arg2);
    a = D_002488A0;
    D_002488A0[0] = temp_f0;
    if (!(temp_f0 < 50.0f)) {
        b = D_00248880;
        b[1] = 0;
        b[2] = 1;
        a[1] = *(f32 *)((char *)arg2 + 0);
        b[7] = 0;
        D_00248880[0] = 1;
        a[2] = *(f32 *)((char *)arg2 + 4);
        a[3] = *(f32 *)((char *)arg2 + 8);
        b[4] = 1;
        b[5] = 0x64;
        b[6] = 0;
        *((s8 *)b + 0x1F) = 0;
        sp.v[1] = 0.25f;
        sp.v[0] = 0.25f;
        sp.v[2] = 0.125f;
        func_0017CC28(sp10.v, 9, 2.0f);
        func_00158AD8(0xB, 0x2B, (void *)arg1, (char *)arg0 + 0x60, &sp, &sp10);
    }
}

/* ER-336: the word at D_00248880 + 0x1C read as four 8-bit bitfields (func_001A8C70 clears the top byte with sb,
   func_001A8F58 sets bit 2 of byte 0x1E with lbu / ori / sb, text_001000C0 writes the word whole). A reading from the
   code: names Unofficial, the bitfield layout Unconfirmed. Stored as a bitfield of a u32, the byte store takes the
   integer alias set, not char's (recipes 2.95). */
typedef struct {
    u32 b0 : 8;
    u32 b1 : 8;
    u32 b2 : 8;
    u32 b3 : 8;
} T248880F;

/* ER-333 / ER-336 (recipes 2.95): g[6] cleared before the flag byte, the flag byte as a bitfield store. Names,
   types and offsets are Unconfirmed readings. */
void func_001A8C70(char *arg0, char *arg1, f32 *arg2, f32 s) {
    Vec4A v[2];
    f32 d;
    f32 t;
    f32 *h;
    s32 *g;

    v[0] = D_00355BD0;
    v[1] = D_00355BE0;
    d = func_00111480((float *)arg1, (char *)arg2);
    h = D_002488A0;
    h[0] = d;
    if (!(d < 50.0f)) {
        g = D_00248880;
        h[1] = arg2[0];
        t = (s * 0.15f) / 5.0f;
        h[2] = arg2[1];
        g[7] = 0;
        g[0] = 1;
        h[3] = arg2[2];
        g[1] = 0;
        g[2] = 1;
        g[4] = 1;
        g[5] = 0x5F;
        g[6] = 0;
        ((T248880F *)&g[7])->b3 = 0;
        v[0].v[1] = t;
        v[0].v[0] = t;
        v[0].v[2] = s * 0.0625f;
        func_0017CC28(v[1].v, 5, 2.0f);
        func_00158AD8(0xB, 0x2B, arg1, arg0 + 0x60, &v[0], &v[1]);
    }
}

extern void func_0017CC98(char *, void *, void *, f32);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001A8DC8(char *arg0) {
    Vec4A v[4];
    f32 h;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355BD0;
    v[3] = D_00355BE0;
    if (func_0017D670((f32 *)(arg0 + 0x50), &h) != 0) {
        D_00248880[0] = 1;
        D_00248880[1] = 0;
        D_00248880[7] = 0;
        D_002488A0[1] = 0.0f;
        D_002488A0[2] = 0.0f;
        D_002488A0[3] = 0.0f;
        func_001C9B18((s32)&v[0], arg0 + 0x50);
        v[0].v[1] = h - 5.0f;
        v[1].v[0] = 1.5707964f;
        v[1].v[1] = v[1].v[2] = 0.0f;
        v[1].v[3] = 1.0f;
        v[2].v[0] = v[2].v[1] = v[2].v[2] = 3.0f;
        func_0017CC28(v[3].v, 5, (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f);
        func_0017CC98(arg0, &v[2], &v[3], h);
        func_00158AD8(0x22, 0xA, &v[0], &v[1], &v[2], &v[3]);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A8F58);

extern s32 func_0017D7A8(void *, f32 *, f32 *, f32);

/* ER-184: by hand from the m2c draft (run er171s0; the two out values are floats, the larger one returned by ?:); names and types Unconfirmed. */
s32 func_001A91A8(void *arg0, f32 *arg1) {
    f32 a;
    f32 b;

    if ((*(s32 *)((char *)arg0 + 0x20) == 0) || (func_0017D7A8(arg0, &a, &b, 0.05f) != 0)) {
        return -1;
    }
    *arg1 = (b < a) ? a : b;
    return 0;
}

extern s16 D_001FF8BA[];

/* ER-184: by hand from the m2c draft (run er171s0; the early exit written first, recipes 2.42); names and types Unconfirmed. */
s32 func_001A9210(void *arg0) {
    char **pp;

    pp = *(char ***)((char *)arg0 + 0x20);
    if (pp == NULL) {
        return 0;
    }
    return (D_001FF8BA[0] - *(s16 *)(*(char **)(*pp + 0x11C) + 0x19A)) >= 0x32;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A9248);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A95C8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A9948);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001A9DF8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001AA0F8);

/* ER-184: by hand from the m2c draft (run er171s0; the early exit written first, recipes 2.42); names and types Unconfirmed. */
s32 func_001AA4D8(void *arg0) {
    char **pp;

    pp = *(char ***)((char *)arg0 + 0x20);
    if (pp == NULL) {
        return -1;
    }
    func_001C9B18((s32)((char *)arg0 + 0x50), *pp + 0x90);
    *(f32 *)((char *)arg0 + 0x54) = *(f32 *)((char *)arg0 + 0x54) - *(f32 *)(*pp + 0x118) * 0.5f;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001AA548);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001AA8E0);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001AAE40);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001AB1C8(void *arg0, s32 arg1) {
    Vec4A v[4];
    f32 s;
    f32 t;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00355DB0;
    v[3] = D_00355BE0;
    if (*(u32 *)((char *)arg0 + 4) < 0x3D) {
        s = (f32)arg1 / 60.0f;
    } else {
        s = 1.0f;
    }
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    v[1].v[0] = 2.3561945f;
    t = *(f32 *)((char *)arg0 + 0x64) + 1.5707964f;
    v[1].v[1] = t;
    if (3.1415927f < t) {
        t -= 6.2831855f;
    } else if (t < -3.1415927f) {
        t -= -6.2831855f;
    } else {
        t -= 0.0f;
    }
    v[1].v[1] = t;
    v[1].v[2] = 0.0f;
    func_001C9B18((s32)&v[0], (char *)arg0 + 0x50);
    v[0].v[1] += 32.0f;
    v[2].v[0] = v[2].v[1] = v[2].v[2] = 2.5f;
    func_0017CC28(v[3].v, 4, 1.0f);
    func_001CA048(&v[3], &v[3], s);
    func_00158AD8(0x76, 0xA, &v[0], &v[1], &v[2], &v[3]);
    t = *(f32 *)((char *)arg0 + 0x64) - 1.5707964f;
    v[1].v[1] = t;
    if (3.1415927f < t) {
        t -= 6.2831855f;
    } else if (t < -3.1415927f) {
        t -= -6.2831855f;
    } else {
        t -= 0.0f;
    }
    v[1].v[1] = t;
    func_001C9B18((s32)&v[0], (char *)arg0 + 0x50);
    v[0].v[1] += 32.0f;
    func_00158AD8(0x76, 0xA, &v[0], &v[1], &v[2], &v[3]);
}

/* ER-184: by hand from the m2c draft (run er171s0; the early exit written first, recipes 2.42); names and types Unconfirmed. */
s32 func_001AB410(void *arg0) {
    char **pp;

    pp = *(char ***)((char *)arg0 + 0x20);
    if (pp == NULL) {
        return -1;
    }
    func_001C9B18((s32)((char *)arg0 + 0x50), *pp + 0x90);
    *(f32 *)((char *)arg0 + 0x54) = *(f32 *)((char *)arg0 + 0x54) - *(f32 *)(*pp + 0x118) * 0.5f;
    return 0;
}

extern void func_0017CF10(void *, f32); extern void func_0017D328(void *); extern s32 func_001E9C70();
/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001AB480(char *a0) {
    f32 t;
    func_0017CF10(a0, 96.0f);
    func_0017D328(a0);
    *(s32 *)(a0 + 0x14) = 0;
    *(s32 *)(a0 + 0x18) = 0;
    *(s8 *)(a0 + 0x78) = 0;
    *(s32 *)(a0 + 4) = 0x258;
    *(s32 *)(a0 + 0x10) = 0x258;
    *(f32 *)(a0 + 0x60) = 0.7853982f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 1.5707964f;
    t = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f;
    *(s32 *)(a0 + 0xC) &= 0xFFFEFFFF;
    *(f32 *)(a0 + 0x64) = 3.1415927f - t * 6.2831855f;
}

extern void (*D_0034C720[])(void *);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001AB540(void *arg0) {
    D_0034C720[*(s32 *)((char *)arg0 + 0x18)](arg0);
    if (*(s32 *)((char *)arg0 + 4) == 0x258) {
        func_00165170(0x1FE, 0x3C006C, (char *)arg0 + 0x50, 2560.0f);
    }
}

extern s32 func_001B86C0(void *);
extern void func_001B8958(void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; an early return, a two-case switch, early
   returns for the clears. Names, types and offsets are Unconfirmed readings. */
void func_001AB5B0(s8 *arg0) {
    f32 sp[4];
    char *old;
    u32 k;
    char *p;

    old = *(char **)(arg0 + 0x20);
    k = (u32)(*(s32 *)(arg0 + 0xC) & 0x300) >> 8;
    if (func_001B86C0(arg0) != 0) {
        *(s16 *)arg0 = 0;
        return;
    }
    func_001B8958(arg0);
    switch (k) {
    case 1:
        *(char **)(arg0 + 0x20) = func_0017CD20((char *)arg0, (f32 *)D_001FF340, 2, sp);
        break;
    case 2:
        p = *(char **)(arg0 + 8);
        if (p == NULL) {
            *(s16 *)arg0 = 0;
            return;
        }
        if (*(u8 *)(p + 0x5A) & 0x80) {
            *(s16 *)arg0 = 0;
            return;
        }
        *(char **)(arg0 + 0x20) = func_0017CD20((char *)arg0, (f32 *)(*(char **)p + 0x90), 1, sp);
        break;
    }
    if (sp[0] < *(f32 *)(*(char **)(arg0 + 0x74) + 0x14) && old != NULL) {
        *(s32 *)(arg0 + 0x18) = 1;
        *(s32 *)(arg0 + 0x24) = *(s32 *)(arg0 + 4);
        *(s32 *)(arg0 + 4) = 0x3C;
        func_00165170(0x1FE, 0x46007F, arg0 + 0x50, 2560.0f);
    }
}

extern s32 func_001B8AF0(char *);

/* ER-322: helper B: the handler table D_0034BFA0 typed as returning s32, as its one entry func_0017C0C8 is defined
   (that gives the game's registers). Names, types and offsets are Unconfirmed readings. */
void func_001AB6C8(void *arg0) {
    s32 r;

    D_0034BFA0[0](arg0);
    *(s32 *)((char *)arg0 + 4) = 0x3C;
    func_001B8958(arg0);
    r = func_001B8AF0(arg0);
    switch (r) {
    case 1:
        *(s32 *)((char *)arg0 + 0x18) = 0;
        *(s32 *)((char *)arg0 + 4) = *(s32 *)((char *)arg0 + 0x24);
        return;
    case 2:
        *(s32 *)((char *)arg0 + 0x18) = r;
        *(s32 *)((char *)arg0 + 4) = r;
        func_00165170(0x1F5, 0x3C006C, (char *)arg0 + 0x50, 2560.0f);
        break;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001AB760);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001ABB20(void *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)((char *)arg0 + 4) = 0xA;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 1;
}

extern void (*D_0034C730[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001ABB70(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C730[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_001ABBB8(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 0;
        func_0017D968(0xE, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        func_00165170(0x1F4, 0x3C006C, arg0 + 0x50, 2560.0f);
        *(u32 *)(arg0 + 4) = 0xC9U;
        *(s32 *)(arg0 + 0x10) = 0xC9;
        *(s32 *)(arg0 + 0x18) = 1;
    }
}

extern const Vec4A D_00356040;
extern const Vec4A D_00356050;

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a switch inside the nonzero case, the draw
   in the zero case; Vec4A copies (ruling 3.15's type). Names, types and offsets are Unconfirmed readings. */
void func_001ABC48(s8 *arg0) {
    f32 a[4];
    f32 b[4];
    Vec4A c;
    Vec4A d;
    s32 r;
    u32 u;
    f32 fu;

    func_001E9B0C(a, 0, 0x10);
    a[3] = 1.0f;
    func_001E9B0C(b, 0, 0x10);
    b[3] = 1.0f;
    c = D_00356040;
    d = D_00356050;
    func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
    D_0034BFA0[0](arg0);
    r = func_0017C738(arg0, 2, 0.0f);
    if (r != 0) {
        switch (r) {
        case 1:
    case 0x200:
        if (func_001B8CB0(arg0) == 0) {
            func_00165170(0x205, 0x3C006C, arg0 + 0x50, 2560.0f);
            *(s32 *)(arg0 + 4) = 0x79;
            *(s32 *)(arg0 + 0x18) = 2;
            *(s8 *)(arg0 + 0x78) = 0;
            break;
        }
    case 0x100:
        *(s32 *)(arg0 + 4) = 1;
        break;
    default:
        *(s32 *)(arg0 + 4) = 1;
        break;
        }
    } else {
        D_00248880[0] = 1;
        u = (u32)D_0035B810 & 0x3F;
        D_00248880[1] = 0;
        D_00248880[7] = 0;
        fu = (f32)u;
        ((s32 *)b)[1] = 0;
        ((s32 *)b)[2] = 0;
        b[0] = 3.1415927f - (fu * 6.2831855f * 0.015625f);
        func_00158AD8(0x1C, 0xA, arg0 + 0x50, b, &c, &d);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001ABE20);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001AC158(void *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)((char *)arg0 + 4) = 0xA;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 1;
}

extern void (*D_0034C740[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001AC1A8(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C740[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_001AC1F0(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 0;
        func_0017D968(0xE, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        func_00165170(0x1F4, 0x3C006C, arg0 + 0x50, 2560.0f);
        *(u32 *)(arg0 + 4) = 0xC9U;
        *(s32 *)(arg0 + 0x10) = 0xC9;
        *(s32 *)(arg0 + 0x18) = 1;
    }
}

extern const Vec4A D_00356060;
extern s32 func_001B8DC8(char *arg0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; Vec4A v[4] (ruling 3.15's type); the
   switch inside the nonzero case; the counter read before the stores. Names, types and offsets are Unconfirmed
   readings. */
void func_001AC280(s8 *arg0) {
    Vec4A v[4];
    s32 r;
    u32 t;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00356040;
    v[3] = D_00356060;
    func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
    D_0034BFA0[0](arg0);
    r = func_0017C738(arg0, 2, 0.0f);
    if (r != 0) {
        switch (r) {
        case 1:
        case 0x200:
            if (func_001B8DC8((char *)arg0) == 0) {
                func_00165170(0x205, 0x3C006C, arg0 + 0x50, 2560.0f);
                *(s32 *)(arg0 + 4) = 0x79;
                *(s32 *)(arg0 + 0x18) = 2;
                *(s8 *)(arg0 + 0x78) = 0;
                return;
            }
        case 0x100:
        default:
            *(s32 *)(arg0 + 4) = 1;
            return;
        }
    }
    D_00248880[0] = 1;
    t = (u32)D_0035B810 & 0x3F;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    v[1].v[0] = 3.1415927f - (f32)t * 6.2831855f * 0.015625f;
    v[1].v[1] = 0.0f;
    v[1].v[2] = 0.0f;
    func_00158AD8(0x1C, 0xA, arg0 + 0x50, &v[1], &v[2], &v[3]);
    v[1].v[0] = 0.0f;
    func_0017CC28(v[3].v, 0, 1.0f);
    func_00158AD8(0x22, 9, arg0 + 0x50, &v[1], &v[2], &v[3]);
    func_00158AD8(0x22, 9, arg0 + 0x50, &v[1], &v[2], &v[3]);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001AC4C8);

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001AC938(char *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)(arg0 + 4) = 0xA;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s32 *)(arg0 + 0x1C) = 0;
    *(s8 *)(arg0 + 0x78) = 1;
}

extern void (*D_0034C750[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001AC988(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C750[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_001AC9D0(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 3;
        func_0017D968(0xE, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        *(s32 *)(arg0 + 0x18) = 1;
        *(u32 *)(arg0 + 4) = 0x8DU;
        *(s32 *)(arg0 + 0x10) = 0x8D;
        func_00165170(0x1FB, 0x3C006C, arg0 + 0x50, 2560.0f);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001ACA68);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001AD0E8);

extern const Vec4A D_00356020;
extern const Vec4A D_00356030;

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001AD750(char *arg0) {
    Vec4A v[4];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00356020;
    v[3] = D_00356030;
    D_00248880[0] = 8;
    D_00248880[1] = 4;
    D_00248880[7] = 0;
    D_002488A0[4] = 0.0f;
    func_0017CC28(&D_002488A0[5], 3, 0.75f);
    func_0017CC28(v[3].v, 3, 0.25f);
    v[1].v[0] = v[1].v[1] = v[1].v[2] = 0.0f;
    v[1].v[3] = 1.0f;
    v[2].v[0] = 0.0f;
    v[2].v[1] = 2.5f;
    func_00158AD8(0x17, 0x10, arg0 + 0x50, &v[1], &v[2], &v[3]);
    v[2].v[0] = 0.0f;
    v[2].v[1] = 4.0f;
    func_00158AD8(0x22, 0x10, arg0 + 0x50, &v[1], &v[2], &v[3]);
    v[2].v[0] = 0.0f;
    v[2].v[1] = 3.5f;
    func_00158AD8(0x17, 0x10, arg0 + 0x50, &v[1], &v[2], &v[3]);
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001AD8F0(char *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)(arg0 + 4) = 0xA;
    *(s32 *)(arg0 + 0x10) = 0xA;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(f32 *)(arg0 + 0x3C) = 48.0f;
    *(s8 *)(arg0 + 0x78) = 0;
}

extern void (*D_0034C760[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_001AD948(void *arg0) {
    D_0034C760[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_001AD980(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 1;
        func_0017D968(0xE, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        func_00165170(0x1FB, 0x2D006C, arg0 + 0x50, 2560.0f);
        *(u32 *)(arg0 + 4) = 0xB5U;
        *(s32 *)(arg0 + 0x10) = 0xB5;
        *(s32 *)(arg0 + 0x18) = 1;
    }
}

extern s32 func_001B8F58(char *);
extern u64 func_001B8FC8(char *);

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eB); the nonzero states as a switch with a
   shared fall-through and a return, then the r == 0 body; v[0] / v[1] filled and never read (ruling 3.18: the game
   makes those stores); the D_00248880 byte through a u8 pointer local. Names, types and offsets are Unconfirmed
   readings. */
void func_001ADA10(s8 *arg0) {
    Vec4A v[4]; /* v[0], v[1] filled and never read: the game makes these stores (ruling 3.18) */
    u8 *p;
    s32 r;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[2] = D_00356020;
    v[3] = D_00356030;
    v[1].v[3] = 1.0f;
    func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
    D_0034BFA0[0](arg0);
    r = func_0017C738(arg0, 2, 0.0f);
    if (r != 0) {
        switch (r) {
        case 1:
        case 0x200:
            *(s8 *)(arg0 + 0x78) = 0;
            if (func_001B8FC8(arg0) == 0 && func_001B8F58(arg0) == 0) {
                func_00165170(0x1F5, 0x3C006C, arg0 + 0x50, 2560.0f);
                *(s32 *)(arg0 + 4) = 0x385;
                *(s32 *)(arg0 + 0x18) = 2;
                break;
            }
        case 0x100:
            *(s32 *)(arg0 + 4) = 2;
            *(s32 *)(arg0 + 0x18) = 4;
            break;
        }
        return;
    }
    D_00248880[7] = 0;
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    p = (u8 *)&D_00248880[7];
    p[2] |= 0x10;
    func_00158AD8(0x5E, 0xA, arg0 + 0x50, arg0 + 0x60, &v[2], &v[3]);
    if (!(*(s32 *)(arg0 + 4) & 7)) {
        D_00248880[0] = 0x10;
        D_00248880[1] = 4;
        D_00248880[7] = 0;
        D_002488A0[3] = 0.0f;
        D_002488A0[2] = 0.0f;
        D_002488A0[1] = 0.0f;
        func_0017CC28(&D_002488A0[5], 4, 1.0f);
        func_0017CC28(v[3].v, 4, 0.0f);
        v[2].v[0] = 2.0f;
        func_00158AD8(0x5F, 0x12, arg0 + 0x50, arg0 + 0x60, &v[2], &v[3]);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001ADC70);

typedef struct { s32 v[8]; } T1AE078;
extern const T1AE078 D_00356070;
extern s32 func_001B8F18(void *, f32 *);

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eA); the 32-byte .rodata table copied as a
   struct (T1AE078, Unofficial: the game's ldl / ldr); Vec4A v[4]; the D_002488A0 stores in the game's order. Names,
   types and offsets are Unconfirmed readings. */
void func_001AE078(s32 arg0) {
    T1AE078 t;
    Vec4A v[4];
    f32 d;
    s32 i;

    t = D_00356070;
    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00356020;
    v[3] = D_00356030;
    if (func_001B8F18((void *)arg0, v[2].v) == 0) {
        D_00248880[0] = 0x20;
        D_00248880[1] = 1;
        D_00248880[2] = 0;
        D_00248880[7] = 0;
        if (func_0017D670((f32 *)(arg0 + 0x50), &d) != 0) {
            D_00248880[3] = (s32)d;
        } else {
            D_00248880[3] = 999999;
        }
        D_002488A0[0] = 10.0f;
        D_002488A0[4] = 0.0f;
        D_002488A0[7] = -4.0f;
        D_002488A0[6] = -4.0f;
        D_002488A0[5] = -4.0f;
        for (i = 0; i < 8; i++) {
            v[1].v[0] = (f32)(i / 4) * 1.5707964f + -0.7853982f;
            v[1].v[1] = (f32)(i % 4) * 1.5707964f + -2.3561945f;
            func_00158AD8(t.v[i], 0x21, (void *)(arg0 + 0x50), &v[1], &v[2], &v[3]);
        }
    }
}

extern const Vec4A D_00356090;

/* ER-322: helper B: the D_002488A0 block in the game's store order with an f32 zero. Names, types and offsets are
   Unconfirmed readings. */
void func_001AE2B0(void *arg0) {
    s32 sp[20];
    f32 *p;
    f32 v;

    func_001E9B0C(sp, 0, 0x10);
    *(f32 *)((s8 *)sp + 0xC) = 1.0f;
    func_001E9B0C(&sp[4], 0, 0x10);
    (*(s32 *)((char *)D_00248880 + 0)) = 0x40;
    (*(f32 *)&sp[7]) = 1.0f;
    *(Vec4A *)&sp[8] = D_00356090;
    *(Vec4A *)&sp[12] = D_00356030;
    (*(s32 *)((char *)D_00248880 + 4)) = 0x20;
    (*(s32 *)((char *)D_00248880 + 8)) = 0;
    (*(s32 *)((char *)D_00248880 + 0x1C)) = 0;
    if (func_0017D670(arg0 + 0x50, &sp[16]) != 0) {
        (*(s32 *)((char *)D_00248880 + 0xC)) = (s32) ((f32) (s32) (*(f32 *)&sp[16]) - 25.0f);
    } else {
        (*(s32 *)((char *)D_00248880 + 0xC)) = 0xF423F;
    }
    p = D_002488A0;
    p[7] = 2.0f;
    p[6] = 2.0f;
    p[5] = 2.0f;
    D_002488A0[0] = 4.0f;
    p[4] = 0.0f;
    v = *(f32 *)((char *)arg0 + 0x64) + 3.1415927f;
    *(f32 *)((char *)arg0 + 0x64) = v;
    *(f32 *)((char *)arg0 + 0x60) = -*(f32 *)((char *)arg0 + 0x60);
    if (3.1415927f < v) {
        v -= 6.2831855f;
    } else if (v < -3.1415927f) {
        v -= -6.2831855f;
    } else {
        v -= 0.0f;
    }
    *(f32 *)((char *)arg0 + 0x64) = v;
    func_00158AD8(0x5E, 0x21, arg0 + 0x50, arg0 + 0x60, &sp[8], &sp[12]);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001AE440(void *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)((char *)arg0 + 4) = 0xA;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 1;
}

extern void (*D_0034C778[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001AE490(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C778[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_001AE4D8(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 2;
        func_0017D968(0xE, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        func_00165170(0x1F4, 0x3C006C, arg0 + 0x50, 2560.0f);
        *(u32 *)(arg0 + 4) = 0x65U;
        *(s32 *)(arg0 + 0x10) = 0x65;
        *(s32 *)(arg0 + 0x18) = 1;
    }
}

extern const Vec4A D_003560A0;

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_001ABC48's shape: the record loaded
   before the switch, the draw in the zero case. Names, types and offsets are Unconfirmed readings. */
void func_001AE568(s8 *arg0) {
    f32 a[4];
    f32 b[4];
    Vec4A c;
    Vec4A d;
    s32 r;
    void *q;
    u32 u;
    f32 fu;

    func_001E9B0C(a, 0, 0x10);
    a[3] = 1.0f;
    func_001E9B0C(b, 0, 0x10);
    b[3] = 1.0f;
    c = D_00356040;
    d = D_003560A0;
    func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
    D_0034BFA0[0](arg0);
    r = func_0017C738(arg0, 2, 0.0f);
    if (r != 0) {
        q = *(void **)(arg0 + 0x20);
        switch (r) {
    case 0x200:
        func_0017D768(q, 0x258);
    case 1:
        func_00165170(0x205, 0x3C006C, arg0 + 0x50, 2560.0f);
        *(s32 *)(arg0 + 4) = 0x3D;
        *(s32 *)(arg0 + 0x18) = 2;
        *(s8 *)(arg0 + 0x78) = 0;
        break;
    case 0x100:
        break;
        }
    } else {
        D_00248880[0] = 1;
        u = D_0035B810 & 0x3F;
        D_00248880[1] = 0;
        D_00248880[7] = 0;
        fu = (f32)u;
        *(s32 *)&b[1] = 0;
        *(s32 *)&b[2] = 0;
        b[0] = 3.1415927f - fu * 6.2831855f * 0.015625f;
        func_00158AD8(0x1C, 0xA, arg0 + 0x50, b, &c, &d);
        b[0] = 0.0f;
        func_0017CC28((f32 *)&d, 4, 1.5f);
        func_00158AD8(0x22, 9, arg0 + 0x50, b, &c, &d);
        func_00158AD8(0x22, 9, arg0 + 0x50, b, &c, &d);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001AE7A0);

/* ER-137: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001AEC58(void *arg0) {
    *(s32 *)((char *)arg0 + 4) = 0x78;
    *(s8 *)((char *)arg0 + 0x78) = 1;
    func_0017D328(arg0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001AEC70);

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001AED88(char *a0) {
    *(f32 *)(a0 + 0x30) = 25.0f;
    *(f32 *)(a0 + 0x38) = 1.0f;
    *(s32 *)(a0 + 4) = 0x12C;
    *(s32 *)(a0 + 0x34) = 0;
    *(s8 *)(a0 + 0x78) = 1;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001AEDB8);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
void func_001AEF18(void *arg0) {
    f32 temp_f0;
    f32 temp_f20;
    void *temp_17;

    temp_f0 = func_0017D7F0(arg0);
    temp_f20 = -(*(f32 *)((char *)((*(void **)((char *)arg0 + 0x74))) + 0x18));
    (*(f32 *)((char *)arg0 + 0x34)) = (f32) (temp_f20 * func_001E3EC8(temp_f0));
    temp_17 = (*(void **)((char *)arg0 + 0x74));
    (*(f32 *)((char *)arg0 + 0x30)) = (f32) ((*(f32 *)((char *)temp_17 + 0x18)) * func_001E3DE0(temp_f0));
}

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001AEF90(char *a0) {
    *(f32 *)(a0 + 0x38) = 0.16f;
    *(f32 *)(a0 + 0x3C) = 1.0f;
    *(s32 *)(a0 + 4) = 0x78;
    *(s32 *)(a0 + 0x34) = 0;
    *(s8 *)(a0 + 0x78) = 1;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001AEFC0);

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001AF2E8(void *arg0) {
    func_00162CB8(D_00248880, arg0 + 0x10);
    *(s32 *)((char *)arg0 + 4) = *(s32 *)((char *)arg0 + 0x10);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001AF320);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001AF658(void *arg0) {
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s32 *)((char *)arg0 + 4) = 0xD7;
}

extern void (*D_0034C788[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_001AF668(void *arg0) {
    D_0034C788[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

extern char *D_0035B8A8;
extern void func_001B9268(void *, void *);
extern void func_001AF870(void *, void *, void *);
extern void func_001B90E0(void *);

/* ER-171: drafted with m2c (tools/m2c_bulk.py --plain), frame array split into typed locals; names, types and offsets are Unconfirmed readings. */
void func_001AF6A0(void *arg0) {
    f32 v[4];
    s32 temp_3;

    func_001C9B18((s32)v, D_0035B8A8 + 0x2490);
    v[1] -= 115.0f;
    func_001B9268(v, D_0035B8A8 + 0x24A0);
    func_001AF870(arg0, v, D_0035B8A8 + 0x24A0);
    temp_3 = *(s32 *)((char *)arg0 + 4);
    if (temp_3 == 1) {
        *(s32 *)((char *)arg0 + 0x18) = temp_3;
        *(s32 *)((char *)arg0 + 4) = 0x78;
        func_001B90E0(arg0);
    }
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; Vec4A v[3] (ruling 3.15's type);
   D_00248880 stores [0], [1], [7]. Names, types and offsets are Unconfirmed readings. */
void func_001AF730(s8 *arg0) {
    Vec4A v[3];
    u32 t;
    f32 s;

    func_001E9B0C(&v[0], 0, 0x10);
    t = *(u32 *)(arg0 + 4);
    v[1] = D_00356020;
    v[2] = D_00356030;
    v[0].v[3] = 1.0f;
    if (t >= 30) {
        s = (f32)(0x78 - t) / 90.0f;
    } else {
        s = 1.0f;
    }
    func_001B90E0(arg0);
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    func_001CA048(&v[2], &v[2], s);
    func_00158AD8(0x4A, 0xA, arg0 + 0x50, arg0 + 0x60, &v[1], &v[2]);
    if (*(u32 *)(arg0 + 4) == 1) {
        *(u32 *)(arg0 + 4) = 2;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001AF870);

/* ER-171: drafted with m2c (tools/m2c_bulk.py --plain), frame array split into typed locals; names, types and offsets are Unconfirmed readings. */
void func_001AFB30(void *arg0) {
    f32 v[4];
    f32 h;

    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    func_001C9B18((s32)v, arg0 + 0x50);
    v[1] -= 96.0f;
    if (func_0017D670(v, &h) != 0) {
        *(s16 *)arg0 = 0;
    }
    *(s32 *)((char *)arg0 + 4) = 0x190;
    *(s32 *)((char *)arg0 + 0x10) = 0x190;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(f32 *)((char *)arg0 + 0x54) = h;
    *(s8 *)((char *)arg0 + 0x78) = 1;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001AFBE0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_0017CF10 with its float argument; the
   angle wrap as three subtractions. Names, types and offsets are Unconfirmed readings. */
void func_001B0270(void *arg0) {
    f32 a;

    func_0017CF10(arg0, 96.0f);
    *(s32 *)((char *)arg0 + 4) = 0x3C;
    *(f32 *)((char *)arg0 + 0x30) = 10.0f;
    *(f32 *)((char *)arg0 + 0x34) = 0.002f;
    *(f32 *)((char *)arg0 + 0x38) = 0.5f;
    a = *(f32 *)((char *)arg0 + 0x60) - (0.08726647f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 0.17453294f);
    *(f32 *)((char *)arg0 + 0x60) = a;
    if (3.1415927f < a) {
        a -= 6.2831855f;
    } else if (a < -3.1415927f) {
        a -= -6.2831855f;
    } else {
        a -= 0.0f;
    }
    *(f32 *)((char *)arg0 + 0x60) = a;
    a = *(f32 *)((char *)arg0 + 0x64) - (0.08726647f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 0.17453294f);
    *(f32 *)((char *)arg0 + 0x64) = a;
    if (3.1415927f < a) {
        a -= 6.2831855f;
    } else if (a < -3.1415927f) {
        a -= -6.2831855f;
    } else {
        a -= 0.0f;
    }
    *(f32 *)((char *)arg0 + 0x64) = a;
}

extern const Vec4A D_003560D0;
extern void func_001B0510(char *);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001B0398(char *arg0) {
    Vec4A v[4]; /* v[0] filled and never read: the game makes these stores (ruling 3.18) */
    f32 s;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00356020;
    v[3] = D_003560D0;
    func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
    func_001B0510(arg0);
    func_0017C738((s8 *)arg0, 2, 1.0f);
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    s = *(f32 *)(arg0 + 0x38) + 0.1f;
    *(f32 *)(arg0 + 0x38) = s;
    v[2].v[0] = v[2].v[1] = v[2].v[2] = s;
    v[1].v[2] = 3.1415927f - (f32)(*(u32 *)(arg0 + 4) % 20) / 20.0f * 6.2831855f;
    func_00158AD8(4, 9, arg0 + 0x50, &v[1], &v[2], &v[3]);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the three fields read into locals first;
   the table indexed directly. Names, types and offsets are Unconfirmed readings. */
void func_001B0510(char *arg0) {
    f32 r;
    f32 m;
    f32 v;
    f32 x;
    f32 y;
    f32 z;
    s32 i;
    s32 j;

    i = (s32)(*(f32 *)(arg0 + 0x60) * 4096.0f / 6.2831855f) & 0xFFF;
    j = (s32)(*(f32 *)(arg0 + 0x64) * 4096.0f / 6.2831855f) & 0xFFF;
    r = *(f32 *)(arg0 + 0x30);
    x = *(f32 *)(arg0 + 0x50);
    y = *(f32 *)(arg0 + 0x54);
    z = *(f32 *)(arg0 + 0x58);
    m = *(f32 *)(arg0 + 0x34);
    v = 0.0f;
    *(f32 *)(arg0 + 0x50) = x - r * D_001F0380[i + 0x400] * D_001F0380[j];
    *(f32 *)(arg0 + 0x54) = y - r * D_001F0380[i];
    *(f32 *)(arg0 + 0x58) = z - r * D_001F0380[i + 0x400] * D_001F0380[j + 0x400];
    if (!(r < m)) {
        v = r - m;
    }
    *(f32 *)(arg0 + 0x30) = v;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001B0600(void *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)((char *)arg0 + 4) = 0xA;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 1;
}

extern void (*D_0034C790[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001B0650(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C790[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_001B0698(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 0;
        func_0017D968(0xC, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        func_00165170(0x1F4, 0x34007F, arg0 + 0x50, 2560.0f);
        *(u32 *)(arg0 + 4) = 0xC9U;
        *(s32 *)(arg0 + 0x10) = 0xC9;
        *(s32 *)(arg0 + 0x18) = 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B0728);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B0C80);

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001B1198(char *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)(arg0 + 4) = 0xC9;
    *(s32 *)(arg0 + 0x10) = 0xC9;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s8 *)(arg0 + 0x78) = 1;
    func_00165170(0x1F4, 0x3C006C, arg0 + 0x50, 2560.0f);
}

extern void (*D_0034C7A0[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001B1200(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C7A0[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B1248);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B1578);

/* ER-286: from ER-188's m2c draft by hand (m2c dropped arg0 and passed 96.0f as an int), the store order found by
   ordersearch (recipes 2.70); names, types and offsets are Unconfirmed readings. */
void func_001B1960(char *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 4) = 1;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s8 *)(arg0 + 0x78) = 1;
}

extern void (*D_0034C7A8[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001B19A8(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C7A8[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001B19F0(char *arg0) {
    Vec4A v[4]; /* v[0] filled and never read: the game makes these stores (ruling 3.18) */
    s32 i;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[2] = D_00356020;
    v[3] = D_00356030;
    D_00248880[0] = 0x28;
    D_00248880[1] = 0x1E;
    D_002488A0[0] = 2.0f;
    D_00248880[7] = 0;
    v[1].v[0] = v[1].v[1] = 0.0f;
    v[1].v[3] = 1.0f;
    v[2].v[0] = v[2].v[1] = v[2].v[2] = v[2].v[3] = 1.0f;
    D_002488A0[1] = 0.0f;
    D_002488A0[6] = D_002488A0[5] = 128.0f;
    D_002488A0[7] = 48.0f;
    v[3].v[1] = v[3].v[0] = 64.0f;
    v[3].v[2] = 24.0f;
    for (i = 0; i < 16; i++) {
        v[1].v[2] = (f32)i * 6.2831855f * 0.0625f;
        func_00158AD8(0xC, 0xC, arg0 + 0x50, &v[1], &v[2], &v[3]);
    }
    func_00165170(0x1FB, 0x3C006C, arg0 + 0x50, 2560.0f);
    *(s32 *)(arg0 + 0x18) = 1;
    *(s32 *)(arg0 + 4) = 0xC9;
}

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eD); Vec4A v[4] as func_001ADA10, v[0] filled
   and never read (ruling 3.18: the game makes those stores); the 0x3F conversion in a local before the v[1] stores.
   Names, types and offsets are Unconfirmed readings. */
void func_001B1BC0(s8 *arg0) {
    Vec4A v[4]; /* v[0] filled and never read: the game makes these stores (ruling 3.18) */
    f32 f;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[2] = D_00356020;
    v[3] = D_00356030;
    v[1].v[3] = 1.0f;
    func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
    D_0034BFA0[0](arg0);
    if (func_0017C738(arg0, 2, 1.0f) != 0 || *(s32 *)(arg0 + 4) == 1) {
        *(s32 *)(arg0 + 4) = 0x3D;
        *(s32 *)(arg0 + 0x18) = 2;
        func_00165170(0x200, 0x430050, arg0 + 0x50, 2560.0f);
        func_00165170(0x201, 0x430050, arg0 + 0x50, 2560.0f);
        return;
    }
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    f = (f32)(u32)(D_0035B810 & 0x3F);
    v[1].v[1] = 0.0f;
    v[1].v[2] = 0.0f;
    v[1].v[0] = 3.1415927f - f * 6.2831855f * 0.015625f;
    func_0017CC28(v[3].v, 8, 0.05f);
    func_00158AD8(0x8B, 0xA, arg0 + 0x50, &v[1], &v[2], &v[3]);
    func_0017CC28(v[3].v, 8, 1.0f);
    v[1].v[2] = 3.1415927f - (f32)(u32)(D_0035B810 & 0x7F) * 6.2831855f * 0.0078125f;
    func_00158AD8(0xC, 9, arg0 + 0x50, &v[1], &v[2], &v[3]);
    v[1].v[2] = (f32)(u32)(D_0035B810 & 0x3F) * 6.2831855f * 0.015625f + -3.1415927f;
    func_00158AD8(0xC, 9, arg0 + 0x50, &v[1], &v[2], &v[3]);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B1EA0);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001B2230(void *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)((char *)arg0 + 4) = 0xA;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 1;
}

extern void (*D_0034C7B8[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001B2280(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C7B8[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_001B22C8(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 0;
        func_0017D968(0xC, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        func_00165170(0x1779, 0x3C007F, arg0 + 0x50, 2560.0f);
        *(u32 *)(arg0 + 4) = 0xC9U;
        *(s32 *)(arg0 + 0x10) = 0xC9;
        *(s32 *)(arg0 + 0x18) = 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B2358);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B2910);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001B2E28(void *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)((char *)arg0 + 4) = 0xA;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 1;
}

extern void (*D_0034C810[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001B2E78(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C810[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_001B2EC0(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 4;
        func_0017D968(0xE, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        func_00165170(0x1775, 0x3C006C, arg0 + 0x50, 2560.0f);
        *(u32 *)(arg0 + 4) = 0xC9U;
        *(s32 *)(arg0 + 0x10) = 0xC9;
        *(s32 *)(arg0 + 0x18) = 1;
    }
}

extern const Vec4A D_00356120;
extern const Vec4A D_00356130;

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; Vec4A v[4] (ruling 3.15's type); the t >=
   0xBF arm first. Names, types and offsets are Unconfirmed readings. */
void func_001B2F50(s8 *arg0) {
    Vec4A v[4];
    u32 t;
    s32 d;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[2] = D_00356120;
    v[3] = D_00356130;
    v[1].v[3] = 1.0f;
    func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
    D_0034BFA0[0](arg0);
    if (func_0017C738(arg0, 2, 1.0f) != 0) {
        *(u32 *)(arg0 + 4) = 0x3D;
        *(s32 *)(arg0 + 0x18) = 2;
        func_00165170(0x1776, 0x3C006C, arg0 + 0x50, 2560.0f);
        return;
    }
    t = *(u32 *)(arg0 + 4);
    if (t >= 0xBF) {
        v[2].v[2] = (f32)(u32)(0xC8 - t) / 10.0f;
    } else {
        v[2].v[2] = 1.0f;
    }
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    func_00158AD8(0xA2, 0xA, arg0 + 0x50, arg0 + 0x60, &v[2], &v[3]);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B30D8);

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001B3440(char *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)(arg0 + 4) = 0xA;
    *(s32 *)(arg0 + 0x10) = 0xC8;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s32 *)(arg0 + 0x24) = 0;
    *(s8 *)(arg0 + 0x78) = 1;
}

extern void (*D_0034C820[])(void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a call through D_0034C820's table with one
   argument (as func_0017DBE8), then the counter mod 6. Names, types and offsets are Unconfirmed readings. */
void func_001B3498(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C820[*(s32 *)((char *)arg0 + 0x18)](arg0);
    *(s32 *)((char *)arg0 + 0x24) %= 6;
}

typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; s32 x10; s32 x14; s32 x18; s32 pad1C[2]; s32 x24; s32 pad28[10]; s32 x50[4]; s32 x60[4]; void *x70; } S34;
/* ER-162: by hand (ER-153 draft); matches under ruling 3.24: x70 is a pointer, so its load is free of the int store to
   D_00248880; names and types Unconfirmed. */
void func_001B34F8(S34 *arg0) {
    s32 m;
    if (arg0->x4 == 10) {
        D_00248880[0] = arg0->x24;
        func_0017D968(0xE, (s32)arg0->x50, (s32)arg0->x60, (s32)arg0->x70, 0);
    }
    m = arg0->x4;
    if (m == 1) {
        func_00165170(0x1775, 0x34007F, arg0->x50, 2560.0f);
        arg0->x18 = m;
        arg0->x10 = arg0->x4 = 0xC9;
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; Vec4A v[4] with v[0], v[1] filled and
   never read (ruling 3.18); the computing branch first. Names, types and offsets are Unconfirmed readings. */
void func_001B3590(s8 *arg0) {
    Vec4A v[4]; /* v[0], v[1] filled and never read: the game makes these stores (ruling 3.18) */
    char *p;
    u32 t;
    s32 n;

    p = (char *)arg0 + 0x50;
    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[2] = D_00356020;
    v[3] = D_00356030;
    v[1].v[3] = 1.0f;
    func_001C9B18((s32)D_0034C0B0, p);
    D_0034BFA0[0](arg0);
    if (func_0017C738(arg0, 2, 1.0f) != 0) {
        *(u32 *)(arg0 + 4) = 0x3D;
        *(s32 *)(arg0 + 0x18) = 2;
        func_00165170(0x1776, 0x430050, p, 2560.0f);
        return;
    }
    t = *(u32 *)(arg0 + 4);
    if (t >= 0xBF) {
        v[2].v[2] = (f32)(u32)(0xC8 - t) / 10.0f;
    } else {
        v[2].v[2] = 1.0f;
    }
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    func_0017CC28(v[3].v, *(s32 *)(arg0 + 0x24), 1.5f);
    func_001CA048(&v[2], &v[2], 2.5f);
    func_00158AD8(0xA1, 0xA, arg0 + 0x50, arg0 + 0x60, &v[2], &v[3]);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B3750);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_0017CF10 with its float argument; the
   angle wrap twice. Names, types and offsets are Unconfirmed readings. */
void func_001B39E0(s32 arg0) {
    f32 t;

    func_0017CF10((void *)arg0, 96.0f);
    (*(s32 *)((char *)arg0 + 4)) = 0x78;
    (*(f32 *)((char *)arg0 + 0x30)) = 30.0f;
    (*(f32 *)((char *)arg0 + 0x34)) = 0.002f;
    (*(f32 *)((char *)arg0 + 0x38)) = 2.0f;
    t = (*(f32 *)((char *)arg0 + 0x60)) - (0.1308997f - ((f32) (func_001E9C70() & 0xFFFF) * 0.000015258789f * 0.2617994f));
    (*(f32 *)((char *)arg0 + 0x60)) = t;
    if (3.1415927f < t) t -= 6.2831855f; else if (t < -3.1415927f) t -= -6.2831855f; else t -= 0.0f;
    (*(f32 *)((char *)arg0 + 0x60)) = t;
    t = (*(f32 *)((char *)arg0 + 0x64)) - (0.1308997f - ((f32) (func_001E9C70() & 0xFFFF) * 0.000015258789f * 0.2617994f));
    (*(f32 *)((char *)arg0 + 0x64)) = t;
    if (3.1415927f < t) t -= 6.2831855f; else if (t < -3.1415927f) t -= -6.2831855f; else t -= 0.0f;
    (*(f32 *)((char *)arg0 + 0x64)) = t;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B3B08);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; an index local; compound subtractions.
   Names, types and offsets are Unconfirmed readings. */
void func_001B3D80(void *arg0) {
    f32 s;
    f32 m;
    f32 r;
    s32 a;
    s32 b;
    s32 c;

    s = *(f32 *)((char *)arg0 + 0x30);
    m = *(f32 *)((char *)arg0 + 0x34);
    r = 0.0f;
    a = (s32)((*(f32 *)((char *)arg0 + 0x60) * 4096.0f) / 6.2831855f) & 0xFFF;
    b = (s32)((*(f32 *)((char *)arg0 + 0x64) * 4096.0f) / 6.2831855f) & 0xFFF;
    c = a + 0x400;
    *(f32 *)((char *)arg0 + 0x50) -= s * D_001F0380[c] * D_001F0380[b];
    *(f32 *)((char *)arg0 + 0x54) -= s * D_001F0380[a];
    *(f32 *)((char *)arg0 + 0x58) -= s * D_001F0380[c] * D_001F0380[b + 0x400];
    if (!(s < m)) {
        r = s - m;
    }
    *(f32 *)((char *)arg0 + 0x30) = r;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001B3E70(void *arg0) {
    *(s32 *)((char *)arg0 + 4) = 0x5A;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B3E80);

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001B42B0(char *a0) {
    *(f32 *)(a0 + 0x38) = 0.16f;
    *(f32 *)(a0 + 0x3C) = 1.0f;
    *(s32 *)(a0 + 4) = 0x78;
    *(s32 *)(a0 + 0x34) = 0;
    *(s8 *)(a0 + 0x78) = 1;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001B42E0(char *arg0) {
    Vec4A v[4];
    s32 i;
    f32 n;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00356020;
    v[3] = D_00356030;
    func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
    func_0017C738((s8 *)arg0, 2, 1.0f);
    D_0034BFA8[0]((s8 *)arg0);
    if (*(s32 *)(arg0 + 4) == 0x78) {
        D_00248880[2] = (s32)(*(f32 *)(arg0 + 0x38) * 1000.0f);
        D_00248880[0] = 0x78;
        D_00248880[1] = 0x10;
        D_00248880[7] = 0;
        D_002488A0[0] = 0.75f;
        v[2].v[0] = v[2].v[1] = v[2].v[2] = *(f32 *)(arg0 + 0x3C);
        D_002488A0[4] = -0.03f;
        func_0017CC28(v[3].v, 10, 0.4f);
        n = (f32)D_00248880[0];
        D_002488A0[5] = v[3].v[0] / n;
        D_002488A0[6] = v[3].v[1] / n;
        D_002488A0[7] = v[3].v[2] / n;
        for (i = 0; i < 4; i++) {
            v[1].v[0] = 0.7853982f;
            v[1].v[1] = 3.1415927f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 6.2831855f;
            v[1].v[2] = 0.0f;
            func_00158AD8(0xC, 0x37, arg0 + 0x50, &v[1], &v[2], &v[3]);
        }
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001B4520(void *arg0) {
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s32 *)((char *)arg0 + 4) = 1;
}

extern void (*D_0034C830[])(void *);

/* ER-350: by hand; the state handler called through its table (recipes 2.105). Names, types and offsets are
   Unconfirmed readings. */
void func_001B4538(void *arg0) {
    D_0034C830[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

extern const Vec4A D_00356160;
extern s32 func_001B9918(void *, f32 *);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001B4570(char *arg0) {
    Vec4A v[4];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    v[1] = D_00356160;
    v[2] = D_00356020;
    v[3] = D_00356030;
    func_001C9B18((s32)&v[0], arg0 + 0x50);
    if (func_001B9918(arg0, v[0].v) != 0) {
        *(s16 *)arg0 = 0;
        return;
    }
    func_00165170(0x1FC, 0x3C0048, arg0 + 0x50, 2560.0f);
    D_002488A0[0] = func_00111480((f32 *)(arg0 + 0x50), (char *)&v[0]);
    D_00248880[0] = 1;
    D_00248880[7] = 0;
    D_002488A0[1] = *(f32 *)(arg0 + 0x50);
    D_002488A0[2] = *(f32 *)(arg0 + 0x54);
    D_002488A0[3] = *(f32 *)(arg0 + 0x58);
    D_00248880[1] = 0;
    D_00248880[2] = 2;
    D_00248880[4] = 1;
    D_00248880[6] = 0;
    D_00248880[5] = 0x4B;
    v[2].v[0] = v[2].v[1] = 3.0f;
    v[2].v[2] = 2.5f;
    ((T248880F *)&D_00248880[7])->b3 |= 0x81;
    func_0017CC28(v[3].v, 8, 1.0f);
    func_00158AD8(0xB, 0x32, &v[0], &v[1], &v[2], &v[3]);
    *(s32 *)(arg0 + 0x18) = 1;
    *(f32 *)(arg0 + 0x54) -= 125.0f;
    *(s32 *)(arg0 + 4) = 2;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B4730);

extern void func_001B99B0(void *);
/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001B4BE8(char *arg0) {
    func_00162CB8(D_00248880, (s32)(arg0 + 0x10));
    *(s32 *)(arg0 + 4) = 2;
    *(s32 *)(arg0 + 0x10) = 0;
    func_001B99B0(arg0);
    func_0017D900(arg0, 0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B4C38);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001B4DA8(void *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)((char *)arg0 + 4) = 0xA;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 1;
}

extern void (*D_0034C838[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001B4DF8(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C838[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_001B4E40(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 5;
        func_0017D968(0xC, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        func_00165170(0x1FB, 0x34007F, arg0 + 0x50, 2560.0f);
        *(u32 *)(arg0 + 4) = 0xC9U;
        *(s32 *)(arg0 + 0x10) = 0xC9;
        *(s32 *)(arg0 + 0x18) = 1;
    }
}


/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00194F58's Vec4A v[4] form; success
   stores 4 then 0x18; D_00248880 stores in a climbed order. Names, types and offsets are Unconfirmed readings. */
void func_001B4ED0(s8 *arg0) {
    Vec4A v[4];
    s8 *q;
    u8 *p;

    q = arg0 + 0x50;
    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[2] = D_00356020;
    v[3] = D_00356030;
    v[1].v[3] = 1.0f;
    func_001C9B18((s32)D_0034C0B0, q);
    D_0034BFA0[0](arg0);
    if (func_0017C738(arg0, 2, 1.0f) != 0) {
        *(s32 *)(arg0 + 4) = 2;
        *(s32 *)(arg0 + 0x18) = 2;
        func_00165170(0x209, 0x430050, q, 2560.0f);
        return;
    }
    D_00248880[0] = 1;
    p = (u8 *)&D_00248880[7];
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    p[2] |= 4;
    func_00158AD8(0x9F, 0xA, q, arg0 + 0x60, &v[2], &v[3]);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B5010);

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001B5298(char *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)(arg0 + 4) = 0xA;
    *(s32 *)(arg0 + 0x10) = 0xA;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s32 *)(arg0 + 0x24) = 0;
    *(s8 *)(arg0 + 0x78) = 1;
}

extern void (*D_0034C848[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001B52F0(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C848[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_001B5338(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 2;
        func_0017D968(0xE, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        *(s32 *)(arg0 + 0x18) = 1;
        *(u32 *)(arg0 + 4) = 0xC9U;
        *(s32 *)(arg0 + 0x10) = 0xC9;
        func_00165170(0x1777, 0x50006C, arg0 + 0x50, 2560.0f);
    }
}

extern const Vec4A D_00356170;
extern void func_001B9C28(s8 *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; Vec4A copies (ruling 3.15's type); the
   zero stores as one chain; D_00248880 stores 0, 1, 7. Names, types and offsets are Unconfirmed readings. */
void func_001B53D0(s8 *arg0) {
    f32 a[4];
    Vec4A b;
    Vec4A c;
    f32 s;
    u32 t;

    func_001E9B0C(a, 0, 0x10);
    b = D_00356170;
    c = D_00356030;
    a[3] = 1.0f;
    func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
    D_0034BFA0[0](arg0);
    if (func_0017C738(arg0, 2, 0.3f) != 0) {
        func_001B9C28(arg0);
    }
    t = *(u32 *)(arg0 + 4);
    if (t >= 0xAB) {
        s = (f32)(u32)(0xC8 - t) / 30.0f;
    } else {
        s = 1.0f;
    }
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    D_002488A0[1] = D_002488A0[2] = D_002488A0[3] = 0.0f;
    func_001CA048(&b, &b, s);
    func_0017CC28((f32 *)&c, 2, 1.0f);
    func_00158AD8(0x17, 0xA, arg0 + 0x50, arg0 + 0x60, &b, &c);
}

/* ER-225: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001B5568(void *arg0) {
    f32 sp[4];

    func_001E9B0C(sp, 0, 0x10);
    sp[3] = 1.0f;
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    func_001C9B18((s32) sp, arg0 + 0x50);
    *(s32 *)((char *)arg0 + 4) = 0x258;
    *(s32 *)((char *)arg0 + 0x10) = 0x258;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s32 *)((char *)arg0 + 0x24) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 1;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B55E8);

/* ER-322: helper E: the tail rereads h[0] and the 0x54 field at each use (gcse makes the game's two mov.s copies);
   the r == 0 returns in both places. Names, types and offsets are Unconfirmed readings. */
s32 func_001B5C68(void *arg0) {
    f32 v[4];
    f32 h[4];
    f32 *c;
    f32 d;
    s32 a;
    s32 b;
    s32 r;
    s32 k;
    s32 m;
    void *p;

    a = (s32)((*(f32 *)((char *)arg0 + 0x60) * 4096.0f) / 6.2831855f) & 0xFFF;
    b = (s32)((*(f32 *)((char *)arg0 + 0x64) * 4096.0f) / 6.2831855f) & 0xFFF;
    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    func_001C9B18(v, (char *)arg0 + 0x50);
    if (*(s32 *)((char *)arg0 + 0x24) == 1) {
        v[1] -= 150.0f;
    }
    r = func_0017D670(v, h);
    p = *(void **)((char *)arg0 + 0x74);
    k = a + 0x400;
    c = &D_001F0380[k];
    *(f32 *)((char *)arg0 + 0x50) -= *(f32 *)((char *)p + 0x18) * *c * D_001F0380[b];
    if (*(s32 *)((char *)arg0 + 0x24) != 1) {
        *(f32 *)((char *)arg0 + 0x54) -= *(f32 *)((char *)p + 0x18) * D_001F0380[a];
    }
    m = b + 0x400;
    *(f32 *)((char *)arg0 + 0x58) -= *(f32 *)((char *)(*(void **)((char *)arg0 + 0x74)) + 0x18) * *c * D_001F0380[m];
    if (*(f32 *)((char *)arg0 + 0x54) >= h[0]) {
        if (r == 0) {
            *(f32 *)((char *)arg0 + 0x54) = h[0];
            return 1;
        }
    } else {
        if (r == 0) {
            return 0;
        }
    }
    if (*(f32 *)((char *)arg0 + 0x54) >= 5120.0f) {
        return -1;
    }
    if (r == 0) {
        return 0;
    }
    d = h[0] - *(f32 *)((char *)arg0 + 0x54);
    if (d >= 0.0f && d <= 50.0f) {
        return 1;
    }
    return 0;
}

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001B5E68(void *arg0) {
    func_00162CB8(D_00248880, arg0 + 0x10);
    *(s32 *)((char *)arg0 + 0x10) = 0;
    *(s32 *)((char *)arg0 + 4) = 2;
    func_0017D900(arg0, 0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B5EB0);

/* ER-286: from ER-225's m2c draft by hand, the store order found by ordersearch (recipes 2.70); names, types and
   offsets are Unconfirmed readings. */
void func_001B6288(char *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)(arg0 + 0xC) |= 0x10000;
    *(s8 *)(arg0 + 0x78) = 1;
    *(s32 *)(arg0 + 4) = 0xC8;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s32 *)(arg0 + 0x10) = 0xC8;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B62E8);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001B6610(void *arg0) {
    func_0017CF10(arg0, 96.0f);
    func_0017D328(arg0);
    *(s32 *)((char *)arg0 + 4) = 0xA;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s8 *)((char *)arg0 + 0x78) = 1;
}

extern void (*D_0034C850[])(void *);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the state handler called through its table with one
   argument (m2c passed the pointer twice) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001B6660(void *arg0) {
    func_0017D2D0(arg0);
    D_0034C850[*(s32 *)((char *)arg0 + 0x18)](arg0);
}

/* ER-286: from ER-225's m2c draft by hand: the 0x4 field read again after the first if, the 0x70 field read as a
   pointer (its load then goes ahead of the D_00248880 store, as the game), the store order found by ordersearch
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_001B66A8(char *arg0) {
    if (*(u32 *)(arg0 + 4) == 0xA) {
        *D_00248880 = 5;
        func_0017D968(0xC, (s32) (arg0 + 0x50), (s32) (arg0 + 0x60), (s32)*(char **)(arg0 + 0x70), 0);
    }
    if (*(u32 *)(arg0 + 4) < 2U) {
        func_00165170(0x209, 0x42007F, arg0 + 0x50, 2560.0f);
        *(u32 *)(arg0 + 4) = 0xC9U;
        *(s32 *)(arg0 + 0x10) = 0xC9;
        *(s32 *)(arg0 + 0x18) = 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B6738);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B6CD8);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_0017CF10 with its float argument; the
   angle wrap as a nested conditional. Names, types and offsets are Unconfirmed readings. */
void func_001B7230(char *arg0) {
    f32 x;

    func_0017CF10(arg0, 96.0f);
    *(s32 *)(arg0 + 4) = 0x78;
    *(f32 *)(arg0 + 0x30) = 30.0f;
    *(f32 *)(arg0 + 0x34) = 0.002f;
    *(f32 *)(arg0 + 0x38) = 2.0f;
    x = *(f32 *)(arg0 + 0x60) - (0.07853982f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 0.15707964f);
    *(f32 *)(arg0 + 0x60) = x;
    x -= ((3.1415927f < x) ? 6.2831855f : ((x < -3.1415927f) ? -6.2831855f : 0.0f));
    *(f32 *)(arg0 + 0x60) = x;
    x = *(f32 *)(arg0 + 0x64) - (0.07853982f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 0.15707964f);
    *(f32 *)(arg0 + 0x64) = x;
    x -= ((3.1415927f < x) ? 6.2831855f : ((x < -3.1415927f) ? -6.2831855f : 0.0f));
    *(f32 *)(arg0 + 0x64) = x;
}

extern void func_001B74F0(void *);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001B7358(char *arg0) {
    Vec4A v[4];
    f32 s;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00356020;
    v[3] = D_003560D0;
    func_001C9B18((s32)D_0034C0B0, arg0 + 0x50);
    func_001B74F0(arg0);
    func_0017C738((s8 *)arg0, 2, 1.0f);
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    s = *(f32 *)(arg0 + 0x38) + 0.1f;
    *(f32 *)(arg0 + 0x38) = s;
    v[2].v[0] = v[2].v[1] = v[2].v[2] = s;
    v[1].v[2] = 3.1415927f - (f32)(*(u32 *)(arg0 + 4) % 20) / 20.0f * 6.2831855f;
    func_0017CC28(v[3].v, 1, 1.0f);
    func_00158AD8(0xC, 9, arg0 + 0x50, &v[1], &v[2], &v[3]);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; D_001F0380 indexed directly. Names, types
   and offsets are Unconfirmed readings. */
void func_001B74F0(void *arg0) {
    f32 temp_f6;
    f32 temp_f7;
    f32 var_f8;
    s32 temp_3;
    s32 temp_4;

    temp_f6 = *(f32 *)((char *)arg0 + 0x30);
    temp_f7 = *(f32 *)((char *)arg0 + 0x34);
    var_f8 = 0.0f;
    temp_4 = (s32)((*(f32 *)((char *)arg0 + 0x60) * 4096.0f) / 6.2831855f) & 0xFFF;
    temp_3 = (s32)((*(f32 *)((char *)arg0 + 0x64) * 4096.0f) / 6.2831855f) & 0xFFF;
    *(f32 *)((char *)arg0 + 0x50) = *(f32 *)((char *)arg0 + 0x50) - temp_f6 * D_001F0380[temp_4 + 0x400] * D_001F0380[temp_3];
    *(f32 *)((char *)arg0 + 0x54) = *(f32 *)((char *)arg0 + 0x54) - temp_f6 * D_001F0380[temp_4];
    *(f32 *)((char *)arg0 + 0x58) = *(f32 *)((char *)arg0 + 0x58) - temp_f6 * D_001F0380[temp_4 + 0x400] * D_001F0380[temp_3 + 0x400];
    if (!(temp_f6 < temp_f7)) {
        var_f8 = temp_f6 - temp_f7;
    }
    *(f32 *)((char *)arg0 + 0x30) = var_f8;
}

/* ER-137: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001B75E0(void *arg0) {
    *(s32 *)((char *)arg0 + 4) = 0x64;
    *(s8 *)((char *)arg0 + 0x78) = 1;
    func_0017D328(arg0);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; two Vec4A copies (ruling 3.15's type); a
   byte pointer into D_00248880[7]; stores in a climbed order. Names, types and offsets are Unconfirmed readings. */
void func_001B75F8(s8 *arg0) {
    Vec4A a;
    Vec4A b;
    s8 *p50;
    s8 *p60;
    u8 *q;

    p50 = arg0 + 0x50;
    a = D_00356020;
    b = D_00356030;
    func_0017D2D0(arg0);
    func_001C9B18((s32)D_0034C0B0, p50);
    D_0034BFA0[0](arg0);
    if (func_0017C738(arg0, 2, 1.0f) != 0) {
        func_00165170(0x1772, 0x3C006C, p50, 2560.0f);
        *(s32 *)(arg0 + 4) = 1;
        return;
    }
    D_00248880[7] = 0;
    q = (u8 *)&D_00248880[7];
    p60 = arg0 + 0x60;
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    q[2] |= 0x10;
    D_002488A0[1] = 0;
    D_002488A0[2] = 0;
    D_002488A0[3] = 0;
    func_00158AD8(0x8D, 0xA, p50, p60, &a, &b);
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    D_002488A0[1] = 0;
    D_002488A0[2] = 0;
    D_002488A0[3] = 0;
    func_0017CC28((f32 *)&b, 2, *(f32 *)((char *)D_001F0380 + ((*(s32 *)(arg0 + 4) & 0x3F) << 8)) * 0.2f + 0.5f);
    func_00158AD8(0x9F, 0xA, p50, p60, &a, &b);
}

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001B77B8(char *a0) {
    *(f32 *)(a0 + 0x38) = 0.16f;
    *(f32 *)(a0 + 0x3C) = 1.0f;
    *(s32 *)(a0 + 4) = 0x78;
    *(s32 *)(a0 + 0x34) = 0;
    *(s8 *)(a0 + 0x78) = 1;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B77E8);

void func_001B7B10(void) {
}

void func_001B7B18(void) {
}

void func_001B7B20(void) {
}

void func_001B7B28(void) {
}

void func_001B7B30(void) {
}

void func_001B7B38(void) {
}

void func_001B7B40(void) {
}

void func_001B7B48(void) {
}

void func_001B7B50(void) {
}

void func_001B7B58(void) {
}

void func_001B7B60(void) {
}

void func_001B7B68(void) {
}

void func_001B7B70(void) {
}

void func_001B7B78(void) {
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001B7B80(void *arg0) {
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 4) = 0x64;
}

extern const Vec4A D_003561A0;

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; one float zero local for the four zero
   stores; pointer locals for D_00248880 / D_002488A0; stores in a climbed order. Names, types and offsets are
   Unconfirmed readings. */
void func_001B7B90(void *arg0) {
    f32 v[4];
    f32 a[4];
    f32 b[4];
    Vec4A c;
    f32 f;
    f32 g;
    f32 z;
    s32 *q;
    f32 *p;

    func_001E9B0C(v, 0, 0x10);
    v[3] = 1.0f;
    func_001E9B0C(a, 0, 0x10);
    a[3] = 1.0f;
    func_001E9B0C(b, 0, 0x10);
    b[3] = 1.0f;
    c = D_003561A0;
    if (*(u32 *)((char *)arg0 + 4) % 6 == 0) {
        q = D_00248880;
        q[7] = 0;
        p = D_002488A0;
        z = 0.0f;
        p[3] = z;
        p[0] = 5.0f;
        p[2] = z;
        p[1] = z;
        p[7] = 0.2f;
        p[6] = 0.2f;
        p[5] = 0.2f;
        q[0] = 0x3C;
        p[4] = 0.09f;
        f = 2.0f * ((f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f) + 1.0f;
        b[2] = f;
        b[1] = f;
        b[0] = f;
        a[0] = 1.6689712f - (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 0.19634955f;
        g = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f;
        a[2] = z;
        a[1] = 3.1415927f - g * 6.2831855f;
        func_00158AD8(5, 0x27, (char *)arg0 + 0x50, a, b, &c);
        func_0017D900(arg0, 0);
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001B7D58(void *arg0) {
    *(s32 *)((char *)arg0 + 4) = 1;
    *(s32 *)((char *)arg0 + 0x10) = 0x20;
    *(s8 *)((char *)arg0 + 0x78) = 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B7D70);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001B8020(void *arg0) {
    *(s8 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 4) = 1;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001B8030(char *arg0) {
    Vec4A v[4]; /* v[0] filled and never read: the game makes these stores (ruling 3.18) */

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    func_001E9B0C(&v[2], 0, 0x10);
    v[2].v[3] = 1.0f;
    v[3] = D_003561A0;
    D_00248880[0] = 0xC;
    D_00248880[1] = 3;
    D_00248880[7] = 0;
    D_002488A0[1] = D_002488A0[2] = D_002488A0[3] = 0.0f;
    D_002488A0[5] = D_002488A0[6] = D_002488A0[7] = 192.0f;
    v[1].v[0] = 0.0f;
    v[1].v[1] = 0.0f;
    v[1].v[2] = 0.0f;
    v[3].v[0] = v[3].v[1] = v[3].v[2] = 128.0f;
    v[2].v[0] = 0.0f;
    v[2].v[1] = 2.5f;
    func_00158AD8(0x29, 0x12, arg0 + 0x50, &v[1], &v[2], &v[3]);
    v[2].v[0] = 0.0f;
    v[2].v[1] = 5.0f;
    func_00158AD8(0x29, 0x12, arg0 + 0x50, &v[1], &v[2], &v[3]);
    D_00248880[0] = 6;
    D_00248880[1] = 1;
    D_00248880[7] = 0;
    D_002488A0[1] = D_002488A0[2] = D_002488A0[3] = 0.0f;
    D_002488A0[5] = D_002488A0[6] = D_002488A0[7] = 192.0f;
    v[1].v[0] = 1.5707964f;
    v[1].v[1] = 0.0f;
    v[1].v[2] = 0.0f;
    v[3].v[0] = v[3].v[1] = v[3].v[2] = 128.0f;
    v[2].v[0] = 0.0f;
    v[2].v[1] = 2.0f;
    func_00158AD8(0x9E, 0x12, arg0 + 0x50, &v[1], &v[2], &v[3]);
    func_0017D900(arg0, 0);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001B8258(void *arg0) {
    func_00162CB8(D_00248880, arg0 + 0x10);
    *(s32 *)((char *)arg0 + 4) = 0x20;
    *(f32 *)((char *)arg0 + 0x54) = (f32) (*(f32 *)((char *)arg0 + 0x54) - *(f32 *)((char *)arg0 + 0x30));
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B82A0);

void func_001B85F0(void) {
}

void func_001B85F8(void) {
}

void func_001B8600(void) {
}

void func_001B8608(void) {
}

void func_001B8610(void) {
}

void func_001B8618(void) {
}

void func_001B8620(void) {
}

void func_001B8628(void) {
}

void func_001B8630(void) {
}

void func_001B8638(void) {
}

void func_001B8640(void) {
}

void func_001B8648(void) {
}

void func_001B8650(void) {
}

void func_001B8658(void) {
}

void func_001B8660(void) {
}

void func_001B8668(void) {
}

void func_001B8670(void) {
}

void func_001B8678(void) {
}

void func_001B8680(void) {
}

void func_001B8688(void) {
}

void func_001B8690(void) {
}

void func_001B8698(void) {
}

void func_001B86A0(void) {
}

void func_001B86A8(void) {
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001B86B0(void *arg0) {
    *(s8 *)((char *)arg0 + 0x78) = 0;
}

void func_001B86B8(void) {
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001B86C0);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001B8958(void *arg0) {
    Vec4A v[4]; /* v[0], v[1] filled and never read: the game makes these stores (ruling 3.18) */
    f32 s;
    u8 *p;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00356020;
    v[3] = D_00356030;
    if (*(u32 *)((char *)arg0 + 4) < 0x3C) {
        s = (f32)*(u32 *)((char *)arg0 + 4) / 60.0f;
    } else {
        s = 1.0f;
    }
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    v[2].v[0] = v[2].v[1] = v[2].v[2] = s * 0.4f;
    func_00158AD8(0x62, 0xA, (char *)arg0 + 0x50, (char *)arg0 + 0x60, &v[2], &v[3]);
    D_00248880[0] = 1;
    D_00248880[1] = 0;
    p = (u8 *)&D_00248880[7];
    p[3] |= 3;
    func_00158AD8(0x63, 0x11, (char *)arg0 + 0x50, (char *)arg0 + 0x60, &v[2], &v[3]);
}

/* ER-322: helper C: the record pointer q set right before the func_00162A40 call, after the empty-record test (the
   game's argument order). Names, types and offsets are Unconfirmed readings. */
s32 func_001B8AF0(char *arg0) {
    u16 *p;
    char *q;
    f32 d;

    p = *(u16 **)(arg0 + 0x20);
    if (p == NULL) {
        return 1;
    }
    if (*p == 0) {
        goto clear;
    }
    q = (char *)p + 0x50;
    func_00162A40(arg0 + 0x50, arg0 + 0x60, q, (f32)*(u16 *)(*(char **)(arg0 + 0x74) + 0x20));
    if (func_00111480((float *)(arg0 + 0x50), q) <= 96.0) {
        return 2;
    }
    d = func_00111480((float *)D_001FF340, q);
    if (*(f32 *)(*(char **)(arg0 + 0x74) + 0x14) < d) {
clear:
        *(u16 **)(arg0 + 0x20) = NULL;
        return 1;
    }
    return 0;
}

extern float func_001E3FB8(float);
extern float D_001F0380[];

/* ER-034. 0 outside [-1, 1]; else looks func_001E3FB8(x) (a libm angle function: reading) up in the 4096-entry table
   D_001F0380 (a sine table: reading). func_001B8CD8 and func_001B8FF0 are byte-identical copies. Names Unconfirmed. */
float func_001B8BC0(float x) {
    float a;

    if (x < -1.0f || 1.0f < x) {
        return 0.0f;
    }
    a = func_001E3FB8(x);
    return D_001F0380[(int)((a * 4096.0f) / 6.2831855f) & 0xFFF];
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_0017D7A8's dropped arguments restored
   (four, as its definition); early return of -1; the larger of the two results. Names, types and offsets are
   Unconfirmed readings. */
s32 func_001B8C50(void *arg0, f32 *arg1) {
    f32 sp[2];
    f32 v;

    if (func_0017D7A8(arg0, sp, sp + 1, 0.06f) != 0) {
        return -1;
    }
    v = (sp[1] < sp[0]) ? sp[0] : sp[1];
    *arg1 = v;
    return 0;
}

/* ER-213: from ER-188's rs0 draft; the bit test as an if (`!= 0` gives srl / andi 1, the game has andi / sltu).
   arg0 + 0x20 points at a record pointer whose record holds a pointer at 0x11C to a block with flags at 0x1E4:
   Unconfirmed reading. */
s32 func_001B8CB0(char *arg0) {
    void **pp;

    pp = *(void ***)(arg0 + 0x20);
    if (pp == NULL) {
        return 1;
    }
    if (*(u16 *)(*(char **)((char *)*pp + 0x11C) + 0x1E4) & 0x40) {
        return 1;
    }
    return 0;
}

/* ER-034. Same code as func_001B8BC0. */
float func_001B8CD8(float x) {
    float a;

    if (x < -1.0f || 1.0f < x) {
        return 0.0f;
    }
    a = func_001E3FB8(x);
    return D_001F0380[(int)((a * 4096.0f) / 6.2831855f) & 0xFFF];
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_0019D5C0's shape (0.06f, returns -1).
   Names, types and offsets are Unconfirmed readings. */
s32 func_001B8D68(void *arg0, f32 *arg1) {
    f32 sp[2];

    if (func_0017D7A8(arg0, &sp[0], &sp[1], 0.06f) != 0) {
        return -1;
    }
    *arg1 = (sp[1] < sp[0]) ? sp[0] : sp[1];
    return 0;
}

/* ER-213: from ER-188's rs0 draft; the same shape as func_001B8CB0 (bit 0x20; the record reading is Unconfirmed). */
s32 func_001B8DC8(char *arg0) {
    void **pp;

    pp = *(void ***)(arg0 + 0x20);
    if (pp == NULL) {
        return 1;
    }
    if (*(u16 *)(*(char **)((char *)*pp + 0x11C) + 0x1E4) & 0x20) {
        return 1;
    }
    return 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the signed divide by 4 written as q < 0 ?
   q + 3 : q, >> 2 (the game's movn); separate cos-index locals. Names, types and offsets are Unconfirmed readings. */
void func_001B8DF0(s32 arg0, s32 arg1, void *arg2) {
    f32 f;
    s32 q;
    s32 a;
    s32 b;
    s32 c;
    s32 d;

    q = arg0;
    if (q < 0) {
        q += 3;
    }
    q >>= 2;
    a = (s32)(((((f32)q * 1.5707964f) + -0.7853982f) * 4096.0f) / 6.2831855f) & 0xFFF;
    b = (s32)(((((f32)(arg0 - q * 4) * 1.5707964f) + -2.3561945f) * 4096.0f) / 6.2831855f) & 0xFFF;
    f = -((f32)arg1 * 0.2f * (f32)(arg1 + 1) * 0.5f);
    c = a + 0x400;
    d = b + 0x400;
    *(f32 *)((char *)arg2 + 0) = f * D_001F0380[c] * D_001F0380[b];
    *(f32 *)((char *)arg2 + 4) = f * D_001F0380[a];
    *(f32 *)((char *)arg2 + 8) = f * D_001F0380[c] * D_001F0380[d];
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; the dropped arguments of func_0017D7A8 restored (as
   text_00150878 declares it), early returns (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
s32 func_001B8F18(void *arg0, f32 *arg1) {
    if (func_0017D7A8(arg0, arg1, arg1 + 1, 0.04f) != 0) {
        return -1;
    }
    arg1[2] = arg1[0];
    return 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a do-while over D_002608C0's 0xA0-byte
   records with one && chain returning 1. Names, types and offsets are Unconfirmed readings. */
s32 func_001B8F58(char *arg0) {
    char *p;
    s32 i;
    s32 k;

    p = (char *)D_002608C0;
    k = *(s32 *)(arg0 + 0x20);
    i = 0;
    do {
        if (*(u16 *)p != 0 && arg0 != p && *(u16 *)(p + 2) == *(u16 *)(arg0 + 2)
            && *(s32 *)(p + 0x20) == k && *(s32 *)(p + 0x18) >= 2) {
            return 1;
        }
        i++;
        p += 0xA0;
    } while (i < 0x200);
    return 0;
}

/* ER-213: from ER-188's rs0 draft; the game shifts the flag byte in 64 bits (`dsrl`), which only a 64-bit return
   type with the byte read into a 64-bit local first gives (`return b >> 7;` narrows to `srl`). The u64 type is a
   reading (Unconfirmed); its one caller (func_001ADA10) only tests the value against zero. */
u64 func_001B8FC8(char *arg0) {
    void **pp;
    u64 v;

    pp = *(void ***)(arg0 + 0x20);
    if (pp == NULL) {
        return 1;
    }
    v = *(u8 *)(*(char **)((char *)*pp + 0x11C) + 0x1E4);
    return v >> 7;
}

/* ER-034. Same code as func_001B8BC0. */
float func_001B8FF0(float x) {
    float a;

    if (x < -1.0f || 1.0f < x) {
        return 0.0f;
    }
    a = func_001E3FB8(x);
    return D_001F0380[(int)((a * 4096.0f) / 6.2831855f) & 0xFFF];
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_0017D7A8's dropped arguments
   restored; early return of -1; the larger of the two results. Names, types and offsets are Unconfirmed readings. */
s32 func_001B9080(void *arg0, f32 *arg1) {
    f32 sp[4];

    if (func_0017D7A8(arg0, &sp[0], &sp[1], 0.06f) != 0) {
        return -1;
    }
    *arg1 = (sp[1] < sp[0]) ? sp[0] : sp[1];
    return 0;
}

extern s32 func_00113ED8(s32, s32, void *, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; 0.5f arguments; the angle wrap into its
   own result local. Names, types and offsets are Unconfirmed readings. */
void func_001B90E0(void *arg0) {
    f32 sp[12];
    f32 t;
    f32 u;

    func_00113ED8((s32)(D_0035B8A8 + 0x2280), 0x22, sp, 0);
    func_00113ED8((s32)(D_0035B8A8 + 0x2280), 0x27, &sp[4], 0);
    func_00113ED8((s32)(D_0035B8A8 + 0x2280), 3, &sp[8], 0);
    func_001CA048(sp, sp, 0.5f);
    func_001CA048(&sp[4], &sp[4], 0.5f);
    func_001C9FE8(sp, sp, &sp[4]);
    func_001CA018(&sp[8], &sp[8], sp);
    t = func_001E41B8(-sp[9], sqrtf(sp[8] * sp[8] + sp[10] * sp[10])) - 1.5707964f;
    *(f32 *)((char *)arg0 + 0x60) = t;
    if (3.1415927f < t) u = t - 6.2831855f; else if (t < -3.1415927f) u = t - -6.2831855f; else u = t - 0.0f;
    *(f32 *)((char *)arg0 + 0x60) = u;
    *(f32 *)((char *)arg0 + 0x64) = func_001E41B8(-sp[8], -sp[10]);
    *(s32 *)((char *)arg0 + 0x68) = 0;
    *(f32 *)((char *)arg0 + 0x6C) = 1.0f;
    func_001C9B18((s32)((char *)arg0 + 0x50), sp);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_0017CF10's shape with 38.4f. Names,
   types and offsets are Unconfirmed readings. */
void func_001B9268(void *arg0, void *arg1) {
    f32 *t;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    f32 x;
    f32 y;
    f32 z;

    t = D_001F0380;
    a = (s32)((*(f32 *)((char *)arg1 + 4) * 4096.0f) / 6.2831855f) & 0xFFF;
    b = (s32)((*(f32 *)((char *)arg1 + 0) * 4096.0f) / 6.2831855f) & 0xFFF;
    x = *(f32 *)((char *)arg0 + 0);
    y = *(f32 *)((char *)arg0 + 4);
    z = *(f32 *)((char *)arg0 + 8);
    c = b + 0x400;
    d = a + 0x400;
    *(f32 *)((char *)arg0 + 0) = x - t[a] * 38.4f * t[c];
    *(f32 *)((char *)arg0 + 4) = y - t[b] * 38.4f;
    *(f32 *)((char *)arg0 + 8) = z - t[d] * 38.4f * t[c];
}

extern char D_0034C7D0[];

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; (f32)(n % 20) / 20.0f with u32 n; two
   float vectors. Names, types and offsets are Unconfirmed readings. */
void func_001B9338(void *arg0, void *arg1) {
    f32 a[4];
    f32 b[4];
    f32 f;
    s32 o;

    f = (f32)(*(u32 *)((char *)arg0 + 4) % 20) / 20.0f;
    o = (*(u32 *)((char *)arg0 + 4) % 60 / 20) * 0x10;
    func_001C9B18(a, D_0034C7D0 + o);
    func_001CA048(a, a, f);
    func_001C9B18(b, D_0034C7D0 + 0x10 + o);
    func_001CA048(b, b, 1.0f - f);
    func_001C9FE8(arg1, a, b);
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001B9458(char *arg0) {
    Vec4A v[4];
    f32 r;
    f32 t;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00356020;
    v[3] = D_00356030;
    v[2].v[0] = 0.0f;
    v[2].v[1] = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 18.0f + 8.0f;
    D_00248880[1] = 0xA;
    D_00248880[7] = 0;
    D_002488A0[4] = 0.0f;
    D_002488A0[5] = 128.0f;
    D_002488A0[6] = 144.0f;
    D_002488A0[7] = 96.0f;
    v[3].v[0] = 96.0f;
    v[3].v[1] = 108.0f;
    v[3].v[2] = 32.0f;
    func_001C9B18((s32)&v[0], arg0 + 0x50);
    v[1].v[0] = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 6.2831855f;
    v[1].v[1] = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 6.2831855f;
    v[2].v[2] = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 96.0f + 32.0f;
    t = func_001E3DE0(v[1].v[0]);
    r = v[2].v[2];
    r *= t;
    r *= func_001E3EC8(v[1].v[1]);
    v[0].v[0] -= r;
    v[0].v[1] -= v[2].v[2] * func_001E3EC8(v[1].v[0]);
    t = func_001E3DE0(v[1].v[0]);
    r = v[2].v[2];
    r *= t;
    r *= func_001E3DE0(v[1].v[1]);
    v[0].v[2] -= r;
    D_00248880[0] = func_001E9C70() % 5 + 0xF;
    func_00158AD8(1, 0x10, &v[0], &v[1], &v[2], &v[3]);
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001B96C0(char *arg0) {
    Vec4A v[4];
    f32 r;
    f32 t;

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00356020;
    v[3] = D_00356030;
    v[2].v[0] = 0.0f;
    v[2].v[1] = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 18.0f + 8.0f;
    D_00248880[1] = 0xA;
    D_00248880[7] = 0;
    D_002488A0[4] = 0.0f;
    func_001C9B18((s32)&v[0], arg0 + 0x50);
    v[1].v[0] = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 6.2831855f;
    v[1].v[1] = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 6.2831855f;
    v[2].v[2] = (f32)(func_001E9C70() & 0xFFFF) * 0.000015258789f * 96.0f + 32.0f;
    t = func_001E3DE0(v[1].v[0]);
    r = v[2].v[2];
    r *= t;
    r *= func_001E3EC8(v[1].v[1]);
    v[0].v[0] -= r;
    v[0].v[1] -= v[2].v[2] * func_001E3EC8(v[1].v[0]);
    t = func_001E3DE0(v[1].v[0]);
    r = v[2].v[2];
    r *= t;
    r *= func_001E3DE0(v[1].v[1]);
    v[0].v[2] -= r;
    D_00248880[0] = func_001E9C70() % 5 + 0xF;
    func_0017CC28(v[3].v, 10, 1.5f);
    func_0017CC28(&D_002488A0[5], 10, 0.0f);
    func_00158AD8(1, 0x10, &v[0], &v[1], &v[2], &v[3]);
}

extern s32 func_001B9938(void *, f32 *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001B9918(void *arg0, f32 *arg1) {
    return func_001B9938(arg0, arg1) != 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the flag m2c returns at the end is an
   early return of 1. Names, types and offsets are Unconfirmed readings. */
s32 func_001B9938(void *arg0, f32 *arg1) {
    f32 sp[4];

    if (func_0017D670(arg1, sp) != 0) {
        return 1;
    }
    *(f32 *)((char *)arg0 + 0x54) = sp[0] + 125.0f;
    func_001C9B18((s32)arg1, (char *)arg0 + 0x50);
    arg1[1] -= 1536.0f;
    return 0;
}


/* ER-289: from an m2c draft rescored by ER-265 / ER-286; two .rodata vectors copied into a Vec4A frame (ruling
   3.15) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001B99B0(void *arg0) {
    Vec4A v[2];

    v[0] = D_00356020;
    D_00248880[0] = 0xA;
    v[1] = D_003560D0;
    D_00248880[1] = 0;
    D_00248880[7] = 0;
    *(s32 *)((char *)arg0 + 0x18) = func_00158AD8(0x22, 9, (char *)arg0 + 0x50, (char *)arg0 + 0x60, &v[0], &v[1]);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the record read before n = x4 % 60; a
   pulse from func_001E3EC8 stored three times. Names, types and offsets are Unconfirmed readings. */
void func_001B9A38(void *arg0) {
    u32 n;
    char *p;
    f32 t;

    p = *(char **)((char *)arg0 + 0x18);
    n = *(u32 *)((char *)arg0 + 4) % 60;
    t = func_001E3EC8(3.1415927f - (f32)n / 60.0f * 6.2831855f) * 0.2f + 1.0;
    if (p != NULL) {
        *(f32 *)(p + 0x30) = *(f32 *)(p + 0x34) = *(f32 *)(p + 0x38) = t;
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001B9AF8(char *arg0) {
    Vec4A v[4]; /* v[0] filled and never read: the game makes these stores (ruling 3.18) */
    char *p;

    p = *(char **)(arg0 + 0x18);
    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    func_001E9B0C(&v[1], 0, 0x10);
    v[1].v[3] = 1.0f;
    v[2] = D_00356020;
    v[3] = D_003560D0;
    D_00248880[0] = 0x3C;
    D_00248880[1] = 0x14;
    D_002488A0[0] = 0.0f;
    D_00248880[2] = 0;
    D_00248880[4] = 0;
    D_00248880[7] = 0;
    D_002488A0[4] = 0.05f;
    D_002488A0[5] = D_002488A0[6] = D_002488A0[7] = 4.0f;
    v[2].v[0] = v[2].v[1] = v[2].v[2] = 1.0f;
    v[3].v[0] = v[3].v[1] = v[3].v[2] = 96.0f;
    v[1].v[0] = v[1].v[2] = D_002488A0[0];
    v[1].v[1] = -1.5707964f;
    func_00158AD8(0x21, 0x20, p + 0x10, &v[1], &v[2], &v[3]);
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
void func_001B9C28(s8 *arg0) {
    Vec4A v[3];

    func_001E9B0C(&v[0], 0, 0x10);
    v[0].v[3] = 1.0f;
    v[1] = D_00356020;
    v[2] = D_00356030;
    D_00248880[0] = 0xC;
    D_00248880[1] = 4;
    D_00248880[7] = 0;
    D_002488A0[1] = D_002488A0[2] = D_002488A0[3] = 0.0f;
    func_0017CC28(v[2].v, 2, 0.5f);
    func_0017CC28(&D_002488A0[5], 4, 1.0f);
    func_001C9B18((s32)&v[0], arg0 + 0x60);
    v[0].v[0] += 1.5707964f;
    v[0].v[1] = 0.0f;
    v[1].v[0] = 0.0f;
    v[1].v[1] = 4.0f;
    func_00158AD8(0x17, 0x12, arg0 + 0x50, &v[0], &v[1], &v[2]);
    v[1].v[0] = 0.0f;
    v[1].v[1] = 2.0f;
    func_0017CC28(&D_002488A0[5], 2, 1.0f);
    func_00158AD8(0x3B, 0x12, arg0 + 0x50, &v[0], &v[1], &v[2]);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a u32 conversion of the masked counter;
   stores [2], [1], [0]. Names, types and offsets are Unconfirmed readings. */
void func_001B9DB0(void *arg0, f32 *arg1) {
    u32 t;
    f32 f;

    t = *(u32 *)((char *)arg0 + 4);
    if (t < 30) {
        f = (f32)t / 30.0f;
    } else {
        f = func_001E3EC8((f32)(u32)(D_0035B810 & 0x1F) * 0.03125f * 6.2831855f) * 0.05f + 1.0f;
    }
    arg1[2] = f;
    arg1[1] = f;
    arg1[0] = f;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the draft with the file's types. Names,
   types and offsets are Unconfirmed readings. */
s32 func_001B9E88(s8 *arg0) {
    s8 *q;
    void *t;

    q = arg0 + 0x50;
    func_001C9B18((s32)D_0034C0B0, q);
    D_0034BFA0[0](arg0);
    if (func_0017C738(arg0, 2, 1.0f) != 0) {
        t = func_0017D968(0x10, (s32)q, (s32)(arg0 + 0x60), *(s32 *)(arg0 + 0x70), *(s32 *)(arg0 + 0xC));
        *(s32 *)(arg0 + 4) = 1;
        *(s32 *)((char *)t + 0x74) = *(s32 *)(arg0 + 0x74);
        return 1;
    }
    return 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; two early returns; the table index written
   ((i + 0x400) << 2) from a pointer local, which keeps the game's unfolded sum. Names, types and offsets are
   Unconfirmed readings. */
s32 func_001B9F20(void *arg0) {
    f32 *t;
    s32 temp_4;
    s32 temp_5;
    void *p;
    void *q;

    p = (*(void **)((char *)arg0 + 8));
    if (p == NULL) {
        return 1;
    }
    if ((*(u8 *)((char *)p + 0x5A)) & 0x80) {
        return 1;
    }
    q = (*(void **)((char *)p + 0));
    t = D_001F0380;
    (*(s32 *)((char *)arg0 + 4)) = 0xC9;
    temp_4 = (s32) (((*(f32 *)((char *)q + 0xA0)) * 4096.0f) / 6.2831855f) & 0xFFF;
    temp_5 = (s32) (((*(f32 *)((char *)q + 0xA4)) * 4096.0f) / 6.2831855f) & 0xFFF;
    (*(f32 *)((char *)arg0 + 0x50)) = (*(f32 *)((char *)q + 0x90)) - (*(f32 *)((char *)t + ((temp_4 + 0x400) << 2)) * 192.0f * *(f32 *)((char *)t + ((temp_5) << 2)));
    (*(f32 *)((char *)arg0 + 0x54)) = ((*(f32 *)((char *)q + 0x94)) - ((*(f32 *)((char *)q + 0x118)) * 0.5f)) - (*(f32 *)((char *)t + ((temp_4) << 2)) * 192.0f);
    (*(f32 *)((char *)arg0 + 0x58)) = (*(f32 *)((char *)q + 0x98)) - (*(f32 *)((char *)t + ((temp_4 + 0x400) << 2)) * 192.0f * *(f32 *)((char *)t + ((temp_5 + 0x400) << 2)));
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BA038);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BA848);

extern void func_0010E350(s32, s32, s32, s32);
typedef struct { char pad0[4]; s16 x4; char pad1[0x214 - 6]; s8 x214; char pad2[0x272 - 0x215]; s16 x272; } T1BA920;
#define G1BA920 ((T1BA920 *)D_001FF890)

/* ER-322: helper E: v as s32 (t s16), a D_001FF340 pointer local per block; T1BA920 / G1BA920 Unofficial record
   reading. Names, types and offsets are Unconfirmed readings. */
void func_001BA920(s32 arg0) {
    s16 t;
    s32 v;
    f32 *g;
    f32 *h;

    if (G1BA920->x214 == 0) {
        t = G1BA920->x272 % 128;
        if (t > 0x40) {
            v = 0x80 - t;
        } else {
            v = t;
        }
        if (v > 0x38) {
            g = (f32 *)D_001FF340;
            g[4] += (f32)v * D_001F0380[(v % 4) * 0x400] * 0.0001f;
            if (t == 0x40) {
                if ((G1BA920->x4 -= 2) <= 0) {
                    G1BA920->x4 = 0;
                }
            }
        }
        if (v < 8) {
            h = (f32 *)D_001FF340;
            h[4] += (f32)(0x40 - v) * D_001F0380[(v % 4) * 0x400] * 0.0001f;
            if (t == 1) {
                if ((G1BA920->x4 -= 2) <= 0) {
                    G1BA920->x4 = 0;
                }
            }
        }
        if (arg0 != 0) {
            func_0010E350(0, 0xA0, 0, v);
        }
    }
}
#undef G1BA920

extern s16 D_001FFB04[];

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a triangle wave from D_001FFB04 % 128.
   Names, types and offsets are Unconfirmed readings. */
void func_001BAAA8(s32 arg0) {
    s32 v;

    if (arg0 != 0) {
        v = (s16)(D_001FFB04[0] % 128);
        if (v > 0x40) {
            v = 0x80 - v;
        }
        func_0010E350(0xA0, 0xA0, 0, v);
    }
}

extern s16 D_001FFB08[];

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a triangle wave from D_001FFB08 % 128.
   Names, types and offsets are Unconfirmed readings. */
void func_001BAB00(s32 arg0) {
    s32 v;

    if (arg0 != 0) {
        v = (s16)(D_001FFB08[0] % 128);
        if (v >= 0x41) {
            v = 0x80 - v;
        }
        func_0010E350(0xA0, 0, 0xA0, v);
    }
}

extern s16 D_001FFB06[];

/* ER-312: an ER-301 part 2 near miss finished; helper bE's candidate (the triangle wave of func_001BAAA8), matching
   since func_00110748 is s32. Names, types and offsets are Unconfirmed readings. */
void func_001BAB58(s32 arg0) {
    s32 t;

    if (arg0 != 0) {
        func_00110748(0, 1, 0, 1, 0, 2);
        t = 0x80 - (s16)(D_001FFB06[0] % 128);
        if (t > 0x40) {
            t = 0x80 - t;
        }
        func_0010E350(0xA0, 0xA0, 0xA0, t);
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BABE8);

extern char *D_0035B8A0;

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the distance computed before the 400 test;
   early returns, the store in each branch. Names, types and offsets are Unconfirmed readings. */
s32 func_001BAC18(void *arg0) {
    f32 sp[4];
    char *p;
    f32 d;
    f32 r;
    u16 h;
    void (*fn)(void *);

    p = *(char **)arg0;
    func_001CA018(sp, p + 0x90, D_001FF340);
    d = sp[0] * sp[0] + sp[2] * sp[2];
    if (*(f32 *)(p + 0x114) > 400.0f) {
        return 0;
    }
    r = *(f32 *)(p + 0x110);
    if (r > 1.0f && r < d) {
        if (!(*(u16 *)(p + 2) & 0x40)) {
            fn = *(void (**)(void *))((char *)arg0 + 0xE0);
            if (fn != NULL) {
                fn(arg0);
            }
        }
        *(u16 *)(p + 2) |= 0x43;
        return 1;
    }
    if (*(u16 *)(p + 0x158) == 0xFFFF) {
        return 1;
    }
    if (*(u16 *)(D_0035B8A0 + *(u16 *)(p + 0x158) * 0x180 + 2) & 0x20) {
        *(u16 *)(p + 2) |= 0x20;
        return 1;
    }
    h = *(u16 *)(p + 2) & 0xFFDF;
    *(u16 *)(p + 2) = h;
    if (h & 0x40) {
        fn = *(void (**)(void *))((char *)arg0 + 0xDC);
        if (fn != NULL) {
            fn(arg0);
        }
    }
    *(u16 *)(p + 2) &= 0xFFBC;
    return 0;
}

/* ER-333: the 0xFFFF case clears and returns on its own (a second copy of the clear tail; jump2 merges the two):
   the table test then begins after a label, a new cse block in the dump, so the index is read again as in the
   game (one shared clear tail: 2-3 words, ER-312 / ER-322). Names, types and offsets are Unconfirmed readings. */
s32 func_001BAD68(char **arg0) {
    char *p;
    s32 buf[4]; /* ruling 3.13: frame-sizing local */

    p = *arg0;
    if (*(u16 *)(p + 0x158) == 0xFFFF) {
        *(u16 *)(p + 2) &= 0xFFDF;
        return 0;
    }
    if (*(u16 *)(D_0035B8A0 + *(u16 *)(p + 0x158) * 0x180 + 2) & 0x20) {
        *(u16 *)(p + 2) |= 0x20;
        return 1;
    }
    *(u16 *)(p + 2) &= 0xFFDF;
    return 0;
}

void func_001BADC8(void) {
}

extern s32 func_001BAEE0(void *);

/* ER-286: from ER-225's m2c draft by hand: the 0xEA copy before the 0x150 store (ordersearch perm), the non-zero arm
   first (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
void func_001BADD0(char *arg0, char *arg1) {
    void (*f)(char *);

    *(u16 *)(arg1 + 2) = (u16) (*(u16 *)(arg1 + 2) & 0xFFFB);
    *(u16 *)(arg1 + 0xEA) = (u16) *(u16 *)(*(char **)(arg1 + 0xFC) + 0x38);
    *(s16 *)(arg1 + 0x150) = 0;
    *(u8 *)(arg0 + 0x5A) = (u8) (*(u8 *)(arg0 + 0x5A) & 0x7F);
    func_001321D8(arg0);
    if (func_001BAEE0(arg0) != 0) {
        f = *(void (**)(char *))(arg0 + 0xE0);
        if (f != NULL) {
            f(arg0);
        }
    } else {
        f = *(void (**)(char *))(arg0 + 0xDC);
        if (f != NULL) {
            f(arg0);
        }
    }
}


/* ER-322: helper C: a separate down counter copied from the count (do / while), so the count load and copy are the
   game's; ruling 3.13's frame-sizing buf[4] (8 words without). Names, types and offsets are Unconfirmed readings. */
void func_001BAE58(void) {
    char *p;
    s32 n;
    s32 i;
    void (*f)(char *);
    s32 buf[4]; /* ruling 3.13: frame-sizing local */

    p = D_002488C0;
    n = *(u16 *)((char *)D_0035B8F0 + 4);
    if (n != 0) {
        i = n;
        do {
            if (func_001BAEE0(p) != 0) {
                f = *(void (**)(char *))(p + 0xE0);
                if (f != NULL) {
                    f(p);
                }
            } else {
                f = *(void (**)(char *))(p + 0xDC);
                if (f != NULL) {
                    f(p);
                }
            }
            i--;
            p += 0x180;
        } while (i != 0);
    }
}

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; early returns for the flag (recipes 2.72). Names, types
   and offsets are Unconfirmed readings. */
s32 func_001BAEE0(void *arg0) {
    f32 sp[4];
    char *p;

    p = *(char **)arg0;
    func_001CA018(sp, p + 0x90, D_001FF340);
    if (*(f32 *)(p + 0x110) < sp[0] * sp[0] + sp[2] * sp[2]) {
        *(u16 *)(p + 2) |= 0x40;
        return 1;
    }
    *(u16 *)(p + 2) &= 0xFFBF;
    return 0;
}

extern s32 D_0034C860[];
/* ER-312: an ER-301 part 2 near miss finished; the second clear loop sets the pointer local inside the loop: loop.c
   hoists it as a fresh lui / addiu pair and keeps the 0x30 with the index (the game's base then + 0x3C; recipes
   2.72's pointer local). Names, types and offsets are Unconfirmed readings. */
void func_001BAF58(void) {
    s32 i;
    char *g;

    *(s16 *)((char *)D_001FF890 + 0) = 1;
    *(s32 *)((char *)D_001FF890 + 0xC) = 0;
    *(s16 *)((char *)D_001FF890 + 4) = 0x40;
    *(s32 *)((char *)D_001FF890 + 0x18) = D_0034C860[0];
    *(s16 *)((char *)D_001FF890 + 6) = 0x40;
    *(s8 *)((char *)D_001FF890 + 0x1C) = 0x1B;
    *(s8 *)((char *)D_001FF890 + 0x1D) = 0x20;
    *(s8 *)((char *)D_001FF890 + 0x74) = 8;
    *(s16 *)((char *)D_001FF890 + 8) = 0;
    *(s16 *)((char *)D_001FF890 + 0xA) = 0;
    *(s8 *)((char *)D_001FF890 + 0x1E) = 0;
    *(s8 *)((char *)D_001FF890 + 0x75) = 0;
    *(s8 *)((char *)D_001FF890 + 0x71) = 1;
    *(s8 *)((char *)D_001FF890 + 0x70) = 1;
    *(s8 *)((char *)D_001FF890 + 0x73) = 0;
    *(s8 *)((char *)D_001FF890 + 0x72) = 0;
    for (i = 15; i >= 0; i--) {
        *(s16 *)((char *)D_001FF890 + 0x40 + i * 2) = 0;
    }
    for (i = 6; i >= 0; i--) {
        g = (char *)D_001FF890;
        *(s16 *)(g + 0x30 + i * 2) = 0;
    }
    func_001BB030();
    func_001772D0();
}

extern void func_001BB1D8(s32, u16 *);
extern void func_001BB250(s32, u16 *);
typedef struct { char pad0[0x20]; u16 a[8]; u16 b[8]; char pad1[0x60 - 0x40]; s32 bits[4]; char pad2[0x90 - 0x70]; u16 c[8]; char pad3[0x262 - 0xA0]; u8 items[10]; } T1BB030;
typedef struct { char pad0[0x172]; u8 x172; } T1BB030b;
#define G1BB030 ((T1BB030 *)D_001FF890)

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a named record type over D_001FF890
   (T1BB030, Unofficial); the 0x172 byte tested twice as the game does. Names, types and offsets are Unconfirmed
   readings. */
void func_001BB030(void) {
    u16 sp[16];
    s32 i;
    s32 j;
    u8 t;

    for (i = 0; i < 8; i++) {
        G1BB030->a[i] = G1BB030->b[i];
    }
    for (i = 0; i < 10; i++) {
        t = G1BB030->items[i];
        if (t != 0) {
            func_001BB1D8(t, sp);
            for (j = 0; j < 7; j++) {
                G1BB030->a[j] += sp[j];
            }
        }
    }
    if (((T1BB030b *)D_001FF390)->x172 != 0) {
        t = ((T1BB030b *)D_001FF390)->x172;
        if (t != 0) {
            func_001BB250(t, sp);
            for (j = 0; j < 7; j++) {
                G1BB030->a[j] += sp[j];
            }
        }
        for (i = 0; i < 8; i++) {
            G1BB030->c[i] = G1BB030->a[i];
        }
        for (i = 0; i < 0x80; i++) {
            if (((s8 *)D_0021E7C0)[i] != 0) {
                G1BB030->bits[i / 32] |= 1 << i;
            }
        }
    }
}

typedef struct { char pad[0x10]; s16 v[7]; char pad2[0xE2]; } T1BB1D8;

/* ER-355 helper h1 / ER-360: a counted loop over the 0x100-byte record at D_0035B8DC (array at 0x10), after
   a clear of arg1 the game makes. Names and types are Unconfirmed readings; T1BB1D8 Unofficial. */
void func_001BB1D8(s32 arg0, u16 *arg1) {
    s32 i;

    for (i = 6; i >= 0; i--) {
        arg1[i] = 0;
    }
    for (i = 0; i < 7; i++) {
        arg1[i] = ((T1BB1D8 *)D_0035B8DC)[arg0].v[i] / 2;
    }
}

typedef struct { char pad[0xC]; s16 v[7]; char pad2[0xE6]; } T1BB250;

/* ER-355 helper h1 / ER-360: func_001BB1D8's twin over D_0035B8EC (array at 0xC). Names and types are
   Unconfirmed readings; T1BB250 Unofficial. */
void func_001BB250(s32 arg0, u16 *arg1) {
    s32 i;

    for (i = 6; i >= 0; i--) {
        arg1[i] = 0;
    }
    for (i = 0; i < 7; i++) {
        arg1[i] = ((T1BB250 *)D_0035B8EC)[arg0].v[i] / 2;
    }
}

extern void func_001BBD40(void);
extern int abs(int);
typedef struct { s16 chance; s16 value; } Pair;
typedef struct { s16 v[8]; Pair p[8]; } Tbl;
/* ER-162: by hand (ER-123 draft, ER-133); matches under ruling 3.24 (-fstrict-aliasing for this file); names and types Unconfirmed. */
void func_001BB2C8(void) {
    s32 a[8];
    s32 b[8];
    s32 c[8];
    s32 d[8];
    s32 i;
    s32 sel;
    s32 dist;
    s32 v;
    s32 w;
    s32 k;
    s32 neg;
    u8 m;
    char *p29;
    char *q50;
    char *pAD;
    char *p50;
    char *r50;

    func_001BBD40();
    m = D_001F65EB[0];
    if (m < 2 || m > 21) {
        sel = 5;
    }
    if (m >= 2 && m <= 5) {
        sel = 3;
    }
    if (m >= 6 && m <= 9) {
        sel = 2;
    }
    if (m >= 10 && m <= 13) {
        sel = 4;
    }
    if (m >= 14 && m <= 17) {
        sel = 0;
    }
    if (m >= 18 && m <= 21) {
        sel = 1;
    }
    for (i = 0; i < 8; i++) {
        p29 = D_002029D0;
        q50 = D_00202A50;
        c[i] = (*(s16 **)(p29 + 4))[i];
        if (sel == i) {
            c[i] = c[i] * 106 / 100;
        }
        dist = abs(sel - i);
        if (dist == 3) {
            c[i] = c[i] * 97 / 100;
        }
        d[i] = (*(s16 **)(q50 + 4))[i];
        if (sel == i) {
            d[i] = d[i] * 106 / 100;
        }
        if (dist == 3) {
            d[i] = d[i] * 97 / 100;
        }
    }
    for (i = 0; i < 8; i++) {
        v = (*(s16 **)D_002029D0)[i];
        neg = 0;
        k = 0x1000;
        if (v == 0) {
            a[i] = 0;
            continue;
        }
        if (v < 0) {
            neg = 1;
            v = abs(v);
        }
        w = c[i];
        if (w < 0) {
            k = w * 8 + 0x1000;
            w = abs(w);
        }
        w = w * k * 9 / 500 + k;
        a[i] = v * w;
        if (neg) {
            a[i] = -a[i] / 4;
        }
    }
    for (i = 0; i < 8; i++) {
        f32 f;
        w = d[i];
        neg = 0;
        if (w < 0) {
            neg = 1;
            w = abs(w);
        }
        f = w << 12;
        w = (s32)sqrtf(f * sqrtf(f)) << 3;
        if (neg) {
            w = -w;
        }
        b[i] = w;
    }
    w = 0;
    for (i = 0; i < 7; i++) {
        v = a[i] - b[i];
        if (v < 0) {
            v /= 2;
        }
        if (v > 0 && a[i] != 0) {
            w += v;
        }
    }
    w /= 4096;
    p50 = D_00202A50;
    *(s16 *)D_00202AD0 = (w < 0) ? 0 : w;
    if ((*(s16 **)(p50 + 0xC))[7] == 0) {
        for (i = 0; i < 8; i++) {
            r50 = D_00202A50;
            pAD = (char *)D_00202AD0;
            if (!((*(u16 *)(r50 + 8) >> i) & 1)) {
                v = (*(Tbl **)D_002029D0)->p[i].chance;
                if (v != 0 && func_001E9C70() % 256 <= v - 1) {
                    *(u16 *)(pAD + 2) |= 1 << i;
                    (*(u16 **)(r50 + 0xC))[i] = (*(Tbl **)D_002029D0)->p[i].value;
                }
            }
        }
    }
}

extern void func_001BBD78(s32);
/* ER-123: the table behind *(D_002029D0 + 0): eight s16 values, then eight (chance, value) pairs; Unofficial names, Unconfirmed reading. */
typedef struct { s16 chance; s16 value; } ChancePair;
typedef struct { s16 v[8]; ChancePair p[8]; } ChanceTbl;
/* ER-123: by hand from the asm (recipes 2.28). Names, types and offsets are Unconfirmed readings. The base pointers are
   assigned inside each loop body (gcc hoists them); that is the only shape found that gives the game's %hi registers. */
void func_001BB750(void) {
    s32 a[8];
    s32 b[8];
    s32 c[8];
    s32 d[8];
    s32 i;
    s32 sel;
    s32 dist;
    s32 v;
    s32 w;
    s32 k;
    s32 neg;
    u8 m;
    s32 *pF;
    s32 *pG;
    char *p29;
    char *q50;
    char *pAD;
    char *r50;

    func_001BBD40();
    pF = (s32 *)D_001FF390;
    if (pF[0x65] > 0) {
        return;
    }
    m = D_001F65EB[0];
    if (m < 2 || m > 21) {
        sel = 5;
    }
    if (m >= 2 && m <= 5) {
        sel = 3;
    }
    if (m >= 6 && m <= 9) {
        sel = 2;
    }
    if (m >= 10 && m <= 13) {
        sel = 4;
    }
    if (m >= 14 && m <= 17) {
        sel = 0;
    }
    if (m >= 18 && m <= 21) {
        sel = 1;
    }
    for (i = 0; i < 8; i++) {
        p29 = D_002029D0;
        q50 = D_00202A50;
        c[i] = (*(s16 **)(p29 + 4))[i];
        if (sel == i) {
            c[i] = c[i] * 106 / 100;
        }
        dist = abs(sel - i);
        if (dist == 3) {
            c[i] = c[i] * 97 / 100;
        }
        d[i] = (*(s16 **)(q50 + 4))[i];
        if (sel == i) {
            d[i] = d[i] * 106 / 100;
        }
        if (dist == 3) {
            d[i] = d[i] * 97 / 100;
        }
    }
    for (i = 0; i < 8; i++) {
        if (D_001FF530[0] > 0 && i == 6) {
            a[6] = 0;
            continue;
        }
        v = (*(s16 **)D_002029D0)[i];
        neg = 0;
        k = 0x1000;
        if (v == 0) {
            a[i] = 0;
            continue;
        }
        if (v < 0) {
            neg = 1;
            v = abs(v);
        }
        w = c[i];
        if (w < 0) {
            k = w * 8 + 0x1000;
            w = abs(w);
        }
        w = w * k * 9 / 500 + k;
        a[i] = v * w;
        if (neg) {
            a[i] = -a[i] / 4;
        }
    }
    for (i = 0; i < 8; i++) {
        f32 f;
        w = d[i];
        neg = 0;
        if (w < 0) {
            neg = 1;
            w = abs(w);
        }
        f = w << 12;
        w = (s32)sqrtf(f * sqrtf(f)) << 4;
        if (neg) {
            w = -w;
        }
        b[i] = w;
    }
    w = 0;
    for (i = 0; i < 7; i++) {
        v = a[i] - b[i];
        if (v < 0) {
            v /= 2;
        }
        if (v > 0 && a[i] != 0) {
            w += v;
        }
    }
    w /= 4096;
    pG = (s32 *)D_001FF390;
    *(s16 *)D_00202AD0 = (w > 0) ? w : 1;
    if (pG[0x67] > 0) {
        return;
    }
    if (pG[0x65] > 0) {
        return;
    }
    for (i = 0; i < 8; i++) {
        r50 = D_00202A50;
        pAD = (char *)D_00202AD0;
        v = (*(ChanceTbl **)D_002029D0)->p[i].chance;
        if (v != 0 && func_001E9C70() % 256 <= v - 1) {
            *(u16 *)(pAD + 2) |= 1 << i;
            (*(u16 **)(r50 + 0xC))[i] = (*(ChanceTbl **)D_002029D0)->p[i].value;
            func_001BBD78(i);
        }
    }
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001BBC00(s16 *arg0, s16 *arg1) {
    s32 buf[16];
    s32 i;
    s32 a;
    s32 b;
    s32 k;
    s32 neg;

    func_001BBD40();
    for (i = 0; i < 8; i++) {
        a = arg1[i];
        neg = 0;
        k = 0x1000;
        if (a == 0) {
            buf[i] = 0;
        } else {
            b = arg0[i];
            if (a < 0) {
                neg = 1;
                a = abs(a);
            }
            if (b < 0) {
                k = b * 8 + 0x1000;
                b = abs(b);
            }
            b = b * k * 9 / 500 + k;
            buf[i] = a * b;
            if (neg) {
                buf[i] = -buf[i] / 4;
            }
        }
    }
    b = 0;
    for (i = 0; i < 7; i++) {
        a = buf[i];
        if (a < 0) {
            a /= 2;
        }
        if (a > 0 && buf[i] != 0) {
            b += a;
        }
    }
    b /= 4096;
    if (b < 0) {
        b = 0;
    }
    return b;
}

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001BBD40(void) {
    u32 i;

    for (i = 0; i < 12; i++) {
        D_00202AD0[i] = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BBD78);

extern void func_001BBF40(s32, s32);

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BBEB8(void *arg0) {
    s16 temp_5;
    s32 temp_3;
    s32 var_4;

    func_001BCD30((s32) *(s16 *)((char *)arg0 + 0x1EC));
    temp_5 = *(s16 *)((char *)arg0 + 0x1A0);
    temp_3 = (temp_5 - *(s16 *)D_001FF890) * 4;
    var_4 = (s32) (((temp_5 * 4) + ((temp_3 <= -1) ? 0 : temp_3)) * (*(s16 *)D_001FF890 + 1)) / (s16) *(s16 *)D_001FF890;
    if ((temp_5 == 0x2710) && (*(s16 *)D_001FF890 != 0x63)) {
        var_4 = *(s32 *)((char *)D_001FF890 + 0x18);
    }
    func_001BBF40(var_4, 1);
}
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355DD0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355DE0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355DF0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355E00);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355E10);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355E20);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355E30);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355E40);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355E50);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355E60);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355E70);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355E80);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355E90);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355EA0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355EB0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355EC0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355ED0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355EE0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355EF0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355F00);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355F10);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355F18);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355F20);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355F28);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355F30);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355F40);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355F50);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355F60);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355F68);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355F70);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355F80);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355F90);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355FA0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355FB0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355FB8);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355FC0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355FC8);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355FD0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355FD8);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355FE0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355FE8);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355FF0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00355FF8);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356000);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356008);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356010);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356018);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356020);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356030);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356040);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356050);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356060);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356070);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356090);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003560A0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003560B0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003560C0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003560D0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003560E0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003560F0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003560F8);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356100);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356108);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356110);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356118);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356120);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356130);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356140);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356148);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356150);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356160);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356170);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356180);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356188);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356190);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003561A0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003561B0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003561C0);


INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BBF40);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BC318);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BC810);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BCBF0);

/* ER-186: D_001FF890 read as s16 fields through one pointer (the game's lui + addiu base); a value clamped to
   its maximum. Field meanings Unconfirmed; p is Unofficial. */
void func_001BCCF8(s32 arg0) {
    s16 *p = (s16 *)D_001FF890;
    p[2] += arg0;
    if (p[3] < p[2]) {
        p[2] = p[3];
    }
}

/* ER-186: D_001FF890 read as s16 fields through one pointer (the game's lui + addiu base); a value clamped to
   its maximum. Field meanings Unconfirmed; p is Unofficial. */
void func_001BCD30(s32 arg0) {
    s16 *p = (s16 *)D_001FF890;
    p[4] += arg0;
    if (p[5] < p[4]) {
        p[4] = p[5];
    }
}

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001BCD68(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i = arg1 - 1;

    if (arg1 != 0) {
        do {
            *arg0 = arg2;
            i--;
            arg0++;
        } while (i != -1);
    }
}

extern char D_01B1F2B0[];
extern s32 D_0035C54C;
extern s32 D_0035C550;
extern void func_001BE770(void);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; pointer locals into D_01B1F2B0; D_0035C550
   read each pass. Names, types and offsets are Unconfirmed readings. */
void func_001BCDA0(s32 arg0) {
    char *p;
    char *q;
    char *e;

    p = D_01B1F2B0;
    e = p + 0x12720;
    D_0035C550 = arg0;
    q = p + 0xC;
    D_0035C54C = 0;
    do {
        *(s32 *)(p + 4) = D_0035C550;
        func_001BCD68((s32 *)q, 0x29, 0);
        q += 0xC4C;
        *(s16 *)p = 0;
        p += 0xC4C;
    } while ((s32)p < (s32)e);
    func_001BE770();
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BCE20);

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
s32 func_001BCF48(s32 arg0) {
    return *(u16 *)(D_01B1F2B0 + arg0 * 0xC4C) != 0;
}

extern s8 D_001FF991[];
/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a do-while search over 0xA4-byte records
   with an early return; the byte flag declared as an array (recipe 2.6). Names, types and offsets are Unconfirmed
   readings. */
s32 func_001BCF68(s32 arg0) {
    s32 *p;
    s32 i;
    s32 r;

    p = (s32 *)(arg0 + 0xC);
    i = 0;
    do {
        if (*p == 0) {
            return i;
        }
        i++;
        p += 41;
    } while (i < 0x10);
    r = 0x10;
    if (i == 0x10) {
        D_001FF991[0] = 1;
        r = 0;
    }
    return r;
}

/* ER-322: helper A: each case adds its own whole offset to the pointer and breaks (jump2 merges the adds), lo = v &
   0xFFFF. Names, types and offsets are Unconfirmed readings. */
void* func_001BCFB0(u32 *arg0) {
    s32 lo;
    u32 v;

    v = *arg0;
    lo = v & 0xFFFF;
    arg0++;
    switch (v >> 16) {
    case 0x190:
    case 0x191:
    case 0x194:
    case 0x195:
    case 0x197:
        break;
    case 0x192:
        arg0 = (u32 *)((char *)arg0 + (((lo >> 8) * 0x14) + 4));
        break;
    case 0x196:
        arg0 = (u32 *)((char *)arg0 + lo * 4);
        break;
    case 0x19D:
        arg0 = (u32 *)((char *)arg0 + ((lo * 4) + 4));
        break;
    default:
        arg0 = (u32 *)((char *)arg0 + lo * 8);
        break;
    }
    return arg0;
}

extern char *D_0035C380;
extern s32 func_001BD158(s32);
extern s32 func_001BD370(void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a do-while plus a wait loop; an unused
   local that only sizes the 0x80 frame (ruling 3.13). Names, types and offsets are Unconfirmed readings. */
s32 func_001BD028(void) {
    s32 i;
    char *base;
    char *p;
    s32 pad[12]; /* ruling 3.13: frame-sizing local */

    i = 0;
    D_0035C54C = 0;
    base = D_01B1F2B0;
    do {
        p = base + i * 0xC4C;
        if (*(u16 *)p != 0) {
            D_0035C380 = p;
            while (func_001BD158((s32)p) == 0 && func_001BD370(p) != 0) {
            }
        }
        i++;
    } while (i < 0x18);
    return D_0035C54C;
}

extern s32 func_001BD258(char *);
extern s32 func_001BD370(void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a for loop over 0x18 entries with a nested
   wait loop; an unused local that only sizes the frame (ruling 3.13). Names, types and offsets are Unconfirmed
   readings. */
s32 func_001BD0C0(void) {
    s32 i;
    char *p;
    s32 buf[12]; /* ruling 3.13: frame-sizing local */

    D_0035C54C = 0;
    for (i = 0; i < 0x18; i++) {
        p = D_01B1F2B0 + i * 0xC4C;
        if (*(u16 *)p != 0) {
            D_0035C380 = p;
            while (func_001BD258(p) == 0) {
                if (func_001BD370(p) == 0) {
                    break;
                }
            }
        }
    }
    return D_0035C54C;
}

extern void (*D_0034CE30[])(char *);
extern void (*D_0034CCA0[])(char *);
extern void (*D_0034CA10[])(char *);

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001BD158(s32 arg0) {
    s32 i;
    s32 n;
    s32 op;
    char *p;

    p = (char *)(arg0 + 0xC);
    n = 0;
    for (i = 0; i < 16; p += 0xA4, i++) {
        op = *(s32 *)(arg0 + 0xC + i * 0xA4);
        if (op != 0) {
            if (op & 0x8000) {
                n++;
            } else {
                if (op >= 0xC8) {
                    D_0034CE30[op - 0xC8](p);
                } else if (op >= 0x64) {
                    D_0034CCA0[op - 0x64](p);
                } else {
                    D_0034CA10[op](p);
                }
                n++;
            }
        }
    }
    return n;
}

/* ER-350: by hand from the asm (recipes 2.105). Names, types and offsets are Unconfirmed readings. */
s32 func_001BD258(char *arg0) {
    s32 i;
    s32 op;
    char *p;

    p = arg0 + 0xC;
    D_0035C54C = 0;
    for (i = 0; i < 16; p += 0xA4, i++) {
        op = *(s32 *)(arg0 + 0xC + i * 0xA4);
        if (op != 0) {
            if (op & 0x8000) {
                if ((op & 0x7FFFF) >= 0xC8) {
                    D_0034CE30[op - 0xC8](p);
                } else if ((op & 0x7FFFF) >= 0x64) {
                    D_0034CCA0[op - 0x64](p);
                } else {
                    D_0034CA10[op](p);
                }
            }
            D_0035C54C++;
        }
    }
    return D_0035C54C;
}

extern s32 func_001BD4C0(void *, u32 *);
extern u32 *func_001BD790(void *, u32 *);
extern u32 *func_001BDEE8(void *, u32 *);
extern u32 *func_001BDFA0(u32 *, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a do-while around the switch with the low
   half taken first. Names, types and offsets are Unconfirmed readings. */
s32 func_001BD370(void *arg0) {
    s32 n;
    s32 lo;
    s32 r;
    s32 b;
    s32 c;
    u32 *p;
    u32 w;

    r = 0;
    b = 0;
    c = 1;
    p = *(u32 **)((char *)arg0 + 4);
    do {
        w = *p;
        lo = w & 0xFFFF;
        switch (w >> 16) {
        case 0x191:
            c = 0;
            *(s16 *)arg0 = 0;
            break;
        case 0x194:
            b = 1;
            p++;
            break;
        case 0x190:
            p++;
            break;
        case 0x195:
            c = 0;
            b = 0;
            p++;
            break;
        case 0x192:
            n = func_001BD4C0(arg0, p);
            p = *(u32 **)((char *)arg0 + 4);
            if (n != 0) {
                p = &p[n];
            }
            break;
        case 0x197:
            p++;
            p += (s32)(lo << 16) >> 16;
            break;
        case 0x196:
            p = func_001BD790(arg0, p);
            break;
        case 0x19D:
            c = b;
            r = 1;
            p = func_001BDFA0(p, lo);
            *(s32 *)((char *)arg0 + func_001BCF68((s32)arg0) * 0xA4 + 0xC) = 4;
            break;
        default:
            c = b;
            p = func_001BDEE8(arg0, p);
            r = 1;
            break;
        }
    } while (c != 0);
    *(u32 **)((char *)arg0 + 4) = p;
    return r;
}

extern void func_001BDAC0(void *, u32 *, s32 *);

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eA); two C switches whose jump tables take the
   place of jtbl_00356330 / jtbl_00356350; the float operands loaded before the float switch; r = r || res[i] and r
   = r && res[i] loops. Names, types and offsets are Unconfirmed readings. */
s32 func_001BD4C0(void *arg0, u32 *arg1) {
    s32 res[32];
    s32 a[4];
    s32 b[4];
    s32 i;
    s32 n;
    s32 mode;
    s32 ret;
    u32 op;
    s32 r;
    f32 fa;
    f32 fb;

    i = 0;
    n = ((u8 *)arg1)[1];
    mode = ((u8 *)arg1)[0];
    arg1++;
    ret = *arg1++;
    for (; i < n; i++) {
        func_001BDAC0(arg0, arg1, a);
        arg1 += 2;
        op = *arg1++;
        func_001BDAC0(arg0, arg1, b);
        arg1 += 2;
        if (a[0] == 6 || b[0] == 6) {
            fa = *(f32 *)&a[1];
            fb = *(f32 *)&b[1];
            switch (op) {
            case 0:
                res[i] = fa == fb;
                break;
            case 1:
                res[i] = fa != fb;
                break;
            case 2:
                res[i] = fa > fb;
                break;
            case 3:
                res[i] = fa < fb;
                break;
            case 4:
                res[i] = fa >= fb;
                break;
            case 5:
                res[i] = fa <= fb;
                break;
            }
        } else {
            switch (op) {
            case 0:
                res[i] = a[1] == b[1];
                break;
            case 1:
                res[i] = a[1] != b[1];
                break;
            case 2:
                res[i] = a[1] > b[1];
                break;
            case 3:
                res[i] = a[1] < b[1];
                break;
            case 4:
                res[i] = a[1] >= b[1];
                break;
            case 5:
                res[i] = a[1] <= b[1];
                break;
            }
        }
    }
    r = res[0];
    if (n != 1) {
        if (mode == 0) {
            for (i = 1; i < n; i++) {
                r = r || res[i];
            }
        } else {
            for (i = 1; i < n; i++) {
                r = r && res[i];
            }
        }
    }
    *(u32 **)((char *)arg0 + 4) = arg1;
    return (r == 0) ? ret : 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BD790);

extern void func_001BDB88(void *arg0, u32 arg1, s32 arg2);
extern void func_001BDC08(void *arg0, u32 arg1, s32 arg2);
extern void func_001BDC88(void *arg0, s32 arg1, u32 arg2, s32 arg3);
extern s8 D_001FF992[];
/* ER-302: from ER-289's draft; the switch index read as 64-bit (`0xFFL`: the game truncates it with dsll32 / dsra32
   before the table load); c >> 8 and c >> 16 in locals ahead of the switch (the game computes them before the range
   test); case 0 written after case 3 (the game's block order); the 0x0 stores before the 0x4 stores; the 0x50 spare
   frame bytes are ruling 3.13. Names, types and offsets are Unconfirmed readings. */
void func_001BDAC0(void *arg0, u32 *arg1, s32 *arg2) {
    s32 buf[20]; /* unused: only sizes the stack frame (ruling 3.13) */
    u32 c;
    s32 w;
    u32 m;
    u32 h;

    c = arg1[0];
    w = arg1[1];
    h = c >> 16;
    m = c >> 8;
    switch (c & 0xFFL) {
    case 1:
        func_001BDB88(arg2, m, w);
        break;
    case 2:
        func_001BDC88(arg2, (s32)arg0, m, w);
        break;
    case 3:
        func_001BDC08(arg2, m, w);
        break;
    case 0:
        arg2[0] = h;
        arg2[1] = w;
        break;
    case 17:
    case 18:
    case 19:
        arg2[0] = c;
        arg2[1] = w;
        break;
    default:
        D_001FF992[0] = 1;
        break;
    }
}

extern s32 D_0034CBA0[];

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a switch on the access size with the load typed per case
   (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001BDB88(void *arg0, u32 arg1, s32 arg2) {
    char *p;
    u32 k;

    k = (arg1 >> 8) & 0xFFFF;
    p = ((char **)D_0034CBA0)[arg1 & 0xFF] + arg2;
    switch (k) {
    case 0:
        *(s32 *)((char *)arg0 + 4) = *(s8 *)p;
        break;
    case 1:
        *(s32 *)((char *)arg0 + 4) = *(u8 *)p;
        break;
    case 2:
        *(s32 *)((char *)arg0 + 4) = *(s16 *)p;
        break;
    case 3:
        *(s32 *)((char *)arg0 + 4) = *(u16 *)p;
        break;
    case 4:
    case 5:
    case 6:
        *(s32 *)((char *)arg0 + 4) = *(s32 *)p;
        break;
    }
    *(u32 *)arg0 = k;
}

extern char D_01B1EEB0[];
extern s8 D_001FF99A[];

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a switch on the access size with the load typed per case
   (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001BDC08(void *arg0, u32 arg1, s32 arg2) {
    char *p;
    u32 k;

    k = (arg1 >> 8) & 0xFFFF;
    p = D_01B1EEB0 + arg2;
    if (arg2 >= 0x3FD) {
        D_001FF99A[0] = 1;
    }
    switch (k) {
    case 0:
        *(s32 *)((char *)arg0 + 4) = *(s8 *)p;
        break;
    case 1:
        *(s32 *)((char *)arg0 + 4) = *(u8 *)p;
        break;
    case 2:
        *(s32 *)((char *)arg0 + 4) = *(s16 *)p;
        break;
    case 3:
        *(s32 *)((char *)arg0 + 4) = *(u16 *)p;
        break;
    case 4:
    case 5:
    case 6:
        *(s32 *)((char *)arg0 + 4) = *(s32 *)p;
        break;
    }
    *(u32 *)arg0 = k;
}

extern s8 D_001FF99B[];

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a switch on the access size with the load typed per case
   (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001BDC88(void *arg0, s32 arg1, u32 arg2, s32 arg3) {
    char *p;
    u32 k;

    k = (arg2 >> 8) & 0xFFFF;
    p = (char *)arg1 + (arg3 + 0xA4C);
    if (arg3 >= 0x1FD) {
        D_001FF99B[0] = 1;
    }
    switch (k) {
    case 0:
        *(s32 *)((char *)arg0 + 4) = *(s8 *)p;
        break;
    case 1:
        *(s32 *)((char *)arg0 + 4) = *(u8 *)p;
        break;
    case 2:
        *(s32 *)((char *)arg0 + 4) = *(s16 *)p;
        break;
    case 3:
        *(s32 *)((char *)arg0 + 4) = *(u16 *)p;
        break;
    case 4:
    case 5:
    case 6:
        *(s32 *)((char *)arg0 + 4) = *(s32 *)p;
        break;
    }
    *(u32 *)arg0 = k;
}


/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a switch on the access size with the store typed per case
   (m2c typed every store as a byte) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001BDD08(void *arg0, u32 arg1, s32 arg2) {
    char *p;

    p = ((char **)D_0034CBA0)[arg1 & 0xFF] + arg2;
    switch ((arg1 >> 8) & 0xFFFF) {
    case 0:
    case 1:
        *(u8 *)p = *(u8 *)((char *)arg0 + 4);
        break;
    case 2:
    case 3:
        *(u16 *)p = *(u16 *)((char *)arg0 + 4);
        break;
    case 4:
    case 5:
    case 6:
        *(s32 *)p = *(s32 *)((char *)arg0 + 4);
        break;
    }
}


/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a switch on the access size with the store typed per case
   (m2c typed every store as a byte) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001BDD80(void *arg0, u32 arg1, s32 arg2) {
    char *p;
    u32 k;

    k = (arg1 >> 8) & 0xFFFF;
    p = D_01B1EEB0 + arg2;
    if (arg2 >= 0x3FD) {
        D_001FF99A[0] = 1;
    }
    switch (k) {
    case 0:
    case 1:
        *(u8 *)p = *(u8 *)((char *)arg0 + 4);
        break;
    case 2:
    case 3:
        *(u16 *)p = *(u16 *)((char *)arg0 + 4);
        break;
    case 4:
    case 5:
    case 6:
        *(s32 *)p = *(s32 *)((char *)arg0 + 4);
        break;
    }
}


/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a switch on the access size with the store typed per case
   (m2c typed every store as a byte) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001BDDF8(void *arg0, u32 arg1, s32 arg2) {
    char *p;
    u32 k;

    p = D_0035C380 + (arg2 + 0xA4C);
    k = (arg1 >> 8) & 0xFFFF;
    if (arg2 >= 0x1FD) {
        D_001FF99B[0] = 1;
    }
    switch (k) {
    case 0:
    case 1:
        *(u8 *)p = *(u8 *)((char *)arg0 + 4);
        break;
    case 2:
    case 3:
        *(u16 *)p = *(u16 *)((char *)arg0 + 4);
        break;
    case 4:
    case 5:
    case 6:
        *(s32 *)p = *(s32 *)((char *)arg0 + 4);
        break;
    }
}


/* ER-289: from an m2c draft rescored by ER-265 / ER-286; a switch on the access size with the store typed per case
   (m2c typed every store as a byte) (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001BDE70(void *arg0, s32 arg1, u32 arg2, s32 arg3) {
    char *p;
    u32 k;

    k = (arg2 >> 8) & 0xFFFF;
    p = (char *)arg1 + (arg3 + 0xA4C);
    if (arg3 >= 0x1FD) {
        D_001FF99B[0] = 1;
    }
    switch (k) {
    case 0:
    case 1:
        *(u8 *)p = *(u8 *)((char *)arg0 + 4);
        break;
    case 2:
    case 3:
        *(u16 *)p = *(u16 *)((char *)arg0 + 4);
        break;
    case 4:
    case 5:
    case 6:
        *(s32 *)p = *(s32 *)((char *)arg0 + 4);
        break;
    }
}

/* ER-322: helper D: the record pointer built inside the test (off unchanged), so the 0xA4 product stays in its
   register; definition as the file's extern. Names, types and offsets are Unconfirmed readings. */
u32* func_001BDEE8(void *arg0, u32 *arg1) {
    u32 w;
    s32 n;
    u32 hi;
    s32 idx;
    s32 off;
    char *q;

    w = *arg1++;
    hi = w >> 16;
    n = w & 0xFFFF;
    idx = func_001BCF68((s32)arg0);
    off = idx * 0xA4;
    *(u32 *)((char *)arg0 + off + 0xC) = hi;
    if (n != 0) {
        q = (char *)arg0 + (off + 0x10);
        do {
            func_001BDAC0(arg0, arg1, (s32 *)q);
            arg1 += 2;
            n--;
            q += 8;
        } while (n != 0);
    }
    func_001BCD68((s32 *)(idx * 0xA4 + (char *)arg0 + 0x90), 8, 0);
    return arg1;
}

/* ER-376: from ER-322's draft by hand; the stream read as 32-bit words (halves by shift and mask), so its loads stay
   after the D_0034B6E0 word stores (recipes 2.103). Names, types and offsets are Unconfirmed readings. */
u32* func_001BDFA0(u32 *arg0, s32 arg1) {
    u32 *p = arg0;
    char *gb = (char *)D_0034B6E0;
    s32 *d;
    s32 n;
    s32 i;

    n = *p & 0xFFFF;
    *(s32 *)(gb + 4) = n;
    *(s32 *)gb = (*(s32 *)gb == 3) ? 3 : 1;
    p++;
    *(u16 *)(gb + 8) = *p >> 16;
    *(u16 *)(gb + 0xA) = *p & 0xFFFF;
    p++;
    if (n != 0) {
        d = (s32 *)(gb + 0x40);
        i = n;
        do {
            *d = *p;
            i--;
            p++;
            d++;
        } while (i != 0);
    }
    return p;
}

extern s8 D_001FF993[];

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a switch on the low byte with the high
   part in a local. Names, types and offsets are Unconfirmed readings. */
void func_001BE018(void *arg0, s32 arg1) {
    s32 sp[4];
    s32 w;
    s32 b;
    s32 k;
    s32 h;

    w = *(s32 *)((char *)arg0 + 0);
    b = *(s32 *)((char *)arg0 + 4);
    sp[1] = arg1;
    k = w & 0xFF;
    h = w >> 8;
    switch (k) {
    case 17:
        func_001BDD08(sp, h, b);
        break;
    case 18:
        func_001BDDF8(sp, h, b);
        break;
    case 19:
        func_001BDD80(sp, h, b);
        break;
    default:
        D_001FF993[0] = 1;
        break;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BE0B0);

void func_001BE150(void) {
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE158(void *arg0) {
    s32 temp_2;

    temp_2 = *(s32 *)((char *)arg0 + 8) - 1;
    *(s32 *)((char *)arg0 + 8) = temp_2;
    if (temp_2 <= 0) {
        *(s32 *)arg0 = 0;
    }
}

/* no declaration for func_001BCE20 */

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; early returns in place of m2c's goto (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
void func_001BE178(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x84) == 0) {
        *(s32 *)((char *)arg0 + 0x84) = 1;
        *(s32 *)((char *)arg0 + 0x88) = func_001BCE20(*(s32 *)((char *)arg0 + 8), 0);
        if (*(s32 *)((char *)arg0 + 0x10) != 1) {
            return;
        }
    } else if (func_001BCF48(*(s32 *)((char *)arg0 + 0x88)) != 0) {
        return;
    }
    *(s32 *)arg0 = 0;
}

extern void func_0017BC40(void);

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE1E0(s32 *arg0) {
    *(s32 *)D_0034B6E0 = 0;
    *(s32 *)((char *)D_0034B6E0 + 4) = 0;
    func_0017BC40();
    *arg0 = 0;
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001BE218(s32 *arg0) {
    s32 *p = D_0034B6E0;

    if (p[1] == 0) {
        if (p[0] == 0) {
            *arg0 = 0;
        }
        if (p[0] == 3) {
            *arg0 = 0;
        }
    }
}

typedef struct {
    u16 x0;
    char pad2[0xA];
    struct { s32 x0; char pad[0xA0]; } e[16];
    char pad[0xC4C - 0xC - 16 * 0xA4];
} T1BE250;

/* ER-322: helper B: the outer counter's next value in its own local (i = n after n = i + 1), so the inner counter
   takes i's register; T1BE250 is an Unofficial record type. Names, types and offsets are Unconfirmed readings. */
void func_001BE250(s32 *arg0) {
    s32 i;
    s32 j;
    s32 n;

    for (i = 0; i < 0x18; i = n) {
        n = i + 1;
        ((T1BE250 *)D_01B1F2B0)[i].x0 = 0;
        for (j = 15; j >= 0; j--) {
            ((T1BE250 *)D_01B1F2B0)[i].e[j].x0 = 0;
        }
    }
    *arg0 = 0;
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE2C8(void *arg0) {
    func_00165080(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    *(s32 *)arg0 = 0;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE2F8(void *arg0) {
    func_001650E8(*(s32 *)((char *)arg0 + 8), (*(s32 *)((char *)arg0 + 0x18) << 0x10) | *(s32 *)((char *)arg0 + 0x10));
    *(s32 *)arg0 = 0;
}

extern s32 func_00165128(s32, s32);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; func_00165128's value in a local before the second call
   (recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_001BE338(void *arg0) {
    s32 t;

    t = func_00165128(*(s32 *)((char *)arg0 + 8), (*(s32 *)((char *)arg0 + 0x18) << 16) | *(s32 *)((char *)arg0 + 0x10));
    func_001BE018((char *)arg0 + 0x1C, t);
    *(s32 *)arg0 = 0;
}

extern void func_001BE018(void *, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00165218's result in a local; an
   unused vector that only sizes the frame (ruling 3.13). Names, types and offsets are Unconfirmed readings. */
void func_001BE380(void *arg0) {
    s32 v;
    f32 sp[4]; /* ruling 3.13: unused, sizes the frame (0x30) */

    v = func_00165218((*(s32 *)((char *)arg0 + 8)), (*(s32 *)((char *)arg0 + 0x10)), (*(s32 *)((char *)arg0 + 0x18)), (*(f32 *)((char *)arg0 + 0x20)), (*(f32 *)((char *)arg0 + 0x28)), (*(f32 *)((char *)arg0 + 0x30)), (*(f32 *)((char *)arg0 + 0x38)));
    func_001BE018(arg0 + 0x3C, v);
    (*(s32 *)((char *)arg0 + 0)) = 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; func_00165280's result in a local; an
   unused local that only sizes the frame (ruling 3.13). Names, types and offsets are Unconfirmed readings. */
void func_001BE3D0(void *arg0) {
    s32 t;
    s32 buf[4]; /* ruling 3.13: frame-sizing local */

    t = func_00165280(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10), *(s32 *)((char *)arg0 + 0x18),
                      *(f32 *)((char *)arg0 + 0x20), *(f32 *)((char *)arg0 + 0x28), *(f32 *)((char *)arg0 + 0x30),
                      *(f32 *)((char *)arg0 + 0x38));
    func_001BE018((char *)arg0 + 0x3C, t);
    *(s32 *)arg0 = 0;
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE420(s32 *arg0) {
    func_00163C68();
    *arg0 = 0;
}

extern void func_001652E8(s32, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE448(void *arg0) {
    func_001652E8(*(s32 *)((char *)arg0 + 8), *(f32 *)((char *)arg0 + 0x10), *(f32 *)((char *)arg0 + 0x18), *(f32 *)((char *)arg0 + 0x20), *(f32 *)((char *)arg0 + 0x28));
    *(s32 *)arg0 = 0;
}

extern void func_00164198(void);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE488(s32 *arg0) {
    func_00164198();
    *arg0 = 0;
}

extern void func_00164220(void);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE4B0(s32 *arg0) {
    func_00164220();
    *arg0 = 0;
}

extern s32 func_00164398(void);

/* ER-322: helper A: func_00164240 and func_00164378 called as returning int (ruling 3.22: both defined void earlier
   in this file; func_00164240 tail-calls the s32 func_001CEBE8, so its caller sees a value); ruling 3.13's frame-
   sizing buf[0x80]. Names, types and offsets are Unconfirmed readings. */
void func_001BE4D8(void *arg0) {
    s32 t;
    char buf[0x80]; /* ruling 3.13: frame-sizing local */

    t = D_0035B848[1];
    switch (*(u32 *)((char *)arg0 + 0x88)) {
    case 0:
        ((s32 (*)(void))func_00164240)(); /* ruling 3.22 */
        (*(u32 *)((char *)arg0 + 0x88))++;
        break;
    case 1:
        func_001C16C0(*(s32 *)((char *)arg0 + 8) + 0x708, t, 1, 0);
        (*(u32 *)((char *)arg0 + 0x88))++;
        break;
    case 2:
        if (D_001F6BBC[0] != 0) {
            (*(u32 *)((char *)arg0 + 0x88))++;
        }
        break;
    case 3:
        ((s32 (*)(s32, s32))func_00164378)(*(s32 *)((char *)arg0 + 8), t); /* ruling 3.22 */
        (*(u32 *)((char *)arg0 + 0x88))++;
        break;
    case 4:
        if (func_00164398() != 0) {
            *(s32 *)arg0 = 0;
        }
        break;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BE5A0);

extern s32 func_00164928(void);
extern void func_00164948(void);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings.
   ER-302: ruling 3.22: func_00164890 (void, defined above) is called as returning int, as the original caller saw it
   (its old extern here said s32; undeclared or declared so elsewhere: Unconfirmed); the int return sets $v0 at the
   call, which puts the 1 in $v1 as the game does. */
void func_001BE678(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x84) == 0) {
        ((s32 (*)(s32, s32, s32))func_00164890)(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10), *(s32 *)((char *)arg0 + 0x18)); /* ruling 3.22 */
        *(s32 *)((char *)arg0 + 0x84) = 1;
    }
    if (func_00164928() != 0) {
        func_00164948();
        *(s32 *)arg0 = 0;
    }
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE6D8(s32 *arg0) {
    func_00164960();
    *arg0 = 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BE700);

extern char *D_0035B8A4;
extern char *D_0035B8AC;
/* ER-290: by hand; names, types and offsets are Unconfirmed readings. The four .sdata words copied in address order
   into an s32 array (ER-286's `s32 *` local: 6 words; a `char *` array: 3). */
void func_001BE770(void) {
    D_0034CBA0[1] = (s32)D_0035B8A0;
    D_0034CBA0[2] = (s32)D_0035B8A4;
    D_0034CBA0[3] = (s32)D_0035B8A8;
    D_0034CBA0[4] = (s32)D_0035B8AC;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE7A0(s32 *arg0) {
    *arg0 = 0;
}

extern s32 func_001BE700(s32, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE7A8(void *arg0) {
    func_00113238(func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10)), *(s32 *)((char *)arg0 + 0x18));
    *(s32 *)arg0 = 0;
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE7E8(void *arg0) {
    s32 temp_3;

    func_001132B0(func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10)));
    temp_3 = *(s32 *)((char *)arg0 + 0x18) - 1;
    *(s32 *)((char *)arg0 + 0x18) = temp_3;
    if (temp_3 <= 0) {
        *(s32 *)arg0 = 0;
    }
}

extern s32 func_00113288(void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE830(void *arg0) {
    void *temp_2;

    temp_2 = func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    func_001132B0(temp_2);
    if (func_00113288(temp_2) != 0) {
        *(s32 *)arg0 = 0;
    }
}

extern s8 D_001FFAA4[];

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE880(s32 *arg0) {
    D_001FFAA4[0] = 1;
    *arg0 = 0;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BE898(s32 *arg0) {
    D_001FFAA4[0] = 0;
    *arg0 = 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BE8A8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BE8F8);

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001BE948(s32 *arg0) {
    char *g = (char *)D_001FF890;

    g[0x21C] = 1;
    arg0[0x21] += 1;
    g[0x21D] = arg0[2] * arg0[0x21] / arg0[6];
    g[0x21E] = arg0[4] * arg0[0x21] / arg0[6];
    if (arg0[0x21] >= arg0[6]) {
        arg0[0] = 0;
    }
}

extern void func_00119458(s32);
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; f32 x10; s32 x14; f32 x18; s32 x1C; f32 x20; s32 x24; f32 x28; s32 x2C; f32 x30; } SE;
/* ER-162: by hand (ER-153 draft); matches under ruling 3.24 (-fstrict-aliasing for this file), stores in offset order; names and types Unconfirmed. */
void func_001BE9C0(SE *arg0) {
    func_00119458(arg0->x8);
    ((f32 *)D_001FF340)[0] = arg0->x10;
    ((f32 *)D_001FF340)[1] = arg0->x18;
    ((f32 *)D_001FF340)[2] = arg0->x20;
    ((f32 *)D_001FF340)[4] = arg0->x28;
    ((f32 *)D_001FF340)[5] = arg0->x30;
    arg0->x0 = 0;
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BEA20(void *arg0) {
    if (D_0035B828 & *(s32 *)((char *)arg0 + 8)) {
        *(s32 *)arg0 = 0;
    }
}

extern s32 func_00114450(void *, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BEA40(void *arg0) {
    s32 temp_5;
    void *temp_2;

    temp_2 = func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    temp_5 = func_00114450(temp_2, *(s32 *)((char *)arg0 + 0x18));
    if (!(*(u16 *)((char *)temp_2 + 0xE8) & 0x8000)) {
        *(u8 *)((char *)(((temp_5 * 0xA0) + *(s32 *)((char *)temp_2 + 0xE0))) + 0x78) = (u8) *(u8 *)((char *)arg0 + 0x20);
        *(s32 *)arg0 = 0;
    }
    *(u8 *)((char *)(((temp_5 * 0xA0) + *(s32 *)((char *)temp_2 + 0xE0))) + 0x78) = (u8) *(u8 *)((char *)arg0 + 0x20);
    *(s32 *)arg0 = 0;
}

extern s32 func_00113460(void *, s32, f32 fparg0);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BEAD0(void *arg0) {
    if (func_00113460(func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10)), (s32) *(u8 *)((char *)arg0 + 0x18), *(f32 *)((char *)arg0 + 0x20)) == 1) {
        *(s32 *)arg0 = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BEB18);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BEF10(s32 *arg0) {
    *arg0 = 0;
}

extern void func_001BE0B0(void *, double);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); the float-to-double conversion written as a cast (recipes
   2.10). Names, types and offsets are Unconfirmed readings. */
void func_001BEF18(void *arg0) {
    func_001BE0B0((char *)arg0 + 0x14, func_001E41B8(*(f32 *)((char *)arg0 + 8), *(f32 *)((char *)arg0 + 0x10)));
    *(s32 *)arg0 = 0;
}

extern void func_00111620(s32 arg0, s32 arg1);

/* ER-225: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BEF68(void *arg0) {
    s32 sp[8];

    *(f32 *)((s8 *)sp + 0x0) = *(f32 *)((char *)arg0 + 8);
    *(f32 *)((s8 *)sp + 0x4) = *(f32 *)((char *)arg0 + 0x10);
    *(f32 *)((s8 *)sp + 0x8) = *(f32 *)((char *)arg0 + 0x18);
    func_00111620((s32) sp, (s32) &sp[4]);
    func_001BE018(arg0 + 0x1C, sp[4]);
    func_001BE018(arg0 + 0x24, sp[5]);
    func_001BE018(arg0 + 0x2C, sp[6]);
    *(s32 *)arg0 = 0;
}

extern s32 D_00202950[];

/* ER-162: by hand (ER-153 draft); matches under ruling 3.24 (-fstrict-aliasing for this file), stores in offset order; names and types Unconfirmed. */
void func_001BEFD8(s32 *arg0) {
    char *d = (char *)D_00202950;
    s8 *g;

    *(s32 *)(d + 0x20) = arg0[2];
    *(u8 *)(d + 0x24) = *(u8 *)((char *)arg0 + 0x38);
    *(f32 *)(d + 0) = *(f32 *)((char *)arg0 + 0x10);
    *(f32 *)(d + 4) = *(f32 *)((char *)arg0 + 0x18);
    *(f32 *)(d + 8) = *(f32 *)((char *)arg0 + 0x20);
    *(f32 *)(d + 0x10) = *(f32 *)((char *)arg0 + 0x28);
    *(f32 *)(d + 0x14) = *(f32 *)((char *)arg0 + 0x30);
    g = (void *)D_001FF890;
    g[0x21A] = 1;
    g[0x21B] = 1;
    *arg0 = 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the field reads inline, the 0xE0 field
   read as a char pointer so it is shared across the stores; the 0x50 store in each branch. Names, types and offsets
   are Unconfirmed readings. */
void func_001BF038(void *arg0) {
    void *obj;
    s32 idx;
    s32 off;
    f32 d;
    f32 f;
    char *e;
    char *g;

    obj = func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    idx = func_00114450(obj, *(s32 *)((char *)arg0 + 0x18));
    off = idx * 0xA0;
    *(s8 *)((char *)(off + (s32)*(char **)((char *)obj + 0xE0)) + 0x88) = 1;
    if (*(s32 *)((char *)arg0 + 0x84) == 0) {
        *(f32 *)((char *)arg0 + 0x94) = *(f32 *)((char *)(off + (s32)*(char **)((char *)obj + 0xE0)) + 0x50);
    }
    d = 2.0f * (*(f32 *)((char *)arg0 + 0x20) / (f32)*(s32 *)((char *)arg0 + 0x28));
    if (*(s32 *)((char *)arg0 + 0x84) < *(s32 *)((char *)arg0 + 0x28) / 2) {
        e = (char *)(off + (s32)*(char **)((char *)obj + 0xE0));
        *(f32 *)(e + 0x50) = *(f32 *)(e + 0x50) - d;
    } else {
        e = (char *)(off + (s32)*(char **)((char *)obj + 0xE0));
        *(f32 *)(e + 0x50) = *(f32 *)(e + 0x50) + d;
    }
    *(s32 *)((char *)arg0 + 0x84) = *(s32 *)((char *)arg0 + 0x84) + 1;
    if (*(s32 *)((char *)arg0 + 0x84) >= *(s32 *)((char *)arg0 + 0x28)) {
        f = *(f32 *)((char *)arg0 + 0x94);
        g = (char *)(idx * 0xA0 + (s32)*(char **)((char *)obj + 0xE0));
        *(s8 *)(g + 0x88) = 0;
        *(f32 *)(g + 0x50) = f;
        *(s32 *)arg0 = 0;
    }
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BF150(void *arg0) {
    func_001BE018(arg0 + 0xC, func_001E9C70() % (s32) *(s32 *)((char *)arg0 + 8));
    *(s32 *)arg0 = 0;
}

/* ER-186: three bytes of D_001FF890 at 0x21C-0x21E read through a struct type (the game rebuilds the global's
   address in each block; a byte-pointer cast folds the offset). T890 and its field names are Unofficial. */
typedef struct { u8 pad[0x21C]; u8 x21C; u8 x21D; u8 x21E; u8 pad21F[0x4E]; s8 x26D; } T890;

/* ER-186: from the m2c draft; arg0 read as s32 fields (Unconfirmed): a counter at 0x84 stepping two values
   saved at 0x88 / 0x8C down to 0 over arg0[2] steps. */
void func_001BF198(s32 *arg0) {
    if (arg0[0x22] == 0) {
        arg0[0x22] = ((T890 *)D_001FF890)->x21D;
        arg0[0x23] = ((T890 *)D_001FF890)->x21E;
    }
    arg0[0x21]++;
    ((T890 *)D_001FF890)->x21D = (arg0[0x22] * (arg0[2] - arg0[0x21])) / arg0[2];
    ((T890 *)D_001FF890)->x21E = (arg0[0x23] * (arg0[2] - arg0[0x21])) / arg0[2];
    if (arg0[0x21] >= arg0[2]) {
        ((T890 *)D_001FF890)->x21C = 0;
        arg0[0] = 0;
    }
}

extern s32 D_001F65E8[];
extern u8 D_001FFAA3[];

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BF238(void *arg0) {
    s32 *gb0 = (s32 *)D_001F65E8;
    D_001FFAA3[0] = *(u8 *)((char *)arg0 + 8);
    gb0[2] = (s32) (gb0[2] - 1);
    *(s32 *)arg0 = 0;
}

extern s32 D_001FF100[];

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BF260(void *arg0) {
    *(f32 *)D_001FF100 = (f32) *(f32 *)((char *)arg0 + 8);
    *(s32 *)arg0 = 0;
    *(f32 *)((char *)D_001FF100 + 0x14) = (f32) (*(f32 *)((char *)arg0 + 8) * 0.5f);
}

extern s64 D_00202C00[];
extern s64 D_00202E30[];

/* ER-333: ER-322's match (helper E), placed once ER-311 named libgcc's __fixunssfdi (alias __fixsfdi) and fptoui:
   plain (s64) / (u32) float casts (recipes 2.86). Names, types and offsets are Unconfirmed readings. */
void func_001BF290(void *arg0) {
    u64 a;
    u64 b;
    u64 x0, x1, x2, x3;
    u64 y0, y1, y2, y3;
    char *q;
    s64 *p0 = D_00202C00;
    s64 *p1 = D_00202E30;
    f32 *f = (f32 *)arg0;

    b = (u64)0x8000 << 16;
    a = (u64)0x8000 << 17;
    q = (char *)D_0035B8F0 + 0x80;
    x0 = (s64)f[2] | a;
    y0 = (s64)f[6] << 16;
    y0 |= (s64)f[4] << 8;
    x0 |= y0;
    x0 |= b;
    p0[0] = x0;
    x1 = (s64)f[2] | a;
    y1 = (s64)f[6] << 16;
    y1 |= (s64)f[4] << 8;
    x1 |= y1;
    x1 |= b;
    p0[30] = x1;
    x2 = (s64)f[2] | a;
    y2 = (s64)f[6] << 16;
    y2 |= (s64)f[4] << 8;
    x2 |= y2;
    x2 |= b;
    p1[0] = x2;
    x3 = (s64)f[2] | a;
    y3 = (s64)f[6] << 16;
    y3 |= (s64)f[4] << 8;
    x3 |= y3;
    x3 |= b;
    p1[30] = x3;
    *(s32 *)(q + 0x50) = (u32)f[2];
    *(s32 *)(q + 0x54) = (u32)f[4];
    *(s32 *)(q + 0x58) = (u32)f[6];
    *(s32 *)arg0 = 0;
}


extern s32 D_001FF320[];
extern f32 D_001FF300[];
extern void func_001C9B28(s32, void *);

/* ER-333: ER-301 part 2's match (helper bR), placed once ER-311 named libgcc's __fixunssfdi (alias __fixsfdi):
   plain (s64) float casts (recipes 2.86). Names, types and offsets are Unconfirmed readings. */
void func_001BF418(s32 *arg0) {
    f32 *v = D_001FF300;
    s64 c16 = (s64)0x8000 << 16;
    s64 c17 = (s64)0x8000 << 17;

    func_001C9B28(D_0035B8F0 + 0xD0, D_001FF320);
    D_00202C00[0] = ((s64)v[0] | c17) | (((s64)v[2] << 16) | ((s64)v[1] << 8)) | c16;
    D_00202C00[30] = ((s64)v[0] | c17) | (((s64)v[2] << 16) | ((s64)v[1] << 8)) | c16;
    D_00202E30[0] = ((s64)v[0] | c17) | (((s64)v[2] << 16) | ((s64)v[1] << 8)) | c16;
    D_00202E30[30] = ((s64)v[0] | c17) | (((s64)v[2] << 16) | ((s64)v[1] << 8)) | c16;
    *arg0 = 0;
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BF590(void *arg0) {
    void *temp_2;

    temp_2 = D_0035B8F0 + 0x80;
    *(s32 *)arg0 = 0;
    *(f32 *)((char *)temp_2 + 0x48) = (f32) *(f32 *)((char *)arg0 + 8);
    *(f32 *)((char *)temp_2 + 0x4C) = (f32) *(f32 *)((char *)arg0 + 0x10);
}

extern s32 D_001FF310[];

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BF5B0(s32 *arg0) {
    func_001C9B18(D_0035B8F0 + 0xC0, D_001FF310);
    *arg0 = 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BF5E8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BF638);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the squared distance from D_001FF340 in a
   stack vector, passed as the file's double parameter. Names, types and offsets are Unconfirmed readings. */
void func_001BF688(void *arg0) {
    f32 v[4];
    f32 *d;

    d = (f32 *)D_001FF340;
    v[0] = *(f32 *)((char *)arg0 + 8) - d[0];
    v[2] = *(f32 *)((char *)arg0 + 0x18) - d[2];
    func_001BE0B0((char *)arg0 + 0x1C, v[0] * v[0] + v[2] * v[2]);
    *(s32 *)arg0 = 0;
}

extern s32 D_00202990[];

/* ER-162: by hand (ER-153 draft); matches under ruling 3.24 (-fstrict-aliasing for this file), stores in offset order; names and types Unconfirmed. */
void func_001BF700(s32 *arg0) {
    char *d = (char *)D_00202990;
    *(s32 *)(d + 0x20) = arg0[2];
    *(u8 *)(d + 0x24) = *(u8 *)((char *)arg0 + 0x38);
    *(f32 *)(d + 0) = *(f32 *)((char *)arg0 + 0x10);
    *(f32 *)(d + 4) = *(f32 *)((char *)arg0 + 0x18);
    *(f32 *)(d + 8) = *(f32 *)((char *)arg0 + 0x20);
    *(f32 *)(d + 0x10) = *(f32 *)((char *)arg0 + 0x28);
    *(f32 *)(d + 0x14) = *(f32 *)((char *)arg0 + 0x30);
    *arg0 = 0;
}

/* ER-195: ER-198's base-pointer scan hit (recipes, ER-195): both records through one pointer each, the two flag
   bytes 0x21A before 0x21B. Names, types and offsets are Unconfirmed readings. */
void func_001BF748(s32 *arg0) {
    char *s = (char *)D_00202990;
    char *d = (char *)D_00202950;
    s8 *g;

    *(s32 *)(d + 0x20) = *(s32 *)(s + 0x20);
    *(u8 *)(d + 0x24) = *(u8 *)(s + 0x24);
    func_001C9B18((s32)d, s);
    func_001C9B18((s32)(d + 0x10), s + 0x10);
    g = (s8 *)D_001FF890;
    g[0x21A] = 1;
    g[0x21B] = 1;
    *arg0 = 0;
}

/* ER-225: drafted with m2c (tools/m2c_bulk.py --plain), the byte flag at D_001FF890 + 0x26D as a T890 field (recipes 2.45: the game rebuilds the base address in each block); names, types and offsets are Unconfirmed readings. */
void func_001BF7C8(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x84) == 0) {
        ((T890 *)D_001FF890)->x26D = 1;
        *(s32 *)((char *)arg0 + 0x84) = 1;
    }
    if (((T890 *)D_001FF890)->x26D == 0) {
        *(s32 *)arg0 = 0;
    }
}

extern void func_00110C00(s32, s32, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BF808(void *arg0) {
    func_00110C00(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10), 0);
    *(s32 *)arg0 = 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; two wait loops chosen by the 0x18 count,
   one store after the if. Names, types and offsets are Unconfirmed readings. */
void func_001BF840(void *arg0) {
    void *p;

    p = (void *)func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    func_001132B0(p);
    if (*(s32 *)((char *)arg0 + 0x18) == -1) {
        while (func_00113288(p) == 0) {
            func_001132B0(p);
        }
    } else {
        while (--*(s32 *)((char *)arg0 + 0x18) != 0) {
            func_001132B0(p);
        }
    }
    *(s32 *)arg0 = 0;
}

/* ER-195: from ER-186's draft; the two first values loaded before the stores, then a climb (recipes, ER-195).
   Names, types and offsets are Unconfirmed readings. */
void func_001BF8E0(void *arg0) {
    char *g = (char *)D_001FF390;
    f32 t;
    f32 a;
    s32 b;

    *(s8 *)(g + 0x102) = 1;
    a = *(f32 *)((char *)arg0 + 8);
    b = *(s32 *)((char *)arg0 + 0x30);
    *(f32 *)(g + 0x120) = a;
    *(s32 *)(g + 0x138) = b;
    *(f32 *)(g + 0x124) = *(f32 *)((char *)arg0 + 0x10);
    *(f32 *)(g + 0x128) = *(f32 *)((char *)arg0 + 0x18);
    *(f32 *)(g + 0x12C) = 1.0f;
    t = *(f32 *)((char *)arg0 + 0x20);
    *(f32 *)(g + 0x10C) = t;
    *(f32 *)(g + 0x130) = t;
    *(f32 *)(g + 0x134) = *(f32 *)((char *)arg0 + 0x28);
    *(s8 *)(g + 0x103) = 0;
    *(s32 *)arg0 = 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; D_001FF390 / D_001FF890 held in u8 pointer
   locals (recipes 2.72); statement order climbed. Names, types and offsets are Unconfirmed readings. */
void func_001BF940(void *arg0) {
    u8 *a;
    u8 *b;

    a = (u8 *)D_001FF390;
    b = (u8 *)D_001FF890;
    *(char **)(a + 0xF8) = D_0035B8AC + *(s32 *)((char *)arg0 + 8) * 0x180;
    a[0x160] = *(s32 *)((char *)arg0 + 8);
    a[0x161] = 0xFF;
    b[0x214] = 1;
    b[0x21B] = 2;
    *(s32 *)arg0 = 0;
}

extern void func_0012A8C8(s32, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BF990(void *arg0) {
    func_0012A8C8(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    *(s32 *)arg0 = 0;
}

extern void func_00121720(void);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BF9C0(s32 *arg0) {
    func_00121720();
    *arg0 = 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BF9E8);

/* ER-225: drafted with m2c (tools/m2c_bulk.py --plain), the byte flag at D_001FF890 + 0x26D as a T890 field (recipes 2.45: the game rebuilds the base address in each block); names, types and offsets are Unconfirmed readings. */
void func_001BFA50(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x84) == 0) {
        ((T890 *)D_001FF890)->x26D = 0xA;
        *(s32 *)((char *)arg0 + 0x84) = 0xA;
    }
    if (((T890 *)D_001FF890)->x26D == 0) {
        *(s32 *)arg0 = 0;
    }
}

/* ER-162: ER-225's rs6 m2c draft, a MATCH under ruling 3.24 (-fstrict-aliasing for this file); D_001FF390 read as a
   halfword array as the draft had it; names and types Unconfirmed. */
void func_001BFA90(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x10) >= 0x20) {
        *(s32 *)((char *)arg0 + 0x10) = 0x20;
    }
    *(s32 *)arg0 = 0;
    D_001FF390[220] = *(u16 *)((char *)arg0 + 8);
    D_001FF390[221] = *(s32 *)((char *)arg0 + 0x10);
}

typedef struct { char pad0[0x100]; s8 x100; s8 x101; s8 x102; s8 x103; s32 x104; f32 x108; f32 x10C; f32 x110; f32 x114; f32 x118; f32 x11C; f32 x120; f32 x124; f32 x128; f32 x12C; f32 x130; f32 x134; s32 x138; } T1BFAC8;
typedef struct { f32 x0; f32 x4; f32 x8; f32 xC; f32 x10; f32 x14; } T1BFAC8b;
#define G1BFAC8 ((T1BFAC8 *)D_001FF390)
#define H1BFAC8 ((T1BFAC8b *)D_001FF340)
extern f32 D_001FF4B0[];
extern f32 D_0035C388[];
extern float func_00111548(float *a0, float *a1);
extern float func_00111578(float *, float *);

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eD); named record types over D_001FF390 /
   D_001FF340 through macros (T1BFAC8 / T1BFAC8b, Unofficial), which give the game's rebuilt base addresses; the
   byte stores in a climbed order. Names, types and offsets are Unconfirmed readings. */
void func_001BFAC8(void *arg0) {
    f32 h;
    f32 d;
    f32 a;
    f32 t;
    f32 w;
    f32 e;
    f32 c;
    s32 n;

    if (*(s32 *)((char *)arg0 + 0x84) == 0) {
        G1BFAC8->x101 = 2;
        G1BFAC8->x100 = 1;
        G1BFAC8->x103 = 1;
        G1BFAC8->x102 = 1;
        G1BFAC8->x110 = H1BFAC8->x0;
        G1BFAC8->x114 = H1BFAC8->x4;
        G1BFAC8->x118 = H1BFAC8->x8;
        G1BFAC8->x108 = 0.1f;
        G1BFAC8->x120 = *(f32 *)((char *)arg0 + 8);
        G1BFAC8->x138 = *(s32 *)((char *)arg0 + 0x28);
        G1BFAC8->x124 = *(f32 *)((char *)arg0 + 0x10);
        G1BFAC8->x128 = *(f32 *)((char *)arg0 + 0x18);
        G1BFAC8->x12C = 1.0f;
        G1BFAC8->x130 = 0.0f;
        G1BFAC8->x10C = 0.0f;
        t = *(f32 *)((char *)arg0 + 0x20) * 0.017453292f;
        *(f32 *)((char *)arg0 + 0x20) = t;
        G1BFAC8->x134 = t;
        G1BFAC8->x101 = 4;
        *(f32 *)((char *)arg0 + 0x94) = H1BFAC8->x10;
        *(f32 *)((char *)arg0 + 0x98) = H1BFAC8->x14;
        *(s32 *)((char *)arg0 + 0x84) += 1;
        return;
    }
    h = func_00111548((float *)D_001FF340, D_001FF4B0);
    d = func_00111578((float *)D_001FF340, D_001FF4B0) - H1BFAC8->x10;
    if (!(d > 0.0f)) {
        d = -d;
    }
    h = h - H1BFAC8->x14;
    a = h;
    if (!(a > 0.0f)) {
        a = -a;
    }
    if (3.1415927f <= a) {
        if (h < D_0035C388[0]) {
            w = h + 6.2831855f;
        } else {
            w = 6.2831855f - h;
        }
    } else {
        w = a;
    }
    if (w < G1BFAC8->x134 * (f32)((G1BFAC8->x138 * G1BFAC8->x138 + G1BFAC8->x138) / 2) && G1BFAC8->x134 < G1BFAC8->x10C) {
        G1BFAC8->x10C -= G1BFAC8->x134;
    }
    n = *(s32 *)((char *)arg0 + 0x84);
    if (G1BFAC8->x138 >= n) {
        G1BFAC8->x10C += G1BFAC8->x134;
    }
    if (G1BFAC8->x10C < G1BFAC8->x130) {
        G1BFAC8->x10C = G1BFAC8->x130;
    }
    *(s32 *)((char *)arg0 + 0x84) = n + 1;
    *(f32 *)((char *)arg0 + 0x94) = w;
    if (a < 0.02f) {
        if (d < 0.02f) {
            G1BFAC8->x100 = 0;
            G1BFAC8->x102 = 0;
            G1BFAC8->x103 = 0;
            goto done;
        }
    } else if (6.26f < a && d < 0.02f) {
        G1BFAC8->x100 = 0;
        G1BFAC8->x102 = 0;
        G1BFAC8->x103 = 0;
        G1BFAC8->x101 = 0;
done:
        *(s32 *)arg0 = 0;
    }
    if (w < 0.02f) {
        if (++*(s32 *)((char *)arg0 + 0x88) >= 0x12D) {
            G1BFAC8->x100 = 0;
            G1BFAC8->x102 = 0;
            G1BFAC8->x103 = 0;
            G1BFAC8->x101 = 0;
            *(s32 *)arg0 = 0;
        }
    }
    c = *(f32 *)((char *)arg0 + 0x94) - H1BFAC8->x10;
    e = *(f32 *)((char *)arg0 + 0x98) - H1BFAC8->x14;
    if (!(c > 0.0f)) {
        c = -c;
    }
    if (!(e > 0.0f)) {
        e = -e;
    }
    if (c < 0.02f || 6.26f < c) {
        *(s32 *)((char *)arg0 + 0x8C) += 1;
    }
    if (e < 0.02f || 6.26f < e) {
        *(s32 *)((char *)arg0 + 0x8C) += 1;
    }
    if (*(s32 *)((char *)arg0 + 0x8C) >= 0x258) {
        G1BFAC8->x100 = 0;
        G1BFAC8->x102 = 0;
        G1BFAC8->x103 = 0;
        G1BFAC8->x101 = 0;
        *(s32 *)arg0 = 0;
    }
    if (++*(s32 *)((char *)arg0 + 0x90) >= 0x960) {
        G1BFAC8->x100 = 0;
        G1BFAC8->x102 = 0;
        G1BFAC8->x103 = 0;
        G1BFAC8->x101 = 0;
        *(s32 *)arg0 = 0;
    }
    *(f32 *)((char *)arg0 + 0x94) = H1BFAC8->x10;
    *(f32 *)((char *)arg0 + 0x98) = H1BFAC8->x14;
}

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001BFEB8(char *arg0) {
    char *t;
    t = D_002488C0 + *(s32 *)(arg0 + 8) * 0x180;
    if (*(u8 *)(t + 0x79) < 0x50U) { func_00165080(*(u8 *)(t + 0x79), 1); *(u8 *)(t + 0x79) = 0x50; }
    *(s32 *)arg0 = 0;
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
void func_001BFF20(s32 *arg0) {
    s32 *p = (s32 *)D_001FF390;

    p[0x65] = 0;
    p[0x66] = 0;
    p[0x67] = 0;
    p[0x68] = 0;
    *arg0 = 0;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001BFF40(s32 *arg0) {
    *arg0 = 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BFF48);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001BFFF8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C00A8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C0158);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C0208);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C02B8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C0368);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a 4x4 float matrix filled in ascending
   offsets. Names, types and offsets are Unconfirmed readings. */
void func_001C0418(void *arg0) {
    f32 m[16];
    char *a = (char *)arg0;

    m[0] = *(f32 *)(a + 0x18);
    m[1] = *(f32 *)(a + 0x20);
    m[2] = *(f32 *)(a + 0x28);
    m[3] = 1.0f;
    m[4] = *(f32 *)(a + 0x30);
    m[5] = *(f32 *)(a + 0x38);
    m[6] = *(f32 *)(a + 0x40);
    m[7] = 1.0f;
    m[8] = *(f32 *)(a + 0x48);
    m[9] = *(f32 *)(a + 0x50);
    m[10] = *(f32 *)(a + 0x58);
    m[11] = 1.0f;
    m[12] = *(f32 *)(a + 0x60);
    m[13] = *(f32 *)(a + 0x68);
    m[14] = *(f32 *)(a + 0x70);
    m[15] = *(f32 *)(a + 0x78);
    func_00158AD8(*(s32 *)(a + 8), *(s32 *)(a + 0x10), m, &m[4], &m[8], &m[12]);
    *(s32 *)a = 0;
}

/* ER-162: ER-225's rs6 m2c draft, a MATCH under ruling 3.24 (-fstrict-aliasing for this file); names and types Unconfirmed. */
void func_001C04D8(void *arg0) {
    D_00248880[0] = (s32) *(s32 *)((char *)arg0 + 8);
    D_002488A0[0] = (f32) *(f32 *)((char *)arg0 + 0x48);
    D_00248880[1] = (s32) *(s32 *)((char *)arg0 + 0x10);
    D_002488A0[1] = (f32) *(f32 *)((char *)arg0 + 0x50);
    D_00248880[2] = (s32) *(s32 *)((char *)arg0 + 0x18);
    D_002488A0[2] = (f32) *(f32 *)((char *)arg0 + 0x58);
    D_00248880[3] = (s32) *(s32 *)((char *)arg0 + 0x20);
    D_002488A0[3] = (f32) *(f32 *)((char *)arg0 + 0x60);
    D_00248880[4] = (s32) *(s32 *)((char *)arg0 + 0x28);
    D_002488A0[4] = (f32) *(f32 *)((char *)arg0 + 0x68);
    D_00248880[5] = (s32) *(s32 *)((char *)arg0 + 0x30);
    D_002488A0[5] = (f32) *(f32 *)((char *)arg0 + 0x70);
    D_00248880[6] = (s32) *(s32 *)((char *)arg0 + 0x38);
    D_002488A0[6] = (f32) *(f32 *)((char *)arg0 + 0x78);
    D_00248880[7] = (s32) *(s32 *)((char *)arg0 + 0x40);
    D_002488A0[7] = (f32) *(f32 *)((char *)arg0 + 0x80);
    *(s32 *)((char *)arg0 + 0) = 0;
}

extern s32 func_001C0690(void *, f32 fparg0, f32 fparg1, f32 fparg2);
extern void func_001C0900(void *);

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C0570(void *arg0) {
    if ((*(s32 *)((char *)arg0 + 0x84) & 1) || (func_001C0690(arg0, *(f32 *)((char *)arg0 + 8) - *(f32 *)D_001FF340, *(f32 *)((char *)arg0 + 0x10) - *(f32 *)((char *)D_001FF340 + 4), *(f32 *)((char *)arg0 + 0x18) - *(f32 *)((char *)D_001FF340 + 8)) == 0)) {
        func_001C0900(arg0);
    }
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; nested early returns, then the tail call.
   Names, types and offsets are Unconfirmed readings. */
void func_001C05E8(void *arg0) {
    s32 temp_2;
    f32 *p;

    if (!(*(s32 *)((char *)arg0 + 0x84) & 1)) {
        *(s32 *)((char *)arg0 + 0x84) = 0;
        temp_2 = func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
        if (temp_2 == 0) {
            *(s32 *)((char *)arg0 + 0) = 0;
            return;
        }
        p = (f32 *)D_001FF340;
        if (func_001C0690(arg0, *(f32 *)((char *)temp_2 + 0x90) - p[0], (*(f32 *)((char *)temp_2 + 0x94) - *(f32 *)((char *)arg0 + 0x18)) - p[1], *(f32 *)((char *)temp_2 + 0x98) - p[2]) != 0) {
            return;
        }
    }
    func_001C0900(arg0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C0690);

extern f32 func_001C0A90(void *);

#define H ((T1BFAC8b *)D_001FF340)

/* ER-322: helper G: D_001FF340 through the file's T1BFAC8b record (local macro H, recipes 2.45), plain if / else
   with the n <= 0 path storing 0 and returning. Names, types and offsets are Unconfirmed readings. */
void func_001C0900(void *arg0) {
    f32 f;
    s32 n;
    s32 c;

    n = *(s32 *)((char *)arg0 + 0x28);
    c = *(s32 *)((char *)arg0 + 0x88) + 1;
    *(s32 *)((char *)arg0 + 0x88) = c;
    if (c < n) {
        if (n <= 0) {
            *(s32 *)arg0 = 0;
            return;
        }
        f = (f32)c / (f32)n;
        H->x10 = H->x10 + *(f32 *)((char *)arg0 + 0x94) * f;
        H->x14 = H->x14 + *(f32 *)((char *)arg0 + 0x98) * f;
    } else {
        H->x10 = H->x10 + *(f32 *)((char *)arg0 + 0x94);
        H->x14 = H->x14 + *(f32 *)((char *)arg0 + 0x98);
    }
    if (func_001C0A90(arg0) <= *(f32 *)((char *)arg0 + 0x20) * *(f32 *)((char *)arg0 + 0x20)) {
        *(s32 *)arg0 = 0;
        H->x10 = *(f32 *)((char *)arg0 + 0x9C);
        H->x14 = *(f32 *)((char *)arg0 + 0xA0);
    } else if (*(s32 *)((char *)arg0 + 0x88) >= 0x4B0) {
        *(s32 *)arg0 = 0;
    }
}
#undef H

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C0A10);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C0A60(f32 fparg0) {
    s32 var_2;

    var_2 = -1;
    if (!(fparg0 < 0.0f)) {
        var_2 = 0;
        if (fparg0 > 0.0f) {
            var_2 = 1;
        }
    }
    return var_2;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a pointer local for D_001FF340 set for
   each half; the angle wrap as three subtractions. Names, types and offsets are Unconfirmed readings. */
f32 func_001C0A90(void *arg0) {
    char *d;
    f32 t;
    f32 u;
    f32 x;
    f32 y;

    d = (char *)D_001FF340;
    t = *(f32 *)((char *)arg0 + 0x9C) - *(f32 *)(d + 0x10);
    if (3.1415927f < t) {
        x = t - 6.2831855f;
    } else if (t < -3.1415927f) {
        x = t - -6.2831855f;
    } else {
        x = t - 0.0f;
    }
    d = (char *)D_001FF340;
    u = *(f32 *)((char *)arg0 + 0xA0);
    u -= *(f32 *)(d + 0x14);
    if (3.1415927f < u) {
        y = u - 6.2831855f;
    } else if (u < -3.1415927f) {
        y = u - -6.2831855f;
    } else {
        y = u - 0.0f;
    }
    return x * x + y * y;
}

/* ER-262: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C0B28(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    if (temp_2 != 0) {
        *(f32 *)((char *)temp_2 + 0x90) = (f32) (*(f32 *)((char *)temp_2 + 0x90) + *(f32 *)((char *)arg0 + 0x18));
        *(f32 *)((char *)temp_2 + 0x94) = (f32) (*(f32 *)((char *)temp_2 + 0x94) + *(f32 *)((char *)arg0 + 0x20));
        *(f32 *)((char *)temp_2 + 0x98) = (f32) (*(f32 *)((char *)temp_2 + 0x98) + *(f32 *)((char *)arg0 + 0x28));
        if (*(s32 *)((char *)arg0 + 0x38) & 0xF) {
            func_001132B0((void *) temp_2);
        }
        temp_2_2 = *(s32 *)((char *)arg0 + 0x30) - 1;
        *(s32 *)((char *)arg0 + 0x30) = temp_2_2;
        if (temp_2_2 == 0) {
            goto block_4;
        }
    } else {
block_4:
        *(s32 *)arg0 = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C0BB8);

extern float func_001C12D0(float a);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; an early return; each angle wrap into a
   new local; the 0x94 subtraction in both branches. Names, types and offsets are Unconfirmed readings. */
void func_001C0EE8(void *arg0) {
    char *t;
    f32 f;
    f32 g;
    f32 k;
    f32 h;
    f32 s;
    f32 v;
    f32 prev;
    f32 r;
    s32 n;
    s32 m;

    t = (char *)func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    if (t == 0) {
        *(s32 *)arg0 = 0;
        return;
    }
    if (!(*(s32 *)((char *)arg0 + 0x84) & 1)) {
        f = func_001E41B8(-(*(f32 *)((char *)D_001FF340 + 0) - *(f32 *)(t + 0x90)),
                          -(*(f32 *)((char *)D_001FF340 + 8) - *(f32 *)(t + 0x98)));
        *(f32 *)((char *)arg0 + 0x94) = f;
        *(f32 *)((char *)arg0 + 0x9C) = f;
        g = f - *(f32 *)(t + 0xA4);
        *(f32 *)((char *)arg0 + 0x94) = g;
        if (3.1415927f < g) {
            k = g - 6.2831855f;
        } else if (g < -3.1415927f) {
            k = g - -6.2831855f;
        } else {
            k = g - 0.0f;
        }
        *(f32 *)((char *)arg0 + 0x94) = k;
        s = func_001C12D0(*(f32 *)((char *)arg0 + 0x20));
        *(f32 *)((char *)arg0 + 0x20) = s;
        v = s;
        if (!(*(f32 *)((char *)arg0 + 0x94) > 0.0f)) {
            v = -v;
        }
        *(f32 *)((char *)arg0 + 0x98) = v;
        *(s32 *)((char *)arg0 + 0x88) = 0;
        if (*(s32 *)((char *)arg0 + 0x18) < 2) {
            *(s32 *)((char *)arg0 + 0x18) = 1;
        }
        *(s32 *)((char *)arg0 + 0x84) |= 1;
    }
    n = *(s32 *)((char *)arg0 + 0x88);
    m = *(s32 *)((char *)arg0 + 0x18);
    prev = *(f32 *)((char *)arg0 + 0x94);
    if (n < m) {
        r = (f32)n / (f32)m;
        *(s32 *)((char *)arg0 + 0x88) = n + 1;
        *(f32 *)(t + 0xA4) = *(f32 *)(t + 0xA4) + *(f32 *)((char *)arg0 + 0x98) * r;
        *(f32 *)((char *)arg0 + 0x94) = *(f32 *)((char *)arg0 + 0x94) - *(f32 *)((char *)arg0 + 0x98) * r;
    } else {
        *(f32 *)(t + 0xA4) = *(f32 *)(t + 0xA4) + *(f32 *)((char *)arg0 + 0x98);
        *(f32 *)((char *)arg0 + 0x94) = *(f32 *)((char *)arg0 + 0x94) - *(f32 *)((char *)arg0 + 0x98);
    }
    if (prev * *(f32 *)((char *)arg0 + 0x94) <= 0.0f) {
        *(s32 *)arg0 = 0;
        k = *(f32 *)((char *)arg0 + 0x9C);
    } else {
        h = *(f32 *)(t + 0xA4);
        if (3.1415927f < h) {
            k = h + -6.2831855f;
        } else if (h < -3.1415927f) {
            k = h + 6.2831855f;
        } else {
            k = h + 0.0f;
        }
    }
    *(f32 *)(t + 0xA4) = k;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C10E0);

/* ER-034 (parked by ER-026). Degrees to radians, with a above 180 first taken down by 360. Needs ee-gcc r1
   (ruling docs/decomp_recipes.md 3.7: the nop; nop before div.s). Reading Unconfirmed. */
float func_001C12D0(float a) {
    if (180.0f < a) {
        a -= 360.0f;
    }
    return (a * 3.14159274101257324219f) / 180.0f;
}

/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001C1310(s32 *arg0) {
    func_001BE0B0(arg0 + 1, (f32)(func_001E9C70() & 0xFFFF) / 65535.0f);
    *arg0 = 0;
}


/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C1378(void *arg0) {
    f32 sp[4];
    s32 temp_2;

    temp_2 = func_001BE700(*(s32 *)((char *)arg0 + 8), *(s32 *)((char *)arg0 + 0x10));
    if (temp_2 != 0) {
        func_00113ED8(temp_2, *(s32 *)((char *)arg0 + 0x18), sp, *(s32 *)((char *)arg0 + 0x20));
        func_001BE0B0(arg0 + 0x24, ((double) (sp[0])));
        func_001BE0B0(arg0 + 0x2C, ((double) (sp[1])));
        func_001BE0B0(arg0 + 0x34, ((double) (sp[2])));
    }
    *(s32 *)arg0 = 0;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the table index as its own statement, then
   the call. Names, types and offsets are Unconfirmed readings. */
void func_001C1420(void *arg0) {
    s32 a;
    s32 i;

    a = (s32)((*(f32 *)((char *)arg0 + 8) * 4096.0f) / 6.2831855f);
    i = (a + 0x1000) % 4096;
    func_001BE0B0((char *)arg0 + 0xC, D_001F0380[i]);
    *(s32 *)((char *)arg0 + 0) = 0;
}

/* ER-322: helper C: func_001C1420's form: the angle index computed first, the table value passed as the file's
   double parameter. Names, types and offsets are Unconfirmed readings. */
void func_001C14C0(void *arg0) {
    s32 a;
    s32 i;

    a = (s32)((*(f32 *)((char *)arg0 + 8) * 4096.0f) / 6.2831855f);
    i = (a + 0x1000) % 4096;
    func_001BE0B0((char *)arg0 + 0xC, D_001F0380[i + 0x400]);
    *(s32 *)((char *)arg0 + 0) = 0;
}

extern s32 func_001D9A58(s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C1560(void) {
    return func_001D9A58(0);
}

extern s32 func_001D8700(s32 *, s32);

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C1580(s32 arg0) {
    do {

    } while (func_001D8700(D_001F6B90, arg0) == 0);
    func_001D03E0(0);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C15D0);

extern s32 func_001D9498();

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C1610(void) {
    return func_001D9498();
}

extern s8 D_001F6BB0[];
extern s32 func_001D8F10(s32, s32, s32, void *);
extern s32 func_001D97C8(s32);

/* ER-186: from the m2c draft; the four flag bytes written through one byte pointer to D_001F6B90 (the game's
   lui + addiu base), in the first matching order of 24. Types and the name p are Unconfirmed / Unofficial. */
s32 func_001C1630(s32 arg0, s32 arg1) {
    s8 *p = (s8 *)D_001F6B90;
    p[0x21] = 1;
    p[0x20] = 0;
    p[0x22] = 0;
    p[0x23] = 0;
    func_001D03E0(0);
    do {
    } while (func_001D8F10(arg0, 0x10, arg1, D_001F6BB0) == 0);
    func_001D97C8(0);
    func_001D03E0(0);
    return 0;
}

extern s32 D_001F6C00[];

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; an early return of 1; the table read
   through a char pointer sum; the tail clears in the game's order. Names, types and offsets are Unconfirmed
   readings. */
s32 func_001C16C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {

    if (D_001F6B90[10] != 0) {
        return 1;
    }
    D_001F6B90[10] = arg2;
    D_001F6B90[9] = arg0 + 1;
    *((s8 *)D_001F6B90 + 0x20) = 0;
    *((s8 *)D_001F6B90 + 0x21) = 0;
    *((s8 *)D_001F6B90 + 0x22) = 0;
    *((s8 *)D_001F6B90 + 0x23) = 0;
    D_001F6B90[11] = 0;
    D_001F6B90[12] = arg1;
    func_001D03E0(0);
    do {
    } while (func_001D8F10(D_001F6B90[0] + *(s32 *)(arg0 * 8 + (char *)D_001F6C00) + 0x10, *(s32 *)(arg0 * 8 + ((char *)D_001F6C00 + 4)), arg1, (char *)D_001F6B90 + 0x20) == 0);
    if (arg3 != 0) {
        func_001D97C8(0);
        func_001D03E0(0);
        D_001F6B90[10] = 0;
        D_001F6B90[9] = 0;
    }
    return 0;
}

extern s32 func_001D97C8(s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C17D0(void) {
    return func_001D97C8(1);
}

extern s32 func_001DA0F8();

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the func_001DA0F8() == 0 branch first;
   returns 0 (the file's later extern aligned from void to s32, its caller unchanged). Names, types and offsets are
   Unconfirmed readings. */
s32 func_001C17F0(void) {
    s32 *g = D_001F6B90;
    s32 t;

    if (g[9] != 0 && func_001C17D0() == 0) {
        if (func_001DA0F8() == 0) {
            t = g[9];
            g[9] = 0;
            g[10] = 0;
            g[11] = t;
            func_001D03E0(0);
        } else {
            while (func_001C16C0(g[9] - 1, g[12], g[10], 0) == 0) {
            }
        }
    }
    return 0;
}

extern s32 func_001C17F0(void);

/* ER-186: D_001F6B90 read as the file's s32 array (lui + addiu, then the 0x24 load); field 9 is an Unconfirmed reading. */
void func_001C1880(void) {
    while (D_001F6B90[9] != 0) {
        func_001C17F0();
    }
}

extern s32 D_001FEC00[];

/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C18C8(s32 arg0, s32 arg1) {
    func_00101200(D_001FEC00, 0x140U);
    *(s32 *)((char *)D_001FEC00 + 0x1C) = arg0;
    *(s32 *)((char *)D_001FEC00 + 0x4A8) = arg1;
    *(s32 *)D_001FEC00 = 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C1928);

typedef struct {
    s32 x0, x4, x8, xC, x10, x14, x18, x1C, x20, x24, x28, x2C, x30, x34, x38, x3C;
    char pad[0x4AC - 0x40];
    s32 w4AC;
    s32 w4B0;
    s8 b4B4[2];
} T1C1CA8;
#define G1C1CA8 ((T1C1CA8 *)D_001FEC00)
/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; an unused local that only sizes the frame
   (ruling 3.13); a named record type over D_001FEC00 (T1C1CA8, Unofficial); nested ifs with one return. Names,
   types and offsets are Unconfirmed readings. */
s32 func_001C1CA8(void) {
    s32 buf[32]; /* ruling 3.13: frame-sizing local */
    s32 r;
    s32 v;

    r = 1;
    switch (G1C1CA8->x14) {
    case 0:
        return 0x2710;
    case 1:
    case 3:
        return 0x4E20;
    }
    if (G1C1CA8->x34 == 0) {
        if (G1C1CA8->x4 == 0 && func_001C2400() == 0) {
            G1C1CA8->x4 = 0xD;
            G1C1CA8->x28 = 0;
            G1C1CA8->x30 = 0;
            G1C1CA8->x34 = 0;
        }
        if (G1C1CA8->x4 == 0xD && G1C1CA8->x28 != 0) {
            v = G1C1CA8->x8;
            if (v >= 0) {
                G1C1CA8->x30 = v;
                G1C1CA8->x34 = 1;
                r = 2;
                G1C1CA8->x38 = 0;
                G1C1CA8->x28 = 0;
                G1C1CA8->x4 = 0;
                G1C1CA8->x3C = 0;
                G1C1CA8->w4AC = 0;
                G1C1CA8->w4B0 = 0;
            } else {
                switch (v) {
                case -1:
                    r = 0x3E8;
                    break;
                case -2:
                    if (G1C1CA8->x14 == 2) {
                        r = 3;
                        G1C1CA8->b4B4[G1C1CA8->x1C] = 1;
                    } else {
                        r = 0x7D0;
                        G1C1CA8->b4B4[G1C1CA8->x1C] = 0;
                    }
                    break;
                case -3:
                    r = 0x7D0;
                    break;
                default:
                    if (v < -10) {
                        r = 0x7D0;
                    }
                    break;
                }
            }
        }
    }
    return r;
}

extern s32 func_001C20B0(void);
extern s32 func_001C1CA8();
extern s32 func_001E3360(s32, void *, void *);

/* ER-213: by hand from the game's code (m2c's draft had gotos). D_001FEC00 read as a struct through a cast at every use
   (recipes 2.45: the base stays D_001FEC00 and gcse keeps its %hi in $s3); the shared tails come from cross-jumping:
   case 0's x14 == 2 path is case -2's, its x1C paths are default's, and the 0x4B8 store with the x10 / x1C updates is
   written in both arms of v == 2. TEC00, its fields and the state values are Unofficial readings. */
typedef struct {
    s32 x0, x4, x8, xC, x10, x14, x18, x1C, x20, x24, x28, x2C, x30, x34;
    char pad[0x4B4 - 0x38];
    s8 b4B4[2];
    u16 h4B6;
    s32 w4B8[2];
} TEC00;
#define EC00 ((TEC00 *)D_001FEC00)

s32 func_001C1E38(void) {
    s32 r = 0;
    s32 v;

    if (EC00->x10 == 0) {
        if (EC00->x4 == 0 && func_001C20B0() == 0) {
            EC00->x28 = 0;
            EC00->x4 = 1;
        }
        if (EC00->x4 == 1 && EC00->x28 != 0) {
            switch (EC00->x8) {
            case 0:
                EC00->x4 = 0;
                EC00->x28 = 0;
                EC00->x34 = 0;
                EC00->x10 = 1;
                if (EC00->x14 == 2) {
                    EC00->b4B4[EC00->x1C] = 1;
                    r = 1;
                } else {
                    if (EC00->x1C == 0) {
                        EC00->b4B4[0] = 0;
                        EC00->w4B8[0] = 0;
                    } else {
                        EC00->b4B4[1] = 0;
                        EC00->w4B8[1] = 0;
                    }
                    r = 0;
                }
                break;
            case -2:
                EC00->x4 = 0;
                EC00->x28 = 0;
                EC00->x34 = 0;
                EC00->x10 = 1;
                if (EC00->x14 == 2) {
                    EC00->b4B4[EC00->x1C] = 1;
                    r = 1;
                } else {
                    r = 0;
                    EC00->b4B4[EC00->x1C] = 0;
                }
                break;
            default:
                EC00->x10 = 1;
                EC00->x4 = 0;
                EC00->x28 = 0;
                EC00->x34 = 0;
                if (EC00->x1C == 0) {
                    EC00->b4B4[0] = 0;
                    EC00->w4B8[0] = 0;
                } else {
                    EC00->b4B4[1] = 0;
                    EC00->w4B8[1] = 0;
                }
                r = 0;
                break;
            }
        }
    } else if (EC00->x10 == 1) {
        if (EC00->x14 == 2 && EC00->b4B4[EC00->x1C] != 0) {
            v = func_001C1CA8();
            if (v != 1) {
                if (v == 2) {
                    EC00->x4 = 0;
                    EC00->x28 = 0;
                    EC00->x34 = 0;
                    EC00->w4B8[EC00->x1C] = EC00->x18 + EC00->x30 * 100;
                    EC00->x10 = 0;
                    EC00->x1C = EC00->x1C == 0;
                } else {
                    EC00->x4 = 0;
                    EC00->x28 = 0;
                    EC00->x34 = 0;
                    EC00->w4B8[EC00->x1C] = 8000;
                    EC00->x10 = 0;
                    EC00->x1C = EC00->x1C == 0;
                }
                EC00->h4B6 += 1;
            }
        } else {
            EC00->x4 = 0;
            EC00->x28 = 0;
            EC00->x34 = 0;
            EC00->w4B8[EC00->x1C] = 0;
            EC00->b4B4[EC00->x1C] = 0;
            EC00->x10 = 0;
            EC00->x1C = EC00->x1C == 0;
            EC00->h4B6 += 1;
        }
    }
    if (func_001E3360(1, &EC00->x24, &EC00->x8) == 1) {
        EC00->x28 = EC00->x24;
    }
    return r;
}
#undef EC00

extern s32 func_001E34A8(s32, s32, void *, void *, void *);
/* ER-113: by hand from the m2c draft (base-pointer local, recipes 2.25); names and types Unconfirmed. */
s32 func_001C20B0(void) {
    char *g = (char *)D_001FEC00;
    return func_001E34A8(*(s32 *)(g + 0x1C), *(s32 *)(g + 0x20), g + 0x14, g + 0x18, g + 0x4C0);
}

extern s8 D_00356530[];
extern void func_001C4750(char *, s32, s32);
#define EC00 ((TEC00 *)D_001FEC00)

/* ER-322: helper C: every D_001FEC00 access through the file's TEC00 record (EC00 macro, as func_001C1E38, recipes
   2.45), the switch value in a local reused by the default arm. Names, types and offsets are Unconfirmed readings. */
s32 func_001C20E8(void) {
    s32 r;
    s32 v;

    r = 0;
    func_001C4750(D_00356530, 0x64, 0x12);
    if (EC00->x4 == 0 && func_001C20B0() == 0) {
        EC00->x28 = 0;
        EC00->x4 = 1;
    }
    if (EC00->x4 == 1 && EC00->x28 != 0) {
    v = EC00->x8;
    switch (v) {
    case 0:
        EC00->x4 = 0;
        EC00->x28 = 0;
        EC00->x34 = 0;
        r = 1;
        break;
    case -1:
        EC00->x4 = 0;
        EC00->x28 = 0;
        if (EC00->x34 == 0) {
            EC00->x34 = 1;
            r = 0;
        } else {
            r = 1000;
        }
        break;
    case -2:
        EC00->x4 = 0;
        EC00->x28 = 0;
        switch (EC00->x14) {
        case 0:
            return 10000;
        case 1:
        case 3:
            return 20000;
        default:
            EC00->x2C = 1;
            r = 100;
            break;
        }
        break;
    case -3:
        r = 2000;
        break;
    default:
        r = (v > -11) ? 0 : 2000;
        break;
    }
    }
    return r;
}
#undef EC00

/* ER-312: an ER-301 part 2 near miss finished; helper bL's candidate with case -3 setting 0x7D0 (the game's beq
   lands on the b whose delay slot loads 0x7D0; the candidate had 0x5208). Names, types and offsets are Unconfirmed
   readings. */
#define EC00 ((TEC00 *)D_001FEC00)
s32 func_001C2258(void) {
    s32 r = -1;
    s32 v;

    if (EC00->x4 == 0 && func_001C20B0() == 0) {
        EC00->x28 = 0;
        EC00->x4 = 1;
    }
    if (EC00->x4 == 1 && EC00->x28 != 0) {
        v = EC00->x8;
        switch (v) {
        case 0:
            EC00->x4 = 0;
            r = 0;
            EC00->x28 = 0;
            break;
        case -1:
            EC00->x4 = 0;
            EC00->x28 = 0;
            switch (EC00->x14) {
            case 0:
                return 0x7D0;
            case 1:
            case 3:
                return 0x5208;
            default:
                return 0x3E8;
            }
        case -2:
            EC00->x4 = 0;
            EC00->x28 = 0;
            switch (EC00->x14) {
            case 0:
                return 0x7D0;
            case 1:
                return 0x5208;
            case 2:
                if (EC00->x10 == 200) {
                    return 0;
                }
                EC00->x2C = 1;
                return 100;
            case 3:
                return 0x5208;
            default:
                return 0x5208;
            }
        case -3:
            r = 0x7D0;
            break;
        default:
            if (v < -10) {
                switch (EC00->x14) {
                case 0:
                    r = 0x7D0;
                    break;
                case 1:
                    r = 0x5208;
                    break;
                case 3:
                    r = 0x5208;
                    break;
                default:
                    r = 0x5208;
                    break;
                }
            }
            break;
        }
    }
    return r;
}
#undef EC00

INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356530);


extern s32 func_001E35F0(s32, s32, char *, s32, s32, void *);
/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
s32 func_001C2400(void) {
    return func_001E35F0(D_001FEC00[7], D_001FEC00[8], "/BISLUS-20015??", 0, 8, &D_001FEC00[0x10]);
}

void func_001C2440(void) {
}
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356560);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356570);


INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C2448);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C2B10);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003565C8);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003565D8);


INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C2BB8);

extern char D_0035C3B8[];
extern char D_00356570[];
extern void func_001E2F68(s32, s32, void *);

/* ER-153: D_001FEC00 read as a struct with a word array at 0x460 (the array form gives the game's `addu base, i*4`;
   every pointer-sum spelling gives `addu i*4, base`). Type and field names are Unofficial offset labels; the element count is Unconfirmed. */
typedef struct {
    s32 pad0[7];
    s32 x1C;
    s32 x20;
    s32 pad24[5];
    s32 x38;
    s32 pad3C[0x109];
    s32 x460[1];
} D_001FEC00_s;

/* ER-153: by hand from the m2c draft; buf sized from the game's frame (recipes 2.31). Names Unconfirmed. */
void func_001C2FC8(void) {
    char buf[0x80];
    D_001FEC00_s *g = (D_001FEC00_s *)D_001FEC00;
    if (g->x460[g->x38] == -1) {
        func_001E9D08(buf, D_0035C3B8, D_00356570, g->x38);
        func_001E2F68(g->x1C, g->x20, buf);
    }
}

extern s32 func_001E2E80(s32, s32, s32, s32);
/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
s32 func_001C3030(s32 arg0) {
    return func_001E2E80(D_001FEC00[7], D_001FEC00[8], arg0, 0x203);
}

/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
s32 func_001C3060(s32 arg0) {
    return func_001E2E80(D_001FEC00[7], D_001FEC00[8], arg0, 1);
}

extern s32 func_001E3228(s32, s32, s32);
extern s32 D_001FF0A0[];

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C3090(s32 arg0, s32 arg1) {
    return func_001E3228(D_001FF0A0[0], arg0, arg1);
}

extern s32 func_001E3150(s32, s32, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C30C0(s32 arg0, s32 arg1) {
    return func_001E3150(D_001FF0A0[0], arg0, arg1);
}

extern s32 func_001E2FA0(s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C30F0(void) {
    return func_001E2FA0(D_001FF0A0[0]);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C3118);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356608);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356630);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356640);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356650);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", jtbl_00356660);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", jtbl_00356680);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", jtbl_003566A0);


INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C3980);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C3CF0);

extern char D_003565C8[];
extern char D_003565D8[];
extern char D_0035C3A8[];
extern char D_0035C3B0[];
extern s32 func_0017ADC0(s32, s32, s32, s32, u32, s32);
/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the counter scaled before the calls; the
   two prompts as string literals in the function's own .rodata; func_0017ADC0 declared s32 (Unconfirmed). Names,
   types and offsets are Unconfirmed readings. */
s32 func_001C3EE8(void) {
    s32 t;
    s32 r;

    r = 0x12C;
    t = D_001FEC00[0] % 64;
    if (t > 0x20) {
        t = 0x40 - t;
    }
    t *= 4;
    func_00176388(0);
    func_00175DD0(0x18, 0x64, 0x208, 0x24, 0xFF);
    func_001776D8(0x38, 0x69, "MEMORY CARD(PS2) must be formatted to save.");
    func_001776D8(0x78, 0x75, "Check MEMORY CARD(PS2) again?");
    func_0017ADC0(0xF0, D_001FEC00[11] * 0xE + 0x86, 0x98, 0xC, 0x202080, t);
    if (D_001FEC00[11] == 0) {
        func_001776D8(0x110, 0x86, D_0035C3A8);
        func_001776D8(0x110, 0x94, D_003565C8);
    } else {
        func_001776D8(0x110, 0x86, D_003565D8);
        func_001776D8(0x110, 0x94, D_0035C3B0);
    }
    if ((D_0035B828 & 0x10) && (D_0035B82C & 0x10)) {
        D_001FEC00[11] = D_001FEC00[11] == 0;
    }
    if ((D_0035B828 & 0x40) && (D_0035B82C & 0x40)) {
        D_001FEC00[11] = D_001FEC00[11] == 0;
    }
    if ((D_0035B828 & 0x4000) && (D_0035B82C & 0x4000)) {
        if (D_001FEC00[11] == 0) {
            r = 0;
            D_001FEC00[1] = 0;
            D_001FEC00[10] = 0;
            D_001FEC00[13] = 0;
        } else {
            D_001FEC00[1] = 0;
            D_001FEC00[10] = 0;
            r = -1;
        }
    }
    if ((D_0035B828 & 0x2000) && (D_0035B82C & 0x2000)) {
        r = -1;
        D_001FEC00[1] = 0;
        D_001FEC00[10] = 0;
    }
    return r;
}

extern s32 func_001E3848(s32, s32);

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C40F0(void) {
    s32 *gb0 = (s32 *)D_001FEC00;
    return func_001E3848(gb0[7], gb0[8]);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C4118);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C4240);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003567A8);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003567B8);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003567E0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003567F0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356810);


INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C4390);

extern void func_00176388(s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C44E8(void) {
    s32 var_16;

    var_16 = 0;
    func_00176388(1);
    func_001C4750("Format failed.", 0x64, 0xD);
    if (D_0035B828 & 0x2000) {
        var_16 = !(D_0035B82C & 0x2000) ? 0 : -1;
    }
    return var_16;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C4548(void) {
    s32 var_16;

    var_16 = 0;
    func_00176388(1);
    func_001C4750("Load Data failed.", 0x64, 0xF);
    if (D_0035B828 & 0x2000) {
        var_16 = !(D_0035B82C & 0x2000) ? 0 : -1;
    }
    return var_16;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C45A8(void) {
    s32 var_16;

    var_16 = 0;
    func_00176388(1);
    func_001C4750("No saved data.", 0x64, 0xF);
    if (D_0035B828 & 0x2000) {
        var_16 = !(D_0035B82C & 0x2000) ? 0 : -1;
    }
    return var_16;
}

extern s32 D_003567F0[];

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C4608(void) {
    s32 var_16;

    var_16 = 0;
    func_00176388(1);
    func_001C4750((char *) D_003567F0, 0x64, 0x13);
    if (D_0035B828 & 0x2000) {
        var_16 = !(D_0035B82C & 0x2000) ? 0 : -1;
    }
    return var_16;
}

extern s32 D_00356810[];

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C4668(void) {
    s32 var_16;

    var_16 = 0;
    func_00176388(1);
    func_001C4750((char *) D_00356810, 0x64, 0x14);
    if (D_0035B828 & 0x2000) {
        var_16 = !(D_0035B82C & 0x2000) ? 0 : -1;
    }
    return var_16;
}

/* ER-095: drafted by ER-080 from m2c; names, types and offsets are Unconfirmed readings. Needs func_001776D8 to be
   s32 (ruling 3.4's shape, see its PORT NOTE): a void callee would let this function reuse $v0 after the call,
   where the game uses $v1 (recipes 2.20). */
s32 func_001C46C8(void) {
    s32 var_16;

    var_16 = 0;
    func_00176388(1);
    func_00175DD0(0x50, 0x64, 0x1A4, 0xC, 0xFF);
    func_001776D8(0xA0, 0x6E, "Not enough space for save.");
    func_001776D8(0xC8, 0x7A, "Min. 100KB needed.");
    if (D_0035B828 & 0x2000) {
        var_16 = !(D_0035B82C & 0x2000) ? 0 : -1;
    }
    return var_16;
}

void func_00175DD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_001776D8(s32 arg0, s32 arg1, char *arg2);

/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C4750(char *arg0, s32 arg1, s32 arg2) {
    s32 temp_16;

    temp_16 = (0x1E - arg2) * 8;
    func_00175DD0(temp_16, arg1, ((arg2 + 1) * 0x14) + 0xA, 0, 0xFF);
    func_001776D8(temp_16 + 0xE, arg1 + 0xA, arg0);
}

extern void func_00175DD8(s32, s32, s32, s32, s32, s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C47C0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_16;

    temp_16 = (0x1E - arg2) * 8;
    func_00175DD8(temp_16, arg1, 0xFFFFFA, ((arg2 + 1) * 0x14) + 0xA, 0, 0xFF);
    func_00177858(temp_16 + 0xE, arg1 + 0xA, arg0);
}

/* ruling 3.19: declared as this caller saw it; the definition (text_001000C0) is void */
extern s32 func_00101238(s32 *dst, s32 *src, u32 n);
extern void func_00119568(void);
extern s32 D_001FFD90[];
extern s32 D_00201690[];
extern s32 D_00201CD0[];
extern s32 D_00202950[];
extern s32 D_00206370[];
extern s32 D_0020B370[];

/* ER-164: from the m2c draft. Matches only with func_00101238 declared s32 (ruling 3.19): its call then sets $v0,
   so the 0x8000 / 1 constants after it take the game's $v1 / $v0 (recipes 2.36, 2.38). Names and types Unconfirmed. */
void func_001C4838(void) {
    char *p = (char *)D_0035B884;

    func_00101200((int *)p, 0x3A00);
    func_00119568();
    func_001C9B18((s32)D_00202950, D_001FF340);
    func_001C9B18((s32)(D_00202950 + 4), D_001FF340 + 4);
    D_00202950[8] = D_0035B824;
    func_00101238((s32 *)p, D_001F65E8, 6);
    func_00101238((s32 *)(p + 0x20), (s32 *)D_001FF390, 0x80);
    func_00101238((s32 *)(p + 0x220), D_001FF890, 0x140);
    func_00101238((s32 *)(p + 0x720), D_001FFD90, 0x640);
    func_00101238((s32 *)(p + 0x2020), D_00201690, 0x190);
    func_00101238((s32 *)(p + 0x2660), D_00201CD0, 0x320);
    func_00101238((s32 *)(p + 0x32E0), D_00202950, 0x10);
    func_00101238((s32 *)(p + 0x3320), D_00206370, 0x1400);
    func_00101238((s32 *)(p + 0x8320), D_0020B370, 0x1400);
    func_00101238((s32 *)(p + 0xD320), (s32 *)D_0021E730, 4);
    func_00101238((s32 *)(p + 0xD330), (s32 *)D_0021E740, 0x20);
    func_00101238((s32 *)(p + 0xD3B0), D_0021E7C0, 0x20);
    func_00101238((s32 *)(p + 0xD430), D_0021E840, 0x10);
    *(s8 *)(p + 0xE7FF) = 1;
    func_001D03E0(0);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; an early return of 1; the global read
   where the third call uses it. Names, types and offsets are Unconfirmed readings. */
s32 func_001C49D0(void) {
    s32 temp_17;
    s8 *gb0;

    temp_17 = D_0035B884;
    if ((*(s8 *)((char *)temp_17 + 0xE7FF)) != 1) {
        return 1;
    }
    func_00101238(D_001F65E8, (s32 *) temp_17, 6U);
    func_00101238(D_001FF390, temp_17 + 0x20, 0x80U);
    gb0 = (s8 *)D_001FF890;
    func_00101238((s32 *) gb0, temp_17 + 0x220, 0x140U);
    func_00101238(D_001FFD90, temp_17 + 0x720, 0x640U);
    func_00101238(D_00201690, temp_17 + 0x2020, 0x190U);
    func_00101238(D_00201CD0, temp_17 + 0x2660, 0x320U);
    func_00101238(D_00202950, temp_17 + 0x32E0, 0x10U);
    func_00101238(D_00206370, temp_17 + 0x3320, 0x1400U);
    func_00101238(D_0020B370, temp_17 + 0x8320, 0x1400U);
    func_00101238(D_0021E730, temp_17 + 0xD320, 4U);
    func_00101238(D_0021E740, temp_17 + 0xD330, 0x20U);
    func_00101238(D_0021E7C0, temp_17 + 0xD3B0, 0x20U);
    func_00101238(D_0021E840, temp_17 + 0xD430, 0x10U);
    gb0[644] = 0;
    gb0[620] = 0;
    gb0[532] = 0;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C4B40);

void func_001C4DF0(void) {
}

void func_001C4DF8(void) {
}

extern s32 func_001C4EB0();

/* ER-213: from ER-188's rs0 draft; m2c's `D_001FEC00 + 0x24` (an s32 pointer step) written as the element
   addresses &D_001FEC00[9] / [2]. func_001E3360's prototype is a reading from this call (Unconfirmed). */
s32 func_001C4E00(void) {
    if (D_001FEC00[4] == 0) {
        D_001FEC00[4] = func_001C4EB0();
    }
    if (D_001FEC00[1] != 0) {
        if (func_001E3360(1, &D_001FEC00[9], &D_001FEC00[2]) == 1) {
            D_001FEC00[10] = D_001FEC00[9];
        }
    }
    return (D_001FEC00[4] == -1) ? -1 : 0;
}

extern s32 func_001E3C98(s32, s32);

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C4E88(void) {
    s32 *gb0 = (s32 *)D_001FEC00;
    return func_001E3C98(gb0[7], gb0[8]);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; two pointer locals; q[2] read into a local
   before the q[10] test; the result as a conditional. Names, types and offsets are Unconfirmed readings. */
s32 func_001C4EB0(void) {
    s32 *p;
    s32 *q;
    s32 r;
    s32 t;

    p = D_001FEC00;
    r = 0;
    if (p[1] == 0 && func_001C4E88() == 0) {
        p[13] = 0;
        p[10] = 0;
        p[1] = 0x11;
    }
    q = D_001FEC00;
    if (q[1] == 0x11) {
        t = q[2];
        if (q[10] != 0) {
            if (t == 0) {
                q[10] = 0;
                q[1] = 0;
                q[13] = 1;
                r = -1;
            } else {
                r = (t > -1) ? 0 : 0xBB8;
            }
        }
    }
    return r;
}

extern s32 D_0034D178[];

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C4F68(s32 arg0, s32 arg1) {
    *(s32 *)D_0034D178 = arg0;
    *(s32 *)((char *)D_0034D178 + 4) = arg0;
    *(s32 *)((char *)D_0034D178 + 8) = (s32) ((arg0 + arg1) - 1);
}
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003568C0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_003568D0);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356900);
INCLUDE_RODATA("asm/nonmatchings/text_00150878", D_00356930);


extern u32 func_001C4F88(s32, u32);
extern void func_001D1B50(void *, s32);

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
u32 func_001C4F88(s32 arg0, u32 arg1) {
    u32 temp_2;
    s32 *gb0 = (s32 *)D_0034D178;

    temp_2 = ((u32) ((gb0[1] + arg1) - 1) / arg1) * arg1;
    if ((u32) (*(u32 *)((char *)gb0 + 0x8)) < temp_2) {
        func_001D1B50("buffer over.\n", (s32) arg1);
        return 0U;
    }
    gb0[1] = (s32) (temp_2 + arg0);
    return temp_2;
}

extern s32 D_0035C3D0;
extern s32 func_001D0050();
extern void func_001C4F68(s32 arg0, s32 arg1);
extern s32 D_0034D188[];
s32 func_001C5120(s32 arg0, s32 arg1);

/* ER-080: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C4FF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_0035C3D0 = func_001D0050();
    func_001C4F68(arg1, arg2);
    *(u32 *)D_0034D188 = func_001C4F88(0x800, 0x40U);
    *(u32 *)((char *)D_0034D188 + 4) = func_001C4F88(0x4000, 0x40U);
    *(u32 *)((char *)D_0034D188 + 8) = func_001C4F88(0x13B800, 0x40U);
    *(u32 *)((char *)D_0034D188 + 0xC) = func_001C4F88(0xC000, 0x40U);
    *(u32 *)((char *)D_0034D188 + 0x10) = func_001C4F88(0x40000, 0x40U);
    *(u32 *)((char *)D_0034D188 + 0x14) = func_001C4F88(0x810, 0x40U);
    *(u32 *)((char *)D_0034D188 + 0x18) = func_001C4F88(0x578000, 0x40U);
    *(u32 *)((char *)D_0034D188 + 0x1C) = func_001C4F88(0x29B440, 0x40U);
    *(u32 *)((char *)D_0034D188 + 0x20) = func_001C4F88(0x3C00, 0x40U);
    *(u32 *)((char *)D_0034D188 + 0x24) = func_001C4F88(0x100, 0x40U);
    *(u32 *)((char *)D_0034D188 + 0x28) = func_001C4F88(0x5000C, 0x40U);
    func_001C5120(arg0, arg3);
    return 0;
}

extern s32 func_001E9D08(void *, s32 *, s32);
extern void func_001C53D8(s32);
extern s32 func_001C5188(void *, void *, s32, s32, s32);
extern s32 D_0034D068[];
extern void * D_0034D1B0[];
extern s32 D_0035C3D4;
extern s32 D_0035C3D8;
extern void func_001C56F0(void);
extern s32 D_0035C3E0;

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C5120(s32 arg0, s32 arg1) {
    s32 sp[64];
    func_001E9D08(sp, "cdrom0:\\%s;1", arg0);
    func_001C53D8((s32) sp);
    func_001C5188(D_0034D068, D_0034D1B0[0], D_0035C3D4, D_0035C3D8, arg1);
    func_001C56F0();
    return D_0035C3E0;
}

extern u16 D_001F6592 __attribute__((section(".data")));
extern s32 D_0034D008[];
extern s32 D_0034D120[];
extern s32 func_001014F8(void); /* ruling 3.19: defined in text_001000C0 (asm, its last value left in $v0); the call setting $v0 gives the game's registers */
extern void func_001C53D0(void);
extern void func_001C5840(void *);
extern s32 func_001C5A48(void *arg0);
extern void func_001C5A60(void *);
extern void func_001C6F90(s32 arg0);
extern void func_001C6FD0(void);
extern s32 func_001C7330(void *arg0, void **arg1);
extern void func_001C7360(void *, s32);
extern s32 func_001C73A8(void *arg0, void **arg1);
extern void func_001C73F0(void *, s32);
extern s32 func_001C8660(void *arg0);
extern void func_001C8970(void *arg0);
extern s32 func_001C8980(void *arg0);
extern s32 func_001C8A30(void *);
extern s32 func_001C8B00(s32 arg0);
extern s32 func_001D2F30(s32, void *, s32);
extern s32 func_001DAD18(void *, void *, s32, void *, s32);

/* ER-322: helper E: the goto draft as while loops with nested ifs, the call results in separate locals;
   func_001014F8 declared s32 (ruling 3.19; 2 words as void); ruling 3.13's frame-sizing pad[8] (frame 0xD0; 30
   words without). Names, types and offsets are Unconfirmed readings. */
s32 func_001C5188(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 pad[8]; /* ruling 3.13: frame-sizing local */
    void *p8;
    void *p9;
    s32 n;
    s32 rem;
    s32 f21;
    s32 f22;
    s32 done;
    s32 r;
    s32 q;
    s32 k;

    n = arg3;
    done = 0;
    f22 = 0;
    f21 = 0;
    rem = n;
    while (n >= 5 && func_001C8980(arg0) != 3) {
        if (arg4 != 0 && f21 == 0) {
            if (*(s32 *)((char *)arg0 + 8) >= 0xB) {
                func_001014F8();
                k = D_001F6592;
                *(u16 *)&D_0035B828 = k;
                if (f22 == 0) {
                    k = D_0035B828 & 0x4008;
                    f22 = k == 0;
                } else {
                    k = D_0035B828 & 0x4008;
                    f21 = k != 0;
                }
            }
        }
        if (f21 != 0 && *(s32 *)((char *)arg0 + 8) >= 0x10) {
            func_001C8970(D_0034D068);
        }
        r = func_001C7330(arg1, &p8);
        if (rem > 0 && r > 0xFFFF) {
            k = func_001D2F30(arg2, p8, 0x10000);
            rem -= k;
            func_001C7360(arg1, k);
        }
        func_001C53D0();
        q = func_001C73A8(arg1, &p9);
        if (q > 0) {
            k = func_001DAD18(arg0, p9, q, arg1, *(s32 *)((char *)arg1 + 0x50008));
            n -= k;
            func_001C73F0(arg1, k);
        }
        if (done == 0 && func_001C5A48(D_0034D120) != 0 && func_001C8660(D_0034D008) != 0) {
            done = 1;
            func_001C6F90(1);
            func_001C5A60(D_0034D120);
        }
    }
    while (func_001C8A30(arg0) == 0) {
        func_001C53D0();
    }
    while (func_001C8B00((s32)arg0) == 0 && func_001C8980(arg0) != 3) {
        func_001C53D0();
    }
    func_001C6FD0();
    func_001C5840(D_0034D120);
    return 1;
}

extern void func_001D0010(s32);
/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001C53D0(void) {
    func_001D0010(0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C53D8);

extern s32 D_0034D020[];
extern s32 D_0035C3C8;
extern s32 D_0035C3CC;
extern void func_001C6158(void *);
extern void func_001C7328(void *);
extern void func_001C8648(void *);
extern void func_001CFFB0(s32);
extern void func_001CFF70(s32);
extern void func_001D0A20(s32);
extern void func_001CFE90(s32, s32);
extern void func_001D0950(s32);
extern void func_001CFE60(s32, s32);
extern s32 func_001C8938(s32);
extern s32 func_001C5908(void *);
extern void func_001D2D08(s32);

/* ER-152: by hand from the asm; names and types Unconfirmed. */
void func_001C56F0(void) {
    func_001C6158(D_0034D020);
    func_001C7328(D_0034D1B0[0]);
    func_001C8648(D_0034D008);
    func_001CFFB0(D_0035C3C8);
    func_001CFF70(D_0035C3C8);
    func_001CFFB0(D_0035C3CC);
    func_001CFF70(D_0035C3CC);
    func_001D0A20(2);
    func_001CFE90(2, D_0034D068[0xB0 / 4]);
    func_001D0950(2);
    func_001CFE60(2, D_0034D068[0xB4 / 4]);
    func_001C8938((s32)D_0034D068);
    func_001C5908(D_0034D120);
    func_001D2D08(D_0035C3D4);
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C5798(void) {
loop_1:
    func_001C53D0();
    goto loop_1;
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C57B0(s32 arg0) {
    func_001E9C10("[ Error ] %s", arg0);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C57C0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the store order of the helper batch; the
   last func_001E28D0 calls pass six arguments (the file's extern is now variadic: the SDK function saves $a1-$a7
   and $f12-$f19 in its prologue). Names, types and offsets are Unconfirmed readings. */
void func_001C5840(void *arg0) {
    func_001E28D0(1, 0x8010, 0x980, 0);
    func_001E28D0(1, 0x8010, 0xA80, 0);
    func_001E28D0(1, 0x8010, 0x981, 0);
    func_001E28D0(1, 0x8010, 0xA81, 0);
    func_001E28D0(1, 0x80E0, 0, 2, 0, 0);
    func_001E28D0(1, 0x80E0, 1, 2, 0, 0);
    *(s32 *)((char *)arg0 + 0) = 0;
    *(s32 *)((char *)arg0 + 0x2C) = 0;
    *(s32 *)((char *)arg0 + 0x34) = 0;
    *(s32 *)((char *)arg0 + 0x38) = 0;
    *(s32 *)((char *)arg0 + 0x40) = 0;
    *(s32 *)((char *)arg0 + 0x50) = 0;
    *(s32 *)((char *)arg0 + 0x4C) = 0;
}

extern s32 func_001D3378(s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C5908(void *arg0) {
    func_001D3378(*(s32 *)((char *)arg0 + 0x44));
    return 1;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the == 0 branch first; arg3 a pointer to
   pointers (the 0x30 base reloaded in each branch). Names, types and offsets are Unconfirmed readings. */
void func_001C5928(void *arg0, void **arg1, s32 *arg2, void **arg3, s32 *arg4) {
    s32 temp_10;
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;
    s32 t;

    if (*(s32 *)((char *)arg0 + 0) == 0) {
        t = *(s32 *)((char *)arg0 + 0x2C);
        *arg1 = (char *)arg0 + (t + 4);
        *arg2 = 0x28 - t;
        *arg4 = *(s32 *)((char *)arg0 + 0x3C);
        *arg3 = *(void **)((char *)arg0 + 0x30);
        return;
    }
    temp_3 = *(s32 *)((char *)arg0 + 0x3C);
    temp_10 = temp_3 - *(s32 *)((char *)arg0 + 0x38);
    temp_4 = *(s32 *)((char *)arg0 + 0x34);
    temp_3_2 = temp_3 - temp_4;
    if (temp_3_2 >= temp_10) {
        *arg1 = (void *)(*(s32 *)((char *)arg0 + 0x30) + temp_4);
        *arg2 = temp_10;
        *arg4 = 0;
        *arg3 = 0;
        return;
    }
    *arg1 = (void *)(*(s32 *)((char *)arg0 + 0x30) + temp_4);
    *arg2 = temp_3_2;
    *arg3 = *(void **)((char *)arg0 + 0x30);
    *arg4 = temp_10 - (*(s32 *)((char *)arg0 + 0x3C) - *(s32 *)((char *)arg0 + 0x34));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C59C8(void *arg0, u32 arg1) {
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_4;
    u32 temp_4_2;
    u32 var_5;

    var_5 = arg1;
    if (*(s32 *)arg0 == 0) {
        temp_4 = *(u32 *)((char *)arg0 + 0x2C);
        temp_2 = 0x28 - temp_4;
        temp_2_2 = (temp_2 >= var_5) ? var_5 : temp_2;
        temp_4_2 = temp_4 + temp_2_2;
        *(u32 *)((char *)arg0 + 0x2C) = temp_4_2;
        if (temp_4_2 >= 0x28U) {
            *(s32 *)arg0 = 1;
        }
        var_5 -= temp_2_2;
    }
    *(s32 *)((char *)arg0 + 0x34) = (s32) ((s32) (*(s32 *)((char *)arg0 + 0x34) + var_5) % (s32) *(s32 *)((char *)arg0 + 0x3C));
    *(s32 *)((char *)arg0 + 0x38) = (s32) (*(s32 *)((char *)arg0 + 0x38) + var_5);
    *(s32 *)((char *)arg0 + 0x40) = (s32) (*(s32 *)((char *)arg0 + 0x40) + var_5);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C5A48(void *arg0) {
    return *(s32 *)((char *)arg0 + 0x50) >= *(s32 *)((char *)arg0 + 0x48);
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the store order of the helper batch; the
   last func_001E28D0 calls pass six arguments (the file's extern is now variadic: the SDK function saves $a1-$a7
   and $f12-$f19 in its prologue). Names, types and offsets are Unconfirmed readings. */
void func_001C5A60(void *arg0) {
    func_001E28D0(1, 0x8010, 0xF80, 0x7FFF);
    func_001E28D0(1, 0x8010, 0x1080, 0x7FFF);
    func_001E28D0(1, 0x8010, 0xD81, 0x7FFF);
    func_001E28D0(1, 0x8010, 0xE81, 0x7FFF);
    func_001E28D0(1, 0x8010, 0x800, 0xC0);
    func_001E28D0(1, 0x8010, 0x801, 0xC);
    func_001E28D0(1, 0x80E0, 0, 0x10, *(s32 *)((char *)arg0 + 0x44), *(s32 *)((char *)arg0 + 0x48) / 512 * 512);
    *(s32 *)arg0 = 2;
}

extern s32 func_001C5D80(s32, s32, s32, s32, s32, s32, s32, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a switch with case 0 returning; four
   separate locals for the request words; the masked offset in a local. Names, types and offsets are Unconfirmed
   readings. */
s32 func_001C5B38(void *arg0) {
    s32 p0;
    s32 p1;
    s32 p2;
    s32 p3;
    s32 a;
    s32 c;
    s32 e;
    s32 g;
    s32 d;
    s32 m;
    s32 base;
    s32 x;
    s32 y;
    s32 r;
    s32 n;

    n = 0;
    switch (*(s32 *)arg0) {
    case 0:
        return 0;
    case 1:
        e = *(s32 *)((char *)arg0 + 0x48);
        g = *(s32 *)((char *)arg0 + 0x50);
        p0 = *(s32 *)((char *)arg0 + 0x44) + g % e;
        p2 = 0;
        p1 = e - g;
        p3 = 0;
        break;
    case 2:
        m = (func_001E28D0(1, 0x8100, 0, 0) & 0xFFFFFF) - *(s32 *)((char *)arg0 + 0x44);
        func_001C5CD8(&p0, &p1, &p2, &p3, arg0, m);
        break;
    }
    d = *(s32 *)((char *)arg0 + 0x38);
    c = *(s32 *)((char *)arg0 + 0x3C);
    r = (*(s32 *)((char *)arg0 + 0x34) - d + c) % c;
    m = (d / 512) << 9;
    base = *(s32 *)((char *)arg0 + 0x30);
    x = c - r;
    if (m < x) {
        x = m;
    }
    y = m - x;
    a = base + r;
    if (p1 + p3 >= 0x200 && x + y >= 0x200) {
        n = func_001C5D80(p0, p1, p2, p3, a, x, base, y);
    }
    *(s32 *)((char *)arg0 + 0x38) -= n;
    *(s32 *)((char *)arg0 + 0x50) += n;
    *(s32 *)((char *)arg0 + 0x4C) = (*(s32 *)((char *)arg0 + 0x4C) + n) % *(s32 *)((char *)arg0 + 0x48);
    return n;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the ring offset rounded to 512 bytes;
   early return. Names, types and offsets are Unconfirmed readings. */
void func_001C5CD8(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, char *arg4, s32 arg5) {
    s32 len;
    s32 off;
    s32 t;

    len = *(s32 *)(arg4 + 0x48);
    off = *(s32 *)(arg4 + 0x4C);
    t = (arg5 + len - off - 0x200) % len;
    t = t / 512 * 512;
    if (len - off >= t) {
        *arg0 = *(s32 *)(arg4 + 0x44) + off;
        *arg1 = t;
        *arg2 = 0;
        *arg3 = 0;
        return;
    }
    *arg0 = *(s32 *)(arg4 + 0x44) + off;
    *arg1 = *(s32 *)(arg4 + 0x48) - *(s32 *)(arg4 + 0x4C);
    *arg2 = *(s32 *)(arg4 + 0x44);
    *arg3 = t - (*(s32 *)(arg4 + 0x48) - *(s32 *)(arg4 + 0x4C));
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C5D80);

extern s32 func_001D0500(s32);
extern s32 func_001D0520(s32 *, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a four-word request filled and sent, then
   a wait loop on func_001D0500 (as func_001CDC08). Names, types and offsets are Unconfirmed readings. */
s32 func_001C5EC8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp[4];
    s32 id;

    if (arg2 <= 0) {
        return 0;
    }
    sp[0] = arg1;
    sp[1] = arg0;
    sp[2] = arg2;
    sp[3] = 0;
    func_001D03E0(0);
    id = func_001D0520(sp, 1);
    while (func_001D0500(id) >= 0) {
    }
    return arg2;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C5F40);

/* ER-152: widened: func_001C56F0 passes one argument (in $a0), the empty body ignores it; type Unconfirmed. */
void func_001C6158(void *arg0) {
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C6160);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C64F8);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C6530);

void *func_001C69D8(void *, s64, s64, s64, s64, s64, s64, s64, u32, u32);
s32 func_001C6A60(void *, s64, s64);
s32 func_001C6AE0(void *, s64, s64, s64);

/* ER-286: from ER-188's m2c draft by hand: the packet pointer is a pass-through first parameter that m2c dropped
   (recipes 2.70). Names, types and offsets are Unconfirmed readings. */
s32 func_001C6660(void *arg0, char *arg1, char *arg2) {
    return func_001C6AE0(func_001C6A60(func_001C6AE0(func_001C6A60(func_001C69D8(arg0, 6, 0, 1, 0, 0, 0, 1, 0, 0),
                                                                   *(s32 *)arg2, *(s32 *)(arg2 + 4)),
                                                     *(s32 *)arg1, *(s32 *)(arg1 + 4), 0),
                                       *(s32 *)arg2 + *(s32 *)(arg2 + 8), *(s32 *)(arg2 + 4) + *(s32 *)(arg2 + 0xC)),
                         *(s32 *)arg1 + *(s32 *)(arg1 + 8), *(s32 *)(arg1 + 4) + *(s32 *)(arg1 + 0xC), 0);
}

void *func_001C6A90(void *, s64, s64, s64, s32, s64);

/* ER-290: from ER-286's draft (gs\c6720.c) by hand; names, types and offsets are Unconfirmed readings. The colour's
   top byte goes to func_001C6A90's 32-bit arg4 with no zero-extension (recipes 2.71). */
s32 func_001C6720(void *arg0, char *arg1, u32 arg2) {
    return func_001C6AE0(func_001C6A90(func_001C6AE0(func_001C69D8(arg0, 6, 0, 0, 0, 0, 0, 1, 0, 0), *(s32 *)arg1,
                                                     *(s32 *)(arg1 + 4), 0),
                                       arg2 & 0xFF, (arg2 >> 8) & 0xFF, (arg2 >> 0x10) & 0xFF, arg2 >> 0x18, 0),
                         *(s32 *)arg1 + *(s32 *)(arg1 + 8), *(s32 *)(arg1 + 4) + *(s32 *)(arg1 + 0xC), 0);
}

/* ER-113: by hand from the m2c draft; names and types Unconfirmed. */
u64* func_001C67D0(u64 *arg0, s64 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    *arg0 = ((u64) arg1 << 0x3F) | ((u64) (arg2 & 0xFFFFFFF0) << 0x20) | ((u64) (u32) arg3 << 0x1F) | ((u64) (u32) arg4 << 0x1C) | ((u64) (u32) arg5 << 0x1A) | ((u64) (u32) arg6);
    return arg0 + 2;
}

/* ER-113: by hand from the m2c draft; names and types Unconfirmed. */
void* func_001C6828(void *arg0, s64 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    *(s32 *)((char *)arg0 + 0) = (arg6 << 0xF) | arg7;
    *(s32 *)((char *)arg0 + 4) = ((arg5 << 0xE) | ((arg2 << 0x1C) | ((arg3 << 0x1A) | (arg4 << 0xF))));
    *(s32 *)((char *)arg0 + 8) = (s32) (arg1 & 0xFFFFFFFF);
    *(s32 *)((char *)arg0 + 0xC) = (s32) (arg1 >> 0x20);
    return (char *)arg0 + 0x10;
}

/* ER-113: by hand from the m2c draft; names and types Unconfirmed. */
void* func_001C6880(void *arg0, s32 arg1, s64 arg2) {
    *(s32 *)((char *)arg0 + 0xC) = 0;
    *(s32 *)((char *)arg0 + 0) = (s32) (arg2 & 0xFFFFFFFF);
    *(s32 *)((char *)arg0 + 8) = arg1;
    *(s32 *)((char *)arg0 + 4) = (s32) (arg2 >> 0x20);
    return (char *)arg0 + 0x10;
}

extern void * func_001C6880(void *, s32, s64);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C68B0(void *arg0) {
    return func_001C6880(arg0, 0x3F, 0);
}

/* ER-113: from the m2c draft; OR terms written in parameter order (a GS register packer). Names and types Unconfirmed. */
void* func_001C68D0(void *arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7) {
    return func_001C6880(arg0, 0x14, ((u64) (arg1 << 0x20) >> 0x20) | ((u64) (arg2 << 0x20) >> 0x1E) | ((u64) (arg3 << 0x20) >> 0x1B) | ((u64) (arg4 << 0x20) >> 0x1A) | ((u64) (arg5 << 0x20) >> 0x17) | ((u64) (arg6 << 0x20) >> 0xD) | (arg7 << 0x20));
}

/* ER-113: from the m2c draft; OR terms written in parameter order (a GS register packer). Names and types Unconfirmed. */
void* func_001C6938(void *arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7, u32 arg_sp0, u32 arg_sp8, u32 arg_sp10, u32 arg_sp18, u32 arg_sp20) {
    return func_001C6880(arg0, 6, ((u64) (arg1 << 0x20) >> 0x20) | ((u64) (arg2 << 0x20) >> 0x12) | ((u64) (arg3 << 0x20) >> 0xC) | ((u64) (arg4 << 0x20) >> 6) | ((u64) (arg5 << 0x20) >> 2) | (arg6 << 0x22) | (arg7 << 0x23) | ((s64) arg_sp0 << 0x25) | ((s64) arg_sp8 << 0x33) | ((s64) arg_sp10 << 0x37) | ((s64) arg_sp18 << 0x38) | ((s64) arg_sp20 << 0x3D));
}

/* ER-113: from the m2c draft; OR terms written in parameter order (a GS register packer). Names and types Unconfirmed. */
void* func_001C69D8(void *arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7, u32 arg_sp0, u32 arg_sp8) {
    return func_001C6880(arg0, 0, ((u64) (arg1 << 0x20) >> 0x20) | ((u64) (arg2 << 0x20) >> 0x1D) | ((u64) (arg3 << 0x20) >> 0x1C) | ((u64) (arg4 << 0x20) >> 0x1B) | ((u64) (arg5 << 0x20) >> 0x1A) | ((u64) (arg6 << 0x20) >> 0x19) | ((u64) (arg7 << 0x20) >> 0x18) | ((s64) arg_sp0 << 9) | ((s64) arg_sp8 << 0xA));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C6A60(void *arg0, s64 arg1, s64 arg2) {
    return func_001C6880(arg0, 3, ((u64) (arg1 << 0x20) >> 0x20) | ((u64) (arg2 << 0x20) >> 0x10));
}

/* ER-113: from the m2c draft; OR terms written in parameter order (a GS register packer). Names and types Unconfirmed.
   ER-290: arg4 is 32-bit (its caller func_001C6720 passes the colour's top byte unextended; these bytes are the same). */
void* func_001C6A90(void *arg0, s64 arg1, s64 arg2, s64 arg3, s32 arg4, s64 arg5) {
    return func_001C6880(arg0, 1, ((u64) (arg1 << 0x20) >> 0x20) | ((u64) (arg2 << 0x20) >> 0x18) | ((u64) (arg3 << 0x20) >> 0x10) | ((u64) ((s64) arg4 << 0x20) >> 8) | (arg5 << 0x20));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C6AE0(void *arg0, s64 arg1, s64 arg2, s64 arg3) {
    return func_001C6880(arg0, 5, ((u64) (arg1 << 0x20) >> 0x20) | ((u64) (arg2 << 0x20) >> 0x10) | (arg3 << 0x20));
}

/* ER-113: from the m2c draft; OR terms written in parameter order (a GS register packer). Names and types Unconfirmed. */
void* func_001C6B18(void *arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4) {
    return func_001C6880(arg0, 0x4C, ((u64) (arg1 << 0x20) >> 0x20) | ((u64) (arg2 << 0x20) >> 0x10) | ((u64) (arg3 << 0x20) >> 8) | (arg4 << 0x20));
}

/* ER-113: from the m2c draft; OR terms written in parameter order (a GS register packer). Names and types Unconfirmed. */
void* func_001C6B60(void *arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7, u32 arg_sp0) {
    return func_001C6880(arg0, 0x47, ((u64) (arg1 << 0x20) >> 0x20) | ((u64) (arg2 << 0x20) >> 0x1F) | ((u64) (arg3 << 0x20) >> 0x1C) | ((u64) (arg4 << 0x20) >> 0x14) | ((u64) (arg5 << 0x20) >> 0x12) | ((u64) (arg6 << 0x20) >> 0x11) | ((u64) (arg7 << 0x20) >> 0x10) | ((s64) arg_sp0 << 0x11));
}

/* ER-113: from the m2c draft; OR terms written in parameter order (a GS register packer). Names and types Unconfirmed. */
void* func_001C6BD8(void *arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4) {
    return func_001C6880(arg0, 0x40, ((u64) (arg1 << 0x20) >> 0x20) | ((u64) (arg2 << 0x20) >> 0x10) | (arg3 << 0x20) | (arg4 << 0x30));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C6C18(void *arg0, s64 arg1, s64 arg2) {
    return func_001C6880(arg0, 0x18, ((u64) (arg1 << 0x20) >> 0x20) | (arg2 << 0x20));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C6C48(void *arg0, s64 arg1) {
    return func_001C6880(arg0, 0x1A, (s64) ((u64) (arg1 << 0x20) >> 0x20));
}

/* ER-113: from the m2c draft; OR terms written in parameter order (a GS register packer). Names and types Unconfirmed. */
void* func_001C6C70(void *arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7, u32 arg_sp0) {
    return func_001C6880(arg0, 0x1B, ((u64) (arg1 << 0x20) >> 0x1D) | ((u64) (arg2 << 0x20) >> 0x1C) | ((u64) (arg3 << 0x20) >> 0x1B) | ((u64) (arg4 << 0x20) >> 0x1A) | ((u64) (arg5 << 0x20) >> 0x19) | ((u64) (arg6 << 0x20) >> 0x18) | ((u64) (arg7 << 0x20) >> 0x17) | ((s64) arg_sp0 << 0xA));
}

/* ER-113: from the m2c draft; OR terms written in parameter order (a GS register packer). Names and types Unconfirmed. */
void* func_001C6CE8(void *arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6) {
    return func_001C6880(arg0, 8, ((u64) (arg1 << 0x20) >> 0x20) | ((u64) (arg2 << 0x20) >> 0x1E) | ((u64) (arg3 << 0x20) >> 0x1C) | ((u64) (arg4 << 0x20) >> 0x12) | ((u64) (arg5 << 0x20) >> 8) | (arg6 << 0x22));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C6D48(void *arg0, s64 arg1, s64 arg2, s64 arg3) {
    return func_001C6880(arg0, 0x50, (arg3 << 0x38) | (arg2 << 0x30) | (arg1 << 0x20));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C6D78(void *arg0, s64 arg1, s64 arg2, s64 arg3) {
    return func_001C6880(arg0, 0x51, (arg1 << 0x3B) | (arg3 << 0x30) | (arg2 << 0x20));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C6DA8(void *arg0, s64 arg1, s64 arg2) {
    return func_001C6880(arg0, 0x52, (arg2 << 0x20) | ((u64) (arg1 << 0x20) >> 0x20));
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C6DD8(void *arg0, s64 arg1) {
    return func_001C6880(arg0, 0x53, (s64) ((u64) (arg1 << 0x20) >> 0x20));
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C6E00);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C6E30);

extern volatile s32 D_0035C3E4; /* ruling 3.26 (ER-263): see func_001C6F90 */
extern s32 D_0035C3EC;
extern void func_001C87C0(void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C6F50(void) {
    if (D_0035C3E4 != 0) {
        if (D_0035C3EC != 0) {
            func_001C87C0(D_0034D008);
            D_0035C3EC = 0;
        }
    }
    return 0;
}

extern s32 D_0035C3DC;
extern volatile s32 D_0035C3E8; /* ruling 3.26 (ER-263) */
/* ER-263: plain C but for the two flag globals: D_0035C3E4 and D_0035C3E8 are declared volatile (ruling 3.26, LuciDin, Sat 28 Nov 2026: narrowly, for these named flags). A volatile store waits on every earlier memory insn, which puts the 0x35C3E4 store between the epilogue's two loads as in the game; plain globals give 3 words. Reading (Unconfirmed): flags shared with an interrupt handler; the function waits for func_001CEBE8 to move on first. */
void func_001C6F90(s32 arg0) {
    while (func_001CEBE8(0) == arg0) {
    }
    D_0035C3E4 = 1;
    D_0035C3DC = 0;
    D_0035C3E8 = 0;
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C6FD0(void) {
    D_0035C3E4 = 0;
    D_0035C3DC = 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C6FE0);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C7108);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C71E0);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C7310(void *arg0) {
    *(s32 *)((char *)arg0 + 0x50008) = 0x50000;
    *(s32 *)((char *)arg0 + 0x50000) = 0;
    *(s32 *)((char *)arg0 + 0x50004) = 0;
}

/* ER-152: widened: func_001C56F0 passes one argument (in $a0), the empty body ignores it; type Unconfirmed. */
void func_001C7328(void *arg0) {
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C7330(void *arg0, void **arg1) {
    s32 temp_3;

    temp_3 = *(s32 *)((char *)arg0 + 0x50008) - *(s32 *)((char *)arg0 + 0x50004);
    if (temp_3 != 0) {
        *arg1 = arg0 + *(s32 *)((char *)arg0 + 0x50000);
    }
    return temp_3;
}

/* ER-355 helper h2 / ER-360: the ring counters at arg0 + 0x50000 (the 0x50004 store after the division's
   check, recipes 2.93). Names and types are Unconfirmed readings. */
void func_001C7360(void *arg0, s32 arg1) {
    s32 *p = (s32 *)((char *)arg0 + 0x50000);
    s32 size = p[2];
    s32 pos = p[1];
    s32 n = size - pos;
    s32 q;

    if (arg1 < n) {
        n = arg1;
    }
    q = (p[0] + n) % size;
    p[1] = pos + n;
    p[0] = q;
}

/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C73A8(void *arg0, void **arg1) {
    s32 temp_2;
    s32 temp_4;

    temp_2 = *(s32 *)((char *)arg0 + 0x50004);
    if (temp_2 != 0) {
        temp_4 = *(s32 *)((char *)arg0 + 0x50008);
        *arg1 = arg0 + ((s32) ((*(s32 *)((char *)arg0 + 0x50000) - temp_2) + temp_4) % temp_4);
    }
    return *(s32 *)((char *)arg0 + 0x50004);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C73F0);

extern s32 func_001D3770(void *, s32, s32 *);
extern s32 D_0035C3F8[];
extern s32 func_001CFD80(s32);

/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C7418(void *arg0) {
    if (func_001D3770(arg0, 0, D_0035C3F8) < 0) {
        func_001E9C10("Cannot load '%s'\n", arg0);
        func_001CFD80(1);
    }
    func_001E9C10("load '%s'\n", arg0);
}

extern s32 func_001D2BB0(s32, s32);
extern s32 func_001D2DC0(s32, s32, s32);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; failure paths by goto; returns -1 or the
   file id. Names, types and offsets are Unconfirmed readings. */
s32 func_001C7470(s32 arg0, s32 *arg1) {
    s32 fd;
    s32 n;

    fd = func_001D2BB0(arg0, 1);
    if (fd < 0) {
        func_001E9C10("Cannot open '%s'\n", arg0);
        return fd;
    }
    n = func_001D2DC0(fd, 0, 2);
    *arg1 = n;
    if (n < 0) {
        func_001E9C10("sceLseek() fails (%s): %d\n", arg0, n);
        goto fail;
    }
    if (func_001D2DC0(fd, 0, 0) < 0) {
        func_001E9C10("sceLseek() fails (%s)\n", arg0);
fail:
        func_001D2D08(fd);
        return -1;
    }
    return fd;
}

/* ER-188: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
u32 func_001C7538(void *arg0, s32 arg1) {
    if (arg1 == (((*(s32 *)((char *)arg0 + 8) * 0x10) + *(s32 *)((char *)arg0 + 4) + 0x10) & 0x0FFFFFFF)) {
        return 0U;
    }
    return (u32) (arg1 - *(s32 *)arg0) >> 0xB;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the DMAC enable registers 0x1000F520 /
   0x1000F590 and the channel register 0x1000B000 (0x1000B400 in func_001C75C0) written as volatile (ruling 3.16:
   hardware registers; D_ENABLER / D_ENABLEW and SIF0 / SIF1 CHCR are Unconfirmed names). Names, types and offsets
   are Unconfirmed readings. */
void func_001C7578(s32 arg0) {
    *(volatile s32 *)0x1000F590 = *(volatile s32 *)0x1000F520 | 0x10000;
    *(volatile s32 *)0x1000B000 = arg0;
    *(volatile s32 *)0x1000F590 = *(volatile s32 *)0x1000F520 & 0xFFFEFFFF;
}

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the DMAC enable registers 0x1000F520 /
   0x1000F590 and the channel register 0x1000B000 (0x1000B400 in func_001C75C0) written as volatile (ruling 3.16:
   hardware registers; D_ENABLER / D_ENABLEW and SIF0 / SIF1 CHCR are Unconfirmed names). Names, types and offsets
   are Unconfirmed readings. */
void func_001C75C0(s32 arg0) {
    *(volatile s32 *)0x1000F590 = *(volatile s32 *)0x1000F520 | 0x10000;
    *(volatile s32 *)0x1000B400 = arg0;
    *(volatile s32 *)0x1000F590 = *(volatile s32 *)0x1000F520 & 0xFFFEFFFF;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C7608(s64 *arg0, s64 arg1, s64 arg2, s64 arg3) {
    *arg0 = (arg1 << 0x20) | ((u64) (arg2 << 0x20) >> 4) | ((u64) (arg3 << 0x20) >> 0x20);
}

extern s32 func_001D0160(void *);

/* ER-322: helper A: the stores in the game's order (all 24 scored) and the call argument masked as (u32)arg2 &
   0x0FFFFFFF; ruling 3.16 hardware registers. Names, types and offsets are Unconfirmed readings. */
s32 func_001C7630(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5) {
    s32 sp[8];
    s32 var_16;
    s32 var_17;
    s32 var_19;
    void *var_8;
    s32 t1;
    s32 t2;

    var_8 = arg4;
    (*(s32 *)((char *)arg0 + 4)) = (s32) ((arg2 & 0x0FFFFFFF) | 0x20000000);
    (*(s32 *)((char *)arg0 + 0)) = arg1;
    (*(s32 *)((char *)arg0 + 8)) = arg3;
    (*(s32 *)((char *)arg0 + 0x18)) = (s32) (arg3 << 0xB);
    (*(s32 *)((char *)arg0 + 0x44)) = 1;
    (*(s32 *)((char *)arg0 + 0xC)) = 0;
    (*(s32 *)((char *)arg0 + 0x10)) = 0;
    (*(s32 *)((char *)arg0 + 0x14)) = 0;
    (*(s64 *)((char *)arg0 + 0x48)) = 0;
    (*(void **)((char *)arg0 + 0x50)) = var_8;
    (*(s32 *)((char *)arg0 + 0x54)) = arg5;
    (*(s32 *)((char *)arg0 + 0x58)) = 0;
    (*(s32 *)((char *)arg0 + 0x5C)) = 0;
    if (arg5 > 0) {
        var_17 = arg5;
        do {
            (*(s64 *)((char *)var_8 + 0)) = -1;
            var_17 -= 1;
            (*(s64 *)((char *)var_8 + 8)) = -1;
            (*(s32 *)((char *)var_8 + 0x10)) = 0;
            (*(s32 *)((char *)var_8 + 0x14)) = 0;
            var_8 += 0x18;
        } while (var_17 != 0);
    }
    sp[2] = 1;
    sp[1] = 1;
    var_17 = 0;
    (*(s32 *)((char *)arg0 + 0x40)) = func_001D0160(sp);
    if ((*(s32 *)((char *)arg0 + 8)) > 0) {
        var_19 = arg1;
        var_16 = arg2;
        do {
            func_001C7608((s64 *) var_16, (s64) var_19, 3, 0x80);
            var_17 += 1;
            var_19 += 0x800;
            var_16 += 0x10;
        } while (var_17 < (*(s32 *)((char *)arg0 + 8)));
    }
    func_001C7608((s64 *)(arg2 + (var_17 * 0x10)), (u32)arg2 & 0x0FFFFFFF, 2, 0);
    t2 = (*(s32 *)((char *)arg0 + 4)) & 0x0FFFFFFF;
    t1 = (*(s32 *)((char *)arg0 + 0)) & 0x0FFFFFFF;
    /* ruling 3.16: hardware registers */
    *(volatile s32 *)0x1000B410 = t1;
    *(volatile s32 *)0x1000B430 = t2;
    func_001C75C0(5);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C77A8);

extern s32 func_001D0180(s32);
extern s32 func_001D01A0(s32);

/* ER-333: the two out-parameters that receive buffer addresses are written as pointer slots (*(char **)arg1,
   *(char **)arg3): under -fstrict-aliasing those stores no longer chain with the s32 length stores, so sched2
   puts the address add and the remainder subtract where the game has them (4 words with all four as s32 *, ER-322).
   The callers read the slots as words (func_001C89F8, func_001C8A30), so the parameters are void *. Names, types
   and offsets are Unconfirmed readings. */
void func_001C78A0(void *arg, void *arg1, s32 *arg2, void *arg3, s32 *arg4) {
    s32 *arg0 = arg;
    s32 len;
    s32 r;
    s32 rem;
    s32 t;
    char *base;
    s32 sz;
    char *p;

    func_001D01A0(arg0[0x10]);
    t = arg0[4] + 2;
    len = ((arg0[2] - t) << 11) - arg0[5];
    r = (((arg0[3] + arg0[4]) << 11) + arg0[5]) % arg0[6];
    rem = arg0[6] - r;
    if (rem >= len) {
        p = (char *)arg0[0] + r;
        *arg2 = len;
        *arg4 = 0;
        *(char **)arg1 = p;
        *(char **)arg3 = 0;
    } else {
        *arg2 = rem;
        base = (char *)arg0[0];
        sz = len - (arg0[6] - r);
        *(char **)arg1 = base + r;
        *(char **)arg3 = base;
        *arg4 = sz;
    }
    func_001D0180(arg0[0x10]);
}


/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C7988(void *arg0, s32 arg1) {
    func_001D01A0(*(s32 *)((char *)arg0 + 0x40));
    *(s32 *)((char *)arg0 + 0x14) = (s32) (*(s32 *)((char *)arg0 + 0x14) + arg1);
    *(s64 *)((char *)arg0 + 0x48) = (s64) (arg1 + *(s64 *)((char *)arg0 + 0x48));
    func_001D0180(*(s32 *)((char *)arg0 + 0x40));
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C79D8);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the hardware registers read as volatile
   (ruling 3.16: hardware registers; Unconfirmed names), a while busy-wait, func_001C7578 with its one argument.
   Names, types and offsets are Unconfirmed readings. */
s32 func_001C7BD8(void *arg0) {
    func_001D01A0(*(s32 *)((char *)arg0 + 0x40));
    *(s32 *)((char *)arg0 + 0x44) = 0;
    func_001C75C0(5);
    *(s32 *)((char *)arg0 + 0x1C) = *(volatile s32 *)0x1000B410;
    *(s32 *)((char *)arg0 + 0x20) = *(volatile s32 *)0x1000B430;
    *(s32 *)((char *)arg0 + 0x24) = *(volatile s32 *)0x1000B420;
    *(s32 *)((char *)arg0 + 0x28) = *(volatile s32 *)0x1000B400;
    while (*(volatile s32 *)0x10002010 & 0xF0) {
    }
    func_001C7578(0);
    *(s32 *)((char *)arg0 + 0x2C) = *(volatile s32 *)0x1000B010;
    *(s32 *)((char *)arg0 + 0x30) = *(volatile s32 *)0x1000B020;
    *(s32 *)((char *)arg0 + 0x34) = *(volatile s32 *)0x1000B000;
    *(s32 *)((char *)arg0 + 0x38) = *(volatile s32 *)0x10002020;
    *(s32 *)((char *)arg0 + 0x3C) = *(volatile s32 *)0x10002010;
    func_001D0180(*(s32 *)((char *)arg0 + 0x40));
    return 1;
}

/* ER-312: from ER-301 part 2's m2c draft by a fan-out helper (batch eA); the IPU / DMA registers as volatile
   (ruling 3.16: hardware registers; Unconfirmed names); each % test written in full, so the game's second divide-
   by-zero trap appears. Names, types and offsets are Unconfirmed readings. */
s32 func_001C7CD8(void *arg0) {
    char *p = (char *)arg0;
    u32 bp;
    s32 cmd;
    s32 k;
    u32 madr;
    u32 qwc;
    s32 chcr;
    s32 tadr;
    s32 sz;
    s32 d;
    s32 a;
    s32 b;

    bp = *(u32 *)(p + 0x38);
    cmd = bp & 0x7F;
    k = ((bp >> 16) & 3) + ((bp >> 8) & 0xF);
    madr = *(u32 *)(p + 0x1C) - k * 16;
    qwc = *(s32 *)(p + 0x24) + k;
    chcr = *(s32 *)(p + 0x28) | 0x100;
    tadr = *(s32 *)(p + 0x20);
    func_001D01A0(*(s32 *)(p + 0x40));
    if (madr < *(u32 *)p) {
        sz = *(s32 *)(p + 8) << 11;
        qwc = (*(u32 *)p - madr) >> 4;
        tadr = *(s32 *)(p + 4) & 0x0FFFFFFF;
        madr += sz;
        d = 0;
        if (*(u32 *)(p + 0x1C) != *(u32 *)p) {
            d = ((*(u32 *)(p + 0x1C) ^ (*(u32 *)p + sz)) == 0) ? 0 : 3;
        }
        chcr = (*(s32 *)(p + 0x28) & 0x0FFFFFFF) | (d << 28) | 0x100;
        if ((*(s32 *)(p + 8) - *(s32 *)(p + 0xC)) % *(s32 *)(p + 8) < 0 || (*(s32 *)(p + 8) - *(s32 *)(p + 0xC)) % *(s32 *)(p + 8) >= *(s32 *)(p + 0x10)) {
            *(s32 *)(p + 0xC) = *(s32 *)(p + 8) - 1;
            *(s32 *)(p + 0x10) = *(s32 *)(p + 0x10) + 1;
        }
    } else {
        a = func_001C7538(p, *(u32 *)(p + 0x1C));
        b = func_001C7538(p, madr);
        if (a != b) {
            qwc = (*(u32 *)p + (a << 11) - madr) >> 4;
            tadr = ((a << 4) + *(s32 *)(p + 4)) & 0x0FFFFFFF;
            d = ((*(u32 *)p + (u32)(*(u32 *)(p + 0x1C) - *(u32 *)p) % (u32)(*(s32 *)(p + 8) << 11)) ^ (*(u32 *)p + (((*(s32 *)(p + 0xC) + *(s32 *)(p + 0x10)) % *(s32 *)(p + 8)) << 11))) == 0 ? 0 : 3;
            chcr = (*(s32 *)(p + 0x28) & 0x0FFFFFFF) | (d << 28) | 0x100;
            if ((b + *(s32 *)(p + 8) - *(s32 *)(p + 0xC)) % *(s32 *)(p + 8) < 0 || (b + *(s32 *)(p + 8) - *(s32 *)(p + 0xC)) % *(s32 *)(p + 8) >= *(s32 *)(p + 0x10)) {
                *(s32 *)(p + 0xC) = b;
                *(s32 *)(p + 0x10) = *(s32 *)(p + 0x10) + 1;
            }
        }
    }
    if (*(s32 *)(p + 0x2C) != 0 && *(s32 *)(p + 0x30) != 0) {
        /* ruling 3.16: hardware registers */
        *(volatile s32 *)0x1000B010 = *(s32 *)(p + 0x2C);
        *(volatile s32 *)0x1000B020 = *(s32 *)(p + 0x30);
        func_001C7578(*(s32 *)(p + 0x34) | 0x100);
    }
    if (*(s32 *)(p + 0x10) != 0) {
        while (*(volatile s32 *)0x10002010 < 0) {
        }
        *(volatile s32 *)0x10002000 = cmd;
        while (*(volatile s32 *)0x10002010 < 0) {
        }
    }
    *(volatile u32 *)0x1000B410 = madr;
    *(volatile s32 *)0x1000B430 = tadr;
    *(volatile u32 *)0x1000B420 = qwc;
    if (*(s32 *)(p + 0x10) != 0) {
        func_001C75C0(chcr);
    }
    *(volatile s32 *)0x10002010 = *(s32 *)(p + 0x3C);
    *(s32 *)(p + 0x44) = 1;
    func_001D0180(*(s32 *)(p + 0x40));
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C7FF0);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8040(void *arg0) {
    s32 temp_17;

    func_001D01A0(*(s32 *)((char *)arg0 + 0x40));
    temp_17 = *(s32 *)((char *)arg0 + 0x44);
    func_001D0180(*(s32 *)((char *)arg0 + 0x40));
    return temp_17;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8080(void *arg0) {
    s32 temp_17;

    func_001D01A0(*(s32 *)((char *)arg0 + 0x40));
    temp_17 = (*(s32 *)((char *)arg0 + 0x10) << 0xB) + *(s32 *)((char *)arg0 + 0x14);
    func_001D0180(*(s32 *)((char *)arg0 + 0x40));
    return temp_17;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C80D0);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C8120);

extern s32 func_001C8120(void *, s32);

/* ER-355 helper h2 / ER-360: the shared tail written out twice (the draft's goto tail); the two messages are
   string literals, splat migrated them from D_00356A70 / D_00356A88 (recipes 2.86). Names and types are
   Unconfirmed readings. */
s32 func_001C81C0(void *arg0, void *arg1) {
    s32 ok;
    s32 span;
    s32 i;
    s32 b10;
    s32 b14;
    s32 e10;
    s32 end;
    s32 t;
    s32 n;
    char *msg;
    char *e;

    ok = 1;
    i = (*(s32 *)((char *)arg0 + 0x5C) - *(s32 *)((char *)arg0 + 0x58) + *(s32 *)((char *)arg0 + 0x54)) % *(s32 *)((char *)arg0 + 0x54);
    span = *(s32 *)((char *)arg0 + 8) << 11;
    if (*(s32 *)((char *)arg0 + 0x58) <= 0) {
        goto end;
    }
    e = (char *)(*(s32 *)((char *)arg0 + 0x50) + i * 0x18);
    if (*(s32 *)(e + 0x14) == 0) {
        goto end;
    }
    if (*(s32 *)((char *)arg1 + 0x14) == 0) {
        goto end;
    }
    do {
        if (func_001C8120(arg0, *(s32 *)((char *)arg1 + 0x10)) != 0) {
            if (*(s64 *)e >= 0) {
                func_001C57B0("pts is not used(a)\n");
                *(s64 *)(e + 0) = -1;
                *(s64 *)(e + 8) = -1;
                *(s32 *)(e + 0x10) = 0;
                *(s32 *)(e + 0x14) = 0;
            }
            n = *(s32 *)((char *)arg0 + 0x58) - 1;
            if (n <= -1) {
                n = 0;
            }
            *(s32 *)((char *)arg0 + 0x58) = n;
        } else {
            b10 = *(s32 *)((char *)arg1 + 0x10);
            e10 = *(s32 *)(e + 0x10);
            b14 = *(s32 *)((char *)arg1 + 0x14);
            if ((e10 + span - b10) % span < b14) {
                end = b10 + b14;
                t = *(s32 *)(e + 0x14);
                *(s32 *)(e + 0x10) = end;
                t -= end - e10;
                *(s32 *)(e + 0x14) = t;
                if (t == 0) {
                    if (*(s64 *)e >= 0) {
                        func_001C57B0("pts is not used(b)\n");
                        *(s64 *)(e + 0) = -1;
                        *(s64 *)(e + 8) = -1;
                        *(s32 *)(e + 0x10) = 0;
                        *(s32 *)(e + 0x14) = 0;
                    }
                    n = *(s32 *)((char *)arg0 + 0x58) - 1;
                    if (n <= -1) {
                        n = 0;
                    }
                    *(s32 *)((char *)arg0 + 0x58) = n;
                }
            } else {
                ok = 0;
            }
        }
        i = (i + 1) % *(s32 *)((char *)arg0 + 0x54);
        if (ok == 0) {
            break;
        }
        e = (char *)(*(s32 *)((char *)arg0 + 0x50) + i * 0x18);
        if (*(s32 *)(e + 0x14) == 0) {
            break;
        }
    } while (*(s32 *)((char *)arg1 + 0x14) != 0);
end:
    return 0;
}

extern s32 func_001C81C0(void *, void *);

/* ER-162: ER-225's rs6 m2c draft, a MATCH under ruling 3.24 (-fstrict-aliasing for this file); names and types Unconfirmed. */
s32 func_001C8388(void *arg0, void *arg1) {
    s32 temp_6;
    s32 var_18;
    void *temp_3;

    var_18 = 0;
    func_001D01A0(*(s32 *)((char *)arg0 + 0x40));
    if (*(s32 *)((char *)arg0 + 0x58) < *(s32 *)((char *)arg0 + 0x54)) {
        func_001C81C0(arg0, arg1);
        var_18 = 1;
        temp_6 = *(s32 *)((char *)arg0 + 0x50);
        temp_3 = (void *)((*(s32 *)((char *)arg0 + 0x5C) * 0x18) + temp_6);
        *(s32 *)((char *)temp_3 + 0x10) = *(s32 *)((char *)arg1 + 0x10);
        *(s64 *)((char *)temp_3 + 0) = *(s64 *)((char *)arg1 + 0);
        *(s32 *)((char *)((*(s32 *)((char *)arg0 + 0x5C) * 0x18) + temp_6) + 0x14) = *(s32 *)((char *)arg1 + 0x14);
        *(s64 *)((char *)temp_3 + 8) = *(s64 *)((char *)arg1 + 8);
        *(s32 *)((char *)arg0 + 0x58) = *(s32 *)((char *)arg0 + 0x58) + 1;
        *(s32 *)((char *)arg0 + 0x5C) = (*(s32 *)((char *)arg0 + 0x5C) + 1) % *(s32 *)((char *)arg0 + 0x54);
    }
    func_001D0180(*(s32 *)((char *)arg0 + 0x40));
    return var_18;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C8460);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C8600);

/* ER-152: widened: func_001C56F0 passes one argument (in $a0), the empty body ignores it; type Unconfirmed. */
void func_001C8648(void *arg0) {
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C8650(void *arg0) {
    *(s32 *)((char *)arg0 + 8) = 0;
    *(s32 *)((char *)arg0 + 0xC) = 0;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8660(void *arg0) {
    return *(s32 *)((char *)arg0 + 0xC) == *(s32 *)((char *)arg0 + 0x10);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C8678);

extern s32 func_001C8660(void *);

/* ER-153: by hand from the m2c draft; one `?:` return gives the game's registers (an `if` gives them swapped).
   Names and types Unconfirmed. */
s32 func_001C8700(s32 *arg0) {
    return (func_001C8660(arg0) == 0) ? arg0[0] + arg0[2] * 0x118000 : 0;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8748(void *arg0) {
    return *(s32 *)((char *)arg0 + 0xC) == 0;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C8758);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C87C0);

extern s32 func_001DB898(s32, s32, s32);
extern s32 func_001DBCF8(s32, s32, s32 (*)(void *, s8 *), s32);
s32 func_001C8C80(void *arg0, char *arg1);
s32 func_001C8CA8(void);
s32 func_001C8CE0(void);
s32 func_001C8D08(void);
s32 func_001C8D30(void);
s32 func_001C8D58(void *arg0, void *arg1);
void func_001C8930(void *arg0);
extern s32 func_001C7630(void *, s32, s32, s32, void *, s32);

/* ER-171: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C87E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void *arg6, s32 arg7) {
    func_001DB898(arg0, arg1, arg2);
    func_001DBCF8(arg0, 0, func_001C8C80, 0);
    func_001DBCF8(arg0, 1, (s32 (*)(void *, s8 *)) func_001C8CA8, 0);
    func_001DBCF8(arg0, 2, (s32 (*)(void *, s8 *)) func_001C8CE0, 0);
    func_001DBCF8(arg0, 3, (s32 (*)(void *, s8 *)) func_001C8D08, 0);
    func_001DBCF8(arg0, 4, (s32 (*)(void *, s8 *)) func_001C8D30, 0);
    func_001DBCF8(arg0, 5, (s32 (*)(void *, s8 *)) func_001C8D58, 0);
    func_001C8930((void *) arg0);
    func_001C7630(arg0 + 0x48, arg3, arg4, arg5, arg6, arg7);
    return 1;
}

extern void func_001DBBF8(void);

/* ER-049: clone of func_0014A940, placed by tools/clones.py (callee name is the only change). Tail call (`j`); reading Unconfirmed. */
void func_001C88F8(void) {
    func_001DBBF8();
}

extern s32 func_001DB008();

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8900(void) {
    func_001DB008();
    return 1;
}

extern void func_001C78A0(void *, void *, s32 *, void *, s32 *);
/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001C8920(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    func_001C78A0((char *)arg0 + 0x48, arg1, arg2, arg3, arg4);
}

extern void func_001C7988(void *arg0, s32 arg1);
/* ER-080: by hand from ER-060's m2c draft (recipes 2.10 / 2.20); names, types and offsets are Unconfirmed readings. */
void func_001C8928(void *arg0, s32 arg1) {
    func_001C7988((char *)arg0 + 0x48, arg1);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C8930(void *arg0) {
    *(s32 *)((char *)arg0 + 0xA8) = 0;
}

extern s32 func_001C7FF0(void *);
extern s32 func_001DBAD8(s32);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8938(s32 arg0) {
    func_001C7FF0(arg0 + 0x48);
    func_001DBAD8(arg0);
    return 1;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C8970(void *arg0) {
    *(s32 *)((char *)arg0 + 0xA8) = 1;
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8980(void *arg0) {
    return *(s32 *)((char *)arg0 + 0xA8);
}

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8988(void *arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = *(s32 *)((char *)arg0 + 0xA8);
    *(s32 *)((char *)arg0 + 0xA8) = arg1;
    return temp_2;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C8998);

extern s32 func_001C8080(void *arg0);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C89D8(s32 arg0) {
    return func_001C8080(arg0 + 0x48);
}

void func_001C8920(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4);

/* ER-113: by hand from the m2c draft (the game's 0x20 frame holds the four words at sp+0..0xC (m2c drafted sp[64])); names and types Unconfirmed. */
s32 func_001C89F8(void *arg0) {
    s32 v[4];

    func_001C8920(arg0, &v[0], &v[1], &v[2], &v[3]);
    return v[1] + v[3];
}

typedef struct { u8 b[4]; } T1C8A30;
extern T1C8A30 D_0035C400[];
extern void func_001C80D0(void *);
extern s32 func_001C8DA0(s32, s32, s32, s32, void *, s32, s32, s32);

/* ER-312: an ER-301 part 2 near miss finished; helper bD's candidate with func_001C80D0 declared void (void *)
   (Unconfirmed: its code ends in a tail call to func_001D0180 and nothing here uses a value; an s32 call keeps the
   0xA8 load out of $v0). Names, types and offsets are Unconfirmed readings. */
s32 func_001C8A30(void *arg0) {
    T1C8A30 buf;
    s32 v[4];
    s32 t;

    buf = D_0035C400[0];
    func_001C8920(arg0, &v[0], &v[1], &v[2], &v[3]);
    if (v[1] + v[3] < 4) {
        return 0;
    }
    t = func_001C8DA0((v[0] & 0x0FFFFFFF) | 0x20000000, v[1], (v[2] & 0x0FFFFFFF) | 0x20000000, v[3], &buf, 4, 0, 0);
    func_001C8928(D_0034D068, t);
    func_001C80D0((char *)arg0 + 0x48);
    if (*(s32 *)((char *)arg0 + 0xA8) == 0) {
        *(s32 *)((char *)arg0 + 0xA8) = 2;
    }
    return 1;
}

s32 func_001C89D8(s32 arg0);
extern s32 func_001DBC40(s32);

/* ER-098: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8B00(s32 arg0) {
    s32 var_2;

    var_2 = 0;
    if (func_001C89D8(arg0) == 0) {
        var_2 = func_001DBC40(arg0) != 0;
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C8B48);

extern void func_001C8678(s32 *);
extern s32 func_001DBB18(void *, s32, s32);
extern s32 func_001DBC30(void *);
extern s32 func_001DBC50(void *);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; a retry loop around func_001DBC30 with the
   inner wait; the error text passed as a literal. Names, types and offsets are Unconfirmed readings. */
s32 func_001C8BB8(void *arg0) {
    s32 r;
    s32 p;

    r = 1;
    while (func_001DBC30(arg0) == 0) {
        if (func_001C8980(arg0) == 1) {
            r = -1;
            break;
        }
        while ((p = func_001C8700(D_0034D008)) == 0) {
            func_001C53D0();
        }
        if (func_001DBB18(arg0, p, 0x460) < 0) {
            func_001C57B0((s32)"sceMpegGetPicture() decode error");
        }
        func_001C8678(D_0034D008);
        func_001C53D0();
    }
    func_001DBC50(arg0);
    return r;
}

extern char D_0035C408[];
/* ER-098: by hand from the m2c draft (tools/m2c_bulk.py, recipes 2.20); names, types and offsets are Unconfirmed readings. */
s32 func_001C8C80(void *arg0, char *arg1) {
    func_001D1B50(D_0035C408, *(s32 *)(arg1 + 4));
    return 1;
}

extern void func_001C8ED0(void);
extern s32 func_001C79D8(void *);
extern s32 D_0034D0B0[];

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8CA8(void) {
    func_001C8ED0();
    func_001C53D0();
    func_001C79D8(D_0034D0B0);
    return 1;
}

extern s32 func_001C7BD8(void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8CE0(void) {
    func_001C7BD8(D_0034D0B0);
    return 1;
}

extern s32 func_001C7CD8(void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8D08(void) {
    func_001C7CD8(D_0034D0B0);
    return 1;
}

extern void func_001CAB10(void);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001C8D30(void) {
    func_001CAB10();
    func_001C8ED0();
    return 1;
}

extern void func_001C8460(void *, void *);

/* ER-113: by hand from the m2c draft (local sized from the game's frame; the first parameter is unused (the game reads $a1)); names and types Unconfirmed. */
s32 func_001C8D58(void *arg0, void *arg1) {
    s64 buf[4];

    func_001C8460(D_0034D0B0, buf);
    *(s64 *)((char *)arg1 + 8) = buf[0];
    *(s64 *)((char *)arg1 + 0x10) = buf[1];
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C8DA0);

extern s32 func_001C5B38(void *);

/* ER-060: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001C8ED0(void) {
    func_001C5B38(D_0034D120);
}

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C8EE0);

INCLUDE_ASM("asm/nonmatchings/text_00150878", func_001C92D0);

extern s8 D_0034D1B8[4][4];

/* ER-367: from ER-284's hand draft (ER-334): the four 4 x 4 byte-matrix rotations, the two step blocks, then four
   RGBAQ words written as func_00110CB0 / func_001BF418 write them, (s64) float casts (ruling 3.32, recipes 2.86).
   Each flag test reads D_0035B830 itself (the first load then serves the next three tests from a register, as the
   game); the 1 << 32 constant in a local set after the four rotation blocks (set at the top it moves the prologue's
   %hi loads); the alpha as a u64 literal. Names, types and offsets are Unconfirmed readings. */
void func_001C9680(void) {
    s8 tmp[4];
    s32 i;
    s32 j;
    s8 c;
    char *p;
    s64 c17;

    p = (char *)D_0035B8F0 + 0x80;
    if ((D_0035B830 & 0x10) && (D_0035B834 & 0x10)) {
        for (i = 0; i < 4; i++) {
            tmp[i] = D_0034D1B8[0][i];
        }
        for (i = 0; i < 3; i++) {
            for (j = 0; j < 4; j++) {
                D_0034D1B8[i][j] = D_0034D1B8[i + 1][j];
            }
        }
        for (i = 0; i < 4; i++) {
            D_0034D1B8[3][i] = tmp[i];
        }
    }
    if ((D_0035B830 & 0x40) && (D_0035B834 & 0x40)) {
        for (i = 0; i < 4; i++) {
            tmp[i] = D_0034D1B8[3][i];
        }
        for (i = 3; i > 0; i--) {
            for (j = 0; j < 4; j++) {
                D_0034D1B8[i][j] = D_0034D1B8[i - 1][j];
            }
        }
        for (i = 0; i < 4; i++) {
            D_0034D1B8[0][i] = tmp[i];
        }
    }
    if ((D_0035B830 & 0x20) && (D_0035B834 & 0x20)) {
        for (i = 0; i < 4; i++) {
            c = D_0034D1B8[i][3];
            for (j = 3; j > 0; j--) {
                D_0034D1B8[i][j] = D_0034D1B8[i][j - 1];
            }
            D_0034D1B8[i][0] = c;
        }
    }
    if ((D_0035B830 & 0x80) && (D_0035B834 & 0x80)) {
        for (i = 0; i < 4; i++) {
            c = D_0034D1B8[i][0];
            for (j = 0; j < 3; j++) {
                D_0034D1B8[i][j] = D_0034D1B8[i][j + 1];
            }
            D_0034D1B8[i][3] = c;
        }
    }
    c17 = (s64)0x8000 << 17;
    if (D_0035B830 & 0x1000) {
        if (D_0034D1B8[0][0]) {
            *(f32 *)(p + 0x48) += 0.1f;
        }
        if (D_0034D1B8[0][1]) {
            *(f32 *)(p + 0x4C) += 100.0f;
        }
        if (D_0034D1B8[1][0]) {
            *(s32 *)(p + 0x50) += 1;
        }
        if (D_0034D1B8[1][1]) {
            *(s32 *)(p + 0x54) += 1;
        }
        if (D_0034D1B8[1][2]) {
            *(s32 *)(p + 0x58) += 1;
        }
        if ((D_0035B834 & 0x1000) && D_0034D1B8[2][0]) {
            *(u8 *)(p + 0xA2) += 1;
        }
    }
    if (D_0035B830 & 0x4000) {
        if (D_0034D1B8[0][0]) {
            *(f32 *)(p + 0x48) -= 0.1f;
        }
        if (D_0034D1B8[0][1]) {
            *(f32 *)(p + 0x4C) -= 100.0f;
        }
        if (D_0034D1B8[1][0]) {
            *(s32 *)(p + 0x50) -= 1;
        }
        if (D_0034D1B8[1][1]) {
            *(s32 *)(p + 0x54) -= 1;
        }
        if (D_0034D1B8[1][2]) {
            *(s32 *)(p + 0x58) -= 1;
        }
        if ((D_0035B834 & 0x4000) && D_0034D1B8[2][0]) {
            *(u8 *)(p + 0xA2) -= 1;
        }
    }
    D_00202C00[0] = ((s64)(f32)*(s32 *)(p + 0x50) | c17) | (((s64)(f32)*(s32 *)(p + 0x58) << 16) | ((s64)(f32)*(s32 *)(p + 0x54) << 8)) | ((u64)0x80 << 24);
    D_00202C00[30] = ((s64)(f32)*(s32 *)(p + 0x50) | c17) | (((s64)(f32)*(s32 *)(p + 0x58) << 16) | ((s64)(f32)*(s32 *)(p + 0x54) << 8)) | ((u64)0x80 << 24);
    D_00202E30[0] = ((s64)(f32)*(s32 *)(p + 0x50) | c17) | (((s64)(f32)*(s32 *)(p + 0x58) << 16) | ((s64)(f32)*(s32 *)(p + 0x54) << 8)) | ((u64)0x80 << 24);
    D_00202E30[30] = ((s64)(f32)*(s32 *)(p + 0x50) | c17) | (((s64)(f32)*(s32 *)(p + 0x58) << 16) | ((s64)(f32)*(s32 *)(p + 0x54) << 8)) | ((u64)0x80 << 24);
}
