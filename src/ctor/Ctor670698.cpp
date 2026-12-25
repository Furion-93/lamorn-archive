// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u8 G_71013BE52C[] __asm__("g_71013BE52C") __attribute__((aligned(4)));
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB6C[] __asm__("g_71013BEB6C") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570");
f32 Fn_710066FC7C(u64, u64, u64, u64, void*) __asm__("Fn_710066FC7C");
Floats4f Fn_710066FF8C(u64, void*, void*) __asm__("Fn_710066FF8C");
Floats4f Fn_asinf(f32) __asm__("asinf");

struct Obj670698 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

f32 Init670698(Obj670698* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_Z10Init670698P9Obj670698PhS1_");

// 0x7100670698
f32 Init670698(Obj670698* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 loc4[0x3C];
    u64 v0 = self->mUnk00;
    Floats4f r0 = Fn_710066FF8C(v0, a1, a2);
    u64 xj0_0 = JUNK_X(0);
    f32 v1 = At<f32>(G_71013BE4D4, 0);
    f32 t0 = r0.f0 * v1;
    f32 t1 = __builtin_fabsf(t0);
    f32 m74;
    u64 m84;
    if (t1 > 90.0f) {
        m74 = 1.0f;  // cold
        m84 = xj0_0;  // cold
    } else {
        u64 v2 = self->mUnk08;
        f32 v3 = At<f32>(a2, 0x0);
        f32 v4 = At<f32>(a2, 0x4);
        f32 v5 = At<f32>(a2, 0x8);
        f32 v6 = At<f32>((void*)v2, 0x0);
        f32 v7 = At<f32>((void*)v2, 0x4);
        f32 v8 = At<f32>((void*)v2, 0x8);
        At<u32>(loc4, 0x38) = 0x0;
        u32 v9 = At<u32>(a1, 0x0);
        At<u32>(loc4, 0x30) = 0x0;
        At<u32>(loc4, 0x34) = v9;
        new ((loc4 + 0x0)) Result(Fn_71001F3570((loc4 + 0x30), G_71013BFA7C));
        f32 v10 = At<f32>(loc4, 0x18);
        f32 v11 = At<f32>(loc4, 0x28);
        f32 t2 = v10 * 0.0f;
        f32 t3 = t2 - v11;
        u32 t4 = __builtin_bit_cast(u32, t3);
        v4f m23;
        f32 m24;
        f32 m25;
        if ((u32)(0x7F800000u & (u32)~t4) == 0) {
            m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m24 = 0.0f;
            m25 = 0.0f;
        } else {
            f32 v12 = At<f32>(loc4, 0x8);
            f32 t5 = v11 * 0.0f;
            f32 t6 = __builtin_elementwise_fma(-(v12), 0.0f, t5);
            u32 t7 = __builtin_bit_cast(u32, t6);
            v4f m15;
            f32 m16;
            f32 m17;
            if ((u32)(0x7F800000u & (u32)~t7) == 0) {
                m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m16 = 0.0f;
                m17 = 0.0f;
            } else {
                f32 t8 = __builtin_elementwise_fma(-(v10), 0.0f, v12);
                u32 t9 = __builtin_bit_cast(u32, t8);
                v4f m9;
                f32 m10;
                f32 m11;
                if ((u32)(0x7F800000u & (u32)~t9) == 0) {
                    m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m10 = 0.0f;
                    m11 = 0.0f;
                } else {
                    f32 t10 = t6 * t6;
                    f32 t11 = __builtin_elementwise_fma(t3, t3, t10);
                    f32 v13 = At<f32>(G_71013BE960, 0);
                    f32 t12 = __builtin_elementwise_fma(t8, t8, t11);
                    v4f m3;
                    f32 m4;
                    f32 m5;
                    if (!(t12 >= v13)) {
                        m3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m4 = 0.0f;
                        m5 = 0.0f;
                    } else {
                        v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 1);
                        f64 t14 = __builtin_bit_cast(f64, (u64)t9);
                        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                        v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t13), 1));
                        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t18 = vcombine_f32(vget_low_f32(vaddq_f32(t17, t15)), vdup_n_f32(0));
                        v4f t19 = vcombine_f32(vpadd_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                        v4f t20 = vcombine_f32(vrsqrte_f32(vget_low_f32(t19)), vdup_n_f32(0));
                        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                        v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                        v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                        v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t24)), vdup_n_f32(0));
                        v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                        v4f t27 = vmulxq_laneq_f32(t16, t26, 0);
                        f32 t28 = vgetq_lane_f32(t27, 2);
                        f32 t29 = vgetq_lane_f32(t27, 1);
                        m3 = t27;
                        m4 = t29;
                        m5 = t28;
                    }
                    m9 = m3;
                    m10 = m4;
                    m11 = m5;
                }
                m15 = m9;
                m16 = m10;
                m17 = m11;
            }
            m23 = m15;
            m24 = m16;
            m25 = m17;
        }
        u32 t30 = __builtin_bit_cast(u32, vgetq_lane_f32(m23, 0));
        f32 t31 = v3 - v6;
        f32 t32 = v4 - v7;
        f32 t33 = v5 - v8;
        f32 m36;
        v4f m41;
        f32 m40;
        if ((u32)(0x7F800000u & (u32)~t30) == 0) {
            goto tail0;  // cold
        }
        {
            u32 t34 = __builtin_bit_cast(u32, m24);
            if ((u32)(0x7F800000u & (u32)~t34) == 0) {
                goto tail0;  // cold
            }
            u32 t35 = __builtin_bit_cast(u32, m25);
            if ((u32)(0x7F800000u & (u32)~t35) == 0) {
                goto tail0;  // cold
            }
            f32 t36 = m24 * m24;
            f32 t37 = __builtin_elementwise_fma(vgetq_lane_f32(m23, 0), vgetq_lane_f32(m23, 0), t36);
            f32 v14 = At<f32>(G_71013BE960, 0);
            f32 t38 = __builtin_elementwise_fma(m25, m25, t37);
            f32 m29;
            v4f m33;
            f32 m32;
            if (!(t38 >= v14)) {
                m29 = 0.0f;
                m33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m32 = 0.0f;
            } else {
                v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m24, vdupq_n_f32(0), 0), 0), m23, 1);
                f64 t40 = __builtin_bit_cast(f64, (u64)t35);
                v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                v4f t42 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t40, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t39), 1));
                v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t40, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t40, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t44 = vcombine_f32(vget_low_f32(vaddq_f32(t43, t41)), vdup_n_f32(0));
                v4f t45 = vcombine_f32(vpadd_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                v4f t46 = vcombine_f32(vrsqrte_f32(vget_low_f32(t45)), vdup_n_f32(0));
                v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
                v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
                v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t50)), vdup_n_f32(0));
                v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                v4f t53 = vmulxq_laneq_f32(t42, t52, 0);
                f32 t54 = vgetq_lane_f32(t53, 2);
                f32 t55 = vgetq_lane_f32(t53, 1);
                m29 = t55;
                m33 = t53;
                m32 = t54;
            }
            m36 = m29;
            m41 = m33;
            m40 = m32;
            goto tail2;
        }
        tail0:;
        {
            m36 = 0.0f;
            m41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m40 = 0.0f;
        }
        tail2:;
        f32 t56 = t32 * m36;
        f32 t57 = __builtin_elementwise_fma(t31, vgetq_lane_f32(m41, 0), t56);
        f32 t58 = __builtin_elementwise_fma(t33, m40, t57);
        f32 t59 = vgetq_lane_f32(m41, 0) * t58;
        f32 t60 = t31 - t59;
        u32 t61 = __builtin_bit_cast(u32, t60);
        f32 m67;
        if ((u32)(0x7F800000u & (u32)~t61) == 0) {
            m67 = 0.0f;
        } else {
            f32 t62 = m36 * t58;
            f32 t63 = t32 - t62;
            u32 t64 = __builtin_bit_cast(u32, t63);
            f32 m59;
            if ((u32)(0x7F800000u & (u32)~t64) == 0) {
                m59 = 0.0f;
            } else {
                f32 t65 = m40 * t58;
                f32 t66 = t33 - t65;
                u32 t67 = __builtin_bit_cast(u32, t66);
                f32 m53;
                if ((u32)(0x7F800000u & (u32)~t67) == 0) {
                    m53 = 0.0f;
                } else {
                    f32 t68 = t63 * t63;
                    f32 t69 = __builtin_elementwise_fma(t60, t60, t68);
                    f32 v15 = At<f32>(G_71013BE960, 0);
                    f32 t70 = __builtin_elementwise_fma(t66, t66, t69);
                    f32 m48;
                    if (!(t70 >= v15)) {
                        m48 = 0.0f;
                    } else {
                        v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t63, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 1);
                        f64 t72 = __builtin_bit_cast(f64, (u64)t67);
                        v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t71)), vdup_n_f32(0));
                        v4f t74 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t72, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t71), 1));
                        v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t72, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t72, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t76 = vcombine_f32(vget_low_f32(vaddq_f32(t75, t73)), vdup_n_f32(0));
                        v4f t77 = vcombine_f32(vpadd_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
                        v4f t78 = vcombine_f32(vrsqrte_f32(vget_low_f32(t77)), vdup_n_f32(0));
                        v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
                        v4f t80 = vcombine_f32(vrsqrts_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
                        v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
                        v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t81)), vdup_n_f32(0));
                        v4f t83 = vcombine_f32(vrsqrts_f32(vget_low_f32(t77), vget_low_f32(t82)), vdup_n_f32(0));
                        v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t83)), vdup_n_f32(0));
                        v4f t85 = vmulxq_laneq_f32(t74, t84, 0);
                        f32 t86 = vgetq_lane_f32(t85, 1);
                        m48 = t86;
                    }
                    m53 = m48;
                }
                m59 = m53;
            }
            m67 = m59;
        }
        f32 t87 = -(m67);
        f32 t88 = m67 + -1.0f;
        f32 t89 = (t88 >= 0.0f) ? -1.0f : t87;
        f32 t90 = t89 + -1.0f;
        f32 t91 = (t90 >= 0.0f) ? 1.0f : t89;
        Floats4f r2 = Fn_asinf(t91);
        u64 v16 = self->mUnk10;
        u64 v17 = self->mUnk18;
        f32 v18 = At<f32>(G_71013BE8F4, 0);
        u64 v19 = self->mUnk20;
        f32 t92 = v18 - r2.f0;
        f32 t93 = (t92 >= 0.0f) ? v18 : r2.f0;
        f32 t94 = t93 + v18;
        f32 t95 = t93 * v1;
        f32 r3 = Fn_710066FC7C(v0, v16, v17, v19, a1);
        u64 xj3_0 = JUNK_X(0);
        f32 t96 = r3 * v1;
        u64 v20 = self->mUnk28;
        f32 t97 = (t94 >= 0.0f) ? 90.0f : t95;
        f32 v21 = At<f32>((void*)v20, 0x0);
        f32 t98 = v21 * v1;
        f32 m71;
        if (t97 > 90.0f) {
            f32 t99 = t97 + 90.0f;  // cold
            f32 v22 = At<f32>(G_71013BEB6C, 0);  // cold
            f32 t100 = __builtin_elementwise_fma(t98, v22, t96);  // cold
            f32 t101 = t99 - t100;  // cold
            m71 = t101;  // cold
        } else {
            f32 t102 = t97 - t96;
            f32 v23 = At<f32>(G_71013BE52C, 0);
            f32 t103 = __builtin_elementwise_fma(t98, v23, t102);
            m71 = t103;
        }
        f32 t104 = 0.0f - m71;
        f32 t105 = (t104 >= 0.0f) ? 0.0f : m71;
        m74 = t105;
        m84 = xj3_0;
    }
    return m74;
}

