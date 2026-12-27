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

f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj432CF0 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
    u8 mPad2B[0x5];
    u32 mUnk30;  // 0x30
    u8 mUnk34;  // 0x34
    u8 mPad35[0x3];
    f32 mUnk38;  // 0x38
};

u64 Fn_7100432CF0(Obj432CF0* self, u8* a1, u32 a2, f64 f0, f32 f1, f32 f2) __asm__("Fn_7100432CF0");

// 0x7100432CF0
u64 Fn_7100432CF0(Obj432CF0* self, u8* a1, u32 a2, f64 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x40];
    At<f64>(frame, 0x0) = f0;
    u64 m100;
    if ((u64)a1 == 0) {
        u32 v0 = self->mUnk30;
        u64 m48;
        switch (v0) {
            case 3: {
                u32 v1 = self->mUnk10;
                f32 m4;
                if ((((u32)a2 >> 0) & 1) != 0) {
                    f32 m0;
                    if (v1 == 0) {
                        m0 = 0.0f;
                    } else {
                        u64 v2 = self->mUnk18;
                        u32 t0 = (u32)(v1 - 0x1u);
                        u64 t1 = (u64)(v2 + (u64)(s64)(s32)t0 * (u64)(s64)(s32)0x1Cu);
                        f32 v3 = At<f32>((void*)t1, 0x0);
                        m0 = v3;
                    }
                    m4 = m0;
                } else {
                    f32 m2;
                    if (v1 == 0) {
                        m2 = 0.0f;
                    } else {
                        u64 v4 = self->mUnk18;
                        f32 v5 = At<f32>((void*)v4, 0x0);
                        m2 = v5;
                    }
                    m4 = m2;
                }
                f32 r0 = Fn_EvaluateCurveRaw(self, 0x0, m4);
                u64 xj0_0 = JUNK_X(0);
                u32 v6 = (u32)(s8)self->mUnk2A;
                f32 m22;
                if (v6 == 0x1u) {
                    f32 v7 = self->mUnk20;
                    f32 v8 = self->mUnk24;
                    f32 t2 = v7 - r0;
                    f32 t3 = (t2 >= 0.0f) ? v7 : r0;
                    f32 t4 = t3 - v8;
                    f32 t5 = (t4 >= 0.0f) ? v8 : t3;
                    m22 = t5;
                } else {
                    f32 m17;
                    if (v6 == 0x2u) {
                        f32 v9 = self->mUnk20;
                        f32 v10 = self->mUnk24;
                        f32 t6 = v10 - v9;
                        f32 m13;
                        if (!(t6 > 0.0f)) {
                            m13 = v9;
                        } else {
                            f32 t7 = v10 + 1.1920928955078125e-07f;
                            f32 m9;
                            if (r0 > t7) {
                                f32 t8 = r0 - v10;
                                f32 t9 = t8 / t6;
                                u32 t10 = (u32)(t9 != t9 ? 0 : t9 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t9 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t9);
                                u32 t11 = (u32)(t10 + 0x1u);
                                f32 t12 = (f32)(s32)t11;
                                f32 t13 = __builtin_elementwise_fma(-(t6), t12, r0);
                                m9 = t13;
                            } else {
                                f32 t14 = v9 + -1.1920928955078125e-07f;
                                f32 m6;
                                if (!(r0 < t14)) {
                                    m6 = r0;
                                } else {
                                    f32 t15 = r0 - v9;
                                    f32 t16 = t15 / t6;
                                    u32 t17 = (u32)(t16 != t16 ? 0 : t16 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t16 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t16);
                                    u32 t18 = (u32)(((s32)(t17 - 0x0u) < 0) ? -t17 : t17);
                                    u32 t19 = (u32)(t18 + 0x1u);
                                    f32 t20 = (f32)(s32)t19;
                                    f32 t21 = __builtin_elementwise_fma(t6, t20, r0);
                                    m6 = t21;
                                }
                                m9 = m6;
                            }
                            m13 = m9;
                        }
                        m17 = m13;
                    } else {
                        m17 = r0;
                    }
                    m22 = m17;
                }
                self->mUnk38 = m22;
                m48 = xj0_0;
                m100 = m48;
                break;
            }
            case 2: {  // count 100
                u64 v11 = At<u64>(frame, 0x0);  // count 100
                u64 v12 = At<u64>(frame, 0x8);  // count 100
                if (!(!(__builtin_bit_cast(f32, (u32)v11) > 0.0f))) {  // count 100
                    u64 v13 = At<u64>(frame, 0x0);  // count 100
                    u64 v14 = At<u64>(frame, 0x8);  // count 100
                    v4f t22 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // count 100
                    f32 t23 = f1 - f2;  // count 100
                    v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 0), t22, 0);  // count 100
                    v4f t25 = vcombine_f32(vrecpe_f32(vget_low_f32(t24)), vdup_n_f32(0));  // count 100
                    v4f t26 = vcombine_f32(vrecps_f32(vget_low_f32(t25), vget_low_f32(t24)), vdup_n_f32(0));  // count 100
                    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t26)), vdup_n_f32(0));  // count 100
                    v4f t28 = vcombine_f32(vrecps_f32(vget_low_f32(t27), vget_low_f32(t24)), vdup_n_f32(0));  // count 100
                    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t28)), vdup_n_f32(0));  // count 100
                    f32 t30 = t23 * vgetq_lane_f32(t29, 0);  // count 100
                    u32 v15 = self->mUnk10;  // count 100
                    f32 m27;  // count 100
                    f32 m28;  // count 100
                    if (v15 == 0) {  // count 100
                        m27 = 0.0f;  // count 100
                        m28 = 0.0f;  // count 100
                    } else {  // count 100
                        u64 v16 = self->mUnk18;  // count 100
                        u32 t31 = (u32)(v15 - 0x1u);  // count 100
                        u64 t32 = (u64)((u64)(s64)(s32)t31 * (u64)(s64)(s32)0x1Cu);  // count 100
                        f32 v17 = At<f32>((void*)v16, 0x0);  // count 100
                        u64 t33 = (u64)((u8*)v16) + t32;  // count 100
                        f32 v18 = At<f32>((void*)t33, 0x0);  // count 100
                        m27 = v17;  // count 100
                        m28 = v18;  // count 100
                    }  // count 100
                    f32 t34 = m27 - t30;  // count 100
                    f32 t35 = (t34 >= 0.0f) ? m27 : t30;  // count 100
                    f32 t36 = t35 - m28;  // count 100
                    f32 t37 = (t36 >= 0.0f) ? m28 : t35;  // count 100
                    self->mUnk38 = t37;  // count 100
                }  // count 100
                m48 = (u64)(u64)self;  // count 100
                m100 = m48;  // count 100
                break;  // count 100
            }  // count 100
            case 1: {  // count 100
                f32 t38 = f1 - f2;  // count 100
                f32 v19 = self->mUnk38;  // count 100
                f32 t39 = t38 + v19;  // count 100
                u32 v20 = self->mUnk10;  // count 100
                f32 m34;  // count 100
                f32 m35;  // count 100
                if (v20 == 0) {  // count 100
                    m34 = 0.0f;  // count 100
                    m35 = 0.0f;  // count 100
                } else {  // count 100
                    u64 v21 = self->mUnk18;  // count 100
                    u32 t40 = (u32)(v20 - 0x1u);  // count 100
                    u64 t41 = (u64)((u64)(s64)(s32)t40 * (u64)(s64)(s32)0x1Cu);  // count 100
                    f32 v22 = At<f32>((void*)v21, 0x0);  // count 100
                    u64 t42 = (u64)((u8*)v21) + t41;  // count 100
                    f32 v23 = At<f32>((void*)t42, 0x0);  // count 100
                    m34 = v22;  // count 100
                    m35 = v23;  // count 100
                }  // count 100
                f32 t43 = m34 - t39;  // count 100
                f32 t44 = (t43 >= 0.0f) ? m34 : t39;  // count 100
                f32 t45 = t44 - m35;  // count 100
                f32 t46 = (t45 >= 0.0f) ? m35 : t44;  // count 100
                self->mUnk38 = t46;  // count 100
                m48 = (u64)(u64)self;  // count 100
                m100 = m48;  // count 100
                break;  // count 100
            }  // count 100
            default:  // count 100
                m48 = (u64)(u64)self;  // count 100
                m100 = m48;  // count 100
                break;  // count 100
        }
    } else {
        u64 v24 = At<u64>(a1, 0x0);
        u64 v25 = At<u64>((void*)v24, 0xC8);
        u64 r1 = ((u64 (*)(void*))v25)(a1);
        u32 v26 = (u32)At<u8>((void*)r1, 0x78);
        u32 v27 = (u32)self->mUnk34;
        u32 t47 = (u32)(v27 | v26);
        u64 m97;
        if (t47 == 0) {
            m97 = r1;
        } else {
            u32 v28 = self->mUnk30;
            u64 m94;
            if (v28 == 0x3u) {
                u32 v29 = self->mUnk10;
                f32 m56;
                if ((((u32)a2 >> 0) & 1) != 0) {
                    f32 m51;
                    if (v29 == 0) {
                        m51 = 0.0f;
                    } else {
                        u64 v30 = self->mUnk18;
                        u32 t48 = (u32)(v29 - 0x1u);
                        u64 t49 = (u64)(v30 + (u64)(s64)(s32)t48 * (u64)(s64)(s32)0x1Cu);
                        f32 v31 = At<f32>((void*)t49, 0x0);
                        m51 = v31;
                    }
                    m56 = m51;
                } else {
                    f32 m54;
                    if (v29 == 0) {
                        m54 = 0.0f;
                    } else {
                        u64 v32 = self->mUnk18;
                        f32 v33 = At<f32>((void*)v32, 0x0);
                        m54 = v33;
                    }
                    m56 = m54;
                }
                f32 r2 = Fn_EvaluateCurveRaw(self, 0x0, m56);
                u64 xj2_0 = JUNK_X(0);
                u32 v34 = (u32)(s8)self->mUnk2A;
                f32 m75;
                if (v34 == 0x1u) {
                    f32 v35 = self->mUnk20;
                    f32 v36 = self->mUnk24;
                    f32 t50 = v35 - r2;
                    f32 t51 = (t50 >= 0.0f) ? v35 : r2;
                    f32 t52 = t51 - v36;
                    f32 t53 = (t52 >= 0.0f) ? v36 : t51;
                    m75 = t53;
                } else {
                    f32 m70;
                    if (v34 == 0x2u) {
                        f32 v37 = self->mUnk20;
                        f32 v38 = self->mUnk24;
                        f32 t54 = v38 - v37;
                        f32 m66;
                        if (!(t54 > 0.0f)) {
                            m66 = v37;
                        } else {
                            f32 t55 = v38 + 1.1920928955078125e-07f;
                            f32 m62;
                            if (r2 > t55) {
                                f32 t56 = r2 - v38;
                                f32 t57 = t56 / t54;
                                u32 t58 = (u32)(t57 != t57 ? 0 : t57 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t57 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t57);
                                u32 t59 = (u32)(t58 + 0x1u);
                                f32 t60 = (f32)(s32)t59;
                                f32 t61 = __builtin_elementwise_fma(-(t54), t60, r2);
                                m62 = t61;
                            } else {
                                f32 t62 = v37 + -1.1920928955078125e-07f;
                                f32 m59;
                                if (!(r2 < t62)) {
                                    m59 = r2;
                                } else {
                                    f32 t63 = r2 - v37;
                                    f32 t64 = t63 / t54;
                                    u32 t65 = (u32)(t64 != t64 ? 0 : t64 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t64 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t64);
                                    u32 t66 = (u32)(((s32)(t65 - 0x0u) < 0) ? -t65 : t65);
                                    u32 t67 = (u32)(t66 + 0x1u);
                                    f32 t68 = (f32)(s32)t67;
                                    f32 t69 = __builtin_elementwise_fma(t54, t68, r2);
                                    m59 = t69;
                                }
                                m62 = m59;
                            }
                            m66 = m62;
                        }
                        m70 = m66;
                    } else {
                        m70 = r2;
                    }
                    m75 = m70;
                }
                self->mUnk38 = m75;
                m94 = xj2_0;
            } else {
                if (v28 == 0x2u) {
                    u64 v39 = At<u64>(frame, 0x0);
                    u64 v40 = At<u64>(frame, 0x8);
                    if (!(!(__builtin_bit_cast(f32, (u32)v39) > 0.0f))) {
                        u64 v41 = At<u64>(frame, 0x0);
                        u64 v42 = At<u64>(frame, 0x8);
                        v4f t70 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f32 t71 = f1 - f2;
                        v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), 0), t70, 0);
                        v4f t73 = vcombine_f32(vrecpe_f32(vget_low_f32(t72)), vdup_n_f32(0));
                        v4f t74 = vcombine_f32(vrecps_f32(vget_low_f32(t73), vget_low_f32(t72)), vdup_n_f32(0));
                        v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t74)), vdup_n_f32(0));
                        v4f t76 = vcombine_f32(vrecps_f32(vget_low_f32(t75), vget_low_f32(t72)), vdup_n_f32(0));
                        v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t76)), vdup_n_f32(0));
                        f32 t78 = t71 * vgetq_lane_f32(t77, 0);
                        u32 v43 = self->mUnk10;
                        f32 m80;
                        f32 m81;
                        if (v43 == 0) {
                            m80 = 0.0f;
                            m81 = 0.0f;
                        } else {
                            u64 v44 = self->mUnk18;
                            u32 t79 = (u32)(v43 - 0x1u);
                            u64 t80 = (u64)((u64)(s64)(s32)t79 * (u64)(s64)(s32)0x1Cu);
                            f32 v45 = At<f32>((void*)v44, 0x0);
                            u64 t81 = (u64)((u8*)v44) + t80;
                            f32 v46 = At<f32>((void*)t81, 0x0);
                            m80 = v45;
                            m81 = v46;
                        }
                        f32 t82 = m80 - t78;
                        f32 t83 = (t82 >= 0.0f) ? m80 : t78;
                        f32 t84 = t83 - m81;
                        f32 t85 = (t84 >= 0.0f) ? m81 : t83;
                        self->mUnk38 = t85;
                    }
                } else {
                    if (v28 == 0x1u) {
                        f32 t86 = f1 - f2;
                        f32 v47 = self->mUnk38;
                        f32 t87 = t86 + v47;
                        u32 v48 = self->mUnk10;
                        f32 m86;
                        f32 m87;
                        if (v48 == 0) {
                            m86 = 0.0f;
                            m87 = 0.0f;
                        } else {
                            u64 v49 = self->mUnk18;
                            u32 t88 = (u32)(v48 - 0x1u);
                            u64 t89 = (u64)((u64)(s64)(s32)t88 * (u64)(s64)(s32)0x1Cu);
                            f32 v50 = At<f32>((void*)v49, 0x0);
                            u64 t90 = (u64)((u8*)v49) + t89;
                            f32 v51 = At<f32>((void*)t90, 0x0);
                            m86 = v50;
                            m87 = v51;
                        }
                        f32 t91 = m86 - t87;
                        f32 t92 = (t91 >= 0.0f) ? m86 : t87;
                        f32 t93 = t92 - m87;
                        f32 t94 = (t93 >= 0.0f) ? m87 : t92;
                        self->mUnk38 = t94;
                    }
                }
                m94 = r1;
            }
            m97 = m94;
        }
        m100 = m97;
    }
    return m100;
}
