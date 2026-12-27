// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
f32 EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjC6F864 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    f32 mUnk38;  // 0x38
};

f32 Fn_7100C6F864(ObjC6F864* self, u64 a1) __asm__("Fn_7100C6F864");

// 0x7100C6F864
f32 Fn_7100C6F864(ObjC6F864* self, u64 a1) {
    u64 v0 = self->mUnk18;
    f32 m49;
    if (v0 == 0) {
        m49 = 0.0f;
    } else {
        f32 r0 = ((f32 (*)(u64))VtableEntry(v0, 0x18))(v0);
        u64 xj0_0 = JUNK_X(0);
        f32 t0 = __builtin_fabsf(r0);
        f32 m35;
        if (t0 < G_71013BEEAC) {
            m35 = 0.0f;
        } else {
            u8* v4 = (u8*)self->mUnk08;
            f32 r1 = EvaluateCurveRaw(v4 + 0x8, 0, t0);
            u32 v5 = (u32)(s8)At<u8>(v4, 0x32);
            f32 m22;
            switch ((s32)v5) {
                case 2: {
                    f32 m16;
                    f32 v8 = At<f32>(v4, 0x28);  // cold
                    f32 v9 = At<f32>(v4, 0x2C);  // cold
                    f32 t5 = v9 - v8;  // cold
                    f32 m10;  // cold
                    if (!(t5 > 0.0f)) {  // cold
                        m10 = v8;  // cold
                    } else {
                        f32 m5;
                        if (r1 > (v9 + 1.1920928955078125e-07f)) {
                            f32 t8 = (r1 - v9) / t5;  // cold
                            u32 t9 = (s32)t8;  // cold
                            f32 t11 = (f32)(s32)(t9 + 1);  // cold
                            f32 t12 = __builtin_elementwise_fma(-t5, t11, r1);  // cold
                            m5 = t12;  // cold
                        } else {
                            f32 m1;
                            if (!(r1 < (v8 + -1.1920928955078125e-07f))) {
                                m1 = r1;
                            } else {
                                f32 t15 = (r1 - v8) / t5;
                                u32 t16 = (s32)t15;
                                u32 t17 = (u32)(((s32)(t16 - 0) < 0) ? -t16 : t16);
                                f32 t19 = (f32)(s32)(t17 + 1);
                                f32 t20 = __builtin_elementwise_fma(t5, t19, r1);
                                m1 = t20;
                            }
                            m5 = m1;
                        }
                        m10 = m5;
                    }
                    m16 = m10;  // cold
                    m22 = m16;
                    break;
                }
                case 1: {
                    f32 v6 = At<f32>(v4, 0x28);  // cold
                    f32 v7 = At<f32>(v4, 0x2C);  // cold
                    f32 t2 = ((v6 - r1) >= 0.0f) ? v6 : r1;  // cold
                    f32 t4 = ((t2 - v7) >= 0.0f) ? v7 : t2;  // cold
                    m22 = t4;  // cold
                    break;
                }
                default: {
                    f32 m16;
                    m16 = r1;
                    m22 = m16;
                    break;
                }
            }
            u64 v10 = self->mUnk28;
            f32 m24;
            if (v10 == 0) {
                m24 = 0.0f;
            } else {
                u64 v12 = (u64)VtableEntry(v10, 0x18);
                f32 r2 = ((f32 (*)(u64, u64, f32, f32, f32, f32))v12)(v10, a1, 0.0f, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                u64 xj2_0 = JUNK_X(0);
                m24 = r2 + -1.0f;
            }
            f32 t22 = m22 - self->mUnk38;
            f32 t24 = m24 * ((t22 >= 0.0f) ? t22 : 0.0f);
            f32 t25 = m22 + t24;
            m35 = (r0 >= 0.0f) ? t25 : -t25;
        }
        m49 = m35;
    }
    return m49;
}
