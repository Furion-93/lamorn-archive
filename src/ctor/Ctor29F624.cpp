// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct Obj29F624 {
    u8 mPad0[0x1C8];
    u32 mUnk1C8;  // 0x1C8
    u8 mPad1CC[0x2D4];
    u64 mUnk4A0;  // 0x4A0
};

u32 Fn_710029F624(Obj29F624* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710029F624");

// 0x710029F624
u32 Fn_710029F624(Obj29F624* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = self->mUnk1C8;
    if (((v0 >> 31) & 1) != 0) {
        if ((u32)(v0 + 0x2u) == 0) {  // cold
            return 0x1;  // cold
        } else {
            At<u32>(a1, 0x8) = 0x0;  // cold
            At<u64>(a1, 0x0) = 0x0;  // cold
            return 0x0;  // cold
        }
    } else {
        u64 v1 = self->mUnk4A0;
        u64 t0 = (u64)(v1 + ((u64)v0 << 4));
        u64 v2 = At<u64>((void*)t0, 0x8);
        f32 v3 = At<f32>((void*)v2, 0x48);
        f32 m27;
        f32 m28;
        f32 m29;
        f32 m30;
        if (!(v3 > 0.0f)) {
            u64 v4 = At<u64>((void*)v2, 0x8);  // cold
            u64 v5 = At<u64>((void*)v4, 0x10);  // cold
            u32 v6 = At<u32>((void*)v4, 0x18);  // cold
            At<u32>(a1, 0x8) = v6;  // cold
            At<u64>(a1, 0x0) = v5;  // cold
            m27 = f0;  // cold
            m28 = v3;  // cold
            m29 = f2;  // cold
            m30 = f3;  // cold
        } else {
            u32 v7 = At<u32>((void*)v2, 0x0);
            f32 t1 = 0.0f - f0;
            f32 t2 = (t1 >= 0.0f) ? 0.0f : f0;
            f32 t3 = t2 + -1.0f;
            f32 t4 = (t3 >= 0.0f) ? 1.0f : t2;
            f32 m16;
            f32 m17;
            f32 m18;
            f32 m19;
            if ((s32)v7 < (s32)0x2u) {
                m16 = 1.0f;
                m17 = v3;
                m18 = 0.0f;
                m19 = t4;
            } else {
                u64 v8 = At<u64>((void*)v2, 0x8);
                v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v9 = At<f64>(G_71013BF2E0, 0);
                u64 t6 = (u64)((u64)v7 - 0x1ull);
                f32 v10 = At<f32>((void*)v8, 0x10);
                f32 v11 = At<f32>((void*)v8, 0x14);
                f32 v12 = At<f32>((void*)v8, 0x18);
                f32 m3;
                f32 m4;
                f32 m5;
                f32 m9;
                f32 l0 = 0.0f;
                v4f l1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                f32 l2 = v12;
                f32 l3 = v11;
                f32 l4 = v10;
                u64 l5 = (u64)((u64)v8 + 0x5C);
                u64 l6 = t6;
                for (;;) {
                    f32 v13 = At<f32>((void*)l5, -0x8);
                    f32 v14 = At<f32>((void*)l5, -0x4);
                    f32 v15 = At<f32>((void*)l5, 0x0);
                    f32 t7 = v14 - l3;
                    f32 t8 = v13 - l4;
                    f32 t9 = v15 - l2;
                    f32 t10 = t8 * t8;
                    f32 t11 = __builtin_elementwise_fma(t7, t7, t10);
                    f32 t12 = __builtin_elementwise_fma(t9, t9, t11);
                    f32 m0;
                    if (!(t12 > 0.0f)) {
                        m0 = 0.0f;
                    } else {
                        v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t5, 0);
                        v4f t14 = vcombine_f32(vget_low_f32(vmaxq_f32(t13, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t15 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t14)), vdup_n_f32(0));
                        v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t15)), vdup_n_f32(0));
                        v4f t17 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t16)), vdup_n_f32(0));
                        v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t17)), vdup_n_f32(0));
                        v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t18)), vdup_n_f32(0));
                        v4f t20 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t19)), vdup_n_f32(0));
                        v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t20)), vdup_n_f32(0));
                        f32 t22 = t12 * vgetq_lane_f32(t21, 0);
                        m0 = t22;
                    }
                    f32 t23 = l0 + m0;
                    f32 t24 = v3 * t23;
                    if ((!(t4 >= vgetq_lane_f32(l1, 0))) || (!(t4 <= t24))) {
                        u64 t25 = (u64)(l6 - 0x1ull);
                        if (l6 != 0x1ull) {
                            f32 nl0 = t23;
                            v4f nl1 = vsetq_lane_f32(t24, vdupq_n_f32(0), 0);
                            f32 nl2 = v15;
                            f32 nl3 = v14;
                            f32 nl4 = v13;
                            u64 nl5 = (u64)((u64)l5 + 0x44);
                            u64 nl6 = t25;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m3 = 1.0f;
                            m4 = v3;
                            m5 = t23;
                            m9 = t4;
                            break;
                        }
                    } else {
                        f32 t26 = t4 - vgetq_lane_f32(l1, 0);
                        f32 t27 = t24 - vgetq_lane_f32(l1, 0);
                        f32 t28 = t26 / t27;
                        f32 t29 = 1.0f - t28;
                        f32 t30 = v13 * t28;
                        f32 t31 = v14 * t28;
                        f32 t32 = v15 * t28;
                        f32 t33 = __builtin_elementwise_fma(l4, t29, t30);
                        f32 t34 = __builtin_elementwise_fma(l3, t29, t31);
                        f32 t35 = __builtin_elementwise_fma(l2, t29, t32);
                        At<f32>(a1, 0x0) = t33;
                        At<f32>(a1, 0x4) = t34;
                        At<f32>(a1, 0x8) = t35;
                        m3 = t35;
                        m4 = t28;
                        m5 = t33;
                        m9 = t34;
                        break;
                    }
                }
                m16 = m3;
                m17 = m4;
                m18 = m5;
                m19 = m9;
            }
            m27 = m16;
            m28 = m17;
            m29 = m18;
            m30 = m19;
        }
        return 0x1;
    }
}
