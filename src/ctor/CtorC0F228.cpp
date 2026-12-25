// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Result Fn_710022B66C(u64, void*, void*, void*, u64, void*, void*, f32, f32) __asm__("Fn_710022B66C");
u64 Fn_71004466A0(u64, void*, void*, u64, void*, void*, f32) __asm__("Fn_71004466A0");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjC0F228 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA4];
    u32 mUnkDC;  // 0xDC
};

u32 GetC0F228(ObjC0F228* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, f32 f0);

// 0x7100C0F228
u32 GetC0F228(ObjC0F228* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, f32 f0) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk30;
    f32 v1 = At<f32>((void*)v0, 0x118);
    f32 v2 = At<f32>((void*)v0, 0x11C);
    f32 v3 = At<f32>(G_71013BEEAC, 0);
    f32 t0 = __builtin_fabsf(v1);
    f32 m0;
    u32 m171;
    if (!(t0 < v3)) {
        m0 = f0;
        goto tail0;
    }
    {
        f32 t1 = __builtin_fabsf(v2);
        if (t1 < v3) {
            goto tail1;
        } else {
            m0 = t1;
            goto tail0;
        }
        tail1:;
        {
        }
        m171 = 0x0;
        goto tail3;
    }
    tail0:;
    {
        u32 v4 = self->mUnkDC;
        u64 t2 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t3 = (u64)((Stride<16>*)(u64)a1 + t2);
        u64 t4 = (u64)((u8*)t3) + 0x570160ull;
        u64 v5 = At<u64>((void*)t4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x10);
        ((void (*)(u64, f32))v7)(v5, m0);
        u64 v8 = At<u64>((void*)v5, 0xA8);
        u32 v9 = (u32)At<u8>((void*)v8, 0xBF0);
        u32 t5 = (u32)(v9 | 0x20u);
        At<u8>(frame, 0x20) = (u8)t5;
        new ((frame + 0x40)) Result(Fn_710022B66C(v8, a3, a4, a5, 0x1, (frame + 0x20), (u8*)v8 + 0xBF4, v1, 0.0f));
        u64 v10 = At<u64>(a3, 0x0);
        u32 m152;
        u32 m125;
        if (v10 == 0) {
            u64 v11 = At<u64>(a4, 0x0);
            At<u64>(frame, 0x20) = v11;
            u32 v12 = At<u32>(a4, 0x8);
            At<u32>(frame, 0x28) = v12;
            u32 v13 = (u32)At<u8>((void*)v8, 0xBF0);
            u32 t6 = (u32)(v13 | 0x20u);
            At<u8>(frame, 0x14) = (u8)t6;
            u64 r2 = Fn_71004466A0(v8, a4, (frame + 0x20), 0x1, (frame + 0x14), (u8*)v8 + 0xBF4, v2);
            if ((u32)r2 != 0) {
                goto tail4;
            }
            f32 v14 = At<f32>(frame, 0x20);
            f32 v15 = At<f32>(a4, 0x0);
            f32 t7 = v14 - v15;
            u32 t8 = __builtin_bit_cast(u32, t7);
            if ((u32)(0x7F800000u & (u32)~t8) == 0) {
                goto tail4;
            }
            f32 v16 = At<f32>(frame, 0x28);
            f32 v17 = At<f32>(a4, 0x8);
            f32 t9 = v16 - v17;
            u32 t10 = __builtin_bit_cast(u32, t9);
            if ((u32)(0x7F800000u & (u32)~t10) == 0) {
                goto tail4;
            }
            f32 v18 = At<f32>(G_71013BE960, 0);
            f32 t11 = __builtin_elementwise_fma(t7, t7, 0.0f);
            f32 t12 = __builtin_elementwise_fma(t9, t9, t11);
            if (!(t12 >= v18)) {
                goto tail4;
            }
            v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            f32 t14 = t7 * t7;
            f32 t15 = __builtin_elementwise_fma(t9, t9, t14);
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t13), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t13), 1);
            f32 m1;
            if (!(t15 > 0.0f)) {
                m1 = 0.0f;
            } else {
                v4f t16 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v19 = At<f64>(G_71013BF2E0, 0);
                v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), t16, 0);
                v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(t17, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
                v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                f32 t26 = t15 * vgetq_lane_f32(t25, 0);
                m1 = t26;
            }
            u64 v20 = self->mUnk30;
            f32 r3 = Fn_EvaluateCurveRaw((u8*)v20 + 0x98, 0x0, m1);
            u32 v21 = (u32)(s8)At<u8>((void*)v20, 0xC2);
            v4f m20;
            f32 m13;
            if (v21 == 0x1u) {
                f32 v22 = At<f32>((void*)v20, 0xB8);
                f32 v23 = At<f32>((void*)v20, 0xBC);
                f32 t27 = v22 - r3;
                u64 v24 = At<u64>(frame, 0x0);
                u64 v25 = At<u64>(frame, 0x8);
                f32 t28 = (t27 >= 0.0f) ? v22 : r3;
                f32 t29 = t28 - v23;
                f32 t30 = (t29 >= 0.0f) ? v23 : t28;
                m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25)));
                m13 = t30;
            } else {
                u64 v26 = At<u64>(frame, 0x0);
                u64 v27 = At<u64>(frame, 0x8);
                f32 m5;
                if (v21 == 0x2u) {
                    f32 v28 = At<f32>((void*)v20, 0xB8);
                    f32 v29 = At<f32>((void*)v20, 0xBC);
                    f32 t31 = v29 + 1.1920928955078125e-07f;
                    f32 t32 = v29 - v28;
                    f32 t33 = r3 - v28;
                    f32 t34 = r3 - v29;
                    f32 t35 = v28 + -1.1920928955078125e-07f;
                    f32 t36 = t33 / t32;
                    u32 t37 = (u32)(t36 != t36 ? 0 : t36 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t36 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t36);
                    f32 t38 = t34 / t32;
                    u32 t39 = (u32)(((s32)(t37 - 0x0u) < 0) ? -t37 : t37);
                    u32 t40 = (u32)(t39 + 0x1u);
                    f32 t41 = (f32)(s32)t40;
                    f32 t42 = __builtin_elementwise_fma(t32, t41, r3);
                    u32 t43 = (u32)(t38 != t38 ? 0 : t38 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t38 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t38);
                    u32 t44 = (u32)(t43 + 0x1u);
                    f32 t45 = (f32)(s32)t44;
                    f32 t46 = (!(r3 < t35)) ? r3 : t42;
                    f32 t47 = __builtin_elementwise_fma(-(t32), t45, r3);
                    f32 t48 = (!(r3 > t31)) ? t46 : t47;
                    f32 t49 = (!(t32 > 0.0f)) ? v28 : t48;
                    m5 = t49;
                } else {
                    m5 = r3;
                }
                m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27)));
                m13 = m5;
            }
            f64 t50 = __builtin_bit_cast(f64, (u64)t10);
            v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(m20), vget_low_f32(m20)), vdup_n_f32(0));
            v4f t52 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t50, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m20), 1));
            v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t50, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t50, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t54 = vcombine_f32(vget_low_f32(vaddq_f32(t53, t51)), vdup_n_f32(0));
            v4f t55 = vcombine_f32(vpadd_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
            v4f t56 = vcombine_f32(vrsqrte_f32(vget_low_f32(t55)), vdup_n_f32(0));
            v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
            v4f t58 = vcombine_f32(vrsqrts_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
            v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
            v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
            v4f t61 = vcombine_f32(vrsqrts_f32(vget_low_f32(t55), vget_low_f32(t60)), vdup_n_f32(0));
            f32 v30 = At<f32>(a2, 0x24);
            v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));
            v4f t63 = vmulxq_laneq_f32(t52, t62, 0);
            f32 t64 = m13 * vgetq_lane_f32(t63, 0);
            f32 t65 = m13 * vgetq_lane_f32(t63, 1);
            f32 t66 = m13 * vgetq_lane_f32(t63, 2);
            f32 t67 = t64 * v30;
            f32 t68 = t65 * v30;
            f32 t69 = v30 * t66;
            f32 t70 = __builtin_fabsf(t67);
            f32 t71 = __builtin_fabsf(t68);
            f32 t72 = __builtin_fabsf(t69);
            if (!(((t70 < 1.1920928955078125e-07f) ? t71 < 1.1920928955078125e-07f : 0) ? t72 < 1.1920928955078125e-07f : 0)) {
                f32 v31 = At<f32>(a2, 0xB4);
                f32 v32 = At<f32>(a2, 0xB8);
                f32 t73 = t68 + v32;
                f32 v33 = At<f32>(a2, 0xBC);
                u64 v34 = At<u64>(a2, 0x18);
                u64 t74 = (u64)(v34 | 0x400ull);
                f32 t75 = t67 + v31;
                At<u64>(a2, 0x18) = t74;
                At<f32>(a2, 0xB8) = t73;
                At<f32>(a2, 0xB4) = t75;
                f32 t76 = t69 + v33;
                At<f32>(a2, 0xBC) = t76;
            }
            m125 = 0x1;
        } else {
            if (!(!(t0 < v3))) {
                goto tail4;
            }
            f32 v35 = At<f32>(a5, 0x0);
            f32 v36 = At<f32>(a5, 0x4);
            f32 v37 = At<f32>(a5, 0x8);
            u32 v38 = (u32)At<u8>((void*)v8, 0xBF0);
            f32 t77 = -(v36);
            u32 t78 = (u32)(v38 | 0x20u);
            f32 t79 = -(v35);
            f32 t80 = -(v37);
            At<u8>(frame, 0x10) = (u8)t78;
            At<f32>(frame, 0x14) = t79;
            At<f32>(frame, 0x18) = t77;
            At<f32>(frame, 0x1C) = t80;
            new ((frame + 0x20)) Result(Fn_710022B66C(v8, a3, a4, (frame + 0x14), 0x1, (frame + 0x10), (u8*)v8 + 0xBF4, v1, 0.0f));
            u32 v39 = (u32)At<u8>(frame, 0x5C);
            u32 v40 = (u32)At<u8>(frame, 0x58);
            u32 v41 = (u32)At<u8>(frame, 0x3C);
            u32 t81 = (u32)(((v39 != 0x0u) ? v40 != 0x0u : 0) ? 1 : 0);
            u32 v42 = (u32)At<u8>(frame, 0x38);
            u32 t82 = (u32)(t81 ^ 0x1u);
            u32 t83 = (u32)(((v41 != 0x0u) ? v42 != 0x0u : 0) ? 1 : 0);
            v4f m80;
            f32 m77;
            f32 m75;
            if ((v41 != 0x0u) ? v42 != 0x0u : 0) {
                goto tail5;
            }
            {
                f32 m29;
                f32 m28;
                v4f m41;
                f32 m38;
                f32 m36;
                if (((t82 >> 0) & 1) == 0) {
                    f32 v43 = At<f32>(frame, 0x40);
                    f32 v44 = At<f32>(a4, 0x0);
                    f32 t84 = v44 - v43;
                    f32 v45 = At<f32>(frame, 0x48);
                    m29 = v45;
                    m28 = t84;
                    goto tail6;
                } else {
                    goto tail5;
                }
                tail6:;
                {
                    f32 v46 = At<f32>(a4, 0x8);
                    u64 v47 = self->mUnk30;
                    f32 t85 = v46 - m29;
                    v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m28, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f32 t87 = m28 * m28;
                    f32 t88 = __builtin_elementwise_fma(t85, t85, t87);
                    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t86), 0);
                    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t86), 1);
                    f32 m31;
                    if (!(t88 > 0.0f)) {
                        m31 = 0.0f;
                    } else {
                        v4f t89 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f64 v48 = At<f64>(G_71013BF2E0, 0);
                        v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), t89, 0);
                        v4f t91 = vcombine_f32(vget_low_f32(vmaxq_f32(t90, vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t92 = vcombine_f32(vrsqrte_f32(vget_low_f32(t91)), vdup_n_f32(0));
                        v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
                        v4f t94 = vcombine_f32(vrsqrts_f32(vget_low_f32(t91), vget_low_f32(t93)), vdup_n_f32(0));
                        v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t94)), vdup_n_f32(0));
                        v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
                        v4f t97 = vcombine_f32(vrsqrts_f32(vget_low_f32(t91), vget_low_f32(t96)), vdup_n_f32(0));
                        v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t97)), vdup_n_f32(0));
                        f32 t99 = t88 * vgetq_lane_f32(t98, 0);
                        m31 = t99;
                    }
                    f32 r5 = Fn_EvaluateCurveAt((u8*)v47 + 0x68, 0x0, m31);
                    u64 v49 = At<u64>(frame, 0x0);
                    u64 v50 = At<u64>(frame, 0x8);
                    m41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50)));
                    m38 = t85;
                    m36 = r5;
                }
                m80 = m41;
                m77 = m38;
                m75 = m36;
                goto tail8;
            }
            tail5:;
            {
                u32 t100 = (u32)(t83 ^ 0x1u);
                u32 t101 = (u32)(t81 | t100);
                v4f m67;
                f32 m56;
                f32 m64;
                f32 m54;
                f32 m62;
                if (((t101 >> 0) & 1) == 0) {
                    f32 v51 = At<f32>(frame, 0x20);
                    f32 v52 = At<f32>(a4, 0x0);
                    f32 t102 = v52 - v51;
                    f32 v53 = At<f32>(frame, 0x28);
                    f32 v54 = At<f32>(a4, 0x8);
                    u64 v55 = self->mUnk30;
                    f32 t103 = v54 - v53;
                    v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f32 t105 = t102 * t102;
                    f32 t106 = __builtin_elementwise_fma(t103, t103, t105);
                    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 0);
                    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 1);
                    f32 m44;
                    if (!(t106 > 0.0f)) {
                        m44 = 0.0f;
                    } else {
                        v4f t107 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f64 v56 = At<f64>(G_71013BF2E0, 0);
                        v4f t108 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t106, vdupq_n_f32(0), 0), 0), t107, 0);
                        v4f t109 = vcombine_f32(vget_low_f32(vmaxq_f32(t108, vreinterpretq_f32_f64(vsetq_lane_f64(v56, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t110 = vcombine_f32(vrsqrte_f32(vget_low_f32(t109)), vdup_n_f32(0));
                        v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));
                        v4f t112 = vcombine_f32(vrsqrts_f32(vget_low_f32(t109), vget_low_f32(t111)), vdup_n_f32(0));
                        v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t112)), vdup_n_f32(0));
                        v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));
                        v4f t115 = vcombine_f32(vrsqrts_f32(vget_low_f32(t109), vget_low_f32(t114)), vdup_n_f32(0));
                        v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t115)), vdup_n_f32(0));
                        f32 t117 = t106 * vgetq_lane_f32(t116, 0);
                        m44 = t117;
                    }
                    f32 r6 = Fn_EvaluateCurveAt((u8*)v55 + 0x68, 0x0, m44);
                    m56 = t103;
                    m54 = r6;
                    goto tail9;
                }
                {
                    u32 t118 = (u32)(t82 | t100);
                    if (((t118 >> 0) & 1) == 0) {
                        f32 v57 = At<f32>(frame, 0x40);
                        f32 v58 = At<f32>(frame, 0x48);
                        f32 v59 = At<f32>(frame, 0x20);
                        f32 t119 = v57 + v59;
                        f32 v60 = At<f32>(frame, 0x28);
                        f32 t120 = v58 + v60;
                        f32 t121 = t119 * 0.5f;
                        f32 t122 = t120 * 0.5f;
                        f32 v61 = At<f32>(a4, 0x0);
                        f32 t123 = t121 - v61;
                        f32 v62 = At<f32>(a4, 0x8);
                        f32 t124 = t122 - v62;
                        v4f t125 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t123, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f32 t126 = t123 * t123;
                        f32 t127 = __builtin_elementwise_fma(t124, t124, t126);
                        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t125), 0);
                        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t125), 1);
                        f32 m52;
                        if (!(t127 > 0.0f)) {
                            m52 = 0.0f;
                        } else {
                            v4f t128 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v63 = At<f64>(G_71013BF2E0, 0);
                            v4f t129 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t127, vdupq_n_f32(0), 0), 0), t128, 0);
                            v4f t130 = vcombine_f32(vget_low_f32(vmaxq_f32(t129, vreinterpretq_f32_f64(vsetq_lane_f64(v63, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t131 = vcombine_f32(vrsqrte_f32(vget_low_f32(t130)), vdup_n_f32(0));
                            v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t131)), vdup_n_f32(0));
                            v4f t133 = vcombine_f32(vrsqrts_f32(vget_low_f32(t130), vget_low_f32(t132)), vdup_n_f32(0));
                            v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t133)), vdup_n_f32(0));
                            v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t134)), vdup_n_f32(0));
                            v4f t136 = vcombine_f32(vrsqrts_f32(vget_low_f32(t130), vget_low_f32(t135)), vdup_n_f32(0));
                            v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t136)), vdup_n_f32(0));
                            f32 t138 = t127 * vgetq_lane_f32(t137, 0);
                            m52 = t138;
                        }
                        u64 v64 = self->mUnk30;
                        f32 r7 = Fn_EvaluateCurveAt((u8*)v64 + 0x68, 0x0, m52);
                        f32 t139 = m52 / f0;
                        f32 t140 = r7 - t139;
                        f32 t141 = (t140 >= 0.0f) ? t139 : r7;
                        m56 = t124;
                        m54 = t141;
                        goto tail9;
                    }
                    m67 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                    m64 = 0.0f;
                    m62 = 0.0f;
                    goto tail10;
                }
                tail9:;
                {
                    u64 v65 = At<u64>(frame, 0x0);
                    u64 v66 = At<u64>(frame, 0x8);
                    m67 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66)));
                    m64 = m56;
                    m62 = m54;
                }
                tail10:;
                m80 = m67;
                m77 = m64;
                m75 = m62;
            }
            tail8:;
            u32 t142 = __builtin_bit_cast(u32, vgetq_lane_f32(m80, 0));
            v4f m96;
            f32 m95;
            f32 m97;
            if ((u32)(0x7F800000u & (u32)~t142) == 0) {
                goto tail11;
            }
            {
                f32 t143 = vgetq_lane_f32(m80, 1);
                u32 t144 = __builtin_bit_cast(u32, t143);
                if ((u32)(0x7F800000u & (u32)~t144) == 0) {
                    goto tail11;
                }
                u32 t145 = __builtin_bit_cast(u32, m77);
                if ((u32)(0x7F800000u & (u32)~t145) == 0) {
                    goto tail11;
                }
                f32 t146 = t143 * t143;
                f32 t147 = __builtin_elementwise_fma(vgetq_lane_f32(m80, 0), vgetq_lane_f32(m80, 0), t146);
                f32 v67 = At<f32>(G_71013BE960, 0);
                f32 t148 = __builtin_elementwise_fma(m77, m77, t147);
                v4f m89;
                f32 m88;
                f32 m90;
                if (!(t148 >= v67)) {
                    m89 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m88 = 0.0f;
                    m90 = 0.0f;
                } else {
                    f64 t149 = __builtin_bit_cast(f64, (u64)t145);
                    v4f t150 = vcombine_f32(vmul_f32(vget_low_f32(m80), vget_low_f32(m80)), vdup_n_f32(0));
                    v4f t151 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t149, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m80), 1));
                    v4f t152 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t149, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t149, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t153 = vcombine_f32(vget_low_f32(vaddq_f32(t152, t150)), vdup_n_f32(0));
                    v4f t154 = vcombine_f32(vpadd_f32(vget_low_f32(t153), vget_low_f32(t153)), vdup_n_f32(0));
                    v4f t155 = vcombine_f32(vrsqrte_f32(vget_low_f32(t154)), vdup_n_f32(0));
                    v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(t155), vget_low_f32(t155)), vdup_n_f32(0));
                    v4f t157 = vcombine_f32(vrsqrts_f32(vget_low_f32(t154), vget_low_f32(t156)), vdup_n_f32(0));
                    v4f t158 = vcombine_f32(vmul_f32(vget_low_f32(t155), vget_low_f32(t157)), vdup_n_f32(0));
                    v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(t158), vget_low_f32(t158)), vdup_n_f32(0));
                    v4f t160 = vcombine_f32(vrsqrts_f32(vget_low_f32(t154), vget_low_f32(t159)), vdup_n_f32(0));
                    v4f t161 = vcombine_f32(vmul_f32(vget_low_f32(t158), vget_low_f32(t160)), vdup_n_f32(0));
                    v4f t162 = vmulxq_laneq_f32(t151, t161, 0);
                    f32 t163 = vgetq_lane_f32(t162, 2);
                    f32 t164 = vgetq_lane_f32(t162, 1);
                    m89 = t162;
                    m88 = t164;
                    m90 = t163;
                }
                m96 = m89;
                m95 = m88;
                m97 = m90;
                goto tail13;
            }
            tail11:;
            {
                m96 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m95 = 0.0f;
                m97 = 0.0f;
            }
            tail13:;
            u32 t165 = (u32)((!(vgetq_lane_f32(m96, 0) == 0.0f)) ? 1 : 0);
            u32 t166 = (u32)((m95 == 0.0f) ? t165 : 0x0u + 1);
            u32 t167 = (u32)((m97 == 0.0f) ? t166 : 0x0u + 1);
            if (!(t167 != 0x1u)) {
                f32 t168 = m75 * vgetq_lane_f32(m96, 0);
                f32 v68 = At<f32>(a2, 0x24);
                f32 t169 = m75 * m95;
                f32 t170 = m75 * m97;
                f32 t171 = t168 * v68;
                f32 t172 = t169 * v68;
                f32 t173 = t170 * v68;
                f32 t174 = __builtin_fabsf(t171);
                if (!(t174 < 1.1920928955078125e-07f)) {
                    goto tail14;
                }
                {
                    f32 t175 = __builtin_fabsf(t172);
                    if (!(t175 < 1.1920928955078125e-07f)) {
                        goto tail14;
                    }
                    f32 t176 = __builtin_fabsf(t173);
                    if (!(t176 < 1.1920928955078125e-07f)) {
                        goto tail14;
                    }
                    goto tail16;
                }
                tail14:;
                {
                    f32 v69 = At<f32>(a2, 0xB4);
                    f32 v70 = At<f32>(a2, 0xB8);
                    f32 t177 = t172 + v70;
                    f32 v71 = At<f32>(a2, 0xBC);
                    u64 v72 = At<u64>(a2, 0x18);
                    u64 t178 = (u64)(v72 | 0x400ull);
                    f32 t179 = t171 + v69;
                    f32 t180 = t173 + v71;
                    At<u64>(a2, 0x18) = t178;
                    At<f32>(a2, 0xB4) = t179;
                    At<f32>(a2, 0xB8) = t177;
                    At<f32>(a2, 0xBC) = t180;
                }
                tail16:;
            }
            m125 = t167;
        }
        m152 = m125;
        goto tail17;
        tail4:;
        {
            m152 = 0x0;
        }
        tail17:;
        m171 = m152;
    }
    tail3:;
    return m171;
}
