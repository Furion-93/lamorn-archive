// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE5F0[] __asm__("g_71013BE5F0") __attribute__((aligned(8)));
extern u8 G_71013BE638[] __asm__("g_71013BE638") __attribute__((aligned(8)));
extern u8 G_71013BE6A0[] __asm__("g_71013BE6A0") __attribute__((aligned(8)));
extern u8 G_71013BE738[] __asm__("g_71013BE738") __attribute__((aligned(8)));
extern u8 G_71013BE8A0[] __asm__("g_71013BE8A0") __attribute__((aligned(8)));
extern u8 G_71013BEA04[] __asm__("g_71013BEA04") __attribute__((aligned(4)));
extern u8 G_71013BEA78[] __asm__("g_71013BEA78") __attribute__((aligned(8)));
extern u8 G_71013BEA7C[] __asm__("g_71013BEA7C") __attribute__((aligned(4)));
extern u8 G_71013BEC38[] __asm__("g_71013BEC38") __attribute__((aligned(8)));
extern u8 G_71013BECCC[] __asm__("g_71013BECCC") __attribute__((aligned(4)));
extern u8 G_71013BED8C[] __asm__("g_71013BED8C") __attribute__((aligned(4)));
extern u8 G_71013BEF1C[] __asm__("g_71013BEF1C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_7101809D78[] __asm__("g_7101809D78");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC68FE8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats4f InitC68FE8(ObjC68FE8* self);

// 0x7100C68FE8
Floats4f InitC68FE8(ObjC68FE8* self) {
    u64 r0 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
    u64 v0 = self->mUnk08;
    f32 v1 = At<f32>((void*)v0, 0x8);
    At<u64>((void*)r0, 0x8) = 0x0;
    At<u64>((void*)r0, 0x10) = 0x600000000;
    At<void*>((void*)r0, 0x0) = G_7101809D78;
    At<f32>((void*)r0, 0x18) = v1;
    f32 m5;
    if (!(v1 >= 2.5f)) {
        f32 m3;  // cold
        if (v1 >= 0.5f) {  // cold
            f32 v2 = At<f32>(G_71013BEF1C, 0);  // cold
            f32 t0 = __builtin_elementwise_fma(v1, v2, 1.0f);  // cold
            f32 m0;  // cold
            if (!(t0 > 0.0f)) {  // cold
                m0 = 0.0f;  // cold
            } else {
                v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 1
                f64 v3 = At<f64>(G_71013BF2E0, 0);  // warm 1
                v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), t1, 0);  // warm 1
                v4f t3 = vcombine_f32(vget_low_f32(vmaxq_f32(t2, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                v4f t4 = vcombine_f32(vrsqrte_f32(vget_low_f32(t3)), vdup_n_f32(0));  // warm 1
                v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t4)), vdup_n_f32(0));  // warm 1
                v4f t6 = vcombine_f32(vrsqrts_f32(vget_low_f32(t3), vget_low_f32(t5)), vdup_n_f32(0));  // warm 1
                v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t6)), vdup_n_f32(0));  // warm 1
                v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));  // warm 1
                v4f t9 = vcombine_f32(vrsqrts_f32(vget_low_f32(t3), vget_low_f32(t8)), vdup_n_f32(0));  // warm 1
                v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t9)), vdup_n_f32(0));  // warm 1
                f32 t11 = t0 * vgetq_lane_f32(t10, 0);  // warm 1
                m0 = t11;  // warm 1
            }
            f32 v4 = At<f32>(G_71013BE738, 0);  // warm 1
            f32 v5 = At<f32>(G_71013BEC38, 0);  // warm 1
            f32 t12 = __builtin_elementwise_fma(m0, v5, v4);  // warm 1
            m3 = t12;  // warm 1
        } else {
            f32 v6 = At<f32>(G_71013BEA78, 0);  // warm 1
            f32 t13 = v1 * v6;  // warm 1
            f32 t14 = t13 + t13;  // warm 1
            m3 = t14;  // warm 1
        }
        m5 = m3;  // warm 1
    } else {
        f32 v7 = At<f32>(G_71013BE8A0, 0);
        f32 v8 = At<f32>(G_71013BE638, 0);
        f32 t15 = __builtin_elementwise_fma(v1, v8, v7);
        m5 = t15;
    }
    f32 t16 = m5 * m5;
    f32 v9 = At<f32>(G_71013BEA04, 0);
    At<u64>((void*)r0, 0x2C) = 0x0;
    f32 v10 = At<f32>(G_71013BE5F0, 0);
    At<u32>((void*)r0, 0x34) = 0x0;
    f32 v11 = At<f32>(G_71013BE6A0, 0);
    f32 t17 = __builtin_elementwise_fma(m5, v10, v9);
    f32 v12 = At<f32>(G_71013BED8C, 0);
    f32 v13 = At<f32>(G_71013BECCC, 0);
    f32 v14 = At<f32>(G_71013BEA7C, 0);
    f32 t18 = t16 * v12;
    f32 t19 = __builtin_elementwise_fma(m5, v10, t18);
    f32 t20 = m5 * t16;
    f32 t21 = __builtin_elementwise_fma(t16, v11, t17);
    f32 t22 = __builtin_elementwise_fma(t20, v14, t19);
    f32 t23 = t20 * v14;
    f32 t24 = __builtin_elementwise_fma(-(t16), v11, -(t23));
    f32 t25 = __builtin_elementwise_fma(t20, v13, t21);
    f32 t26 = t20 * v13;
    f32 t27 = t22 / t25;
    f32 t28 = t24 / t25;
    f32 t29 = t26 / t25;
    f32 t30 = t27 + t28;
    At<f32>((void*)r0, 0x24) = t28;
    At<f32>((void*)r0, 0x28) = t29;
    f32 t31 = t29 + t30;
    f32 t32 = 1.0f - t31;
    At<f32>((void*)r0, 0x1C) = t32;
    At<f32>((void*)r0, 0x20) = t27;
    return {t32, t29, t31, t27};
}
