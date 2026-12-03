#include "common.h"

typedef struct {
    char pad0[0x120];
    u16 x120;
    u16 x122;
    char pad124[0x40];
    u16 x164;
    char pad166[0x14];
    u8 x17A;
    u8 pad17B;
    u8 x17C;
    u8 pad17D;
    u8 x17E;
    u8 x17F;
    u8 x180;
    char pad181[0x3F];
} R1C0;

typedef struct {
    u8 x0;
    u8 x1;
    u8 x2;
    u8 x3;
} E4;

typedef struct {
    char pad0[0x102];
    u16 x102;
    char pad104[0x1C];
    u16 x120;
    u16 x122;
    E4 e[16];
    u16 x164;
    u16 pad166;
    s32 x168;
    s32 x16C;
    s32 x170;
    u8 x174[6];
    u8 x17A;
    u8 x17B;
    u8 x17C;
    u8 x17D;
    u8 x17E;
    u8 x17F;
    u8 x180;
    u8 x181;
    char pad182[0x3E];
} P1C0;

/* ER-192: the 0x24-byte block func_001D6780 fills and func_001CA8D8 copies to +0x100 (byte 0 tested, byte 1 >> 4 kept); Unconfirmed reading. */
typedef struct {
    u8 b[0x24];
} B24;

extern char D_01B72600[];
extern s32 func_001D6308(s32);
extern s32 func_001D6530(s32, s32, void *);
extern s32 func_001D6780(s32, s32, B24 *);

/* ER-192: by hand; `old` must be 64-bit (s64; `long` on this compiler) for the game's `andi 0xFF` before the compare, and the copy sits in an if block with one `return 1;` at the end. Names, types and offsets are Unconfirmed readings. */
s32 func_001CA8D8(P1C0 *arg0, s32 arg1, s32 arg2) {
    B24 buf;
    s64 old;
    s32 t;

    old = arg0->x17C;
    if (func_001D6780(arg1, arg2, &buf) == 0) {
        return 0;
    }
    if (buf.b[0] == 0) {
        t = buf.b[1] >> 4;
        arg0->x17C = t;
        if (old != 0 && (u8)t != old) {
            return -1;
        }
        *(B24 *)((char *)arg0 + 0x100) = buf;
        arg0->x102 = ~arg0->x102;
    }
    return 1;
}

/* ER-185: drafted with m2c (tools/m2c_bulk.py, ER-179 run), rewritten by hand; ER-192: the two cached flag-word locals
   dropped (this file is built with -fedge-lcm, ruling 3.21). Names, types and offsets are Unconfirmed readings. */
void func_001CA9A8(P1C0 *arg0) {
    s32 i;
    E4 *e;
    u16 m;

    arg0->x122 = 0;
    i = 0;
    do {
        e = &arg0->e[i];
        m = 1 << i;
        if (arg0->x164 & m) {
            if (!(arg0->x102 & m)) {
                e->x3 = 0;
            } else if (arg0->x120 & m) {
                arg0->x122 = m | arg0->x122;
                e->x3 = 1;
                e->x2 = e->x0;
            } else if (--e->x2 == 0) {
                arg0->x122 = m | arg0->x122;
                e->x3 = 2;
                e->x2 = e->x1;
            }
        }
        i++;
    } while (i < 16);
}

/* ER-185: drafted with m2c (tools/m2c_bulk.py, ER-179 run), rewritten by hand; names, types and offsets are Unconfirmed readings. ER-286: s32 as its caller declares it (text_001000C0); returning the callee's value keeps the call a jal (recipes 2.70). */
s32 func_001CAA58(s32 arg0) {
    R1C0 *p;

    D_01B72600[0xE00] = 0;
    D_01B72600[0xE01] = 0;
    p = (R1C0 *)D_01B72600;
    do {
        p->x120 = 0;
        p->x122 = 0;
        p->x164 = 0;
        p->x17A = 0;
        p->x17C = 0;
        p->x17E = 0xFF;
        p->x17F = 0xFF;
        p->x180 = 0;
        p++;
    } while ((s32)p < (s32)(D_01B72600 + 0xE00));
    return func_001D6308(arg0);
}

