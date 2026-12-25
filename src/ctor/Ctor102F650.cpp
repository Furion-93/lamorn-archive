// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101822F48[] __asm__("g_7101822F48") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct Obj102F650 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
};

u64 Init102F650(Obj102F650* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710102F650
u64 Init102F650(Obj102F650* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = At<u64>(G_7101822F48, 0);
    u64 v1 = self->mUnk28;
    self->mUnk00 = (u8*)v0 + 0x10;
    u64 v2 = (u64)(s32)self->mUnk20;
    u64 m19;
    if ((u32)v2 == 0) {
        m19 = v1;
    } else {
        u64 t0 = (u64)(v2 << 3);
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = a1;
        u64 l10 = a2;
        u64 l11 = v1;
        u64 l12 = t0;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u64 nl11 = (u64)((u64)l11 + 0x8);
            u64 v3 = At<u64>((void*)l11, 0x0);
            u64 m4;
            u64 m5;
            if (v3 == 0) {
                m4 = v3;
                m5 = l9;
            } else {
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))v5)(v3);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                m4 = r0;
                m5 = y0;
            }
            u64 t1 = (u64)(l12 - 0x8ull);
            if (l12 != 0x8ull) {
                u64 nl8 = m4;
                u64 nl9 = m5;
                u64 nl12 = t1;
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk28;
        m19 = v6;
    }
    self->mUnk20 = 0x0;
    u64 v7 = At<u64>(G_710182C348, 0x10);
    u64 v8 = At<u64>(G_710182C348, 0);
    u64 v9 = At<u64>(G_710182C368, 0);
    u64 m35;
    u64 m36;
    u64 m37;
    if (m19 != 0) {
        u64 t2 = (u64)(m19 - v8);  // cold
        u64 t3 = (u64)(t2 >> 17);  // cold
        u64 t4 = (u64)(t3 & 0x7FFFFFFFFFF8ull);  // cold
        u64 v10 = At<u64>((u8*)v7 + (u64)t4, 0x0);  // cold
        u64 t6 = (u64)((v10 == 0x0ull) ? v9 : v10);  // cold
        u64 m26;  // cold
        u64 m27;  // cold
        u64 m28;  // cold
        if (t6 == 0) {  // cold
            m26 = v8;  // cold
            m27 = v7;  // cold
            m28 = v9;  // cold
        } else {
            u64 v11 = At<u64>((void*)t6, 0x0);  // cold
            u64 v12 = At<u64>((void*)v11, 0x30);  // cold
            ((void (*)(u64, u64))v12)(t6, m19);  // cold
            u64 v13 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v14 = At<u64>(G_710182C348, 0);  // cold
            u64 v15 = At<u64>(G_710182C368, 0);  // cold
            m26 = v14;  // cold
            m27 = v13;  // cold
            m28 = v15;  // cold
        }
        m35 = m26;  // cold
        m36 = m27;  // cold
        m37 = m28;  // cold
    } else {
        m35 = v8;
        m36 = v7;
        m37 = v9;
    }
    u64 t7 = (u64)((u64)(u64)self - m35);
    u64 t8 = (u64)(t7 >> 17);
    u64 t9 = (u64)(t8 & 0x7FFFFFFFFFF8ull);
    u64 v16 = At<u64>((u8*)m36 + (u64)t9, 0x0);
    u64 t11 = (u64)((v16 == 0x0ull) ? m37 : v16);
    if (t11 == 0) {
        return t11;  // cold
    } else {
        u64 v17 = At<u64>((void*)t11, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x30);
        return ((u64 (*)(u64, void*, u64))v18)(t11, self, v18);
    }
}
