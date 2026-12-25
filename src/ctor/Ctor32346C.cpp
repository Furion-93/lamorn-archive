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
extern const f32 G_71013BE530 __asm__("g_71013BE530");
extern const f32 G_71013BE844 __asm__("g_71013BE844");
extern const f32 G_71013BEEB4 __asm__("g_71013BEEB4");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Floats3f Fn_7100323990(void*, u64) __asm__("Fn_7100323990");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_Init3237FC(void*, u64, void*, f32, f32, f32) __asm__("_Z10Init3237FCP9Obj3237FCmPhfff");

struct Obj32346C {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
};

Floats3f Fn_710032346C(Obj32346C* self, u32 a1, u8* a2, f32 f0, f32 f1, f32 f2) __asm__("Fn_710032346C");

// 0x710032346C
Floats3f Fn_710032346C(Obj32346C* self, u32 a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = self->mUnk18;
    u64 t0 = (u64)(((u64)(u32)a1 & 0xFFFFFFFF) << 5);
    u64 v1 = (u64)(s32)At<u32>(a2, 0x0);
    u32 t1 = (u32)((u32)a1 + 0x1u);
    u64 t2 = (u64)(t0 - ((u64)(u32)(u32)a1 << 2));
    u64 t3 = (u64)(v0 + t2);
    u64 t4 = (u64)((u64)((u64)a2 + 0x4) + (v1 << 3));
    u32 v2 = At<u32>((void*)t3, 0x0);
    u32 v3 = At<u32>((void*)t3, 0x4);
    At<u32>((void*)t4, 0x0) = v2;
    At<u32>((void*)t4, 0x4) = v3;
    u64 v4 = (u64)(s32)At<u32>(a2, 0x0);
    At<u32>(a2, 0x0) = (u32)(u64)((u64)v4 + 0x1);
    u64 t5 = (u64)((u64)((u64)a2 + 0x4) + ((u64)((u64)v4 + 0x1) << 3));
    u64 v5 = self->mUnk18;
    u64 t6 = (u64)(v5 + (u64)(u64)(u32)t1 * (u64)(u64)(u32)0x1Cu);
    u32 v6 = At<u32>((void*)t6, 0x0);
    u32 v7 = At<u32>((void*)t6, 0x4);
    At<u32>((void*)t5, 0x0) = v6;
    At<u32>((void*)t5, 0x4) = v7;
    u32 v8 = At<u32>(a2, 0x0);
    u32 t7 = (u32)(v8 + 0x1u);
    At<u32>(a2, 0x0) = t7;
    u64 v9 = self->mUnk18;
    u64 t8 = (u64)(v9 + t2);
    u32 v10 = (u32)At<u8>((void*)t8, 0x9);
    f32 m88;
    f32 m89;
    f32 m92;
    u64 m100;
    if (v10 == 0) {
        u64 t9 = (u64)(v9 + (u64)(u64)(u32)t1 * (u64)(u64)(u32)0x1Cu);  // cold
        u32 v11 = (u32)At<u8>((void*)t9, 0x8);  // cold
        if (v11 != 0) {  // cold
            goto tail0;  // cold
        }
    } else {
        if (!(v10 == 0x3u)) {
            goto tail0;
        }
    }
    m88 = f0;
    m89 = f1;
    m92 = f2;
    m100 = (u64)(u64)self;
    goto tail1;
    tail0:;
    {
        At<u32>(frame, 0x1C) = 0x0;
        Fn_Init3237FC(self, (u64)(u32)a1, (frame + 0x1C), f0, f1, f2);
        f32 v12 = At<f32>(frame, 0x20);
        f32 v13 = At<f32>(frame, 0x24);
        f32 v14 = At<f32>(frame, 0x28);
        f32 v15 = At<f32>(frame, 0x2C);
        f32 t10 = v14 - v12;
        f32 v16 = At<f32>(frame, 0x38);
        f32 v17 = At<f32>(frame, 0x3C);
        f32 t11 = v17 - v13;
        f32 t12 = v15 - v13;
        f32 t13 = v16 - v12;
        f32 t14 = __builtin_fabsf(v14 - v12);
        f32 v18 = G_71013BEEB4;
        f32 v19 = G_71013BE844;
        f32 t15 = t12 / t10;
        f32 t16 = (t14 < v18) ? v19 : t15;
        f32 v20 = At<f32>(frame, 0x30);
        f32 v21 = At<f32>(frame, 0x34);
        f32 t17 = v17 - v21;
        f32 t18 = v16 - v20;
        f32 t19 = __builtin_fabsf(v16 - v20);
        f32 t20 = t17 / t18;
        f32 t21 = (t19 < v18) ? v19 : t20;
        f32 t22 = t13 * t13;
        f32 t23 = t13 * t21;
        f32 t24 = 1.0f / t22;
        f32 t25 = t13 * t16;
        f32 t26 = t25 + t23;
        f32 t27 = t26 - t11;
        f32 t28 = t27 - t11;
        f32 t29 = t24 * t28;
        f32 t30 = t29 / t13;
        f32 t31 = t11 + t11;
        f32 t32 = t11 + t31;
        f32 t33 = t32 - t25;
        f32 t34 = t33 - t25;
        f32 t35 = t34 - t23;
        f32 t36 = t24 * t35;
        f32 t37 = t30 * 3.0f;
        f32 t38 = t36 + t36;
        f32 t39 = __builtin_fabsf(t37);
        f32 m11;
        u32 m17;
        if (t39 < 1.1920928955078125e-07f) {
            f32 t40 = __builtin_fabsf(t38);  // warm 1
            if (!(t40 < 1.1920928955078125e-07f)) {  // warm 1
                f32 t41 = -(t16);  // warm 1
                f32 t42 = t41 / t38;  // warm 1
                At<f32>(frame, 0xC) = t42;  // warm 1
                m11 = t42;  // warm 1
                m17 = 0x1;  // warm 1
                goto tail2;  // warm 1
            }
        } else {
            f32 t43 = t37 * -4.0f;
            f32 t44 = t16 * t43;
            f32 t45 = __builtin_elementwise_fma(t38, t38, t44);
            if (!(!(t45 >= 0.0f))) {
                f32 m4;
                if (!(t45 > 0.0f)) {
                    m4 = 0.0f;  // warm 1
                } else {
                    v4f t46 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v22 = G_71013BF2E0;
                    v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t46, 0);
                    v4f t48 = vcombine_f32(vget_low_f32(vmaxq_f32(t47, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t49 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t48)), vdup_n_f32(0));
                    v4f t50 = vcombine_f32(vget_low_f32(vmulq_f32(t49, t49)), vdup_n_f32(0));
                    v4f t51 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t48, t50)), vdup_n_f32(0));
                    v4f t52 = vcombine_f32(vget_low_f32(vmulq_f32(t49, t51)), vdup_n_f32(0));
                    v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t52)), vdup_n_f32(0));
                    v4f t54 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t48, t53)), vdup_n_f32(0));
                    v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t54)), vdup_n_f32(0));
                    f32 t56 = t45 * vgetq_lane_f32(t55, 0);
                    m4 = t56;
                }
                f32 t57 = 0.5f / t37;
                f32 t58 = -(t38);
                f32 t59 = m4 - t38;
                f32 t60 = t58 - m4;
                f32 t61 = t57 * t60;
                f32 t62 = t57 * t59;
                if (t37 < 0.0f) {
                    At<f32>(frame, 0xC) = t62;  // warm 1
                    At<f32>(frame, 0x10) = t61;  // warm 1
                } else {
                    At<f32>(frame, 0xC) = t61;
                    At<f32>(frame, 0x10) = t62;
                }
                m11 = t62;
                m17 = 0x2;
                goto tail2;
            }
        }
        goto tail3;
        tail2:;
        {
            u64 v23 = self->mUnk18;
            u64 t63 = (u64)((u64)(u64)(u32)(u32)a1 * (u64)(u64)(u32)0x1Cu);
            u64 t64 = (u64)((u8*)v23) + t63;
            f32 v24 = At<f32>((void*)t64, 0x0);
            u64 t65 = (u64)((u64)(u64)(u32)t1 * (u64)(u64)(u32)0x1Cu);
            u64 t66 = (u64)((u8*)v23) + t65;
            f32 v25 = At<f32>((void*)t66, 0x0);
            f32 v26 = G_71013BE530;
            f32 l0 = m11;
            u64 l1 = (u64)(u64)(frame + 0xC);
            u64 l2 = (u64)m17;
            for (;;) {
                f32 v27 = At<f32>((void*)l1, 0x0);
                f32 t67 = v24 + v27;
                f32 t68 = __builtin_fabsf(t67 - v24);
                f32 m51;
                if (t68 < v26) {
                    m51 = t68;
                } else {
                    f32 t69 = __builtin_fabsf(t67 - v25);
                    f32 m43;
                    if (((!(t69 < v26)) ? t67 >= v24 : 0) ? t67 <= v25 : 0) {
                        f32 r1 = Fn_EvaluateCurveRaw(self, 0x0, t67);  // warm 1
                        u32 v28 = (u32)(s8)self->mUnk2A;  // warm 1
                        f32 m37;  // warm 1
                        if (v28 == 0x1u) {  // warm 1
                            f32 v29 = self->mUnk20;  // warm 1
                            f32 v30 = self->mUnk24;  // warm 1
                            f32 t70 = v29 - r1;  // warm 1
                            f32 t71 = (t70 >= 0.0f) ? v29 : r1;  // warm 1
                            f32 t72 = t71 - v30;  // warm 1
                            f32 t73 = (t72 >= 0.0f) ? v30 : t71;  // warm 1
                            m37 = t73;  // warm 1
                        } else {
                            f32 m31;  // warm 1
                            if (v28 == 0x2u) {  // warm 1
                                f32 v31 = self->mUnk20;  // warm 1
                                f32 v32 = self->mUnk24;  // warm 1
                                f32 t74 = v32 - v31;  // warm 1
                                f32 m26;  // warm 1
                                if (!(t74 > 0.0f)) {  // warm 1
                                    m26 = v31;  // warm 1
                                } else {
                                    f32 t75 = v32 + 1.1920928955078125e-07f;  // warm 1
                                    f32 m22;  // warm 1
                                    if (r1 > t75) {  // warm 1
                                        f32 t76 = r1 - v32;  // warm 1
                                        f32 t77 = t76 / t74;  // warm 1
                                        u32 t78 = (u32)(t77 != t77 ? 0 : t77 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t77 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t77);  // warm 1
                                        u32 t79 = (u32)(t78 + 0x1u);  // warm 1
                                        f32 t80 = (f32)(s32)t79;  // warm 1
                                        f32 t81 = __builtin_elementwise_fma(-(t74), t80, r1);  // warm 1
                                        m22 = t81;  // warm 1
                                    } else {
                                        f32 t82 = v31 + -1.1920928955078125e-07f;  // warm 1
                                        f32 m19;  // warm 1
                                        if (!(r1 < t82)) {  // warm 1
                                            m19 = r1;  // warm 1
                                        } else {
                                            f32 t83 = r1 - v31;  // warm 1
                                            f32 t84 = t83 / t74;  // warm 1
                                            u32 t85 = (u32)(t84 != t84 ? 0 : t84 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t84 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t84);  // warm 1
                                            u32 t86 = (u32)(((s32)(t85 - 0x0u) < 0) ? -t85 : t85);  // warm 1
                                            u32 t87 = (u32)(t86 + 0x1u);  // warm 1
                                            f32 t88 = (f32)(s32)t87;  // warm 1
                                            f32 t89 = __builtin_elementwise_fma(t74, t88, r1);  // warm 1
                                            m19 = t89;  // warm 1
                                        }
                                        m22 = m19;  // warm 1
                                    }
                                    m26 = m22;  // warm 1
                                }
                                m31 = m26;  // warm 1
                            } else {
                                m31 = r1;  // warm 1
                            }
                            m37 = m31;  // warm 1
                        }
                        u64 v33 = (u64)(s32)At<u32>(a2, 0x0);  // warm 1
                        u64 t90 = (u64)((u64)((u64)a2 + 0x4) + (v33 << 3));  // warm 1
                        At<f32>((void*)t90, 0x0) = t67;  // warm 1
                        At<f32>((void*)t90, 0x4) = m37;  // warm 1
                        u32 v34 = At<u32>(a2, 0x0);  // warm 1
                        u32 t91 = (u32)(v34 + 0x1u);  // warm 1
                        At<u32>(a2, 0x0) = t91;  // warm 1
                        m43 = m37;  // warm 1
                    } else {
                        m43 = t69;
                    }
                    m51 = m43;
                }
                u64 t92 = (u64)(l2 - 0x1ull);
                if (l2 == 0x1ull) {
                    break;
                } else {
                    f32 nl0 = m51;
                    u64 nl1 = (u64)((u64)l1 + 0x4);
                    u64 nl2 = t92;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
        }
        tail3:;
        u64 v35 = (u64)(s32)At<u32>(a2, 0x0);
        u64 t93 = (u64)((u64)((u64)a2 + 0x4) + (v35 << 3));
        Floats3f r2 = Fn_7100323990((u8*)a2 + 0x4, t93);
        u64 xj2_0 = JUNK_X(0);
        m88 = r2.f0;
        m89 = r2.f1;
        m92 = r2.f2;
        m100 = xj2_0;
    }
    tail1:;
    return {m88, m89, m92};
}
