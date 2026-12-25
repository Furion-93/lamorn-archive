// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570") NOCAPTURE;
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj670370 {
    u8 mData[1];
};

Floats4f Init670370(Obj670370* self, u8* a1, u8* a2);

// 0x7100670370
Floats4f Init670370(Obj670370* self, u8* a1, u8* a2) {
    alignas(16) u8 loc0[0x14];
    alignas(4) u8 loc14[0x3C];
    At<u32>(loc14, 0x30) = 0x0;
    At<u32>(loc14, 0x34) = (u32)(u64)(u64)self;
    At<u32>(loc14, 0x38) = 0x0;
    new ((loc14 + 0x0)) Result(Fn_71001F3570((loc14 + 0x30), G_71013BFA7C));
    f32 v0 = At<f32>(loc14, 0x18);
    f32 v1 = At<f32>(loc14, 0x28);
    f32 t0 = v0 * 0.0f;
    f32 t1 = t0 - v1;
    u32 t2 = __builtin_bit_cast(u32, t1);
    v4f m14;
    f32 m16;
    f32 m17;
    if ((u32)(0x7F800000u & (u32)~t2) == 0) {
        m14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m16 = 0.0f;
        m17 = 0.0f;
    } else {
        f32 v2 = At<f32>(loc14, 0x8);
        f32 t3 = v1 * 0.0f;
        f32 t4 = __builtin_elementwise_fma(-(v2), 0.0f, t3);
        u32 t5 = __builtin_bit_cast(u32, t4);
        v4f m8;
        f32 m10;
        f32 m11;
        if ((u32)(0x7F800000u & (u32)~t5) == 0) {
            m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m10 = 0.0f;
            m11 = 0.0f;
        } else {
            f32 t6 = __builtin_elementwise_fma(-(v0), 0.0f, v2);
            u32 t7 = __builtin_bit_cast(u32, t6);
            v4f m4;
            f32 m6;
            f32 m7;
            if ((u32)(0x7F800000u & (u32)~t7) == 0) {
                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m6 = 0.0f;
                m7 = 0.0f;
            } else {
                f32 t8 = t4 * t4;
                f32 t9 = __builtin_elementwise_fma(t1, t1, t8);
                f32 v3 = G_71013BE960;
                f32 t10 = __builtin_elementwise_fma(t6, t6, t9);
                v4f m0;
                f32 m2;
                f32 m3;
                if (!(t10 >= v3)) {
                    m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m2 = 0.0f;
                    m3 = 0.0f;
                } else {
                    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 1);
                    f64 t12 = __builtin_bit_cast(f64, (u64)t7);
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t11), 1));
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vget_low_f32(vaddq_f32(t15, t13)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vpadd_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vmulxq_laneq_f32(t14, t24, 0);
                    f32 t26 = vgetq_lane_f32(t25, 2);
                    f32 t27 = vgetq_lane_f32(t25, 1);
                    m0 = t25;
                    m2 = t27;
                    m3 = t26;
                }
                m4 = m0;
                m6 = m2;
                m7 = m3;
            }
            m8 = m4;
            m10 = m6;
            m11 = m7;
        }
        m14 = m8;
        m16 = m10;
        m17 = m11;
    }
    u32 t28 = __builtin_bit_cast(u32, vgetq_lane_f32(m14, 0));
    f32 m47;
    v4f m45;
    f32 m48;
    if ((u32)(0x7F800000u & (u32)~t28) == 0) {
        m47 = 0.0f;  // cold
        m45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m48 = 0.0f;  // cold
    } else {
        u32 t29 = __builtin_bit_cast(u32, m16);
        f32 m39;
        v4f m37;
        f32 m40;
        if ((u32)(0x7F800000u & (u32)~t29) == 0) {
            m39 = 0.0f;  // cold
            m37 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m40 = 0.0f;  // cold
        } else {
            u32 t30 = __builtin_bit_cast(u32, m17);
            f32 m32;
            v4f m30;
            f32 m33;
            if ((u32)(0x7F800000u & (u32)~t30) == 0) {
                m32 = 0.0f;  // cold
                m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m33 = 0.0f;  // cold
            } else {
                f32 t31 = m16 * m16;
                f32 t32 = __builtin_elementwise_fma(vgetq_lane_f32(m14, 0), vgetq_lane_f32(m14, 0), t31);
                f32 t33 = __builtin_elementwise_fma(m17, m17, t32);
                f32 v4 = G_71013BE960;
                f32 m25;
                v4f m23;
                f32 m26;
                if (!(t33 >= v4)) {
                    m25 = 0.0f;
                    m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m26 = 0.0f;
                } else {
                    v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m16, vdupq_n_f32(0), 0), 0), m14, 1);
                    f64 t35 = __builtin_bit_cast(f64, (u64)t30);
                    v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                    v4f t37 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t34), 1));
                    v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t38, t36)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vrsqrte_f32(vget_low_f32(t40)), vdup_n_f32(0));
                    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                    v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                    v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                    v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t45)), vdup_n_f32(0));
                    v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                    v4f t48 = vmulxq_laneq_f32(t37, t47, 0);
                    f32 t49 = vgetq_lane_f32(t48, 2);
                    f32 t50 = vgetq_lane_f32(t48, 1);
                    m25 = t50;
                    m23 = t48;
                    m26 = t49;
                }
                m32 = m25;
                m30 = m23;
                m33 = m26;
            }
            m39 = m32;
            m37 = m30;
            m40 = m33;
        }
        m47 = m39;
        m45 = m37;
        m48 = m40;
    }
    f32 v5 = At<f32>(a1, 0x0);
    f32 v6 = At<f32>(a1, 0x4);
    v4f t51 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v7 = At<f32>(a2, 0x0);
    f32 v8 = At<f32>(a2, 0x4);
    f32 v9 = At<f32>(a1, 0x8);
    f32 t52 = v8 - v6;
    f32 v10 = At<f32>(a2, 0x8);
    f32 t53 = v7 - v5;
    f32 t54 = v10 - v9;
    f32 t55 = m47 * t52;
    f32 t56 = __builtin_elementwise_fma(t53, vgetq_lane_f32(m45, 0), t55);
    f32 t57 = __builtin_elementwise_fma(t54, m48, t56);
    f32 t58 = vgetq_lane_f32(m45, 0) * t57;
    f32 t59 = m47 * t57;
    f32 t60 = m48 * t57;
    f32 t61 = t53 - t58;
    f32 t62 = t52 - t59;
    f32 t63 = t54 - t60;
    f32 t64 = t61 * t61;
    f32 t65 = __builtin_elementwise_fma(t62, t62, t64);
    f32 t66 = __builtin_elementwise_fma(t63, t63, t65);
    f32 m51;
    if (!(t66 > 0.0f)) {
        m51 = 0.0f;
    } else {
        f64 v11 = G_71013BF2E0;
        v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), t51, 0);
        v4f t68 = vcombine_f32(vget_low_f32(vmaxq_f32(t67, vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t69 = vcombine_f32(vrsqrte_f32(vget_low_f32(t68)), vdup_n_f32(0));
        v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));
        v4f t71 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
        v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));
        v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
        v4f t74 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t73)), vdup_n_f32(0));
        v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
        f32 t76 = t66 * vgetq_lane_f32(t75, 0);
        m51 = t76;
    }
    f32 t77 = t53 * t53;
    f32 t78 = __builtin_elementwise_fma(t52, t52, t77);
    f32 t79 = __builtin_elementwise_fma(t54, t54, t78);
    v4f m65;
    f32 m62;
    if (!(t79 > 0.0f)) {
        m65 = m45;
        m62 = 0.0f;
    } else {
        v4f m60;
        f32 m57;
        if (!(m51 > 1.1920928955078125e-07f)) {
            m60 = m45;
            m57 = 0.0f;
        } else {
            v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), t51, 0);
            f64 v12 = G_71013BF2E0;
            v4f t81 = vcombine_f32(vget_low_f32(vmaxq_f32(t80, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t82 = vcombine_f32(vrsqrte_f32(vget_low_f32(t81)), vdup_n_f32(0));
            v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
            v4f t84 = vcombine_f32(vrsqrts_f32(vget_low_f32(t81), vget_low_f32(t83)), vdup_n_f32(0));
            v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t84)), vdup_n_f32(0));
            v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
            v4f t87 = vcombine_f32(vrsqrts_f32(vget_low_f32(t81), vget_low_f32(t86)), vdup_n_f32(0));
            v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
            f32 t89 = t79 * vgetq_lane_f32(t88, 0);
            v4f m55;
            f32 m52;
            if (!(t89 > 1.1920928955078125e-07f)) {
                m55 = m45;
                m52 = 0.0f;
            } else {
                f32 t90 = t52 * t62;
                f32 t91 = __builtin_elementwise_fma(t61, t53, t90);
                f32 t92 = m51 * t89;
                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m45), 0);
                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m45), 1);
                f32 t93 = __builtin_elementwise_fma(t63, t54, t91);
                f32 t94 = t93 / t92;
                f32 t95 = -1.0f - t94;
                f32 t96 = (t95 >= 0.0f) ? -1.0f : t94;
                f32 t97 = t96 + -1.0f;
                f32 t98 = (t97 >= 0.0f) ? 1.0f : t96;
                f32 r1 = Fn_acosf(t98);
                u64 v13 = At<u64>(loc0, 0x0);
                u64 v14 = At<u64>(loc0, 0x8);
                m55 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14)));
                m52 = r1;
            }
            m60 = m55;
            m57 = m52;
        }
        m65 = m60;
        m62 = m57;
    }
    f32 t99 = m47 * v8;
    f32 t100 = __builtin_elementwise_fma(vgetq_lane_f32(m65, 0), v7, t99);
    f32 t101 = m47 * v6;
    f32 t102 = __builtin_elementwise_fma(v5, vgetq_lane_f32(m65, 0), t101);
    f32 t103 = -(m62);
    f32 t104 = __builtin_elementwise_fma(m48, v10, t100);
    f32 t105 = __builtin_elementwise_fma(v9, m48, t102);
    f32 t106 = (t104 >= t105) ? m62 : t103;
    return {t106, t104, t105, t103};
}