/* ER-185: drafted with m2c (tools/m2c_bulk.py, ER-179 run), rewritten by hand; names, types and offsets are Unconfirmed readings. */
s32 func_001CAAC0(s32 arg0, s32 arg1) {
    char *b = D_01B72600;
    char *f = b + 0xE00;

    f[arg0] |= 1 << arg1;
    return func_001D6530(arg0, arg1, b + ((arg0 * 4) + arg1) * 0x1C0);
}

extern s32 func_001D6810(s32, s32);
extern s32 func_001D6978(s32, s32);
extern s32 func_001D6A18(s32, s32, s32, s32);
extern s32 func_001D6BF0(s32, s32, s32, s32);
extern s32 func_001D6CF8(s32, s32, s32, u8);
extern s32 func_001D6DA8(s32, s32, u8 *);
extern s32 func_001D6E40(s32, s32, u8 *);
extern s32 func_001D7030(s32, s32);
extern s32 func_001D7060(s32, s32);
extern s32 func_001D7080(s32, s32);

/* ER-192: the flag byte at D_01B72600 + port + 0xE00 read as a field, so the address is built as (base + port) first (recipes 2.48); Unofficial type. */
typedef struct { char pad[0xE00]; u8 f; } F;

/* ER-192 drafted it, ER-283 read the reload registers, ER-318 placed it by hand (recipes 2.48, 2.80, 2.84). The pad state code, once per open
   port / slot. What the match needs: (1) the states 0xFF / 0xFE / 0xFD each hold their own copy of the actuator-alignment test and share
   the pad read through `read:` (cse carries the compare tree's 0xC8 into each copy, jump2's cross-jumping merges the three); (2) their
   early exits store x17E before x17A; (3) `d` is a cursor: it holds the block's base for the open-flag test, is advanced to the pad and
   set back to the base (a base pointer that is never set in the slot loop has its `d + port` moved out of that loop by gcse; a direct
   `D_01B72600 + port` is built as port + base); (4) `n` holds case 0xC8's loop count. Names, types and offsets are Unconfirmed
   readings; `d`, `n`, `read`, `buf`, `old`, `r`, `a`, `b` are Unofficial names. */
