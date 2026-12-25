// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
f32 Fn_acosf(f32) __asm__("acosf");

struct ObjD21B08 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
};

Floats4f InitD21B08(ObjD21B08* self, u8* a1, f32 f0);

// 0x7100D21B08
Floats4f InitD21B08(ObjD21B08* self, u8* a1, f32 f0) {
    u32 v0 = self->mUnk80;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x2E8);
    u64 v5 = At<u64>((void*)v4, 0x0);
    u32 v6 = self->mUnk84;
    u64 m14;
    if ((u32)(v6 + 0x1u) == 0) {
        goto tail0;
    }
    {
        u64 t3 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v7 = At<u64>((void*)t5, 0x0);
        if (v7 == 0) {
            goto tail0;
        }
        u32 v8 = At<u32>((void*)v7, 0x18);
        if (v8 != v6) {
            goto tail0;
        }
        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
        u32 t6 = (u32)(v9 & 0x6u);
        if (t6 != 0x2u) {
            goto tail0;
        }
        u64 v10 = At<u64>((void*)v7, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u32 r1 = ((u32 (*)(u64))v11)(v7);
        if (r1 != 0x2C9D30Bu) {
            goto tail0;
        }
        m14 = v7;
        goto tail2;
    }
    tail0:;
    {
        m14 = 0x0;
    }
    tail2:;
    u64 v12 = At<u64>((void*)m14, 0x140);
    u64 v13 = At<u64>((void*)m14, 0x148);
    u64 v14 = At<u64>((void*)m14, 0x150);
    u64 m85;
    u64 m87;
    u64 m86;
    f32 m146;
    if (v12 != 0) {
        m85 = v14;
        m87 = v12;
        m86 = v13;
        goto tail3;
    }
    {
        u64 t7 = (u64)(v14 & 0x1ull);
        u64 t8 = (u64)(t7 | v13);
        u32 t9 = (u32)(((v14 != 0x0ull) ? t8 == 0x0ull : 1) ? 1 : 0);
        u64 m20;
        u64 m16;
        u64 m17;
        u64 m19;
        f32 m79;
        if (v13 != 0) {
            m20 = v12;
            m16 = v14;
            m17 = t7;
            m19 = v13;
            goto tail4;
        }
        {
            if (t9 == 0) {
                m20 = v12;
                m16 = v14;
                m17 = t7;
                m19 = v13;
                goto tail4;
            }
            u64 v15 = At<u64>((void*)m14, 0x158);
            if (v15 != 0) {
                m20 = v12;
                m16 = v14;
                m17 = t7;
                m19 = v13;
                goto tail4;
            }
            u64 v16 = At<u64>((void*)m14, 0x120);
            u64 v17 = At<u64>((void*)m14, 0x128);
            u64 v18 = At<u64>((void*)m14, 0x130);
            if (v16 != 0) {
                m85 = v18;
                m87 = v16;
                m86 = v17;
                goto tail3;
            }
            u64 t10 = (u64)(v18 & 0x1ull);
            u64 t11 = (u64)(t10 | v17);
            u32 t12 = (u32)(((v18 != 0x0ull) ? t11 == 0x0ull : 1) ? 1 : 0);
            if (v17 != 0) {
                m20 = v16;
                m16 = v18;
                m17 = t10;
                m19 = v17;
                goto tail4;
            }
            if (t12 == 0) {
                m20 = v16;
                m16 = v18;
                m17 = t10;
                m19 = v17;
                goto tail4;
            }
            u64 v19 = At<u64>((void*)m14, 0x138);
            if (v19 != 0) {
                m20 = v16;
                m16 = v18;
                m17 = t10;
                m19 = v17;
                goto tail4;
            }
            m79 = 0.0f;
            goto tail10;
        }
        tail4:;
        {
            u64 t13 = (u64)(m20 + (u64)((s64)m16 >> 1));
            u64 m21;
            if (m17 == 0) {
                m21 = m19;
            } else {
                u64 v20 = At<u64>((void*)t13, 0x0);
                u64 t14 = (u64)((u8*)v20) + m19;
                u64 v21 = At<u64>((void*)t14, 0x0);
                m21 = v21;
            }
            u32 r2 = ((u32 (*)(u64, void*))m21)(t13, a1);
            f32 m73;
            if ((u32)(r2 + 0x1u) == 0) {
                m73 = 0.0f;
            } else {
                u32 t15 = (u32)(r2 & 0x1FFFFu);
                u64 t16 = (u64)(((u64)t15 & 0xFFFFFFFF) << 4);
                u64 t17 = (u64)((u8*)a1 + 0x570160) + t16;
                u64 v22 = At<u64>((void*)t17, 0x0);
                f32 m66;
                if (v22 == 0) {
                    m66 = 0.0f;
                } else {
                    u32 v23 = At<u32>((void*)v22, 0x18);
                    f32 m59;
                    if (v23 != r2) {
                        m59 = 0.0f;
                    } else {
                        u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                        u32 t18 = (u32)(v24 & 0x6u);
                        f32 m52;
                        if (t18 != 0x2u) {
                            m52 = 0.0f;
                        } else {
                            u64 v25 = At<u64>((void*)v22, 0x20);
                            f32 m45;
                            if (v25 == 0) {
                                m45 = 0.0f;
                            } else {
                                u64 v26 = self->mUnk20;
                                v4f t19 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                u64 v27 = At<u64>((void*)v25, 0x38);
                                u64 v28 = At<u64>((void*)v26, 0x38);
                                f32 v29 = At<f32>((void*)v27, 0x3C);
                                f32 v30 = At<f32>((void*)v28, 0x3C);
                                f32 v31 = At<f32>((void*)v28, 0x8);
                                f32 v32 = At<f32>((void*)v28, 0x28);
                                f32 v33 = At<f32>((void*)v28, 0x44);
                                f32 t20 = v29 - v30;
                                f32 v34 = At<f32>((void*)v27, 0x44);
                                f32 t21 = v34 - v33;
                                f32 t22 = v31 * v31;
                                f32 t23 = __builtin_elementwise_fma(v32, v32, t22);
                                f32 m23;
                                if (!(t23 > 0.0f)) {
                                    m23 = 0.0f;
                                } else {
                                    f64 v35 = G_71013BF2E0;
                                    v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), t19, 0);
                                    v4f t25 = vcombine_f32(vget_low_f32(vmaxq_f32(t24, vreinterpretq_f32_f64(vsetq_lane_f64(v35, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t26 = vcombine_f32(vrsqrte_f32(vget_low_f32(t25)), vdup_n_f32(0));
                                    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                                    v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                                    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                                    v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
                                    v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t30)), vdup_n_f32(0));
                                    v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
                                    f32 t33 = t23 * vgetq_lane_f32(t32, 0);
                                    m23 = t33;
                                }
                                f32 t34 = t20 * t20;
                                f32 t35 = __builtin_elementwise_fma(t21, t21, t34);
                                f32 m40;
                                if (!(t35 > 0.0f)) {
                                    m40 = 0.0f;
                                } else {
                                    f32 m33;
                                    if (!(m23 > 1.1920928955078125e-07f)) {
                                        m33 = 0.0f;
                                    } else {
                                        v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), t19, 0);
                                        f64 v36 = G_71013BF2E0;
                                        v4f t37 = vcombine_f32(vget_low_f32(vmaxq_f32(t36, vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t38 = vcombine_f32(vrsqrte_f32(vget_low_f32(t37)), vdup_n_f32(0));
                                        v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                                        v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                                        v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                                        v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                                        v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t42)), vdup_n_f32(0));
                                        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                                        f32 t45 = t35 * vgetq_lane_f32(t44, 0);
                                        f32 m26;
                                        if (!(t45 > 1.1920928955078125e-07f)) {
                                            m26 = 0.0f;
                                        } else {
                                            f32 t46 = v32 * t21;
                                            f32 t47 = __builtin_elementwise_fma(v31, t20, t46);
                                            f32 t48 = m23 * t45;
                                            f32 t49 = t47 / t48;
                                            f32 t50 = -1.0f - t49;
                                            f32 t51 = (t50 >= 0.0f) ? -1.0f : t49;
                                            f32 t52 = t51 + -1.0f;
                                            f32 t53 = (t52 >= 0.0f) ? 1.0f : t51;
                                            f32 r3 = Fn_acosf(t53);
                                            f32 v37 = G_71013BEE04;
                                            [[gnu::nodebug]] f32 t54 = r3 * v37;
                                            f32 t55 = t54 * 360.0f;
                                            m26 = t55;
                                        }
                                        m33 = m26;
                                    }
                                    m40 = m33;
                                }
                                f32 t56 = __builtin_fabsf(m40);
                                m45 = t56;
                            }
                            m52 = m45;
                        }
                        m59 = m52;
                    }
                    m66 = m59;
                }
                m73 = m66;
            }
            m79 = m73;
        }
        tail10:;
        m146 = m79;
        goto tail11;
    }
    tail3:;
    {
        u64 t57 = (u64)(m85 & 0x1ull);
        u64 t58 = (u64)(m87 + (u64)((s64)m85 >> 1));
        u64 m88;
        if (t57 == 0) {
            m88 = m86;
        } else {
            u64 v38 = At<u64>((void*)t58, 0x0);
            u64 t59 = (u64)((u8*)v38) + m86;
            u64 v39 = At<u64>((void*)t59, 0x0);
            m88 = v39;
        }
        u32 r4 = ((u32 (*)(u64, void*))m88)(t58, a1);
        f32 m140;
        if ((u32)(r4 + 0x1u) == 0) {
            m140 = 0.0f;
        } else {
            u32 t60 = (u32)(r4 & 0x1FFFFu);
            u64 t61 = (u64)(((u64)t60 & 0xFFFFFFFF) << 4);
            u64 t62 = (u64)((u8*)a1 + 0x570160) + t61;
            u64 v40 = At<u64>((void*)t62, 0x0);
            f32 m133;
            if (v40 == 0) {
                m133 = 0.0f;
            } else {
                u32 v41 = At<u32>((void*)v40, 0x18);
                f32 m126;
                if (v41 != r4) {
                    m126 = 0.0f;
                } else {
                    u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
                    u32 t63 = (u32)(v42 & 0x6u);
                    f32 m119;
                    if (t63 != 0x2u) {
                        m119 = 0.0f;
                    } else {
                        u64 v43 = At<u64>((void*)v40, 0x20);
                        f32 m112;
                        if (v43 == 0) {
                            m112 = 0.0f;
                        } else {
                            u64 v44 = self->mUnk20;
                            v4f t64 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            u64 v45 = At<u64>((void*)v43, 0x38);
                            u64 v46 = At<u64>((void*)v44, 0x38);
                            f32 v47 = At<f32>((void*)v45, 0x3C);
                            f32 v48 = At<f32>((void*)v46, 0x3C);
                            f32 v49 = At<f32>((void*)v46, 0x8);
                            f32 v50 = At<f32>((void*)v46, 0x28);
                            f32 v51 = At<f32>((void*)v46, 0x44);
                            f32 t65 = v47 - v48;
                            f32 v52 = At<f32>((void*)v45, 0x44);
                            f32 t66 = v52 - v51;
                            f32 t67 = v49 * v49;
                            f32 t68 = __builtin_elementwise_fma(v50, v50, t67);
                            f32 m90;
                            if (!(t68 > 0.0f)) {
                                m90 = 0.0f;
                            } else {
                                f64 v53 = G_71013BF2E0;
                                v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), t64, 0);
                                v4f t70 = vcombine_f32(vget_low_f32(vmaxq_f32(t69, vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t71 = vcombine_f32(vrsqrte_f32(vget_low_f32(t70)), vdup_n_f32(0));
                                v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t71)), vdup_n_f32(0));
                                v4f t73 = vcombine_f32(vrsqrts_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
                                v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t73)), vdup_n_f32(0));
                                v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
                                v4f t76 = vcombine_f32(vrsqrts_f32(vget_low_f32(t70), vget_low_f32(t75)), vdup_n_f32(0));
                                v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
                                f32 t78 = t68 * vgetq_lane_f32(t77, 0);
                                m90 = t78;
                            }
                            f32 t79 = t65 * t65;
                            f32 t80 = __builtin_elementwise_fma(t66, t66, t79);
                            f32 m107;
                            if (!(t80 > 0.0f)) {
                                m107 = 0.0f;
                            } else {
                                f32 m100;
                                if (!(m90 > 1.1920928955078125e-07f)) {
                                    m100 = 0.0f;
                                } else {
                                    v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 0), t64, 0);
                                    f64 v54 = G_71013BF2E0;
                                    v4f t82 = vcombine_f32(vget_low_f32(vmaxq_f32(t81, vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t83 = vcombine_f32(vrsqrte_f32(vget_low_f32(t82)), vdup_n_f32(0));
                                    v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
                                    v4f t85 = vcombine_f32(vrsqrts_f32(vget_low_f32(t82), vget_low_f32(t84)), vdup_n_f32(0));
                                    v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
                                    v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
                                    v4f t88 = vcombine_f32(vrsqrts_f32(vget_low_f32(t82), vget_low_f32(t87)), vdup_n_f32(0));
                                    v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
                                    f32 t90 = t80 * vgetq_lane_f32(t89, 0);
                                    f32 m93;
                                    if (!(t90 > 1.1920928955078125e-07f)) {
                                        m93 = 0.0f;
                                    } else {
                                        f32 t91 = v50 * t66;
                                        f32 t92 = __builtin_elementwise_fma(v49, t65, t91);
                                        f32 t93 = m90 * t90;
                                        f32 t94 = t92 / t93;
                                        f32 t95 = -1.0f - t94;
                                        f32 t96 = (t95 >= 0.0f) ? -1.0f : t94;
                                        f32 t97 = t96 + -1.0f;
                                        f32 t98 = (t97 >= 0.0f) ? 1.0f : t96;
                                        f32 r5 = Fn_acosf(t98);
                                        f32 v55 = G_71013BEE04;
                                        [[gnu::nodebug]] f32 t99 = r5 * v55;
                                        f32 t100 = t99 * 360.0f;
                                        m93 = t100;
                                    }
                                    m100 = m93;
                                }
                                m107 = m100;
                            }
                            f32 t101 = __builtin_fabsf(m107);
                            m112 = t101;
                        }
                        m119 = m112;
                    }
                    m126 = m119;
                }
                m133 = m126;
            }
            m140 = m133;
        }
        m146 = m140;
    }
    tail11:;
    u64 v56 = self->mUnk30;
    f32 v57 = At<f32>((void*)v56, 0x38);
    f32 v58 = At<f32>((void*)v5, 0x24);
    f32 r6 = Fn_EvaluateCurveRaw((u8*)v56 + 0x8, 0x0, m146, JUNK_S(1), JUNK_S(2));
    u32 v59 = (u32)(s8)At<u8>((void*)v56, 0x32);
    f32 m168;
    if (v59 == 0x1u) {
        f32 v60 = At<f32>((void*)v56, 0x28);
        f32 v61 = At<f32>((void*)v56, 0x2C);
        f32 t102 = v60 - r6;
        f32 t103 = (t102 >= 0.0f) ? v60 : r6;
        f32 t104 = t103 - v61;
        f32 t105 = (t104 >= 0.0f) ? v61 : t103;
        m168 = t105;
    } else {
        f32 m163;
        if (v59 == 0x2u) {
            f32 v62 = At<f32>((void*)v56, 0x28);
            f32 v63 = At<f32>((void*)v56, 0x2C);
            f32 t106 = v63 - v62;
            f32 m159;
            if (!(t106 > 0.0f)) {
                m159 = v62;
            } else {
                f32 t107 = v63 + 1.1920928955078125e-07f;
                f32 m155;
                if (r6 > t107) {
                    f32 t108 = r6 - v63;
                    f32 t109 = t108 / t106;
                    u32 t110 = (u32)(t109 != t109 ? 0 : t109 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t109 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t109);
                    u32 t111 = (u32)(t110 + 0x1u);
                    f32 t112 = (f32)(s32)t111;
                    f32 t113 = __builtin_elementwise_fma(-(t106), t112, r6);
                    m155 = t113;
                } else {
                    f32 t114 = v62 + -1.1920928955078125e-07f;
                    f32 m152;
                    if (!(r6 < t114)) {
                        m152 = r6;
                    } else {
                        f32 t115 = r6 - v62;
                        f32 t116 = t115 / t106;
                        u32 t117 = (u32)(t116 != t116 ? 0 : t116 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t116 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t116);
                        u32 t118 = (u32)(((s32)(t117 - 0x0u) < 0) ? -t117 : t117);
                        u32 t119 = (u32)(t118 + 0x1u);
                        f32 t120 = (f32)(s32)t119;
                        f32 t121 = __builtin_elementwise_fma(t106, t120, r6);
                        m152 = t121;
                    }
                    m155 = m152;
                }
                m159 = m155;
            }
            m163 = m159;
        } else {
            m163 = r6;
        }
        m168 = m163;
    }
    f32 t122 = m168 - v58;
    f32 t123 = v57 * f0;
    f32 t124 = __builtin_fabsf(m168 - v58);
    f32 t125 = (t122 >= 0.0f) ? 1.0f : -1.0f;
    f32 t126 = __builtin_elementwise_fma(t123, t125, v58);
    f32 v64 = G_71013BEF24;
    f32 t127 = (!(t123 >= t124)) ? t126 : m168;
    f32 t128 = t127 * v64;
    f32 v65 = G_71013BE4D4;
    f32 t129 = t128 * v65;
    At<f32>((void*)v5, 0x24) = t129;
    return {t128, v65, t126, t129};
}
