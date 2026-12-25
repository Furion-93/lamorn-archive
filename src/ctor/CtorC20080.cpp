// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000C3ED4(void*, u64, void*, void*, f32) __asm__("Fn_71000C3ED4");
u32 Fn_710013F4FC(void*, f32) __asm__("Fn_710013F4FC");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_Get13F5B0(void*, u64, u32, u32, f32) __asm__("_Z9Get13F5B0P9Obj13F5B0mmmf");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct ObjC20080 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    u8 mPad94[0x8];
    u8 mUnk9C;  // 0x9C
    u8 mPad9D[0x3];
    u8 mUnkA0;  // 0xA0
};

u64 InitC20080(ObjC20080* self, u64 a1);

// 0x7100C20080
u64 InitC20080(ObjC20080* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m42;
    if (t0 != 0xD8u) {
        m42 = (u64)(u64)self;
    } else {
        f32 v1 = self->mUnk88;
        u32 v2 = (u32)self->mUnk9C;
        u64 v3 = self->mUnk80;
        u32 m2;
        if (v3 == 0) {
            u32 r0 = Fn_710013F4FC((u8*)self + 0x88, 0.0f);  // cold
            m2 = r0;  // cold
        } else {
            f32 v4 = self->mUnk8C;
            f32 v5 = self->mUnk90;
            u64 v6 = At<u64>((void*)v3, 0x0);
            f32 t1 = v5 - v4;
            u64 v7 = At<u64>((void*)v6, 0x30);
            f32 t2 = __builtin_elementwise_fma(t1, 0.0f, v4);
            ((void (*)(u64, f32, f32, f32))v7)(v3, t2, t1, 0.0f);
            m2 = 0x0;
        }
        u32 t3 = (u32)((v2 >> 6) & 0x1);
        Fn_Get13F5B0(self, a1, (u64)t3, (u64)m2, v1);
        u64 v8 = self->mUnk48;
        self->mUnkA0 = 0x1;
        u64 m7;
        if (v8 == 0) {
            m7 = v8;
        } else {
            u64 v9 = self->mUnk80;
            u32 v10 = (u32)self->mUnk1C;
            u32 t4 = (u32)(v10 & 0xF8u);
            u64 v11 = At<u64>((void*)v8, 0x0);
            u32 t5 = (u32)(((v9 != 0x0ull) ? t4 == 0xD8u : 0) ? 1 : 0);
            u64 v12 = At<u64>((void*)v11, 0x10);
            u64 r3 = ((u64 (*)(u64, void*, u64))v12)(v8, (u8*)self + 0x40, (u64)t5);
            m7 = r3;
        }
        u64 v13 = self->mUnk30;
        u32 v14 = (u32)At<u8>((void*)v13, 0xA2);
        u64 m35;
        if (v14 == 0) {
            m35 = m7;
        } else {
            f32 v15 = self->mUnk88;
            f32 r4 = Fn_EvaluateCurveRaw((u8*)v13 + 0x8, 0x0, v15);
            u32 v16 = (u32)(s8)At<u8>((void*)v13, 0x32);
            f32 m25;
            if (v16 == 0x1u) {
                f32 v17 = At<f32>((void*)v13, 0x28);  // cold
                f32 v18 = At<f32>((void*)v13, 0x2C);  // cold
                f32 t6 = v17 - r4;  // cold
                f32 t7 = (t6 >= 0.0f) ? v17 : r4;  // cold
                f32 t8 = t7 - v18;  // cold
                f32 t9 = (t8 >= 0.0f) ? v18 : t7;  // cold
                m25 = t9;  // cold
            } else {
                f32 m20;
                if (v16 == 0x2u) {
                    f32 v19 = At<f32>((void*)v13, 0x28);  // cold
                    f32 v20 = At<f32>((void*)v13, 0x2C);  // cold
                    f32 t10 = v20 - v19;  // cold
                    f32 m16;  // cold
                    if (!(t10 > 0.0f)) {  // cold
                        m16 = v19;  // cold
                    } else {
                        f32 t11 = v20 + 1.1920928955078125e-07f;  // cold
                        f32 m12;  // cold
                        if (r4 > t11) {  // cold
                            f32 t12 = r4 - v20;  // cold
                            f32 t13 = t12 / t10;  // cold
                            u32 t14 = (u32)(t13 != t13 ? 0 : t13 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t13 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t13);  // cold
                            u32 t15 = (u32)(t14 + 0x1u);  // cold
                            f32 t16 = (f32)(s32)t15;  // cold
                            f32 t17 = __builtin_elementwise_fma(-(t10), t16, r4);  // cold
                            m12 = t17;  // cold
                        } else {
                            f32 t18 = v19 + -1.1920928955078125e-07f;  // cold
                            f32 m9;  // cold
                            if (!(r4 < t18)) {  // cold
                                m9 = r4;  // cold
                            } else {
                                f32 t19 = r4 - v19;  // cold
                                f32 t20 = t19 / t10;  // cold
                                u32 t21 = (u32)(t20 != t20 ? 0 : t20 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t20 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t20);  // cold
                                u32 t22 = (u32)(((s32)(t21 - 0x0u) < 0) ? -t21 : t21);  // cold
                                u32 t23 = (u32)(t22 + 0x1u);  // cold
                                f32 t24 = (f32)(s32)t23;  // cold
                                f32 t25 = __builtin_elementwise_fma(t10, t24, r4);  // cold
                                m9 = t25;  // cold
                            }
                            m12 = m9;  // cold
                        }
                        m16 = m12;  // cold
                    }
                    m20 = m16;  // cold
                } else {
                    m20 = r4;
                }
                m25 = m20;
            }
            u64 v21 = self->mUnk20;
            u32 v22 = self->mUnk18;
            f32 t26 = 0.0f - m25;
            u64 v23 = At<u64>((void*)v21, 0x38);
            At<u32>(frame, 0x8) = v22;
            At<u8>(frame, 0x3C) = 0x1;
            f32 t27 = (t26 >= 0.0f) ? 0.0f : m25;
            f32 t28 = t27 + -1.0f;
            f32 t29 = (t28 >= 0.0f) ? 1.0f : t27;
            Fn_memcpy((frame + 0xC), v23, 0x30);
            u64 r6 = Fn_71000C3ED4((u8*)self + 0xB8, a1, self, (frame + 0x8), t29);
            m35 = r6;
        }
        m42 = m35;
    }
    return m42;
}
