#include "common.h"

/* ER-024: this file's .sdata (docs/build.md 3.2) */
INCLUDE_SDATA("asm/nonmatchings/text_0013B748", D_0035BAB0);
INCLUDE_SDATA("asm/nonmatchings/text_0013B748", D_0035BAB4);
INCLUDE_SDATA("asm/nonmatchings/text_0013B748", D_0035BAB8);
INCLUDE_SDATA("asm/nonmatchings/text_0013B748", D_0035BABC);
INCLUDE_SDATA("asm/nonmatchings/text_0013B748", D_0035BAC0);

extern f32 D_0035BABC;
extern void func_0013C318(void);
extern void func_0013C320(void **);
extern void func_0013C390(void *, s32);
extern void func_0013C438(void **, s32);
extern void func_00131000(char *, void *);
extern void func_0013B7E0(s8 *);

/* ER-286: from ER-188's m2c draft (rescored by ER-265), the store order found by ordersearch (recipes 2.70); names,
   types and offsets are Unconfirmed readings. */
void func_0013B748(void **arg0) {
    char *p;

    *(f32 *)((char *)arg0 + 0x4C) = 1.0f;
    p = *(char **)arg0;
    *(void **)((char *)arg0 + 0xC0) = func_0013C318;
    *(void **)((char *)arg0 + 0xC4) = func_0013C320;
    *(void **)((char *)arg0 + 0xC8) = func_0013C320;
    *(void **)((char *)arg0 + 0xCC) = func_0013C390;
    if (*(f32 *)(p + 0x12C) == 0.0f) {
        *(f32 *)(p + 0x12C) = 3000.0f;
    }
    *(s8 *)((char *)arg0 + 0x156) = (s32)D_0035BABC;
    func_0013C438(arg0, 0);
    func_00131000((char *)arg0, func_0013B7E0);
}

extern s32 func_0012F8C8(s8 *, s32, s32, s32, s32, f32);
extern int func_00131140(char *, void *, void *, void *, void *, void *);
extern void func_0013BBC8(void **, void *);
extern void func_0013BA50(char *, void *);
extern void func_0013BD90(char *, char *);

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain), declarations aligned with the file by hand; names, types and
   offsets are Unconfirmed readings. */
void func_0013B7E0(s8 *arg0) {
    func_0012F8C8(arg0, 0, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x14, 1, 0.1f);
    func_00131140(arg0, func_0013BBC8, func_0013BA50, func_0013BA50, func_0013BD90, NULL);
}

extern void func_0013C3E8(char *);
extern void func_00131000(char *, void *);
extern float func_00130D00(char *, float);
extern void func_00130CE0(char *, float);
extern int func_0012E568(int, int);
extern float func_00130758(char *);
extern int func_00130780(char *);
extern int func_00131020(char *, int, void *, void *);
extern void func_0013B7E0(s8 *);
extern void func_0013C258(s8 *, void *);

/* ER-035. A state handler (a reading): leaves through func_00131140 when func_00130D00 gives at most 70 degrees;
   on its first frame clears the counters at +0x14 / +0x18 and draws a frame count into +0x1C (func_0012E568);
   then counts whether func_00130758's value stays (+0x10), falls (+0x14) or rises (+0x18), and when the count runs
   out picks the next state from the counters through func_00131000 / func_00131020. Names and types Unconfirmed. */
