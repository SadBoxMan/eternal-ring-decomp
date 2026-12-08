#include "libmpeg.h"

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
                func_001DC550("pack_header_field_flag needs to be '0' in PS\n");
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
