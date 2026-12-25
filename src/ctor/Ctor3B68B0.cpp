// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: REAL-EQUAL with tools/synth/Orient3B68B0.py (90 % / 92 %). Not reached: the pass with the limited turn
// angle (x5 +0x30 set, x6 switch on) and some near-equal direction tests.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BEB90[] __asm__("g_71013BEB90") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BEF20[] __asm__("g_71013BEF20") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");
Result Fn_DecomposeTransform(void*, f32, f32, f32, f32) __asm__("_Z18DecomposeTransformPK8Matrix34");
Floats4f Fn_RotateTowardLimited(void*, void*, void*, f32) __asm__("_Z19RotateTowardLimitedPK11Vec3_650E90S1_PKf");
f32 Fn_cosf(f32) __asm__("cosf");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj3B68B0 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
};

struct Ret3B68B0 {
    u8 mPad0[0x30];
};

Ret3B68B0 Fn_71003B68B0(Obj3B68B0* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u64 a6) __asm__("Fn_71003B68B0");

// 0x71003B68B0
Ret3B68B0 Fn_71003B68B0(Obj3B68B0* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u64 a6) {
    alignas(4) u8 locC[0x4];
    alignas(8) u8 loc10[0xC];
    alignas(4) u8 loc1C[0xC];
    alignas(8) u8 loc28[0x98];
    Ret3B68B0 ret;
    u64 v0 = self->mUnk38;
    u64 t0 = (u64)(((u64)a6 >> 32) & 0xFF);
    Floats4f r0 = Fn_memcpy(&ret, v0, 0x30);
    new ((loc28 + 0x0)) Result(Fn_DecomposeTransform(a1, r0.f0, r0.f1, r0.f2, r0.f3));
    f32 v1 = At<f32>(loc28, 0x4);
    f32 v2 = At<f32>(a2, 0x4);
    f32 t1 = __builtin_fabsf(v1 - v2);
    f32 m1;
    f32 m0;
    if (!(t1 < 1.1920928955078125e-07f)) {
        f32 v3 = At<f32>(a2, 0x8);
        f32 v4 = At<f32>(loc28, 0x8);
        m1 = v3;
        m0 = v4;
        goto tail0;
    }
    {
        f32 v5 = At<f32>(loc28, 0x8);
        f32 v6 = At<f32>(a2, 0x8);
        f32 t2 = __builtin_fabsf(v5 - v6);
        if (!(t2 < 1.1920928955078125e-07f)) {
            m1 = v6;
            m0 = v5;
            goto tail0;
        }
        f32 v7 = At<f32>(loc28, 0xC);
        f32 v8 = At<f32>(a2, 0xC);
        f32 t3 = __builtin_fabsf(v7 - v8);
        if (!(t3 < 1.1920928955078125e-07f)) {
            m1 = v6;
            m0 = v5;
            goto tail0;
        }
        f32 v9 = At<f32>(loc28, 0x0);
        f32 v10 = At<f32>(a2, 0x0);
        f32 t4 = __builtin_fabsf(v9 - v10);
        if (!(t4 < 1.1920928955078125e-07f)) {
            m1 = v6;
            m0 = v5;
            goto tail0;
        }
        goto tail3;
    }
    tail0:;
    {
        f32 v11 = At<f32>(a2, 0x0);
        f32 t5 = -(m1 * m0);
        f32 t6 = __builtin_elementwise_fma(-(v1), v2, t5);
        f32 v12 = At<f32>(loc28, 0x0);
        f32 t7 = v1 * v11;
        f32 v13 = At<f32>(a2, 0xC);
        f32 t8 = __builtin_elementwise_fma(-(v12), v2, t7);
        f32 v14 = At<f32>(loc28, 0xC);
        f32 t9 = v11 * m0;
        f32 t10 = __builtin_elementwise_fma(-(v12), m1, t9);
        f32 t11 = __builtin_elementwise_fma(-(v14), v13, t6);
        f32 t12 = __builtin_elementwise_fma(-(m0), v13, t8);
        f32 t13 = __builtin_elementwise_fma(-(v14), v2, t10);
        f32 t14 = __builtin_elementwise_fma(v12, v11, -(t11));
        f32 t15 = __builtin_elementwise_fma(m1, v14, t12);
        f32 t16 = v11 * v14;
        f32 t17 = __builtin_elementwise_fma(-(v12), v13, t16);
        f32 t18 = __builtin_elementwise_fma(v13, v1, t13);
        f32 t19 = __builtin_elementwise_fma(-(v1), m1, t17);
        f32 t20 = __builtin_elementwise_fma(v2, m0, t19);
        f32 v15 = At<f32>(G_71013BEF18, 0);
        f32 t21 = __builtin_fabsf(t15);
        if (!(t21 < v15)) {
            goto tail4;
        }
        {
            f32 t22 = __builtin_fabsf(t18);
            if (!(t22 < v15)) {
                goto tail4;
            }
            f32 t23 = __builtin_fabsf(t20);
            if (!(t23 < v15)) {
                goto tail4;
            }
            f32 t24 = t14 + -1.0f;
            f32 t25 = __builtin_fabsf(t24);
            if (!(t25 < v15)) {
                goto tail4;
            }
            goto tail7;
        }
        tail4:;
        {
            f32 t26 = t15 + t15;
            f32 t27 = t18 + t18;
            f32 t28 = t20 + t20;
            f32 t29 = t15 * t26;
            f32 t30 = t18 * t27;
            f32 t31 = t26 * t14;
            f32 t32 = t14 * t27;
            f32 t33 = t14 * t28;
            f32 t34 = t26 * t18;
            f32 t35 = t26 * t20;
            f32 t36 = t27 * t20;
            f32 t37 = t20 * t28;
            f32 t38 = 1.0f - t30;
            f32 t39 = 1.0f - t29;
            u64 v16 = At<u64>(&ret, 0x0);
            u64 v17 = At<u64>(&ret, 0x8);
            u64 v18 = At<u64>(&ret, 0x10);
            u64 v19 = At<u64>(&ret, 0x18);
            f32 t40 = t34 - t33;
            f32 t41 = t34 + t33;
            f32 t42 = t35 + t32;
            f32 t43 = t35 - t32;
            f32 t44 = t31 + t36;
            f32 t45 = t36 - t31;
            u64 v20 = At<u64>(&ret, 0x20);
            u64 v21 = At<u64>(&ret, 0x28);
            f32 t46 = t38 - t37;
            f32 t47 = t39 - t37;
            f32 t48 = t39 - t30;
            v4f t49 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0);
            v4f t50 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0);
            v4f t51 = vfmaq_laneq_f32(t50, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0);
            v4f t52 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0);
            v4f t53 = vfmaq_laneq_f32(t52, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0);
            v4f t54 = vfmaq_laneq_f32(t49, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0);
            v4f t55 = vfmaq_laneq_f32(t51, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0);
            v4f t56 = vfmaq_laneq_f32(t53, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0);
            v4f t57 = vfmaq_laneq_f32(t54, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0);
            v4f t58 = vaddq_f32(t56, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t59 = vaddq_f32(t57, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t60 = vaddq_f32(t55, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            At<u64>(&ret, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t58), 0);
            At<u64>(&ret, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t58), 1);
            At<u64>(&ret, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t59), 0);
            At<u64>(&ret, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t59), 1);
            At<u64>(&ret, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t60), 0);
            At<u64>(&ret, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t60), 1);
        }
        tail7:;
        u64 v22 = At<u64>(loc28, 0x0);
        u64 v23 = At<u64>(loc28, 0x8);
        At<u64>(a2, 0x0) = v22;
        At<u64>(a2, 0x8) = v23;
    }
    tail3:;
    f32 t61 = __builtin_bit_cast(f32, (u32)a6);
    u32 v24 = (u32)At<u8>(a5, 0x38);
    if (!(v24 == 0)) {
        f32 v25 = At<f32>(a5, 0x18);
        f32 v26 = At<f32>(a5, 0x1C);
        f32 v27 = At<f32>(&ret, 0x0);
        f32 v28 = At<f32>(&ret, 0x4);
        f32 v29 = At<f32>(a5, 0x20);
        f32 t62 = v26 * v28;
        f32 v30 = At<f32>(&ret, 0x8);
        f32 t63 = __builtin_elementwise_fma(v27, v25, t62);
        f32 t64 = __builtin_elementwise_fma(v30, v29, t63);
        u32 t65 = __builtin_bit_cast(u32, t64);
        v4f m32;
        f32 m33;
        f32 m34;
        if ((u32)(0x7F800000u & (u32)~t65) == 0) {
            m32 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m33 = 0.0f;
            m34 = 0.0f;
        } else {
            f32 v31 = At<f32>(&ret, 0x10);
            f32 v32 = At<f32>(&ret, 0x14);
            f32 t66 = v26 * v32;
            f32 v33 = At<f32>(&ret, 0x18);
            f32 t67 = __builtin_elementwise_fma(v31, v25, t66);
            f32 t68 = __builtin_elementwise_fma(v33, v29, t67);
            u32 t69 = __builtin_bit_cast(u32, t68);
            v4f m26;
            f32 m27;
            f32 m28;
            if ((u32)(0x7F800000u & (u32)~t69) == 0) {
                m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m27 = 0.0f;
                m28 = 0.0f;
            } else {
                f32 v34 = At<f32>(&ret, 0x20);
                f32 v35 = At<f32>(&ret, 0x24);
                f32 t70 = v26 * v35;
                f32 t71 = __builtin_elementwise_fma(v34, v25, t70);
                f32 v36 = At<f32>(&ret, 0x28);
                f32 t72 = __builtin_elementwise_fma(v36, v29, t71);
                u32 t73 = __builtin_bit_cast(u32, t72);
                v4f m22;
                f32 m23;
                f32 m24;
                if ((u32)(0x7F800000u & (u32)~t73) == 0) {
                    m22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m23 = 0.0f;
                    m24 = 0.0f;
                } else {
                    f32 t74 = t68 * t68;
                    f32 t75 = __builtin_elementwise_fma(t64, t64, t74);
                    f32 v37 = At<f32>(G_71013BE960, 0);
                    f32 t76 = __builtin_elementwise_fma(t72, t72, t75);
                    v4f m18;
                    f32 m19;
                    f32 m20;
                    if (!(t76 >= v37)) {
                        m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m19 = 0.0f;
                        m20 = 0.0f;
                    } else {
                        v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 1);
                        f64 t78 = __builtin_bit_cast(f64, (u64)t73);
                        v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
                        v4f t80 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t77), 1));
                        v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t82 = vcombine_f32(vget_low_f32(vaddq_f32(t81, t79)), vdup_n_f32(0));
                        v4f t83 = vcombine_f32(vpadd_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
                        v4f t84 = vcombine_f32(vrsqrte_f32(vget_low_f32(t83)), vdup_n_f32(0));
                        v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
                        v4f t86 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
                        v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
                        v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
                        v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t88)), vdup_n_f32(0));
                        v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
                        v4f t91 = vmulxq_laneq_f32(t80, t90, 0);
                        f32 t92 = vgetq_lane_f32(t91, 2);
                        f32 t93 = vgetq_lane_f32(t91, 1);
                        m18 = t91;
                        m19 = t93;
                        m20 = t92;
                    }
                    m22 = m18;
                    m23 = m19;
                    m24 = m20;
                }
                m26 = m22;
                m27 = m23;
                m28 = m24;
            }
            m32 = m26;
            m33 = m27;
            m34 = m28;
        }
        u32 v38 = At<u32>(a5, 0x0);
        At<f32>(loc1C, 0x0) = vgetq_lane_f32(m32, 0);
        At<f32>(loc1C, 0x4) = m33;
        At<f32>(loc1C, 0x8) = m34;
        u32 t94 = __builtin_bit_cast(u32, vgetq_lane_f32(m32, 0));
        v4f m43;
        f32 m41;
        f32 m44;
        if ((u32)(0x7F800000u & (u32)~v38) == 0) {
            goto tail8;  // cold
        }
        {
            u32 v39 = At<u32>(a5, 0x4);
            if ((u32)(0x7F800000u & (u32)~v39) == 0) {
                goto tail8;  // cold
            }
            u32 v40 = At<u32>(a5, 0x8);
            if ((u32)(0x7F800000u & (u32)~v40) == 0) {
                goto tail8;  // cold
            }
            f32 t95 = __builtin_bit_cast(f32, v38);
            f32 t96 = __builtin_bit_cast(f32, v39);
            f32 t97 = t96 * t96;
            f32 t98 = __builtin_bit_cast(f32, v40);
            f32 t99 = __builtin_elementwise_fma(t95, t95, t97);
            f32 v41 = At<f32>(G_71013BE960, 0);
            f32 t100 = __builtin_elementwise_fma(t98, t98, t99);
            v4f m38;
            f32 m37;
            f32 m39;
            if (!(t100 >= v41)) {
                m38 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m37 = 0.0f;
                m39 = 0.0f;
            } else {
                f64 v42 = At<f64>(a5, 0x0);
                v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                f64 t102 = __builtin_bit_cast(f64, (u64)v40);
                v4f t103 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t102, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0))), 1));
                v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t102, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t102, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t105 = vcombine_f32(vget_low_f32(vaddq_f32(t104, t101)), vdup_n_f32(0));
                v4f t106 = vcombine_f32(vpadd_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
                v4f t107 = vcombine_f32(vrsqrte_f32(vget_low_f32(t106)), vdup_n_f32(0));
                v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));
                v4f t109 = vcombine_f32(vrsqrts_f32(vget_low_f32(t106), vget_low_f32(t108)), vdup_n_f32(0));
                v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t109)), vdup_n_f32(0));
                v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));
                v4f t112 = vcombine_f32(vrsqrts_f32(vget_low_f32(t106), vget_low_f32(t111)), vdup_n_f32(0));
                v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t112)), vdup_n_f32(0));
                v4f t114 = vmulxq_laneq_f32(t103, t113, 0);
                f32 t115 = vgetq_lane_f32(t114, 2);
                f32 t116 = vgetq_lane_f32(t114, 1);
                m38 = t114;
                m37 = t116;
                m39 = t115;
            }
            m43 = m38;
            m41 = m37;
            m44 = m39;
            goto tail10;
        }
        tail8:;
        {
            m43 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m41 = 0.0f;
            m44 = 0.0f;
        }
        tail10:;
        At<f32>(loc10, 0x0) = vgetq_lane_f32(m43, 0);
        At<f32>(loc10, 0x4) = m41;
        At<f32>(loc10, 0x8) = m44;
        if ((u32)(0x7F800000u & (u32)~t94) == 0) {
            goto tail11;
        }
        {
            u32 t117 = __builtin_bit_cast(u32, m33);
            u32 t118 = (u32)(t117 & 0x7F800000u);
            if (t118 == 0x7F800000u) {
                goto tail11;
            }
            u32 t119 = __builtin_bit_cast(u32, m34);
            u32 t120 = (u32)(t119 & 0x7F800000u);
            if (t120 == 0x7F800000u) {
                goto tail11;
            }
            f32 t121 = m33 * m33;
            f32 t122 = __builtin_elementwise_fma(vgetq_lane_f32(m32, 0), vgetq_lane_f32(m32, 0), t121);
            f32 v43 = At<f32>(G_71013BE960, 0);
            f32 t123 = __builtin_elementwise_fma(m34, m34, t122);
            u64 m114;
            u32 m115;
            if (!(t123 >= v43)) {
                goto tail11;
            }
            {
                u32 t124 = __builtin_bit_cast(u32, vgetq_lane_f32(m43, 0));
                u32 t125 = (u32)(t124 & 0x7F800000u);
                if (t125 == 0x7F800000u) {
                    goto tail11;
                }
                u32 t126 = __builtin_bit_cast(u32, m41);
                u32 t127 = (u32)(t126 & 0x7F800000u);
                if (t127 == 0x7F800000u) {
                    goto tail11;
                }
                u32 t128 = __builtin_bit_cast(u32, m44);
                u32 t129 = (u32)(t128 & 0x7F800000u);
                if (t129 == 0x7F800000u) {
                    goto tail11;
                }
                f32 t130 = m41 * m41;
                f32 t131 = __builtin_elementwise_fma(vgetq_lane_f32(m43, 0), vgetq_lane_f32(m43, 0), t130);
                f32 t132 = __builtin_elementwise_fma(m44, m44, t131);
                if (!(t132 >= v43)) {
                    goto tail11;
                }
                f32 t133 = __builtin_fabsf(vgetq_lane_f32(m32, 0) - vgetq_lane_f32(m43, 0));
                f32 v44 = At<f32>(G_71013BEE0C, 0);
                if (t133 < v44) {
                    f32 t134 = __builtin_fabsf(m33 - m41);
                    if (!(t134 < v44)) {
                        goto tail15;
                    } else {
                        f32 t135 = __builtin_fabsf(m34 - m44);
                        if (!(t135 < v44)) {
                            goto tail15;
                        } else {
                            goto tail11;
                        }
                    }
                } else {
                    goto tail15;
                }
                tail15:;
                {
                    u32 v45 = (u32)At<u8>(a5, 0x30);
                    f32 m60;
                    f32 m61;
                    f32 m62;
                    f32 m63;
                    if (v45 == 0) {
                        goto tail18;
                    }
                    {
                        f32 t136 = m33 * m41;
                        f32 t137 = __builtin_elementwise_fma(vgetq_lane_f32(m32, 0), vgetq_lane_f32(m43, 0), t136);
                        f32 v46 = At<f32>(G_71013BEF20, 0);
                        f32 t138 = __builtin_elementwise_fma(m34, m44, t137);
                        if (t138 >= v46) {
                            goto tail18;
                        }
                        f32 v47 = At<f32>(G_71013BEB90, 0);
                        if (t138 > v47) {
                            goto tail18;
                        }
                        f32 m49;
                        if ((u32)t0 == 0) {
                            f32 v48 = At<f32>(G_71013BE9B0, 0);
                            m49 = v48;
                        } else {
                            f32 v49 = At<f32>(a5, 0xC);
                            f32 t139 = v49 * t61;
                            f32 v50 = At<f32>(G_71013BEF24, 0);
                            f32 t140 = t139 * v50;
                            f32 t141 = t140 * 0.5f;
                            m49 = t141;
                        }
                        f32 r2 = Fn_cosf(m49);
                        f32 r3 = Fn_sinf(m49);
                        f32 v51 = At<f32>(a5, 0x24);
                        f32 v52 = At<f32>(a5, 0x28);
                        f32 t142 = r3 * v52;
                        f32 v53 = At<f32>(a5, 0x2C);
                        f32 t143 = r3 * v51;
                        f32 t144 = r3 * v53;
                        m60 = t143;
                        m61 = t142;
                        m62 = t144;
                        m63 = r2;
                        goto tail20;
                    }
                    tail18:;
                    {
                        f32 m53;
                        f32 m54;
                        f32 m55;
                        f32 m56;
                        if ((u32)t0 == 0) {
                            Floats4f r4 = Fn_71001B8A40((loc1C + 0x0), (loc10 + 0x0));
                            m53 = r4.f0;
                            m54 = r4.f1;
                            m55 = r4.f2;
                            m56 = r4.f3;
                        } else {
                            f32 v54 = At<f32>(a5, 0xC);
                            f32 v55 = At<f32>(G_71013BEF24, 0);
                            f32 t145 = v54 * t61;
                            f32 t146 = t145 * v55;
                            At<f32>(locC, 0x0) = t146;
                            Floats4f r5 = Fn_RotateTowardLimited((loc1C + 0x0), (loc10 + 0x0), (locC + 0x0), t145);
                            m53 = r5.f0;
                            m54 = r5.f1;
                            m55 = r5.f2;
                            m56 = r5.f3;
                        }
                        m60 = m54;
                        m61 = m55;
                        m62 = m56;
                        m63 = m53;
                    }
                    tail20:;
                    f32 t147 = __builtin_fabsf(m60);
                    f32 v56 = At<f32>(G_71013BEF18, 0);
                    if (!(t147 < v56)) {
                        goto tail21;  // cold
                    } else {
                        f32 t148 = __builtin_fabsf(m61);
                        if (!(t148 < v56)) {
                            goto tail21;  // cold
                        } else {
                            f32 t149 = __builtin_fabsf(m62);
                            if (!(t149 < v56)) {
                                goto tail21;  // cold
                            } else {
                                f32 t150 = m63 + -1.0f;
                                f32 t151 = __builtin_fabsf(t150);
                                if (!(t151 < v56)) {
                                    goto tail21;  // cold
                                } else {
                                    goto tail11;
                                }
                            }
                        }
                    }
                    tail21:;
                    {
                        f32 t152 = m60 + m60;
                        f32 t153 = m61 + m61;
                        u64 v57 = At<u64>(a5, 0x10);
                        f32 t154 = m62 + m62;
                        f32 t155 = m60 * t152;
                        f32 t156 = m61 * t153;
                        f32 t157 = m63 * t152;
                        f32 t158 = m63 * t153;
                        f32 t159 = m63 * t154;
                        f32 t160 = m61 * t152;
                        f32 t161 = m62 * t152;
                        f32 t162 = m62 * t153;
                        f32 t163 = m62 * t154;
                        f32 t164 = 1.0f - t156;
                        f32 t165 = 1.0f - t155;
                        f32 t166 = t160 - t159;
                        f32 t167 = t160 + t159;
                        u64 v58 = At<u64>(&ret, 0x0);
                        u64 v59 = At<u64>(&ret, 0x8);
                        u64 v60 = At<u64>(&ret, 0x10);
                        u64 v61 = At<u64>(&ret, 0x18);
                        f32 t168 = t161 + t158;
                        f32 t169 = t161 - t158;
                        f32 t170 = t157 + t162;
                        f32 t171 = t162 - t157;
                        u64 v62 = At<u64>(&ret, 0x20);
                        u64 v63 = At<u64>(&ret, 0x28);
                        f32 t172 = t164 - t163;
                        f32 t173 = t165 - t163;
                        f32 t174 = t165 - t156;
                        v4f t175 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), vsetq_lane_f32(t167, vdupq_n_f32(0), 0), 0);
                        v4f t176 = vfmaq_laneq_f32(t175, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), vsetq_lane_f32(t173, vdupq_n_f32(0), 0), 0);
                        v4f t177 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), vsetq_lane_f32(t169, vdupq_n_f32(0), 0), 0);
                        v4f t178 = vfmaq_laneq_f32(t177, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), vsetq_lane_f32(t170, vdupq_n_f32(0), 0), 0);
                        v4f t179 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), vsetq_lane_f32(t172, vdupq_n_f32(0), 0), 0);
                        v4f t180 = vfmaq_laneq_f32(t179, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), vsetq_lane_f32(t166, vdupq_n_f32(0), 0), 0);
                        v4f t181 = vfmaq_laneq_f32(t178, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))), vsetq_lane_f32(t174, vdupq_n_f32(0), 0), 0);
                        v4f t182 = vfmaq_laneq_f32(t180, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))), vsetq_lane_f32(t168, vdupq_n_f32(0), 0), 0);
                        v4f t183 = vfmaq_laneq_f32(t176, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))), vsetq_lane_f32(t171, vdupq_n_f32(0), 0), 0);
                        v4f t184 = vaddq_f32(t181, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t185 = vaddq_f32(t182, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t186 = vaddq_f32(t183, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        At<u64>(&ret, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t186), 0);
                        At<u64>(&ret, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t186), 1);
                        At<u64>(&ret, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t184), 0);
                        At<u64>(&ret, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t184), 1);
                        At<u64>(&ret, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t185), 0);
                        At<u64>(&ret, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t185), 1);
                        if (!(v57 == 0)) {
                            f32 v64 = At<f32>(a5, 0x18);
                            f32 v65 = At<f32>(a5, 0x1C);
                            f32 t187 = v65 * vgetq_lane_f32(t185, 1);
                            f32 v66 = At<f32>(a5, 0x20);
                            f32 t188 = __builtin_elementwise_fma(v64, vgetq_lane_f32(t185, 0), t187);
                            f32 t189 = __builtin_elementwise_fma(v66, vgetq_lane_f32(t185, 2), t188);
                            f32 v67 = At<f32>(loc10, 0x0);
                            f32 t190 = __builtin_fabsf(v67 - t189);
                            u32 m74;
                            if (!(t190 < v44)) {
                                goto tail25;
                            }
                            {
                                f32 t191 = vgetq_lane_f32(t186, 1);
                                f32 t192 = v65 * t191;
                                f32 t193 = vgetq_lane_f32(t186, 2);
                                f32 t194 = __builtin_elementwise_fma(vgetq_lane_f32(t186, 0), v64, t192);
                                f32 t195 = __builtin_elementwise_fma(t193, v66, t194);
                                f32 v68 = At<f32>(loc10, 0x4);
                                f32 t196 = __builtin_fabsf(v68 - t195);
                                if (!(t196 < v44)) {
                                    goto tail25;
                                }
                                f32 t197 = v65 * vgetq_lane_f32(t184, 1);
                                f32 t198 = __builtin_elementwise_fma(v64, vgetq_lane_f32(t184, 0), t197);
                                f32 t199 = __builtin_elementwise_fma(v66, vgetq_lane_f32(t184, 2), t198);
                                f32 v69 = At<f32>(loc10, 0x8);
                                f32 t200 = __builtin_fabsf(v69 - t199);
                                u32 t201 = (u32)((t200 < v44) ? 1 : 0);
                                m74 = t201;
                                goto tail26;
                            }
                            tail25:;
                            {
                                m74 = 0x0;
                            }
                            tail26:;
                            m114 = v57;
                            m115 = m74;
                            goto tail14;
                        }
                    }
                }
                goto tail27;
            }
            tail14:;
            {
                At<u8>((void*)m114, 0x0) = (u8)m115;
            }
            tail27:;
            goto tail28;
        }
        tail11:;
        {
            u64 v70 = At<u64>(a5, 0x10);
            if (!(v70 == 0)) {
                At<u8>((void*)v70, 0x0) = 0x1;
            }
        }
        tail28:;
    }
    f32 v71 = At<f32>(a3, 0x0);
    f32 v72 = At<f32>(a3, 0x4);
    f32 t202 = v71 * v71;
    f32 t203 = __builtin_elementwise_fma(v72, v72, t202);
    f32 v73 = At<f32>(a3, 0x8);
    f32 t204 = __builtin_elementwise_fma(v73, v73, t203);
    f32 m149;
    if (!(t204 > 0.0f)) {
        m149 = 0.0f;  // cold
    } else {
        v4f t205 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v74 = At<f64>(G_71013BF2E0, 0);
        v4f t206 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t204, vdupq_n_f32(0), 0), 0), t205, 0);
        v4f t207 = vcombine_f32(vget_low_f32(vmaxq_f32(t206, vreinterpretq_f32_f64(vsetq_lane_f64(v74, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t208 = vcombine_f32(vrsqrte_f32(vget_low_f32(t207)), vdup_n_f32(0));
        v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(t208), vget_low_f32(t208)), vdup_n_f32(0));
        v4f t210 = vcombine_f32(vrsqrts_f32(vget_low_f32(t207), vget_low_f32(t209)), vdup_n_f32(0));
        v4f t211 = vcombine_f32(vmul_f32(vget_low_f32(t208), vget_low_f32(t210)), vdup_n_f32(0));
        v4f t212 = vcombine_f32(vmul_f32(vget_low_f32(t211), vget_low_f32(t211)), vdup_n_f32(0));
        v4f t213 = vcombine_f32(vrsqrts_f32(vget_low_f32(t207), vget_low_f32(t212)), vdup_n_f32(0));
        v4f t214 = vcombine_f32(vmul_f32(vget_low_f32(t211), vget_low_f32(t213)), vdup_n_f32(0));
        f32 t215 = t204 * vgetq_lane_f32(t214, 0);
        m149 = t215;
    }
    f32 v75 = At<f32>(a4, 0xC);
    f32 v76 = At<f32>(G_71013BEEAC, 0);
    f32 t216 = v75 * t61;
    f32 t217 = ((u32)t0 == 0x0u) ? m149 : t216;
    f32 t218 = __builtin_fabsf(m149 - t217);
    u32 t219 = (u32)((t217 >= m149) ? 1 : 0);
    u32 t220 = (u32)((!(t218 < v76)) ? t219 : 0x0u + 1);
    f32 m154;
    f32 m152;
    f32 m153;
    if (((t220 >> 0) & 1) == 0) {
        f32 t221 = 1.0f / m149;
        f32 t222 = m149 - t217;
        f32 t223 = v71 * t222;
        f32 t224 = v72 * t222;
        f32 t225 = v73 * t222;
        f32 t226 = t221 * t223;
        f32 t227 = t221 * t224;
        f32 t228 = t221 * t225;
        At<f32>(a3, 0x0) = t226;
        At<f32>(a3, 0x4) = t227;
        At<f32>(a3, 0x8) = t228;
        m154 = t227;
        m152 = t226;
        m153 = t228;
    } else {
        At<u32>(a3, 0x8) = 0x0;
        At<u64>(a3, 0x0) = 0x0;
        m154 = 0.0f;
        m152 = 0.0f;
        m153 = 0.0f;
    }
    u64 v77 = At<u64>(a4, 0x10);
    f32 m159;
    f32 m157;
    f32 m158;
    if (v77 == 0) {
        m159 = m154;
        m157 = m152;
        m158 = m153;
    } else {
        At<u8>((void*)v77, 0x0) = (u8)t220;
        f32 v78 = At<f32>(a3, 0x0);
        f32 v79 = At<f32>(a3, 0x4);
        f32 v80 = At<f32>(a3, 0x8);
        m159 = v79;
        m157 = v78;
        m158 = v80;
    }
    f32 v81 = At<f32>(a1, 0x10);
    f32 v82 = At<f32>(a1, 0x14);
    f32 v83 = At<f32>(a1, 0x0);
    f32 v84 = At<f32>(a1, 0x4);
    f32 t229 = m159 * v84;
    [[gnu::nodebug]] f32 t230 = m159 * v82;
    f32 t231 = __builtin_elementwise_fma(v81, m157, t230);
    f32 v85 = At<f32>(a1, 0x20);
    f32 v86 = At<f32>(a1, 0x24);
    f32 t232 = __builtin_elementwise_fma(v83, m157, t229);
    f32 t233 = m159 * v86;
    f32 v87 = At<f32>(a1, 0x8);
    f32 t234 = __builtin_elementwise_fma(v85, m157, t233);
    f32 v88 = At<f32>(a1, 0x18);
    f32 v89 = At<f32>(a1, 0x28);
    f32 t235 = __builtin_elementwise_fma(v87, m158, t232);
    f32 t236 = __builtin_elementwise_fma(v88, m158, t231);
    f32 t237 = __builtin_elementwise_fma(v89, m158, t234);
    f32 v90 = At<f32>(loc28, 0x1C);
    f32 v91 = At<f32>(loc28, 0x20);
    f32 v92 = At<f32>(loc28, 0x24);
    f32 t238 = t235 + v90;
    f32 t239 = t236 + v91;
    f32 v93 = At<f32>(a4, 0x0);
    f32 v94 = At<f32>(a4, 0x4);
    f32 v95 = At<f32>(a4, 0x8);
    f32 t240 = t237 + v92;
    f32 t241 = t238 + v93;
    f32 t242 = t239 + v94;
    f32 t243 = t240 + v95;
    At<f32>(&ret, 0xC) = t241;
    At<f32>(&ret, 0x1C) = t242;
    At<f32>(&ret, 0x2C) = t243;
    return ret;
}