void func_001CAB10(void) {
    u8 buf[6];
    s32 port;
    s32 slot;
    P1C0 *p;
    s32 a;
    s32 b;
    s32 i;
    u16 old;
    s32 r;
    char *d;
    s32 n;

    d = D_01B72600;
    for (port = 0; port < 2; port++) {
        for (slot = 0; slot < 4; slot++) {
            if ((((F *)(d + port))->f >> slot) & 1) {
                d += ((port * 4) + slot) * 0x1C0;
                p = (P1C0 *)d;
                d = D_01B72600;
                p->x168 = func_001D6810(port, slot);
                if (p->x168 == 0) {
                    p->x17A = 0;
                }
                p->x16C = func_001D6978(port, slot);
                switch (p->x17A) {
                case 0:
                    p->x17E = 0xFF;
                    if (p->x168 != 0) {
                        a = func_001D6BF0(port, slot, 1, 0);
                        if (a != 0) {
                            b = func_001D6BF0(port, slot, 2, 0);
                            p->x17D = 0;
                            if (b > 0) {
                                a = b;
                            }
                            p->x181 = 0;
                            switch (a) {
                            case 2:
                            case 3:
                                break;
                            case 4:
                                p->x17A = 0x28;
                                break;
                            case 5:
                            case 6:
                                break;
                            case 7:
                                p->x17A = 0x46;
                                break;
                            case 0x100:
                                break;
                            case 0x200: /* ruling 3.9: the empty cases shape the compare tree (2, 3, 5, 6, 0x100 as the game tests them); this one must be 0x102 or more and its value is Unofficial (recipes 2.48) */
                                break;
                            }
                        }
                    }
                    break;
                case 0x28:
                case 0x46:
                    if (p->x17A != 0x28 || func_001D6BF0(port, slot, 4, -1) != 0) {
                        p->x17D |= 1;
                    }
                    p->x170 = func_001D6A18(port, slot, -1, 0);
                    if (p->x170 != 0) {
                        p->x17D |= 2;
                    }
                    if (func_001D7030(port, slot) == 1) {
                        p->x17D |= 4;
                    }
                    if ((p->x17D & 1) && (p->x17F == 1 || p->x17F == 2)) {
                        p->x17A = 0x6E;
                    } else if (p->x17F == 0) {
                        p->x17A = 0x64;
                    } else if (p->x17A == 0x28) {
                        p->x17A = -3;
                    } else {
                        p->x17A = -2;
                    }
                    break;
                case 0x64:
                    if (func_001D6CF8(port, slot, 0, p->x180) == 1) {
                        p->x17A = 0x65;
                    }
                    break;
                case 0x65:
                    if (p->x16C == 1) {
                        p->x17A = 0x64;
                    }
                    if (p->x16C == 0 && (p->x168 == 6 || p->x168 == 2)) {
                        p->x181 = 0;
                        p->x17A = -3;
                    }
                    break;
                case 0x6E:
                    if (func_001D6CF8(port, slot, 1, p->x180) == 1) {
                        p->x17A = 0x6F;
                    }
                    break;
                case 0x6F:
                    if (p->x16C == 1) {
                        p->x17A = 0x6E;
                    }
                    if (p->x16C == 0 && (p->x168 == 6 || p->x168 == 2)) {
                        p->x181 = 0;
                        if (func_001D7030(port, slot) == 1) {
                            p->x17D |= 4;
                        }
                        p->x17A = -2;
                    }
                    break;
                case 0x78:
                    if (func_001D7060(port, slot) == 1) {
                        p->x17A = 0x79;
                    }
                    break;
                case 0x79:
                    if (p->x16C == 1) {
                        p->x17A = 0x78;
                    }
                    if (p->x16C == 0 && (p->x168 == 6 || p->x168 == 2)) {
                        p->x17A = 0xFF;
                    }
                    break;
                case 0x82:
                    if (func_001D7080(port, slot) == 1) {
                        p->x17A = 0x83;
                    }
                    break;
                case 0x83:
                    if (p->x16C == 1) {
                        p->x17A = 0x82;
                    }
                    if (p->x16C == 0 && (p->x168 == 6 || p->x168 == 2)) {
                        p->x17A = -2;
                    }
                    break;
                case 0xC8:
                    for (i = 0; i < 6; i++) {
                        buf[i] = 0xFF;
                        p->x174[i] = 0;
                    }
                    n = p->x170;
                    for (i = 0; i < n; i++) {
                        buf[i] = i;
                    }
                    if (func_001D6E40(port, slot, buf) == 1) {
                        p->x17A++;
                    }
                    break;
                case 0xC9:
                    if (p->x16C == 1) {
                        p->x17A = 0xC8;
                    }
                    if (p->x16C == 0) {
                        p->x181 = 1;
                        p->x17A = p->x17B;
                    }
                    break;
                case 0xFF:
                    if (p->x17F == 2) {
                        p->x17F = 0xFF;
                    }
                    if (p->x17F < 2) {
                        p->x17E = 0xFF;
                        p->x17A = 0x82;
                        break;
                    }
                    p->x17E = 2;
                    if (p->x181 == 0 && (p->x17D & 2)) {
                        p->x17B = p->x17A;
                        p->x17A = 0xC8;
                        break;
                    }
                    goto read;
                case 0xFE:
                    if (p->x17F == 1) {
                        p->x17F = 0xFF;
                    }
                    if (p->x17F == 0) {
                        p->x17E = 0xFF;
                        p->x17A = 0;
                        break;
                    }
                    if (p->x17F == 2) {
                        p->x17E = 0xFF;
                        p->x17A = 0x78;
                        break;
                    }
                    p->x17E = 1;
                    if (p->x181 == 0 && (p->x17D & 2)) {
                        p->x17B = p->x17A;
                        p->x17A = 0xC8;
                        break;
                    }
                    goto read;
                case 0xFD:
                    if (p->x17F == 0) {
                        p->x17F = 0xFF;
                    }
                    if (p->x17F == 1 || p->x17F == 2) {
                        p->x17E = 0xFF;
                        p->x17A = 0;
                        break;
                    }
                    p->x17E = 0;
                    if (p->x181 == 0 && (p->x17D & 2)) {
                        p->x17B = p->x17A;
                        p->x17A = 0xC8;
                        break;
                    }
                read:
                    old = p->x102;
                    r = func_001CA8D8(p, port, slot);
                    if (r != 0) {
                        if (r == -1) {
                            p->x17A = 0;
                        }
                        p->x120 = p->x102 & ~old;
                        func_001CA9A8(p);
                        if ((p->x17D & 2) && p->x168 == 6) {
                            func_001D6DA8(port, slot, p->x174);
                        }
                    }
                    break;
                }
            }
        }
    }
}

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain), base pointer by hand (recipes 2.25); names, types and offsets are Unconfirmed readings. */
s32 func_001CB218(s32 arg0, s32 arg1) {
    char *p = D_01B72600 + ((arg0 * 4) + arg1) * 0x1C0;
    return *(s32 *)(p + 0x168);
}

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain), base pointer by hand (recipes 2.25); names, types and offsets are Unconfirmed readings. */
s32 func_001CB240(s32 arg0, s32 arg1) {
    char *p = D_01B72600 + ((arg0 * 4) + arg1) * 0x1C0;
    return *(s32 *)(p + 0x16C);
}

