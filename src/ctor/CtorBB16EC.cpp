// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
f32 EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjBB16EC {
    u8 mPad00[0x10];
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
        f32 r0 = ((f32 (*)(u64))VtableEntry(v0, 0x28))(v0);
        u64 v3 = self->mUnk20;
        f32 m21;
        u64 m25;
        if (v3 == 0) {
            m21 = r0;
            m25 = v3;
        } else {
            Floats3f r1 = ((Floats3f (*)(u64))VtableEntry(v3, 0x30))(v3);
            u8* v6 = (u8*)self->mUnk10;
            f32 r2 = EvaluateCurveRaw(v6 + 0x18, 0, r1.f0, r1.f1, r1.f2);
            u32 v7 = (u32)(s8)At<u8>(v6, 0x42);
            f32 m16;
            if (v7 == 1) {
                f32 v8 = At<f32>(v6, 0x38);
                f32 v9 = At<f32>(v6, 0x3C);
                f32 t1 = ((v8 - r2) >= 0.0f) ? v8 : r2;
                m16 = ((t1 - v9) >= 0.0f) ? v9 : t1;
            } else {
                f32 m11;
                if (v7 == 2) {
                    f32 v10 = At<f32>(v6, 0x38);
                    f32 v11 = At<f32>(v6, 0x3C);
                    f32 t4 = v11 - v10;
                    f32 m7;
                    if (!(t4 > 0.0f)) {
                        m7 = v10;
                    } else {
                        f32 t5 = v11 + 1.1920928955078125e-07f;
                        f32 m3;
                        if (r2 > t5) {
                            f32 t7 = (r2 - v11) / t4;
                            u32 t8 = t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7;
                            f32 t10 = (f32)(s32)(t8 + 1);
                            m3 = __builtin_elementwise_fma(-t4, t10, r2);
                        } else {
                            f32 m0;
                            if (!(r2 < (v10 + -1.1920928955078125e-07f))) {
                                m0 = r2;
                            } else {
                                f32 t14 = (r2 - v10) / t4;
                                u32 t15 = t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14;
                                u32 t16 = (u32)(((s32)(t15 - 0) < 0) ? -t15 : t15);
                                f32 t18 = (f32)(s32)(t16 + 1);
                                m0 = __builtin_elementwise_fma(t4, t18, r2);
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
            f32 t20 = m16 * G_71013BEF24;
            f32 v13 = G_71013BEE04;
            f32 v14 = G_71013BE478;
            f32 t21 = t20 * v13;
            f32 t22 = __builtin_bit_cast(f32, (u32)(t21 != t21 ? 0 : t21 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t21 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t21));
            f32 t24 = __builtin_elementwise_fma(-((f32)__builtin_bit_cast(s32, t22)), v14, t20);
            f32 t26 = (t24 < 0.0f) ? (t24 + v14) : t24;
            At<f32>(a3, 0x78) = t26;
            m21 = t26;
            m25 = 0;
        }
        m29 = m21;
        m33 = m25;
    }
    return m29;
}
