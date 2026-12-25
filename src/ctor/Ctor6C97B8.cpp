// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE564 __asm__("g_71013BE564");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
void Fn_71002DB3E0(u64, void*) __asm__("Fn_71002DB3E0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj6C97B8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x10];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x2F];
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    u8 mPad6C[0xC];
    f32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
};

Floats3f Init6C97B8(Obj6C97B8* self, u8* a1, f32 f0);

// 0x71006C97B8
Floats3f Init6C97B8(Obj6C97B8* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u32 v4 = self->mUnk1C;
    u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
    u64 v5 = At<u64>((void*)v1, 0x20);
    u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
    u64 v6 = At<u64>((void*)t5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x10);
    ((void (*)(u64))v8)(v6);
    u64 v9 = (u64)(s32)At<u32>((void*)v6, 0x100);
    u64 v10 = At<u64>((void*)v6, 0xF8);
    u64 t7 = (u64)&((Elem10*)((u8*)v10))[v9];
    u64 v11 = At<u64>((void*)t7, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x60);
    f32 r2 = ((f32 (*)(u64, void*))v13)(v11, a1);
    f32 t8 = r2 * f0;
    u64 v14 = At<u64>((void*)v5, 0x38);
    f32 v15 = self->mUnk68;
    f32 t9 = t8 + -5.0f;
    f32 v16 = At<f32>((void*)v14, 0x3C);
    f32 v17 = At<f32>((void*)v14, 0x40);
    f32 v18 = At<f32>((void*)v14, 0x44);
    f32 v19 = G_71013BE564;
    f32 t10 = v18 - v15;
    f32 t11 = (t9 >= 0.0f) ? t8 : 5.0f;
    f32 v20 = self->mUnk60;
    f32 v21 = self->mUnk64;
    f32 t12 = v17 - v21;
    f32 t13 = v16 - v20;
    f32 t14 = t12 * t12;
    f32 v22 = self->mUnk78;
    f32 t15 = __builtin_elementwise_fma(t13, t13, t14);
    f32 t16 = v22 * v19;
    f32 t17 = __builtin_elementwise_fma(t10, t10, t15);
    f32 t18 = t16 * t16;
    f32 m48;
    u32 m60;
    f32 m53;
    if (t17 < t18) {
        f32 v23 = At<f32>((void*)v14, 0x8);
        f32 t19 = t11 * v23;
        f32 v24 = At<f32>((void*)v14, 0x18);
        f32 v25 = At<f32>((void*)v14, 0x28);
        f32 t20 = t11 * v24;
        u32 v26 = (u32)self->mUnk30;
        f32 t21 = t11 * v25;
        f32 v27 = At<f32>(self, 0x24);
        f32 v28 = At<f32>(self, 0x28);
        f32 t22 = t19 + v27;
        f32 t23 = t20 + v28;
        f32 v29 = At<f32>(self, 0x2C);
        At<f32>(self, 0x24) = t22;
        At<f32>(self, 0x28) = t23;
        f32 t24 = t21 + v29;
        m48 = t24;
        m60 = v26;
        m53 = t23;
    } else {
        u32 v30 = self->mUnk7C;
        f32 m0;
        f32 m1;
        if (v30 == 0x1u) {
            f32 t25 = -(t10);
            m0 = t25;
            m1 = t13;
        } else {
            f32 t26 = -(t13);
            m0 = t10;
            m1 = t26;
        }
        u32 t27 = __builtin_bit_cast(u32, m0);
        At<f32>(frame, 0x8) = m1;
        At<f32>(frame, 0x0) = m0;
        At<u32>(frame, 0x4) = 0x0;
        v4f m19;
        f32 m18;
        f32 m17;
        if ((u32)(0x7F800000u & (u32)~t27) == 0) {
            m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m18 = 0.0f;
            m17 = 0.0f;
        } else {
            u32 v31 = At<u32>(frame, 0x4);
            v4f m14;
            f32 m13;
            f32 m12;
            if ((u32)(0x7F800000u & (u32)~v31) == 0) {
                m14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m13 = 0.0f;
                m12 = 0.0f;
            } else {
                u32 v32 = At<u32>(frame, 0x8);
                v4f m9;
                f32 m8;
                f32 m7;
                if ((u32)(0x7F800000u & (u32)~v32) == 0) {
                    m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m8 = 0.0f;
                    m7 = 0.0f;
                } else {
                    f32 t28 = __builtin_bit_cast(f32, v31);
                    f32 t29 = t28 * t28;
                    f32 t30 = __builtin_bit_cast(f32, v32);
                    f32 t31 = __builtin_elementwise_fma(m0, m0, t29);
                    f32 v33 = G_71013BE960;
                    f32 t32 = __builtin_elementwise_fma(t30, t30, t31);
                    v4f m5;
                    f32 m4;
                    f32 m3;
                    if (!(t32 >= v33)) {
                        m5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m4 = 0.0f;
                        m3 = 0.0f;
                    } else {
                        f64 v34 = At<f64>(frame, 0x0);
                        v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        f64 t34 = __builtin_bit_cast(f64, (u64)v32);
                        v4f t35 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0))), 1));
                        v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t37 = vcombine_f32(vget_low_f32(vaddq_f32(t36, t33)), vdup_n_f32(0));
                        v4f t38 = vcombine_f32(vpadd_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                        v4f t39 = vcombine_f32(vrsqrte_f32(vget_low_f32(t38)), vdup_n_f32(0));
                        v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                        v4f t41 = vcombine_f32(vrsqrts_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                        v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
                        v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                        v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t38), vget_low_f32(t43)), vdup_n_f32(0));
                        v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                        v4f t46 = vmulxq_laneq_f32(t35, t45, 0);
                        f32 t47 = vgetq_lane_f32(t46, 2);
                        f32 t48 = vgetq_lane_f32(t46, 1);
                        m5 = t46;
                        m4 = t48;
                        m3 = t47;
                    }
                    m9 = m5;
                    m8 = m4;
                    m7 = m3;
                }
                m14 = m9;
                m13 = m8;
                m12 = m7;
            }
            m19 = m14;
            m18 = m13;
            m17 = m12;
        }
        f32 t49 = t11 * vgetq_lane_f32(m19, 0);
        f32 t50 = v16 + t49;
        f32 t51 = t50 - v20;
        u32 t52 = __builtin_bit_cast(u32, t51);
        v4f m42;
        f32 m45;
        f32 m43;
        if ((u32)(0x7F800000u & (u32)~t52) == 0) {
            m42 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m45 = 0.0f;
            m43 = 0.0f;
        } else {
            f32 t53 = t11 * m18;
            f32 t54 = v17 + t53;
            f32 t55 = t54 - v21;
            u32 t56 = __builtin_bit_cast(u32, t55);
            v4f m34;
            f32 m37;
            f32 m35;
            if ((u32)(0x7F800000u & (u32)~t56) == 0) {
                m34 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m37 = 0.0f;
                m35 = 0.0f;
            } else {
                f32 t57 = t11 * m17;
                f32 t58 = v18 + t57;
                f32 t59 = t58 - v15;
                u32 t60 = __builtin_bit_cast(u32, t59);
                v4f m28;
                f32 m31;
                f32 m29;
                if ((u32)(0x7F800000u & (u32)~t60) == 0) {
                    m28 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m31 = 0.0f;
                    m29 = 0.0f;
                } else {
                    f32 t61 = t55 * t55;
                    f32 t62 = __builtin_elementwise_fma(t51, t51, t61);
                    f32 v35 = G_71013BE960;
                    f32 t63 = __builtin_elementwise_fma(t59, t59, t62);
                    v4f m22;
                    f32 m25;
                    f32 m23;
                    if (!(t63 >= v35)) {
                        m22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m25 = 0.0f;
                        m23 = 0.0f;
                    } else {
                        v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 1);
                        f64 t65 = __builtin_bit_cast(f64, (u64)t60);
                        v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
                        v4f t67 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t65, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t64), 1));
                        v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t65, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t65, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t69 = vcombine_f32(vget_low_f32(vaddq_f32(t68, t66)), vdup_n_f32(0));
                        v4f t70 = vcombine_f32(vpadd_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));
                        v4f t71 = vcombine_f32(vrsqrte_f32(vget_low_f32(t70)), vdup_n_f32(0));
                        v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t71)), vdup_n_f32(0));
                        v4f t73 = vcombine_f32(vrsqrts_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
                        v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t73)), vdup_n_f32(0));
                        v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
                        v4f t76 = vcombine_f32(vrsqrts_f32(vget_low_f32(t70), vget_low_f32(t75)), vdup_n_f32(0));
                        v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
                        v4f t78 = vmulxq_laneq_f32(t67, t77, 0);
                        f32 t79 = vgetq_lane_f32(t78, 2);
                        f32 t80 = vgetq_lane_f32(t78, 1);
                        m22 = t78;
                        m25 = t80;
                        m23 = t79;
                    }
                    m28 = m22;
                    m31 = m25;
                    m29 = m23;
                }
                m34 = m28;
                m37 = m31;
                m35 = m29;
            }
            m42 = m34;
            m45 = m37;
            m43 = m35;
        }
        f32 t81 = v22 * vgetq_lane_f32(m42, 0);
        f32 t82 = v22 * m45;
        f32 t83 = v22 * m43;
        u32 v36 = (u32)self->mUnk30;
        f32 t84 = v20 + t81;
        f32 t85 = v21 + t82;
        At<f32>(self, 0x24) = t84;
        At<f32>(self, 0x28) = t85;
        f32 t86 = v15 + t83;
        m48 = t86;
        m60 = v36;
        m53 = t85;
    }
    At<f32>(self, 0x2C) = m48;
    if (!(m60 != 0)) {
        self->mUnk30 = 0x1;
    }
    f32 t87 = v22 + v22;
    u64 v37 = self->mUnk08;
    f32 r3 = Fn_EvaluateCurveRaw((u8*)v37 + 0x38, 0x0, t87, m48, m53);
    u32 v38 = (u32)(s8)At<u8>((void*)v37, 0x62);
    f32 m84;
    if (v38 == 0x1u) {
        f32 v39 = At<f32>((void*)v37, 0x58);
        f32 v40 = At<f32>((void*)v37, 0x5C);
        f32 t88 = v39 - r3;
        f32 t89 = (t88 >= 0.0f) ? v39 : r3;
        f32 t90 = t89 - v40;
        f32 t91 = (t90 >= 0.0f) ? v40 : t89;
        m84 = t91;
    } else {
        f32 m78;
        if (v38 == 0x2u) {
            f32 v41 = At<f32>((void*)v37, 0x58);
            f32 v42 = At<f32>((void*)v37, 0x5C);
            f32 t92 = v42 - v41;
            f32 m72;
            if (!(t92 > 0.0f)) {
                m72 = v41;
            } else {
                f32 t93 = v42 + 1.1920928955078125e-07f;
                f32 m67;
                if (r3 > t93) {
                    f32 t94 = r3 - v42;
                    f32 t95 = t94 / t92;
                    u32 t96 = (u32)(t95 != t95 ? 0 : t95 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t95 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t95);
                    u32 t97 = (u32)(t96 + 0x1u);
                    f32 t98 = (f32)(s32)t97;
                    f32 t99 = __builtin_elementwise_fma(-(t92), t98, r3);
                    m67 = t99;
                } else {
                    f32 t100 = v41 + -1.1920928955078125e-07f;
                    f32 m63;
                    if (!(r3 < t100)) {
                        m63 = r3;
                    } else {
                        f32 t101 = r3 - v41;
                        f32 t102 = t101 / t92;
                        u32 t103 = (u32)(t102 != t102 ? 0 : t102 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t102 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t102);
                        u32 t104 = (u32)(((s32)(t103 - 0x0u) < 0) ? -t103 : t103);
                        u32 t105 = (u32)(t104 + 0x1u);
                        f32 t106 = (f32)(s32)t105;
                        f32 t107 = __builtin_elementwise_fma(t92, t106, r3);
                        m63 = t107;
                    }
                    m67 = m63;
                }
                m72 = m67;
            }
            m78 = m72;
        } else {
            m78 = r3;
        }
        m84 = m78;
    }
    u64 v43 = At<u64>(self, 0x24);
    At<u64>(frame, 0x0) = v43;
    u32 v44 = At<u32>(self, 0x2C);
    u64 v45 = At<u64>(a1, 0x6F02B0);
    At<u32>(frame, 0x8) = v44;
    Fn_71002DB3E0(v45, (frame + 0x0));
    u64 v46 = self->mUnk08;
    f32 v47 = At<f32>(frame, 0x4);
    f32 v48 = At<f32>(self, 0x28);
    f32 v49 = At<f32>((void*)v46, 0x84);
    f32 t108 = v47 + v49;
    f32 m88;
    if (t108 < v48) {
        u64 v50 = At<u64>(a1, 0x6F0268);
        u64 v51 = At<u64>((void*)v50, 0x20);
        f32 m86;
        if (v51 == 0) {
            m86 = v47;
        } else {
            u64 v52 = At<u64>((void*)v51, 0x38);
            f32 v53 = At<f32>((void*)v52, 0x40);
            m86 = v53;
        }
        m88 = m86;
    } else {
        m88 = v47;
    }
    f32 t109 = v47 - m88;
    u32 v54 = (u32)self->mUnk30;
    f32 v55 = At<f32>(frame, 0x8);
    f32 t110 = (t109 >= 0.0f) ? v47 : m88;
    f32 v56 = At<f32>(frame, 0x0);
    At<f32>(self, 0x2C) = v55;
    f32 t111 = m84 + t110;
    At<f32>(self, 0x24) = v56;
    At<f32>(self, 0x28) = t111;
    if (!(v54 != 0)) {
        self->mUnk30 = 0x1;
    }
    return {t111, v56, v55};
}
