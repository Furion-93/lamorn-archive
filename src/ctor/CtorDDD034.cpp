// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct ObjDDD034 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

f32 Fn_7100DDD034(ObjDDD034* self, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100DDD034");

// 0x7100DDD034
f32 Fn_7100DDD034(ObjDDD034* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = self->mUnk00;
    self->mUnk10 = 0;
    f32 m10;
    f32 m11;
    if ((s32)v0 < (s32)2) {
        m10 = f0;
        m11 = f3;
    } else {
        u8* v1 = (u8*)self->mUnk08;
        f64 v2 = At<f64>(kRsqrtMin, 0);
        v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 m3;
        f32 m4;
        f32 l0 = 0.0f;
        u8* l2 = v1 + 0x5C;
        u8* e1 = (u8*)((u64)(l2 + ((u64)v0 - 1) * 0x44));
        bool again;
#pragma nounroll
        do {  // warm
            f32 v3 = At<f32>(l2, -8);  // warm
            f32 v5 = At<f32>(l2, -0x4C);  // warm
            f32 t2 = At<f32>(l2, -4) - At<f32>(l2, -0x48);  // warm
            f32 v7 = At<f32>(l2, -0x44);  // warm
            f32 t3 = v3 - v5;  // warm
            f32 t4 = At<f32>(l2, 0) - v7;  // warm
            f32 t7 = __builtin_elementwise_fma(t4, t4, __builtin_elementwise_fma(t2, t2, t3 * t3));  // warm
            f32 m0;  // warm
            if (!(t7 > 0.0f)) {  // warm
                m0 = 0.0f;  // warm
            } else {
                v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t0, 0);  // warm
                v4f t9 = vcombine_f32(vget_low_f32(vmaxq_f32(t8, vreinterpretq_f32_f64(vsetq_lane_f64(v2, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm
                v4f t10 = vcombine_f32(vrsqrte_f32(vget_low_f32(t9)), vdup_n_f32(0));  // warm
                v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));  // warm
                v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));  // warm
                v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));  // warm
                v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));  // warm
                v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t14)), vdup_n_f32(0));  // warm
                v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));  // warm
                m0 = t7 * vgetq_lane_f32(t16, 0);  // warm
            }
            f32 t18 = m0 + l0;  // warm
            At<f32>(self, 0x10) = t18;  // warm
            u8* nl2 = l2 + 0x44;  // warm
            again = nl2 != e1;  // warm
            m3 = t18;  // warm
            m4 = t7;  // warm
            l0 = t18;  // warm
            l2 = nl2;  // warm
        } while (again);  // warm
        f32 m9;
        if (!(m3 > 1.1920928955078125e-07f)) {
            m9 = m3;
        } else {
            f32 t20 = 1.0f / m3;
            At<f32>(self, 0x10) = t20;
            m9 = t20;
        }
        m10 = m9;
        m11 = m4;
    }
    return m10;
}
