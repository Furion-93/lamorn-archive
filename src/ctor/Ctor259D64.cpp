// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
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

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEA08 __asm__("g_71013BEA08");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Result Fn_7100193D20(u64) __asm__("Fn_7100193D20") NOCAPTURE;

struct Obj259D64 {
    u8 mPad0[0x118];
    f32 mUnk118;  // 0x118
    f32 mUnk11C;  // 0x11C
    f32 mUnk120;  // 0x120
    u8 mPad124[0x2C4];
    u32 mUnk3E8;  // 0x3E8
};

Floats3f Fn_7100259D64(Obj259D64* self, u64 a1, u8* a2) __asm__("Fn_7100259D64");

// 0x7100259D64
Floats3f Fn_7100259D64(Obj259D64* self, u64 a1, u8* a2) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0x30];
    new ((loc20 + 0x0)) Result(Fn_7100193D20(a1));
    f32 v0 = At<f32>(loc20, 0xC);
    f32 v1 = At<f32>(a2, 0x0);
    f32 v2 = At<f32>(a2, 0x4);
    f32 v3 = At<f32>(loc20, 0x1C);
    f32 v4 = At<f32>(loc20, 0x2C);
    f32 t0 = v0 - v1;
    f32 v5 = At<f32>(a2, 0x8);
    u32 t1 = __builtin_bit_cast(u32, t0);
    v4f m14;
    f32 m15;
    f32 m13;
    if ((u32)(0x7F800000u & (u32)~t1) == 0) {
        m14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m15 = 0.0f;
        m13 = 0.0f;
    } else {
        f32 t2 = v3 - v2;
        u32 t3 = __builtin_bit_cast(u32, t2);
        v4f m9;
        f32 m10;
        f32 m8;
        if ((u32)(0x7F800000u & (u32)~t3) == 0) {
            m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m10 = 0.0f;
            m8 = 0.0f;
        } else {
            f32 t4 = v4 - v5;
            u32 t5 = __builtin_bit_cast(u32, t4);
            v4f m5;
            f32 m6;
            f32 m4;
            if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                m5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m6 = 0.0f;
                m4 = 0.0f;
            } else {
                f32 t6 = t2 * t2;
                f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
                f32 v6 = G_71013BE960;
                f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
                v4f m1;
                f32 m2;
                f32 m0;
                if (!(t8 >= v6)) {
                    m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m2 = 0.0f;
                    m0 = 0.0f;
                } else {
                    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
                    f64 t10 = __builtin_bit_cast(f64, (u64)t5);
                    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                    v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t9), 1));
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vget_low_f32(vaddq_f32(t13, t11)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vpadd_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vmulxq_laneq_f32(t12, t22, 0);
                    f32 t24 = vgetq_lane_f32(t23, 2);
                    f32 t25 = vgetq_lane_f32(t23, 1);
                    m1 = t23;
                    m2 = t25;
                    m0 = t24;
                }
                m5 = m1;
                m6 = m2;
                m4 = m0;
            }
            m9 = m5;
            m10 = m6;
            m8 = m4;
        }
        m14 = m9;
        m15 = m10;
        m13 = m8;
    }
    u32 t26 = __builtin_bit_cast(u32, vgetq_lane_f32(m14, 0));
    f32 m33;
    v4f m34;
    f32 m31;
    if ((u32)(0x7F800000u & (u32)~t26) == 0) {
        m33 = 0.0f;
        m34 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m31 = 0.0f;
    } else {
        u32 t27 = __builtin_bit_cast(u32, m15);
        f32 m28;
        v4f m29;
        f32 m26;
        if ((u32)(0x7F800000u & (u32)~t27) == 0) {
            m28 = 0.0f;
            m29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m26 = 0.0f;
        } else {
            u32 t28 = __builtin_bit_cast(u32, m13);
            f32 m24;
            v4f m25;
            f32 m22;
            if ((u32)(0x7F800000u & (u32)~t28) == 0) {
                m24 = 0.0f;
                m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m22 = 0.0f;
            } else {
                f32 t29 = m15 * m15;
                f32 t30 = __builtin_elementwise_fma(vgetq_lane_f32(m14, 0), vgetq_lane_f32(m14, 0), t29);
                f32 t31 = __builtin_elementwise_fma(m13, m13, t30);
                f32 v7 = G_71013BE960;
                f32 m20;
                v4f m21;
                f32 m18;
                if (!(t31 >= v7)) {
                    m20 = 0.0f;
                    m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m18 = 0.0f;
                } else {
                    v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m15, vdupq_n_f32(0), 0), 0), m14, 1);
                    f64 t33 = __builtin_bit_cast(f64, (u64)t28);
                    v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
                    v4f t35 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t32), 1));
                    v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vget_low_f32(vaddq_f32(t36, t34)), vdup_n_f32(0));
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
                    m20 = t48;
                    m21 = t46;
                    m18 = t47;
                }
                m24 = m20;
                m25 = m21;
                m22 = m18;
            }
            m28 = m24;
            m29 = m25;
            m26 = m22;
        }
        m33 = m28;
        m34 = m29;
        m31 = m26;
    }
    f32 v8 = self->mUnk118;
    f32 t49 = v8 - v0;
    u32 t50 = __builtin_bit_cast(u32, t49);
    f32 m58;
    f32 m56;
    f32 m59;
    if ((u32)(0x7F800000u & (u32)~t50) == 0) {
        m58 = 0.0f;
        m56 = 0.0f;
        m59 = 0.0f;
    } else {
        f32 v9 = self->mUnk11C;
        f32 t51 = v9 - v3;
        u32 t52 = __builtin_bit_cast(u32, t51);
        f32 m52;
        f32 m49;
        f32 m53;
        if ((u32)(0x7F800000u & (u32)~t52) == 0) {
            m52 = 0.0f;
            m49 = 0.0f;
            m53 = 0.0f;
        } else {
            f32 v10 = self->mUnk120;
            f32 t53 = v10 - v4;
            u32 t54 = __builtin_bit_cast(u32, t53);
            f32 m46;
            f32 m43;
            f32 m47;
            if ((u32)(0x7F800000u & (u32)~t54) == 0) {
                m46 = 0.0f;
                m43 = 0.0f;
                m47 = 0.0f;
            } else {
                f32 t55 = t51 * t51;
                f32 t56 = __builtin_elementwise_fma(t49, t49, t55);
                f32 v11 = G_71013BE960;
                f32 t57 = __builtin_elementwise_fma(t53, t53, t56);
                f32 m40;
                f32 m37;
                f32 m41;
                if (!(t57 >= v11)) {
                    m40 = 0.0f;
                    m37 = 0.0f;
                    m41 = 0.0f;
                } else {
                    v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 1);
                    f64 t59 = __builtin_bit_cast(f64, (u64)t54);
                    v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
                    v4f t61 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t58), 1));
                    v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t63 = vcombine_f32(vget_low_f32(vaddq_f32(t62, t60)), vdup_n_f32(0));
                    v4f t64 = vcombine_f32(vpadd_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
                    v4f t65 = vcombine_f32(vrsqrte_f32(vget_low_f32(t64)), vdup_n_f32(0));
                    v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
                    v4f t67 = vcombine_f32(vrsqrts_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
                    v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t67)), vdup_n_f32(0));
                    v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
                    v4f t70 = vcombine_f32(vrsqrts_f32(vget_low_f32(t64), vget_low_f32(t69)), vdup_n_f32(0));
                    v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
                    v4f t72 = vmulxq_laneq_f32(t61, t71, 0);
                    f32 t73 = 1000.0f * vgetq_lane_f32(t72, 0);
                    f32 t74 = 1000.0f * vgetq_lane_f32(t72, 1);
                    f32 t75 = 1000.0f * vgetq_lane_f32(t72, 2);
                    m40 = t73;
                    m37 = t74;
                    m41 = t75;
                }
                m46 = m40;
                m43 = m37;
                m47 = m41;
            }
            m52 = m46;
            m49 = m43;
            m53 = m47;
        }
        m58 = m52;
        m56 = m49;
        m59 = m53;
    }
    f32 t76 = v0 + m58;
    f32 t77 = v3 + m56;
    f32 t78 = v4 + m59;
    f32 t79 = t76 - v0;
    f32 t80 = t77 - v3;
    f32 t81 = t78 - v4;
    f32 t82 = m33 * t80;
    f32 t83 = __builtin_elementwise_fma(t79, vgetq_lane_f32(m34, 0), t82);
    f32 t84 = __builtin_elementwise_fma(t81, m31, t83);
    f32 v12 = G_71013BEA08;
    f32 t85 = __builtin_fabsf(t84);
    f32 m63;
    if (t85 < v12) {
        m63 = 1.0f;
    } else {
        f32 t86 = v2 * m33;
        f32 t87 = __builtin_elementwise_fma(v1, vgetq_lane_f32(m34, 0), t86);
        f32 t88 = v3 * m33;
        f32 t89 = __builtin_elementwise_fma(vgetq_lane_f32(m34, 0), v0, t88);
        f32 t90 = __builtin_elementwise_fma(v5, m31, t87);
        f32 t91 = __builtin_elementwise_fma(m31, v4, t89);
        f32 t92 = t91 - t90;
        f32 t93 = -(t92);
        f32 t94 = t93 / t84;
        f32 t95 = 0.0f - t94;
        f32 t96 = (t95 >= 0.0f) ? 0.0f : t94;
        f32 t97 = t96 + -1.0f;
        f32 t98 = (t97 >= 0.0f) ? 1.0f : t96;
        m63 = t98;
    }
    f32 t99 = 1.0f - m63;
    f32 t100 = t76 * m63;
    u32 v13 = self->mUnk3E8;
    f32 t101 = t77 * m63;
    f32 t102 = __builtin_elementwise_fma(v0, t99, t100);
    f32 t103 = __builtin_elementwise_fma(v3, t99, t101);
    f32 t104 = t78 * m63;
    f32 t105 = __builtin_elementwise_fma(v4, t99, t104);
    f32 t106 = t102 - v1;
    f32 t107 = t103 - v2;
    f32 t108 = t105 - v5;
    f32 m87;
    f32 m88;
    f32 m91;
    if ((u32)(v13 + 0x1u) == 0) {
        m87 = t106;
        m88 = t107;
        m91 = 100.0f;
    } else {
        u64 t109 = (u64)((u64)v13 & 0x1FFFFull);
        u64 t110 = (u64)((Stride<16>*)(u64)a1 + t109);
        u64 t111 = (u64)((u8*)t110) + 0x570160ull;
        u64 v14 = At<u64>((void*)t111, 0x0);
        f32 m81;
        f32 m82;
        f32 m85;
        if (v14 == 0) {
            m81 = t106;
            m82 = t107;
            m85 = 100.0f;
        } else {
            u32 v15 = At<u32>((void*)v14, 0x18);
            f32 m75;
            f32 m76;
            f32 m79;
            if (v15 != v13) {
                m75 = t106;
                m76 = t107;
                m79 = 100.0f;
            } else {
                u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                u32 t112 = (u32)(v16 & 0x6u);
                At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t107);
                At<u64>(loc0, 0x8) = 0x0;
                At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, t106);
                At<u64>(loc0, 0x18) = 0x0;
                f32 m73;
                if (t112 != 0x2u) {
                    m73 = 100.0f;
                } else {
                    u64 v17 = At<u64>((void*)v14, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x10);
                    u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v18)(v14, t106, t107, t103, v2, v5, t102, t105, t100);
                    f32 m67;
                    if ((u32)r1 != 0x3254E042u) {
                        m67 = 100.0f;
                    } else {
                        u64 v19 = At<u64>((void*)v14, 0x30);
                        f32 v20 = At<f32>((void*)v19, 0x4C);
                        m67 = v20;
                    }
                    m73 = m67;
                }
                u64 v21 = At<u64>(loc0, 0x0);
                u64 v22 = At<u64>(loc0, 0x8);
                u64 v23 = At<u64>(loc0, 0x10);
                u64 v24 = At<u64>(loc0, 0x18);
                m75 = __builtin_bit_cast(f32, (u32)v23);
                m76 = __builtin_bit_cast(f32, (u32)v21);
                m79 = m73;
            }
            m81 = m75;
            m82 = m76;
            m85 = m79;
        }
        m87 = m81;
        m88 = m82;
        m91 = m85;
    }
    f32 t113 = m87 * m87;
    f32 t114 = __builtin_elementwise_fma(m88, m88, t113);
    f32 t115 = __builtin_elementwise_fma(t108, t108, t114);
    f32 m94;
    if (!(t115 > 0.0f)) {
        m94 = 0.0f;
    } else {
        v4f t116 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v25 = G_71013BF2E0;
        v4f t117 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0), t116, 0);
        v4f t118 = vcombine_f32(vget_low_f32(vmaxq_f32(t117, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t119 = vcombine_f32(vrsqrte_f32(vget_low_f32(t118)), vdup_n_f32(0));
        v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t119)), vdup_n_f32(0));
        v4f t121 = vcombine_f32(vrsqrts_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
        v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t121)), vdup_n_f32(0));
        v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
        v4f t124 = vcombine_f32(vrsqrts_f32(vget_low_f32(t118), vget_low_f32(t123)), vdup_n_f32(0));
        v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
        f32 t126 = t115 * vgetq_lane_f32(t125, 0);
        m94 = t126;
    }
    f32 m125;
    f32 m121;
    f32 m122;
    if (!(m94 > m91)) {
        m125 = t108;
        m121 = m87;
        m122 = m88;
    } else {
        u32 t127 = __builtin_bit_cast(u32, m87);
        v4f m116;
        f32 m118;
        f32 m117;
        if ((u32)(0x7F800000u & (u32)~t127) == 0) {
            m116 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m118 = 0.0f;
            m117 = 0.0f;
        } else {
            u32 t128 = __builtin_bit_cast(u32, m88);
            v4f m109;
            f32 m111;
            f32 m110;
            if ((u32)(0x7F800000u & (u32)~t128) == 0) {
                m109 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m111 = 0.0f;
                m110 = 0.0f;
            } else {
                u32 t129 = __builtin_bit_cast(u32, t108);
                v4f m104;
                f32 m106;
                f32 m105;
                if ((u32)(0x7F800000u & (u32)~t129) == 0) {
                    m104 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m106 = 0.0f;
                    m105 = 0.0f;
                } else {
                    f32 t130 = m88 * m88;
                    f32 t131 = __builtin_elementwise_fma(m87, m87, t130);
                    f32 v26 = G_71013BE960;
                    f32 t132 = __builtin_elementwise_fma(t108, t108, t131);
                    v4f m99;
                    f32 m101;
                    f32 m100;
                    if (!(t132 >= v26)) {
                        m99 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m101 = 0.0f;
                        m100 = 0.0f;
                    } else {
                        v4f t133 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m88, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m87, vdupq_n_f32(0), 0), 1);
                        f64 t134 = __builtin_bit_cast(f64, (u64)t129);
                        v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
                        v4f t136 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t134, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t133), 1));
                        v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t134, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t134, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t138 = vcombine_f32(vget_low_f32(vaddq_f32(t137, t135)), vdup_n_f32(0));
                        v4f t139 = vcombine_f32(vpadd_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
                        v4f t140 = vcombine_f32(vrsqrte_f32(vget_low_f32(t139)), vdup_n_f32(0));
                        v4f t141 = vcombine_f32(vmul_f32(vget_low_f32(t140), vget_low_f32(t140)), vdup_n_f32(0));
                        v4f t142 = vcombine_f32(vrsqrts_f32(vget_low_f32(t139), vget_low_f32(t141)), vdup_n_f32(0));
                        v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(t140), vget_low_f32(t142)), vdup_n_f32(0));
                        v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t143)), vdup_n_f32(0));
                        v4f t145 = vcombine_f32(vrsqrts_f32(vget_low_f32(t139), vget_low_f32(t144)), vdup_n_f32(0));
                        v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t145)), vdup_n_f32(0));
                        v4f t147 = vmulxq_laneq_f32(t136, t146, 0);
                        f32 t148 = vgetq_lane_f32(t147, 2);
                        f32 t149 = vgetq_lane_f32(t147, 1);
                        m99 = t147;
                        m101 = t149;
                        m100 = t148;
                    }
                    m104 = m99;
                    m106 = m101;
                    m105 = m100;
                }
                m109 = m104;
                m111 = m106;
                m110 = m105;
            }
            m116 = m109;
            m118 = m111;
            m117 = m110;
        }
        f32 t150 = m91 * vgetq_lane_f32(m116, 0);
        f32 t151 = m91 * m118;
        f32 t152 = m91 * m117;
        m125 = t152;
        m121 = t150;
        m122 = t151;
    }
    return {m121, m122, m125};
}
