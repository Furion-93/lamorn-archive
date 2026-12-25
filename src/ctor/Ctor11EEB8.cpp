// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj11EEB8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x84];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x44];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4C];
    u64 mUnk140;  // 0x140
    u8 mUnk148;  // 0x148
    u8 mPad149[0x7];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u32 mUnk160;  // 0x160
};

u64 Fn_710011EEB8(Obj11EEB8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710011EEB8");

// 0x710011EEB8
u64 Fn_710011EEB8(Obj11EEB8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk20;
    u64 m19;
    u64 m20;
    if ((s32)v0 >= (s32)0x1u) {
        u64 m12;
        u64 m13;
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
        u64 l11 = 0x0;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u64 t0 = (u64)((u64)(u64)((u8*)self + 0x28) + (l11 << 4));
            u64 v1 = At<u64>((void*)t0, 0x8);
            u32 m0;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = (u32)(t1 - 0x1u);
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                } else {
                    m0 = t2;
                    break;
                }
            }
            u64 m6;
            u64 m7;
            if ((s32)m0 <= (s32)0x0u) {
                u64 v2 = At<u64>((void*)t0, 0x8);
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))v4)(v2);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                m6 = r0;
                m7 = y0;
            } else {
                m6 = l8;
                m7 = l9;
            }
            u64 v5 = (u64)(s32)self->mUnk20;
            if ((s64)(u64)(u64)((u8*)l11 + 0x1) >= (s64)v5) {
                m12 = m6;
                m13 = m7;
                break;
            } else {
                u64 nl8 = m6;
                u64 nl9 = m7;
                u64 nl11 = (u64)(u64)(u8*)l11 + 0x1;
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                continue;
            }
        }
        m19 = m12;
        m20 = m13;
    } else {
        m19 = (u64)(u64)self;
        m20 = a1;
    }
    u32 v6 = (u32)self->mUnk148;
    self->mUnk20 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkF0 = 0x0;
    u64 m34;
    u64 m35;
    if (v6 != 0) {
        u64 v7 = self->mUnk140;
        u32 m23;
        for (;;) {
            u32 t5 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
            u32 t6 = (u32)(t5 - 0x1u);
            u32 t7 = t5;
            u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t8 != 0) {
                continue;
            } else {
                m23 = t6;
                break;
            }
        }
        u64 m28;
        u64 m29;
        if ((s32)m23 > (s32)0x0u) {
            m28 = m19;
            m29 = m20;
        } else {
            u64 v8 = self->mUnk140;
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x8);
            Pair2 p1 = ((Pair2 (*)(u64))v10)(v8);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            m28 = r1;
            m29 = y1;
        }
        m34 = m28;
        m35 = m29;
    } else {
        m34 = m19;
        m35 = m20;
    }
    u32 v11 = self->mUnk160;
    self->mUnk148 = 0x0;
    self->mUnk18 = 0x0;
    u32 v12 = self->mUnk20;
    u32 t9 = (u32)(v11 + 0x1u);
    self->mUnk150 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk160 = t9;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    u64 m43;
    if ((s32)v12 >= (s32)0x1u) {
        u64 m40;
        u64 l17 = m34;
        u64 l18 = m35;
        u64 l19 = 0x0;
        for (;;) {
            u64 t10 = (u64)((u64)(u64)((u8*)self + 0x28) + (l19 << 4));
            u64 v13 = At<u64>((void*)t10, 0x8);
            u32 m36;
            for (;;) {
                u32 t11 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
                u32 t12 = (u32)(t11 - 0x1u);
                u32 t13 = t11;
                u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t14 != 0) {
                    continue;
                } else {
                    m36 = t12;
                    break;
                }
            }
            u64 m38;
            u64 m39;
            if ((s32)m36 <= (s32)0x0u) {
                u64 v14 = At<u64>((void*)t10, 0x8);
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x8);
                Pair2 p2 = ((Pair2 (*)(u64))v16)(v14);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                m38 = r2;
                m39 = y2;
            } else {
                m38 = l17;
                m39 = l18;
            }
            u64 v17 = (u64)(s32)self->mUnk20;
            if ((s64)(u64)(u64)((u8*)l19 + 0x1) >= (s64)v17) {
                m40 = m38;
                break;
            } else {
                u64 nl17 = m38;
                u64 nl18 = m39;
                u64 nl19 = (u64)(u64)(u8*)l19 + 0x1;
                l17 = nl17;
                l18 = nl18;
                l19 = nl19;
                continue;
            }
        }
        m43 = m40;
    } else {
        m43 = m34;
    }
    return m43;
}
