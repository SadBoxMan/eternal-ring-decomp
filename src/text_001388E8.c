#include "common.h"

/* ER-024: this file's .sdata (docs/build.md 3.2) */
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA08);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA0C);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA14);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA18);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA1C);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA20);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA24);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA28);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA2C);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA30);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA38);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA3C);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA40);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA44);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA48);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA4C);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA50);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA54);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA58);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA5C);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA60);
INCLUDE_SDATA("asm/nonmatchings/text_001388E8", D_0035BA64);

/* ER-024: this file's .data (docs/build.md 3.2) */
INCLUDE_DATA("asm/nonmatchings/text_001388E8", D_0032FE68);
INCLUDE_DATA("asm/nonmatchings/text_001388E8", D_0032FE78);

extern void func_0012F978(void *arg0, s32 arg1, s8 arg2);
extern void func_00131000(char *, void *);
extern void func_001389B8(s8 *arg0);
extern void func_00139050(s8 *arg0);
extern void func_001390E8(void *arg0);
extern void func_001390F8(void *arg0, s32 arg1);
extern void func_00139170(void **, void *);
extern void func_00139488(void *arg0, void *arg1);
extern void func_00139C98(void *arg0, s32 arg1);

/* ER-289: from an m2c draft rescored by ER-265 / ER-286; statement order by ordersearch climb (recipes 2.72).
   Names, types and offsets are Unconfirmed readings. */
void func_001388E8(s8 *arg0) {
    (*(void (**)(s8 *))((char *)arg0 + 0xC4)) = func_00139050;
    (*(s8 *)((char *)arg0 + 0xC)) = 1;
    (*(s8 *)((char *)arg0 + 0xB)) = 0;
    (*(s8 *)((char *)arg0 + 0xD)) = 0;
    (*(s8 *)((char *)arg0 + 0xE)) = 0;
    (*(s32 *)((char *)arg0 + 0x44)) = 0;
    (*(void (**)(s8 *))((char *)arg0 + 0xC8)) = func_00139050;
    (*(void (**)(void *))((char *)arg0 + 0xF8)) = func_001390E8;
    (*(void (**)(void *, void *))((char *)arg0 + 0xC0)) = func_00139488;
    (*(void (**)(void *, s32))((char *)arg0 + 0xCC)) = func_001390F8;
    func_0012F978((*(void **)((char *)arg0 + 0)), 0x11, 2);
    func_0012F978((*(void **)((char *)arg0 + 0)), 0x10, 2);
    func_0012F978((*(void **)((char *)arg0 + 0)), 0x12, 2);
    (*(s8 *)((char *)((*(void **)((char *)((*(void **)((char *)arg0 + 0))) + 0xE0))) + 0xA88)) = 1;
    func_00131000(arg0, func_001389B8);
    func_00139C98(arg0, (s32) func_00139170);
}

extern void * func_00139B38(s8 *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5);
extern void func_00138D50(s8 *, void *);
extern void func_00138BE0(s8 *, s32);
extern s32 func_0012F8C8(s8 *, s32, s32, s32, s32, f32);

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001389B8(s8 *arg0) {
    if (func_00139B38(arg0, func_00138D50, func_00138BE0, func_00138BE0, func_00138BE0, NULL) == NULL) {
        func_0012F8C8(arg0, 0, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x14, 1, 0.1f);
    }
}

extern s32 func_00139608(s8 *arg0, s32 arg1);
extern int func_0012E568(int, int);
extern void func_00139640(void *arg0);
extern s32 func_00139650(s8 *, s32);
extern void func_001389B8();
extern void func_00138CB0();
extern void func_00138D50();
extern s32 func_00139AF8(s8 *);

/* ER-072: two jump tables (5 entries each) by hand from the m2c draft. A state handler (a reading): counts down
   +0x14 each frame and steps the state at +0x6E; state 2 switches on func_00139AF8's choice to leave for
   func_00138D50 / func_00138CB0 / func_001389B8 or go to state 3. Names, types and offsets Unconfirmed. */
void func_00138A20(s8 *arg0, s32 arg1) {
    *(s8 *)(arg0 + 0xB) = 1;
    *(s32 *)(arg0 + 0x14) -= 1;
    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        if (func_00139608(arg0, *(s16 *)(arg0 + 0x6C)) != 0) {
            *(s32 *)(arg0 + 0x14) = func_0012E568(0x4B0, 0x708);
            *(s16 *)(arg0 + 0x6E) = 1;
        }
        break;
    case 1:
        *(s32 *)(arg0 + 0x10) = func_0012E568(0x1E, 0x78);
        *(s16 *)(arg0 + 0x6E) = 2;
    case 2:
        *(s32 *)(arg0 + 0x10) -= 1;
        switch (func_00139AF8(arg0)) {
        case 0:
            func_00131000(arg0, func_00138D50);
            break;
        case 1:
            if (*(s16 *)(arg0 + 0x6C) < 0x79) {
                *(s16 *)(arg0 + 0x6E) = 3;
            } else {
                func_00131000(arg0, func_00138CB0);
            }
            break;
        case 2:
            if (*(s32 *)(arg0 + 0x14) < 0) {
                func_00131000(arg0, func_00138CB0);
            } else if (*(s32 *)(arg0 + 0x10) < 0) {
                *(s16 *)(arg0 + 0x6E) = 3;
            }
            break;
        case 3:
            *(s16 *)(arg0 + 0x6E) = 3;
            break;
        case 4:
            func_00131000(arg0, func_001389B8);
            break;
        }
        break;
    case 3:
        if (*(s32 *)(arg0 + 0x44) != 0) {
            func_00131000(arg0, func_00138CB0);
            return;
        }
        func_00139640(arg0);
        *(s16 *)(arg0 + 0x6E) = 4;
    case 4:
        if (func_00139650(arg0, arg1) != 0) {
            *(s16 *)(arg0 + 0x6E) = 1;
        }
        break;
    }
}

