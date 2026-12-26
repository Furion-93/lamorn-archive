// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

void BlendPoses(u64, u64, void*, void*, void*, f32) __asm__("Fn_710038DC50");
Floats4f EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjC9B528 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    f32 mUnk28;  // 0x28
};

f32 InitC9B528(ObjC9B528* self, u64 a1, u64 a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2);

// 0x7100C9B528
f32 InitC9B528(ObjC9B528* self, u64 a1, u64 a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk20;
    f32 m0;
    f32 m2;
    if (v0 != 0) {
        Floats3f r0 = ((Floats3f (*)(u64, u64))VtableEntry(v0, 0x18))(v0, a1);
        m0 = r0.f0;
        m2 = r0.f2;
    } else {
        m0 = f0;
        m2 = f2;
    }
    f32 t0 = m0 + self->mUnk28;
    u64 v4 = self->mUnk08;
    self->mUnk28 = t0;
    Floats4f r1 = EvaluateCurveRaw((u8*)v4 + 0x18, 0, t0);
    u32 v5 = (u32)(s8)At<u8>(v4, 0x42);
    f32 m22;
    if (v5 == 1) {
        f32 v6 = At<f32>(v4, 0x38);
        f32 v7 = At<f32>(v4, 0x3C);
        f32 t1 = v6 - r1.f0;
        f32 t2 = (t1 >= 0.0f) ? v6 : r1.f0;
        m22 = ((t2 - v7) >= 0.0f) ? v7 : t2;
    } else {
        f32 m17;
        f32 m19;
        f32 m20;
        if (v5 == 2) {
            f32 v8 = At<f32>(v4, 0x38);
            f32 v9 = At<f32>(v4, 0x3C);
            f32 t5 = v9 - v8;
            f32 m13;
            f32 m14;
            f32 m15;
            if (!(t5 > 0.0f)) {
                m13 = v8;
                m14 = v8;
                m15 = v9;
            } else {
                f32 m9;
                f32 m10;
                f32 m11;
                if (r1.f0 > (v9 + 1.1920928955078125e-07f)) {
                    f32 t8 = (r1.f0 - v9) / t5;
                    u32 t9 = t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8;
                    f32 t11 = (f32)(s32)(t9 + 1);
                    m9 = __builtin_elementwise_fma(-t5, t11, r1.f0);
                    m10 = t11;
                    m11 = v9;
                } else {
                    f32 t13 = v8 + -1.1920928955078125e-07f;
                    f32 m6;
                    f32 m7;
                    if (!(r1.f0 < t13)) {
                        m6 = r1.f0;
                        m7 = v8;
                    } else {
                        f32 t15 = (r1.f0 - v8) / t5;
                        u32 t16 = t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15;
                        u32 t17 = (u32)(((s32)(t16 - 0) < 0) ? -t16 : t16);
                        f32 t19 = (f32)(s32)(t17 + 1);
                        m6 = __builtin_elementwise_fma(t5, t19, r1.f0);
                        m7 = t19;
                    }
                    m9 = m6;
                    m10 = m7;
                    m11 = t13;
                }
                m13 = m9;
                m14 = m10;
                m15 = m11;
            }
            m17 = m13;
            m19 = m14;
            m20 = m15;
        } else {
            m17 = r1.f0;
            m19 = r1.f2;
            m20 = r1.f3;
        }
        m22 = m17;
    }
    u64 v10 = At<u64>(a4, 0x8);
    u64 v11 = (u64)(s32)At<u32>(a4, 0);
    f32 t21 = 0.0f - m22;
    At<u64>(frame, 0) = v10;
    At<u64>(frame, 0x8) = v11;
    f32 t22 = (t21 >= 0.0f) ? 0.0f : m22;
    BlendPoses(a1, a2, a3, frame, (u8*)a3 + 0x1B0, ((t22 + -1.0f) >= 0.0f) ? 1.0f : t22);
    u64 v12 = self->mUnk08;
    f32 v13 = self->mUnk28;
    u32 v14 = At<u32>(v12, 0x28);
    f32 m27;
    if (v14 == 0) {
        m27 = 0.0f;
    } else {
        u32 t25 = v14 - 1;
        u64 v15 = At<u64>(v12, 0x30);
        u64 t26 = (u64)(s64)(s32)t25 * (u64)(s64)(s32)0x1Cu;
        u64 t27 = (u64)((u8*)v15) + t26;
        m27 = At<f32>(t27, 0);
    }
    At<u8>(a3, 0x360) = (u8)(v13 >= m27);
    return v13;
}
