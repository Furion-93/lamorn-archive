// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
u64 Fn_710043E1F8(void*, u64, void*, u32) __asm__("Fn_710043E1F8");

struct Obj43E0D0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Init43E0D0(Obj43E0D0* self, u64 a1, u8* a2);

// 0x710043E0D0
u64 Init43E0D0(Obj43E0D0* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u32>(a2, 0x0);
    u64 m40;
    if ((u32)(v0 + 0x1u) == 0) {
        m40 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m34;
        if (v1 == 0) {
            m34 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m28;
            if (v2 != v0) {
                m28 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m22;
                if (t3 != 0x2u) {
                    m22 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    u64 m16;
                    if (v4 == 0) {
                        m16 = (u64)(u64)self;
                    } else {
                        u64 v5 = self->mUnk20;
                        u64 v6 = At<u64>((void*)v4, 0x38);
                        u64 v7 = At<u64>((void*)v5, 0x38);
                        f32 v8 = At<f32>((void*)v6, 0x3C);
                        f32 v9 = At<f32>((void*)v6, 0x40);
                        f32 v10 = At<f32>((void*)v7, 0x3C);
                        f32 v11 = At<f32>((void*)v7, 0x40);
                        f32 t4 = v9 - v11;
                        f32 v12 = At<f32>((void*)v7, 0x44);
                        f32 t5 = v8 - v10;
                        f32 v13 = At<f32>((void*)v6, 0x44);
                        u32 t6 = __builtin_bit_cast(u32, t5);
                        f32 t7 = v13 - v12;
                        u32 t8 = (u32)(0x7F800000u & ~ t6);
                        u32 t9 = __builtin_bit_cast(u32, t4);
                        u32 t10 = (u32)(0x7F800000u & ~ t9);
                        u32 t11 = __builtin_bit_cast(u32, t7);
                        u32 t12 = (u32)(0x7F800000u & ~ t11);
                        u64 m10;
                        if (((t8 != 0x0u) ? t10 != 0x0u : 0) ? t12 == 0x0u : 1) {
                            m10 = (u64)(u64)self;
                        } else {
                            f32 t13 = t4 * t4;
                            f32 t14 = __builtin_elementwise_fma(t5, t5, t13);
                            f32 v14 = G_71013BE960;
                            f32 t15 = __builtin_elementwise_fma(t7, t7, t14);
                            u64 m4;
                            if (!(t15 >= v14)) {
                                m4 = (u64)(u64)self;
                            } else {
                                v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 1);
                                f64 t17 = __builtin_bit_cast(f64, (u64)t11);
                                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                                v4f t20 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t16), 1));
                                v4f t21 = vcombine_f32(vget_low_f32(vaddq_f32(t18, t19)), vdup_n_f32(0));
                                v4f t22 = vcombine_f32(vpadd_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                                v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));
                                v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                                v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                                v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                                v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                                v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));
                                v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                                v4f t30 = vmulxq_laneq_f32(t20, t29, 0);
                                At<f64>(frame, 0x4) = vgetq_lane_f64(vreinterpretq_f64_f32(t30), 0);
                                At<f32>(frame, 0xC) = vgetq_lane_f32(t30, 2);
                                u64 r0 = Fn_710043E1F8(self, a1, (frame + 0x4), 0x0);
                                m4 = r0;
                            }
                            m10 = m4;
                        }
                        m16 = m10;
                    }
                    m22 = m16;
                }
                m28 = m22;
            }
            m34 = m28;
        }
        m40 = m34;
    }
    return m40;
}