void func_00138A20(s8 *arg0, s32 arg1);

/* ER-078: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00138BE0(s8 *arg0, s32 arg1) {
    s16 temp_3;

    *(s8 *)((char *)arg0 + 0xB) = 1;
    temp_3 = *(s16 *)((char *)arg0 + 0x6E);
    switch (temp_3) {                               /* irregular */
    case 0:
        if (func_00139608(arg0, (s32) *(s16 *)((char *)arg0 + 0x6C)) != 0) {
            func_00139640(arg0);
            *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
        }
        return;
    case 1:
        if (func_00139650(arg0, arg1) != 0) {
            if ((func_00139B38(arg0, func_00138D50, func_00138CB0, func_00138A20, NULL, func_001389B8) == NULL) && (*(s32 *)((char *)arg0 + 0x44) != 0)) {
                func_00131000(arg0, func_00138CB0);
            }
        }
        break;
    }
}

void func_001397D0(void *arg0);
extern s32 func_001397E0(s8 *arg0, s8 *arg1);
extern void func_00138E90();

/* ER-301: by hand from the m2c draft: the state switch with case 0 falling into case 1 and a break (the last call a
   sibling j, recipes 2.72). Names, types and offsets are Unconfirmed readings. */
void func_00138CB0(s8 *arg0, void *arg1) {
    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        func_001397D0(arg0);
        *(s16 *)(arg0 + 0x6E) += 1;
    case 1:
        if (func_001397E0(arg0, (s8 *)arg1) != 0) {
            func_00139B38(arg0, func_00138E90, NULL, NULL, NULL, func_001389B8);
        }
        break;
    }
}

extern s32 func_0012F938(void *arg0, s32 arg1);
extern void func_0012F9C0(void **, s32);
extern s32 func_0012FC38(void **, s32, s32, s32);
extern f32 func_00139560(void *arg0, s32 arg1, f32 fparg0);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain), fixed by hand; names, types and offsets are Unconfirmed readings. */
void func_00138D50(s8 *arg0, void *arg1) {
    s16 temp_2;

    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(u16 *)((char *)arg0 + 0x74) = 0U;
        *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
        *(s8 *)((char *)arg0 + 8) = 0;
    }
    if (func_0012F8C8(arg0, 8, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x14, 0, 0.15f) != 0) {
        *(s8 *)((char *)arg0 + 0xC) = 1;
        if (*(u16 *)((char *)(*(void **)((char *)arg1 + 0xE0)) + 0x26C) == 1) {
            func_0012F9C0(arg0, 2);
        }
        if (*(s8 *)((char *)arg0 + 8) == 0) {
            if (func_0012FC38(arg0, 0, 0, 0x1E) != 0) {
                *(s8 *)((char *)arg0 + 8) = 1;
            }
        }
        if (func_0012F938(arg1, 8) != 0) {
            *(s16 *)((char *)arg0 + 0x74) += 1;
            if (*(s16 *)((char *)arg0 + 0x74) >= 0x14) {
                *(s32 *)((char *)arg0 + 0x44) = 0;
                func_00131000((s8 *) arg0, func_00138A20);
                return;
            }
        }
        return;
    }
    func_00139560(arg0, (s32) arg1, 10.0f);
}

extern f32 D_0035BA4C;
extern f32 D_0035BA50;
extern f32 D_0035BA54;
extern f32 D_0035BA58;
extern f32 func_0012D3E8(void *, void *, f32);
extern s32 func_0012D9B8(void *, f32);
extern s32 func_0012F7E0(s32, s32, s32);
extern f32 func_001302C8(void *);
extern f32 func_00130BF8(char *, f32);
extern void func_00130CE0(char *, float);
extern s32 func_00130FE0(char *arg0, void *arg1);
extern void func_00139C28(void **arg0, s32 arg1, s32 arg2);

/* ER-321: ER-301 part 2's helper draft (bP, 6 words); func_0012D3E8 declared f32 (void *, void *, f32) as its
   definition in text_001000C0 says, which keeps case 0's registers as the game's (found by flip2.py). Names, types
   and offsets are Unconfirmed readings. */
