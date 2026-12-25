// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_7100089D98(u64, u64, void*) __asm__("Fn_7100089D98");
void Fn_AddRecordMotion22DA8C(u64, u64, void*) __asm__("_Z21AddRecordMotion22DA8CP10EntityBaseP11EntityWorldPK7RecPos3");
f32 Fn_EvaluateCurveRaw(void*, u32, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Floats4f Fn_RotationToQuat(u64) __asm__("_Z14RotationToQuatRK8Matrix34");
f64 Fn_acos(f64) __asm__("acos");
f64 Fn_sin(f64) __asm__("sin");

struct Obj1352A9C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    u8 mPad94[0x2C];
    f32 mUnkC0;  // 0xC0
    u8 mUnkC4;  // 0xC4
};

u64 Init1352A9C(Obj1352A9C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2);

// 0x7101352A9C
u64 Init1352A9C(Obj1352A9C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 loc20[0x10];
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u32 v0 = (u32)self->mUnkC4;
    u64 m132;
    if (v0 == 0) {
        u64 v1 = self->mUnk48;
        self->mUnkC4 = 0x0;
        if (v1 == 0) {
            m132 = v1;
            goto tail0;
        } else {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x10);
            return ((u64 (*)(u64, void*, u32, u64, u64, u64, u64, u64))v3)(v1, (u8*)self + 0x40, 0x0, v3, a4, a5, a6, a7);
        }
    } else {
        f32 v4 = At<f32>(self, 0x94);
        u64 v5 = self->mUnk20;
        u64 v6 = At<u64>((void*)v5, 0x38);
        f32 v7 = At<f32>((void*)v6, 0x3C);
        f32 t0 = __builtin_fabsf(v7 - v4);
        f32 v8 = G_71013BEE0C;
        f32 m0;
        f32 m1;
        u64 m31;
        u32 m33;
        if (!(t0 < v8)) {
            m0 = t0;
            m1 = f2;
            goto tail1;
        }
        {
            f32 v9 = At<f32>((void*)v6, 0x40);
            f32 v10 = At<f32>(self, 0x98);
            f32 t1 = __builtin_fabsf(v9 - v10);
            if (!(t1 < v8)) {
                m0 = t1;
                m1 = v10;
                goto tail1;
            }
            f32 v11 = At<f32>((void*)v6, 0x44);
            f32 v12 = At<f32>(self, 0x9C);
            f32 t2 = __builtin_fabsf(v11 - v12);
            if (!(t2 < v8)) {
                m0 = t2;
                m1 = v12;
                goto tail1;
            }
            u64 v13 = At<u64>(self, 0x94);
            At<u64>(loc20, 0x0) = v13;
            u32 v14 = At<u32>(self, 0x9C);
            At<u32>(loc20, 0x8) = v14;
            m31 = v6;
            m33 = 0x1;
            goto tail3;
        }
        tail1:;
        {
            u64 v15 = self->mUnk30;
            f32 v16 = self->mUnkC0;
            f32 r1 = Fn_EvaluateCurveRaw((u8*)v15 + 0x48, 0x0, v16, m0, m1);
            u32 v17 = (u32)(s8)At<u8>((void*)v15, 0x72);
            f32 m18;
            if (v17 == 0x1u) {
                f32 v18 = At<f32>((void*)v15, 0x68);
                f32 v19 = At<f32>((void*)v15, 0x6C);
                f32 t3 = v18 - r1;
                f32 t4 = (t3 >= 0.0f) ? v18 : r1;
                f32 t5 = t4 - v19;
                f32 t6 = (t5 >= 0.0f) ? v19 : t4;
                m18 = t6;
            } else {
                f32 m13;
                if (v17 == 0x2u) {
                    f32 v20 = At<f32>((void*)v15, 0x68);
                    f32 v21 = At<f32>((void*)v15, 0x6C);
                    f32 t7 = v21 - v20;
                    f32 m9;
                    if (!(t7 > 0.0f)) {
                        m9 = v20;
                    } else {
                        f32 t8 = v21 + 1.1920928955078125e-07f;
                        f32 m5;
                        if (r1 > t8) {
                            f32 t9 = r1 - v21;
                            f32 t10 = t9 / t7;
                            u32 t11 = (u32)(t10 != t10 ? 0 : t10 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t10 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t10);
                            u32 t12 = (u32)(t11 + 0x1u);
                            f32 t13 = (f32)(s32)t12;
                            f32 t14 = __builtin_elementwise_fma(-(t7), t13, r1);
                            m5 = t14;
                        } else {
                            f32 t15 = v20 + -1.1920928955078125e-07f;
                            f32 m2;
                            if (!(r1 < t15)) {
                                m2 = r1;
                            } else {
                                f32 t16 = r1 - v20;
                                f32 t17 = t16 / t7;
                                u32 t18 = (u32)(t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17);
                                u32 t19 = (u32)(((s32)(t18 - 0x0u) < 0) ? -t18 : t18);
                                u32 t20 = (u32)(t19 + 0x1u);
                                f32 t21 = (f32)(s32)t20;
                                f32 t22 = __builtin_elementwise_fma(t7, t21, r1);
                                m2 = t22;
                            }
                            m5 = m2;
                        }
                        m9 = m5;
                    }
                    m13 = m9;
                } else {
                    m13 = r1;
                }
                m18 = m13;
            }
            f32 t23 = 1.0f - m18;
            f32 v22 = self->mUnk88;
            f32 v23 = self->mUnk8C;
            f32 v24 = self->mUnk90;
            f32 v25 = At<f32>(self, 0x94);
            u64 v26 = self->mUnk20;
            f32 t24 = m18 * v25;
            u64 v27 = At<u64>((void*)v26, 0x38);
            f32 t25 = __builtin_elementwise_fma(v22, t23, t24);
            f32 v28 = At<f32>(self, 0x98);
            f32 v29 = At<f32>(self, 0x9C);
            f32 t26 = m18 * v28;
            f32 t27 = __builtin_elementwise_fma(v23, t23, t26);
            f32 t28 = m18 * v29;
            f32 t29 = __builtin_elementwise_fma(v24, t23, t28);
            At<f32>(loc20, 0x0) = t25;
            At<f32>(loc20, 0x4) = t27;
            At<f32>(loc20, 0x8) = t29;
            m31 = v27;
            m33 = 0x0;
        }
        tail3:;
        Floats4f r2 = Fn_RotationToQuat(m31);
        u64 xj2_0 = JUNK_X(0);
        f32 v30 = At<f32>(self, 0xB4);
        f32 t30 = __builtin_fabsf(r2.f1 - v30);
        f32 v31 = G_71013BEF18;
        v4f m69;
        v4f m70;
        u32 m74;
        u64 m72;
        if (!(t30 < v31)) {
            goto tail4;
        }
        {
            f32 v32 = At<f32>(self, 0xB8);
            f32 t31 = __builtin_fabsf(r2.f2 - v32);
            if (!(t31 < v31)) {
                goto tail4;
            }
            f32 v33 = At<f32>(self, 0xBC);
            f32 t32 = __builtin_fabsf(r2.f3 - v33);
            if (!(t32 < v31)) {
                goto tail4;
            }
            f32 v34 = At<f32>(self, 0xB0);
            f32 t33 = __builtin_fabsf(r2.f0 - v34);
            if (!(t33 < v31)) {
                goto tail4;
            }
            u64 v35 = At<u64>(self, 0xB0);
            u64 v36 = At<u64>(self, 0xB8);
            At<u64>(loc10, 0x0) = v35;
            At<u64>(loc10, 0x8) = v36;
            m69 = vsetq_lane_f32(v31, vdupq_n_f32(0), 0);
            m70 = vsetq_lane_f32(v34, vdupq_n_f32(0), 0);
            m74 = 0x1;
            m72 = xj2_0;
            goto tail7;
        }
        tail4:;
        {
            u64 v37 = self->mUnk30;
            f32 v38 = self->mUnkC0;
            f32 r3 = Fn_EvaluateCurveRaw((u8*)v37 + 0x78, 0x0, v38, v31, JUNK_S(2));
            u64 xj3_0 = JUNK_X(0);
            u32 v39 = (u32)(s8)At<u8>((void*)v37, 0xA2);
            f32 m61;
            if (v39 == 0x1u) {
                f32 v40 = At<f32>((void*)v37, 0x98);
                f32 v41 = At<f32>((void*)v37, 0x9C);
                f32 t34 = v40 - r3;
                f32 t35 = (t34 >= 0.0f) ? v40 : r3;
                f32 t36 = t35 - v41;
                f32 t37 = (t36 >= 0.0f) ? v41 : t35;
                m61 = t37;
            } else {
                f32 m55;
                if (v39 == 0x2u) {
                    f32 v42 = At<f32>((void*)v37, 0x98);
                    f32 v43 = At<f32>((void*)v37, 0x9C);
                    f32 t38 = v43 - v42;
                    f32 m49;
                    if (!(t38 > 0.0f)) {
                        m49 = v42;
                    } else {
                        f32 t39 = v43 + 1.1920928955078125e-07f;
                        f32 m44;
                        if (r3 > t39) {
                            f32 t40 = r3 - v43;
                            f32 t41 = t40 / t38;
                            u32 t42 = (u32)(t41 != t41 ? 0 : t41 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t41 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t41);
                            u32 t43 = (u32)(t42 + 0x1u);
                            f32 t44 = (f32)(s32)t43;
                            f32 t45 = __builtin_elementwise_fma(-(t38), t44, r3);
                            m44 = t45;
                        } else {
                            f32 t46 = v42 + -1.1920928955078125e-07f;
                            f32 m40;
                            if (!(r3 < t46)) {
                                m40 = r3;
                            } else {
                                f32 t47 = r3 - v42;
                                f32 t48 = t47 / t38;
                                u32 t49 = (u32)(t48 != t48 ? 0 : t48 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t48 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t48);
                                u32 t50 = (u32)(((s32)(t49 - 0x0u) < 0) ? -t49 : t49);
                                u32 t51 = (u32)(t50 + 0x1u);
                                f32 t52 = (f32)(s32)t51;
                                f32 t53 = __builtin_elementwise_fma(t38, t52, r3);
                                m40 = t53;
                            }
                            m44 = m40;
                        }
                        m49 = m44;
                    }
                    m55 = m49;
                } else {
                    m55 = r3;
                }
                m61 = m55;
            }
            f32 v44 = At<f32>(self, 0xA0);
            f32 v45 = At<f32>(self, 0xA4);
            f32 v46 = At<f32>(self, 0xB0);
            f32 v47 = At<f32>(self, 0xB4);
            f32 t54 = v45 * v47;
            f32 v48 = At<f32>(self, 0xA8);
            f32 v49 = At<f32>(self, 0xAC);
            f32 v50 = At<f32>(self, 0xB8);
            f32 v51 = At<f32>(self, 0xBC);
            f32 t55 = __builtin_elementwise_fma(v44, v46, t54);
            f32 t56 = __builtin_elementwise_fma(v48, v50, t55);
            f32 t57 = __builtin_elementwise_fma(v49, v51, t56);
            f32 t58 = 1.0f - m61;
            f32 t59 = __builtin_fabsf(t57);
            f32 m65;
            f32 m64;
            u64 m66;
            if (t59 < 0.9921875f) {
                f64 t60 = (f64)t59;
                At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t58);
                At<u64>(loc0, 0x8) = 0x0;
                f64 t61 = -1.0 - t60;
                f64 t62 = (t61 >= 0.0) ? -1.0 : t60;
                f64 t63 = t62 + -1.0;
                f64 t64 = (t63 >= 0.0) ? 1.0 : t62;
                f64 r4 = Fn_acos(t64);
                f64 r5 = Fn_sin(r4);
                f64 t65 = (f64)m61;
                f64 t66 = r4 * t65;
                f64 r6 = Fn_sin(t66);
                f32 t67 = (f32)r6;
                u64 v52 = At<u64>(loc0, 0x0);
                u64 v53 = At<u64>(loc0, 0x8);
                f64 t68 = (f64)__builtin_bit_cast(f32, (u32)v52);
                f64 t69 = r4 * t68;
                f64 r7 = Fn_sin(t69);
                u64 xj7_0 = JUNK_X(0);
                f64 t70 = 1.0 / r5;
                f32 t71 = (f32)r7;
                f64 t72 = (f64)t71;
                f64 t73 = t70 * t72;
                f32 t74 = (f32)t73;
                f64 t75 = (f64)t67;
                f64 t76 = t70 * t75;
                f32 t77 = (f32)t76;
                m65 = t77;
                m64 = t74;
                m66 = xj7_0;
            } else {
                m65 = m61;
                m64 = t58;
                m66 = xj3_0;
            }
            f32 t78 = -(m65);
            u64 v54 = At<u64>(self, 0xA0);
            u64 v55 = At<u64>(self, 0xA8);
            u64 v56 = At<u64>(self, 0xB0);
            u64 v57 = At<u64>(self, 0xB8);
            f32 t79 = (t57 >= 0.0f) ? m65 : t78;
            v4f t80 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), vsetq_lane_f32(m64, vdupq_n_f32(0), 0), 0);
            v4f t81 = vfmaq_laneq_f32(t80, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0);
            v4f t82 = vmulq_f32(t81, t81);
            v4f t83 = vextq_f32(t82, t82, 2);
            v4f t84 = vcombine_f32(vget_low_f32(vaddq_f32(t83, t82)), vdup_n_f32(0));
            v4f t85 = vcombine_f32(vpadd_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
            v4f t86 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t85)), vdup_n_f32(0));
            v4f t87 = vcombine_f32(vget_low_f32(vmulq_f32(t86, t86)), vdup_n_f32(0));
            v4f t88 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t85, t87)), vdup_n_f32(0));
            v4f t89 = vcombine_f32(vget_low_f32(vmulq_f32(t86, t88)), vdup_n_f32(0));
            v4f t90 = vcombine_f32(vget_low_f32(vmulq_f32(t89, t89)), vdup_n_f32(0));
            v4f t91 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t85, t90)), vdup_n_f32(0));
            v4f t92 = vcombine_f32(vget_low_f32(vmulq_f32(t89, t91)), vdup_n_f32(0));
            v4f t93 = vmulxq_laneq_f32(t81, t92, 0);
            v4f t94 = vextq_f32(t93, t93, 2);
            At<f64>(loc10, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t93), 0);
            At<f64>(loc10, 0x8) = vgetq_lane_f64(vreinterpretq_f64_f32(t94), 0);
            m69 = t94;
            m70 = t89;
            m74 = 0x0;
            m72 = m66;
        }
        tail7:;
        f32 v58 = self->mUnkC0;
        u64 v59 = self->mUnk20;
        f32 t95 = v58 + f0;
        self->mUnkC0 = t95;
        u64 v60 = At<u64>((void*)v59, 0xF0);
        u64 v61 = (u64)(s32)At<u32>((void*)v59, 0xE8);
        u64 m77;
        u64 m82;
        if ((u32)v61 == 0) {
            m77 = v60;
            goto tail8;
        }
        {
            u64 t96 = (u64)(v61 << 2);
            u64 l0 = v60;
            u64 l1 = t96;
            for (;;) {
                u32 v62 = At<u32>((void*)l0, 0x0);
                if (v62 == 0x21C57D2Bu) {
                    m77 = l0;
                    goto tail8;
                } else {
                    u64 t97 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t97;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m82 = (u64)(u64)G_71013CE3C0;
            goto tail9;
        }
        tail8:;
        {
            u64 t98 = (u64)&((f32*)(v60))[v61];
            u64 m78;
            if ((u8*)m77 == (u8*)t98) {
                m78 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v63 = At<u64>((void*)v59, 0xB0);
                u64 t99 = (u64)(m77 - v60);
                u64 t100 = (u64)(v63 + t99);
                m78 = t100;
            }
            m82 = m78;
        }
        tail9:;
        u32 v64 = At<u32>((void*)m82, 0x0);
        u64 m114;
        if ((u32)(v64 + 0x1u) == 0) {
            m114 = m72;
        } else {
            u64 t101 = (u64)((u64)v64 & 0x1FFFFull);
            u64 t102 = (u64)((Stride<16>*)(u64)a1 + t101);
            u64 t103 = (u64)((u8*)t102) + 0x570160ull;
            u64 v65 = At<u64>((void*)t103, 0x0);
            u64 m108;
            if (v65 == 0) {
                m108 = m72;
            } else {
                u32 v66 = At<u32>((void*)v65, 0x18);
                u64 m102;
                if (v66 != v64) {
                    m102 = m72;
                } else {
                    u32 v67 = (u32)At<u8>((void*)v65, 0x1C);
                    u32 t104 = (u32)(v67 & 0x6u);
                    u64 m96;
                    if (t104 != 0x2u) {
                        m96 = m72;
                    } else {
                        u64 v68 = At<u64>((void*)v65, 0x0);
                        u64 v69 = At<u64>((void*)v68, 0x10);
                        u64 r8 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v69)(v65, t95, vgetq_lane_f32(m69, 0), vgetq_lane_f32(m70, 0), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                        u64 m90;
                        if ((u32)r8 != 0x21C57D2Bu) {
                            m90 = r8;
                        } else {
                            Fn_AddRecordMotion22DA8C(v65, a1, (loc20 + 0x0));
                            Fn_7100089D98(v65, a1, (loc10 + 0x0));
                            u64 xj10_0 = JUNK_X(0);
                            m90 = xj10_0;
                        }
                        m96 = m90;
                    }
                    m102 = m96;
                }
                m108 = m102;
            }
            m114 = m108;
        }
        u32 t105 = (u32)(m33 & m74);
        u64 m126;
        if (t105 != 0x1u) {
            m126 = m114;
        } else {
            u64 v70 = self->mUnk48;
            self->mUnkC4 = 0x0;
            u64 m120;
            if (v70 == 0) {
                m120 = v70;
            } else {
                u64 v71 = At<u64>((void*)v70, 0x0);
                u64 v72 = At<u64>((void*)v71, 0x10);
                u64 r11 = ((u64 (*)(u64, void*, u32, f32, f32, f32, f32, f32, f32, f32, f32))v72)(v70, (u8*)self + 0x40, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                m120 = r11;
            }
            m126 = m120;
        }
        m132 = m126;
        goto tail0;
    }
    tail0:;
    {
        return m132;
    }
}
