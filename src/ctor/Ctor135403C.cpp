// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_710135424C(void*, u64, void*) __asm__("Fn_710135424C");

struct Obj135403C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Fn_710135403C(Obj135403C* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_710135403C");

// 0x710135403C
u32 Fn_710135403C(Obj135403C* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0xC0];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x18);
    u64 m20;
    if ((s32)v1 < (s32)0x1u) {
        m20 = 0x0;
    } else {
        u64 v2 = self->mUnk20;
        u64 t0 = (u64)((u64)v1 + ((u64)v1 << 1));
        u64 t1 = (u64)(t0 << 2);
        f64 v3 = G_71013BF2E0;
        u64 v4 = At<u64>((void*)v2, 0x38);
        f32 v5 = At<f32>((void*)v4, 0x30);
        f32 v6 = At<f32>((void*)v4, 0x20);
        f32 v7 = At<f32>((void*)v4, 0x10);
        f32 v8 = At<f32>((void*)v4, 0x14);
        f32 t2 = v5 * v6;
        f32 v9 = At<f32>((void*)v4, 0x0);
        f32 v10 = At<f32>((void*)v4, 0x4);
        f32 t3 = v5 * v7;
        f32 t4 = v5 * v9;
        f32 v11 = At<f32>((void*)v4, 0x8);
        f32 v12 = At<f32>((void*)v4, 0x34);
        f32 v13 = At<f32>((void*)v4, 0x38);
        f32 t5 = v13 * v11;
        f32 v14 = At<f32>((void*)v4, 0x24);
        f32 v15 = At<f32>((void*)v4, 0x28);
        f32 t6 = v13 * v15;
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 1);
        v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 1);
        v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 v16 = At<f32>((void*)v4, 0x18);
        f32 t10 = v13 * v16;
        f32 v17 = At<f32>((void*)v4, 0xC);
        v4f t11 = vsetq_lane_f32(v17, t8, 2);
        v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 t13 = v12 * v10;
        f32 v18 = At<f32>((void*)v4, 0x2C);
        v4f t14 = vsetq_lane_f32(v18, t11, 3);
        v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t7, 2);
        f32 t16 = v12 * v8;
        f32 v19 = At<f32>((void*)v4, 0x1C);
        v4f t17 = vsetq_lane_f32(v19, t12, 2);
        v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t9, 2);
        f32 t19 = v12 * v14;
        v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t15, 3);
        v4f t21 = vzip1q_f32(t14, t17);
        v4f t22 = vzip2q_f32(t14, t17);
        v4f t23 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0);
        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 1);
        At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t22), 0);
        At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t22), 1);
        v4f t24 = vzip1q_f32(t20, t18);
        v4f t25 = vzip2q_f32(t20, t18);
        At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t24), 0);
        At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t24), 1);
        At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0);
        At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 1);
        At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t25), 0);
        At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t25), 1);
        u64 m17;
        f32 l0 = t19;
        v4f l1 = t23;
        v4f l2 = t22;
        v4f l3 = t24;
        v4f l4 = t25;
        v4f l5 = t21;
        u64 l6 = (u64)(u64)self;
        u64 l7 = 0x0;
        u64 l8 = 0x0;
        u64 l9 = 0x88;
        for (;;) {
            u64 t26 = (u64)(self) + l9;
            u32 v20 = (u32)At<u8>((void*)t26, 0x0);
            u64 m11;
            u64 m13;
            if (v20 != 0) {
                m11 = l6;
                m13 = l7;
            } else {
                u64 v21 = self->mUnk30;
                f32 v22 = At<f32>(a2, 0x0);
                f32 v23 = At<f32>(a2, 0x4);
                u64 v24 = At<u64>((void*)v21, 0x20);
                u64 t27 = (u64)(v24 + l8);
                f64 v25 = At<f64>((void*)t27, 0x0);
                u32 v26 = At<u32>((void*)t27, 0x8);
                v4f t28 = vmulq_laneq_f32(l3, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)), 0);
                v4f t29 = vfmaq_laneq_f32(t28, l4, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)), 1);
                f64 t30 = __builtin_bit_cast(f64, (u64)v26);
                v4f t31 = vfmaq_laneq_f32(t29, l5, vreinterpretq_f32_f64(vsetq_lane_f64(t30, vdupq_n_f64(0), 0)), 0);
                v4f t32 = vaddq_f32(l2, t31);
                At<f64>(frame, 0x54) = vgetq_lane_f64(vreinterpretq_f64_f32(t32), 0);
                f32 t33 = vgetq_lane_f32(t32, 2);
                At<f32>(frame, 0x5C) = vgetq_lane_f32(t32, 2);
                f32 t34 = vgetq_lane_f32(t32, 0) - v22;
                f32 t35 = vgetq_lane_f32(t32, 1);
                f32 t36 = t34 * t34;
                f32 t37 = t35 - v23;
                f32 v27 = At<f32>(a2, 0x8);
                f32 t38 = t33 - v27;
                f32 t39 = __builtin_elementwise_fma(t37, t37, t36);
                f32 t40 = __builtin_elementwise_fma(t38, t38, t39);
                f32 m0;
                if (!(t40 > 0.0f)) {
                    m0 = 0.0f;
                } else {
                    v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), l1, 0);
                    v4f t42 = vcombine_f32(vget_low_f32(vmaxq_f32(t41, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t43 = vcombine_f32(vrsqrte_f32(vget_low_f32(t42)), vdup_n_f32(0));
                    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                    v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                    v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
                    v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                    v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t47)), vdup_n_f32(0));
                    v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
                    f32 t50 = t40 * vgetq_lane_f32(t49, 0);
                    m0 = t50;
                }
                u64 m8;
                u64 m9;
                if (!(m0 <= f0)) {
                    m8 = l6;
                    m9 = l7;
                } else {
                    u64 t51 = (u64)(self) + l9;
                    At<u8>((void*)t51, 0x0) = 0x1;
                    u64 r0 = Fn_710135424C(self, a1, (frame + 0x54));
                    u64 v28 = At<u64>(frame, 0x0);
                    u64 v29 = At<u64>(frame, 0x8);
                    u64 v30 = At<u64>(frame, 0x10);
                    u64 v31 = At<u64>(frame, 0x18);
                    u64 v32 = At<u64>(frame, 0x40);
                    u64 v33 = At<u64>(frame, 0x48);
                    u64 v34 = At<u64>(frame, 0x20);
                    u64 v35 = At<u64>(frame, 0x28);
                    u64 v36 = At<u64>(frame, 0x30);
                    u64 v37 = At<u64>(frame, 0x38);
                    m8 = r0;
                    m9 = 0x1;
                }
                m11 = m8;
                m13 = m9;
            }
            if (t1 != (u64)(u64)((u8*)l8 + 0xC)) {
                u64 nl6 = m11;
                u64 nl7 = m13;
                u64 nl8 = (u64)(u64)(u8*)l8 + 0xC;
                u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m17 = m13;
                break;
            }
        }
        m20 = m17;
    }
    u32 t52 = (u32)((u32)m20 & 0x1u);
    return t52;
}