void func_00138E90(s8 *arg0, s32 arg1) {
    f32 a;
    f32 b;

    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        if (1.5707964f <= func_001302C8(arg0)) {
            func_00130FE0((char *)arg0, func_00138CB0);
            return;
        }
        func_0012F9C0((void **)arg0, 2);
        *(s8 *)(arg0 + 8) = 0;
        func_00130CE0((char *)arg0, 10.0f);
        func_0012F7E0(arg1, 9, 0);
        func_0012D3E8(arg0, *(void **)(arg0 + 0x130), D_0035BA4C);
        *(u8 *)(arg0 + 0x5A) |= 8;
        *(s16 *)(arg0 + 0x6E) = *(s16 *)(arg0 + 0x6E) + 1;
        a = D_0035BA54;
        b = D_0035BA58;
        *(f32 *)(arg0 + 0xB0) = b;
        *(f32 *)(arg0 + 0x94) = -a;
    case 1:
        func_00130BF8((char *)arg0, D_0035BA50);
        *(f32 *)(arg0 + 0x94) = *(f32 *)(arg0 + 0x94) + *(f32 *)(arg0 + 0xB0);
        if (*(s8 *)(arg0 + 8) == 0 && func_0012FC38((void **)arg0, 1, 0x17, 0x2D) != 0) {
            *(s8 *)(arg0 + 8) = 1;
        }
        if (func_0012D9B8(arg0, *(f32 *)(arg0 + 0x94)) != 0) {
            *(f32 *)(arg0 + 0x94) = 0.0f;
            *(u8 *)(arg0 + 0x5A) &= 0xF7;
            *(s16 *)(arg0 + 0x6E) = *(s16 *)(arg0 + 0x6E) + 1;
        }
        break;
    case 2:
        if (func_0012F8C8(arg0, 0xC, *(s16 *)(arg0 + 0x6C), 0x3C, 0, 0.25f) != 0) {
            *(s32 *)(arg0 + 0x44) = 0;
            func_00131000((char *)arg0, func_00138A20);
        }
        break;
    }
    func_00139C28((void **)arg0, 0x2C, 0x37);
}

extern void func_00139450(void **);
extern s32 func_0014FF38(void *arg0, s32 arg1);
extern void func_00138CB0(s8 *, void *);

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00139050(s8 *arg0) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(s8 *)((char *)arg0 + 0xD) = 0;
        *(s8 *)((char *)arg0 + 0xE) = 0;
        func_00139C98(arg0, (s32) func_00139450);
    }
    if (func_0014FF38(arg0, 3) != 0) {
        func_00139C98(arg0, (s32) func_00139170);
        func_00139B38(arg0, func_00138D50, func_00138CB0, func_00138CB0, func_00138CB0, func_001389B8);
    }
}

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001390E8(void *arg0) {
    *(s32 *)((char *)arg0 + 0x44) = 1;
}

void func_00139148(void);
extern s32 func_0014FE10(void *, s32);

/* ER-078: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001390F8(void *arg0, s32 arg1) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(s8 *)((char *)arg0 + 0xD) = 0;
        *(s8 *)((char *)arg0 + 0xE) = 0;
        func_00139C98(arg0, (s32) func_00139148);
    }
    func_0014FE10(arg0, arg1);
}

void func_00139148(void) {
}

extern s32 func_0012B890(void **arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4, f32 fparg0, s32 arg5);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00139150(void **arg0) {
    func_0012B890(arg0, 1, 0, *(s32 *)((char *)arg0 + 0x2C), 0x14, 0.1f, 1);
}

extern s32 func_0012B6B0(void **arg0, s32 arg1, s32 arg2, f32 fparg0, s32 arg3);
extern float func_0012CD08(void *a0, int idx, void *a2);
extern void func_001392A8(void **arg0, void *arg1);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; fabs as 0.0 - d; the .rodata double
   D_00354788 as the promoted float literal 0.34906587f (ruling 3.10; its INCLUDE_RODATA line dropped). Names, types
   and offsets are Unconfirmed readings. */
void func_00139170(void **arg0, void *arg1) {
    f32 a;
    double d;

    func_0012B6B0(arg0, 1, 0, 0.2f, 0);
    *(s8 *)((char *)arg0 + 0xE) = 1;
    if (*(s32 *)((char *)arg0 + 0x28) == 0) {
        *(s32 *)((char *)arg0 + 0x24) = func_0012E568(0x3C, 0xB4);
        *(s32 *)((char *)arg0 + 0x28) = *(s32 *)((char *)arg0 + 0x28) + 1;
    }
    *(s32 *)((char *)arg0 + 0x24) = *(s32 *)((char *)arg0 + 0x24) - 1;
    if (*(s32 *)((char *)arg0 + 0x24) < 0 && *(s8 *)((char *)arg0 + 0xB) != 0) {
        a = func_0012CD08(arg1, 0x11, *(void **)((char *)arg0 + 0x130)) + 6.2831855f;
        d = (a - (f32)(s32)(a / 6.2831855f) * 6.2831855f) - 3.1415927f;
        if (d < 0.0) {
            d = 0.0 - d;
        }
        if (d <= 0.34906587f) {
            func_00139C98(arg0, (s32)func_001392A8);
        }
    }
}

