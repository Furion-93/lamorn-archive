// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013BE81C[] __asm__("g_71013BE81C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
f32 Fn_FastSin6FEC20(f32) __asm__("_Z13FastSin6FEC20f");

struct ObjD16E00 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    f32 mUnk14;  // 0x14
};

u32 GetD16E00(ObjD16E00* self);

// 0x7100D16E00
u32 GetD16E00(ObjD16E00* self) {
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = self->mUnk08;
    f32 t0 = v1 * v1;
    f32 v3 = At<f32>(G_71013BEEAC, 0);
    f32 t1 = __builtin_elementwise_fma(v0, v0, t0);
    f32 t2 = __builtin_elementwise_fma(v2, v2, t1);
    f32 t3 = __builtin_fabsf(t2);
    u32 m8;
    f32 m4;
    f32 m5;
    if (t3 < v3) {
        m8 = 0xFFFFFFFF;
        m4 = v1;
        m5 = t0;
    } else {
        v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 v4 = At<f32>(G_71013BE81C, 0);
        v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t4, 0);
        v4f t6 = vcombine_f32(vrecpe_f32(vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(t5)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t5)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t9)), vdup_n_f32(0));
        f32 t11 = t0 * vgetq_lane_f32(t10, 0);
        f32 t12 = -(t0 * vgetq_lane_f32(t10, 0));
        f32 t13 = (v1 >= 0.0f) ? t11 : t12;
        f32 r0 = Fn_FastSin6FEC20(v4);
        f32 v5 = self->mUnk14;
        u32 m3;
        f32 m2;
        if (t13 > r0) {
            u32 t14 = (u32)((v5 >= 10.0f) ? 0x3u : 0x2u);  // warm 10
            m3 = t14;  // warm 10
            m2 = 10.0f;  // warm 10
        } else {
            f32 t15 = -(r0);
            u32 m1;
            f32 m0;
            if (t13 < t15) {
                u32 t16 = (u32)((v5 >= 10.0f) ? 1 : 0);  // cold
                m1 = t16;  // cold
                m0 = 10.0f;  // cold
            } else {
                m1 = 0xFFFFFFFF;
                m0 = t15;
            }
            m3 = m1;
            m2 = m0;
        }
        m8 = m3;
        m4 = m2;
        m5 = v5;
    }
    return m8;
}
