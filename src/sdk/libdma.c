#include "common.h"

/* ER-395: C by hand from the asm (recipes 2.110). Every T<address> / x<offset> name is Unofficial; types, prototypes and
   parameters are Unconfirmed readings. */
typedef struct {
    u32 b0 : 1;
    u32 p1 : 1;
    u32 b2 : 2;
    u32 p4 : 4;
    u32 b8 : 1;
    u32 p9 : 23;
} T001D4A68C;
typedef struct {
    T001D4A68C x0;
    u32 p4[3];
    u32 x10;
    u32 p14[3];
    u32 x20;
    u32 p24[3];
    u32 x30;
    u32 p34[3];
    u32 x40;
    u32 p44[3];
    u32 x50;
    u32 p54[11];
    u32 x80;
} T001D4A68;
typedef struct {
    u8 x0;
    u8 x1;
    u8 x2;
    u8 x3;
    u16 x4;
    u16 x6;
    u16 x8;
    u16 xA;
    void *xC;
    s32 x10;
} T001D4830;
extern T001D4A68 *D_00351290[];
extern s32 D_003512B8;
extern s32 D_003512D0[];
extern u8 D_003512F8[];
extern u8 D_00351308[];
extern u8 D_00351318[];
extern T001D4830 D_00351328;
extern s32 func_001E9C10();
s32 func_001D4830(T001D4830 *);
void func_001D46E0(u8 *, s32);
/* end of declarations */

void func_001D46E0(u8 *p, s32 n) {
    s32 i;

    for (i = n - 1; i != -1; i--) {
        *p++ = 0;
    }
}

T001D4A68* func_001D4718(u32 arg0) {
    if (arg0 < 10) {
        return D_00351290[arg0];
    }
    return 0;
}

s32 func_001D4740(s32 arg0) {
    T001D4830 env;
    /* ruling 3.16: DMA controller registers */
    s32 r = *(volatile u32 *)0x1000E000 & 1;
    s32 i;

    for (i = 0; i < 10; i++) {
        if (D_003512D0[i]) {
            T001D4A68 *d = D_00351290[i];

            *(u32 *)&d->x0 = 0;
            d->x30 = 0;
            d->x10 = 0;
            d->x50 = 0;
            d->x40 = 0;
            d->x80 = 0;
        }
    }
    *(volatile u32 *)0x1000E010 = 0xFF1F;
    *(volatile u32 *)0x1000E010 &= 0xFF1F0000;
    func_001D46E0((u8 *)&env, 0x14);
    func_001D4830(&env);
    if (arg0 == 1) {
        *(volatile u32 *)0x1000E000 |= 1;
    }
    return r;
}

s32 func_001D4820(s32 arg0) {
    s32 r = D_003512B8;

    D_003512B8 = arg0;
    return r;
}

s32 func_001D4830(T001D4830 *e) {
    /* ruling 3.16: DMA controller registers */
    u32 v0 = *(volatile u32 *)0x1000E000;
    u32 v1 = *(volatile u32 *)0x1000E020;
    u32 v2 = *(volatile u32 *)0x1000E030;
    u32 v3 = *(volatile u32 *)0x1000E050;
    u32 v4 = *(volatile u32 *)0x1000E040;

    if (e->x0 >= 10) {
        return -1;
    }
    if (e->x1 >= 10) {
        return -2;
    }
    if (e->x2 >= 10) {
        return -3;
    }
    if (e->x3 >= 7) {
        return -4;
    }
    v0 = (v0 & 0xFFFFFFCF) | (D_003512F8[e->x0] << 4);
    v0 = (v0 & 0xFFFFFF3F) | (D_00351308[e->x1] << 6);
    v0 = (v0 & 0xFFFFFFF3) | (D_00351318[e->x2] << 2);
    if (e->x3 != 0) {
        v0 |= 2;
        v0 = (v0 & 0xFFFFFCFF) | ((e->x3 - 1) << 8);
    } else {
        v0 &= 0xFFFFFFFD;
    }
    v1 = (e->x4 << 16) | e->x6;
    v2 = (e->xA << 16) | e->x8;
    v4 = e->x10;
    v3 = (u32)e->xC;
    *(volatile u32 *)0x1000E000 = v0;
    *(volatile u32 *)0x1000E020 = v1;
    *(volatile u32 *)0x1000E030 = v2;
    *(volatile u32 *)0x1000E050 = v3;
    *(volatile u32 *)0x1000E040 = v4;
    D_00351328 = *e;
    return 0;
}

T001D4830* func_001D4A08(T001D4830 *arg0) {
    *arg0 = D_00351328;
    return arg0;
}

u32 func_001D4A40(u32 arg0) {
    u32 r = *(volatile u32 *)0x1000E060; /* ruling 3.16 */

    if (arg0 != 0xFFFFFFFF) {
        *(volatile u32 *)0x1000E060 = arg0;
    }
    return r;
}