void func_0013B840(char *a0) {
    float f;

    func_0013C3E8(a0);
    if (func_00130D00(a0, 15.0f) <= 1.22173059f) {
        if (func_00131140(a0, func_0013BBC8, func_0013BA50, NULL, NULL, func_0013B7E0)) return;
    }
    func_00130CE0(a0, 20.0f);
    if (*(s16 *)(a0 + 0x6E) == 0) {
        *(int *)(a0 + 0x14) = 0;
        *(int *)(a0 + 0x18) = 0;
        *(int *)(a0 + 0x1C) = func_0012E568(1, 0x14);
        *(float *)(a0 + 0x30) = func_00130758(a0);
        *(s16 *)(a0 + 0x6E) += 1;
        return;
    }
    f = func_00130758(a0);
    if (f == *(float *)(a0 + 0x30)) {
        *(int *)(a0 + 0x10) += 1;
    } else if (f < *(float *)(a0 + 0x30)) {
        *(int *)(a0 + 0x14) += 1;
    } else {
        *(int *)(a0 + 0x18) += 1;
    }
    *(float *)(a0 + 0x30) = f;
    if (--*(int *)(a0 + 0x1C) > 0) return;
    if (func_00130780(a0) < 3) {
        if (*(int *)(a0 + 0x14) > *(int *)(a0 + 0x18)) {
            func_00131000(a0, func_0013B840);
        } else {
            func_00131020(a0, 0x46, func_0013BA50, NULL);
            func_00131020(a0, 0x1E, func_0013BD90, NULL);
        }
    } else if (*(int *)(a0 + 0x14) > *(int *)(a0 + 0x18)) {
        func_00131000(a0, func_0013BD90);
    } else if (*(int *)(a0 + 0x10) < *(int *)(a0 + 0x18)) {
        if (!func_00131020(a0, 10, func_0013BD90, NULL)) {
            func_00131020(a0, 2, func_0013C258, NULL);
        }
    } else {
        func_00131020(a0, 10, func_0013BD90, NULL);
    }
}

extern s32 func_0012F938(void *arg0, s32 arg1);
extern void func_00130848(char *a0, float a);
extern float func_00130AD0(char *arg0, float fparg0, float fparg1);
extern f32 D_0035BAB0;
extern f32 D_0035BAB4;
extern f32 D_0035BAB8;
void func_0013B840(char *a0);

/* ER-198: by hand from the m2c draft; a plain switch with case 1 falling into case 2, case 3's success path written
   first and returning, one shared counter tail; void as drafted (this file's extern `void func_0013BA50(void)` must
   take the parameters); names, types and offsets are Unconfirmed readings. */
void func_0013BA50(char *arg0, void *arg1) {
    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        *(s32 *)(arg0 + 0x10) = func_0012E568(0xB4, 0x12C);
        if (func_0012F8C8(arg0, 1, *(s16 *)(arg0 + 0x6C), 0xA, 1, 0.1f) != 0) {
            *(s16 *)(arg0 + 0x6C) = 0;
            *(s16 *)(arg0 + 0x6E) += 1;
        }
        break;
    case 1:
        func_00130848(arg0, D_0035BAB0);
        *(s16 *)(arg0 + 0x6C) = 0;
        *(s16 *)(arg0 + 0x6E) += 1;
    case 2:
        func_00130AD0(arg0, D_0035BAB4, D_0035BAB8);
        if (*(s16 *)(arg0 + 0x6C) >= 0x1F) {
            *(s16 *)(arg0 + 0x6E) += 1;
        }
        break;
    case 3:
        func_00130CE0(arg0, 10.0f);
        if (func_0012F938(arg1, 1) != 0) {
            if (func_00131140(arg0, func_0013BBC8, 0, func_0013B840, func_0013B840, func_0013B840) != 0) {
                *(u8 *)((char *)arg1 + 0x147) &= 0xFE;
                return;
            }
            *(s16 *)(arg0 + 0x6E) = 1;
        }
        break;
    }
    *(s32 *)(arg0 + 0x10) -= 1;
    if (*(s32 *)(arg0 + 0x10) < 0) {
        func_00131000(arg0, func_0013B840);
    }
}