extern void func_0012C3E8(void *, s32, s32, s32, f32, f32);
extern f32 func_0012E6B8(f32, f32);
extern s32 func_0012BA30(void *, s32, s32);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001392A8(void **arg0, void *arg1) {
    s32 var_18;
    s32 var_19;
    u16 temp_3;
    void *temp_16;

    var_18 = *(s32 *)((char *)arg0 + 0x28);
    var_19 = *(s32 *)((char *)arg0 + 0x2C);
    switch (var_18) {                               /* irregular */
    case 0:
        if (*(s8 *)((char *)arg0 + 0xB) == 0) {
            func_00139C98(arg0, (s32) func_00139170);
            return;
        }
        if (func_0012B890(arg0, 1, 0xB, var_19, 0x14, 0.1f, 0) != 0) {
            var_19 = 0;
            var_18 = 1;
        }
    default:
        *(s32 *)((char *)arg0 + 0x28) = var_18;
        *(s32 *)((char *)arg0 + 0x2C) = var_19;
        return;
    case 1:
        temp_16 = *(void **)((char *)arg1 + 0xE0);
        temp_3 = *(u16 *)((char *)temp_16 + 0xB2C);
        if (temp_3 == 0x28) {
            func_0012F9C0(arg0, 3);
        } else if (temp_3 == 0x2D) {
            func_0012C3E8(arg0, 0x84, 2, (s32) (temp_16 + 0xB70), 0.0f, func_0012E6B8(0.0f, 100.0f));
        } else if (func_0012BA30(arg1, 1, 0xB) != 0) {
            var_19 = 0;
            var_18 = 2;
        }
        /* Duplicate return node #24. Try simplifying control flow for better match */
        *(s32 *)((char *)arg0 + 0x28) = var_18;
        *(s32 *)((char *)arg0 + 0x2C) = var_19;
        return;
    case 2:
        if (var_19 >= 0x1E) {
            func_00139C98(arg0, (s32) func_00139170);
            return;
        }
        /* Duplicate return node #24. Try simplifying control flow for better match */
        *(s32 *)((char *)arg0 + 0x28) = var_18;
        *(s32 *)((char *)arg0 + 0x2C) = var_19;
        return;
    }
}


/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00139450(void **arg0) {
    if (*(s32 *)((char *)arg0 + 0x28) == 0) {
        *(s32 *)((char *)arg0 + 0x28) = 1;
        *(s8 *)((char *)arg0 + 0xE) = 0;
        *(u8 *)((char *)arg0 + 0x5A) = (u8) (*(u8 *)((char *)arg0 + 0x5A) & 0xF7);
    }
    func_0012B6B0(arg0, 1, 3, 0.3f, 0);
}

void func_0012B218(void *arg0, s32 arg1);
void func_0012C788(void *arg0);
void func_00139A70(void *, void *);
void func_00139AD0(void *arg0, void *arg1);
void func_001C9B18(void *, void *);

/* ER-189: m2c draft by hand: the x4C callback called with arg0 (a reading: $a0 still holds it at the jalr; Unconfirmed)
   gives the game's registers. Names, types and offsets are Unconfirmed readings. */
void func_00139488(void *arg0, void *arg1) {
    s32 sp[8];

    (*(s32 *)((char *)arg0 + 0x2C)) = (s32) ((*(s32 *)((char *)arg0 + 0x2C)) + 1);
    (*(void (**)(void *))((char *)arg0 + 0x4C))(arg0);
    func_001C9B18(sp, (*(char **)((char *)arg1 + 0xE0)) + 0x2D0);
    func_001C9B18(&sp[4], (*(char **)((char *)arg1 + 0xE0)) + 0xA50);
    (*(s8 *)((char *)((*(void **)((char *)arg1 + 0xE0))) + 0x308)) = (s8) ((*(s8 *)((char *)arg0 + 0xD)) != 0);
    func_0012B218(arg0, 1);
    func_0012B218(arg0, 2);
    func_0012C788(arg1);
    if ((*(s8 *)((char *)arg0 + 0xD)) != 0) {
        func_00139A70(arg0, arg1);
    }
    if ((*(s8 *)((char *)arg0 + 0xE)) != 0) {
        func_001C9B18((*(char **)((char *)arg1 + 0xE0)) + 0xA50, &sp[4]);
        func_00139AD0(arg0, arg1);
    }
    (*(s8 *)((char *)arg0 + 0xB)) = 0;
}

