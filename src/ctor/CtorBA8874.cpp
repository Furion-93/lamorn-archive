// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

u64 UpdateJoint(u64, f32) __asm__("Fn_71003C0878");
f64 acos(f64) __asm__("acos");
f64 sin(f64) __asm__("sin");

struct ObjBA8874 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u32 InitBA8874(ObjBA8874* self, u64 a1, f32 f0);

// 0x7100BA8874
u32 InitBA8874(ObjBA8874* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x90];
    if (!(f0 == 1.0f)) {
        f32 m3;
        if ((((u32)a1 >> 0) & 1) == 0) {
            m3 = f0;
        } else {
            f32 t0 = f0 * f0;
            f32 t3 = t0 / __builtin_elementwise_fma(t0 - f0, 2.0f, 1.0f);
            f32 t5 = ((0.0f - t3) >= 0.0f) ? 0.0f : t3;
            m3 = ((t5 + -1.0f) >= 0.0f) ? 1.0f : t5;
        }
        u64 v0 = self->mUnk48;
        if (!((s32)At<u32>((void*)v0, 0x1C) < (s32)1)) {
            f32 t8 = 1.0f - m3;
            f64 t9 = (f64)m3;
            f64 t10 = (f64)t8;
            f32 l0 = 1.0f;
            f64 l1 = 1.0;
            f64 l2 = -1.0;
            u64 l3 = (u64)self;
            u64 l4 = 0;
            u64 l5 = 0;
            u64 l6 = v0;
            for (;;) {
                u64 v2 = self->mUnk50;
                u64 t11 = v2 + l4;
                u32 v3 = (u32)At<u8>((void*)t11, 0x60);
                u64 m35;
                f64 m27;
                u64 m32;
                if (v3 != 0) {
                    u32 v5 = At<u32>(At<u8*>((void*)t11, 0), 0x14);
                    u64 m7;
                    if ((u32)(v5 + 1) == 0) {
                        goto tail0;
                    }
                    {
                        u64 v6 = self->mUnk40;
                        u64 t12 = (u64)(v6 + (u64)((u32)At<u16>((void*)v6, 0x16)));
                        u64 t13 = (u64)(((u64)v5 >> 21) & 7);
                        u8* t14 = (u8*)((u64)&((u64*)(t12))[t13]);
                        u32 t15 = (u32)(v5 & 0x1F0000u);
                        u64 v8 = At<u64>(t14, 0x30);
                        if ((t15 == (0x30u << 12)) ? v8 == 0 : 1) {
                            goto tail0;
                        }
                        u64 t16 = (u64)((u64)v5 & 0x3Full);
                        u32 t17 = (u32)((v5 >> 6) & 0x3FF);
                        u8* t18 = (u8*)((u64)&((u64*)(v8))[t16]);
                        u64 t19 = (u64)&((u64*)(At<u64>(t18, 0)))[(u64)(u32)t17];
                        m7 = t19 + 4;
                        goto tail1;
                    }
                    tail0:;
                    {
                        m7 = 0;
                    }
                    tail1:;
                    f32 v10 = At<f32>((void*)m7, 0);
                    f32 v11 = At<f32>((void*)m7, 0x4);
                    f32 v12 = At<f32>((void*)t11, 0x38);
                    f32 t21 = v11 * At<f32>((void*)t11, 0x3C);
                    f32 v14 = At<f32>((void*)m7, 0x8);
                    f32 v15 = At<f32>((void*)m7, 0xC);
                    f32 t22 = __builtin_elementwise_fma(v10, v12, t21);
                    f32 v16 = At<f32>((void*)t11, 0x40);
                    f32 v17 = At<f32>((void*)t11, 0x44);
                    [[gnu::nodebug]] f32 t23 = __builtin_elementwise_fma(v14, v16, t22);
                    f32 t24 = __builtin_elementwise_fma(v15, v17, t23);
                    f32 t25 = __builtin_fabsf(t24);
                    f32 m11;
                    f32 m10;
                    f64 m12;
                    if (t25 < 0.9921875f) {
                        f64 t26 = (f64)t25;
                        f64 t28 = ((l2 - t26) >= 0.0) ? l2 : t26;
                        f64 r0 = acos(((t28 + l2) >= 0.0) ? l1 : t28);
                        f64 r1 = sin(r0);
                        At<f64>(frame, 0x58) = r1;
                        f64 r2 = sin(r0 * t9);
                        f32 t32 = (f32)r2;
                        f64 r3 = sin(r0 * t10);
                        f64 v18 = At<f64>(frame, 0x58);
                        f32 t34 = (f32)r3;
                        f64 t35 = (f64)t32;
                        f64 t36 = 1.0 / v18;
                        f64 t38 = t36 * ((f64)t34);
                        f64 t39 = t36 * t35;
                        f32 t40 = (f32)t38;
                        m11 = (f32)t39;
                        m10 = t40;
                        m12 = 1.0;
                    } else {
                        m11 = m3;
                        m10 = t8;
                        m12 = l1;
                    }
                    f32 t42 = -(m11);
                    u64 v19 = At<u64>((void*)m7, 0);
                    u64 v20 = At<u64>((void*)m7, 0x8);
                    u8* t43 = (u8*)(t11 + 0x44ull);
                    At<u8>((void*)t11, 0x60) = 1;
                    f32 t44 = (t24 >= 0.0f) ? m11 : t42;
                    u64 v21 = At<u64>((void*)t11, 0x38);
                    u64 v22 = At<u64>((void*)t11, 0x40);
                    v4f t45 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), vsetq_lane_f32(m10, vdupq_n_f32(0), 0), 0);
                    v4f t46 = vfmaq_laneq_f32(t45, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0);
                    v4f t47 = vmulq_f32(t46, t46);
                    v4f t49 = vcombine_f32(vget_low_f32(vaddq_f32(vextq_f32(t47, t47, 2), t47)), vdup_n_f32(0));
                    v4f t50 = vcombine_f32(vpadd_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                    v4f t51 = vcombine_f32(vrsqrte_f32(vget_low_f32(t50)), vdup_n_f32(0));
                    v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                    v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                    v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                    v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                    v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t55)), vdup_n_f32(0));
                    v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                    v4f t58 = vmulxq_laneq_f32(t46, t57, 0);
                    v4f t59 = vextq_f32(t58, t58, 1);
                    At<f32>((void*)t11, 0x38) = vgetq_lane_f32(t58, 0);
                    At<f32>(t43, 0) = vgetq_lane_f32(t58, 3);
                    At<f64>((void*)t11, 0x3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t59), 0);
                    u64 r4 = UpdateJoint(t11, vgetq_lane_f32(t58, 0));
                    m35 = self->mUnk48;
                    m27 = m12;
                    m32 = r4;
                } else {
                    m35 = l6;
                    m27 = l1;
                    m32 = l3;
                }
                u64 v24 = (u64)(s32)At<u32>((void*)m35, 0x1C);
                if ((s64)(u64)((u64)l5 + 0x1) < (s64)v24) {
                    l1 = m27;
                    l3 = m32;
                    l4 = (u64)((u64)l4 + 0x68);
                    l5 = (u64)((u64)l5 + 0x1);
                    l6 = m35;
                    continue;
                }
                break;
            }
        }
    }
    return 1;
}
