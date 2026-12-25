// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_") NOCAPTURE;
u64 Fn_FindParamEntity7BE030(u64, u64) __asm__("_Z21FindParamEntity7BE030PK8ParamSetP11EntityWorld");

struct ObjCC3728 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_7100CC3728(ObjCC3728* self, u64 a1) __asm__("Fn_7100CC3728");

// 0x7100CC3728
u32 Fn_7100CC3728(ObjCC3728* self, u64 a1) {
    alignas(4) u8 loc4[0x1C];
    u64 v0 = self->mUnk20;
    At<u32>(loc4, 0x14) = 0x0;
    At<u64>(loc4, 0xC) = 0x0;
    u64 r0 = Fn_FindParamEntity7BE030(v0, a1);
    f32 m0;
    f32 m1;
    if (r0 == 0) {
        m0 = 0.0f;  // cold
        m1 = 0.0f;  // cold
    } else {
        f32 v1 = At<f32>((void*)r0, 0x598);
        At<u32>(loc4, 0x10) = 0x0;
        At<f32>(loc4, 0xC) = v1;
        f32 v2 = At<f32>((void*)r0, 0x5A0);
        At<f32>(loc4, 0x14) = v2;
        m0 = v1;
        m1 = v2;
    }
    f32 t0 = m0 * m0;
    f32 t1 = __builtin_elementwise_fma(m1, m1, t0);
    u32 m15;
    f32 m13;
    v4f m14;
    if (!(t1 > 0.0f)) {
        m15 = 0x2;  // warm 1
        m13 = t1;  // warm 1
        m14 = vsetq_lane_f32(m1, vdupq_n_f32(0), 0);  // warm 1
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
        u32 m10;
        f32 m6;
        v4f m7;
        if (!(t12 >= 0.25f)) {
            m10 = 0x2;  // warm 1
            m6 = 0.25f;  // warm 1
            m7 = t11;  // warm 1
        } else {
            u64 v4 = self->mUnk20;
            At<u32>(loc4, 0x4) = 0x0;
            u64 v5 = At<u64>((void*)v4, 0x38);
            f32 v6 = At<f32>((void*)v5, 0x8);
            At<f32>(loc4, 0x0) = v6;
            f32 v7 = At<f32>((void*)v5, 0x28);
            At<f32>(loc4, 0x8) = v7;
            f32 r1 = Fn_AngleBetween((loc4 + 0xC), (loc4 + 0x0));
            f32 v8 = At<f32>(G_71013BE4D4, 0);
            f32 t13 = r1 * v8;
            u32 m4;
            f32 m3;
            if (!(t13 <= 135.0f)) {
                m4 = 0x6;  // warm 1
                m3 = t13;  // warm 1
            } else {
                u32 m2;
                if (!(t12 >= 9.75f)) {
                    m2 = 0x4;  // warm 1
                } else {
                    m2 = 0x5;
                }
                m4 = m2;
                m3 = 9.75f;
            }
            m10 = m4;
            m6 = m3;
            m7 = vsetq_lane_f32(135.0f, vdupq_n_f32(0), 0);
        }
        m15 = m10;
        m13 = m6;
        m14 = m7;
    }
    return m15;
}
