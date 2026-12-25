// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats3f Fn_71007A2214(void*, u64, u64, void*, u32, u64) __asm__("Fn_71007A2214");
Floats3f Fn_71007A2280(void*, u64, void*, u32) __asm__("Fn_71007A2280");
Floats3f Fn_71007A2500(void*, u64, void*, void*, u64, f32) __asm__("Fn_71007A2500");

struct Obj7A202C {
    u8 mData[1];
};

struct Ret7A202C {
    u8 mPad0[0xC];
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u8 mPad18[0x18];
};

Ret7A202C Init7A202C(Obj7A202C* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5);

// 0x71007A202C
Ret7A202C Init7A202C(Obj7A202C* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5) {
    alignas(16) u8 frame[0x90];
    Ret7A202C ret;
    At<u32>(&ret, 0x8) = 0x0;
    At<u64>(&ret, 0x0) = 0x0;
    At<u64>(&ret, 0x28) = 0x0;
    At<u64>(&ret, 0x18) = 0x0;
    At<u64>(&ret, 0x20) = 0x0;
    Floats3f r0 = Fn_71007A2214(self, a1, a2, a3, (u32)a4, a5);
    ret.mUnk0C = r0.f0;
    ret.mUnk10 = r0.f1;
    f32 v0 = At<f32>(G_71013BEA10, 0);
    ret.mUnk14 = r0.f2;
    Floats3f r1 = Fn_71007A2500(self, a1, (u8*)&ret + 0xC, a3, a5, v0);
    f32 v1 = At<f32>(a3, 0x0);
    f32 v2 = At<f32>(a3, 0x4);
    At<f32>(&ret, 0x18) = r1.f0;
    At<f32>(&ret, 0x1C) = r1.f1;
    At<f32>(&ret, 0x20) = r1.f2;
    f32 t0 = v2 - r1.f1;
    v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t2 = v1 - r1.f0;
    f32 v3 = At<f32>(a3, 0x8);
    f32 t3 = v3 - r1.f2;
    f32 t4 = t2 * t2;
    f32 t5 = __builtin_elementwise_fma(t0, t0, t4);
    f32 t6 = __builtin_elementwise_fma(t3, t3, t5);
    f32 m0;
    if (!(t6 > 0.0f)) {
        m0 = 0.0f;
    } else {
        f64 v4 = At<f64>(G_71013BF2E0, 0);
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t1, 0);
        v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
        f32 t16 = t6 * vgetq_lane_f32(t15, 0);
        m0 = t16;
    }
    At<f32>(&ret, 0x2C) = m0;
    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t1), 0);
    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t1), 1);
    At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t6);
    At<u64>(frame, 0x18) = 0x0;
    Floats3f r2 = Fn_71007A2280(self, a2, a3, (u64)(u32)a4);
    At<f32>(&ret, 0x0) = r2.f0;
    f32 t17 = r2.f0 - r0.f0;
    u64 v5 = At<u64>(frame, 0x0);
    u64 v6 = At<u64>(frame, 0x8);
    At<f32>(&ret, 0x4) = r2.f1;
    f32 t18 = r2.f1 - r0.f1;
    f32 t19 = t17 * t17;
    At<f32>(&ret, 0x8) = r2.f2;
    f32 t20 = r2.f2 - r0.f2;
    f32 t21 = __builtin_elementwise_fma(t18, t18, t19);
    f32 t22 = __builtin_elementwise_fma(t20, t20, t21);
    f32 m4;
    v4f m3;
    v4f m5;
    if (!(t22 > 0.0f)) {
        m4 = 0.0f;
        m3 = vsetq_lane_f32(t18, vdupq_n_f32(0), 0);
        m5 = vsetq_lane_f32(t20, vdupq_n_f32(0), 0);
    } else {
        f64 v7 = At<f64>(G_71013BF2E0, 0);
        v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 0);
        v4f t24 = vcombine_f32(vget_low_f32(vmaxq_f32(t23, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t25 = vcombine_f32(vrsqrte_f32(vget_low_f32(t24)), vdup_n_f32(0));
        v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
        v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t29)), vdup_n_f32(0));
        v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
        f32 t32 = t22 * vgetq_lane_f32(t31, 0);
        m4 = t32;
        m3 = t31;
        m5 = t28;
    }
    u64 v8 = At<u64>(frame, 0x10);
    u64 v9 = At<u64>(frame, 0x18);
    At<f32>(&ret, 0x24) = m4;
    f32 m7;
    v4f m8;
    v4f m9;
    if (!(__builtin_bit_cast(f32, (u32)v8) > 0.0f)) {
        m7 = 0.0f;  // cold
        m8 = m3;  // cold
        m9 = m5;  // cold
    } else {
        v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 0);
        f64 v10 = At<f64>(G_71013BF2E0, 0);
        v4f t34 = vcombine_f32(vget_low_f32(vmaxq_f32(t33, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vrsqrte_f32(vget_low_f32(t34)), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
        v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
        v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t39)), vdup_n_f32(0));
        v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
        f32 t42 = __builtin_bit_cast(f32, (u32)v8) * vgetq_lane_f32(t41, 0);
        m7 = t42;
        m8 = t38;
        m9 = t39;
    }
    At<f32>(&ret, 0x28) = m7;
    return ret;
}