extern char D_01B72700[];

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void *func_001CB268(s32 arg0, s32 arg1) {
    return (((arg0 * 4) + arg1) * 0x1C0) + D_01B72700;
}

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain), base pointer by hand (recipes 2.25); names, types and offsets are Unconfirmed readings. */
u16 func_001CB288(s32 arg0, s32 arg1) {
    char *p = D_01B72600 + ((arg0 * 4) + arg1) * 0x1C0;
    return *(u16 *)(p + 0x102);
}

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain), base pointer by hand (recipes 2.25); names, types and offsets are Unconfirmed readings. */
u16 func_001CB2B0(s32 arg0, s32 arg1) {
    char *p = D_01B72600 + ((arg0 * 4) + arg1) * 0x1C0;
    return *(u16 *)(p + 0x120);
}

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain), base pointer by hand (recipes 2.25); names, types and offsets are Unconfirmed readings. */
u16 func_001CB2D8(s32 arg0, s32 arg1) {
    char *p = D_01B72600 + ((arg0 * 4) + arg1) * 0x1C0;
    return *(u16 *)(p + 0x122);
}

/* ER-179: drafted with m2c (tools/m2c_bulk.py, narrow parameters arg2-arg4 u16, ER-172), rewritten as plain C by hand (`|= arg2` gives the game's `or` operand order); names, types and offsets are Unconfirmed readings. */
void func_001CB300(s32 arg0, s32 arg1, u16 arg2, u16 arg3, u16 arg4) {
    s32 temp_2;
    s32 var_11;
    s8 *var_10;
    s8 *var_3;
    s8 *var_5;
    s8 *var_9;
    char *temp_4;

    var_11 = 0;
    temp_4 = (((arg0 * 4) + arg1) * 0x1C0) + D_01B72600;
    var_10 = temp_4 + 0x124;
    var_9 = temp_4 + 0x127;
    var_5 = temp_4 + 0x126;
    var_3 = temp_4 + 0x125;
    *(u16 *)(temp_4 + 0x164) |= arg2;
    do {
        temp_2 = arg2 >> var_11;
        var_11 += 1;
        if (temp_2 & 1) {
            *var_10 = arg3;
            *var_3 = arg4;
            *var_5 = 0;
            *var_9 = 0;
        }
        var_9 += 4;
        var_5 += 4;
        var_3 += 4;
        var_10 += 4;
    } while (var_11 < 0x10);
}

