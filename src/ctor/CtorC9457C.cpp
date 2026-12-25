// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
f32 Fn_71006D9AA0(f32) __asm__("Fn_71006D9AA0");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjC9457C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
};

f32 GetC9457C(ObjC9457C* self, u64 a1, u8* a2);

// 0x7100C9457C
f32 GetC9457C(ObjC9457C* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x10];
    u64 v0 = self->mUnk20;
    f32 m205;
    u64 m207;
    if (v0 == 0) {
        m205 = 0.0f;  // cold
        m207 = (u64)(u64)self;  // cold
    } else {
        u64 v1 = At<u64>(a2, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x10);
        u64 r0 = ((u64 (*)(void*))v2)(a2);
        u64 v3 = At<u64>((void*)v0, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x18);
        new ((loc10 + 0x0)) Result(((Result (*)(u64, u64, u64, u64, void*))v4)(v0, a1, r0, 0x0, a2));
        u64 v5 = At<u64>(loc10, 0x0);
        f32 m173;
        u64 m175;
        if (v5 == 0) {
            m173 = 0.0f;
            m175 = 0x0;
        } else {
            u64 v6 = At<u64>(a2, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x18);
            u64 r2 = ((u64 (*)(void*))v7)(a2);
            u32 m4;
            f32 m3;
            f32 m2;
            f32 m1;
            if (r2 == 0) {
                goto tail0;  // cold
            }
            {
                u32 v8 = (u32)At<u8>((void*)r2, 0x68);
                if (v8 == 0) {
                    goto tail0;  // cold
                }
                f32 v9 = At<f32>((void*)r2, 0x44);
                f32 v10 = At<f32>((void*)r2, 0x54);
                f32 v11 = At<f32>((void*)r2, 0x64);
                m4 = 0x0;
                m3 = v9;
                m2 = v10;
                m1 = v11;
                goto tail1;
            }
            tail0:;
            {
                m4 = 0x1;
                m3 = 0.0f;
                m2 = 0.0f;
                m1 = 0.0f;
            }
            tail1:;
            u64 v12 = At<u64>(a2, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x20);
            u64 r3 = ((u64 (*)(void*))v13)(a2);
            f32 m157;
            u64 m158;
            if (r3 == 0) {
                m157 = 0.0f;
                m158 = r3;
            } else {
                u32 v14 = (u32)At<u8>((void*)r3, 0x68);
                f32 m143;
                u64 m144;
                if (v14 == 0) {
                    m143 = 0.0f;
                    m144 = r3;
                } else {
                    f32 m129;
                    u64 m130;
                    if (((m4 >> 0) & 1) != 0) {
                        m129 = 0.0f;
                        m130 = r3;
                    } else {
                        u64 v15 = At<u64>(loc10, 0x0);
                        f32 v16 = At<f32>((void*)r3, 0x44);
                        f32 v17 = At<f32>((void*)r3, 0x54);
                        f32 v18 = At<f32>((void*)r3, 0x64);
                        u64 v19 = At<u64>((void*)v15, 0x0);
                        u64 v20 = At<u64>((void*)v19, 0x18);
                        u64 r4 = ((u64 (*)(u64))v20)(v15);
                        u32 m10;
                        f32 m9;
                        if (r4 == 0) {
                            goto tail2;  // cold
                        }
                        {
                            u32 v21 = (u32)At<u8>((void*)r4, 0x68);
                            if (v21 == 0) {
                                goto tail2;  // cold
                            }
                            f32 v22 = At<f32>((void*)r4, 0x44);
                            f32 v23 = At<f32>((void*)r4, 0x54);
                            f32 v24 = At<f32>((void*)r4, 0x64);
                            At<f32>(loc8, 0x0) = v23;
                            At<f32>(loc8, 0x4) = v24;
                            m10 = 0x0;
                            m9 = v22;
                            goto tail3;
                        }
                        tail2:;
                        {
                            m10 = 0x1;
                            m9 = 0.0f;
                        }
                        tail3:;
                        u64 v25 = At<u64>((void*)v15, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x20);
                        u64 r5 = ((u64 (*)(u64, f32, f32))v26)(v15, JUNK_S(0), JUNK_S(1));
                        f32 m116;
                        u64 m117;
                        if (r5 == 0) {
                            m116 = 0.0f;
                            m117 = r5;
                        } else {
                            u32 v27 = (u32)At<u8>((void*)r5, 0x68);
                            u32 t0 = (u32)((v27 != 0x0u) ? m10 : 0x0u + 1);
                            f32 m107;
                            u64 m108;
                            if (((t0 >> 0) & 1) != 0) {
                                m107 = 0.0f;
                                m108 = r5;
                            } else {
                                f32 t1 = v16 - m3;
                                u32 t2 = __builtin_bit_cast(u32, t1);
                                f32 m98;
                                u64 m99;
                                if ((u32)(0x7F800000u & (u32)~t2) == 0) {
                                    goto tail4;  // cold
                                }
                                {
                                    f32 t3 = v17 - m2;
                                    u32 t4 = __builtin_bit_cast(u32, t3);
                                    if ((u32)(0x7F800000u & (u32)~t4) == 0) {
                                        goto tail4;  // cold
                                    }
                                    f32 t5 = v18 - m1;
                                    u32 t6 = __builtin_bit_cast(u32, t5);
                                    if ((u32)(0x7F800000u & (u32)~t6) == 0) {
                                        goto tail4;  // cold
                                    }
                                    f32 v28 = At<f32>((void*)r5, 0x54);
                                    f32 t7 = t3 * t3;
                                    f32 t8 = __builtin_elementwise_fma(t1, t1, t7);
                                    f32 v29 = At<f32>(loc8, 0x0);
                                    f32 t9 = __builtin_elementwise_fma(t5, t5, t8);
                                    f32 v30 = At<f32>((void*)r5, 0x44);
                                    f32 v31 = At<f32>((void*)r5, 0x64);
                                    f32 t10 = v28 - v29;
                                    f32 v32 = At<f32>(loc8, 0x4);
                                    f32 t11 = v30 - m9;
                                    f32 t12 = v31 - v32;
                                    f32 v33 = G_71013BE960;
                                    u32 t13 = __builtin_bit_cast(u32, t11);
                                    u32 t14 = (u32)(0x7F800000u & ~ t13);
                                    u32 t15 = __builtin_bit_cast(u32, t10);
                                    u32 t16 = (u32)(0x7F800000u & ~ t15);
                                    u32 t17 = __builtin_bit_cast(u32, t12);
                                    u32 t18 = (u32)(0x7F800000u & ~ t17);
                                    if ((((t9 >= v33) ? t14 != 0x0u : 0) ? t16 != 0x0u : 0) ? t18 == 0x0u : 1) {
                                        goto tail4;  // cold
                                    }
                                    f32 t19 = t10 * t10;
                                    f32 t20 = __builtin_elementwise_fma(t11, t11, t19);
                                    f32 t21 = __builtin_elementwise_fma(t12, t12, t20);
                                    void* m70;
                                    f32 m58;
                                    f32 m79;
                                    u64 m80;
                                    if (!(t21 >= v33)) {
                                        goto tail4;  // cold
                                    }
                                    {
                                        v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 1);
                                        v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 1);
                                        v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        u64 v34 = self->mUnk08;
                                        v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t24)), vdup_n_f32(0));
                                        v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t23, t23)), vdup_n_f32(0));
                                        u32 v35 = (u32)At<u8>((void*)v34, 0x48);
                                        v4f t28 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t26), 0), vreinterpretq_u64_f32(t23), 1));
                                        v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t26)), vdup_n_f32(0));
                                        v4f t30 = vcombine_f32(vget_low_f32(vaddq_f32(t29, t27)), vdup_n_f32(0));
                                        v4f t31 = vcombine_f32(vpadd_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
                                        v4f t32 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t31)), vdup_n_f32(0));
                                        v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t32)), vdup_n_f32(0));
                                        v4f t34 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t31, t33)), vdup_n_f32(0));
                                        v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t34)), vdup_n_f32(0));
                                        v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t35, t35)), vdup_n_f32(0));
                                        v4f t37 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t31, t36)), vdup_n_f32(0));
                                        v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t35, t37)), vdup_n_f32(0));
                                        v4f t39 = vmulxq_laneq_f32(t28, t38, 0);
                                        v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t22)), vdup_n_f32(0));
                                        v4f t41 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t24), 0), vreinterpretq_u64_f32(t22), 1));
                                        v4f t42 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t40)), vdup_n_f32(0));
                                        f32 t43 = vgetq_lane_f32(t39, 1);
                                        v4f t44 = vcombine_f32(vpadd_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                                        v4f t45 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t44)), vdup_n_f32(0));
                                        v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t45)), vdup_n_f32(0));
                                        v4f t47 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t44, t46)), vdup_n_f32(0));
                                        v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t47)), vdup_n_f32(0));
                                        v4f t49 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t48)), vdup_n_f32(0));
                                        v4f t50 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t44, t49)), vdup_n_f32(0));
                                        v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t50)), vdup_n_f32(0));
                                        v4f t52 = vmulxq_laneq_f32(t41, t51, 0);
                                        f32 t53 = t43 * vgetq_lane_f32(t52, 1);
                                        f32 t54 = vgetq_lane_f32(t52, 2);
                                        f32 t55 = __builtin_elementwise_fma(vgetq_lane_f32(t52, 0), vgetq_lane_f32(t39, 0), t53);
                                        f32 t56 = __builtin_elementwise_fma(t54, vgetq_lane_f32(t39, 2), t55);
                                        if (v35 != 0) {
                                            f32 t57 = __builtin_fabsf(t43);  // cold
                                            f32 t58 = vgetq_lane_f32(t39, 2);  // cold
                                            f32 t59 = t57 + -1.0f;  // cold
                                            f32 t60 = __builtin_fabsf(t59);  // cold
                                            f32 v36 = G_71013BEEAC;  // cold
                                            f32 m17;  // cold
                                            void* m30;  // cold
                                            f32 m18;  // cold
                                            if (!(t60 < v36)) {  // cold
                                                f32 t69 = __builtin_elementwise_fma(t58, vgetq_lane_f32(t52, 0), t53);  // cold
                                                f32 t70 = __builtin_elementwise_fma(-(vgetq_lane_f32(t39, 0)), t54, t69);  // cold
                                                m17 = t70;  // cold
                                                goto tail9;  // cold
                                            }
                                            {
                                                f32 t61 = vgetq_lane_f32(t52, 1);  // cold
                                                f32 t62 = __builtin_fabsf(t61);  // cold
                                                f32 t63 = t62 + -1.0f;  // cold
                                                f32 t64 = __builtin_fabsf(t63);  // cold
                                                if (!(t64 < v36)) {  // cold
                                                    f32 t67 = __builtin_elementwise_fma(vgetq_lane_f32(t39, 0), t54, t53);  // cold
                                                    f32 t68 = __builtin_elementwise_fma(-(t58), vgetq_lane_f32(t52, 0), t67);  // cold
                                                    m17 = t68;  // cold
                                                    goto tail9;  // cold
                                                }
                                                f32 t65 = __builtin_fabsf(t43 - t61);  // cold
                                                f32 t66 = (t65 < v36) ? 0.0f : 180.0f;  // cold
                                                m30 = (u8*)v34 + 0x18;  // cold
                                                m18 = t66;  // cold
                                                goto tail10;  // cold
                                            }
                                            tail9:;
                                            {
                                                f32 r6 = Fn_71006D9AA0(t56);  // cold
                                                u64 v37 = self->mUnk08;  // cold
                                                f32 t71 = -(r6);  // cold
                                                f32 t72 = (m17 >= 0.0f) ? r6 : t71;  // cold
                                                f32 v38 = G_71013BE4D4;  // cold
                                                f32 t73 = t72 * v38;  // cold
                                                m30 = (u8*)v37 + 0x18;  // cold
                                                m18 = t73;  // cold
                                            }
                                            tail10:;
                                            m70 = m30;  // cold
                                            m58 = m18;  // cold
                                            goto tail8;  // cold
                                        }
                                        f32 r7 = Fn_EvaluateCurveRaw((u8*)v34 + 0x18, 0x0, t56);
                                        u64 xj7_0 = JUNK_X(0);
                                        u32 v39 = (u32)(s8)At<u8>((void*)v34, 0x42);
                                        f32 m56;
                                        if (v39 == 0x1u) {
                                            f32 v40 = At<f32>((void*)v34, 0x38);  // cold
                                            f32 v41 = At<f32>((void*)v34, 0x3C);  // cold
                                            f32 t74 = v40 - r7;  // cold
                                            f32 t75 = (t74 >= 0.0f) ? v40 : r7;  // cold
                                            f32 t76 = t75 - v41;  // cold
                                            f32 t77 = (t76 >= 0.0f) ? v41 : t75;  // cold
                                            m56 = t77;  // cold
                                        } else {
                                            f32 m50;
                                            if (v39 == 0x2u) {
                                                f32 v42 = At<f32>((void*)v34, 0x38);  // cold
                                                f32 v43 = At<f32>((void*)v34, 0x3C);  // cold
                                                f32 t78 = v43 - v42;  // cold
                                                f32 m44;  // cold
                                                if (!(t78 > 0.0f)) {  // cold
                                                    m44 = v42;  // cold
                                                } else {
                                                    f32 t79 = v43 + 1.1920928955078125e-07f;  // cold
                                                    f32 m39;  // cold
                                                    if (r7 > t79) {  // cold
                                                        f32 t80 = r7 - v43;  // cold
                                                        f32 t81 = t80 / t78;  // cold
                                                        u32 t82 = (u32)(t81 != t81 ? 0 : t81 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t81 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t81);  // cold
                                                        u32 t83 = (u32)(t82 + 0x1u);  // cold
                                                        f32 t84 = (f32)(s32)t83;  // cold
                                                        f32 t85 = __builtin_elementwise_fma(-(t78), t84, r7);  // cold
                                                        m39 = t85;  // cold
                                                    } else {
                                                        f32 t86 = v42 + -1.1920928955078125e-07f;  // cold
                                                        f32 m35;  // cold
                                                        if (!(r7 < t86)) {  // cold
                                                            m35 = r7;  // cold
                                                        } else {
                                                            f32 t87 = r7 - v42;  // cold
                                                            f32 t88 = t87 / t78;  // cold
                                                            u32 t89 = (u32)(t88 != t88 ? 0 : t88 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t88 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t88);  // cold
                                                            u32 t90 = (u32)(((s32)(t89 - 0x0u) < 0) ? -t89 : t89);  // cold
                                                            u32 t91 = (u32)(t90 + 0x1u);  // cold
                                                            f32 t92 = (f32)(s32)t91;  // cold
                                                            f32 t93 = __builtin_elementwise_fma(t78, t92, r7);  // cold
                                                            m35 = t93;  // cold
                                                        }
                                                        m39 = m35;  // cold
                                                    }
                                                    m44 = m39;  // cold
                                                }
                                                m50 = m44;  // cold
                                            } else {
                                                m50 = r7;
                                            }
                                            m56 = m50;
                                        }
                                        m79 = m56;
                                        m80 = xj7_0;
                                        goto tail11;
                                    }
                                    tail8:;
                                    {
                                        f32 r8 = Fn_EvaluateCurveAt(m70, 0x0, m58);
                                        u64 xj8_0 = JUNK_X(0);
                                        m79 = r8;
                                        m80 = xj8_0;
                                    }
                                    tail11:;
                                    m98 = m79;
                                    m99 = m80;
                                    goto tail12;
                                }
                                tail4:;
                                {
                                    u64 v44 = self->mUnk08;
                                    f32 r9 = Fn_EvaluateCurveAt((u8*)v44 + 0x18, 0x0, 1.0f);
                                    u64 xj9_0 = JUNK_X(0);
                                    m98 = r9;
                                    m99 = xj9_0;
                                }
                                tail12:;
                                m107 = m98;
                                m108 = m99;
                            }
                            m116 = m107;
                            m117 = m108;
                        }
                        m129 = m116;
                        m130 = m117;
                    }
                    m143 = m129;
                    m144 = m130;
                }
                m157 = m143;
                m158 = m144;
            }
            m173 = m157;
            m175 = m158;
        }
        u64 v45 = At<u64>(loc10, 0x8);
        u32 m181;
        u32 t95 = __atomic_sub_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m181 = t95;
        u64 m186;
        if ((s32)m181 <= (s32)0x0u) {
            u64 v46 = At<u64>(loc10, 0x8);  // cold
            u64 v47 = At<u64>((void*)v46, 0x0);  // cold
            u64 v48 = At<u64>((void*)v47, 0x8);  // cold
            u64 r10 = ((u64 (*)(u64, f32, f32, f32, f32))v48)(v46, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
            m186 = r10;  // cold
        } else {
            m186 = m175;
        }
        m205 = m173;
        m207 = m186;
    }
    return m205;
}
