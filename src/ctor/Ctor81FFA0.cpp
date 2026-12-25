// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Fn_71008200C0(void*, void*, f32) __asm__("Fn_71008200C0");
f32 Fn_7100820114(u64, f32, f32, f32) __asm__("Fn_7100820114");

struct Obj81FFA0 {
    u8 mData[1];
};

u64 Get81FFA0(Obj81FFA0* self, u8* a1, u8* a2, u8* a3, u64 a4, f32 f0);

// 0x710081FFA0
u64 Get81FFA0(Obj81FFA0* self, u8* a1, u8* a2, u8* a3, u64 a4, f32 f0) {
    u32 v0 = (u32)At<u8>(a3, 0x1C);
    u32 t0 = (u32)(v0 & 0xF8u);
    f32 m18;
    if (t0 != 0xD8u) {
        m18 = 0.0f;
    } else {
        u32 v1 = (u32)At<u16>(a3, 0x2D8);
        f32 m12;
        if (((v1 >> 4) & 1) != 0) {
            m12 = 0.0f;
        } else {
            f32 t1 = __builtin_fabsf(f0);
            u32 t2 = (u32)(v1 & 0x20u);
            f32 v2 = At<f32>(G_71013BEEAC, 0);
            f32 m6;
            if ((!(t1 < v2)) ? t2 != 0x0u : 0) {
                u64 v3 = At<u64>(a3, 0x20);  // cold
                u64 v4 = At<u64>(a1, 0x38);  // cold
                f32 v5 = At<f32>(a2, 0x0);  // cold
                u64 v6 = At<u64>((void*)v3, 0x38);  // cold
                f32 v7 = At<f32>((void*)v4, 0x3C);  // cold
                f32 v8 = At<f32>((void*)v4, 0x40);  // cold
                f32 v9 = At<f32>((void*)v6, 0x3C);  // cold
                f32 v10 = At<f32>((void*)v6, 0x40);  // cold
                f32 t3 = v10 - v8;  // cold
                f32 v11 = At<f32>((void*)v4, 0x44);  // cold
                f32 t4 = v9 - v7;  // cold
                f32 v12 = At<f32>((void*)v6, 0x44);  // cold
                [[gnu::nodebug]] f32 t5 = t3 * t3;  // cold
                f32 t6 = v12 - v11;  // cold
                f32 t7 = __builtin_elementwise_fma(t4, t4, t5);  // cold
                f32 t8 = __builtin_elementwise_fma(t6, t6, t7);  // cold
                f32 m0;  // cold
                if (!(t8 > 0.0f)) {  // cold
                    m0 = 0.0f;
                } else {  // cold
                    v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v13 = At<f64>(G_71013BF2E0, 0);
                    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t9, 0);
                    v4f t11 = vcombine_f32(vget_low_f32(vmaxq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vrsqrte_f32(vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                    f32 t19 = t8 * vgetq_lane_f32(t18, 0);
                    m0 = t19;
                }
                f32 t20 = v5 - m0;  // cold
                f32 v14 = At<f32>(a2, 0x4);  // cold
                f32 t21 = (t20 >= 0.0f) ? v5 : m0;  // cold
                f32 t22 = t21 - v14;  // cold
                f32 t23 = (t22 >= 0.0f) ? v14 : t21;  // cold
                f32 t24 = t23 - v5;  // cold
                f32 t25 = t24 / f0;  // cold
                f32 t26 = t25 * 100.0f;  // cold
                f32 r0 = Fn_7100820114(a4, t26, 100.0f, t23);  // cold
                m6 = r0;  // cold
            } else {
                m6 = 0.0f;
            }
            m12 = m6;
        }
        m18 = m12;
    }
    return Fn_71008200C0(a3, self, m18);
}
