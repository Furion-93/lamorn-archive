// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001A4100(void*, u64) __asm__("Fn_71001A4100");

struct Obj1A201C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x204];
    u32 mUnk210;  // 0x210
};

u64 Fn_71001A201C(Obj1A201C* self, u64 a1) __asm__("Fn_71001A201C");

// 0x71001A201C
u64 Fn_71001A201C(Obj1A201C* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk00;
    u32 v1 = (u32)self->mUnk04;
    u32 m18;
    u64 m15;
    u64 m16;
    if (((u32)(u64)((u64)v0 + 0x1) >= 0x41u) ? v1 == 0x0u : 0) {
        At<u64>(frame, 0x18) = a1;
        self->mUnk04 = 0x1;
        Pair2 p0 = Fn_71001A4100((u8*)self + 0x210, (u64)((u64)v0 + 0x1));
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v2 = (u64)(s32)self->mUnk08;
        u64 m12;
        if ((u32)v2 == 0) {
            m12 = (u64)(u64)self;
        } else {
            u64 t0 = (u64)(v2 << 3);
            u64 m5;
            u64 l0 = (u64)(u64)self;
            u64 l1 = y0;
            u64 l2 = (u64)((u64)self + 0x10);
            u64 l3 = t0;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x210);
                u32 v4 = At<u32>((void*)l0, 0x214);
                u32 m2;
                u64 m0;
                u64 m4;
                u64 m3;
                u64 m1;
                if ((s32)v3 >= (s32)v4) {
                    u32 t1 = (u32)(v4 << 1);
                    u32 t2 = (u32)((v4 == 0x0u) ? 0x4u : t1);
                    At<u64>(frame, 0x8) = l3;
                    At<u64>(frame, 0x10) = l2;
                    u64 t3 = (u64)(s32)t2;
                    Pair2 p1 = Fn_71001A4100((u8*)self + 0x210, t3);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u64 v5 = At<u64>(frame, 0x8);
                    u64 v6 = At<u64>(frame, 0x10);
                    u32 v7 = self->mUnk210;
                    m2 = v7;
                    m0 = (u64)(u64)self;
                    m4 = v5;
                    m3 = v6;
                    m1 = y1;
                } else {
                    m2 = v3;
                    m0 = l0;
                    m4 = l3;
                    m3 = l2;
                    m1 = l1;
                }
                u32 t4 = (u32)(m2 + 0x1u);
                u64 v8 = At<u64>((void*)m0, 0x218);
                u64 t5 = (u64)(m4 - 0x8ull);
                At<u32>((void*)m0, 0x210) = t4;
                u64 v9 = At<u64>((void*)m3, 0x0);
                u64 t6 = (u64)((u8*)v8) + ((u64)(s32)m2 << 3);
                At<u64>((void*)t6, 0x0) = v9;
                if (m4 != 0x8ull) {
                    u64 nl0 = m0;
                    u64 nl1 = m1;
                    u64 nl2 = (u64)((u64)m3 + 0x8);
                    u64 nl3 = t5;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m5 = m0;
                    break;
                }
            }
            m12 = m5;
        }
        u64 v10 = At<u64>((void*)m12, 0x218);
        At<u64>((void*)m12, 0x220) = v10;
        u32 v11 = (u32)At<u8>((void*)m12, 0x4);
        u64 v12 = At<u64>(frame, 0x18);
        m18 = v11;
        m15 = m12;
        m16 = v12;
    } else {
        m18 = v1;
        m15 = (u64)(u64)self;
        m16 = a1;
    }
    u64 m22;
    if (m18 != 0) {
        u32 v13 = At<u32>((void*)m15, 0x210);
        u32 v14 = At<u32>((void*)m15, 0x214);
        u32 m21;
        u64 m19;
        u64 m20;
        if ((s32)v13 >= (s32)v14) {
            u32 t7 = (u32)(v14 << 1);
            At<u64>(frame, 0x18) = m15;
            u32 t8 = (u32)((v14 == 0x0u) ? 0x4u : t7);
            u64 t9 = (u64)(s32)t8;
            Fn_71001A4100((u8*)m15 + 0x210, t9);
            u64 v15 = At<u64>(frame, 0x18);
            u32 v16 = At<u32>((void*)m15, 0x210);
            m21 = v16;
            m19 = v15;
            m20 = m16;
        } else {
            m21 = v13;
            m19 = m15;
            m20 = m16;
        }
        u32 t10 = (u32)(m21 + 0x1u);
        u64 v17 = At<u64>((void*)m19, 0x218);
        At<u32>((void*)m19, 0x210) = t10;
        u64 v18 = At<u64>((void*)m20, 0x0);
        u64 t11 = (u64)((u8*)v17) + ((u64)(s32)m21 << 3);
        At<u64>((void*)t11, 0x0) = v18;
        u64 v19 = At<u64>((void*)m19, 0x218);
        At<u64>((void*)m19, 0x220) = v19;
        m22 = m19;
    } else {
        u64 v20 = At<u64>((void*)m16, 0x0);
        u64 v21 = (u64)(s32)At<u32>((void*)m15, 0x8);
        u64 t12 = (u64)((u64)((u64)m15 + 0x8) + (v21 << 3));
        At<u64>((void*)t12, 0x8) = v20;
        u32 v22 = At<u32>((void*)m15, 0x8);
        u32 t13 = (u32)(v22 + 0x1u);
        At<u32>((void*)m15, 0x8) = t13;
        m22 = m15;
    }
    u32 v23 = At<u32>((void*)m22, 0x0);
    u32 t14 = (u32)(v23 + 0x1u);
    At<u32>((void*)m22, 0x0) = t14;
    return m22;
}
