// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
u64 Fn_71007107D4(void*, u64, f32) __asm__("Fn_71007107D4");
f32 EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj7106B8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 Get7106B8(Obj7106B8* self, u8* a1, f32 f0, u64 a2);

// 0x71007106B8
u64 Get7106B8(Obj7106B8* self, u8* a1, f32 f0, u64 a2) {
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = self->mUnk08;
    Floats3f r0 = ((Floats3f (*)(void*))At<u64>(v0, 0x120))(a1);
    f32 r1 = EvaluateCurveRaw((u8*)v1 + 0x50, 0, r0.f0, r0.f1, r0.f2);
    u32 v3 = (u32)(s8)At<u8>(v1, 0x7A);
    f32 m16;
    if (v3 == 1) {
        f32 v4 = At<f32>(v1, 0x70);
        f32 v5 = At<f32>(v1, 0x74);
        f32 t0 = v4 - r1;
        f32 t1 = (t0 >= 0.0f) ? v4 : r1;
        m16 = ((t1 - v5) >= 0.0f) ? v5 : t1;
    } else {
        f32 m11;
        if (v3 == 2) {
            f32 v6 = At<f32>(v1, 0x70);
            f32 v7 = At<f32>(v1, 0x74);
            f32 t4 = v7 - v6;
            f32 m7;
            if (!(t4 > 0.0f)) {
                m7 = v6;
            } else {
                f32 m3;
                if (r1 > (v7 + 1.1920928955078125e-07f)) {
                    f32 t7 = (r1 - v7) / t4;
                    u32 t8 = t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7;
                    f32 t10 = (f32)(s32)(t8 + 1);
                    m3 = __builtin_elementwise_fma(-t4, t10, r1);
                } else {
                    f32 t12 = v6 + -1.1920928955078125e-07f;
                    f32 m0;
                    if (!(r1 < t12)) {
                        m0 = r1;
                    } else {
                        f32 t14 = (r1 - v6) / t4;
                        u32 t15 = t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14;
                        u32 t16 = (u32)(((s32)(t15 - 0) < 0) ? -t15 : t15);
                        f32 t18 = (f32)(s32)(t16 + 1);
                        m0 = __builtin_elementwise_fma(t4, t18, r1);
                    }
                    m3 = m0;
                }
                m7 = m3;
            }
            m11 = m7;
        } else {
            m11 = r1;
        }
        m16 = m11;
    }
    f32 t20 = m16 * f0;
    f32 v8 = G_71013BEF24;
    return Fn_71007107D4(a1, a2, t20 * v8);
}
