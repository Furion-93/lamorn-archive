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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_71002DB3E0(u64, void*) __asm__("Fn_71002DB3E0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj4C8554 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
};

u64 Fn_71004C8554(f32 f0, Obj4C8554* self, u8* a1, u8* a2, u32 a3, u8* a4, u8* a5) __asm__("Fn_71004C8554");

// 0x71004C8554
u64 Fn_71004C8554(f32 f0, Obj4C8554* self, u8* a1, u8* a2, u32 a3, u8* a4, u8* a5) {
    alignas(8) u8 frame[0x48];
    alignas(8) u8 loc18[0x8];
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u32 v4 = self->mUnk18;
    u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
    u64 v5 = At<u64>((void*)v1, 0x20);
    u64 v6 = At<u64>((void*)v5, 0x38);
    f32 v7 = At<f32>((void*)v1, 0x444);
    u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
    u64 v8 = At<u64>((void*)t5, 0x0);
    f32 v9 = At<f32>((void*)v6, 0x8);
    f32 v10 = At<f32>((void*)v6, 0x18);
    f32 v11 = At<f32>((void*)v6, 0x28);
    u64 v12 = At<u64>((void*)v8, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x10);
    u64 r1 = ((u64 (*)(u64))v13)(v8);
    u32 v14 = (u32)At<u8>((void*)v8, 0x450);
    f32 m0;
    if (v14 != 0) {
        f32 v15 = At<f32>((void*)v8, 0x44C);
        m0 = v15;
    } else {
        m0 = 0.0f;
    }
    f32 v16 = At<f32>(a2, 0x60);
    f32 t6 = (v14 == 0x0u) ? v16 : m0;
    f32 v17 = G_71013BEEAC;
    f32 t7 = __builtin_fabsf(t6 - v7);
    f32 m50;
    u64 m54;
    if (!(t7 < v17)) {
        f32 m43;
        u64 m47;
        if (!(t6 > v7)) {
            f32 v18 = At<f32>(self, 0x9C);
            At<u32>(self, 0x98) = 0x0;
            f32 v19 = At<f32>(a2, 0x70);
            f32 t8 = v18 + f0;
            f32 t9 = t8 - v19;
            f32 t10 = (t9 >= 0.0f) ? v19 : t8;
            At<f32>(self, 0x9C) = t10;
            f32 v20 = At<f32>(a2, 0x70);
            f32 t11 = t10 / v20;
            f32 r2 = Fn_EvaluateCurveRaw((u8*)a2 + 0x30, 0x0, t11, v20, t9);
            u64 xj2_0 = JUNK_X(0);
            u32 v21 = (u32)(s8)At<u8>(a2, 0x5A);
            f32 m17;
            if (v21 == 0x1u) {
                f32 v22 = At<f32>(a2, 0x50);
                f32 v23 = At<f32>(a2, 0x54);
                f32 t12 = v22 - r2;
                f32 t13 = (t12 >= 0.0f) ? v22 : r2;
                f32 t14 = t13 - v23;
                f32 t15 = (t14 >= 0.0f) ? v23 : t13;
                m17 = t15;
            } else {
                f32 m12;
                if (v21 == 0x2u) {
                    f32 v24 = At<f32>(a2, 0x50);
                    f32 v25 = At<f32>(a2, 0x54);
                    f32 t16 = v25 - v24;
                    f32 m8;
                    if (!(t16 > 0.0f)) {
                        m8 = v24;
                    } else {
                        f32 t17 = v25 + 1.1920928955078125e-07f;
                        f32 m4;
                        if (r2 > t17) {
                            f32 t18 = r2 - v25;
                            f32 t19 = t18 / t16;
                            u32 t20 = (u32)(t19 != t19 ? 0 : t19 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t19 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t19);
                            u32 t21 = (u32)(t20 + 0x1u);
                            f32 t22 = (f32)(s32)t21;
                            f32 t23 = __builtin_elementwise_fma(-(t16), t22, r2);
                            m4 = t23;
                        } else {
                            f32 t24 = v24 + -1.1920928955078125e-07f;
                            f32 m1;
                            if (!(r2 < t24)) {
                                m1 = r2;
                            } else {
                                f32 t25 = r2 - v24;
                                f32 t26 = t25 / t16;
                                u32 t27 = (u32)(t26 != t26 ? 0 : t26 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t26 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t26);
                                u32 t28 = (u32)(((s32)(t27 - 0x0u) < 0) ? -t27 : t27);
                                u32 t29 = (u32)(t28 + 0x1u);
                                f32 t30 = (f32)(s32)t29;
                                f32 t31 = __builtin_elementwise_fma(t16, t30, r2);
                                m1 = t31;
                            }
                            m4 = m1;
                        }
                        m8 = m4;
                    }
                    m12 = m8;
                } else {
                    m12 = r2;
                }
                m17 = m12;
            }
            f32 v26 = At<f32>(a2, 0x6C);
            f32 t32 = -(m17 * v26);
            f32 t33 = __builtin_elementwise_fma(t32, f0, v7);
            m43 = t33;
            m47 = xj2_0;
        } else {
            f32 v27 = At<f32>(self, 0x98);
            At<u32>(self, 0x9C) = 0x0;
            f32 v28 = At<f32>(a2, 0x68);
            f32 t34 = v27 + f0;
            f32 t35 = t34 - v28;
            f32 t36 = (t35 >= 0.0f) ? v28 : t34;
            At<f32>(self, 0x98) = t36;
            f32 v29 = At<f32>(a2, 0x68);
            f32 t37 = t36 / v29;
            f32 r3 = Fn_EvaluateCurveRaw(a2, 0x0, t37, v29, t35);
            u64 xj3_0 = JUNK_X(0);
            u32 v30 = (u32)(s8)At<u8>(a2, 0x2A);
            f32 m38;
            if (v30 == 0x1u) {
                f32 v31 = At<f32>(a2, 0x20);
                f32 v32 = At<f32>(a2, 0x24);
                f32 t38 = v31 - r3;
                f32 t39 = (t38 >= 0.0f) ? v31 : r3;
                f32 t40 = t39 - v32;
                f32 t41 = (t40 >= 0.0f) ? v32 : t39;
                m38 = t41;
            } else {
                f32 m33;
                if (v30 == 0x2u) {
                    f32 v33 = At<f32>(a2, 0x20);
                    f32 v34 = At<f32>(a2, 0x24);
                    f32 t42 = v34 - v33;
                    f32 m29;
                    if (!(t42 > 0.0f)) {
                        m29 = v33;
                    } else {
                        f32 t43 = v34 + 1.1920928955078125e-07f;
                        f32 m25;
                        if (r3 > t43) {
                            f32 t44 = r3 - v34;
                            f32 t45 = t44 / t42;
                            u32 t46 = (u32)(t45 != t45 ? 0 : t45 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t45 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t45);
                            u32 t47 = (u32)(t46 + 0x1u);
                            f32 t48 = (f32)(s32)t47;
                            f32 t49 = __builtin_elementwise_fma(-(t42), t48, r3);
                            m25 = t49;
                        } else {
                            f32 t50 = v33 + -1.1920928955078125e-07f;
                            f32 m22;
                            if (!(r3 < t50)) {
                                m22 = r3;
                            } else {
                                f32 t51 = r3 - v33;
                                f32 t52 = t51 / t42;
                                u32 t53 = (u32)(t52 != t52 ? 0 : t52 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t52 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t52);
                                u32 t54 = (u32)(((s32)(t53 - 0x0u) < 0) ? -t53 : t53);
                                u32 t55 = (u32)(t54 + 0x1u);
                                f32 t56 = (f32)(s32)t55;
                                f32 t57 = __builtin_elementwise_fma(t42, t56, r3);
                                m22 = t57;
                            }
                            m25 = m22;
                        }
                        m29 = m25;
                    }
                    m33 = m29;
                } else {
                    m33 = r3;
                }
                m38 = m33;
            }
            f32 v35 = At<f32>(a2, 0x64);
            f32 t58 = m38 * v35;
            f32 t59 = __builtin_elementwise_fma(t58, f0, v7);
            m43 = t59;
            m47 = xj3_0;
        }
        f32 t60 = t6 - m43;
        f32 t61 = (t60 >= 0.0f) ? m43 : t6;
        At<f32>(a5, 0x0) = t61;
        m50 = t61;
        m54 = m47;
    } else {
        At<f32>(a5, 0x0) = t6;
        At<u64>(self, 0x98) = 0x0;
        f32 v36 = At<f32>(a5, 0x0);
        m50 = v36;
        m54 = r1;
    }
    f32 t62 = v9 * m50;
    f32 t63 = v10 * m50;
    f32 t64 = v11 * m50;
    At<f32>(a4, 0x0) = t62;
    At<f32>(a4, 0x4) = t63;
    At<f32>(a4, 0x8) = t64;
    u64 m157;
    f32 m149;
    f32 m154;
    if ((u32)a3 != 0x1u) {
        m157 = m54;
        m149 = t64;
        m154 = t63;
    } else {
        u64 v37 = At<u64>((void*)v1, 0x20);
        u32 v38 = (u32)At<u8>((void*)v1, 0x3BC);
        u64 v39 = At<u64>((void*)v37, 0x38);
        f32 v40 = At<f32>((void*)v39, 0x3C);
        f32 v41 = At<f32>((void*)v39, 0x44);
        if (v38 == 0) {
            f32 v42 = At<f32>((void*)v39, 0x40);
            At<f32>(frame, 0x38) = v41;
            At<f32>(frame, 0x30) = v40;
            At<f32>(frame, 0x34) = v42;
        } else {
            u64 v43 = At<u64>((void*)v1, 0x3B0);
            At<u64>(frame, 0x30) = v43;
            u32 v44 = At<u32>((void*)v1, 0x3B8);
            At<u32>(frame, 0x38) = v44;
        }
        u64 t65 = (u64)(a1) + 0x6F02B0ull;
        u64 v45 = At<u64>((void*)t65, 0x0);
        u64 r4 = Fn_71002DB3E0(v45, (frame + 0x30));
        f32 v46 = At<f32>(frame, 0x30);
        f32 t66 = v46 - v40;
        u32 t67 = __builtin_bit_cast(u32, t66);
        u64 m146;
        f32 m138;
        f32 m143;
        if ((u32)(0x7F800000u & (u32)~t67) == 0) {
            m146 = r4;
            m138 = v46;
            m143 = t66;
        } else {
            f32 v47 = At<f32>(frame, 0x38);
            f32 t68 = v47 - v41;
            u32 t69 = __builtin_bit_cast(u32, t68);
            u64 m135;
            f32 m126;
            f32 m132;
            if ((u32)(0x7F800000u & (u32)~t69) == 0) {
                m135 = r4;
                m126 = v47;
                m132 = t66;
            } else {
                f32 v48 = G_71013BE960;
                f32 t70 = __builtin_elementwise_fma(t66, t66, 0.0f);
                f32 t71 = __builtin_elementwise_fma(t68, t68, t70);
                u64 m123;
                f32 m114;
                f32 m120;
                if (!(t71 >= v48)) {
                    m123 = r4;
                    m114 = t71;
                    m120 = t66;
                } else {
                    u32 v49 = self->mUnk18;
                    u64 t72 = (u64)((u64)v49 & 0x1FFFFull);
                    v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t66);
                    At<u64>(frame, 0x8) = 0x0;
                    u64 t75 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t72];
                    u64 v50 = At<u64>((void*)t75, 0x0);
                    u64 v51 = At<u64>((void*)v50, 0x0);
                    u64 v52 = At<u64>((void*)v51, 0x10);
                    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t73), 0);
                    At<u64>(loc18, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t73), 1);
                    At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t68);
                    At<u64>(frame, 0x28) = 0x0;
                    ((void (*)(u64, f32, f32, f32))v52)(v50, vgetq_lane_f32(t73, 0), t68, t66);
                    u32 v53 = At<u32>((void*)v50, 0xC8);
                    u64 t76 = (u64)((u64)v53 & 0x1FFFFull);
                    u64 t78 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t76];
                    u64 v54 = At<u64>((void*)t78, 0x0);
                    u64 v55 = At<u64>((void*)v54, 0x0);
                    u64 v56 = At<u64>((void*)v55, 0x10);
                    u64 r6 = ((u64 (*)(u64))v56)(v54);
                    u64 v57 = At<u64>((void*)v54, 0x2E8);
                    f32 t79 = v9 * v9;
                    f32 t80 = __builtin_elementwise_fma(v10, v10, t79);
                    u64 v58 = At<u64>((void*)v57, 0x0);
                    f32 t81 = __builtin_elementwise_fma(v11, v11, t80);
                    v4f t82 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f32 v59 = At<f32>((void*)v58, 0x24);
                    f32 v60 = G_71013BEF24;
                    f32 t83 = v59 * f0;
                    f32 m59;
                    if (!(t81 > 0.0f)) {
                        m59 = 0.0f;
                    } else {
                        f64 v61 = G_71013BF2E0;
                        v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), t82, 0);
                        v4f t85 = vcombine_f32(vget_low_f32(vmaxq_f32(t84, vreinterpretq_f32_f64(vsetq_lane_f64(v61, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t86 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t85)), vdup_n_f32(0));
                        v4f t87 = vcombine_f32(vget_low_f32(vmulq_f32(t86, t86)), vdup_n_f32(0));
                        v4f t88 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t85, t87)), vdup_n_f32(0));
                        v4f t89 = vcombine_f32(vget_low_f32(vmulq_f32(t86, t88)), vdup_n_f32(0));
                        v4f t90 = vcombine_f32(vget_low_f32(vmulq_f32(t89, t89)), vdup_n_f32(0));
                        v4f t91 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t85, t90)), vdup_n_f32(0));
                        v4f t92 = vcombine_f32(vget_low_f32(vmulq_f32(t89, t91)), vdup_n_f32(0));
                        f32 t93 = t81 * vgetq_lane_f32(t92, 0);
                        m59 = t93;
                    }
                    u64 v62 = At<u64>(frame, 0x0);
                    u64 v63 = At<u64>(frame, 0x8);
                    f32 t94 = t83 * v60;
                    f32 t95 = __builtin_bit_cast(f32, (u32)v62) * __builtin_bit_cast(f32, (u32)v62);
                    u64 v64 = At<u64>(frame, 0x20);
                    u64 v65 = At<u64>(frame, 0x28);
                    f32 t96 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v64), __builtin_bit_cast(f32, (u32)v64), t95);
                    f32 m74;
                    v4f m78;
                    u64 m79;
                    if (!(t96 > 0.0f)) {
                        m74 = 0.0f;
                        m78 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65)));
                        m79 = r6;
                    } else {
                        f32 m67;
                        v4f m71;
                        u64 m72;
                        if (!(m59 > 1.1920928955078125e-07f)) {
                            m67 = 0.0f;
                            m71 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65)));
                            m72 = r6;
                        } else {
                            v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t96, vdupq_n_f32(0), 0), 0), t82, 0);
                            f64 v66 = G_71013BF2E0;
                            v4f t98 = vcombine_f32(vget_low_f32(vmaxq_f32(t97, vreinterpretq_f32_f64(vsetq_lane_f64(v66, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t99 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t98)), vdup_n_f32(0));
                            v4f t100 = vcombine_f32(vget_low_f32(vmulq_f32(t99, t99)), vdup_n_f32(0));
                            v4f t101 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t98, t100)), vdup_n_f32(0));
                            v4f t102 = vcombine_f32(vget_low_f32(vmulq_f32(t99, t101)), vdup_n_f32(0));
                            v4f t103 = vcombine_f32(vget_low_f32(vmulq_f32(t102, t102)), vdup_n_f32(0));
                            v4f t104 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t98, t103)), vdup_n_f32(0));
                            v4f t105 = vcombine_f32(vget_low_f32(vmulq_f32(t102, t104)), vdup_n_f32(0));
                            f32 t106 = t96 * vgetq_lane_f32(t105, 0);
                            f32 m60;
                            v4f m64;
                            u64 m65;
                            if (!(t106 > 1.1920928955078125e-07f)) {
                                m60 = 0.0f;
                                m64 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65)));
                                m65 = r6;
                            } else {
                                f32 t107 = v10 * 0.0f;
                                f32 t108 = __builtin_elementwise_fma(v9, __builtin_bit_cast(f32, (u32)v62), t107);
                                f32 t109 = m59 * t106;
                                f32 t110 = __builtin_elementwise_fma(v11, __builtin_bit_cast(f32, (u32)v64), t108);
                                f32 t111 = t110 / t109;
                                f32 t112 = -1.0f - t111;
                                f32 t113 = (t112 >= 0.0f) ? -1.0f : t111;
                                f32 t114 = t113 + -1.0f;
                                f32 t115 = (t114 >= 0.0f) ? 1.0f : t113;
                                f32 r7 = Fn_acosf(t115);
                                u64 xj7_0 = JUNK_X(0);
                                u64 v67 = At<u64>(frame, 0x20);
                                u64 v68 = At<u64>(frame, 0x28);
                                m60 = r7;
                                m64 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68)));
                                m65 = xj7_0;
                            }
                            m67 = m60;
                            m71 = m64;
                            m72 = m65;
                        }
                        m74 = m67;
                        m78 = m71;
                        m79 = m72;
                    }
                    u64 v69 = At<u64>(frame, 0x10);
                    u64 v70 = At<u64>(loc18, 0x0);
                    v4f t116 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))))), vdup_n_f32(0));
                    v4f t117 = vsetq_lane_f32(vgetq_lane_f32(m78, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t118 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t117), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70)))), 1));
                    v4f t119 = vcombine_f32(vget_low_f32(vmulq_f32(t117, t117)), vdup_n_f32(0));
                    v4f t120 = vcombine_f32(vget_low_f32(vaddq_f32(t119, t116)), vdup_n_f32(0));
                    v4f t121 = vcombine_f32(vpadd_f32(vget_low_f32(t120), vget_low_f32(t120)), vdup_n_f32(0));
                    v4f t122 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t121)), vdup_n_f32(0));
                    v4f t123 = vcombine_f32(vget_low_f32(vmulq_f32(t122, t122)), vdup_n_f32(0));
                    v4f t124 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t121, t123)), vdup_n_f32(0));
                    v4f t125 = vcombine_f32(vget_low_f32(vmulq_f32(t122, t124)), vdup_n_f32(0));
                    v4f t126 = vcombine_f32(vget_low_f32(vmulq_f32(t125, t125)), vdup_n_f32(0));
                    v4f t127 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t121, t126)), vdup_n_f32(0));
                    v4f t128 = vcombine_f32(vget_low_f32(vmulq_f32(t125, t127)), vdup_n_f32(0));
                    v4f t129 = vmulxq_laneq_f32(t118, t128, 0);
                    f32 t130 = vgetq_lane_f32(t129, 2);
                    f32 t131 = vgetq_lane_f32(t129, 1);
                    f32 m103;
                    f32 m104;
                    f32 m109;
                    u64 m112;
                    if (m74 > t94) {
                        f32 t132 = -(t131 * v11);
                        f32 t133 = __builtin_elementwise_fma(v10, t130, t132);
                        f32 t134 = -(t130 * v9);
                        f32 t135 = __builtin_elementwise_fma(v11, vgetq_lane_f32(t129, 0), t134);
                        u32 t136 = __builtin_bit_cast(u32, t133);
                        f32 t137 = -(vgetq_lane_f32(t129, 0) * v10);
                        f32 t138 = __builtin_elementwise_fma(v9, t131, t137);
                        u32 t139 = (u32)(0x7F800000u & ~ t136);
                        u32 t140 = __builtin_bit_cast(u32, t135);
                        u32 t141 = (u32)(0x7F800000u & ~ t140);
                        u32 t142 = __builtin_bit_cast(u32, t138);
                        u32 t143 = (u32)(0x7F800000u & ~ t142);
                        f32 m100;
                        f32 m94;
                        f32 m95;
                        u64 m101;
                        if (((t139 != 0x0u) ? t141 != 0x0u : 0) ? t143 == 0x0u : 1) {
                            m100 = v9;
                            m94 = v10;
                            m95 = v11;
                            m101 = m79;
                        } else {
                            f32 t144 = t135 * t135;
                            f32 t145 = __builtin_elementwise_fma(t133, t133, t144);
                            f32 t146 = __builtin_elementwise_fma(t138, t138, t145);
                            f32 m89;
                            f32 m83;
                            f32 m84;
                            u64 m90;
                            if (!(t146 >= v48)) {
                                m89 = v9;
                                m83 = v10;
                                m84 = v11;
                                m90 = m79;
                            } else {
                                v4f t147 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t135, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t133, vdupq_n_f32(0), 0), 1);
                                v4f t148 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t138, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t149 = vcombine_f32(vget_low_f32(vmulq_f32(t148, t148)), vdup_n_f32(0));
                                v4f t150 = vcombine_f32(vget_low_f32(vmulq_f32(t147, t147)), vdup_n_f32(0));
                                v4f t151 = vcombine_f32(vget_low_f32(vaddq_f32(t149, t150)), vdup_n_f32(0));
                                v4f t152 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t148), 0), vreinterpretq_u64_f32(t147), 1));
                                v4f t153 = vcombine_f32(vpadd_f32(vget_low_f32(t151), vget_low_f32(t151)), vdup_n_f32(0));
                                v4f t154 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t153)), vdup_n_f32(0));
                                v4f t155 = vcombine_f32(vget_low_f32(vmulq_f32(t154, t154)), vdup_n_f32(0));
                                v4f t156 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t153, t155)), vdup_n_f32(0));
                                v4f t157 = vcombine_f32(vget_low_f32(vmulq_f32(t154, t156)), vdup_n_f32(0));
                                v4f t158 = vcombine_f32(vget_low_f32(vmulq_f32(t157, t157)), vdup_n_f32(0));
                                v4f t159 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t153, t158)), vdup_n_f32(0));
                                v4f t160 = vcombine_f32(vget_low_f32(vmulq_f32(t157, t159)), vdup_n_f32(0));
                                v4f t161 = vmulxq_laneq_f32(t152, t160, 0);
                                f32 t162 = -(v10);
                                f32 t163 = t162 * vgetq_lane_f32(t161, 2);
                                f32 t164 = -(v11);
                                f32 t165 = __builtin_elementwise_fma(v11, vgetq_lane_f32(t161, 1), t163);
                                f32 t166 = t164 * vgetq_lane_f32(t161, 0);
                                f32 t167 = -(v9);
                                f32 t168 = t167 * vgetq_lane_f32(t161, 1);
                                f32 t169 = __builtin_elementwise_fma(v10, vgetq_lane_f32(t161, 0), t168);
                                f32 t170 = __builtin_elementwise_fma(v9, vgetq_lane_f32(t161, 2), t166);
                                f32 r8 = Fn_cosf(t94);
                                f32 t171 = v9 * r8;
                                f32 t172 = v10 * r8;
                                f32 t173 = v11 * r8;
                                f32 r9 = Fn_sinf(t94);
                                u64 xj9_0 = JUNK_X(0);
                                f32 t174 = r9 * t165;
                                f32 t175 = r9 * t170;
                                f32 t176 = r9 * t169;
                                f32 t177 = t171 + t174;
                                f32 t178 = t172 + t175;
                                f32 t179 = t173 + t176;
                                m89 = t177;
                                m83 = t178;
                                m84 = t179;
                                m90 = xj9_0;
                            }
                            m100 = m89;
                            m94 = m83;
                            m95 = m84;
                            m101 = m90;
                        }
                        f32 v71 = At<f32>(a5, 0x0);
                        f32 t180 = m100 * v71;
                        f32 t181 = m94 * v71;
                        f32 t182 = m95 * v71;
                        m103 = t180;
                        m104 = t181;
                        m109 = t182;
                        m112 = m101;
                    } else {
                        f32 v72 = At<f32>(a5, 0x0);
                        f32 t183 = v72 * vgetq_lane_f32(t129, 0);
                        f32 t184 = v72 * t131;
                        f32 t185 = v72 * t130;
                        m103 = t183;
                        m104 = t184;
                        m109 = t185;
                        m112 = m79;
                    }
                    At<f32>(a4, 0x0) = m103;
                    At<f32>(a4, 0x4) = m104;
                    At<f32>(a4, 0x8) = m109;
                    m123 = m112;
                    m114 = m103;
                    m120 = m109;
                }
                m135 = m123;
                m126 = m114;
                m132 = m120;
            }
            m146 = m135;
            m138 = m126;
            m143 = m132;
        }
        m157 = m146;
        m149 = m138;
        m154 = m143;
    }
    return m157;
}
