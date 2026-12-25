// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000C3ED4(void*, u64, void*, void*, f32) __asm__("Fn_71000C3ED4");
u64 Fn_710043FF54(void*, u64, void*, u64) __asm__("Fn_710043FF54");
u64 Fn_710044053C(void*, u64, void*) __asm__("Fn_710044053C");
void Fn_ActiveList43F518_SetActive(void*, u64, void*, u64) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_GuidRefOwner_ResolveHandles(void*, u64) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC1FDD4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    f32 mUnk88;  // 0x88
    u8 mPad8C[0x2C];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0xB4];
    u32 mUnk178;  // 0x178
};

u64 InitC1FDD4(ObjC1FDD4* self, u64 a1);

// 0x7100C1FDD4
u64 InitC1FDD4(ObjC1FDD4* self, u64 a1) {
    alignas(8) u8 loc8[0x38];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnk178 = 0x0;
    u64 r1 = Fn_710043FF54((u8*)self + 0xB8, a1, self, 0x59FE2848);
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 m6;
    u64 m4;
    if (t0 != 0xD8u) {
        m6 = v0;
        m4 = r1;
    } else {
        Fn_ActiveList43F518_SetActive((u8*)self + 0xB8, a1, self, 0x1);
        u64 r3 = Fn_710044053C((u8*)self + 0xB8, a1, self);
        u32 v1 = (u32)self->mUnk1C;
        m6 = v1;
        m4 = r3;
    }
    u32 t1 = (u32)(m6 & 0xF8u);
    u64 m38;
    if (t1 != 0xD8u) {
        m38 = m4;
    } else {
        u64 v2 = self->mUnk30;
        u32 v3 = (u32)At<u8>((void*)v2, 0xA2);
        u64 m32;
        if (v3 == 0) {
            m32 = m4;
        } else {
            f32 v4 = self->mUnk88;
            f32 r4 = Fn_EvaluateCurveRaw((u8*)v2 + 0x8, 0x0, v4, JUNK_S(1), JUNK_S(2));
            u32 v5 = (u32)(s8)At<u8>((void*)v2, 0x32);
            f32 m23;
            if (v5 == 0x1u) {
                f32 v6 = At<f32>((void*)v2, 0x28);
                f32 v7 = At<f32>((void*)v2, 0x2C);
                f32 t2 = v6 - r4;
                f32 t3 = (t2 >= 0.0f) ? v6 : r4;
                f32 t4 = t3 - v7;
                f32 t5 = (t4 >= 0.0f) ? v7 : t3;
                m23 = t5;
            } else {
                f32 m18;
                if (v5 == 0x2u) {
                    f32 v8 = At<f32>((void*)v2, 0x28);
                    f32 v9 = At<f32>((void*)v2, 0x2C);
                    f32 t6 = v9 - v8;
                    f32 m14;
                    if (!(t6 > 0.0f)) {
                        m14 = v8;
                    } else {
                        f32 t7 = v9 + 1.1920928955078125e-07f;
                        f32 m10;
                        if (r4 > t7) {
                            f32 t8 = r4 - v9;
                            f32 t9 = t8 / t6;
                            u32 t10 = (u32)(t9 != t9 ? 0 : t9 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t9 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t9);
                            u32 t11 = (u32)(t10 + 0x1u);
                            f32 t12 = (f32)(s32)t11;
                            f32 t13 = __builtin_elementwise_fma(-(t6), t12, r4);
                            m10 = t13;
                        } else {
                            f32 t14 = v8 + -1.1920928955078125e-07f;
                            f32 m7;
                            if (!(r4 < t14)) {
                                m7 = r4;
                            } else {
                                f32 t15 = r4 - v8;
                                f32 t16 = t15 / t6;
                                u32 t17 = (u32)(t16 != t16 ? 0 : t16 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t16 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t16);
                                u32 t18 = (u32)(((s32)(t17 - 0x0u) < 0) ? -t17 : t17);
                                u32 t19 = (u32)(t18 + 0x1u);
                                f32 t20 = (f32)(s32)t19;
                                f32 t21 = __builtin_elementwise_fma(t6, t20, r4);
                                m7 = t21;
                            }
                            m10 = m7;
                        }
                        m14 = m10;
                    }
                    m18 = m14;
                } else {
                    m18 = r4;
                }
                m23 = m18;
            }
            u64 v10 = self->mUnk20;
            u32 v11 = self->mUnk18;
            f32 t22 = 0.0f - m23;
            u64 v12 = At<u64>((void*)v10, 0x38);
            At<u32>(loc8, 0x0) = v11;
            At<u8>(loc8, 0x34) = 0x1;
            f32 t23 = (t22 >= 0.0f) ? 0.0f : m23;
            f32 t24 = t23 + -1.0f;
            f32 t25 = (t24 >= 0.0f) ? 1.0f : t23;
            Fn_memcpy((loc8 + 0x4), v12, 0x30);
            u64 r6 = Fn_71000C3ED4((u8*)self + 0xB8, a1, self, (loc8 + 0x0), t25);
            m32 = r6;
        }
        m38 = m32;
    }
    return m38;
}