extern float func_00130378(char *, s32);
extern float func_0012E820(char *, float, float);
extern f32 D_0035BA30;

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
f32 func_00139560(void *arg0, s32 arg1, f32 fparg0) {
    f32 temp_f20;
    f32 temp_f20_2;

    temp_f20_2 = func_00130378(arg1 + 0x90, *(s32 *)((char *)arg0 + 0x130)) + 6.2831855f;
    temp_f20 = (temp_f20_2 - ((f32) (s32) (temp_f20_2 / 6.2831855f) * 6.2831855f)) - 3.1415927f;
    func_0012E820(arg1 + 0xA4, temp_f20 + ((D_0035BA30 * 3.1415927f) / 180.0f), fparg0);
    return temp_f20;
}

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_00139608(s8 *arg0, s32 arg1) {
    return func_0012F8C8(arg0, (*(s8 *)((char *)arg0 + 0xC) == 0) ? 0 : 0xA, arg1, 0x14, 1, 0.2f);
}

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00139640(void *arg0) {
    *(s32 *)((char *)arg0 + 0x1C) = 0;
    *(s32 *)((char *)arg0 + 0x20) = 0;
}

extern void func_00130848(s8 **, f32);
extern f32 func_00130AD0(s8 *, f32, f32);
extern f32 D_0035BA18;
extern f32 D_0035BA1C;
extern f32 D_0035BA20;
extern f32 D_0035BA24;
extern f32 D_0035BA28;
extern f32 D_0035BA2C;

/* ER-159: by hand from m2c; names, types and offsets are Unconfirmed readings. `state = 1` after the call (the game
   fills the jal slot with it); the two closing stores are written x1C then x20 (the game stores x20 first). */
s32 func_00139650(s8 *arg0, s32 arg1) {
    s32 state;
    s32 count;
    s32 mode;
    s32 ret;

    ret = 0;
    state = *(s32 *)(arg0 + 0x1C);
    mode = (*(s8 *)(arg0 + 0xC) != 0) ? 0xF : 1;
    count = *(s32 *)(arg0 + 0x20) + 1;
    switch (state) {
    case 0:
        func_00130848((s8 **)arg0, D_0035BA20);
        state = 1;
    case 1:
        func_00139560(arg0, arg1, 20.0f);
        func_00130AD0(arg0, D_0035BA24, D_0035BA28);
        if (func_0012F8C8(arg0, mode, count, (s16)D_0035BA18, 0, D_0035BA1C) != 0) {
            if (*(u16 *)(*(char **)(arg1 + 0xE0) + 0x26C) == 0x1E) {
                state = 2;
            }
        }
        break;
    case 2:
        func_00139560(arg0, arg1, 50.0f);
        func_00130BF8(arg0, D_0035BA2C);
        if (func_0012F938((void *)arg1, mode) != 0) {
            func_0012F9C0((void **)arg0, 4);
            state = 0;
            func_0012F9C0((void **)arg0, 5);
            count = 0;
            ret = 1;
            *(u8 *)(arg0 + 0xC) ^= 1;
        }
        break;
    }
    *(s32 *)(arg0 + 0x1C) = state;
    *(s32 *)(arg0 + 0x20) = count;
    return ret;
}

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001397D0(void *arg0) {
    *(s32 *)((char *)arg0 + 0x1C) = 0;
    *(s32 *)((char *)arg0 + 0x20) = 0;
}

extern f32 func_001E3DE0(f32);
extern f32 func_001E3EC8(f32);
extern f32 func_00130B60(void *, float);
float func_001399B8(char *a0, char *a1, float f);
void func_00139C28(void **arg0, s32 arg1, s32 arg2);
extern f32 D_0035BA38;
extern f32 D_0035BA3C;
extern f32 D_0035BA40;
extern f32 D_0035BA44;
extern f32 D_0035BA48;

/* ER-159: by hand from m2c; names, types and offsets are Unconfirmed readings. func_0012E820 declared float (as the
   game returns it) and func_00130CE0 void (as the file has it) give the game's registers; the constant 1.5707964f
   written inline in both calls (a temp moves its load ahead of the x48 load). */
s32 func_001397E0(s8 *arg0, s8 *arg1) {
    s32 state;
    s32 count;
    s32 ret;

    ret = 0;
    state = *(s32 *)(arg0 + 0x1C);
    count = *(s32 *)(arg0 + 0x20) + 1;
    switch (state) {
    case 0:
        *(f32 *)(arg0 + 0x48) = func_001399B8(arg0, arg1, (D_0035BA38 * 3.1415927f) / 180.0f);
        state = 1;
    case 1:
        func_0012E820(arg1 + 0xA4, *(f32 *)(arg0 + 0x48), 8.0f);
        if (func_0012F8C8(arg0, 0xE, count, (s16)D_0035BA3C, 0, 0.3f) != 0) {
            state += 1;
            count = 0;
            *(f32 *)(arg0 + 0x90) = -func_001E3DE0(1.5707964f - *(f32 *)(arg0 + 0x48)) * D_0035BA40;
            *(f32 *)(arg0 + 0x98) = -func_001E3EC8(1.5707964f - *(f32 *)(arg0 + 0x48)) * D_0035BA40;
        }
        break;
    case 2:
        func_00130B60(arg0, D_0035BA44);
        func_0012E820(arg1 + 0xA4, *(f32 *)(arg0 + 0x48), 20.0f);
        if (count >= 0x19) {
            state = 3;
        }
        break;
    case 3:
        func_00130B60(arg0, D_0035BA48);
        func_00130CE0(arg0, 15.0f);
        if (count >= 0x22) {
            state = 0;
            count = 0;
            ret = 1;
        }
        break;
    }
    *(s32 *)(arg0 + 0x1C) = state;
    *(s32 *)(arg0 + 0x20) = count;
    func_00139C28((void **)arg0, 0x19, 0x21);
    return ret;
}

