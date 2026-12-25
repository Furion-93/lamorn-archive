// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj25433C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x718];
    f32 mUnk740;  // 0x740
    u8 mPad744[0x3C];
    u8 mUnk780;  // 0x780
};

Floats3f Get25433C(Obj25433C* self, u64 a1, u8* a2, u8* a3);

// 0x710025433C
Floats3f Get25433C(Obj25433C* self, u64 a1, u8* a2, u8* a3) {
    u32 v0 = (u32)self->mUnk780;
    f32 m118;
    f32 m111;
    f32 m112;
    u64 m120;
    if (v0 != 0) {
        m118 = 0.0f;
        m111 = 0.0f;
        m112 = 0.0f;
        m120 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m3;
        u64 m10;
        if ((u32)v3 == 0) {
            m3 = v2;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t0;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x7C0C8199u) {
                    m3 = l0;
                    goto tail0;
                } else {
                    u64 t1 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m10 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t2 = (u64)&((f32*)(v2))[v3];
            u64 m6;
            if ((u8*)m3 == (u8*)t2) {
                m6 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v5 = At<u64>((void*)v1, 0xB0);
                u64 t3 = (u64)(m3 - v2);
                u64 t4 = (u64)(v5 + t3);
                m6 = t4;
            }
            m10 = m6;
        }
        tail1:;
        u32 v6 = At<u32>((void*)m10, 0x0);
        f32 m99;
        f32 m96;
        f32 m97;
        u64 m101;
        if ((u32)(v6 + 0x1u) == 0) {
            goto tail2;
        }
        {
            u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
            u64 t7 = (u64)((u8*)t6) + 0x570160ull;
            u64 v7 = At<u64>((void*)t7, 0x0);
            if (v7 == 0) {
                goto tail2;
            }
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                goto tail2;
            }
            u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
            u32 t8 = (u32)(v9 & 0x6u);
            if (t8 != 0x2u) {
                goto tail2;
            }
            u64 v10 = At<u64>((void*)v7, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x10);
            u32 r0 = ((u32 (*)(u64))v11)(v7);
            if (r0 != 0x7C0C8199u) {
                goto tail2;
            }
            u64 v12 = At<u64>((void*)v7, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x10);
            u64 r1 = ((u64 (*)(u64))v13)(v7);
            if ((u32)r1 != 0x7C0C8199u) {
                goto tail2;
            }
            u64 t9 = (u64)(v7 + 0x11E0ull);
            u32 v14 = (u32)At<u8>((void*)t9, 0x1);
            if (!(v14 != 0)) {
                goto tail2;
            }
            u64 v15 = At<u64>((void*)v7, 0x30);
            u32 v16 = (u32)At<u8>((void*)t9, 0x0);
            u32 v17 = At<u32>((void*)v7, 0x11DC);
            f32 v18 = At<f32>((void*)v7, 0x11C4);
            u64 t10 = (u64)((v16 == 0x0u) ? (u64)((u64)v15 + 0x38) : (u64)((u64)v15 + 0x58));
            u64 v19 = At<u64>((void*)t10, 0x0);
            u64 t11 = (u64)(v19 + (u64)(u64)(u32)v17 * (u64)(u64)(u32)0x78u);
            f32 v20 = At<f32>((void*)t11, 0x60);
            if (!(v18 <= v20)) {
                goto tail2;
            }
            m99 = 0.0f;
            m96 = 0.0f;
            m97 = 0.0f;
            m101 = r1;
            goto tail9;
        }
        tail2:;
        {
            f32 v21 = self->mUnk740;
            f32 v22 = At<f32>(a2, 0x208);
            f32 t12 = v21 / v22;
            f32 t13 = 0.0f - t12;
            f32 t14 = (t13 >= 0.0f) ? 0.0f : t12;
            f32 t15 = t14 + -1.0f;
            f32 t16 = (t15 >= 0.0f) ? 1.0f : t14;
            f32 r2 = Fn_EvaluateCurveRaw((u8*)a2 + 0x30, 0x0, t16);
            u64 xj2_0 = JUNK_X(0);
            u32 v23 = (u32)(s8)At<u8>(a2, 0x5A);
            f32 m58;
            if (v23 == 0x1u) {
                f32 v24 = At<f32>(a2, 0x50);  // cold
                f32 v25 = At<f32>(a2, 0x54);  // cold
                f32 t17 = v24 - r2;  // cold
                f32 t18 = (t17 >= 0.0f) ? v24 : r2;  // cold
                f32 t19 = t18 - v25;  // cold
                f32 t20 = (t19 >= 0.0f) ? v25 : t18;  // cold
                m58 = t20;  // cold
            } else {
                f32 m52;
                if (v23 == 0x2u) {
                    f32 v26 = At<f32>(a2, 0x50);  // cold
                    f32 v27 = At<f32>(a2, 0x54);  // cold
                    f32 t21 = v27 - v26;  // cold
                    f32 m47;  // cold
                    if (!(t21 > 0.0f)) {  // cold
                        m47 = v26;  // cold
                    } else {
                        f32 t22 = v27 + 1.1920928955078125e-07f;  // cold
                        f32 m43;  // cold
                        if (r2 > t22) {  // cold
                            f32 t23 = r2 - v27;  // cold
                            f32 t24 = t23 / t21;  // cold
                            u32 t25 = (u32)(t24 != t24 ? 0 : t24 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t24 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t24);  // cold
                            u32 t26 = (u32)(t25 + 0x1u);  // cold
                            f32 t27 = (f32)(s32)t26;  // cold
                            f32 t28 = __builtin_elementwise_fma(-(t21), t27, r2);  // cold
                            m43 = t28;  // cold
                        } else {
                            f32 t29 = v26 + -1.1920928955078125e-07f;  // cold
                            f32 m40;  // cold
                            if (!(r2 < t29)) {  // cold
                                m40 = r2;  // cold
                            } else {
                                f32 t30 = r2 - v26;  // cold
                                f32 t31 = t30 / t21;  // cold
                                u32 t32 = (u32)(t31 != t31 ? 0 : t31 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t31 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t31);  // cold
                                u32 t33 = (u32)(((s32)(t32 - 0x0u) < 0) ? -t32 : t32);  // cold
                                u32 t34 = (u32)(t33 + 0x1u);  // cold
                                f32 t35 = (f32)(s32)t34;  // cold
                                f32 t36 = __builtin_elementwise_fma(t21, t35, r2);  // cold
                                m40 = t36;  // cold
                            }
                            m43 = m40;  // cold
                        }
                        m47 = m43;  // cold
                    }
                    m52 = m47;  // cold
                } else {
                    m52 = r2;
                }
                m58 = m52;
            }
            f32 v28 = At<f32>(a2, 0x204);
            f32 t37 = m58 * v28;
            u32 v29 = At<u32>(a3, 0x0);
            v4f m72;
            f32 m71;
            f32 m73;
            if ((u32)(0x7F800000u & (u32)~v29) == 0) {
                goto tail10;  // cold
            }
            {
                u32 v30 = At<u32>(a3, 0x4);
                if ((u32)(0x7F800000u & (u32)~v30) == 0) {
                    goto tail10;  // cold
                }
                u32 v31 = At<u32>(a3, 0x8);
                if ((u32)(0x7F800000u & (u32)~v31) == 0) {
                    goto tail10;  // cold
                }
                f32 t38 = __builtin_bit_cast(f32, v29);
                f32 t39 = __builtin_bit_cast(f32, v30);
                f32 t40 = t39 * t39;
                f32 t41 = __builtin_bit_cast(f32, v31);
                f32 t42 = __builtin_elementwise_fma(t38, t38, t40);
                f32 v32 = G_71013BE960;
                f32 t43 = __builtin_elementwise_fma(t41, t41, t42);
                v4f m65;
                f32 m64;
                f32 m66;
                if (!(t43 >= v32)) {
                    m65 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m64 = 0.0f;
                    m66 = 0.0f;
                } else {
                    f64 v33 = At<f64>(a3, 0x0);
                    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    f64 t45 = __builtin_bit_cast(f64, (u64)v31);
                    v4f t46 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0))), 1));
                    v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t48 = vcombine_f32(vget_low_f32(vaddq_f32(t47, t44)), vdup_n_f32(0));
                    v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                    v4f t50 = vcombine_f32(vrsqrte_f32(vget_low_f32(t49)), vdup_n_f32(0));
                    v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                    v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                    v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                    v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                    v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t54)), vdup_n_f32(0));
                    v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                    v4f t57 = vmulxq_laneq_f32(t46, t56, 0);
                    f32 t58 = vgetq_lane_f32(t57, 2);
                    f32 t59 = vgetq_lane_f32(t57, 1);
                    m65 = t57;
                    m64 = t59;
                    m66 = t58;
                }
                m72 = m65;
                m71 = m64;
                m73 = m66;
                goto tail12;
            }
            tail10:;
            {
                m72 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m71 = 0.0f;
                m73 = 0.0f;
            }
            tail12:;
            f32 t60 = -(vgetq_lane_f32(m72, 0) * t37);
            f32 t61 = -(m71 * t37);
            f32 t62 = -(m73 * t37);
            f32 m93;
            f32 m88;
            f32 m89;
            if (t37 > 0.0f) {
                f32 v34 = At<f32>(a3, 0x0);  // cold
                f32 v35 = At<f32>(a3, 0x4);  // cold
                f32 t63 = v34 * v34;  // cold
                f32 t64 = __builtin_elementwise_fma(v35, v35, t63);  // cold
                f32 v36 = At<f32>(a3, 0x8);  // cold
                f32 t65 = __builtin_elementwise_fma(v36, v36, t64);  // cold
                f32 m80;  // cold
                if (!(t65 > 0.0f)) {  // cold
                    m80 = 0.0f;  // cold
                } else {
                    v4f t66 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // cold
                    f64 v37 = G_71013BF2E0;  // cold
                    v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), t66, 0);  // cold
                    v4f t68 = vcombine_f32(vget_low_f32(vmaxq_f32(t67, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                    v4f t69 = vcombine_f32(vrsqrte_f32(vget_low_f32(t68)), vdup_n_f32(0));  // cold
                    v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));  // cold
                    v4f t71 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));  // cold
                    v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));  // cold
                    v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));  // cold
                    v4f t74 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t73)), vdup_n_f32(0));  // cold
                    v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));  // cold
                    f32 t76 = t65 * vgetq_lane_f32(t75, 0);  // cold
                    m80 = t76;  // cold
                }
                f32 t77 = m80 / t37;  // cold
                f32 m86;  // cold
                f32 m84;  // cold
                f32 m85;  // cold
                if (!(t77 < 1.0f)) {  // cold
                    m86 = t60;  // cold
                    m84 = t61;  // cold
                    m85 = t62;  // cold
                } else {
                    f32 t78 = t60 * t77;  // cold
                    f32 t79 = t61 * t77;  // cold
                    f32 t80 = t62 * t77;  // cold
                    m86 = t78;  // cold
                    m84 = t79;  // cold
                    m85 = t80;  // cold
                }
                m93 = m86;  // cold
                m88 = m84;  // cold
                m89 = m85;  // cold
            } else {
                m93 = t60;
                m88 = t61;
                m89 = t62;
            }
            m99 = m93;
            m96 = m88;
            m97 = m89;
            m101 = xj2_0;
        }
        tail9:;
        m118 = m99;
        m111 = m96;
        m112 = m97;
        m120 = m101;
    }
    return {m118, m111, m112};
}