/* ER-179: drafted with m2c (tools/m2c_bulk.py --plain, narrow parameter arg2 u16, ER-172); names, types and offsets are Unconfirmed readings. */
void func_001CB388(s32 arg0, s32 arg1, u16 arg2) {
    void *temp_4;

    temp_4 = (((arg0 * 4) + arg1) * 0x1C0) + ((char *)D_01B72600);
    *(u16 *)((char *)temp_4 + 0x164) = (u16) (*(u16 *)((char *)temp_4 + 0x164) & ~arg2);
}

/* ER-185: drafted with m2c (tools/m2c_bulk.py, ER-179 run), rewritten by hand; names, types and offsets are Unconfirmed readings. */
void func_001CB3C0(s32 arg0, s32 arg1, u8 *arg2) {
    char *p = D_01B72600 + ((arg0 * 4) + arg1) * 0x1C0;
    char *d = p + 0x174;
    s32 i;

    for (i = 0; i < 6; i++) {
        d[i] = arg2[i];
    }
}

/* ER-185: drafted with m2c (tools/m2c_bulk.py, ER-179 run), rewritten by hand; names, types and offsets are Unconfirmed readings. */
void func_001CB410(s32 arg0, s32 arg1, u8 arg2) {
    char *p = D_01B72600 + ((arg0 * 4) + arg1) * 0x1C0;

    if (arg2 != 0) {
        p[0x174] = 1;
    } else {
        p[0x174] = 0;
    }
    p[0x175] = arg2;
}

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
void func_001CB450(s32 arg0, s32 arg1, s8 arg2) {
    void *temp_4;

    temp_4 = (((arg0 * 4) + arg1) * 0x1C0) + D_01B72600;
    *(s8 *)((char *)temp_4 + 0x180) = arg2;
    *(s8 *)((char *)temp_4 + 0x17F) = 0;
}

/* ER-185: drafted with m2c (tools/m2c_bulk.py, ER-179 run), rewritten by hand; names, types and offsets are Unconfirmed readings. */
s32 func_001CB478(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_4;

    temp_4 = (((arg0 * 4) + arg1) * 0x1C0) + D_01B72600;
    if (!(*(u8 *)((char *)temp_4 + 0x17D) & 1)) {
        return 0;
    }
    *(s8 *)((char *)temp_4 + 0x180) = arg2;
    *(s8 *)((char *)temp_4 + 0x17F) = 1;
    return 1;
}

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain); names, types and offsets are Unconfirmed readings. */
s32 func_001CB4C0(s32 arg0, s32 arg1) {
    void *temp_4;

    temp_4 = (((arg0 * 4) + arg1) * 0x1C0) + D_01B72600;
    if (!(*(u8 *)((char *)temp_4 + 0x17D) & 4)) {
        return 0;
    }
    *(s8 *)((char *)temp_4 + 0x17F) = 2;
    return 1;
}

/* ER-154: drafted with m2c (tools/m2c_bulk.py --plain), base pointer by hand (recipes 2.25); names, types and offsets are Unconfirmed readings. */
u8 func_001CB500(s32 arg0, s32 arg1) {
    char *p = D_01B72600 + ((arg0 * 4) + arg1) * 0x1C0;
    return *(u8 *)(p + 0x17E);
}
