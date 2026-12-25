// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_FastSqrtOutOfLine(void*, u64, f32) __asm__("_Z17FastSqrtOutOfLinef");

struct ObjDCFF38 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
};

f32 InitDCFF38(ObjDCFF38* self, u64 a1, u32 a2);

// 0x7100DCFF38
f32 InitDCFF38(ObjDCFF38* self, u64 a1, u32 a2) {
    u32 v0 = self->mUnk20;
    u32 t0 = (u32)(v0 * (u32)a2);
    u32 v1 = self->mUnk18;
    f32 m17;
    u64 m20;
    if (v1 == 0) {
        u64 m8;
        u64 m6;
        if ((u32)a2 == 0) {
            m8 = 0x0;
            m6 = a1;
        } else {
            u64 t1 = (u64)((u64)a1 + ((u64)(u32)t0 << 2));
            u64 t2 = (u64)((u64)(u32)a2 << 2);
            u64 t3 = (u64)((u64)a1 + ((u64)(u32)(u32)a2 << 2));
            u64 m5;
            u64 l0 = a1;
            u64 l1 = 0x0;
            for (;;) {
                u32 m3;
                if (l0 >= t1) {
                    m3 = 0x0;
                } else {
                    u32 m0;
                    u64 l2 = 0x0;
                    u64 l3 = l0;
                    for (;;) {
                        u32 v2 = At<u32>((void*)l3, 0x0);
                        u64 t4 = (u64)(l3 + t2);
                        u32 t5 = (u32)(v2 + (u32)l2);
                        if (t4 < t1) {
                            u64 nl2 = (u64)t5;
                            u64 nl3 = t4;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m0 = t5;
                            break;
                        }
                    }
                    m3 = m0;
                }
                u64 t6 = (u64)(l1 + (u64)(s64)(s32)m3 * (u64)(s64)(s32)m3);
                if ((u64)(u64)((u8*)l0 + 0x4) != t3) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t6;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m5 = t6;
                    break;
                }
            }
            m8 = m5;
            m6 = (u64)(u64)(u8*)l0 + 0x4;
        }
        u64 t7 = (u64)((u64)(u32)a2 << 15);
        f32 v3 = self->mUnk24;
        u64 t8 = (u64)(t7 == 0 ? 0 : m8 / t7);
        f32 t9 = (f32)(s64)t8;
        f32 t10 = t9 * 3.0517578125e-05f;
        f32 r0 = Fn_FastSqrtOutOfLine(self, m6, t10);
        f32 t11 = v3 + r0;
        f32 t12 = t11 * 0.5f;
        self->mUnk24 = t12;
        m17 = t11;
        m20 = 0x0;
    } else {
        f32 m12;
        if (t0 == 0) {
            m12 = 0.0f;
        } else {
            u64 t13 = (u64)((u64)t0 << 2);
            u32 m10;
            u64 l4 = a1;
            u64 l5 = 0x0;
            u64 l6 = t13;
            for (;;) {
                u32 v4 = At<u32>((void*)l4, 0x0);
                u32 t14 = (u32)(((s32)(v4 - 0x0u) < 0) ? -v4 : v4);
                u32 t15 = (u32)(((s32)t14 > (s32)(u32)l5) ? t14 : (u32)l5);
                u64 t16 = (u64)(l6 - 0x4ull);
                if (l6 != 0x4ull) {
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                    u64 nl5 = (u64)t15;
                    u64 nl6 = t16;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m10 = t15;
                    break;
                }
            }
            f32 t17 = (f32)(s32)m10;
            f32 t18 = t17 * 3.0517578125e-05f;
            m12 = t18;
        }
        self->mUnk24 = m12;
        m17 = m12;
        m20 = (u64)(u64)self;
    }
    return m17;
}
