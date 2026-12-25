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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE8F4 __asm__("g_71013BE8F4");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BE9B0 __asm__("g_71013BE9B0");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570") NOCAPTURE;
f32 Fn_asinf(f32) __asm__("asinf");

struct Obj6AE7E0 {
    u8 mPad0[0x18];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mPad24[0xC];
    u32 mUnk30;  // 0x30
};

Floats4f Fn_71006AE7E0(Obj6AE7E0* self, u8* a1) __asm__("Fn_71006AE7E0");

// 0x71006AE7E0
Floats4f Fn_71006AE7E0(Obj6AE7E0* self, u8* a1) {
    alignas(16) u8 loc0[0x24];
    alignas(4) u8 loc24[0x3C];
    u32 v0 = self->mUnk30;
    At<u32>(loc24, 0x38) = 0x0;
    At<u32>(loc24, 0x30) = 0x0;
    At<u32>(loc24, 0x34) = v0;
    new ((loc24 + 0x0)) Result(Fn_71001F3570((loc24 + 0x30), G_71013BFA7C));
    f32 v1 = At<f32>(loc24, 0x18);
    f32 v2 = At<f32>(loc24, 0x28);
    f32 v3 = At<f32>(loc24, 0x8);
    f32 t0 = v1 * 0.0f;
    f32 t1 = t0 - v2;
    u32 t2 = __builtin_bit_cast(u32, t1);
    v4f m13;
    f32 m14;
    f32 m16;
    if ((u32)(0x7F800000u & (u32)~t2) == 0) {
        m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m14 = 0.0f;
        m16 = 0.0f;
    } else {
        f32 t3 = v2 * 0.0f;
        f32 t4 = __builtin_elementwise_fma(-(v3), 0.0f, t3);
        u32 t5 = __builtin_bit_cast(u32, t4);
        v4f m8;
        f32 m9;
        f32 m11;
        if ((u32)(0x7F800000u & (u32)~t5) == 0) {
            m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m9 = 0.0f;
            m11 = 0.0f;
        } else {
            f32 t6 = __builtin_elementwise_fma(-(v1), 0.0f, v3);
            u32 t7 = __builtin_bit_cast(u32, t6);
            v4f m4;
            f32 m5;
            f32 m7;
            if ((u32)(0x7F800000u & (u32)~t7) == 0) {
                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m5 = 0.0f;
                m7 = 0.0f;
            } else {
                f32 t8 = t4 * t4;
                f32 t9 = __builtin_elementwise_fma(t1, t1, t8);
                f32 v4 = G_71013BE960;
                f32 t10 = __builtin_elementwise_fma(t6, t6, t9);
                v4f m0;
                f32 m1;
                f32 m3;
                if (!(t10 >= v4)) {
                    m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m1 = 0.0f;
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
                    m1 = t27;
                    m3 = t26;
                }
                m4 = m0;
                m5 = m1;
                m7 = m3;
            }
            m8 = m4;
            m9 = m5;
            m11 = m7;
        }
        m13 = m8;
        m14 = m9;
        m16 = m11;
    }
    u32 t28 = __builtin_bit_cast(u32, vgetq_lane_f32(m13, 0));
    f32 m33;
    v4f m36;
    f32 m37;
    if ((u32)(0x7F800000u & (u32)~t28) == 0) {
        m33 = 0.0f;
        m36 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m37 = 0.0f;
    } else {
        u32 t29 = __builtin_bit_cast(u32, m14);
        f32 m27;
        v4f m30;
        f32 m31;
        if ((u32)(0x7F800000u & (u32)~t29) == 0) {
            m27 = 0.0f;
            m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m31 = 0.0f;
        } else {
            u32 t30 = __builtin_bit_cast(u32, m16);
            f32 m22;
            v4f m25;
            f32 m26;
            if ((u32)(0x7F800000u & (u32)~t30) == 0) {
                m22 = 0.0f;
                m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m26 = 0.0f;
            } else {
                f32 t31 = m14 * m14;
                f32 t32 = __builtin_elementwise_fma(vgetq_lane_f32(m13, 0), vgetq_lane_f32(m13, 0), t31);
                f32 t33 = __builtin_elementwise_fma(m16, m16, t32);
                f32 v5 = G_71013BE960;
                f32 m17;
                v4f m20;
                f32 m21;
                if (!(t33 >= v5)) {
                    m17 = 0.0f;
                    m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m21 = 0.0f;
                } else {
                    v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m14, vdupq_n_f32(0), 0), 0), m13, 1);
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
                    m17 = t50;
                    m20 = t48;
                    m21 = t49;
                }
                m22 = m17;
                m25 = m20;
                m26 = m21;
            }
            m27 = m22;
            m30 = m25;
            m31 = m26;
        }
        m33 = m27;
        m36 = m30;
        m37 = m31;
    }
    f32 t51 = -(v3);
    f32 t52 = -(v1);
    f32 t53 = -(v2);
    f32 v6 = self->mUnk18;
    f32 v7 = self->mUnk1C;
    f32 v8 = At<f32>(a1, 0x0);
    f32 v9 = At<f32>(a1, 0x4);
    f32 t54 = v9 - v7;
    f32 v10 = At<f32>(a1, 0x8);
    f32 t55 = v8 - v6;
    f32 v11 = self->mUnk20;
    f32 t56 = v10 - v11;
    f32 t57 = m33 * t54;
    f32 t58 = __builtin_elementwise_fma(t55, vgetq_lane_f32(m36, 0), t57);
    f32 t59 = __builtin_elementwise_fma(t56, m37, t58);
    f32 t60 = vgetq_lane_f32(m36, 0) * t59;
    f32 t61 = m33 * t59;
    f32 t62 = m37 * t59;
    f32 t63 = t55 - t60;
    f32 t64 = t54 - t61;
    f32 t65 = t56 - t62;
    u32 t66 = __builtin_bit_cast(u32, t63);
    f32 m54;
    if ((u32)(0x7F800000u & (u32)~t66) == 0) {
        m54 = 0.0f;
    } else {
        u32 t67 = __builtin_bit_cast(u32, t64);
        f32 m48;
        if ((u32)(0x7F800000u & (u32)~t67) == 0) {
            m48 = 0.0f;
        } else {
            u32 t68 = __builtin_bit_cast(u32, t65);
            f32 m44;
            if ((u32)(0x7F800000u & (u32)~t68) == 0) {
                m44 = 0.0f;
            } else {
                f32 t69 = t64 * t64;
                f32 t70 = __builtin_elementwise_fma(t63, t63, t69);
                f32 v12 = G_71013BE960;
                f32 t71 = __builtin_elementwise_fma(t65, t65, t70);
                f32 m40;
                if (!(t71 >= v12)) {
                    m40 = 0.0f;
                } else {
                    f64 t72 = __builtin_bit_cast(f64, (u64)t68);
                    v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t63, vdupq_n_f32(0), 0), 1);
                    v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
                    v4f t75 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t72, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t73), 1));
                    v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t72, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t72, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t77 = vcombine_f32(vget_low_f32(vaddq_f32(t76, t74)), vdup_n_f32(0));
                    v4f t78 = vcombine_f32(vpadd_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
                    v4f t79 = vcombine_f32(vrsqrte_f32(vget_low_f32(t78)), vdup_n_f32(0));
                    v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
                    v4f t81 = vcombine_f32(vrsqrts_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
                    v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t81)), vdup_n_f32(0));
                    v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
                    v4f t84 = vcombine_f32(vrsqrts_f32(vget_low_f32(t78), vget_low_f32(t83)), vdup_n_f32(0));
                    v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t84)), vdup_n_f32(0));
                    v4f t86 = vmulxq_laneq_f32(t75, t85, 0);
                    f32 t87 = vgetq_lane_f32(t86, 1);
                    m40 = t87;
                }
                m44 = m40;
            }
            m48 = m44;
        }
        m54 = m48;
    }
    f32 t88 = -(m54);
    f32 t89 = m54 + -1.0f;
    At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t64);
    At<u64>(loc0, 0x8) = 0x0;
    At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, t63);
    At<u64>(loc0, 0x18) = 0x0;
    f32 t90 = (t89 >= 0.0f) ? -1.0f : t88;
    f32 t91 = t90 + -1.0f;
    f32 t92 = (t91 >= 0.0f) ? 1.0f : t90;
    f32 r1 = Fn_asinf(t92);
    f32 v13 = G_71013BE8F4;
    f32 t93 = v13 - r1;
    f32 t94 = (t93 >= 0.0f) ? v13 : r1;
    f32 t95 = t94 + v13;
    f32 v14 = G_71013BE4D4;
    f32 t96 = t94 * v14;
    f32 t97 = (t95 >= 0.0f) ? 90.0f : t96;
    f32 t98 = -90.0f - t97;
    f32 t99 = (t98 >= 0.0f) ? -90.0f : t97;
    f32 t100 = t99 + -90.0f;
    f32 v15 = G_71013BEF24;
    f32 t101 = t99 * v15;
    f32 v16 = G_71013BE9B0;
    f32 t102 = (t100 >= 0.0f) ? v16 : t101;
    u64 v17 = At<u64>(loc0, 0x0);
    u64 v18 = At<u64>(loc0, 0x8);
    u64 v19 = At<u64>(loc0, 0x10);
    u64 v20 = At<u64>(loc0, 0x18);
    f32 t103 = __builtin_bit_cast(f32, (u32)v17) * t52;
    f32 t104 = __builtin_elementwise_fma(t51, __builtin_bit_cast(f32, (u32)v19), t103);
    f32 t105 = __builtin_elementwise_fma(t53, t65, t104);
    f32 m60;
    f32 m61;
    f32 m62;
    if (t105 < 0.0f) {
        f32 t106 = t102 * v14;
        f32 t107 = t106 + -90.0f;
        f32 t108 = t107 + -90.0f;
        f32 t109 = 90.0f - t106;
        f32 t110 = t109 + 90.0f;
        f32 t111 = (!(t102 >= 0.0f)) ? t108 : t110;
        f32 t112 = t111 * v15;
        m60 = t112;
        m61 = t110;
        m62 = 90.0f;
    } else {
        m60 = t102;
        m61 = v14;
        m62 = t105;
    }
    return {m60, m61, v15, m62};
}
