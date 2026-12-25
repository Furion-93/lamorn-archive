// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
Floats3f Fn_AverageDC4720(void*, f32, f32, f32, f32, f32) __asm__("_Z13AverageDC4720PK12PointsDC4720");

struct ObjDC4680 {
    u8 mPad0[0x64];
    u32 mUnk64;  // 0x64
};

Floats4f InitDC4680(ObjDC4680* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);

// 0x7100DC4680
Floats4f InitDC4680(ObjDC4680* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    Floats3f r0 = Fn_AverageDC4720(self, f0, f1, f2, f3, f4);
    u32 v0 = self->mUnk64;
    f32 m6;
    if (v0 == 0) {
        m6 = 0.0f;
    } else {
        f32 m1;
        f32 l0 = 0.0f;
        u64 l1 = (u64)v0;
        u64 l2 = (u64)(u64)(u8*)self + 0x70;
        for (;;) {
            f32 v1 = At<f32>((void*)l2, -0x8);
            f32 v2 = At<f32>((void*)l2, -0x4);
            f32 t0 = v2 - r0.f1;
            f32 v3 = At<f32>((void*)l2, 0x0);
            f32 t1 = v3 - r0.f2;
            f32 t2 = v1 - r0.f0;
            [[gnu::nodebug]] f32 t3 = t0 * t0;
            f32 t4 = __builtin_elementwise_fma(t2, t2, t3);
            f32 t5 = __builtin_elementwise_fma(t1, t1, t4);
            f32 t6 = l0 - t5;
            f32 t7 = (t6 >= 0.0f) ? l0 : t5;
            u64 t8 = (u64)(l1 - 0x1ull);
            if (l1 != 0x1ull) {
                f32 nl0 = t7;
                u64 nl1 = t8;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0xC;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m1 = t7;
                break;
            }
        }
        m6 = m1;
    }
    v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m6, vdupq_n_f32(0), 0), 0), t9, 0);
    v4f t11 = vcombine_f32(vrsqrte_f32(vget_low_f32(t10)), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t10, vdupq_n_f32(0)))), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
    v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t13)), vdup_n_f32(0));
    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t14)), vdup_n_f32(0));
    v4f t16 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t15), vreinterpretq_u32_f32(t12)))), vdup_n_f32(0));
    f32 t17 = m6 * vgetq_lane_f32(t16, 0);
    f32 v4 = G_71013BEA10;
    f32 t18 = t17 + v4;
    return {r0.f0, r0.f1, r0.f2, t18};
}