extern float func_0012CE18(char *, char *);
extern float func_00130258(char *);
extern float func_00131608(float a, float b);

/* ER-041 (proven under make regress, put back for the file's owner), placed by ER-072: picks a turn of at most 60
   degrees toward a1 (a reading). Names and types Unconfirmed. */
float func_001399B8(char *a0, char *a1, float f) {
    float s, d;
    s = (func_0012CE18(a0, a1 + 0x90) < 0.0) ? -1.0f : 1.0f;
    d = func_00131608(func_00130258(a0), s * f);
    d = (d < -1.0471976f) ? -1.0471976f : ((1.0471976f < d) ? 1.0471976f : d);
    return func_00131608(*(float *)(a1 + 0xA4), d);
}

extern void func_0012DF30(void *arg0, s32 arg1, s32 arg2, void *arg3, f32 *arg4, f32 arg5);
extern f32 D_0032FE68[];
extern f32 D_0035BA08;
extern f32 D_0035BA14;

/* ER-189: by hand: the position goes to func_0012DF30 through a stack vector (m2c passed it as float arguments), as
   func_0013C468 does. Names, types and offsets are Unconfirmed readings. */
void func_00139A70(void *arg0, void *arg1) {
    f32 v[4];
    f32 *p;

    p = *(f32 **)((char *)arg0 + 0x130);
    v[0] = p[0];
    v[1] = p[1] + D_0035BA14;
    v[2] = p[2];
    v[3] = 0.0f;
    func_0012DF30(arg1, 4, 3, v, D_0032FE68, D_0035BA08);
}

extern f32 D_0032FE78[];
extern f32 D_0035BA0C;

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00139AD0(void *arg0, void *arg1) {
    func_0012DF30(arg1, 0x10, 3, *(void **)((char *)arg0 + 0x130), D_0032FE78, D_0035BA0C);
}

extern s32 func_00130780(s8 *);

/* ER-078: from the m2c draft, the two flag stores in game order. Names, types and offsets Unconfirmed. */
s32 func_00139AF8(s8 *arg0) {
    s32 n;

    n = func_00130780(arg0);
    if (n < 4) {
        *(s8 *)(arg0 + 0xD) = 1;
        *(s8 *)(arg0 + 0xE) = 1;
    }
    return n;
}


/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void* func_00139B38(s8 *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5) {
    u32 temp_2;

    temp_2 = func_00139AF8(arg0);
    switch (temp_2) {
    case 0:
        func_00131000(arg0, arg1);
        return arg1;
    case 1:
        func_00131000(arg0, arg2);
        return arg2;
    case 2:
        func_00131000(arg0, arg3);
        return arg3;
    case 3:
        func_00131000(arg0, arg4);
        return arg4;
    case 4:
        func_00131000(arg0, arg5);
        return arg5;
    default:
        return NULL;
    }
}


/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00139C28(void **arg0, s32 arg1, s32 arg2) {
    u16 temp_17;

    temp_17 = *(u16 *)((char *)(*(void **)((char *)(*arg0) + 0xE0)) + 0x26C);
    if (temp_17 == arg1) {
        func_0012F9C0(arg0, 4);
    }
    if (temp_17 == arg2) {
        func_0012F9C0(arg0, 5);
    }
}

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00139C98(void *arg0, s32 arg1) {
    *(s32 *)((char *)arg0 + 0x4C) = arg1;
    *(s32 *)((char *)arg0 + 0x2C) = 0;
    *(s32 *)((char *)arg0 + 0x28) = 0;
}

extern void func_00139D10();
extern void func_00139D28(s8 *, void *);
extern void func_0013A2C0(void);
extern void func_0013A2C8(s8 *arg0);
extern void func_0013A310(void *arg0);
extern void func_0013A368(void *arg0, s32 arg1);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain), fixed by hand; names, types and offsets are Unconfirmed readings. */
void func_00139CA8(s8 *arg0) {
    *(void (**)(s8 *))((char *)arg0 + 0xC4) = func_0013A2C8;
    *(void (**)(s8 *))((char *)arg0 + 0xC8) = func_0013A2C8;
    *(void (**)(void *))((char *)arg0 + 0xF8) = func_0013A310;
    *(void (**)())((char *)arg0 + 0xC0) = func_0013A2C0;
    *(void (**)(void *, s32))((char *)arg0 + 0xCC) = func_0013A368;
    if (*(u16 *)((char *)arg0 + 4) == 0x3D) {
        func_00131000(arg0, func_00139D10);
        return;
    }
    func_00131000(arg0, func_00139D28);
}

