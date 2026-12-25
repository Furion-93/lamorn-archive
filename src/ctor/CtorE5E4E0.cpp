// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71017B45E0[] __asm__("g_71017B45E0");

struct ObjE5E4E0 {
    u8 mUnk00;  // 0x00
};

u64 InitE5E4E0(ObjE5E4E0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100E5E4E0
u64 InitE5E4E0(ObjE5E4E0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    f32 v0 = At<f32>(a1, 0x50);
    f32 v1 = At<f32>(a1, 0x54);
    f32 v2 = At<f32>(a1, 0x40);
    f32 v3 = At<f32>(a1, 0x44);
    f32 t0 = v0 * v0;
    f32 t1 = __builtin_elementwise_fma(v2, v2, t0);
    f32 v4 = At<f32>(a1, 0x60);
    f32 v5 = At<f32>(a1, 0x64);
    f32 v6 = At<f32>(a1, 0x48);
    f32 v7 = At<f32>(a1, 0x68);
    f32 t2 = __builtin_elementwise_fma(v4, v4, t1);
    f32 t3 = v1 * v1;
    f32 v8 = At<f32>(a1, 0x58);
    f32 t4 = __builtin_elementwise_fma(v3, v3, t3);
    f32 t5 = __builtin_elementwise_fma(v5, v5, t4);
    [[gnu::nodebug]] f32 t6 = v8 * v8;
    f32 t7 = __builtin_elementwise_fma(v6, v6, t6);
    v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 m0;
    v4f m1;
    if (!(t2 > 0.0f)) {
        m0 = 0.0f;
        m1 = vsetq_lane_f32(t4, vdupq_n_f32(0), 0);
    } else {
        f64 v9 = At<f64>(G_71013BF2E0, 0);
        v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t8, 0);
        v4f t10 = vcombine_f32(vget_low_f32(vmaxq_f32(t9, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrte_f32(vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t15)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
        f32 t18 = t2 * vgetq_lane_f32(t17, 0);
        m0 = t18;
        m1 = t14;
    }
    f32 t19 = __builtin_elementwise_fma(v7, v7, t7);
    f32 m2;
    v4f m3;
    v4f m4;
    if (!(t5 > 0.0f)) {
        m2 = 0.0f;
        m3 = vsetq_lane_f32(t2, vdupq_n_f32(0), 0);
        m4 = vsetq_lane_f32(v7, vdupq_n_f32(0), 0);
    } else {
        f64 v10 = At<f64>(G_71013BF2E0, 0);
        v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t8, 0);
        v4f t21 = vcombine_f32(vget_low_f32(vmaxq_f32(t20, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t22 = vcombine_f32(vrsqrte_f32(vget_low_f32(t21)), vdup_n_f32(0));
        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
        v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
        v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
        f32 t29 = t5 * vgetq_lane_f32(t28, 0);
        m2 = t29;
        m3 = t25;
        m4 = t26;
    }
    f32 m5;
    v4f m6;
    v4f m7;
    if (!(t19 > 0.0f)) {
        m5 = 0.0f;  // cold
        m6 = vsetq_lane_f32(t5, vdupq_n_f32(0), 0);  // cold
        m7 = m3;  // cold
    } else {
        v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t8, 0);
        f64 v11 = At<f64>(G_71013BF2E0, 0);
        v4f t31 = vcombine_f32(vget_low_f32(vmaxq_f32(t30, vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t32 = vcombine_f32(vrsqrte_f32(vget_low_f32(t31)), vdup_n_f32(0));
        v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t36)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
        f32 t39 = t19 * vgetq_lane_f32(t38, 0);
        m5 = t39;
        m6 = t35;
        m7 = t36;
    }
    At<f32>(a1, 0x40) = m0;
    At<u64>(a1, 0x44) = 0x0;
    At<u32>(a1, 0x50) = 0x0;
    At<f32>(a1, 0x54) = m2;
    At<u32>(a1, 0x58) = 0x0;
    At<u64>(a1, 0x60) = 0x0;
    At<f32>(a1, 0x68) = m5;
    u32 v12 = (u32)self->mUnk00;
    u64 t40 = (u64)(G_71017B45E0) + ((u64)v12 << 3);
    u64 v13 = At<u64>((void*)t40, 0x0);
    return ((u64 (*)(void*, void*, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v13)((u8*)self + 0x1, a1, a2, v13, a4, a5, a6, a7, m2, m5, m0, vgetq_lane_f32(m6, 0), t19, vgetq_lane_f32(m7, 0), vgetq_lane_f32(m4, 0), vgetq_lane_f32(m1, 0));
}
