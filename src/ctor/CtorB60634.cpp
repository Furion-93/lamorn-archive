// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100B6077C(void*, u64) __asm__("Fn_7100B6077C");
u64 Fn_AllocScratch(u64) __asm__("_Z12AllocScratchm");

struct ObjB60634 {
    u8 mPad0[0x1E8];
    u64 mUnk1E8;  // 0x1E8
    u32 mUnk1F0;  // 0x1F0
    u32 mUnk1F4;  // 0x1F4
    u64 mUnk1F8;  // 0x1F8
};

u64 InitB60634(ObjB60634* self, u64 a1);

// 0x7100B60634
u64 InitB60634(ObjB60634* self, u64 a1) {
    u64 m20;
    if ((u64)a1 == 0) {
        m20 = (u64)(u64)self;
    } else {
        u32 v0 = self->mUnk1F0;
        u32 v1 = self->mUnk1F4;
        u32 t0 = (u32)(v0 + 0x1u);
        u32 m16;
        u64 m14;
        u64 m12;
        if ((t0 > v1) ? (((u32)(v1 + 0x5u) < v1) && (u32)(v1 + 0x5u) != 0) : 1) {
            m16 = v0;
            m14 = (u64)v1;
            m12 = (u64)(u64)self;
        } else {
            u64 t1 = (u64)(s32)v1;
            u64 t2 = (u64)(t1 + 0x4ull);
            u64 m7;
            u64 m5;
            if (t2 == 0) {
                m7 = 0x0;
                m5 = (u64)(u64)self;
            } else {
                u64 v2 = self->mUnk1E8;
                u64 t3 = (u64)(t2 << 3);
                u64 t4 = (u64)(t3 | 0x7ull);
                u64 v3 = At<u64>((void*)v2, 0x8);
                u64 v4 = At<u64>((void*)v2, 0x10);
                u64 t5 = (u64)(t4 + v4);
                u64 m4;
                u64 m2;
                if (t5 > v3) {
                    u64 t6 = (u64)(t3 + 0xFull);
                    u64 m0;
                    if (t6 > v3) {
                        At<u64>((void*)v2, 0x8) = t6;
                        m0 = t6;
                    } else {
                        m0 = v3;
                    }
                    u64 r0 = Fn_AllocScratch(m0);
                    u64 m1;
                    if (r0 == 0) {
                        m1 = 0x0;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x0);
                        At<u64>((void*)r0, 0x0) = v5;
                        At<u64>((void*)v2, 0x0) = r0;
                        u64 t7 = (u64)(r0 + 0x8ull);
                        u64 t8 = (u64)(t3 - r0);
                        u64 t9 = (u64)(t7 + 0x7ull);
                        u64 t10 = (u64)(t9 & 0xFFFFFFFFFFFFFFF8ull);
                        u64 t11 = (u64)(t8 + t10);
                        At<u64>((void*)v2, 0x10) = t11;
                        m1 = t10;
                    }
                    m4 = m1;
                    m2 = r0;
                } else {
                    u64 v6 = At<u64>((void*)v2, 0x0);
                    u64 t12 = (u64)(v6 + v4);
                    u64 t13 = (u64)(t3 - v6);
                    u64 t14 = (u64)(t12 + 0x7ull);
                    u64 t15 = (u64)(t14 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t16 = (u64)(t13 + t15);
                    At<u64>((void*)v2, 0x10) = t16;
                    m4 = t15;
                    m2 = v6;
                }
                m7 = m4;
                m5 = m2;
            }
            u64 v7 = (u64)(s32)self->mUnk1F0;
            u32 m11;
            if ((u32)v7 != 0) {
                u64 v8 = self->mUnk1F8;
                u64 t17 = (u64)(v7 << 3);
                u64 l0 = t17;
                u64 l1 = m7;
                u64 l2 = v8;
                for (;;) {
                    u64 v9 = At<u64>((void*)l2, 0x0);
                    u64 t18 = (u64)(l0 - 0x8ull);
                    At<u64>((void*)l1, 0x0) = v9;
                    if (l0 != 0x8ull) {
                        u64 nl0 = t18;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v10 = self->mUnk1F0;
                m11 = v10;
            } else {
                m11 = 0x0;
            }
            self->mUnk1F8 = m7;
            self->mUnk1F4 = (u32)t2;
            m16 = m11;
            m14 = t2;
            m12 = m5;
        }
        u32 m19;
        u64 m17;
        if ((s32)m16 >= (s32)(u32)m14) {
            u32 t19 = (u32)((u32)m14 << 1);
            u32 t20 = (u32)(((u32)m14 == 0x0u) ? 0x4u : t19);
            u64 t21 = (u64)(s32)t20;
            u64 r1 = Fn_7100B6077C((u8*)self + 0x1E8, t21);
            u32 v11 = self->mUnk1F0;
            m19 = v11;
            m17 = r1;
        } else {
            m19 = m16;
            m17 = m12;
        }
        u32 t22 = (u32)(m19 + 0x1u);
        self->mUnk1F0 = t22;
        u64 v12 = self->mUnk1F8;
        u64 t23 = (u64)((u8*)v12) + ((u64)(s32)m19 << 3);
        At<u64>((void*)t23, 0x0) = a1;
        m20 = m17;
    }
    return m20;
}
