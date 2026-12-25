// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjBB16EC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

f32 InitBB16EC(ObjBB16EC* self, u64 a1, u64 a2, u8* a3, f32 f0);

// 0x7100BB16EC
f32 InitBB16EC(ObjBB16EC* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    u64 v0 = self->mUnk20;
    f32 m29;
    u64 m33;
    if (v0 == 0) {
        m29 = f0;
        m33 = v0;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x28);
        f32 r0 = ((f32 (*)(u64))v2)(v0);
        u64 v3 = self->mUnk20;
        f32 m21;
        u64 m25;
        if (v3 == 0) {
            m21 = r0;
            m25 = v3;
        } else {
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x30);
            Floats3f r1 = ((Floats3f (*)(u64))v5)(v3);
            u64 v6 = self->mUnk10;
            f32 r2 = Fn_EvaluateCurveRaw((u8*)v6 + 0x18, 0x0, r1.f0, r1.f1, r1.f2);
            u32 v7 = (u32)(s8)At<u8>((void*)v6, 0x42);
            f32 m16;
            if (v7 == 0x1u) {
                f32 v8 = At<f32>((void*)v6, 0x38);
                f32 v9 = At<f32>((void*)v6, 0x3C);
                f32 t0 = v8 - r2;
                f32 t1 = (t0 >= 0.0f) ? v8 : r2;
                f32 t2 = t1 - v9;
                f32 t3 = (t2 >= 0.0f) ? v9 : t1;
                m16 = t3;
            } else {
                f32 m11;
                if (v7 == 0x2u) {
                    f32 v10 = At<f32>((void*)v6, 0x38);
                    f32 v11 = At<f32>((void*)v6, 0x3C);
                    f32 t4 = v11 - v10;
                    f32 m7;
                    if (!(t4 > 0.0f)) {
                        m7 = v10;
                    } else {
                        f32 t5 = v11 + 1.1920928955078125e-07f;
                        f32 m3;
                        if (r2 > t5) {
                            f32 t6 = r2 - v11;
                            f32 t7 = t6 / t4;
                            u32 t8 = (u32)(t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7);
                            u32 t9 = (u32)(t8 + 0x1u);
                            f32 t10 = (f32)(s32)t9;
                            f32 t11 = __builtin_elementwise_fma(-(t4), t10, r2);
                            m3 = t11;
                        } else {
                            f32 t12 = v10 + -1.1920928955078125e-07f;
                            f32 m0;
                            if (!(r2 < t12)) {
                                m0 = r2;
                            } else {
                                f32 t13 = r2 - v10;
                                f32 t14 = t13 / t4;
                                u32 t15 = (u32)(t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14);
                                u32 t16 = (u32)(((s32)(t15 - 0x0u) < 0) ? -t15 : t15);
                                u32 t17 = (u32)(t16 + 0x1u);
                                f32 t18 = (f32)(s32)t17;
                                f32 t19 = __builtin_elementwise_fma(t4, t18, r2);
                                m0 = t19;
                            }
                            m3 = m0;
                        }
                        m7 = m3;
                    }
                    m11 = m7;
                } else {
                    m11 = r2;
                }
                m16 = m11;
            }
            f32 v12 = G_71013BEF24;
            f32 t20 = m16 * v12;
            f32 v13 = G_71013BEE04;
            f32 v14 = G_71013BE478;
            f32 t21 = t20 * v13;
            f32 t22 = __builtin_bit_cast(f32, (u32)(t21 != t21 ? 0 : t21 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t21 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t21));
            f32 t23 = (f32)__builtin_bit_cast(s32, t22);
            f32 t24 = __builtin_elementwise_fma(-(t23), v14, t20);
            f32 t25 = t24 + v14;
            f32 t26 = (t24 < 0.0f) ? t25 : t24;
            At<f32>(a3, 0x78) = t26;
            m21 = t26;
            m25 = 0x0;
        }
        m29 = m21;
        m33 = m25;
    }
    return m29;
}
