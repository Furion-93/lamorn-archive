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
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE5A4 __asm__("g_71013BE5A4");
extern const f32 G_71013BE69C __asm__("g_71013BE69C");
extern const f32 G_71013BE6E4 __asm__("g_71013BE6E4");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C");
extern u8 G_71013BEC34[] __asm__("g_71013BEC34");
extern u8 G_71013BED30[] __asm__("g_71013BED30");
extern u8 G_71013BEE04[] __asm__("g_71013BEE04");
extern u8 G_71013BEF24[] __asm__("g_71013BEF24");
extern u8 G_71013BEF78[] __asm__("g_71013BEF78");
Result Fn_71001B3960(u64, void*) __asm__("Fn_71001B3960");
f32 Fn_cosf(f32) __asm__("cosf");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj540F30 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF48];
    f32 mUnkF70;  // 0xF70
};

u64 Fn_7100540F30(Obj540F30* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_7100540F30");

// 0x7100540F30
u64 Fn_7100540F30(Obj540F30* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk20;
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x8);
    u64 v3 = At<u64>((void*)v2, 0x188);
    u64 m1;
    if (v3 != 0) {
        m1 = (u64)((u64)v3 + 0x18);  // cold
    } else {
        u64 v4 = At<u64>((void*)v2, 0x190);
        u64 t1 = (u64)((v4 == 0x0ull) ? (u64)((u64)v2 + 0x8) : (u64)((u64)v4 + 0x18));
        m1 = t1;
    }
    u32 v5 = At<u32>((void*)m1, 0x0);
    u64 t2 = (u64)((u64)v5 & 0x1FFFFull);
    u64 t3 = (u64)((u64)(u64)a1 + (t2 << 4));
    u64 t4 = (u64)((u8*)t3) + 0x570160ull;
    u64 v6 = At<u64>((void*)t4, 0x0);
    u64 v7 = At<u64>((void*)v0, 0x38);
    u64 v8 = At<u64>((void*)v6, 0x38);
    f32 v9 = At<f32>((void*)v8, 0x8);
    u32 t5 = __builtin_bit_cast(u32, v9);
    v4f m12;
    f32 m11;
    f32 m13;
    if ((u32)(0x7F800000u & (u32)~t5) == 0) {
        m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m11 = 0.0f;  // cold
        m13 = 0.0f;  // cold
    } else {
        f32 v10 = At<f32>((void*)v8, 0x28);
        u32 t6 = __builtin_bit_cast(u32, v10);
        v4f m8;
        f32 m7;
        f32 m9;
        if ((u32)(0x7F800000u & (u32)~t6) == 0) {
            m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m7 = 0.0f;
            m9 = 0.0f;
        } else {
            f32 t7 = __builtin_elementwise_fma(v9, v9, 0.0f);
            f32 v11 = At<f32>(G_71013BE960, 0);
            f32 t8 = __builtin_elementwise_fma(v10, v10, t7);
            v4f m4;
            f32 m3;
            f32 m5;
            if (!(t8 >= v11)) {
                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m3 = 0.0f;
                m5 = 0.0f;
            } else {
                f64 t9 = __builtin_bit_cast(f64, (u64)t6);
                v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t10), 1));
                v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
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
                m4 = t23;
                m3 = t25;
                m5 = t24;
            }
            m8 = m4;
            m7 = m3;
            m9 = m5;
        }
        m12 = m8;
        m11 = m7;
        m13 = m9;
    }
    f32 v12 = At<f32>((void*)v7, 0x8);
    At<f32>(frame, 0x14) = vgetq_lane_f32(m12, 0);
    At<f32>(frame, 0x18) = m11;
    At<f32>(frame, 0x1C) = m13;
    f32 v13 = At<f32>((void*)v7, 0x18);
    f32 v14 = At<f32>((void*)v7, 0x28);
    u64 t26 = (u64)(self) + 0x267Bull;
    u32 v15 = (u32)At<u8>((void*)t26, 0x0);
    v4f m18;
    f32 m17;
    f32 m19;
    if (v15 != 0) {
        At<f32>(frame, 0x14) = v12;  // cold
        At<f32>(frame, 0x18) = v13;  // cold
        At<f32>(frame, 0x1C) = v14;  // cold
        m18 = vsetq_lane_f32(v12, vdupq_n_f32(0), 0);  // cold
        m17 = v13;  // cold
        m19 = v14;  // cold
    } else {
        m18 = m12;
        m17 = m11;
        m19 = m13;
    }
    u64 m213;
    if (!(vgetq_lane_f32(m18, 0) == 0.0f)) {
        goto tail0;
    }
    {
        if (!(m17 == 0.0f)) {
            goto tail0;
        }
        if (!(m19 == 0.0f)) {
            goto tail0;
        }
        m213 = (u64)(u64)self;
        goto tail2;
    }
    tail0:;
    {
        f32 t27 = v13 * m17;
        f32 t28 = __builtin_elementwise_fma(vgetq_lane_f32(m18, 0), v12, t27);
        f32 t29 = __builtin_elementwise_fma(m19, v14, t28);
        u64 m185;
        if (!(t29 > 0.0f)) {
            m185 = (u64)(u64)self;
        } else {
            f32 v16 = self->mUnkF70;
            f32 t30 = v16 * f0;
            f32 v17 = At<f32>(G_71013BEF24, 0);
            f32 t31 = t30 * v17;
            f32 v18 = At<f32>(G_71013BED30, 0);
            void* m160;
            if (t31 > v18) {
                goto tail3;
            }
            {
                f32 t32 = __builtin_fabsf(t31);
                f32 m20;
                if (t32 <= v18) {
                    m20 = t31;
                } else {
                    f32 v19 = At<f32>(G_71013BEE04, 0);
                    f32 v20 = At<f32>(G_71013BEC34, 0);
                    f32 v21 = G_71013BE478;
                    f32 v22 = At<f32>(G_71013BEB2C, 0);
                    f32 t33 = t31 * v19;
                    f32 t34 = __builtin_bit_cast(f32, (u32)(t33 != t33 ? 0 : t33 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t33 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t33));
                    f32 t35 = (f32)__builtin_bit_cast(s32, t34);
                    f32 t36 = __builtin_elementwise_fma(t35, v20, t31);
                    f32 t37 = t36 + v22;
                    f32 t38 = v22 - t36;
                    f32 t39 = t36 + v21;
                    f32 t40 = t36 + v20;
                    f32 t41 = (t38 >= 0.0f) ? t39 : t36;
                    f32 t42 = (t37 >= 0.0f) ? t40 : t41;
                    m20 = t42;
                }
                f32 t43 = m20 * m20;
                f32 v23 = G_71013BE5A4;
                f32 t44 = t29 * t29;
                f32 v24 = G_71013BE69C;
                f32 t45 = __builtin_elementwise_fma(t43, v23, 1.0f);
                f32 t46 = t43 * t43;
                f32 t47 = __builtin_elementwise_fma(t46, v24, t45);
                f32 t48 = t43 * t46;
                f32 v25 = G_71013BE6E4;
                f32 t49 = __builtin_elementwise_fma(t48, v25, t47);
                f32 t50 = t43 * t48;
                f32 v26 = At<f32>(G_71013BEF78, 0);
                f32 t51 = __builtin_elementwise_fma(t50, v26, t49);
                f32 t52 = -(t29 * t29);
                f32 t53 = m17 * m17;
                f32 t54 = __builtin_elementwise_fma(vgetq_lane_f32(m18, 0), vgetq_lane_f32(m18, 0), t53);
                f32 t55 = __builtin_elementwise_fma(m19, m19, t54);
                f32 t56 = (t29 >= 0.0f) ? t44 : t52;
                f32 t57 = t51 * t51;
                f32 t58 = -(t51 * t51);
                f32 t59 = (t51 >= 0.0f) ? t57 : t58;
                f32 t60 = v13 * v13;
                f32 t61 = __builtin_elementwise_fma(v12, v12, t60);
                f32 t62 = __builtin_elementwise_fma(v14, v14, t61);
                f32 t63 = t62 * t59;
                f32 t64 = t55 * t63;
                if (!(!(t56 > t64))) {
                    goto tail3;
                }
                f32 t65 = -(m17 * v14);
                f32 t66 = __builtin_elementwise_fma(v13, m19, t65);
                u32 t67 = __builtin_bit_cast(u32, t66);
                f32 m124;
                f32 m111;
                f32 m112;
                if ((u32)(0x7F800000u & (u32)~t67) == 0) {
                    m124 = v12;
                    m111 = v13;
                    m112 = v14;
                } else {
                    f32 t68 = -(m19 * v12);
                    f32 t69 = __builtin_elementwise_fma(v14, vgetq_lane_f32(m18, 0), t68);
                    u32 t70 = __builtin_bit_cast(u32, t69);
                    f32 m96;
                    f32 m83;
                    f32 m84;
                    if ((u32)(0x7F800000u & (u32)~t70) == 0) {
                        m96 = v12;
                        m83 = v13;
                        m84 = v14;
                    } else {
                        f32 t71 = -(vgetq_lane_f32(m18, 0) * v13);
                        f32 t72 = __builtin_elementwise_fma(v12, m17, t71);
                        u32 t73 = __builtin_bit_cast(u32, t72);
                        f32 m68;
                        f32 m55;
                        f32 m56;
                        if ((u32)(0x7F800000u & (u32)~t73) == 0) {
                            m68 = v12;
                            m55 = v13;
                            m56 = v14;
                        } else {
                            f32 t74 = t69 * t69;
                            f32 t75 = __builtin_elementwise_fma(t66, t66, t74);
                            f32 v27 = At<f32>(G_71013BE960, 0);
                            f32 t76 = __builtin_elementwise_fma(t72, t72, t75);
                            f32 m40;
                            f32 m27;
                            f32 m28;
                            if (!(t76 >= v27)) {
                                m40 = v12;
                                m27 = v13;
                                m28 = v14;
                            } else {
                                v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 1);
                                v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
                                v4f t80 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t78), 0), vreinterpretq_u64_f32(t77), 1));
                                v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
                                v4f t82 = vcombine_f32(vget_low_f32(vaddq_f32(t81, t79)), vdup_n_f32(0));
                                v4f t83 = vcombine_f32(vpadd_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
                                v4f t84 = vcombine_f32(vrsqrte_f32(vget_low_f32(t83)), vdup_n_f32(0));
                                v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
                                v4f t86 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
                                v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
                                v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
                                v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t88)), vdup_n_f32(0));
                                v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
                                f32 t91 = -(v13);
                                v4f t92 = vmulxq_laneq_f32(t80, t90, 0);
                                f32 t93 = t91 * vgetq_lane_f32(t92, 2);
                                f32 t94 = -(v14);
                                f32 t95 = __builtin_elementwise_fma(v14, vgetq_lane_f32(t92, 1), t93);
                                f32 t96 = t94 * vgetq_lane_f32(t92, 0);
                                f32 t97 = -(v12);
                                f32 t98 = t97 * vgetq_lane_f32(t92, 1);
                                f32 t99 = __builtin_elementwise_fma(v13, vgetq_lane_f32(t92, 0), t98);
                                f32 t100 = __builtin_elementwise_fma(v12, vgetq_lane_f32(t92, 2), t96);
                                f32 r0 = Fn_cosf(t31);
                                f32 t101 = v12 * r0;
                                f32 t102 = v13 * r0;
                                f32 t103 = v14 * r0;
                                f32 r1 = Fn_sinf(t31);
                                f32 t104 = r1 * t95;
                                f32 t105 = r1 * t100;
                                f32 t106 = r1 * t99;
                                f32 t107 = t101 + t104;
                                f32 t108 = t102 + t105;
                                f32 t109 = t103 + t106;
                                m40 = t107;
                                m27 = t108;
                                m28 = t109;
                            }
                            m68 = m40;
                            m55 = m27;
                            m56 = m28;
                        }
                        m96 = m68;
                        m83 = m55;
                        m84 = m56;
                    }
                    m124 = m96;
                    m111 = m83;
                    m112 = m84;
                }
                At<f32>(frame, 0x8) = m124;
                At<f32>(frame, 0xC) = m111;
                At<f32>(frame, 0x10) = m112;
                m160 = (frame + 0x8);
                goto tail4;
            }
            tail3:;
            {
                m160 = (frame + 0x14);
            }
            tail4:;
            new ((frame + 0x20)) Result(Fn_71001B3960(v0, m160));
            u64 r3 = Fn_memcpy((u8*)a2 + 0xC, (frame + 0x20), 0x30);
            m185 = r3;
        }
        m213 = m185;
    }
    tail2:;
    return m213;
}
