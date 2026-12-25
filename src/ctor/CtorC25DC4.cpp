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

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
f32 Fn_acosf(f32) __asm__("acosf");

struct ObjC25DC4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u64 mUnk48;  // 0x48
};

u64 InitC25DC4(ObjC25DC4* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0);

// 0x7100C25DC4
u64 InitC25DC4(ObjC25DC4* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0) {
    alignas(16) u8 frame[0xE0];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m95;
    v4f m94;
    if (t0 != 0xD8u) {
        m95 = (u64)(u64)self;
        m94 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
    } else {
        u64 v1 = At<u64>(a4, 0x0);
        u64 m91;
        v4f m90;
        if ((u8*)((u64)a3 + 0x4) == (u8*)v1) {
            m91 = (u64)(u64)self;
            m90 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
        } else {
            v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 v2 = At<f32>(G_71013BE960, 0);
            f64 v3 = At<f64>(G_71013BF2E0, 0);
            f32 v4 = At<f32>(G_71013BE4D4, 0);
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t1), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t1), 1);
            u64 m86;
            v4f m85;
            v4f l0 = t1;
            u64 l1 = (u64)(u64)self;
            u64 l2 = (u64)((u64)a3 + 0x4);
            for (;;) {
                u32 v5 = (u32)At<u16>((void*)l2, 0x0);
                u64 v6 = self->mUnk48;
                u64 t2 = (u64)((u8*)v6) + ((u64)v5 << 2);
                u32 v7 = At<u32>((void*)t2, 0x0);
                v4f m81;
                u64 m82;
                if ((u32)(v7 + 0x1u) == 0) {
                    m81 = l0;
                    m82 = l1;
                } else {
                    u64 t3 = (u64)((u64)v7 & 0x1FFFFull);
                    u64 t4 = (u64)(t3 << 4);
                    u64 t5 = (u64)((u8*)a1 + 0x570160) + t4;
                    u64 v8 = At<u64>((void*)t5, 0x0);
                    void* m12;
                    void* m13;
                    void* m10;
                    if (v8 == 0) {
                        m12 = (G_71013BFA7C + 0x4);
                        m13 = (G_71013BFA7C + 0x8);
                        m10 = G_71013BFA7C;
                    } else {
                        u32 v9 = At<u32>((void*)v8, 0x18);
                        void* m8;
                        void* m9;
                        void* m6;
                        if (v9 != v7) {
                            m8 = (G_71013BFA7C + 0x4);
                            m9 = (G_71013BFA7C + 0x8);
                            m6 = G_71013BFA7C;
                        } else {
                            u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                            u32 t6 = (u32)(v10 & 0x6u);
                            void* m4;
                            void* m5;
                            void* m3;
                            if (t6 != 0x2u) {
                                m4 = (G_71013BFA7C + 0x4);
                                m5 = (G_71013BFA7C + 0x8);
                                m3 = G_71013BFA7C;
                            } else {
                                u64 v11 = At<u64>((void*)v8, 0x20);
                                void* m1;
                                void* m2;
                                void* m0;
                                if (v11 == 0) {
                                    m1 = (G_71013BFA7C + 0x4);
                                    m2 = (G_71013BFA7C + 0x8);
                                    m0 = G_71013BFA7C;
                                } else {
                                    u64 v12 = At<u64>((void*)v11, 0x38);
                                    m1 = (u8*)v12 + 0x40;
                                    m2 = (u8*)v12 + 0x44;
                                    m0 = (u8*)v12 + 0x3C;
                                }
                                m4 = m1;
                                m5 = m2;
                                m3 = m0;
                            }
                            m8 = m4;
                            m9 = m5;
                            m6 = m3;
                        }
                        m12 = m8;
                        m13 = m9;
                        m10 = m6;
                    }
                    f32 v13 = At<f32>((void*)m12, 0x0);
                    u32 v14 = self->mUnk38;
                    u64 t7 = (u64)((u64)v14 & 0x1FFFFull);
                    f32 v15 = At<f32>((void*)m13, 0x0);
                    f32 v16 = At<f32>((void*)m10, 0x0);
                    u64 t8 = (u64)(t7 << 4);
                    u64 t9 = (u64)((u8*)a1 + 0x570160) + t8;
                    u64 v17 = At<u64>((void*)t9, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x10);
                    u64 r0 = ((u64 (*)(u64, f32))v19)(v17, vgetq_lane_f32(l0, 0));
                    u64 v20 = At<u64>((void*)v17, 0x1B8);
                    u64 t10 = (u64)(v20 + (u64)(u64)(u32)v5 * (u64)(u64)(u32)0x30u);
                    u32 v21 = At<u32>((void*)v17, 0x190);
                    u64 t11 = (u64)(((s32)v21 > (s32)v5) ? t10 : (u64)(u64)G_71013C0168);
                    f32 v22 = At<f32>((void*)t11, 0xC);
                    f32 v23 = At<f32>((void*)t11, 0x1C);
                    f32 v24 = At<f32>((void*)t11, 0x2C);
                    f32 t12 = v16 - v22;
                    f32 t13 = v13 - v23;
                    f32 t14 = v15 - v24;
                    u32 t15 = __builtin_bit_cast(u32, t12);
                    u32 t16 = (u32)(0x7F800000u & ~ t15);
                    u32 t17 = __builtin_bit_cast(u32, t13);
                    u32 t18 = (u32)(0x7F800000u & ~ t17);
                    u32 t19 = __builtin_bit_cast(u32, t14);
                    u32 t20 = (u32)(0x7F800000u & ~ t19);
                    f32 m69;
                    u64 m76;
                    if (((t16 != 0x0u) ? t18 != 0x0u : 0) ? t20 == 0x0u : 1) {
                        m69 = v22;
                        m76 = r0;
                    } else {
                        f32 t21 = t13 * t13;
                        f32 t22 = __builtin_elementwise_fma(t12, t12, t21);
                        f32 t23 = __builtin_elementwise_fma(t14, t14, t22);
                        f32 m57;
                        u64 m64;
                        if (!(t23 >= v2)) {
                            m57 = t23;
                            m64 = r0;
                        } else {
                            u64 v25 = self->mUnk30;
                            u32 v26 = At<u32>((void*)v25, 0x3C);
                            v4f m51;
                            v4f m49;
                            v4f m50;
                            f32 m47;
                            u64 m54;
                            if (v26 != 0x1u) {
                                f32 m14;
                                if (v26 != 0) {
                                    m14 = 1.0f;
                                } else {
                                    f32 v27 = At<f32>((void*)v25, 0x40);
                                    m14 = v27;
                                }
                                m51 = vsetq_lane_f32(t13, vdupq_n_f32(0), 0);
                                m49 = vsetq_lane_f32(t12, vdupq_n_f32(0), 0);
                                m50 = vsetq_lane_f32(t14, vdupq_n_f32(0), 0);
                                m47 = m14;
                                m54 = r0;
                            } else {
                                f32 v28 = At<f32>((void*)t11, 0x8);
                                f32 t24 = v28 * v28;
                                f32 v29 = At<f32>((void*)t11, 0x18);
                                f32 v30 = At<f32>((void*)t11, 0x28);
                                f32 t25 = __builtin_elementwise_fma(v29, v29, t24);
                                f32 t26 = __builtin_elementwise_fma(v30, v30, t25);
                                f32 m15;
                                if (!(t26 > 0.0f)) {
                                    m15 = 0.0f;
                                } else {
                                    u64 v31 = At<u64>(frame, 0x0);
                                    u64 v32 = At<u64>(frame, 0x8);
                                    v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 0);
                                    v4f t28 = vcombine_f32(vget_low_f32(vmaxq_f32(t27, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t29 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t28)), vdup_n_f32(0));
                                    v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t29)), vdup_n_f32(0));
                                    v4f t31 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t28, t30)), vdup_n_f32(0));
                                    v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t31)), vdup_n_f32(0));
                                    v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t32)), vdup_n_f32(0));
                                    v4f t34 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t28, t33)), vdup_n_f32(0));
                                    v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t34)), vdup_n_f32(0));
                                    f32 t36 = t26 * vgetq_lane_f32(t35, 0);
                                    m15 = t36;
                                }
                                f32 t37 = t12 * t12;
                                f32 t38 = __builtin_elementwise_fma(t13, t13, t37);
                                f32 t39 = __builtin_elementwise_fma(t14, t14, t38);
                                At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t14);
                                At<u64>(frame, 0x28) = 0x0;
                                At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, t12);
                                At<u64>(frame, 0x38) = 0x0;
                                At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t13);
                                At<u64>(frame, 0x18) = 0x0;
                                f32 m28;
                                if (!(t39 > 0.0f)) {
                                    m28 = 0.0f;
                                } else {
                                    f32 m22;
                                    if (!(m15 > 1.1920928955078125e-07f)) {
                                        m22 = 0.0f;
                                    } else {
                                        u64 v33 = At<u64>(frame, 0x0);
                                        u64 v34 = At<u64>(frame, 0x8);
                                        v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 0);
                                        v4f t41 = vcombine_f32(vget_low_f32(vmaxq_f32(t40, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t42 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t41)), vdup_n_f32(0));
                                        v4f t43 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t42)), vdup_n_f32(0));
                                        v4f t44 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t41, t43)), vdup_n_f32(0));
                                        v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t44)), vdup_n_f32(0));
                                        v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t45)), vdup_n_f32(0));
                                        v4f t47 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t41, t46)), vdup_n_f32(0));
                                        v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t47)), vdup_n_f32(0));
                                        f32 t49 = t39 * vgetq_lane_f32(t48, 0);
                                        f32 m16;
                                        if (!(t49 > 1.1920928955078125e-07f)) {
                                            m16 = 0.0f;
                                        } else {
                                            u64 v35 = At<u64>(frame, 0x10);
                                            u64 v36 = At<u64>(frame, 0x18);
                                            f32 t50 = __builtin_bit_cast(f32, (u32)v35) * v29;
                                            u64 v37 = At<u64>(frame, 0x30);
                                            u64 v38 = At<u64>(frame, 0x38);
                                            f32 t51 = __builtin_elementwise_fma(v28, __builtin_bit_cast(f32, (u32)v37), t50);
                                            u64 v39 = At<u64>(frame, 0x20);
                                            u64 v40 = At<u64>(frame, 0x28);
                                            f32 t52 = __builtin_elementwise_fma(v30, __builtin_bit_cast(f32, (u32)v39), t51);
                                            f32 t53 = m15 * t49;
                                            f32 t54 = t52 / t53;
                                            f32 t55 = -1.0f - t54;
                                            f32 t56 = (t55 >= 0.0f) ? -1.0f : t54;
                                            f32 t57 = t56 + -1.0f;
                                            f32 t58 = (t57 >= 0.0f) ? 1.0f : t56;
                                            f32 r1 = Fn_acosf(t58);
                                            f32 t59 = r1 * v4;
                                            m16 = t59;
                                        }
                                        m22 = m16;
                                    }
                                    m28 = m22;
                                }
                                f32 r2 = Fn_EvaluateCurveRaw((u8*)v25 + 0x8, 0x0, m28, JUNK_S(1), JUNK_S(2));
                                u64 xj2_0 = JUNK_X(0);
                                u32 v41 = (u32)(s8)At<u8>((void*)v25, 0x32);
                                v4f m43;
                                v4f m41;
                                v4f m42;
                                f32 m39;
                                if (v41 == 0x1u) {
                                    f32 v42 = At<f32>((void*)v25, 0x28);
                                    f32 v43 = At<f32>((void*)v25, 0x2C);
                                    f32 t60 = v42 - r2;
                                    u64 v44 = At<u64>(frame, 0x20);
                                    u64 v45 = At<u64>(frame, 0x28);
                                    u64 v46 = At<u64>(frame, 0x30);
                                    u64 v47 = At<u64>(frame, 0x38);
                                    u64 v48 = At<u64>(frame, 0x10);
                                    u64 v49 = At<u64>(frame, 0x18);
                                    f32 t61 = (t60 >= 0.0f) ? v42 : r2;
                                    f32 t62 = t61 - v43;
                                    f32 t63 = (t62 >= 0.0f) ? v43 : t61;
                                    m43 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49)));
                                    m41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47)));
                                    m42 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45)));
                                    m39 = t63;
                                } else {
                                    u64 v50 = At<u64>(frame, 0x20);
                                    u64 v51 = At<u64>(frame, 0x28);
                                    u64 v52 = At<u64>(frame, 0x30);
                                    u64 v53 = At<u64>(frame, 0x38);
                                    u64 v54 = At<u64>(frame, 0x10);
                                    u64 v55 = At<u64>(frame, 0x18);
                                    f32 m34;
                                    if (v41 == 0x2u) {
                                        f32 v56 = At<f32>((void*)v25, 0x28);
                                        f32 v57 = At<f32>((void*)v25, 0x2C);
                                        f32 t64 = v57 + 1.1920928955078125e-07f;
                                        f32 t65 = v57 - v56;
                                        f32 t66 = r2 - v56;
                                        f32 t67 = r2 - v57;
                                        f32 t68 = v56 + -1.1920928955078125e-07f;
                                        f32 t69 = t66 / t65;
                                        u32 t70 = (u32)(t69 != t69 ? 0 : t69 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t69 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t69);
                                        f32 t71 = t67 / t65;
                                        u32 t72 = (u32)(((s32)(t70 - 0x0u) < 0) ? -t70 : t70);
                                        u32 t73 = (u32)(t72 + 0x1u);
                                        f32 t74 = (f32)(s32)t73;
                                        f32 t75 = __builtin_elementwise_fma(t65, t74, r2);
                                        u32 t76 = (u32)(t71 != t71 ? 0 : t71 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t71 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t71);
                                        u32 t77 = (u32)(t76 + 0x1u);
                                        f32 t78 = (f32)(s32)t77;
                                        f32 t79 = (!(r2 < t68)) ? r2 : t75;
                                        f32 t80 = __builtin_elementwise_fma(-(t65), t78, r2);
                                        f32 t81 = (!(r2 > t64)) ? t79 : t80;
                                        f32 t82 = (!(t65 > 0.0f)) ? v56 : t81;
                                        m34 = t82;
                                    } else {
                                        m34 = r2;
                                    }
                                    m43 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55)));
                                    m41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53)));
                                    m42 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51)));
                                    m39 = m34;
                                }
                                m51 = m43;
                                m49 = m41;
                                m50 = m42;
                                m47 = m39;
                                m54 = xj2_0;
                            }
                            v4f t83 = vsetq_lane_f32(vgetq_lane_f32(m51, 0), m49, 1);
                            u64 v58 = At<u64>(a2, 0x8);
                            u64 t84 = (u64)(v58 + (u64)(u64)(u32)v5 * (u64)(u64)(u32)0xCu);
                            v4f t85 = vcombine_f32(vget_low_f32(vmulq_f32(t83, t83)), vdup_n_f32(0));
                            v4f t86 = vsetq_lane_f32(vgetq_lane_f32(m50, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t87 = vcombine_f32(vget_low_f32(vmulq_f32(t86, t86)), vdup_n_f32(0));
                            v4f t88 = vcombine_f32(vget_low_f32(vaddq_f32(t87, t85)), vdup_n_f32(0));
                            v4f t89 = vcombine_f32(vpadd_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
                            v4f t90 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t89)), vdup_n_f32(0));
                            v4f t91 = vcombine_f32(vget_low_f32(vmulq_f32(t90, t90)), vdup_n_f32(0));
                            v4f t92 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t89, t91)), vdup_n_f32(0));
                            v4f t93 = vcombine_f32(vget_low_f32(vmulq_f32(t90, t92)), vdup_n_f32(0));
                            v4f t94 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t86), 0), vreinterpretq_u64_f32(t83), 1));
                            v4f t95 = vcombine_f32(vget_low_f32(vmulq_f32(t93, t93)), vdup_n_f32(0));
                            v4f t96 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t89, t95)), vdup_n_f32(0));
                            v4f t97 = vcombine_f32(vget_low_f32(vmulq_f32(t93, t96)), vdup_n_f32(0));
                            v4f t98 = vmulxq_laneq_f32(t94, t97, 0);
                            f32 t99 = m47 * vgetq_lane_f32(t98, 0);
                            f32 t100 = m47 * vgetq_lane_f32(t98, 1);
                            f32 t101 = m47 * vgetq_lane_f32(t98, 2);
                            f32 v59 = At<f32>((void*)t84, 0x0);
                            f32 v60 = At<f32>((void*)t84, 0x4);
                            f32 t102 = t99 + v59;
                            f32 t103 = t100 + v60;
                            At<f32>((void*)t84, 0x0) = t102;
                            At<f32>((void*)t84, 0x4) = t103;
                            f32 v61 = At<f32>((void*)t84, 0x8);
                            f32 t104 = t101 + v61;
                            At<f32>((void*)t84, 0x8) = t104;
                            m57 = t104;
                            m64 = m54;
                        }
                        m69 = m57;
                        m76 = m64;
                    }
                    m81 = vsetq_lane_f32(m69, vdupq_n_f32(0), 0);
                    m82 = m76;
                }
                u64 v62 = At<u64>(a4, 0x0);
                if ((u64)((u64)l2 + 0x2) != v62) {
                    v4f nl0 = m81;
                    u64 nl1 = m82;
                    u64 nl2 = (u64)((u64)l2 + 0x2);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m86 = m82;
                    m85 = m81;
                    break;
                }
            }
            m91 = m86;
            m90 = m85;
        }
        m95 = m91;
        m94 = m90;
    }
    return m95;
}