extern void func_0012F9C0(void **, s32);
extern s32 func_0012FC38(void **, s32, s32, s32);
extern s32 func_00130FE0(char *arg0, void *arg1);
extern void func_0013BD28(s8 *arg0);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain), fixed by hand; names, types and offsets are Unconfirmed readings. */
void func_0013BBC8(void **arg0, void *arg1) {
    s16 temp_17;
    s16 temp_2;
    u16 temp_4;

    temp_17 = *(s16 *)((char *)arg0 + 0x6E);
    switch (temp_17) {                              /* irregular */
    case 0:
        func_00130CE0((s8 *) arg0, 10.0f);
        if (func_0012F8C8(arg0, 8, (s32) *(s16 *)((char *)arg0 + 0x6C), 4, 0, 0.3f) != 0) {
            temp_4 = *(u16 *)((char *)(*(void **)((char *)arg1 + 0xE0)) + 0x8C);
            if (temp_4 >= 0x1EU) {
                *(s8 *)((char *)arg0 + 8) = 0;
                *(u16 *)((char *)arg0 + 0x74) = 0U;
                *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
            } else if (temp_4 == 0xF) {
                func_0012F9C0(arg0, 2);
            }
            if (func_00130780(arg0) >= 2) {
                func_00131000((s8 *) arg0, func_0013BD28);
                return;
            }
        } else {
            return;
        }
        break;
    case 1:
        if (*(s8 *)((char *)arg0 + 8) == 0) {
            if (func_0012FC38(arg0, 0, 0x14, 0x32) != 0) {
                *(s8 *)((char *)arg0 + 8) = (s8) temp_17;
            }
        }
        if (func_0012F938(arg1, 8) != 0) {
            *(s16 *)((char *)arg0 + 0x74) += 1;
            if (*(s16 *)((char *)arg0 + 0x74) >= 0xA) {
                func_00130FE0((s8 *) arg0, func_0013B840);
            }
        }
        break;
    }
}


/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013BD28(s8 *arg0) {
    if (func_0012F8C8(arg0, 1, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x28, 0, 0.07f) != 0) {
        func_00131000(arg0, func_0013B840);
    }
    func_00131140(arg0, func_0013BBC8, NULL, NULL, NULL, NULL);
}

extern float func_00130378(char *, s32);
extern s32 func_0012FA18(void *, s32, float);
extern void func_001CA018(void *, void *, void *);
extern void func_001CA048(void *, void *, f32);
extern void func_001C9FE8(void *, void *, void *);
extern float func_0012E7B0(float a, float b);
extern s32 func_0012F7E0(void *arg0, s32 arg1, s32 arg2);
extern s32 func_0012DA68(void **, f32, f32, s32, s32);
extern void* func_0013C468(void **arg0, f32 dy);
extern void func_0013B840(char *a0);
extern float sqrtf(float);
extern f32 D_0035BAC0;

/* ER-330: by hand. A six-state handler on 0x6E (jump table jtbl_00354830, cases 0-5). Case 2 turns towards the
   target at 0x130: the angle is wrapped into -pi..pi, and the double compare against 0.2617993950843811 (the bytes
   of D_00354848, ruling 3.10) picks state 3 or 4. Separate pointer locals per case and a separate sum for the
   angle give the game registers; store order found by climb. Names, types and offsets are Unconfirmed readings. */
