// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj11EEB8 {
    u8 mPad00[0x8];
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

u64 Fn_710011EEB8(Obj11EEB8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710011EEB8");

// 0x710011EEB8
u64 Fn_710011EEB8(Obj11EEB8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk20;
    u64 m19;
    u64 m20;
    if ((s32)v0 >= (s32)1) {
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
        u64 l8 = (u64)self;
        u64 l9 = a1;
        u64 l10 = a2;
        u64 l11 = 0;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u8* t0 = (u8*)((u64)((u64)((u8*)self + 0x28) + (l11 << 4)));
            u8* v1 = At<u8*>(t0, 0x8);
            u32 m0;
            for (;;) {
                u32 t1 = __atomic_load_n(&At<u32>(v1, 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = t1 - 1;
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v1, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 == 0) {
                    m0 = t2;
                    break;
                }
            }
            u64 m6;
            u64 m7;
            if ((s32)m0 <= 0) {
                u64 v2 = At<u64>(t0, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v2, 0x8))(v2);
                m6 = p0.x;
                m7 = p0.y;
            } else {
                m6 = l8;
                m7 = l9;
            }
            u64 v5 = (u64)(s32)self->mUnk20;
            if ((s64)(u64)((u8*)l11 + 0x1) >= (s64)v5) {
                m12 = m6;
                m13 = m7;
                break;
            } else {
                l8 = m6;
                l9 = m7;
                l11 = (u64)l11 + 0x1;
                continue;
            }
        }
        m19 = m12;
        m20 = m13;
    } else {
        m19 = (u64)self;
        m20 = a1;
    }
    u32 v6 = self->mUnk148;
    self->mUnk20 = 0;
    self->mUnkA8 = 0;
    self->mUnkF0 = 0;
    u64 m34;
    u64 m35;
    if (v6 != 0) {
        u8* v7 = (u8*)self->mUnk140;
        u32 m23;
        for (;;) {
            u32 t5 = __atomic_load_n(&At<u32>(v7, 0x8), __ATOMIC_ACQUIRE);
            u32 t6 = t5 - 1;
            u32 t7 = t5;
            u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v7, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t8 == 0) {
                m23 = t6;
                break;
            }
        }
        u64 m28;
        u64 m29;
        if ((s32)m23 > 0) {
            m28 = m19;
            m29 = m20;
        } else {
            u64 v8 = self->mUnk140;
            Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v8, 0x8))(v8);
            m28 = p1.x;
            m29 = p1.y;
        }
        m34 = m28;
        m35 = m29;
    } else {
        m34 = m19;
        m35 = m20;
    }
    u32 v11 = self->mUnk160;
    self->mUnk148 = 0;
    self->mUnk18 = 0;
    u32 v12 = self->mUnk20;
    self->mUnk150 = 0;
    self->mUnk158 = 0;
    self->mUnk160 = v11 + 1;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    u64 m43;
    if ((s32)v12 >= (s32)1) {
        u64 m40;
        u64 l17 = m34;
        u64 l18 = m35;
        u64 l19 = 0;
        for (;;) {
            u8* t10 = (u8*)((u64)((u64)((u8*)self + 0x28) + (l19 << 4)));
            u8* v13 = At<u8*>(t10, 0x8);
            u32 m36;
            for (;;) {
                u32 t11 = __atomic_load_n(&At<u32>(v13, 0x8), __ATOMIC_ACQUIRE);
                u32 t12 = t11 - 1;
                u32 t13 = t11;
                u32 t14 = (u32)!__atomic_compare_exchange_n(&At<u32>(v13, 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t14 == 0) {
                    m36 = t12;
                    break;
                }
            }
            u64 m38;
            u64 m39;
            if ((s32)m36 <= 0) {
                u64 v14 = At<u64>(t10, 0x8);
                Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v14, 0x8))(v14);
                m38 = p2.x;
                m39 = p2.y;
            } else {
                m38 = l17;
                m39 = l18;
            }
            u64 v17 = (u64)(s32)self->mUnk20;
            if ((s64)(u64)((u8*)l19 + 0x1) >= (s64)v17) {
                m40 = m38;
                break;
            } else {
                l17 = m38;
                l18 = m39;
                l19 = (u64)l19 + 0x1;
                continue;
            }
        }
        m43 = m40;
    } else {
        m43 = m34;
    }
    return m43;
}