extern s32 func_0012F900(char *arg0, s32 arg1, s32 arg2, s16 arg3, s32 arg4, f32 arg5);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00139D10(s8 *arg0) {
    func_0012F900(arg0, 0, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x270F, 0, 0.01f);
}

extern int func_00131140(char *, void *, void *, void *, void *, void *);
extern s32 func_0012E5C0(s32 lo, s32 hi);
extern s32 func_0012F8A0(void **, s32, s32, f32 fparg0);
extern s32 func_0012DA68(void **, f32, f32, s32, s32);
extern void func_00139EE0(s8 *, void *);

/* ER-198: by hand from the m2c draft; the early exit written first, the call's value kept in a local until the
   arg1 +0xA4 copy is made (the game reads it before the halfword store), `--x > 0` for the s16 count (no ruling
   needed: the game's jal to func_00131000 comes out as written); func_0012E5C0 / func_0012F8A0 / func_0012DA68
   prototypes as other src/ files declare them; names, types and offsets are Unconfirmed readings. */
void func_00139D28(s8 *arg0, void *arg1) {
    s32 n;
    s32 r;
    f32 f;

    if (func_00131140(arg0, func_00139EE0, func_00139EE0, func_00139EE0, func_00139EE0, NULL) != 0) {
        return;
    }
    if (*(s16 *)(arg0 + 0x6E) == 0) {
        r = func_0012E568(0x78, 0xF0);
        *(f32 *)(arg0 + 0x30) = *(f32 *)((char *)arg1 + 0xA4);
        *(u16 *)(arg0 + 0x74) = r;
        f = (f32) func_0012E5C0(0x14, 0x46) * 3.1415927f;
        *(f32 *)(arg0 + 0x34) = f / 180.0f;
        *(s32 *)(arg0 + 0x10) = 0;
        *(s16 *)(arg0 + 0x6E) += 1;
    }
    if (--*(s16 *)(arg0 + 0x74) > 0) {
        func_0012F8A0((void **) arg0, 0, 1, 0.1f);
        *(s16 *)(arg0 + 0x6C) = 0;
    } else {
        *(u16 *)(arg0 + 0x74) = 0;
        if (func_0012F8C8(arg0, 9, *(s16 *)(arg0 + 0x6C), 6, 1, 0.3f) != 0) {
            n = *(s32 *)(arg0 + 0x10) + 1;
            *(s32 *)(arg0 + 0x10) = n;
            if (func_0012DA68((void **) arg0, *(f32 *)(arg0 + 0x30), *(f32 *)(arg0 + 0x34), n, 0x14) != 0) {
                func_00131000(arg0, func_00139D28);
            }
        }
    }
}

extern float func_00130D00(char *, float);

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_00139E70(s8 *arg0) {
    func_0012F8C8(arg0, 9, (s32) *(s16 *)((char *)arg0 + 0x6C), 6, 1, 0.3f);
    if (func_00130D00(arg0, 20.0f) <= 0.08726647f) {
        func_00131000(arg0, func_00139EE0);
    }
}

extern void func_0013A050();
extern void func_0013A1A0();
extern f32 D_0035BA5C;
extern f32 D_0035BA60;
extern f32 D_0035BA64;

/* ER-072: jump table (5 entries) by hand from the m2c draft. A state handler (a reading): unless func_00131140
   leaves, steps the counter at +0x6E through five states; states 1 and 3 fall through into 2 and 4, which wait for
   the value 11 / 44 at +0x8C of arg1's +0xE0 object. Names, types and offsets Unconfirmed. */
void func_00139EE0(s8 *arg0, void *arg1) {
    if (func_00131140(arg0, func_0013A1A0, NULL, NULL, NULL, func_0013A050) != 0) {
        return;
    }
    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        func_00130CE0(arg0, 25.0f);
        if (func_0012F8C8(arg0, 1, *(s16 *)(arg0 + 0x6C), 10, 1, 0.25f) != 0) {
            *(s16 *)(arg0 + 0x6E) += 1;
        }
        break;
    case 1:
        func_00130848((s8 **)arg0, D_0035BA5C);
        *(s16 *)(arg0 + 0x6E) += 1;
    case 2:
        func_00130CE0(arg0, 25.0f);
        func_00130AD0(arg0, D_0035BA60, D_0035BA64);
        if (*(u16 *)(*(char **)((char *)arg1 + 0xE0) + 0x8C) == 11) {
            *(s16 *)(arg0 + 0x6E) += 1;
        }
        break;
    case 3:
        func_00130848((s8 **)arg0, D_0035BA5C);
        *(s16 *)(arg0 + 0x6E) += 1;
    case 4:
        func_00130CE0(arg0, 25.0f);
        func_00130AD0(arg0, D_0035BA60, D_0035BA64);
        if (*(u16 *)(*(char **)((char *)arg1 + 0xE0) + 0x8C) == 44) {
            *(s16 *)(arg0 + 0x6E) = 1;
        }
        break;
    }
}

