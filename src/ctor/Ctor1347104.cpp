// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF480[] __asm__("g_71013BF480") __attribute__((aligned(8)));
u64 Fn_71000F4770(void*, u64, u64, f32) __asm__("Fn_71000F4770");
u64 Fn_7100A6535C(void*, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100A6535C");

struct Obj1347104 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

f32 Fn_7101347104(Obj1347104* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7101347104");

// 0x7101347104
f32 Fn_7101347104(Obj1347104* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 r0 = Fn_7100A6535C(self, (u8*)a1 + 0x38, 0x28F80B08, f0, f1, f2, f3, f4, f5, f6, f7);
    f32 m43;
    u64 m46;
    if (r0 == 0) {
        m43 = JUNK_S(0);
        m46 = r0;
    } else {
        u64 v0 = At<u64>((void*)r0, 0x38);
        u64 v1 = self->mUnk20;
        f32 v2 = At<f32>((void*)v0, 0x0);
        f32 v3 = At<f32>((void*)v0, 0x20);
        f32 t0 = v2 * 5.0f;
        f32 t1 = v3 * 5.0f;
        f32 v4 = At<f32>((void*)v0, 0x3C);
        f32 t2 = t0 + v4;
        f32 v5 = At<f32>((void*)v0, 0x44);
        u64 v6 = At<u64>((void*)v1, 0x38);
        f32 v7 = At<f32>((void*)v6, 0x28);
        f32 t3 = t1 + v5;
        f32 v8 = At<f32>((void*)v6, 0x8);
        f32 t4 = v7 * 20.0f;
        f32 t5 = v8 * 20.0f;
        f32 v9 = At<f32>((void*)v6, 0x3C);
        f32 t6 = t5 + v9;
        f32 v10 = At<f32>((void*)v6, 0x44);
        f32 t7 = t2 - t6;
        f32 t8 = t4 + v10;
        u32 t9 = __builtin_bit_cast(u32, t7);
        f32 t10 = t3 - t8;
        u32 t11 = (u32)(0x7F800000u & ~ t9);
        u32 t12 = __builtin_bit_cast(u32, t10);
        u32 t13 = (u32)(0x7F800000u & ~ t12);
        f32 m33;
        u64 m39;
        if ((t11 != 0x0u) ? t13 == 0x0u : 1) {
            m33 = t7;
            m39 = r0;
        } else {
            f32 t14 = __builtin_elementwise_fma(t7, t7, 0.0f);
            f32 v11 = At<f32>(G_71013BE960, 0);
            f32 t15 = __builtin_elementwise_fma(t10, t10, t14);
            f32 m23;
            u64 m29;
            if (!(t15 >= v11)) {
                m23 = t7;
                m29 = r0;
            } else {
                f64 t16 = __builtin_bit_cast(f64, (u64)t12);
                v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vget_low_f32(vaddq_f32(t18, t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vpadd_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vrsqrte_f32(vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t26)), vdup_n_f32(0));
                v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t28)), vdup_n_f32(0));
                f32 m14;
                u64 m19;
                if (!(vgetq_lane_f32(t29, 0) > 40.0f)) {
                    m14 = 40.0f;
                    m19 = r0;
                } else {
                    At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 0);
                    At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 1);
                    At<u64>(frame, 0x10) = __builtin_bit_cast(u64, t16);
                    At<u64>(frame, 0x18) = 0x0;
                    At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t29), 0);
                    At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t29), 1);
                    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t28), 0);
                    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t28), 1);
                    u64 r1 = Fn_71000F4770(a1, v1, 0xFFFFFFFF, 40.0f);
                    u64 v12 = At<u64>(frame, 0x0);
                    u64 v13 = At<u64>(frame, 0x8);
                    u64 v14 = At<u64>(frame, 0x10);
                    u64 v15 = At<u64>(frame, 0x18);
                    u64 v16 = At<u64>(frame, 0x20);
                    u64 v17 = At<u64>(frame, 0x28);
                    u64 v18 = At<u64>(frame, 0x30);
                    u64 v19 = At<u64>(frame, 0x38);
                    f32 m7;
                    if (r1 == 0) {
                        m7 = __builtin_bit_cast(f32, (u32)v18);
                    } else {
                        v4f t30 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15)))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19)))), 1));
                        v4f t31 = vmulxq_laneq_f32(t30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0);
                        f64 v20 = At<f64>(G_71013BF480, 0);
                        v4f t32 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        f32 t33 = vgetq_lane_f32(t31, 2);
                        v4f t34 = vcombine_f32(vrecps_f32(vget_low_f32(t32), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
                        v4f t36 = vcombine_f32(vrecps_f32(vget_low_f32(t35), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t36)), vdup_n_f32(0));
                        f32 t38 = __builtin_bit_cast(f32, (u32)v16) + -40.0f;
                        f32 t39 = t38 * vgetq_lane_f32(t37, 0);
                        f32 t40 = t39 + -1.0f;
                        f32 t41 = t39 * 30.0f;
                        f32 v21 = At<f32>((void*)r1, 0x24);
                        f32 t42 = (t40 >= 0.0f) ? 30.0f : t41;
                        f32 t43 = v21 * t42;
                        f32 t44 = t43 * vgetq_lane_f32(t31, 0);
                        f32 t45 = t43 * vgetq_lane_f32(t31, 1);
                        f32 t46 = t33 * t43;
                        f32 t47 = __builtin_fabsf(t44);
                        f32 t48 = __builtin_fabsf(t45);
                        f32 t49 = __builtin_fabsf(t46);
                        f32 m0;
                        if (((t47 < 1.1920928955078125e-07f) ? t48 < 1.1920928955078125e-07f : 0) ? t49 < 1.1920928955078125e-07f : 0) {
                            m0 = t44;
                        } else {
                            f32 v22 = At<f32>((void*)r1, 0xB4);
                            f32 v23 = At<f32>((void*)r1, 0xB8);
                            f32 t50 = t45 + v23;
                            f32 v24 = At<f32>((void*)r1, 0xBC);
                            u64 v25 = At<u64>((void*)r1, 0x18);
                            u64 t51 = (u64)(v25 | 0x400ull);
                            f32 t52 = t44 + v22;
                            f32 t53 = t46 + v24;
                            At<u64>((void*)r1, 0x18) = t51;
                            At<f32>((void*)r1, 0xB8) = t50;
                            At<f32>((void*)r1, 0xB4) = t52;
                            At<f32>((void*)r1, 0xBC) = t53;
                            m0 = t52;
                        }
                        m7 = m0;
                    }
                    m14 = m7;
                    m19 = r1;
                }
                m23 = m14;
                m29 = m19;
            }
            m33 = m23;
            m39 = m29;
        }
        m43 = m33;
        m46 = m39;
    }
    return m43;
}
