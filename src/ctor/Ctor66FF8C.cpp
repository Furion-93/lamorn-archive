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
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570");
f32 Fn_asinf(f32) __asm__("asinf");

struct Obj66FF8C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x30];
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
};

Floats4f Fn_710066FF8C(Obj66FF8C* self, u8* a1, u8* a2) __asm__("Fn_710066FF8C");

// 0x710066FF8C
Floats4f Fn_710066FF8C(Obj66FF8C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>(a1, 0x0);
    At<u32>(frame, 0x5C) = 0x0;
    f32 v2 = At<f32>((void*)v0, 0x88);
    At<u32>(frame, 0x54) = 0x0;
    At<u32>(frame, 0x58) = v1;
    new ((frame + 0x24)) Result(Fn_71001F3570((frame + 0x54), G_71013BFA7C));
    f32 v3 = At<f32>(frame, 0x2C);
    f32 v4 = At<f32>(frame, 0x3C);
    At<u32>(frame, 0x5C) = 0x0;
    f32 t0 = v2 * v3;
    f32 v5 = At<f32>(frame, 0x4C);
    u32 v6 = At<u32>(a1, 0x0);
    f32 v7 = self->mUnk50;
    f32 v8 = self->mUnk48;
    f32 v9 = self->mUnk4C;
    At<u32>(frame, 0x54) = 0x0;
    At<u32>(frame, 0x58) = v6;
    f32 t1 = v2 * v4;
    f32 t2 = v2 * v5;
    new ((frame + 0x24)) Result(Fn_71001F3570((frame + 0x54), G_71013BFA7C));
    f32 v10 = At<f32>(frame, 0x3C);
    f32 v11 = At<f32>(frame, 0x4C);
    f32 v12 = At<f32>(frame, 0x2C);
    f32 t3 = v10 * 0.0f;
    f32 t4 = t3 - v11;
    u32 t5 = __builtin_bit_cast(u32, t4);
    v4f m22;
    f32 m18;
    f32 m19;
    if ((u32)(0x7F800000u & (u32)~t5) == 0) {
        m22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m18 = 0.0f;
        m19 = 0.0f;
    } else {
        f32 t6 = v11 * 0.0f;
        f32 t7 = __builtin_elementwise_fma(-(v12), 0.0f, t6);
        u32 t8 = __builtin_bit_cast(u32, t7);
        v4f m16;
        f32 m12;
        f32 m13;
        if ((u32)(0x7F800000u & (u32)~t8) == 0) {
            m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m12 = 0.0f;
            m13 = 0.0f;
        } else {
            f32 t9 = __builtin_elementwise_fma(-(v10), 0.0f, v12);
            u32 t10 = __builtin_bit_cast(u32, t9);
            v4f m11;
            f32 m6;
            f32 m7;
            if ((u32)(0x7F800000u & (u32)~t10) == 0) {
                m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m6 = 0.0f;
                m7 = 0.0f;
            } else {
                f32 t11 = t7 * t7;
                f32 t12 = __builtin_elementwise_fma(t4, t4, t11);
                f32 v13 = At<f32>(G_71013BE960, 0);
                f32 t13 = __builtin_elementwise_fma(t9, t9, t12);
                v4f m5;
                f32 m0;
                f32 m1;
                if (!(t13 >= v13)) {
                    m5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m0 = 0.0f;
                    m1 = 0.0f;
                } else {
                    v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 1);
                    f64 t15 = __builtin_bit_cast(f64, (u64)t10);
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t17 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t14), 1));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vget_low_f32(vaddq_f32(t18, t16)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vpadd_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vrsqrte_f32(vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vmulxq_laneq_f32(t17, t27, 0);
                    f32 t29 = vgetq_lane_f32(t28, 2);
                    f32 t30 = vgetq_lane_f32(t28, 1);
                    m5 = t28;
                    m0 = t30;
                    m1 = t29;
                }
                m11 = m5;
                m6 = m0;
                m7 = m1;
            }
            m16 = m11;
            m12 = m6;
            m13 = m7;
        }
        m22 = m16;
        m18 = m12;
        m19 = m13;
    }
    u32 t31 = __builtin_bit_cast(u32, vgetq_lane_f32(m22, 0));
    f32 t32 = t0 + v8;
    f32 t33 = t1 + v9;
    f32 t34 = t2 + v7;
    f32 m42;
    v4f m40;
    f32 m41;
    if ((u32)(0x7F800000u & (u32)~t31) == 0) {
        m42 = 0.0f;  // cold
        m40 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m41 = 0.0f;  // cold
    } else {
        u32 t35 = __builtin_bit_cast(u32, m18);
        f32 m36;
        v4f m34;
        f32 m35;
        if ((u32)(0x7F800000u & (u32)~t35) == 0) {
            m36 = 0.0f;  // warm 1
            m34 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
            m35 = 0.0f;  // warm 1
        } else {
            u32 t36 = __builtin_bit_cast(u32, m19);
            f32 m31;
            v4f m29;
            f32 m30;
            if ((u32)(0x7F800000u & (u32)~t36) == 0) {
                m31 = 0.0f;  // warm 2
                m29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 2
                m30 = 0.0f;  // warm 2
            } else {
                f32 t37 = m18 * m18;
                f32 t38 = __builtin_elementwise_fma(vgetq_lane_f32(m22, 0), vgetq_lane_f32(m22, 0), t37);
                f32 v14 = At<f32>(G_71013BE960, 0);
                f32 t39 = __builtin_elementwise_fma(m19, m19, t38);
                f32 m26;
                v4f m24;
                f32 m25;
                if (!(t39 >= v14)) {
                    m26 = 0.0f;
                    m24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m25 = 0.0f;
                } else {
                    v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m18, vdupq_n_f32(0), 0), 0), m22, 1);
                    f64 t41 = __builtin_bit_cast(f64, (u64)t36);
                    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                    v4f t43 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t40), 1));
                    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t45 = vcombine_f32(vget_low_f32(vaddq_f32(t44, t42)), vdup_n_f32(0));
                    v4f t46 = vcombine_f32(vpadd_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                    v4f t47 = vcombine_f32(vrsqrte_f32(vget_low_f32(t46)), vdup_n_f32(0));
                    v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                    v4f t49 = vcombine_f32(vrsqrts_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
                    v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                    v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                    v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t46), vget_low_f32(t51)), vdup_n_f32(0));
                    v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                    v4f t54 = vmulxq_laneq_f32(t43, t53, 0);
                    f32 t55 = vgetq_lane_f32(t54, 2);
                    f32 t56 = vgetq_lane_f32(t54, 1);
                    m26 = t56;
                    m24 = t54;
                    m25 = t55;
                }
                m31 = m26;
                m29 = m24;
                m30 = m25;
            }
            m36 = m31;
            m34 = m29;
            m35 = m30;
        }
        m42 = m36;
        m40 = m34;
        m41 = m35;
    }
    f32 v15 = At<f32>(a2, 0x0);
    f32 v16 = At<f32>(a2, 0x4);
    f32 t57 = -(v10);
    f32 v17 = At<f32>(a2, 0x8);
    f32 t58 = -(v12);
    f32 t59 = -(v11);
    f32 t60 = v16 - t33;
    f32 t61 = v15 - t32;
    f32 t62 = v17 - t34;
    f32 t63 = m42 * t60;
    f32 t64 = __builtin_elementwise_fma(t61, vgetq_lane_f32(m40, 0), t63);
    f32 t65 = __builtin_elementwise_fma(t62, m41, t64);
    f32 t66 = vgetq_lane_f32(m40, 0) * t65;
    f32 t67 = m42 * t65;
    f32 t68 = m41 * t65;
    f32 t69 = t61 - t66;
    f32 t70 = t60 - t67;
    f32 t71 = t62 - t68;
    u32 t72 = __builtin_bit_cast(u32, t69);
    f32 m60;
    if ((u32)(0x7F800000u & (u32)~t72) == 0) {
        m60 = 0.0f;
    } else {
        u32 t73 = __builtin_bit_cast(u32, t70);
        f32 m54;
        if ((u32)(0x7F800000u & (u32)~t73) == 0) {
            m54 = 0.0f;
        } else {
            u32 t74 = __builtin_bit_cast(u32, t71);
            f32 m50;
            if ((u32)(0x7F800000u & (u32)~t74) == 0) {
                m50 = 0.0f;
            } else {
                f32 t75 = t70 * t70;
                f32 t76 = __builtin_elementwise_fma(t69, t69, t75);
                f32 v18 = At<f32>(G_71013BE960, 0);
                f32 t77 = __builtin_elementwise_fma(t71, t71, t76);
                f32 m46;
                if (!(t77 >= v18)) {
                    m46 = 0.0f;
                } else {
                    f64 t78 = __builtin_bit_cast(f64, (u64)t74);
                    v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 1);
                    v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
                    v4f t81 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t79), 1));
                    v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t83 = vcombine_f32(vget_low_f32(vaddq_f32(t82, t80)), vdup_n_f32(0));
                    v4f t84 = vcombine_f32(vpadd_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
                    v4f t85 = vcombine_f32(vrsqrte_f32(vget_low_f32(t84)), vdup_n_f32(0));
                    v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
                    v4f t87 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
                    v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
                    v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
                    v4f t90 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t89)), vdup_n_f32(0));
                    v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t90)), vdup_n_f32(0));
                    v4f t92 = vmulxq_laneq_f32(t81, t91, 0);
                    f32 t93 = vgetq_lane_f32(t92, 1);
                    m46 = t93;
                }
                m50 = m46;
            }
            m54 = m50;
        }
        m60 = m54;
    }
    f32 t94 = -(m60);
    f32 t95 = m60 + -1.0f;
    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t70);
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t69);
    At<u64>(frame, 0x18) = 0x0;
    f32 t96 = (t95 >= 0.0f) ? -1.0f : t94;
    f32 t97 = t96 + -1.0f;
    f32 t98 = (t97 >= 0.0f) ? 1.0f : t96;
    f32 r2 = Fn_asinf(t98);
    f32 v19 = At<f32>(G_71013BE8F4, 0);
    f32 t99 = v19 - r2;
    f32 t100 = (t99 >= 0.0f) ? v19 : r2;
    f32 t101 = t100 + v19;
    f32 v20 = At<f32>(G_71013BE4D4, 0);
    f32 t102 = t100 * v20;
    f32 t103 = (t101 >= 0.0f) ? 90.0f : t102;
    f32 t104 = -90.0f - t103;
    f32 t105 = (t104 >= 0.0f) ? -90.0f : t103;
    f32 t106 = t105 + -90.0f;
    f32 v21 = At<f32>(G_71013BEF24, 0);
    f32 t107 = t105 * v21;
    f32 v22 = At<f32>(G_71013BE9B0, 0);
    f32 t108 = (t106 >= 0.0f) ? v22 : t107;
    u64 v23 = At<u64>(frame, 0x0);
    u64 v24 = At<u64>(frame, 0x8);
    u64 v25 = At<u64>(frame, 0x10);
    u64 v26 = At<u64>(frame, 0x18);
    f32 t109 = __builtin_bit_cast(f32, (u32)v23) * t57;
    f32 t110 = __builtin_elementwise_fma(t58, __builtin_bit_cast(f32, (u32)v25), t109);
    f32 t111 = __builtin_elementwise_fma(t59, t71, t110);
    f32 m66;
    f32 m67;
    f32 m68;
    if (t111 < 0.0f) {
        f32 t112 = t108 * v20;  // warm 3
        f32 t113 = 90.0f - t112;  // warm 3
        f32 t114 = t113 + 90.0f;  // warm 3
        f32 t115 = t112 + -90.0f;  // warm 3
        f32 t116 = t115 + -90.0f;  // warm 3
        f32 t117 = t116;  // warm 3
        if (!((!(t108 >= 0.0f))))  // cold
            t117 = t114;  // cold
        f32 t118 = t117 * v21;  // warm 3
        m66 = t118;  // warm 3
        m67 = t116;  // warm 3
        m68 = t114;  // warm 3
    } else {
        m66 = t108;
        m67 = v20;
        m68 = t111;
    }
    return {m66, m67, v21, m68};
}
