// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE1F0[] __asm__("g_71013BE1F0") __attribute__((aligned(8)));
extern u8 G_71013BE250[] __asm__("g_71013BE250") __attribute__((aligned(8)));
extern u8 G_71013BE258[] __asm__("g_71013BE258");
extern u8 G_71013BF308[] __asm__("g_71013BF308") __attribute__((aligned(8)));
extern u8 G_71013BF3C8[] __asm__("g_71013BF3C8") __attribute__((aligned(8)));
extern u8 G_71013BF4D0[] __asm__("g_71013BF4D0") __attribute__((aligned(8)));
extern u8 G_71018747F8[] __asm__("g_71018747F8") __attribute__((aligned(8)));
extern u8 G_71018747FC[] __asm__("g_71018747FC") __attribute__((aligned(4)));
extern u8 G_7101874800[] __asm__("g_7101874800") __attribute__((aligned(8)));
extern u8 G_7101874804[] __asm__("g_7101874804") __attribute__((aligned(4)));
extern u8 G_7101874808[] __asm__("g_7101874808") __attribute__((aligned(8)));
extern u8 G_7101874810[] __asm__("g_7101874810");
extern u8 G_7101874818[] __asm__("g_7101874818");
extern u8 G_710187481C[] __asm__("g_710187481C") __attribute__((aligned(4)));
extern u8 G_7101874824[] __asm__("g_7101874824");

struct ObjE23640 {
    u8 mData[1];
};

f32 InitE23640(ObjE23640* self);

// 0x7100E23640
f32 InitE23640(ObjE23640* self) {
    f64 v0 = At<f64>(G_71013BF308, 0);
    f64 v1 = At<f64>(G_71013BF4D0, 0);
    f64 v2 = At<f64>(G_71013BF3C8, 0);
    v4f t0 = vcombine_f32(vpadd_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t1 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v2, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t2 = vcombine_f32(vrsqrte_f32(vget_low_f32(t0)), vdup_n_f32(0));
    v4f t3 = vcombine_f32(vrecps_f32(vget_low_f32(t1), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v2, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t2), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vrsqrts_f32(vget_low_f32(t0), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t1), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v2, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t2), vget_low_f32(t5)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t10)), vdup_n_f32(0));
    v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t0), vget_low_f32(t12)), vdup_n_f32(0));
    At<f32>(G_7101874808, 0) = vgetq_lane_f32(t11, 0);
    v4f t15 = vcombine_f32(vrecps_f32(vget_low_f32(t13), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t14)), vdup_n_f32(0));
    u64 v3 = At<u64>(G_71013BE1F0, 0);
    u64 v4 = At<u64>(G_71013BE1F0, 0x8);
    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
    v4f t18 = vcombine_f32(vget_low_f32(vsubq_f32(t17, t11)), vdup_n_f32(0));
    u64 v5 = At<u64>(G_71013BE250, 0);
    u64 v6 = At<u64>(G_71013BE258, 0);
    At<u32>(G_71018747F8, 0) = 0x3F910B02;
    At<u32>(G_71018747FC, 0) = 0x43B1721D;
    At<u32>(G_7101874800, 0) = 0x3F61EB51;
    At<u32>(G_7101874804, 0) = 0xBF61333D;
    At<f32>(G_7101874808, 0x4) = vgetq_lane_f32(t18, 0);
    v4f t19 = vmulxq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), t16, 0);
    v4f t20 = vmulxq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), t16, 0);
    At<f32>(G_7101874818, 0) = vgetq_lane_f32(t19, 2);
    At<f64>(G_7101874810, 0) = vgetq_lane_f64(vreinterpretq_f64_f32(t19), 0);
    At<f64>(G_710187481C, 0) = vgetq_lane_f64(vreinterpretq_f64_f32(t20), 0);
    At<f32>(G_7101874824, 0) = vgetq_lane_f32(t20, 2);
    return vgetq_lane_f32(t20, 0);
}