void func_0013BD90(char *arg0, char *arg1) {
    f32 b[4];
    f32 a[4];
    f32 c[4];
    f32 w[4];
    f32 u[4];
    char *p;
    char *q;
    char *p1;
    char *p5;
    f32 ang;
    f32 sum;
    f32 r;
    double t;
    f32 len1;
    f32 len2;
    f32 s;

    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        func_00130378(arg1 + 0x90, *(s32 *)(arg0 + 0x130));
        *(s16 *)(arg0 + 0x6C) = 0;
        *(s16 *)(arg0 + 0x6E) = 1;
        break;
    case 1:
        p1 = *(char **)(arg0 + 0x130);
        *(f32 *)(arg0 + 0x38) = *(f32 *)(p1 + 0);
        *(f32 *)(arg0 + 0x3C) = *(f32 *)(p1 + 8);
        if (func_0012F8C8((s8 *)arg0, 9, *(s16 *)(arg0 + 0x6C), 0x14, 0, 0.15f) != 0) {
            if (*(u16 *)(*(char **)(arg1 + 0xE0) + 0xA8C) == 0x11) {
                func_0012FA18(arg0, 3, D_0035BAC0);
            }
            if (*(u16 *)(*(char **)(arg1 + 0xE0) + 0xA8C) < 0x55) {
                func_00131140(arg0, func_0013BBC8, func_0013B840, NULL, NULL, NULL);
                return;
            }
            func_0013C438((void **)arg0, 1);
        }
        if (func_0012F938(arg1, 9) != 0) {
            *(s16 *)(arg0 + 0x6C) = 0;
            *(s16 *)(arg0 + 0x6E) = 2;
        }
        break;
    case 2:
        p = *(char **)(arg0 + 0x130);
        b[0] = *(f32 *)(arg0 + 0x38);
        b[1] = *(f32 *)(p + 4);
        b[2] = *(f32 *)(arg0 + 0x3C);
        b[3] = 0.0f;
        func_001CA018(a, p, b);
        q = *(char **)(arg0 + 0x130);
        *(f32 *)(arg0 + 0x38) = (f32)(s32)*(f32 *)(q + 0);
        *(f32 *)(arg0 + 0x3C) = (f32)(s32)*(f32 *)(q + 8);
        *(f32 *)(arg0 + 0x40) = a[0];
        *(f32 *)(arg0 + 0x44) = a[2];
        func_001CA048(a, a, *(f32 *)(arg0 + 0x4C));
        func_001C9FE8(c, *(void **)(arg0 + 0x130), a);
        sum = func_00130378(arg1 + 0x90, (s32)c) + 6.2831855f;
        ang = (sum - (f32)(s32)(sum / 6.2831855f) * 6.2831855f) - 3.1415927f;
        while (3.1415927f < ang) {
            ang -= 6.2831855f;
        }
        while (ang < -3.1415927f) {
            ang += 6.2831855f;
        }
        *(f32 *)(arg0 + 0x30) = *(f32 *)(arg1 + 0xA4);
        *(s32 *)(arg0 + 0x10) = 0x28;
        r = func_0012E7B0(ang, *(f32 *)(arg1 + 0xA4));
        *(s16 *)(arg0 + 0x6C) = 0;
        *(f32 *)(arg0 + 0x34) = r;
        t = r;
        if (t < 0) {
            t = -t;
        }
        if (t > 0.2617993950843811) {
            *(s16 *)(arg0 + 0x6E) = 3;
            func_0012F7E0(arg1, 0xA, 0);
            return;
        }
        *(f32 *)(arg1 + 0xA4) = ang;
        *(s16 *)(arg0 + 0x6E) = 4;
        break;
    case 3:
        if (func_0012DA68((void **)arg0, *(f32 *)(arg0 + 0x30), *(f32 *)(arg0 + 0x34), *(s16 *)(arg0 + 0x6C), *(s32 *)(arg0 + 0x10)) != 0) {
            *(s16 *)(arg0 + 0x6C) = 0;
            *(s16 *)(arg0 + 0x6E) = 4;
        }
        break;
    case 4:
        if (func_0012F8C8((s8 *)arg0, 0xB, *(s16 *)(arg0 + 0x6C), 0xA, 0, 0.25f) != 0
            && *(u16 *)(*(char **)(arg1 + 0xE0) + 0xA8C) >= 0x16) {
            func_0013C468((void **)arg0, 0.0f);
            *(s16 *)(arg0 + 0x6C) = 0;
            *(s16 *)(arg0 + 0x6E) = 5;
        }
        break;
    case 5:
        if (*(s16 *)(arg0 + 0x6C) >= 0x3D) {
            w[0] = *(f32 *)(arg0 + 0x40);
            w[1] = 0.0f;
            w[2] = *(f32 *)(arg0 + 0x44);
            w[3] = 0.0f;
            p5 = *(char **)(arg0 + 0x130);
            u[0] = *(f32 *)(p5 + 0) - *(f32 *)(arg0 + 0x38);
            u[1] = 0.0f;
            u[2] = *(f32 *)(p5 + 8) - *(f32 *)(arg0 + 0x3C);
            u[3] = 0.0f;
            len1 = sqrtf(w[0] * w[0] + w[2] * w[2]);
            len2 = sqrtf(u[0] * u[0] + u[2] * u[2]);
            if (1.0f < len1) {
                s = len2 / len1;
                *(f32 *)(arg0 + 0x4C) = s;
                if (w[0] * u[0] + w[1] * u[1] + w[2] * u[2] < 0.0f) {
                    *(f32 *)(arg0 + 0x4C) = -s;
                }
            } else {
                *(f32 *)(arg0 + 0x4C) = 1.0f;
            }
            func_00131000(arg0, func_0013B840);
        }
        break;
    }
}