void func_001D4A68(T001D4A68 *d, u32 addr) {
    s32 t = 0x1000000;

    /* ruling 3.16: a DMA channel register */
    while (*(volatile u32 *)&d->x0 & 0x100) {
        if (--t < 0) {
            func_001E9C10("libdma: sync timeout\n");
            while (d->x0.b8) {
                d->x0.b8 = 0;
            }
        }
    }
    if (d->x30 != 0xFFFFFFFF) {
        d->x30 = addr;
    }
    d->x20 = 0;
    d->x0.b2 = 1;
    d->x0.b0 = 1;
    d->x0.b8 = 1;
}

void func_001D4B40(T001D4A68 *d, u32 addr, u32 size) {
    s32 t = 0x1000000;

    /* ruling 3.16: a DMA channel register */
    while (*(volatile u32 *)&d->x0 & 0x100) {
        if (--t < 0) {
            func_001E9C10("libdma: sync timeout\n");
            while (d->x0.b8) {
                d->x0.b8 = 0;
            }
        }
    }
    if (d->x10 != 0xFFFFFFFF) {
        d->x10 = addr;
    }
    d->x20 = size;
    d->x0.b2 = 0;
    d->x0.b0 = 1;
    d->x0.b8 = 1;
}

void func_001D4C28(T001D4A68 *d, u32 addr, u32 size) {
    s32 t = 0x1000000;

    /* ruling 3.16: a DMA channel register */
    while (*(volatile u32 *)&d->x0 & 0x100) {
        if (--t < 0) {
            func_001E9C10("libdma: sync timeout\n");
            while (d->x0.b8) {
                d->x0.b8 = 0;
            }
        }
    }
    if (d->x10 != 0xFFFFFFFF) {
        d->x10 = addr;
    }
    d->x20 = size;
    d->x0.b2 = 2;
    d->x0.b0 = 1;
    d->x0.b8 = 1;
}

void func_001D4D10(T001D4A68 *d) {
    s32 t = 0x1000000;

    /* ruling 3.16: a DMA channel register */
    while (*(volatile u32 *)&d->x0 & 0x100) {
        if (--t < 0) {
            func_001E9C10("libdma: sync timeout\n");
            while (d->x0.b8) {
                d->x0.b8 = 0;
            }
        }
    }
    d->x20 = 0;
    d->x0.b2 = 1;
    d->x0.b0 = 0;
    d->x0.b8 = 1;
}

void func_001D4DD8(T001D4A68 *d, u32 addr, u32 size) {
    s32 t = 0x1000000;

    /* ruling 3.16: a DMA channel register */
    while (*(volatile u32 *)&d->x0 & 0x100) {
        if (--t < 0) {
            func_001E9C10("libdma: sync timeout\n");
            while (d->x0.b8) {
                d->x0.b8 = 0;
            }
        }
    }
    if (d->x10 != 0xFFFFFFFF) {
        d->x10 = addr;
    }
    d->x20 = size;
    d->x0.b2 = 0;
    d->x0.b0 = 0;
    d->x0.b8 = 1;
}

void func_001D4EC8(T001D4A68 *d, u32 addr, u32 size) {
    s32 t = 0x1000000;

    /* ruling 3.16: a DMA channel register */
    while (*(volatile u32 *)&d->x0 & 0x100) {
        if (--t < 0) {
            func_001E9C10("libdma: sync timeout\n");
            while (d->x0.b8) {
                d->x0.b8 = 0;
            }
        }
    }
    if (d->x10 != 0xFFFFFFFF) {
        d->x10 = addr;
    }
    d->x20 = size;
    d->x0.b2 = 2;
    d->x0.b0 = 0;
    d->x0.b8 = 1;
}

void func_001D4FB8(void) {
    func_001E9C10("DSendM: not installed yet. sorry\n");
}

s32 func_001D4FC8(T001D4A68 *d, s32 mode, s32 t) {
    if (mode == 1) {
        return d->x0.b8;
    }
    if (t == 0) {
        t = 0x1000000;
    }
    /* ruling 3.16: a DMA channel register */
    while (*(volatile u32 *)&d->x0 & 0x100) {
        if (--t < 0) {
            func_001E9C10("libdma: sync timeout\n");
            while (d->x0.b8) {
                d->x0.b8 = 0;
            }
        }
    }
    return 0;
}

s32 func_001D5090(T001D4A68 *d, u32 addr, s32 mode, s32 t) {
    if (mode == 1) {
        return d->x10 < addr;
    }
    if (t == 0) {
        t = 0x1000000;
    }
    /* ruling 3.16: a DMA channel register */
    while (*(volatile u32 *)&d->x10 < addr) {
        if (--t < 0) {
            func_001E9C10("libdma: sync timeout\n");
            while (d->x0.b8) {
                d->x0.b8 = 0;
            }
        }
    }
    return 0;
}

s32 func_001D5160(void) {
    func_001E9C10("DSyncN: not installed yet. sorry\n");
    return 0;
}

void func_001D5188(void) {
    func_001E9C10("DLastSyncTime: not installed yet. sorry\n");
}

s32 func_001D5198(T001D4A68 *d) {
    s32 r = d->x0.b8;

    d->x0.b8 = 0;
    return r;
}

s32 func_001D51B8(T001D4A68 *d) {
    s32 r = d->x0.b8;

    d->x0.b8 = 0;
    return r;
}

s32 func_001D51D8(void) {
    func_001E9C10("DCallback: not installed yet. sorry\n");
    return 0;
}
