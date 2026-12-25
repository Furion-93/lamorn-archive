// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE780[] __asm__("g_71013BE780") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF338[] __asm__("g_71013BF338") __attribute__((aligned(8)));
extern u8 G_7101823D28[] __asm__("g_7101823D28") __attribute__((aligned(8)));
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjCF6350 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x60];
    u32 mUnk98;  // 0x98
};

Floats2f GetCF6350(ObjCF6350* self, u64 a1);

// 0x7100CF6350
Floats2f GetCF6350(ObjCF6350* self, u64 a1) {
    u32 v0 = self->mUnk98;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((u64)a1 + (t0 << 4));
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x2E8);
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x8);
    u32 v7 = (u32)At<u16>((void*)v6, 0x14);
    u64 t3 = (u64)(v6 + (u64)v7);
    u32 v8 = (u32)(s16)At<u16>((void*)t3, 0x1E);
    f32 m93;
    v4f m94;
    v4f m95;
    if ((s32)v8 < (s32)0x1u) {
        u32 v9 = At<u32>((void*)v5, 0x6F4);
        f32 m12;
        if (((v9 >> 31) & 1) != 0) {
            m12 = -1.0f;
        } else {
            u64 v10 = At<u64>((void*)v5, 0x8);
            u64 v11 = At<u64>((void*)v10, 0x8);
            u32 v12 = (u32)At<u16>((void*)v11, 0x3C);
            f32 m6;
            if ((s32)v9 >= (s32)v12) {
                m6 = -1.0f;
            } else {
                u64 v13 = At<u64>((void*)v11, 0x48);
                u64 t4 = (u64)&((u64*)(v13))[(u64)v9];
                u64 v14 = At<u64>((void*)t4, 0x0);
                f32 m0;
                if (v14 == 0) {
                    m0 = -1.0f;
                } else {
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x28);
                    f32 r1 = ((f32 (*)(u64, u64, u64, f32))v16)(v14, v10, 0x0, -1.0f);
                    f64 t5 = (f64)r1;
                    f64 v17 = At<f64>(G_71013BF338, 0);
                    f64 t6 = t5 * v17;
                    f32 t7 = (f32)t6;
                    m0 = t7;
                }
                m6 = m0;
            }
            m12 = m6;
        }
        v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m12, vdupq_n_f32(0), 0), 0), t8, 0);
        v4f t10 = vcombine_f32(vrecpe_f32(vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrecps_f32(vget_low_f32(t10), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t13)), vdup_n_f32(0));
        f32 t15 = __builtin_elementwise_fma(-0.0f, vgetq_lane_f32(t14, 0), 1.0f);
        m93 = t15;
        m94 = t14;
        m95 = t11;
    } else {
        u64 v18 = At<u64>((void*)t3, 0x28);
        u64 v19 = At<u64>((void*)v18, 0x0);
        f32 m86;
        v4f m87;
        v4f m88;
        if (v19 == 0) {
            u32 v20 = At<u32>((void*)v5, 0x6F4);
            f32 m30;
            if (((v20 >> 31) & 1) != 0) {
                m30 = -1.0f;
            } else {
                u64 v21 = At<u64>((void*)v5, 0x8);
                u64 v22 = At<u64>((void*)v21, 0x8);
                u32 v23 = (u32)At<u16>((void*)v22, 0x3C);
                f32 m24;
                if ((s32)v20 >= (s32)v23) {
                    m24 = -1.0f;
                } else {
                    u64 v24 = At<u64>((void*)v22, 0x48);
                    u64 t16 = (u64)&((u64*)(v24))[(u64)v20];
                    u64 v25 = At<u64>((void*)t16, 0x0);
                    f32 m18;
                    if (v25 == 0) {
                        m18 = -1.0f;
                    } else {
                        u64 v26 = At<u64>((void*)v25, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x28);
                        f32 r2 = ((f32 (*)(u64, u64, u64, f32))v27)(v25, v21, 0x0, -1.0f);
                        f64 t17 = (f64)r2;
                        f64 v28 = At<f64>(G_71013BF338, 0);
                        f64 t18 = t17 * v28;
                        f32 t19 = (f32)t18;
                        m18 = t19;
                    }
                    m24 = m18;
                }
                m30 = m24;
            }
            v4f t20 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m30, vdupq_n_f32(0), 0), 0), t20, 0);
            v4f t22 = vcombine_f32(vrecpe_f32(vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vrecps_f32(vget_low_f32(t22), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t23)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vrecps_f32(vget_low_f32(t24), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t25)), vdup_n_f32(0));
            f32 t27 = __builtin_elementwise_fma(-0.0f, vgetq_lane_f32(t26, 0), 1.0f);
            m86 = t27;
            m87 = t26;
            m88 = t23;
        } else {
            u32 v29 = At<u32>((void*)v19, 0x18);
            u64 v30 = At<u64>(G_7101823D28, 0);
            u64 t28 = (u64)((u64)v29 & 0xFull);
            u64 t29 = (u64)&((u64*)(v30))[t28];
            u64 v31 = At<u64>((void*)t29, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x0);
            u64 v33 = At<u64>((void*)v32, 0x8);
            u64 r3 = ((u64 (*)(u64, u64, u64))v33)(v31, v19, 0x1);
            f32 m79;
            v4f m80;
            v4f m81;
            if (r3 == 0) {
                u32 v34 = At<u32>((void*)v5, 0x6F4);
                f32 m48;
                if (((v34 >> 31) & 1) != 0) {
                    m48 = -1.0f;
                } else {
                    u64 v35 = At<u64>((void*)v5, 0x8);
                    u64 v36 = At<u64>((void*)v35, 0x8);
                    u32 v37 = (u32)At<u16>((void*)v36, 0x3C);
                    f32 m42;
                    if ((s32)v34 >= (s32)v37) {
                        m42 = -1.0f;
                    } else {
                        u64 v38 = At<u64>((void*)v36, 0x48);
                        u64 t30 = (u64)&((u64*)(v38))[(u64)v34];
                        u64 v39 = At<u64>((void*)t30, 0x0);
                        f32 m36;
                        if (v39 == 0) {
                            m36 = -1.0f;
                        } else {
                            u64 v40 = At<u64>((void*)v39, 0x0);
                            u64 v41 = At<u64>((void*)v40, 0x28);
                            f32 r4 = ((f32 (*)(u64, u64, u64, f32))v41)(v39, v35, 0x0, -1.0f);
                            f64 t31 = (f64)r4;
                            f64 v42 = At<f64>(G_71013BF338, 0);
                            f64 t32 = t31 * v42;
                            f32 t33 = (f32)t32;
                            m36 = t33;
                        }
                        m42 = m36;
                    }
                    m48 = m42;
                }
                v4f t34 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m48, vdupq_n_f32(0), 0), 0), t34, 0);
                v4f t36 = vcombine_f32(vrecpe_f32(vget_low_f32(t35)), vdup_n_f32(0));
                v4f t37 = vcombine_f32(vrecps_f32(vget_low_f32(t36), vget_low_f32(t35)), vdup_n_f32(0));
                v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t37)), vdup_n_f32(0));
                v4f t39 = vcombine_f32(vrecps_f32(vget_low_f32(t38), vget_low_f32(t35)), vdup_n_f32(0));
                v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t39)), vdup_n_f32(0));
                f32 t41 = __builtin_elementwise_fma(-0.0f, vgetq_lane_f32(t40, 0), 1.0f);
                m79 = t41;
                m80 = t40;
                m81 = t37;
            } else {
                u64 v43 = At<u64>((void*)r3, 0x0);
                u64 v44 = At<u64>((void*)v43, 0xB0);
                u64 r5 = ((u64 (*)(u64, u64, u32))v44)(r3, v6, 0x0);
                f32 m72;
                v4f m73;
                v4f m74;
                if ((u64)(r5 & 0xFF00000000ull) == 0) {
                    m72 = 0.0f;  // cold
                    m73 = vsetq_lane_f32(r5, vdupq_n_f32(0), 0);  // cold
                    m74 = vsetq_lane_f32(r5, vdupq_n_f32(0), 0);  // cold
                } else {
                    f32 t42 = __builtin_bit_cast(f32, (u32)r5);
                    f32 v45 = At<f32>((void*)t3, 0x18);
                    f32 t43 = t42 / v45;
                    f32 v46 = At<f32>(G_71013BE780, 0);
                    f32 t44 = t43 * v46;
                    u32 v47 = At<u32>((void*)v5, 0x6F4);
                    f32 m66;
                    if (((v47 >> 31) & 1) != 0) {
                        m66 = -1.0f;
                    } else {
                        u64 v48 = At<u64>((void*)v5, 0x8);
                        u64 v49 = At<u64>((void*)v48, 0x8);
                        u32 v50 = (u32)At<u16>((void*)v49, 0x3C);
                        f32 m60;
                        if ((s32)v47 >= (s32)v50) {
                            m60 = -1.0f;
                        } else {
                            u64 v51 = At<u64>((void*)v49, 0x48);
                            u64 t45 = (u64)&((u64*)(v51))[(u64)v47];
                            u64 v52 = At<u64>((void*)t45, 0x0);
                            f32 m54;
                            if (v52 == 0) {
                                m54 = -1.0f;
                            } else {
                                u64 v53 = At<u64>((void*)v52, 0x0);
                                u64 v54 = At<u64>((void*)v53, 0x28);
                                f32 r6 = ((f32 (*)(u64, u64, u64, f32, f32))v54)(v52, v48, 0x0, -1.0f, v46);
                                f64 t46 = (f64)r6;
                                f64 v55 = At<f64>(G_71013BF338, 0);
                                f64 t47 = t46 * v55;
                                f32 t48 = (f32)t47;
                                m54 = t48;
                            }
                            m60 = m54;
                        }
                        m66 = m60;
                    }
                    v4f t49 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m66, vdupq_n_f32(0), 0), 0), t49, 0);
                    v4f t51 = vcombine_f32(vrecpe_f32(vget_low_f32(t50)), vdup_n_f32(0));
                    v4f t52 = vcombine_f32(vrecps_f32(vget_low_f32(t51), vget_low_f32(t50)), vdup_n_f32(0));
                    v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t52)), vdup_n_f32(0));
                    v4f t54 = vcombine_f32(vrecps_f32(vget_low_f32(t53), vget_low_f32(t50)), vdup_n_f32(0));
                    v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t54)), vdup_n_f32(0));
                    f32 t56 = __builtin_elementwise_fma(-t44, vgetq_lane_f32(t55, 0), 1.0f);
                    m72 = t56;
                    m73 = t55;
                    m74 = t52;
                }
                m79 = m72;
                m80 = m73;
                m81 = m74;
            }
            m86 = m79;
            m87 = m80;
            m88 = m81;
        }
        m93 = m86;
        m94 = m87;
        m95 = m88;
    }
    u64 v56 = self->mUnk30;
    f32 r7 = Fn_EvaluateCurveRaw((u8*)v56 + 0xB8, 0x0, m93);
    u32 v57 = (u32)(s8)At<u8>((void*)v56, 0xE2);
    f32 m116;
    if (v57 == 0x1u) {
        f32 v58 = At<f32>((void*)v56, 0xD8);  // cold
        f32 v59 = At<f32>((void*)v56, 0xDC);  // cold
        f32 t57 = v58 - r7;  // cold
        f32 t58 = (t57 >= 0.0f) ? v58 : r7;  // cold
        f32 t59 = t58 - v59;  // cold
        f32 t60 = (t59 >= 0.0f) ? v59 : t58;  // cold
        m116 = t60;  // cold
    } else {
        f32 m111;
        if (v57 == 0x2u) {
            f32 v60 = At<f32>((void*)v56, 0xD8);  // cold
            f32 v61 = At<f32>((void*)v56, 0xDC);  // cold
            f32 t61 = v61 - v60;  // cold
            f32 m107;  // cold
            if (!(t61 > 0.0f)) {  // cold
                m107 = v60;  // cold
            } else {
                f32 t62 = v61 + 1.1920928955078125e-07f;  // cold
                f32 m103;  // cold
                if (r7 > t62) {  // cold
                    f32 t63 = r7 - v61;  // cold
                    f32 t64 = t63 / t61;  // cold
                    u32 t65 = (u32)(t64 != t64 ? 0 : t64 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t64 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t64);  // cold
                    u32 t66 = (u32)(t65 + 0x1u);  // cold
                    f32 t67 = (f32)(s32)t66;  // cold
                    f32 t68 = __builtin_elementwise_fma(-(t61), t67, r7);  // cold
                    m103 = t68;  // cold
                } else {
                    f32 t69 = v60 + -1.1920928955078125e-07f;  // cold
                    f32 m100;  // cold
                    if (!(r7 < t69)) {  // cold
                        m100 = r7;  // cold
                    } else {
                        f32 t70 = r7 - v60;  // cold
                        f32 t71 = t70 / t61;  // cold
                        u32 t72 = (u32)(t71 != t71 ? 0 : t71 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t71 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t71);  // cold
                        u32 t73 = (u32)(((s32)(t72 - 0x0u) < 0) ? -t72 : t72);  // cold
                        u32 t74 = (u32)(t73 + 0x1u);  // cold
                        f32 t75 = (f32)(s32)t74;  // cold
                        f32 t76 = __builtin_elementwise_fma(t61, t75, r7);  // cold
                        m100 = t76;  // cold
                    }
                    m103 = m100;  // cold
                }
                m107 = m103;  // cold
            }
            m111 = m107;  // cold
        } else {
            m111 = r7;
        }
        m116 = m111;
    }
    f32 v62 = At<f32>(G_71013BEF24, 0);
    f32 t77 = m116 * v62;
    return {t77, v62};
}
