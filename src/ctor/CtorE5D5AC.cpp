// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_7101874618[] __asm__("g_7101874618");
f64 Fn_acos(f64) __asm__("acos");
f64 Fn_sin(f64) __asm__("sin");

struct ObjE5D5AC {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
};

u32 InitE5D5AC(ObjE5D5AC* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100E5D5AC
u32 InitE5D5AC(ObjE5D5AC* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u64 v1 = At<u64>((void*)v0, 0xA0);
    u32 v2 = (u32)At<u8>((void*)v0, 0x49);
    u32 v3 = (u32)At<u8>((void*)v0, 0x48);
    u64 t0 = (u64)&((u64*)(v1))[(u64)v2];
    u64 v4 = At<u64>((void*)t0, 0x0);
    u32 v5 = At<u32>((void*)v4, 0x0);
    void* m6;
    u32 m5;
    if ((s32)v5 < (s32)0x1u) {
        m6 = G_7101874618;  // cold
        m5 = 0x0;  // cold
    } else {
        void* m3;
        u32 m2;
        u64 l0 = (u64)((u64)v4 + 0x1E);
        u64 l1 = (u64)v5;
        for (;;) {
            u32 v6 = (u32)At<u16>((void*)l0, 0x4);
            if (((v6 >> 2) & 1) != 0) {
                u64 t1 = (u64)(l0 + ((u64)v6 >> 3));
                u32 v7 = (u32)At<u8>((void*)t1, 0x0);
                m3 = (u8*)t1 + 0x1E;
                m2 = v7;
                break;
            } else {
                u64 t2 = (u64)(l1 - 0x1ull);
                if (l1 != 0x1ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x20);
                    u64 nl1 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = G_7101874618;
                    m2 = 0x0;
                    break;
                }
            }
        }
        m6 = m3;
        m5 = m2;
    }
    u64 v8 = At<u64>((void*)m6, 0x0);
    u64 v9 = At<u64>((void*)m6, 0x8);
    At<u64>(a1, 0x0) = v8;
    At<u64>(a1, 0x8) = v9;
    u64 v10 = At<u64>((void*)m6, 0x10);
    u32 v11 = At<u32>((void*)m6, 0x18);
    At<u32>(a1, 0x18) = v11;
    At<u64>(a1, 0x10) = v10;
    u64 m49;
    v4f m44;
    v4f m45;
    v4f m46;
    v4f m47;
    if (v3 < 0x2u) {
        m49 = (u64)m5;
        m44 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
        m45 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
        m46 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
        m47 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
    } else {
        f32 v12 = At<f32>((void*)v0, 0x4C);
        v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        u64 m42;
        v4f m34;
        v4f m35;
        v4f m39;
        v4f m40;
        f32 l2 = f0;
        f32 l3 = v12;
        v4f l4 = t3;
        u64 l5 = (u64)(u64)self;
        u64 l6 = (u64)m5;
        u64 l7 = 0x1;
        for (;;) {
            u64 t4 = (u64)(v0 + l7);
            u32 v13 = (u32)At<u8>((void*)t4, 0x49);
            u64 t5 = (u64)&((u64*)(v1))[(u64)v13];
            u64 v14 = At<u64>((void*)t5, 0x0);
            u32 v15 = At<u32>((void*)v14, 0x0);
            u64 m13;
            void* m14;
            if ((s32)v15 < (s32)0x1u) {
                m13 = l6;
                m14 = G_7101874618;
            } else {
                u64 m9;
                void* m10;
                u64 l8 = (u64)v15;
                u64 l9 = (u64)((u64)v14 + 0x1E);
                for (;;) {
                    u32 v16 = (u32)At<u16>((void*)l9, 0x4);
                    if (((v16 >> 2) & 1) != 0) {
                        u64 t6 = (u64)(l9 + ((u64)v16 >> 3));
                        u32 v17 = (u32)At<u8>((void*)t6, 0x0);
                        u32 t7 = (u32)(v17 | (u32)l6);
                        m9 = (u64)t7;
                        m10 = (u8*)t6 + 0x1E;
                        break;
                    } else {
                        u64 t8 = (u64)(l8 - 0x1ull);
                        if (l8 != 0x1ull) {
                            u64 nl8 = t8;
                            u64 nl9 = (u64)((u64)l9 + 0x20);
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            m9 = l6;
                            m10 = G_7101874618;
                            break;
                        }
                    }
                }
                m13 = m9;
                m14 = m10;
            }
            u64 t9 = (u64)&((f32*)(v0))[l7];
            f32 v18 = At<f32>((void*)t9, 0x4C);
            f32 t10 = l3 + v18;
            v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), l4, 0);
            v4f t12 = vcombine_f32(vrecpe_f32(vget_low_f32(t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(t11)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t13)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vrecps_f32(vget_low_f32(t14), vget_low_f32(t11)), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t15)), vdup_n_f32(0));
            f32 t17 = v18 * vgetq_lane_f32(t16, 0);
            v4f m23;
            f32 m25;
            v4f m26;
            u64 m29;
            v4f m24;
            v4f m27;
            v4f m28;
            if ((((u32)m13 >> 0) & 1) != 0) {
                f32 v19 = At<f32>(a1, 0x0);
                f32 v20 = At<f32>(a1, 0x4);
                f32 v21 = At<f32>((void*)m14, 0x0);
                f32 v22 = At<f32>((void*)m14, 0x4);
                f32 t18 = v20 * v22;
                f32 v23 = At<f32>(a1, 0x8);
                f32 v24 = At<f32>(a1, 0xC);
                f32 v25 = At<f32>((void*)m14, 0x8);
                f32 v26 = At<f32>((void*)m14, 0xC);
                f32 t19 = __builtin_elementwise_fma(v19, v21, t18);
                f32 t20 = __builtin_elementwise_fma(v23, v25, t19);
                f32 t21 = __builtin_elementwise_fma(v24, v26, t20);
                f32 t22 = 1.0f - t17;
                f32 t23 = __builtin_fabsf(t21);
                f32 m17;
                f32 m21;
                f32 m18;
                v4f m19;
                u64 m22;
                if (t23 < 0.9921875f) {
                    f64 t24 = (f64)t23;  // cold
                    f64 t25 = -1.0 - t24;  // cold
                    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(l4), 0);  // cold
                    At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(l4), 1);  // cold
                    At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t10);  // cold
                    At<u64>(frame, 0x28) = 0x0;  // cold
                    f64 t26 = (t25 >= 0.0) ? -1.0 : t24;  // cold
                    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t22);  // cold
                    At<u64>(frame, 0x8) = 0x0;  // cold
                    f64 t27 = t26 + -1.0;  // cold
                    f64 t28 = (t27 >= 0.0) ? 1.0 : t26;  // cold
                    f64 r0 = Fn_acos(t28);  // cold
                    f64 r1 = Fn_sin(r0);  // cold
                    f64 t29 = (f64)t17;  // cold
                    f64 t30 = r0 * t29;  // cold
                    f64 r2 = Fn_sin(t30);  // cold
                    f32 t31 = (f32)r2;  // cold
                    u64 v27 = At<u64>(frame, 0x0);  // cold
                    u64 v28 = At<u64>(frame, 0x8);  // cold
                    f64 t32 = (f64)__builtin_bit_cast(f32, (u32)v27);  // cold
                    f64 t33 = r0 * t32;  // cold
                    f64 r3 = Fn_sin(t33);  // cold
                    u64 xj3_0 = JUNK_X(0);  // cold
                    f64 t34 = 1.0 / r1;  // cold
                    f32 t35 = (f32)r3;  // cold
                    f64 t36 = (f64)t35;  // cold
                    u64 v29 = At<u64>(frame, 0x10);  // cold
                    u64 v30 = At<u64>(frame, 0x18);  // cold
                    u64 v31 = At<u64>(frame, 0x20);  // cold
                    u64 v32 = At<u64>(frame, 0x28);  // cold
                    f64 t37 = t34 * t36;  // cold
                    f32 t38 = (f32)t37;  // cold
                    f64 t39 = (f64)t31;  // cold
                    f64 t40 = t34 * t39;  // cold
                    f32 t41 = (f32)t40;  // cold
                    m17 = t41;  // cold
                    m21 = t38;  // cold
                    m18 = __builtin_bit_cast(f32, (u32)v31);  // cold
                    m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30)));  // cold
                    m22 = xj3_0;  // cold
                } else {
                    m17 = t17;
                    m21 = t22;
                    m18 = t10;
                    m19 = l4;
                    m22 = l5;
                }
                f32 t42 = -(m17);
                u64 v33 = At<u64>((void*)m14, 0x0);
                u64 v34 = At<u64>((void*)m14, 0x8);
                f32 t43 = (t21 >= 0.0f) ? m17 : t42;
                u64 v35 = At<u64>(a1, 0x0);
                u64 v36 = At<u64>(a1, 0x8);
                v4f t44 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), vsetq_lane_f32(m21, vdupq_n_f32(0), 0), 0);
                v4f t45 = vfmaq_laneq_f32(t44, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0);
                v4f t46 = vmulq_f32(t45, t45);
                v4f t47 = vextq_f32(t46, t46, 2);
                v4f t48 = vcombine_f32(vget_low_f32(vaddq_f32(t47, t46)), vdup_n_f32(0));
                v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                v4f t50 = vcombine_f32(vrsqrte_f32(vget_low_f32(t49)), vdup_n_f32(0));
                v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t54)), vdup_n_f32(0));
                v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                v4f t57 = vmulxq_laneq_f32(t45, t56, 0);
                v4f t58 = vextq_f32(t57, t57, 2);
                At<f64>(a1, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t57), 0);
                At<f64>(a1, 0x8) = vgetq_lane_f64(vreinterpretq_f64_f32(t58), 0);
                m23 = t57;
                m25 = m18;
                m26 = m19;
                m29 = m22;
                m24 = t58;
                m27 = t53;
                m28 = t54;
            } else {
                m23 = vsetq_lane_f32(v18, vdupq_n_f32(0), 0);
                m25 = t10;
                m26 = l4;
                m29 = l5;
                m24 = t16;
                m27 = t14;
                m28 = t13;
            }
            v4f m30;
            v4f m31;
            v4f m32;
            v4f m33;
            if ((((u32)m13 >> 2) & 1) == 0) {
                m30 = m23;
                m31 = m24;
                m32 = m27;
                m33 = m28;
            } else {
                f32 t59 = 1.0f - t17;
                f32 v37 = At<f32>(a1, 0x10);
                f32 v38 = At<f32>(a1, 0x14);
                f32 v39 = At<f32>((void*)m14, 0x10);
                f32 v40 = At<f32>((void*)m14, 0x14);
                f32 t60 = t17 * v40;
                f32 t61 = t17 * v39;
                f32 t62 = __builtin_elementwise_fma(v37, t59, t61);
                f32 v41 = At<f32>(a1, 0x18);
                f32 t63 = __builtin_elementwise_fma(v38, t59, t60);
                f32 v42 = At<f32>((void*)m14, 0x18);
                f32 t64 = t17 * v42;
                f32 t65 = __builtin_elementwise_fma(v41, t59, t64);
                At<f32>(a1, 0x10) = t62;
                At<f32>(a1, 0x14) = t63;
                At<f32>(a1, 0x18) = t65;
                m30 = vsetq_lane_f32(t65, vdupq_n_f32(0), 0);
                m31 = vsetq_lane_f32(t62, vdupq_n_f32(0), 0);
                m32 = vsetq_lane_f32(t63, vdupq_n_f32(0), 0);
                m33 = vsetq_lane_f32(v41, vdupq_n_f32(0), 0);
            }
            if ((u64)((u64)l7 + 0x1) != (u64)v3) {
                f32 nl2 = vgetq_lane_f32(m30, 0);
                f32 nl3 = m25;
                v4f nl4 = m26;
                u64 nl5 = m29;
                u64 nl6 = m13;
                u64 nl7 = (u64)((u64)l7 + 0x1);
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m42 = m13;
                m34 = m30;
                m35 = m31;
                m39 = m32;
                m40 = m33;
                break;
            }
        }
        m49 = m42;
        m44 = m34;
        m45 = m35;
        m46 = m39;
        m47 = m40;
    }
    self->mUnk08 = (u8)(u32)m49;
    return (u32)m49;
}