extern s32 func_0013A3B8(s8 *arg0);

/* ER-301: from an m2c draft (ER-265 / ER-286 / ER-289 rescores) by hand; the .rodata double D_003547C8 as the
   promoted float literal 0.17453293f (ruling 3.10; its INCLUDE_RODATA line dropped); the store order climbed.
   Names, types and offsets are Unconfirmed readings. */
void func_0013A050(s8 *arg0, void *arg1) {
    f32 a;
    double d;

    switch (*(s16 *)(arg0 + 0x6E)) {
    case 0:
        if (func_00131140((char *)arg0, func_0013A1A0, func_00139EE0, func_00139EE0, func_00139EE0, func_00139D28) != 0) {
            return;
        }
        func_0013A3B8(arg0);
        a = func_00130258((char *)arg0);
        d = a;
        if (d < 0.0) {
            d = 0.0 - d;
        }
        if (d >= 0.17453293f) {
            *(s16 *)(arg0 + 0x6E) = *(s16 *)(arg0 + 0x6E) + 1;
            *(f32 *)(arg0 + 0x30) = *(f32 *)((char *)arg1 + 0xA4);
            *(f32 *)(arg0 + 0x34) = a;
            *(s16 *)(arg0 + 0x6C) = 0;
            return;
        }
        break;
    case 1:
        func_0012F8C8(arg0, 9, *(s16 *)(arg0 + 0x6C), 6, 1, 0.3f);
        if (func_0012DA68((void **)arg0, *(f32 *)(arg0 + 0x30), *(f32 *)(arg0 + 0x34), *(s16 *)(arg0 + 0x6C), 0x28) != 0) {
            *(s16 *)(arg0 + 0x6E) = 0;
            *(s16 *)(arg0 + 0x6C) = 0;
        }
        break;
    }
}

extern void func_00139E70(s8 *arg0);

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain), fixed by hand; names, types and offsets are Unconfirmed readings. */
void func_0013A1A0(void **arg0, void *arg1) {
    s16 temp_2;

    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        *(u16 *)((char *)arg0 + 0x74) = 0U;
        *(s16 *)((char *)arg0 + 0x6E) = (s16) ((u16) *(s16 *)((char *)arg0 + 0x6E) + 1);
        *(s8 *)((char *)arg0 + 8) = 0;
    }
    if (func_0012F8C8(arg0, 8, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x14, 0, 0.15f) != 0) {
        if (*(u16 *)((char *)(*(void **)((char *)arg1 + 0xE0)) + 0x8C) == 0xF) {
            func_0012F9C0(arg0, 2);
        }
        if (*(s8 *)((char *)arg0 + 8) == 0) {
            if (func_0012FC38(arg0, 0, 0x13, 0x1C) != 0) {
                *(s8 *)((char *)arg0 + 8) = 1;
            }
        }
        if (func_0012F938(arg1, 8) != 0) {
            *(s16 *)((char *)arg0 + 0x74) += 1;
            if (*(s16 *)((char *)arg0 + 0x74) >= 0x1E) {
                func_00130FE0((s8 *) arg0, func_00139E70);
                return;
            }
        }
        return;
    }
    func_00130CE0((s8 *) arg0, 10.0f);
}

extern void func_0012B238(void);

/* ER-049: clone of func_0014A940, placed by tools/clones.py (callee name is the only change). Tail call (`j`); reading Unconfirmed. */
void func_0013A2C0(void) {
    func_0012B238();
}


/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013A2C8(s8 *arg0) {
    if (func_0014FF38(arg0, 3) != 0) {
        func_00131000(arg0, func_00139E70);
    }
}

extern s32 func_00131088(void *);
extern s32 func_0012FA68(void *);

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); the pass-through arg0 to func_00131088 and the callee
   prototypes aligned with the file by hand. Names, types and offsets are Unconfirmed readings. */
void func_0013A310(void *arg0) {
    if (func_00131088(arg0) == (s32) func_00139D10) {
        func_0012FA68(arg0);
        func_00131000(arg0, func_00139E70);
    }
}

extern s32 func_0012FEE0(s32, s32, s32);

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_0013A368(void *arg0, s32 arg1) {
    if (*(s16 *)((char *)arg0 + 0x6E) == 0) {
        func_0012FEE0(arg1, 0x13, 0);
    }
    func_0014FE10(arg0, arg1);
}

/* ER-072: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_0013A3B8(s8 *arg0) {
    s32 temp_2;
    void *temp_3;

    temp_2 = func_0012F8C8(arg0, 9, (s32) *(s16 *)((char *)arg0 + 0x6C), 0x14, 0, 0.1f);
    if (temp_2 != 0) {
        temp_3 = *(void **)arg0;
        *(u8 *)((char *)temp_3 + 0x147) = (u8) (*(u8 *)((char *)temp_3 + 0x147) & 0xFE);
    }
    return temp_2;
}