extern s32 func_0012F938(void *, s32);

/* ER-301: by hand from the m2c draft: the state switch with breaks (recipes 2.72); the file's earlier (void) extern
   of this function now names its parameters. Names, types and offsets are Unconfirmed readings. */
void func_0013C258(s8 *arg0, void *arg1) {
    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        if (func_0012F8C8(arg0, 9, *(s16 *)(arg0 + 0x6C), 0x14, 0, 0.15f) != 0) {
            if (func_0012F938(arg1, 9) != 0) {
                *(s16 *)(arg0 + 0x6C) = 0;
                *(s16 *)(arg0 + 0x6E) += 1;
            }
        }
        break;
    case 1:
        if (*(s16 *)(arg0 + 0x6C) >= 0x10) {
            func_00131000((char *)arg0, func_0013BD28);
        }
        break;
    }
}

extern void func_0012B238(void);

/* ER-049: clone of func_0014A940, placed by tools/clones.py (callee name is the only change). Tail call (`j`); reading Unconfirmed. */
void func_0013C318(void) {
    func_0012B238();
}

extern s32 func_0013C450(void **arg0);
extern void func_0013C4E0(void *);
extern s32 func_0014FF38(void *arg0, s32 arg1);

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013C320(void **arg0) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        if (func_0013C450(arg0) != 0) {
            func_0013C4E0(arg0);
        }
    }
    if (func_0014FF38(arg0, 3) != 0) {
        func_00131000((s8 *) arg0, func_0013B840);
    }
}

extern s32 func_0014FE10(void *, s32);

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain), declarations aligned with the file by hand; names, types and
   offsets are Unconfirmed readings. */
void func_0013C390(void *arg0, s32 arg1) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        if (func_0013C450(arg0) != 0) {
            func_0013C4E0(arg0);
        }
    }
    func_0014FE10(arg0, arg1);
}

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain), declarations aligned with the file by hand; names, types and
   offsets are Unconfirmed readings. */
void func_0013C3E8(char *arg0) {
    void *temp_3;

    if (func_0012F8C8(arg0, 1, (s32) *(s16 *)((char *)arg0 + 0x6C), 0xA, 0, 0.1f) != 0) {
        temp_3 = *(void **)arg0;
        *(u8 *)((char *)temp_3 + 0x147) = (u8) (*(u8 *)((char *)temp_3 + 0x147) & 0xFE);
    }
}

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013C438(void **arg0, s32 arg1) {
    *(s8 *)((char *)(*(void **)((char *)(*arg0) + 0xE0)) + 0xA78) = (s8) (arg1 == 0);
}

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0013C450(void **arg0) {
    return *(u8 *)((char *)(*(void **)((char *)(*arg0) + 0xE0)) + 0xA78) == 0;
}

extern void *func_0012C360(void *, s32, s32, s32, void *);

/* ER-189: by hand (m2c had it void with no float parameter); returns func_0012C360's value, which func_0013C4E0 uses.
   The xE0 load first (ordersearch perm). Names, types and offsets are Unconfirmed readings. */
void* func_0013C468(void **arg0, f32 dy) {
    f32 v[4];
    char *p;
    char *q;

    func_0013C438(arg0, 0);
    p = *(char **)arg0;
    q = *(char **)(p + 0xE0) + 0xA30;
    v[0] = *(f32 *)(p + 0xA0);
    v[1] = *(f32 *)(p + 0xA4) + dy;
    v[2] = *(f32 *)(p + 0xA8);
    v[3] = 0.0f;
    return func_0012C360(arg0, 0x85, 1, (s32)q, v);
}


/* ER-189: by hand: func_0013C468(arg0, 0.0f), then the record it returns gets x30 = 0.0f (the constant kept in $f20).
   Names, types and offsets are Unconfirmed readings. */
void func_0013C4E0(void *arg0) {
    f32 z = 0.0f;

    *(f32 *)((char *)func_0013C468(arg0, z) + 0x30) = z;
}

