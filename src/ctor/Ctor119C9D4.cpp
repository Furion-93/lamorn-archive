// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct Obj119C9D4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u64 Init119C9D4(Obj119C9D4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710119C9D4
u64 Init119C9D4(Obj119C9D4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk20;
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 m24;
    if ((u32)v1 == 0) {
        m24 = v0;
    } else {
        u64 t0 = (u64)&((u16*)(v1))[v1];
        u64 t1 = (u64)(t0 << 3);
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = v0;
        u64 l10 = a2;
        u64 l11 = t1;
        u64 l12 = (u64)((u64)v0 + 0x8);
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        u64 e11 = (u64)((u8*)l12 + l11);
        for (;;) {
            u32 v2 = (u32)At<u8>((void*)l12, -0x8);
            u64 m10;
            u64 m11;
            if (v2 == 0) {
                m10 = l8;
                m11 = l9;
            } else {
                u64 v3 = At<u64>((void*)l12, 0x0);
                u64 m4;
                u64 m5;
                if (v3 == 0) {
                    m4 = v3;
                    m5 = l9;
                } else {
                    u64 v4 = At<u64>((void*)v3, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x8);
                    Pair2 p0 = ((Pair2 (*)(u64, u64))v5)(v3, l9);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    m4 = r0;
                    m5 = y0;
                }
                m10 = m4;
                m11 = m5;
            }
            if ((u8*)l12 + 0x18 != (u8*)e11) {
                u64 nl8 = m10;
                u64 nl9 = m11;
                u64 nl12 = (u64)((u64)l12 + 0x18);
                l8 = nl8;
                l9 = nl9;
                l12 = nl12;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk20;
        m24 = v6;
    }
    u64 m36;
    if (m24 != 0) {
        u64 v7 = At<u64>(G_710182C348, 0);  // cold
        u64 t3 = (u64)(m24 - v7);  // cold
        u64 v8 = At<u64>(G_710182C348, 0x10);  // cold
        u64 t4 = (u64)(t3 >> 17);  // cold
        u64 t5 = (u64)(t4 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t6 = (u64)((u8*)v8) + t5;  // cold
        u64 v9 = At<u64>((void*)t6, 0x0);  // cold
        u64 v10 = At<u64>(G_710182C368, 0);  // cold
        u64 t7 = (u64)((v9 == 0x0ull) ? v10 : v9);  // cold
        u64 m30;  // cold
        if (t7 == 0) {  // cold
            m30 = m24;  // cold
        } else {
            u64 v11 = At<u64>((void*)t7, 0x0);  // cold
            u64 v12 = At<u64>((void*)v11, 0x30);  // cold
            Pair2 p1 = ((Pair2 (*)(u64, u64))v12)(t7, m24);  // cold
            u64 r1 = p1.x;  // cold
            u64 y1 = p1.y;  // cold
            m30 = y1;  // cold
        }
        m36 = m30;  // cold
    } else {
        m36 = m24;
    }
    self->mUnk00 = G_71017E3790;
    u64 v13 = self->mUnk10;
    u32 m38;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m38 = t9;
    if ((s32)m38 <= (s32)0x0u) {
        u64 v14 = self->mUnk10;  // cold
        u64 v15 = At<u64>((void*)v14, 0x0);  // cold
        u64 v16 = At<u64>((void*)v15, 0x8);  // cold
        ((void (*)(u64, u64))v16)(v14, m36);  // cold
    }
    u64 v17 = At<u64>(G_710182C348, 0);
    u64 t12 = (u64)((u64)(u64)self - v17);
    u64 v18 = At<u64>(G_710182C348, 0x10);
    u64 t13 = (u64)(t12 >> 17);
    u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);
    u64 t15 = (u64)((u8*)v18) + t14;
    u64 v19 = At<u64>((void*)t15, 0x0);
    u64 v20 = At<u64>(G_710182C368, 0);
    u64 t16 = (u64)((v19 == 0x0ull) ? v20 : v19);
    if (t16 == 0) {
        return t16;  // cold
    } else {
        u64 v21 = At<u64>((void*)t16, 0x0);
        u64 v22 = At<u64>((void*)v21, 0x30);
        return ((u64 (*)(u64, void*, u64))v22)(t16, self, v22);
    }
}
