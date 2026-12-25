// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_SharedArrays_D1Ev(u64, u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj10055DC {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
};

u64 Init10055DC(Obj10055DC* self);

// 0x71010055DC
u64 Init10055DC(Obj10055DC* self) {
    u64 v0 = self->mUnk80;
    self->mUnk9C = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    u64 m11;
    if (v0 == 0) {
        m11 = v0;
    } else {
        u64 v1 = At<u64>(G_710182C348, 0);
        u64 t0 = (u64)(v0 - v1);
        u64 v2 = At<u64>(G_710182C348, 0x10);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 t3 = (u64)((u8*)v2) + t2;
        u64 v3 = At<u64>((void*)t3, 0x0);
        u64 v4 = At<u64>(G_710182C368, 0);
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);
        u64 m5;
        if (t4 == 0) {
            m5 = v0;
        } else {
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            Pair2 p0 = ((Pair2 (*)(u64, u64))v6)(t4, v0);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            m5 = y0;
        }
        self->mUnk80 = 0x0;
        m11 = m5;
    }
    u64 v7 = self->mUnk48;
    self->mUnk98 = 0x0;
    u64 m17;
    if (v7 == 0) {
        m17 = m11;
    } else {
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        Pair2 p1 = ((Pair2 (*)(u64, void*))v9)(v7, (u8*)self + 0x40);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        m17 = y1;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v10 = (u32)self->mUnk28;
    u64 m29;
    if (v10 != 0) {
        u64 v11 = self->mUnk30;  // cold
        u64 m23;  // cold
        if (v11 == 0) {  // cold
            m23 = m17;  // cold
        } else {
            u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
            u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
            Pair2 p2 = ((Pair2 (*)(u64, u64))v13)(v11, m17);  // warm 1
            u64 r2 = p2.x;  // warm 1
            u64 y2 = p2.y;  // warm 1
            m23 = y2;  // warm 1
        }
        m29 = m23;  // warm 1
    } else {
        m29 = m17;
    }
    u32 v14 = (u32)self->mUnk08;
    if (v14 != 0) {
        u64 v15 = self->mUnk10;  // warm 1
        if (!(v15 == 0)) {  // warm 1
            Fn_SharedArrays_D1Ev(v15, m29);  // warm 1
            u64 v16 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t5 = (u64)(v15 - v16);  // warm 1
            u64 v17 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 t6 = (u64)(t5 >> 17);  // warm 1
            u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 t8 = (u64)((u8*)v17) + t7;  // warm 1
            u64 v18 = At<u64>((void*)t8, 0x0);  // warm 1
            u64 v19 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t9 = (u64)((v18 == 0x0ull) ? v19 : v18);  // warm 1
            if (!(t9 == 0)) {  // warm 1
                u64 v20 = At<u64>((void*)t9, 0x0);  // warm 1
                u64 v21 = At<u64>((void*)v20, 0x30);  // warm 1
                ((void (*)(u64, u64))v21)(t9, v15);  // warm 1
            }
        }
    }
    u64 v22 = At<u64>(G_710182C348, 0);
    u64 t10 = (u64)((u64)(u64)self - v22);
    u64 v23 = At<u64>(G_710182C348, 0x10);
    u64 t11 = (u64)(t10 >> 17);
    u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
    u64 t13 = (u64)((u8*)v23) + t12;
    u64 v24 = At<u64>((void*)t13, 0x0);
    u64 v25 = At<u64>(G_710182C368, 0);
    u64 t14 = (u64)((v24 == 0x0ull) ? v25 : v24);
    if (t14 == 0) {
        return t14;  // warm 1
    } else {
        u64 v26 = At<u64>((void*)t14, 0x0);
        u64 v27 = At<u64>((void*)v26, 0x30);
        return ((u64 (*)(u64, void*, u64))v27)(t14, self, v27);
    }
}
