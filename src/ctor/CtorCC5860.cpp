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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
f32 Fn_acosf(f32) __asm__("acosf");

struct ObjCC5860 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

struct RetCC5860 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

RetCC5860 InitCC5860(ObjCC5860* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x7100CC5860
RetCC5860 InitCC5860(ObjCC5860* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0xA0];
    RetCC5860 ret;
    At<u32>(a4, 0x0) = 0x0;
    f32 v0 = At<f32>(a3, 0x8);
    f32 v1 = At<f32>(a3, 0x0);
    f32 v2 = At<f32>(a3, 0x4);
    f32 t0 = v1 * v1;
    f32 t1 = __builtin_elementwise_fma(v2, v2, t0);
    f32 t2 = __builtin_elementwise_fma(v0, v0, t1);
    u64 m156;
    if (!(t2 > 0.0f)) {
        ret.mUnk0C = 0x0;
        m156 = (u64)(u64)self;
    } else {
        v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v3 = G_71013BF2E0;
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t3, 0);
        v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vrsqrte_f32(vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        f32 t13 = t2 * vgetq_lane_f32(t12, 0);
        f32 v4 = G_71013BEC88;
        u64 m149;
        if (!(t13 > v4)) {
            ret.mUnk0C = 0x0;
            m149 = (u64)(u64)self;
        } else {
            u64 v5 = self->mUnk20;
            f32 v6 = At<f32>(a1, 0x8);
            u64 v7 = At<u64>((void*)v5, 0x38);
            f32 v8 = At<f32>((void*)v7, 0x18);
            f32 v9 = At<f32>((void*)v7, 0x1C);
            f32 v10 = At<f32>((void*)v7, 0x8);
            f32 v11 = At<f32>((void*)v7, 0xC);
            f32 t14 = v9 - v8;
            f32 v12 = At<f32>(a1, 0x0);
            f32 v13 = At<f32>(a1, 0x4);
            f32 t15 = v11 - v10;
            f32 v14 = At<f32>((void*)v7, 0x28);
            f32 v15 = At<f32>((void*)v7, 0x2C);
            f32 t16 = v15 - v6;
            f32 t17 = v15 - v14;
            f32 t18 = v9 - v13;
            f32 t19 = v11 - v12;
            f32 t20 = t19 * t19;
            [[gnu::nodebug]] f32 t21 = __builtin_elementwise_fma(t18, t18, t20);
            f32 t22 = __builtin_elementwise_fma(t16, t16, t21);
            f32 m0;
            if (!(t22 > 0.0f)) {
                m0 = 0.0f;
            } else {
                v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), t3, 0);
                v4f t24 = vcombine_f32(vget_low_f32(vmaxq_f32(t23, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t25 = vcombine_f32(vrsqrte_f32(vget_low_f32(t24)), vdup_n_f32(0));
                v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t29)), vdup_n_f32(0));
                v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                f32 t32 = t22 * vgetq_lane_f32(t31, 0);
                m0 = t32;
            }
            f32 t33 = m0 * 4.0f;
            f32 t34 = 0.0f - t33;
            f32 t35 = (t34 >= 0.0f) ? 0.0f : t33;
            f32 t36 = t35 + -1.0f;
            f32 t37 = (t36 >= 0.0f) ? 1.0f : t35;
            f32 t38 = 1.0f - t37;
            [[gnu::nodebug]] f32 t39 = t15 * t37;
            [[gnu::nodebug]] f32 t40 = t14 * t37;
            [[gnu::nodebug]] f32 t41 = t17 * t37;
            f32 t42 = __builtin_elementwise_fma(v11, t38, t39);
            f32 t43 = __builtin_elementwise_fma(v9, t38, t40);
            [[gnu::nodebug]] f32 t44 = __builtin_elementwise_fma(v15, t38, t41);
            f32 t45 = t42 - v12;
            f32 t46 = t43 - v13;
            f32 t47 = t44 - v6;
            f32 v16 = At<f32>(a2, 0x0);
            f32 v17 = At<f32>(a2, 0x4);
            [[gnu::nodebug]] f32 t48 = v17 * t46;
            [[gnu::nodebug]] f32 t49 = __builtin_elementwise_fma(v16, t45, t48);
            f32 v18 = At<f32>(a2, 0x8);
            [[gnu::nodebug]] f32 t50 = __builtin_elementwise_fma(v18, t47, t49);
            u64 m141;
            if (t50 >= 0.0f) {
                f32 t51 = t45 * t45;
                f32 t52 = __builtin_elementwise_fma(t46, t46, t51);
                f32 t53 = __builtin_elementwise_fma(t47, t47, t52);
                At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t53);
                At<u64>(frame, 0x8) = 0x0;
                At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 0);
                At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 1);
                f32 m7;
                if (!(t53 > 0.0f)) {
                    m7 = 0.0f;
                } else {
                    v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), t3, 0);
                    v4f t55 = vcombine_f32(vget_low_f32(vmaxq_f32(t54, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t56 = vcombine_f32(vrsqrte_f32(vget_low_f32(t55)), vdup_n_f32(0));
                    v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                    v4f t58 = vcombine_f32(vrsqrts_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
                    v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
                    v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
                    v4f t61 = vcombine_f32(vrsqrts_f32(vget_low_f32(t55), vget_low_f32(t60)), vdup_n_f32(0));
                    v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));
                    f32 t63 = t53 * vgetq_lane_f32(t62, 0);
                    f32 m1;
                    if ((t63 > 1.1920928955078125e-07f) ? !(t13 > 1.1920928955078125e-07f) : 1) {
                        m1 = 0.0f;
                    } else {
                        f32 t64 = v2 * t46;
                        f32 t65 = __builtin_elementwise_fma(t45, v1, t64);
                        f32 t66 = t63 * t13;
                        f32 t67 = __builtin_elementwise_fma(t47, v0, t65);
                        f32 t68 = t67 / t66;
                        f32 t69 = -1.0f - t68;
                        f32 t70 = (t69 >= 0.0f) ? -1.0f : t68;
                        f32 t71 = t70 + -1.0f;
                        f32 t72 = (t71 >= 0.0f) ? 1.0f : t70;
                        f32 r0 = Fn_acosf(t72);
                        m1 = r0;
                    }
                    m7 = m1;
                }
                u64 v19 = self->mUnk30;
                f32 v20 = G_71013BE4D4;
                f32 t73 = m7 * v20;
                f32 r1 = Fn_EvaluateCurveRaw((u8*)v19 + 0x38, 0x0, t73);
                u64 xj1_0 = JUNK_X(0);
                u32 v21 = (u32)(s8)At<u8>((void*)v19, 0x62);
                f32 m35;
                v4f m33;
                if (v21 == 0x1u) {
                    f32 v22 = At<f32>((void*)v19, 0x58);
                    f32 v23 = At<f32>((void*)v19, 0x5C);
                    f32 t74 = v22 - r1;
                    f32 t75 = (t74 >= 0.0f) ? v22 : r1;
                    f32 t76 = t75 - v23;
                    f32 t77 = (t76 >= 0.0f) ? v23 : t75;
                    u64 v24 = At<u64>(frame, 0x10);
                    u64 v25 = At<u64>(frame, 0x18);
                    m35 = t77;
                    m33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25)));
                } else {
                    f32 m29;
                    v4f m27;
                    if (v21 == 0x2u) {
                        f32 v26 = At<f32>((void*)v19, 0x58);
                        f32 v27 = At<f32>((void*)v19, 0x5C);
                        f32 t78 = v27 - v26;
                        f32 m23;
                        v4f m21;
                        if (!(t78 > 0.0f)) {
                            u64 v28 = At<u64>(frame, 0x10);
                            u64 v29 = At<u64>(frame, 0x18);
                            m23 = v26;
                            m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29)));
                        } else {
                            f32 t79 = v27 + 1.1920928955078125e-07f;
                            f32 m18;
                            v4f m17;
                            if (r1 > t79) {
                                f32 t80 = r1 - v27;
                                f32 t81 = t80 / t78;
                                u32 t82 = (u32)(t81 != t81 ? 0 : t81 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t81 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t81);
                                u32 t83 = (u32)(t82 + 0x1u);
                                f32 t84 = (f32)(s32)t83;
                                f32 t85 = __builtin_elementwise_fma(-(t78), t84, r1);
                                u64 v30 = At<u64>(frame, 0x10);
                                u64 v31 = At<u64>(frame, 0x18);
                                m18 = t85;
                                m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31)));
                            } else {
                                f32 t86 = v26 + -1.1920928955078125e-07f;
                                u64 v32 = At<u64>(frame, 0x10);
                                u64 v33 = At<u64>(frame, 0x18);
                                f32 m14;
                                if (!(r1 < t86)) {
                                    m14 = r1;
                                } else {
                                    f32 t87 = r1 - v26;
                                    f32 t88 = t87 / t78;
                                    u32 t89 = (u32)(t88 != t88 ? 0 : t88 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t88 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t88);
                                    u32 t90 = (u32)(((s32)(t89 - 0x0u) < 0) ? -t89 : t89);
                                    u32 t91 = (u32)(t90 + 0x1u);
                                    f32 t92 = (f32)(s32)t91;
                                    f32 t93 = __builtin_elementwise_fma(t78, t92, r1);
                                    m14 = t93;
                                }
                                m18 = m14;
                                m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33)));
                            }
                            m23 = m18;
                            m21 = m17;
                        }
                        m29 = m23;
                        m27 = m21;
                    } else {
                        u64 v34 = At<u64>(frame, 0x10);
                        u64 v35 = At<u64>(frame, 0x18);
                        m29 = r1;
                        m27 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35)));
                    }
                    m35 = m29;
                    m33 = m27;
                }
                u64 m132;
                if (!(m35 > 0.0f)) {
                    ret.mUnk0C = 0x0;
                    m132 = xj1_0;
                } else {
                    f32 v36 = At<f32>(a2, 0x0);
                    f32 v37 = At<f32>(a2, 0x4);
                    f32 t94 = v36 * v36;
                    f32 t95 = __builtin_elementwise_fma(v37, v37, t94);
                    f32 v38 = At<f32>(a2, 0x8);
                    u64 v39 = self->mUnk30;
                    f32 t96 = __builtin_elementwise_fma(v38, v38, t95);
                    f32 m37;
                    v4f m38;
                    v4f m39;
                    if (!(t96 > 0.0f)) {
                        m37 = 0.0f;
                        m38 = vsetq_lane_f32(v38, vdupq_n_f32(0), 0);
                        m39 = m33;
                    } else {
                        v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t96, vdupq_n_f32(0), 0), 0), m33, 0);
                        v4f t98 = vcombine_f32(vget_low_f32(vmaxq_f32(t97, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t99 = vcombine_f32(vrsqrte_f32(vget_low_f32(t98)), vdup_n_f32(0));
                        v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
                        v4f t101 = vcombine_f32(vrsqrts_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
                        v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));
                        v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
                        v4f t104 = vcombine_f32(vrsqrts_f32(vget_low_f32(t98), vget_low_f32(t103)), vdup_n_f32(0));
                        v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
                        f32 t106 = t96 * vgetq_lane_f32(t105, 0);
                        m37 = t106;
                        m38 = t105;
                        m39 = t102;
                    }
                    f32 r2 = Fn_EvaluateCurveRaw((u8*)v39 + 0x8, 0x0, m37);
                    u64 xj2_0 = JUNK_X(0);
                    u32 v40 = (u32)(s8)At<u8>((void*)v39, 0x32);
                    f32 m63;
                    v4f m61;
                    if (v40 == 0x1u) {
                        f32 v41 = At<f32>((void*)v39, 0x28);
                        f32 v42 = At<f32>((void*)v39, 0x2C);
                        f32 t107 = v41 - r2;
                        f32 t108 = (t107 >= 0.0f) ? v41 : r2;
                        f32 t109 = t108 - v42;
                        f32 t110 = (t109 >= 0.0f) ? v42 : t108;
                        u64 v43 = At<u64>(frame, 0x10);
                        u64 v44 = At<u64>(frame, 0x18);
                        m63 = t110;
                        m61 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44)));
                    } else {
                        f32 m57;
                        v4f m55;
                        if (v40 == 0x2u) {
                            f32 v45 = At<f32>((void*)v39, 0x28);
                            f32 v46 = At<f32>((void*)v39, 0x2C);
                            f32 t111 = v46 - v45;
                            f32 m51;
                            v4f m49;
                            if (!(t111 > 0.0f)) {
                                u64 v47 = At<u64>(frame, 0x10);
                                u64 v48 = At<u64>(frame, 0x18);
                                m51 = v45;
                                m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48)));
                            } else {
                                f32 t112 = v46 + 1.1920928955078125e-07f;
                                f32 m46;
                                v4f m45;
                                if (r2 > t112) {
                                    f32 t113 = r2 - v46;
                                    f32 t114 = t113 / t111;
                                    u32 t115 = (u32)(t114 != t114 ? 0 : t114 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t114 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t114);
                                    u32 t116 = (u32)(t115 + 0x1u);
                                    f32 t117 = (f32)(s32)t116;
                                    f32 t118 = __builtin_elementwise_fma(-(t111), t117, r2);
                                    u64 v49 = At<u64>(frame, 0x10);
                                    u64 v50 = At<u64>(frame, 0x18);
                                    m46 = t118;
                                    m45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50)));
                                } else {
                                    f32 t119 = v45 + -1.1920928955078125e-07f;
                                    u64 v51 = At<u64>(frame, 0x10);
                                    u64 v52 = At<u64>(frame, 0x18);
                                    f32 m42;
                                    if (!(r2 < t119)) {
                                        m42 = r2;
                                    } else {
                                        f32 t120 = r2 - v45;
                                        f32 t121 = t120 / t111;
                                        u32 t122 = (u32)(t121 != t121 ? 0 : t121 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t121 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t121);
                                        u32 t123 = (u32)(((s32)(t122 - 0x0u) < 0) ? -t122 : t122);
                                        u32 t124 = (u32)(t123 + 0x1u);
                                        f32 t125 = (f32)(s32)t124;
                                        f32 t126 = __builtin_elementwise_fma(t111, t125, r2);
                                        m42 = t126;
                                    }
                                    m46 = m42;
                                    m45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52)));
                                }
                                m51 = m46;
                                m49 = m45;
                            }
                            m57 = m51;
                            m55 = m49;
                        } else {
                            u64 v53 = At<u64>(frame, 0x10);
                            u64 v54 = At<u64>(frame, 0x18);
                            m57 = r2;
                            m55 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54)));
                        }
                        m63 = m57;
                        m61 = m55;
                    }
                    u64 m124;
                    if (!(m63 > 0.0f)) {
                        ret.mUnk0C = 0x0;
                        m124 = xj2_0;
                    } else {
                        u64 v55 = At<u64>(frame, 0x0);
                        u64 v56 = At<u64>(frame, 0x8);
                        u64 v57 = self->mUnk30;
                        f32 m65;
                        v4f m67;
                        if (!(__builtin_bit_cast(f32, (u32)v55) > 0.0f)) {
                            m65 = 0.0f;
                            m67 = m61;
                        } else {
                            v4f t127 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), 0), m61, 0);
                            v4f t128 = vcombine_f32(vget_low_f32(vmaxq_f32(t127, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t129 = vcombine_f32(vrsqrte_f32(vget_low_f32(t128)), vdup_n_f32(0));
                            v4f t130 = vcombine_f32(vmul_f32(vget_low_f32(t129), vget_low_f32(t129)), vdup_n_f32(0));
                            v4f t131 = vcombine_f32(vrsqrts_f32(vget_low_f32(t128), vget_low_f32(t130)), vdup_n_f32(0));
                            v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t129), vget_low_f32(t131)), vdup_n_f32(0));
                            v4f t133 = vcombine_f32(vmul_f32(vget_low_f32(t132), vget_low_f32(t132)), vdup_n_f32(0));
                            v4f t134 = vcombine_f32(vrsqrts_f32(vget_low_f32(t128), vget_low_f32(t133)), vdup_n_f32(0));
                            v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t132), vget_low_f32(t134)), vdup_n_f32(0));
                            f32 t136 = __builtin_bit_cast(f32, (u32)v55) * vgetq_lane_f32(t135, 0);
                            m65 = t136;
                            m67 = t133;
                        }
                        f32 r3 = Fn_EvaluateCurveRaw((u8*)v57 + 0x68, 0x0, m65);
                        u64 xj3_0 = JUNK_X(0);
                        u32 v58 = (u32)(s8)At<u8>((void*)v57, 0x92);
                        f32 m84;
                        if (v58 == 0x1u) {
                            f32 v59 = At<f32>((void*)v57, 0x88);
                            f32 v60 = At<f32>((void*)v57, 0x8C);
                            f32 t137 = v59 - r3;
                            f32 t138 = (t137 >= 0.0f) ? v59 : r3;
                            f32 t139 = t138 - v60;
                            f32 t140 = (t139 >= 0.0f) ? v60 : t138;
                            m84 = t140;
                        } else {
                            f32 m79;
                            if (v58 == 0x2u) {
                                f32 v61 = At<f32>((void*)v57, 0x88);
                                f32 v62 = At<f32>((void*)v57, 0x8C);
                                f32 t141 = v62 - v61;
                                f32 m75;
                                if (!(t141 > 0.0f)) {
                                    m75 = v61;
                                } else {
                                    f32 t142 = v62 + 1.1920928955078125e-07f;
                                    f32 m71;
                                    if (r3 > t142) {
                                        f32 t143 = r3 - v62;
                                        f32 t144 = t143 / t141;
                                        u32 t145 = (u32)(t144 != t144 ? 0 : t144 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t144 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t144);
                                        u32 t146 = (u32)(t145 + 0x1u);
                                        f32 t147 = (f32)(s32)t146;
                                        f32 t148 = __builtin_elementwise_fma(-(t141), t147, r3);
                                        m71 = t148;
                                    } else {
                                        f32 t149 = v61 + -1.1920928955078125e-07f;
                                        f32 m68;
                                        if (!(r3 < t149)) {
                                            m68 = r3;
                                        } else {
                                            f32 t150 = r3 - v61;
                                            f32 t151 = t150 / t141;
                                            u32 t152 = (u32)(t151 != t151 ? 0 : t151 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t151 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t151);
                                            u32 t153 = (u32)(((s32)(t152 - 0x0u) < 0) ? -t152 : t152);
                                            u32 t154 = (u32)(t153 + 0x1u);
                                            f32 t155 = (f32)(s32)t154;
                                            f32 t156 = __builtin_elementwise_fma(t141, t155, r3);
                                            m68 = t156;
                                        }
                                        m71 = m68;
                                    }
                                    m75 = m71;
                                }
                                m79 = m75;
                            } else {
                                m79 = r3;
                            }
                            m84 = m79;
                        }
                        if (!(m84 > 0.0f)) {
                            ret.mUnk0C = 0x0;
                        } else {
                            f32 t157 = m35 * m63;
                            f32 t158 = t157 * m84;
                            At<f32>(a4, 0x0) = t158;
                            f32 t159 = 1.0f - t158;
                            f32 t160 = t45 * t158;
                            f32 v63 = At<f32>(a3, 0x0);
                            f32 t161 = __builtin_elementwise_fma(v63, t159, t160);
                            u32 t162 = __builtin_bit_cast(u32, t161);
                            v4f m111;
                            f32 m108;
                            f32 m112;
                            if ((u32)(0x7F800000u & (u32)~t162) == 0) {
                                m111 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m108 = 0.0f;
                                m112 = 0.0f;
                            } else {
                                f32 v64 = At<f32>(a3, 0x4);
                                [[gnu::nodebug]] f32 t163 = t46 * t158;
                                f32 t164 = __builtin_elementwise_fma(v64, t159, t163);
                                u32 t165 = __builtin_bit_cast(u32, t164);
                                v4f m104;
                                f32 m101;
                                f32 m105;
                                if ((u32)(0x7F800000u & (u32)~t165) == 0) {
                                    m104 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m101 = 0.0f;
                                    m105 = 0.0f;
                                } else {
                                    f32 v65 = At<f32>(a3, 0x8);
                                    f32 t166 = t47 * t158;
                                    f32 t167 = __builtin_elementwise_fma(v65, t159, t166);
                                    u32 t168 = __builtin_bit_cast(u32, t167);
                                    v4f m97;
                                    f32 m94;
                                    f32 m98;
                                    if ((u32)(0x7F800000u & (u32)~t168) == 0) {
                                        m97 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m94 = 0.0f;
                                        m98 = 0.0f;
                                    } else {
                                        f32 t169 = t164 * t164;
                                        f32 t170 = __builtin_elementwise_fma(t161, t161, t169);
                                        f32 v66 = G_71013BE960;
                                        f32 t171 = __builtin_elementwise_fma(t167, t167, t170);
                                        v4f m92;
                                        f32 m89;
                                        f32 m93;
                                        if (!(t171 >= v66)) {
                                            m92 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m89 = 0.0f;
                                            m93 = 0.0f;
                                        } else {
                                            v4f t172 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t164, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t161, vdupq_n_f32(0), 0), 1);
                                            f64 t173 = __builtin_bit_cast(f64, (u64)t168);
                                            v4f t174 = vcombine_f32(vmul_f32(vget_low_f32(t172), vget_low_f32(t172)), vdup_n_f32(0));
                                            v4f t175 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t173, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t172), 1));
                                            v4f t176 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t173, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t173, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t177 = vcombine_f32(vget_low_f32(vaddq_f32(t176, t174)), vdup_n_f32(0));
                                            v4f t178 = vcombine_f32(vpadd_f32(vget_low_f32(t177), vget_low_f32(t177)), vdup_n_f32(0));
                                            v4f t179 = vcombine_f32(vrsqrte_f32(vget_low_f32(t178)), vdup_n_f32(0));
                                            v4f t180 = vcombine_f32(vmul_f32(vget_low_f32(t179), vget_low_f32(t179)), vdup_n_f32(0));
                                            v4f t181 = vcombine_f32(vrsqrts_f32(vget_low_f32(t178), vget_low_f32(t180)), vdup_n_f32(0));
                                            v4f t182 = vcombine_f32(vmul_f32(vget_low_f32(t179), vget_low_f32(t181)), vdup_n_f32(0));
                                            v4f t183 = vcombine_f32(vmul_f32(vget_low_f32(t182), vget_low_f32(t182)), vdup_n_f32(0));
                                            v4f t184 = vcombine_f32(vrsqrts_f32(vget_low_f32(t178), vget_low_f32(t183)), vdup_n_f32(0));
                                            v4f t185 = vcombine_f32(vmul_f32(vget_low_f32(t182), vget_low_f32(t184)), vdup_n_f32(0));
                                            v4f t186 = vmulxq_laneq_f32(t175, t185, 0);
                                            f32 t187 = vgetq_lane_f32(t186, 2);
                                            f32 t188 = vgetq_lane_f32(t186, 1);
                                            m92 = t186;
                                            m89 = t188;
                                            m93 = t187;
                                        }
                                        m97 = m92;
                                        m94 = m89;
                                        m98 = m93;
                                    }
                                    m104 = m97;
                                    m101 = m94;
                                    m105 = m98;
                                }
                                m111 = m104;
                                m108 = m101;
                                m112 = m105;
                            }
                            f32 t189 = t13 * vgetq_lane_f32(m111, 0);
                            f32 t190 = t13 * m108;
                            f32 t191 = t13 * m112;
                            ret.mUnk0C = 0x1;
                            ret.mUnk00 = t189;
                            ret.mUnk04 = t190;
                            ret.mUnk08 = t191;
                        }
                        m124 = xj3_0;
                    }
                    m132 = m124;
                }
                m141 = m132;
            } else {
                ret.mUnk0C = 0x0;
                m141 = (u64)(u64)self;
            }
            m149 = m141;
        }
        m156 = m149;
    }
    return ret;
}
