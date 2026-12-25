// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");

struct Obj1265618 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x12C];
    u32 mUnk154;  // 0x154
};

u64 Fn_7101265618(Obj1265618* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7101265618");

// 0x7101265618
u64 Fn_7101265618(Obj1265618* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    f32 v2 = At<f32>((void*)v1, 0x14);
    f32 v3 = At<f32>((void*)v1, 0x24);
    f32 v4 = At<f32>((void*)v1, 0x4);
    f32 t0 = v2 * -0.0f;
    f32 t1 = v3 + t0;
    u32 t2 = __builtin_bit_cast(u32, t1);
    v4f m15;
    f32 m17;
    f32 m14;
    f32 m18;
    if ((u32)(0x7F800000u & (u32)~t2) == 0) {
        m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m17 = 0.0f;
        m14 = 0.0f;
        m18 = f7;
    } else {
        f32 t3 = v3 * -0.0f;
        f32 t4 = __builtin_elementwise_fma(v4, 0.0f, t3);
        u32 t5 = __builtin_bit_cast(u32, t4);
        v4f m9;
        f32 m11;
        f32 m8;
        if ((u32)(0x7F800000u & (u32)~t5) == 0) {
            m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m11 = 0.0f;
            m8 = 0.0f;
        } else {
            f32 t6 = __builtin_elementwise_fma(v2, 0.0f, -(v4));
            u32 t7 = __builtin_bit_cast(u32, t6);
            v4f m5;
            f32 m7;
            f32 m4;
            if ((u32)(0x7F800000u & (u32)~t7) == 0) {
                m5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m7 = 0.0f;
                m4 = 0.0f;
            } else {
                f32 t8 = t4 * t4;
                f32 t9 = __builtin_elementwise_fma(t1, t1, t8);
                f32 t10 = __builtin_elementwise_fma(t6, t6, t9);
                f32 v5 = G_71013BE960;
                v4f m1;
                f32 m3;
                f32 m0;
                if (!(t10 >= v5)) {
                    m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m3 = 0.0f;
                    m0 = 0.0f;
                } else {
                    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 1);
                    f64 t12 = __builtin_bit_cast(f64, (u64)t7);
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t11), 1));
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vget_low_f32(vaddq_f32(t15, t13)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vpadd_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vmulxq_laneq_f32(t14, t24, 0);
                    f32 t26 = vgetq_lane_f32(t25, 2);
                    f32 t27 = vgetq_lane_f32(t25, 1);
                    m1 = t25;
                    m3 = t26;
                    m0 = t27;
                }
                m5 = m1;
                m7 = m3;
                m4 = m0;
            }
            m9 = m5;
            m11 = m7;
            m8 = m4;
        }
        m15 = m9;
        m17 = m11;
        m14 = m8;
        m18 = t4;
    }
    u64 m209;
    if (!(vgetq_lane_f32(m15, 0) == 0.0f)) {
        f32 t28 = -(v2 * m17);
        f32 t29 = __builtin_elementwise_fma(m14, v3, t28);
        u32 t30 = __builtin_bit_cast(u32, t29);
        v4f m46;
        v4f m47;
        v4f m48;
        v4f m49;
        v4f m50;
        v4f m51;
        f32 m52;
        f32 m53;
        f32 m54;
        if ((u32)(0x7F800000u & (u32)~t30) == 0) {
            m46 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m47 = vsetq_lane_f32(v4, vdupq_n_f32(0), 0);
            m48 = vsetq_lane_f32(v3, vdupq_n_f32(0), 0);
            m49 = vsetq_lane_f32(m14, vdupq_n_f32(0), 0);
            m50 = m15;
            m51 = vsetq_lane_f32(t29, vdupq_n_f32(0), 0);
            m52 = m17;
            m53 = 0.0f;
            m54 = 0.0f;
        } else {
            f32 t31 = -(v3 * vgetq_lane_f32(m15, 0));
            f32 t32 = __builtin_elementwise_fma(m17, v4, t31);
            u32 t33 = __builtin_bit_cast(u32, t32);
            v4f m35;
            v4f m36;
            v4f m37;
            v4f m38;
            v4f m39;
            v4f m40;
            f32 m41;
            f32 m42;
            f32 m43;
            if ((u32)(0x7F800000u & (u32)~t33) == 0) {
                m35 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m36 = vsetq_lane_f32(v4, vdupq_n_f32(0), 0);
                m37 = vsetq_lane_f32(t32, vdupq_n_f32(0), 0);
                m38 = vsetq_lane_f32(m14, vdupq_n_f32(0), 0);
                m39 = m15;
                m40 = vsetq_lane_f32(t29, vdupq_n_f32(0), 0);
                m41 = m17;
                m42 = 0.0f;
                m43 = 0.0f;
            } else {
                f32 t34 = -(v4);
                f32 t35 = m14 * t34;
                f32 t36 = __builtin_elementwise_fma(vgetq_lane_f32(m15, 0), v2, t35);
                u32 t37 = __builtin_bit_cast(u32, t36);
                v4f m27;
                v4f m28;
                v4f m29;
                v4f m30;
                v4f m31;
                v4f m32;
                f32 m33;
                f32 m34;
                if ((u32)(0x7F800000u & (u32)~t37) == 0) {
                    m27 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m28 = vsetq_lane_f32(t34, vdupq_n_f32(0), 0);
                    m29 = vsetq_lane_f32(t32, vdupq_n_f32(0), 0);
                    m30 = vsetq_lane_f32(m14, vdupq_n_f32(0), 0);
                    m31 = m15;
                    m32 = vsetq_lane_f32(t29, vdupq_n_f32(0), 0);
                    m33 = 0.0f;
                    m34 = 0.0f;
                } else {
                    f32 t38 = t32 * t32;
                    f32 t39 = __builtin_elementwise_fma(t29, t29, t38);
                    f32 v6 = G_71013BE960;
                    f32 t40 = __builtin_elementwise_fma(t36, t36, t39);
                    v4f m20;
                    v4f m21;
                    v4f m22;
                    v4f m23;
                    v4f m24;
                    f32 m25;
                    f32 m26;
                    if (!(t40 >= v6)) {
                        m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m21 = vsetq_lane_f32(v6, vdupq_n_f32(0), 0);
                        m22 = vsetq_lane_f32(t32, vdupq_n_f32(0), 0);
                        m23 = vsetq_lane_f32(m14, vdupq_n_f32(0), 0);
                        m24 = vsetq_lane_f32(t29, vdupq_n_f32(0), 0);
                        m25 = 0.0f;
                        m26 = 0.0f;
                    } else {
                        v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 1);
                        f64 t42 = __builtin_bit_cast(f64, (u64)t37);
                        v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                        v4f t44 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t41), 1));
                        v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t46 = vcombine_f32(vget_low_f32(vaddq_f32(t45, t43)), vdup_n_f32(0));
                        v4f t47 = vcombine_f32(vpadd_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                        v4f t48 = vcombine_f32(vrsqrte_f32(vget_low_f32(t47)), vdup_n_f32(0));
                        v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                        v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                        v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                        v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                        v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t52)), vdup_n_f32(0));
                        v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                        v4f t55 = vmulxq_laneq_f32(t44, t54, 0);
                        f32 t56 = vgetq_lane_f32(t55, 2);
                        f32 t57 = vgetq_lane_f32(t55, 1);
                        m20 = t55;
                        m21 = t44;
                        m22 = t51;
                        m23 = t52;
                        m24 = t41;
                        m25 = t57;
                        m26 = t56;
                    }
                    m27 = m20;
                    m28 = m21;
                    m29 = m22;
                    m30 = m23;
                    m31 = vsetq_lane_f32(t39, vdupq_n_f32(0), 0);
                    m32 = m24;
                    m33 = m25;
                    m34 = m26;
                }
                m35 = m27;
                m36 = m28;
                m37 = m29;
                m38 = m30;
                m39 = m31;
                m40 = m32;
                m41 = t35;
                m42 = m33;
                m43 = m34;
            }
            m46 = m35;
            m47 = m36;
            m48 = m37;
            m49 = m38;
            m50 = m39;
            m51 = m40;
            m52 = m41;
            m53 = m42;
            m54 = m43;
        }
        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m46), 0);
        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m46), 1);
        u64 m75;
        u64 m69;
        if ((!(vgetq_lane_f32(m46, 0) == 0.0f)) || (!(m53 == 0.0f))) {
            u32 v7 = self->mUnk154;
            u64 t58 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t59 = (u64)((Stride<16>*)(u64)a1 + t58);
            u64 t60 = (u64)((u8*)t59) + 0x570160ull;
            u64 v8 = At<u64>((void*)t60, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x10);
            u64 r0 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v10)(v8, vgetq_lane_f32(m46, 0), vgetq_lane_f32(m47, 0), vgetq_lane_f32(m48, 0), vgetq_lane_f32(m49, 0), vgetq_lane_f32(m50, 0), vgetq_lane_f32(m51, 0), m52, m18);
            u64 v11 = At<u64>(frame, 0x0);
            u64 v12 = At<u64>(frame, 0x8);
            At<f32>((void*)v8, 0x4E4) = m53;
            At<f32>((void*)v8, 0x4E8) = m54;
            u32 v13 = (u32)At<u8>((void*)v8, 0x4EC);
            At<u32>((void*)v8, 0x4E0) = (u32)v11;
            if (!(v13 != 0)) {
                At<u8>((void*)v8, 0x4EC) = 0x1;
            }
            m75 = r0;
        } else {
            u64 m63;
            if (m54 == 0.0f) {
                m63 = (u64)(u64)self;
            } else {
                u32 v21 = self->mUnk154;
                u64 t64 = (u64)((u64)v21 & 0x1FFFFull);
                u64 t65 = (u64)((Stride<16>*)(u64)a1 + t64);
                u64 t66 = (u64)((u8*)t65) + 0x570160ull;
                u64 v22 = At<u64>((void*)t66, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x10);
                u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v24)(v22, vgetq_lane_f32(m46, 0), vgetq_lane_f32(m47, 0), vgetq_lane_f32(m48, 0), vgetq_lane_f32(m49, 0), vgetq_lane_f32(m50, 0), vgetq_lane_f32(m51, 0), m52, m18);
                u64 v25 = At<u64>(frame, 0x0);
                u64 v26 = At<u64>(frame, 0x8);
                At<f32>((void*)v22, 0x4E4) = m53;
                At<f32>((void*)v22, 0x4E8) = m54;
                u32 v27 = (u32)At<u8>((void*)v22, 0x4EC);
                At<u32>((void*)v22, 0x4E0) = (u32)v25;
                if (!(v27 != 0)) {
                    At<u8>((void*)v22, 0x4EC) = 0x1;
                }
                m63 = r2;
            }
            m69 = m63;
            m75 = m69;
        }
        m209 = m75;
    } else {
        u64 m203;
        if (!(m14 == 0.0f)) {
            f32 t67 = -(v2 * m17);
            f32 t68 = __builtin_elementwise_fma(m14, v3, t67);
            u32 t69 = __builtin_bit_cast(u32, t68);
            v4f m104;
            v4f m105;
            v4f m106;
            v4f m107;
            v4f m108;
            v4f m109;
            f32 m110;
            f32 m111;
            f32 m112;
            if ((u32)(0x7F800000u & (u32)~t69) == 0) {
                m104 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m105 = vsetq_lane_f32(v4, vdupq_n_f32(0), 0);
                m106 = vsetq_lane_f32(v3, vdupq_n_f32(0), 0);
                m107 = vsetq_lane_f32(m14, vdupq_n_f32(0), 0);
                m108 = m15;
                m109 = vsetq_lane_f32(t68, vdupq_n_f32(0), 0);
                m110 = m17;
                m111 = 0.0f;
                m112 = 0.0f;
            } else {
                f32 t70 = -(v3 * vgetq_lane_f32(m15, 0));
                f32 t71 = __builtin_elementwise_fma(m17, v4, t70);
                u32 t72 = __builtin_bit_cast(u32, t71);
                v4f m93;
                v4f m94;
                v4f m95;
                v4f m96;
                v4f m97;
                v4f m98;
                f32 m99;
                f32 m100;
                f32 m101;
                if ((u32)(0x7F800000u & (u32)~t72) == 0) {
                    m93 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m94 = vsetq_lane_f32(v4, vdupq_n_f32(0), 0);
                    m95 = vsetq_lane_f32(t71, vdupq_n_f32(0), 0);
                    m96 = vsetq_lane_f32(m14, vdupq_n_f32(0), 0);
                    m97 = m15;
                    m98 = vsetq_lane_f32(t68, vdupq_n_f32(0), 0);
                    m99 = m17;
                    m100 = 0.0f;
                    m101 = 0.0f;
                } else {
                    f32 t73 = -(v4);
                    f32 t74 = m14 * t73;
                    f32 t75 = __builtin_elementwise_fma(vgetq_lane_f32(m15, 0), v2, t74);
                    u32 t76 = __builtin_bit_cast(u32, t75);
                    v4f m85;
                    v4f m86;
                    v4f m87;
                    v4f m88;
                    v4f m89;
                    v4f m90;
                    f32 m91;
                    f32 m92;
                    if ((u32)(0x7F800000u & (u32)~t76) == 0) {
                        m85 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m86 = vsetq_lane_f32(t73, vdupq_n_f32(0), 0);
                        m87 = vsetq_lane_f32(t71, vdupq_n_f32(0), 0);
                        m88 = vsetq_lane_f32(m14, vdupq_n_f32(0), 0);
                        m89 = m15;
                        m90 = vsetq_lane_f32(t68, vdupq_n_f32(0), 0);
                        m91 = 0.0f;
                        m92 = 0.0f;
                    } else {
                        f32 t77 = t71 * t71;
                        f32 t78 = __builtin_elementwise_fma(t68, t68, t77);
                        f32 v28 = G_71013BE960;
                        f32 t79 = __builtin_elementwise_fma(t75, t75, t78);
                        v4f m78;
                        v4f m79;
                        v4f m80;
                        v4f m81;
                        v4f m82;
                        f32 m83;
                        f32 m84;
                        if (!(t79 >= v28)) {
                            m78 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m79 = vsetq_lane_f32(v28, vdupq_n_f32(0), 0);
                            m80 = vsetq_lane_f32(t71, vdupq_n_f32(0), 0);
                            m81 = vsetq_lane_f32(m14, vdupq_n_f32(0), 0);
                            m82 = vsetq_lane_f32(t68, vdupq_n_f32(0), 0);
                            m83 = 0.0f;
                            m84 = 0.0f;
                        } else {
                            v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 1);
                            f64 t81 = __builtin_bit_cast(f64, (u64)t76);
                            v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t80)), vdup_n_f32(0));
                            v4f t83 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t81, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t80), 1));
                            v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t81, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t81, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t85 = vcombine_f32(vget_low_f32(vaddq_f32(t84, t82)), vdup_n_f32(0));
                            v4f t86 = vcombine_f32(vpadd_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
                            v4f t87 = vcombine_f32(vrsqrte_f32(vget_low_f32(t86)), vdup_n_f32(0));
                            v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
                            v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
                            v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
                            v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
                            v4f t92 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t91)), vdup_n_f32(0));
                            v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));
                            v4f t94 = vmulxq_laneq_f32(t83, t93, 0);
                            f32 t95 = vgetq_lane_f32(t94, 2);
                            f32 t96 = vgetq_lane_f32(t94, 1);
                            m78 = t94;
                            m79 = t83;
                            m80 = t90;
                            m81 = t91;
                            m82 = t80;
                            m83 = t96;
                            m84 = t95;
                        }
                        m85 = m78;
                        m86 = m79;
                        m87 = m80;
                        m88 = m81;
                        m89 = vsetq_lane_f32(t78, vdupq_n_f32(0), 0);
                        m90 = m82;
                        m91 = m83;
                        m92 = m84;
                    }
                    m93 = m85;
                    m94 = m86;
                    m95 = m87;
                    m96 = m88;
                    m97 = m89;
                    m98 = m90;
                    m99 = t74;
                    m100 = m91;
                    m101 = m92;
                }
                m104 = m93;
                m105 = m94;
                m106 = m95;
                m107 = m96;
                m108 = m97;
                m109 = m98;
                m110 = m99;
                m111 = m100;
                m112 = m101;
            }
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m104), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m104), 1);
            u64 m133;
            u64 m127;
            if ((!(vgetq_lane_f32(m104, 0) == 0.0f)) || (!(m111 == 0.0f))) {
                u32 v29 = self->mUnk154;
                u64 t97 = (u64)((u64)v29 & 0x1FFFFull);
                u64 t98 = (u64)((Stride<16>*)(u64)a1 + t97);
                u64 t99 = (u64)((u8*)t98) + 0x570160ull;
                u64 v30 = At<u64>((void*)t99, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x10);
                u64 r3 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v32)(v30, vgetq_lane_f32(m104, 0), vgetq_lane_f32(m105, 0), vgetq_lane_f32(m106, 0), vgetq_lane_f32(m107, 0), vgetq_lane_f32(m108, 0), vgetq_lane_f32(m109, 0), m110, m18);
                u64 v33 = At<u64>(frame, 0x0);
                u64 v34 = At<u64>(frame, 0x8);
                At<f32>((void*)v30, 0x4E4) = m111;
                At<f32>((void*)v30, 0x4E8) = m112;
                u32 v35 = (u32)At<u8>((void*)v30, 0x4EC);
                At<u32>((void*)v30, 0x4E0) = (u32)v33;
                if (!(v35 != 0)) {
                    At<u8>((void*)v30, 0x4EC) = 0x1;
                }
                m133 = r3;
            } else {
                u64 m121;
                if (m112 == 0.0f) {
                    m121 = (u64)(u64)self;
                } else {
                    u32 v43 = self->mUnk154;
                    u64 t103 = (u64)((u64)v43 & 0x1FFFFull);
                    u64 t104 = (u64)((Stride<16>*)(u64)a1 + t103);
                    u64 t105 = (u64)((u8*)t104) + 0x570160ull;
                    u64 v44 = At<u64>((void*)t105, 0x0);
                    u64 v45 = At<u64>((void*)v44, 0x0);
                    u64 v46 = At<u64>((void*)v45, 0x10);
                    u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v46)(v44, vgetq_lane_f32(m104, 0), vgetq_lane_f32(m105, 0), vgetq_lane_f32(m106, 0), vgetq_lane_f32(m107, 0), vgetq_lane_f32(m108, 0), vgetq_lane_f32(m109, 0), m110, m18);
                    u64 v47 = At<u64>(frame, 0x0);
                    u64 v48 = At<u64>(frame, 0x8);
                    At<f32>((void*)v44, 0x4E4) = m111;
                    At<f32>((void*)v44, 0x4E8) = m112;
                    u32 v49 = (u32)At<u8>((void*)v44, 0x4EC);
                    At<u32>((void*)v44, 0x4E0) = (u32)v47;
                    if (!(v49 != 0)) {
                        At<u8>((void*)v44, 0x4EC) = 0x1;
                    }
                    m121 = r5;
                }
                m127 = m121;
                m133 = m127;
            }
            m203 = m133;
        } else {
            u64 m197;
            if (m17 == 0.0f) {
                m197 = (u64)(u64)self;
            } else {
                f32 t106 = -(v2 * m17);
                f32 t107 = __builtin_elementwise_fma(m14, v3, t106);
                u32 t108 = __builtin_bit_cast(u32, t107);
                v4f m162;
                v4f m163;
                v4f m164;
                v4f m165;
                v4f m166;
                v4f m167;
                f32 m168;
                f32 m169;
                f32 m170;
                if ((u32)(0x7F800000u & (u32)~t108) == 0) {
                    m162 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m163 = vsetq_lane_f32(v4, vdupq_n_f32(0), 0);
                    m164 = vsetq_lane_f32(v3, vdupq_n_f32(0), 0);
                    m165 = vsetq_lane_f32(m14, vdupq_n_f32(0), 0);
                    m166 = m15;
                    m167 = vsetq_lane_f32(t107, vdupq_n_f32(0), 0);
                    m168 = m17;
                    m169 = 0.0f;
                    m170 = 0.0f;
                } else {
                    f32 t109 = -(v3 * vgetq_lane_f32(m15, 0));
                    f32 t110 = __builtin_elementwise_fma(m17, v4, t109);
                    u32 t111 = __builtin_bit_cast(u32, t110);
                    v4f m151;
                    v4f m152;
                    v4f m153;
                    v4f m154;
                    v4f m155;
                    v4f m156;
                    f32 m157;
                    f32 m158;
                    f32 m159;
                    if ((u32)(0x7F800000u & (u32)~t111) == 0) {
                        m151 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m152 = vsetq_lane_f32(v4, vdupq_n_f32(0), 0);
                        m153 = vsetq_lane_f32(t110, vdupq_n_f32(0), 0);
                        m154 = vsetq_lane_f32(m14, vdupq_n_f32(0), 0);
                        m155 = m15;
                        m156 = vsetq_lane_f32(t107, vdupq_n_f32(0), 0);
                        m157 = m17;
                        m158 = 0.0f;
                        m159 = 0.0f;
                    } else {
                        f32 t112 = -(v4);
                        f32 t113 = m14 * t112;
                        f32 t114 = __builtin_elementwise_fma(vgetq_lane_f32(m15, 0), v2, t113);
                        u32 t115 = __builtin_bit_cast(u32, t114);
                        v4f m143;
                        v4f m144;
                        v4f m145;
                        v4f m146;
                        v4f m147;
                        v4f m148;
                        f32 m149;
                        f32 m150;
                        if ((u32)(0x7F800000u & (u32)~t115) == 0) {
                            m143 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m144 = vsetq_lane_f32(t112, vdupq_n_f32(0), 0);
                            m145 = vsetq_lane_f32(t110, vdupq_n_f32(0), 0);
                            m146 = vsetq_lane_f32(m14, vdupq_n_f32(0), 0);
                            m147 = m15;
                            m148 = vsetq_lane_f32(t107, vdupq_n_f32(0), 0);
                            m149 = 0.0f;
                            m150 = 0.0f;
                        } else {
                            f32 t116 = t110 * t110;
                            f32 t117 = __builtin_elementwise_fma(t107, t107, t116);
                            f32 v50 = G_71013BE960;
                            f32 t118 = __builtin_elementwise_fma(t114, t114, t117);
                            v4f m136;
                            v4f m137;
                            v4f m138;
                            v4f m139;
                            v4f m140;
                            f32 m141;
                            f32 m142;
                            if (!(t118 >= v50)) {
                                m136 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m137 = vsetq_lane_f32(v50, vdupq_n_f32(0), 0);
                                m138 = vsetq_lane_f32(t110, vdupq_n_f32(0), 0);
                                m139 = vsetq_lane_f32(m14, vdupq_n_f32(0), 0);
                                m140 = vsetq_lane_f32(t107, vdupq_n_f32(0), 0);
                                m141 = 0.0f;
                                m142 = 0.0f;
                            } else {
                                v4f t119 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t110, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t107, vdupq_n_f32(0), 0), 1);
                                f64 t120 = __builtin_bit_cast(f64, (u64)t115);
                                v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t119)), vdup_n_f32(0));
                                v4f t122 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t120, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t119), 1));
                                v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t120, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t120, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t124 = vcombine_f32(vget_low_f32(vaddq_f32(t123, t121)), vdup_n_f32(0));
                                v4f t125 = vcombine_f32(vpadd_f32(vget_low_f32(t124), vget_low_f32(t124)), vdup_n_f32(0));
                                v4f t126 = vcombine_f32(vrsqrte_f32(vget_low_f32(t125)), vdup_n_f32(0));
                                v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t126)), vdup_n_f32(0));
                                v4f t128 = vcombine_f32(vrsqrts_f32(vget_low_f32(t125), vget_low_f32(t127)), vdup_n_f32(0));
                                v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t128)), vdup_n_f32(0));
                                v4f t130 = vcombine_f32(vmul_f32(vget_low_f32(t129), vget_low_f32(t129)), vdup_n_f32(0));
                                v4f t131 = vcombine_f32(vrsqrts_f32(vget_low_f32(t125), vget_low_f32(t130)), vdup_n_f32(0));
                                v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t129), vget_low_f32(t131)), vdup_n_f32(0));
                                v4f t133 = vmulxq_laneq_f32(t122, t132, 0);
                                f32 t134 = vgetq_lane_f32(t133, 2);
                                f32 t135 = vgetq_lane_f32(t133, 1);
                                m136 = t133;
                                m137 = t122;
                                m138 = t129;
                                m139 = t130;
                                m140 = t119;
                                m141 = t135;
                                m142 = t134;
                            }
                            m143 = m136;
                            m144 = m137;
                            m145 = m138;
                            m146 = m139;
                            m147 = vsetq_lane_f32(t117, vdupq_n_f32(0), 0);
                            m148 = m140;
                            m149 = m141;
                            m150 = m142;
                        }
                        m151 = m143;
                        m152 = m144;
                        m153 = m145;
                        m154 = m146;
                        m155 = m147;
                        m156 = m148;
                        m157 = t113;
                        m158 = m149;
                        m159 = m150;
                    }
                    m162 = m151;
                    m163 = m152;
                    m164 = m153;
                    m165 = m154;
                    m166 = m155;
                    m167 = m156;
                    m168 = m157;
                    m169 = m158;
                    m170 = m159;
                }
                At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m162), 0);
                At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m162), 1);
                u64 m191;
                u64 m185;
                if ((!(vgetq_lane_f32(m162, 0) == 0.0f)) || (!(m169 == 0.0f))) {
                    u32 v51 = self->mUnk154;
                    u64 t136 = (u64)((u64)v51 & 0x1FFFFull);
                    u64 t137 = (u64)((Stride<16>*)(u64)a1 + t136);
                    u64 t138 = (u64)((u8*)t137) + 0x570160ull;
                    u64 v52 = At<u64>((void*)t138, 0x0);
                    u64 v53 = At<u64>((void*)v52, 0x0);
                    u64 v54 = At<u64>((void*)v53, 0x10);
                    u64 r6 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v54)(v52, vgetq_lane_f32(m162, 0), vgetq_lane_f32(m163, 0), vgetq_lane_f32(m164, 0), vgetq_lane_f32(m165, 0), vgetq_lane_f32(m166, 0), vgetq_lane_f32(m167, 0), m168, m18);
                    u64 v55 = At<u64>(frame, 0x0);
                    u64 v56 = At<u64>(frame, 0x8);
                    At<f32>((void*)v52, 0x4E4) = m169;
                    At<f32>((void*)v52, 0x4E8) = m170;
                    u32 v57 = (u32)At<u8>((void*)v52, 0x4EC);
                    At<u32>((void*)v52, 0x4E0) = (u32)v55;
                    if (!(v57 != 0)) {
                        At<u8>((void*)v52, 0x4EC) = 0x1;
                    }
                    m191 = r6;
                } else {
                    u64 m179;
                    if (m170 == 0.0f) {
                        m179 = (u64)(u64)self;
                    } else {
                        u32 v65 = self->mUnk154;
                        u64 t142 = (u64)((u64)v65 & 0x1FFFFull);
                        u64 t143 = (u64)((Stride<16>*)(u64)a1 + t142);
                        u64 t144 = (u64)((u8*)t143) + 0x570160ull;
                        u64 v66 = At<u64>((void*)t144, 0x0);
                        u64 v67 = At<u64>((void*)v66, 0x0);
                        u64 v68 = At<u64>((void*)v67, 0x10);
                        u64 r8 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v68)(v66, vgetq_lane_f32(m162, 0), vgetq_lane_f32(m163, 0), vgetq_lane_f32(m164, 0), vgetq_lane_f32(m165, 0), vgetq_lane_f32(m166, 0), vgetq_lane_f32(m167, 0), m168, m18);
                        u64 v69 = At<u64>(frame, 0x0);
                        u64 v70 = At<u64>(frame, 0x8);
                        At<f32>((void*)v66, 0x4E4) = m169;
                        At<f32>((void*)v66, 0x4E8) = m170;
                        u32 v71 = (u32)At<u8>((void*)v66, 0x4EC);
                        At<u32>((void*)v66, 0x4E0) = (u32)v69;
                        if (!(v71 != 0)) {
                            At<u8>((void*)v66, 0x4EC) = 0x1;
                        }
                        m179 = r8;
                    }
                    m185 = m179;
                    m191 = m185;
                }
                m197 = m191;
            }
            m203 = m197;
        }
        m209 = m203;
    }
    return m209;
}
