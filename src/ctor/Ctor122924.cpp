// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_AllocScratch(u64) __asm__("_Z12AllocScratchm");
void Fn_ReserveScratchRecords122A9C(void*, u64, u32) __asm__("_Z27ReserveScratchRecords122A9CP13ScratchVectorI12Record122A9CEm");
u64 Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct Obj122924 {
    u8 mPad0[0x230];
    u64 mUnk230;  // 0x230
    u32 mUnk238;  // 0x238
    u32 mUnk23C;  // 0x23C
    u64 mUnk240;  // 0x240
};

u64 Init122924(Obj122924* self, u64 a1);

// 0x7100122924
u64 Init122924(Obj122924* self, u64 a1) {
    u32 v0 = self->mUnk238;
    u32 v1 = self->mUnk23C;
    u32 t0 = (u32)(v0 + 0x1u);
    u64 m17;
    u64 m16;
    if ((t0 > v1) ? (!((u32)(v1 + 0x5u) < v1) || (u32)(v1 + 0x5u) == 0) : 0) {
        u64 t1 = (u64)(s32)v1;
        u64 t2 = (u64)(t1 + 0x4ull);
        u64 m7;
        u64 m5;
        if (t2 == 0) {
            m7 = 0x0;
            m5 = (u64)(u64)self;
        } else {
            u64 v2 = self->mUnk230;
            u64 t3 = (u64)(t2 + (t2 << 2));
            u64 t4 = (u64)(t3 << 3);
            u64 t5 = (u64)(t4 | 0x7ull);
            u64 v3 = At<u64>((void*)v2, 0x8);
            u64 v4 = At<u64>((void*)v2, 0x10);
            u64 t6 = (u64)(t5 + v4);
            u64 m4;
            u64 m2;
            if (t6 > v3) {
                u64 t7 = (u64)(t4 + 0xFull);
                u64 m0;
                if (t7 > v3) {
                    At<u64>((void*)v2, 0x8) = t7;
                    m0 = t7;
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
                    u64 t8 = (u64)(r0 + 0x8ull);
                    u64 t9 = (u64)(t8 + 0x7ull);
                    u64 t10 = (u64)(t9 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t11 = (u64)(t4 - r0);
                    u64 t12 = (u64)(t11 + t10);
                    At<u64>((void*)v2, 0x10) = t12;
                    m1 = t10;
                }
                m4 = m1;
                m2 = r0;
            } else {
                u64 v6 = At<u64>((void*)v2, 0x0);
                u64 t13 = (u64)(v6 + v4);
                u64 t14 = (u64)(t13 + 0x7ull);
                u64 t15 = (u64)(t14 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t16 = (u64)(t4 - v6);
                u64 t17 = (u64)(t16 + t15);
                At<u64>((void*)v2, 0x10) = t17;
                m4 = t15;
                m2 = v6;
            }
            m7 = m4;
            m5 = m2;
        }
        u64 v7 = (u64)(s32)self->mUnk238;
        u64 m13;
        if ((u32)v7 == 0) {
            m13 = v7;
        } else {
            u64 v8 = self->mUnk240;
            u64 t18 = (u64)(v7 + (v7 << 2));
            u64 t19 = (u64)(t18 << 3);
            u64 l0 = m5;
            u64 l1 = v8;
            u64 l2 = m7;
            u64 l3 = t19;
            for (;;) {
                u64 r1 = Fn_memcpy(l2, l1, 0x28);
                u64 t20 = (u64)(l3 - 0x28ull);
                if (l3 != 0x28ull) {
                    u64 nl0 = r1;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x28;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x28;
                    u64 nl3 = t20;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            u32 v9 = self->mUnk238;
            m13 = (u64)v9;
        }
        self->mUnk240 = m7;
        self->mUnk23C = (u32)t2;
        m17 = m13;
        m16 = t2;
    } else {
        m17 = (u64)v0;
        m16 = (u64)v1;
    }
    u64 m21;
    if ((s32)(u32)m17 >= (s32)(u32)m16) {
        u32 t21 = (u32)((u32)m16 << 1);
        u32 t22 = (u32)(((u32)m16 == 0x0u) ? 0x4u : t21);
        u64 t23 = (u64)(s32)t22;
        Fn_ReserveScratchRecords122A9C((u8*)self + 0x230, t23, 0x28);
        u32 v10 = self->mUnk238;
        m21 = (u64)v10;
    } else {
        m21 = m17;
    }
    u64 v11 = self->mUnk240;
    u32 t24 = (u32)((u32)m21 + 0x1u);
    self->mUnk238 = t24;
    u64 t25 = (u64)(v11 + (u64)(s64)(s32)(u32)m21 * (u64)(s64)(s32)0x28u);
    return Fn_memcpy(t25, a1, 0x28);
}
