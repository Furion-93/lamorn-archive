// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710046DB10(u64) __asm__("Fn_710046DB10");
u64 Fn_7100664BB0(u64) __asm__("Fn_7100664BB0");
Floats3f Fn_EvaluateCurveAt(u64, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct ObjFD7330 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

u64 Fn_7100FD7330(ObjFD7330* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100FD7330");

// 0x7100FD7330
u64 Fn_7100FD7330(ObjFD7330* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x90];
    u32 v0 = self->mUnk08;
    u32 t0 = (u32)((v0 > 0x1u) ? v0 : 0x0u + 1);
    u64 r0 = Fn_7100664BB0(a1);
    u64 m19;
    if ((u32)r0 == 0) {
        m19 = r0;
    } else {
        u64 r1 = Fn_7100664BB0(a2);
        u64 m13;
        if ((u32)r1 == 0) {
            m13 = r1;
        } else {
            u32 t1 = (u32)(t0 - 0x1u);
            v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 t3 = (f32)(u32)t1;
            v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t2, 0);
            v4f t5 = vcombine_f32(vrecpe_f32(vget_low_f32(t4)), vdup_n_f32(0));
            v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t4)), vdup_n_f32(0));
            v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
            v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t4)), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 1);
            f32 r2 = Fn_710046DB10(a1);
            Floats3f r3 = ((Floats3f (*)(u64))Fn_710046DB10)(a2);
            f32 l0 = r3.f2;
            u64 l1 = 0x0;
            for (;;) {
                f32 t10 = (f32)(u32)(u32)l1;
                u64 v1 = At<u64>(frame, 0x0);
                u64 v2 = At<u64>(frame, 0x8);
                f32 t11 = __builtin_bit_cast(f32, (u32)v1) * t10;
                f32 t12 = r2 * t11;
                Floats3f r4 = Fn_EvaluateCurveAt(a1, 0x0, t12, __builtin_bit_cast(f32, (u32)v1), l0);
                f32 t13 = r3.f0 * t11;
                f32 r5 = ((f32 (*)(u64, u64, f32, f32, f32))Fn_EvaluateCurveAt)(a2, 0x0, t13, r4.f1, r4.f2);
                f32 t14 = r5 - r4.f0;
                f32 t15 = __builtin_elementwise_fma(t14, f0, r4.f0);
                u64 v3 = self->mUnk00;
                f32 t16 = 0.0f - t15;
                f32 t17 = (t16 >= 0.0f) ? 0.0f : t15;
                f32 t18 = t17 + -1.0f;
                [[gnu::nodebug]] f32 t19 = t17 * 255.0f;
                f32 t20 = (t18 >= 0.0f) ? 255.0f : t19;
                u32 t21 = (u32)(t20 != t20 ? 0 : t20 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t20 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t20);
                u64 t22 = (u64)((u8*)v3) + l1;
                At<u8>((void*)t22, 0x0) = (u8)t21;
                if ((u64)t0 != (u64)(u64)((u8*)l1 + 0x1)) {
                    f32 nl0 = 255.0f;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            m13 = 0x1;
        }
        m19 = m13;
    }
    return m19;
}
