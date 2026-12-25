// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Fn_FindParamEntity7BE030(u64, u64) __asm__("_Z21FindParamEntity7BE030PK8ParamSetP11EntityWorld");
u64 Fn_Init85E010(u64, void*) __asm__("_Z10Init85E010P9Obj85E010Ph");

struct ObjA7BB10 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_7100A7BB10(ObjA7BB10* self, u64 a1) __asm__("Fn_7100A7BB10");

// 0x7100A7BB10
u32 Fn_7100A7BB10(ObjA7BB10* self, u64 a1) {
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindParamEntity7BE030(v0, a1);
    f32 m1;
    f32 m0;
    if (r0 == 0) {
        m1 = 0.0f;  // cold
        m0 = 0.0f;  // cold
    } else {
        f32 v1 = At<f32>((void*)r0, 0x598);
        f32 v2 = At<f32>((void*)r0, 0x5A0);
        m1 = v1;
        m0 = v2;
    }
    f32 t0 = m1 * m1;
    f32 t1 = __builtin_elementwise_fma(m0, m0, t0);
    u32 m9;
    f32 m8;
    if (!(t1 > 0.0f)) {
        m9 = 0x13;  // cold
        m8 = m0;  // cold
    } else {
        v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v3 = At<f64>(G_71013BF2E0, 0);
        v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t2, 0);
        v4f t4 = vcombine_f32(vget_low_f32(vmaxq_f32(t3, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t5 = vcombine_f32(vrsqrte_f32(vget_low_f32(t4)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vrsqrts_f32(vget_low_f32(t4), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vrsqrts_f32(vget_low_f32(t4), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
        f32 t12 = t1 * vgetq_lane_f32(t11, 0);
        u32 m5;
        f32 m4;
        if (!(t12 >= 0.25f)) {
            m5 = 0x13;  // cold
            m4 = m0;  // cold
        } else {
            At<f32>(loc4, 0x0) = m1;
            At<u32>(loc4, 0x4) = 0x0;
            At<f32>(loc4, 0x8) = m0;
            u64 r1 = Fn_Init85E010(a1, (loc4 + 0x0));
            u32 m3;
            u32 m2;
            if (t12 >= 9.75f) {
                m3 = 0x22;  // cold
                m2 = 0x16;  // cold
            } else {
                m3 = 0x21;
                m2 = 0x15;
            }
            u32 t13 = (u32)(((u32)((u32)r1 & 0x1u) != 0) ? m3 : m2);
            m5 = t13;
            m4 = 9.75f;
        }
        m9 = m5;
        m8 = m4;
    }
    return m9;
}
