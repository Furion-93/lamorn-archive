// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct Obj119CB08 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    f32 mUnk28;  // 0x28
};

f32 Get119CB08(Obj119CB08* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710119CB08
f32 Get119CB08(Obj119CB08* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s32)self->mUnk18;
    f32 m20;
    u64 m21;
    if ((u32)v0 == 0) {
        m20 = 0.0f;  // cold
        m21 = (u64)(u64)self;  // cold
    } else {
        u64 t0 = (u64)&((u16*)(v0))[v0];
        u64 v1 = self->mUnk20;
        u64 t1 = (u64)(t0 << 3);
        f32 v2 = At<f32>(G_71013BEEAC, 0);
        f32 m9;
        u64 m10;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        f32 l8 = 0.0f;
        u64 l9 = (u64)(u64)self;
        u64 l10 = (u64)((u64)v1 + 0x10);
        u64 l11 = t1;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        u64 e11 = (u64)((u8*)l10 + l11);
        for (;;) {
            f32 v3 = At<f32>((void*)l10, 0x0);
            f32 t2 = __builtin_fabsf(v3);
            f32 m0;
            f32 m1;
            u64 m4;
            if (t2 < v2) {
                m0 = 0.0f;
                m1 = l1;
                m4 = l9;
            } else {
                u64 v4 = At<u64>((void*)l10, -0x8);
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x20);
                f32 r0 = ((f32 (*)(u64, u64, u64, f32))v6)(v4, a1, a2, 0.0f);
                f32 v7 = At<f32>((void*)l10, 0x0);
                f32 t3 = r0 * v7;
                m0 = t3;
                m1 = v7;
                m4 = 0x0;
            }
            f32 t4 = l8 + m0;
            if ((u8*)l10 + 0x18 != (u8*)e11) {
                f32 nl0 = m0;
                f32 nl1 = m1;
                f32 nl8 = t4;
                u64 nl9 = m4;
                u64 nl10 = (u64)((u64)l10 + 0x18);
                l0 = nl0;
                l1 = nl1;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                continue;
            } else {
                m9 = t4;
                m10 = m4;
                break;
            }
        }
        u64 v8 = self->mUnk08;
        u32 v9 = (u32)At<u8>((void*)v8, 0x28);
        f32 m15;
        if (v9 == 0) {
            m15 = m9;
        } else {
            f32 v10 = self->mUnk28;
            f32 t6 = __builtin_fabsf(v10);
            f32 m12;
            if (t6 < v2) {
                m12 = m9;
            } else {
                f32 t7 = m9 / v10;
                m12 = t7;
            }
            m15 = m12;
        }
        m20 = m15;
        m21 = m10;
    }
    return m20;
}
