// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Fn_7100063580(u64, f32, f32, f32, f32) __asm__("Fn_7100063580");
u64 Fn_71001B1EF0(u64, u64, u64) __asm__("Fn_71001B1EF0");
void Fn_71001C0B60(u64, void*, f32, f32, f32, f32) __asm__("Fn_71001C0B60");
f32 Fn_atan2f(f32, f32) __asm__("atan2f");
f32 Fn_cosf(f32) __asm__("cosf");
Floats4f Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_7(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");
f64 Fn_sinf(f32) __asm__("sinf");

struct Obj87F95C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA0];
    u64 mUnkD8;  // 0xD8
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0xFF];
    u64 mUnk1E0;  // 0x1E0
    u8 mPad1E8[0x80];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x50];
    f32 mUnk2BC;  // 0x2BC
    f32 mUnk2C0;  // 0x2C0
    f32 mUnk2C4;  // 0x2C4
    u8 mUnk2C8;  // 0x2C8
};

u64 Fn_710087F95C(Obj87F95C* self, u8* a1, f32 f0) __asm__("Fn_710087F95C");

// 0x710087F95C
u64 Fn_710087F95C(Obj87F95C* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk1E0;
    u64 m147;
    if (v0 == 0) {
        m147 = (u64)(u64)self;
    } else {
        u32 v1 = (u32)self->mUnkE0;
        u64 m140;
        if (v1 == 0) {
            u32 v2 = (u32)At<u8>((void*)v0, 0x48);
            if (((v2 >> 1) & 1) != 0) {
                u32 t0 = (u32)(v2 & 0xFFFFFFFDu);
                At<u8>((void*)v0, 0x48) = (u8)t0;
            }
            m140 = (u64)(u64)self;
        } else {
            u64 v3 = self->mUnkD8;
            u64 m132;
            if (v3 == 0) {
                u32 v4 = (u32)At<u8>((void*)v0, 0x48);
                if (((v4 >> 1) & 1) != 0) {
                    u32 t1 = (u32)(v4 & 0xFFFFFFFDu);
                    At<u8>((void*)v0, 0x48) = (u8)t1;
                }
                m132 = (u64)(u64)self;
            } else {
                u64 v5 = At<u64>((void*)v3, 0x20);
                u64 t2 = (u64)((u64)(u64)self + 0x6F38ull);
                u64 v6 = (u64)(s32)At<u32>((void*)v3, 0x18);
                u64 t3 = (u64)(v5 + (v6 << 4));
                u64 r0 = Fn_71001B1EF0(v5, t3, t2);
                u64 v7 = At<u64>((void*)v3, 0x20);
                u64 v8 = (u64)(s32)At<u32>((void*)v3, 0x18);
                u64 t4 = (u64)(v7 + (v8 << 4));
                u64 v9 = At<u64>((void*)v3, 0x30);
                u64 m123;
                if ((t4 != r0) ? v9 != 0x0ull : 0) {
                    u64 t5 = (u64)((u64)(u64)self + 0x6F9Cull);
                    u32 v10 = At<u32>((void*)t5, 0x0);
                    u32 t6 = (u32)(v10 & 0xFFFFFFFBu);
                    u64 v11 = self->mUnk30;
                    f32 m7;
                    f32 m9;
                    f32 m6;
                    f32 m8;
                    if (t6 != 0x2u) {
                        f32 v12 = At<f32>((void*)v11, 0x3F8);
                        f32 v13 = At<f32>((void*)v11, 0x3FC);
                        f32 m3;
                        f32 m2;
                        if (t6 > 0x2u) {
                            f32 v14 = At<f32>((void*)v11, 0x3A4);
                            f32 v15 = At<f32>((void*)v11, 0x3A0);
                            f32 t7 = v14 - v15;
                            f32 v16 = At<f32>((void*)t5, 0x2C);
                            f32 t8 = v16 - v15;
                            f32 t9 = t8 / t7;
                            f32 t10 = v13 - v12;
                            f32 t11 = __builtin_elementwise_fma(t10, t9, v12);
                            m3 = t11;
                            m2 = 1.0f;
                        } else {
                            f32 v17 = At<f32>((void*)t5, 0x2C);
                            f32 v18 = At<f32>((void*)v11, 0x378);
                            f32 t12 = v17 / v18;
                            f32 v19 = At<f32>((void*)t5, 0x7C);
                            f32 t13 = v12 + t12;
                            m3 = t13;
                            m2 = v19;
                        }
                        m7 = v12;
                        m9 = m3;
                        m6 = v13;
                        m8 = m2;
                    } else {
                        f32 v20 = At<f32>((void*)v11, 0x400);
                        f32 v21 = At<f32>((void*)t5, 0x2C);
                        f32 v22 = At<f32>((void*)v11, 0x378);
                        f32 t14 = v21 / v22;
                        f32 v23 = At<f32>((void*)t5, 0x7C);
                        f32 t15 = v20 + t14;
                        m7 = v20;
                        m9 = t15;
                        m6 = v20;
                        m8 = v23;
                    }
                    f32 t16 = m7 - m9;
                    f32 t17 = (t16 >= 0.0f) ? m7 : m9;
                    f32 t18 = t17 - m6;
                    f32 t19 = (t18 >= 0.0f) ? m6 : t17;
                    f32 v24 = At<f32>((void*)t5, 0x354);
                    f32 t20 = v24 + f0;
                    At<f32>((void*)t5, 0x354) = t20;
                    f32 v25 = At<f32>((void*)v11, 0x404);
                    f32 t21 = t20 / v25;
                    f32 v26 = At<f32>(G_71013BE478, 0);
                    f32 v27 = At<f32>(G_71013BED30, 0);
                    f32 t22 = t21 * v26;
                    f32 t23 = __builtin_fabsf(t22);
                    f32 m12;
                    if (t23 <= v27) {
                        m12 = t22;
                    } else {
                        f32 v28 = At<f32>(G_71013BEE04, 0);
                        f32 v29 = At<f32>(G_71013BEC34, 0);
                        f32 t24 = t22 * v28;
                        f32 t25 = __builtin_bit_cast(f32, (u32)(t24 != t24 ? 0 : t24 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t24 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t24));
                        f32 t26 = (f32)__builtin_bit_cast(s32, t25);
                        f32 t27 = __builtin_elementwise_fma(t26, v29, t22);
                        f32 t28 = t27 + v29;
                        f32 v30 = At<f32>(G_71013BEB2C, 0);
                        f32 t29 = t27 + v26;
                        f32 t30 = t27 + v30;
                        f32 t31 = v30 - t27;
                        f32 t32 = (t31 >= 0.0f) ? t29 : t27;
                        f32 t33 = (t30 >= 0.0f) ? t28 : t32;
                        m12 = t33;
                    }
                    f32 t34 = m12 * m12;
                    f32 v31 = At<f32>(G_71013BEC3C, 0);
                    f32 v32 = At<f32>(G_71013BEF7C, 0);
                    f32 t35 = m12 * v31;
                    f32 t36 = m12 * t34;
                    f32 t37 = __builtin_elementwise_fma(t36, v32, t35);
                    f32 t38 = t34 * t36;
                    f32 v33 = At<f32>(G_71013BE8FC, 0);
                    f32 t39 = __builtin_elementwise_fma(t38, v33, t37);
                    f32 t40 = t34 * t38;
                    f32 v34 = At<f32>(G_71013BE9B4, 0);
                    f32 t41 = __builtin_elementwise_fma(t40, v34, t39);
                    f32 v35 = At<f32>((void*)v11, 0x40C);
                    f32 t42 = t41 + 1.0f;
                    f32 v36 = At<f32>((void*)v11, 0x408);
                    u64 v37 = At<u64>(a1, 0x10);
                    u64 v38 = At<u64>((void*)v37, 0x8);
                    f32 t43 = t42 * 0.5f;
                    f32 t44 = v35 - v36;
                    u64 t45 = (u64)((u8*)v38) + 0x7F5D0ull;
                    u64 v39 = At<u64>((void*)t45, 0x0);
                    u64 v40 = At<u64>((void*)v39, 0x1A0);
                    u64 m26;
                    u64 m25;
                    if (v40 == 0) {
                        m26 = v39;
                        m25 = v39;
                    } else {
                        u32 v41 = At<u32>((void*)v40, 0x98);
                        u32 m24;
                        if (((v41 >> 8) & 1) != 0) {
                            m24 = 0x8;
                        } else {
                            u32 m23;
                            if (((v41 >> 7) & 1) != 0) {
                                m23 = 0x7;
                            } else {
                                u32 m22;
                                if (((v41 >> 6) & 1) != 0) {
                                    m22 = 0x6;
                                } else {
                                    u32 m21;
                                    if (((v41 >> 5) & 1) != 0) {
                                        m21 = 0x5;
                                    } else {
                                        u32 m20;
                                        if (((v41 >> 4) & 1) != 0) {
                                            m20 = 0x4;
                                        } else {
                                            u32 m19;
                                            if (((v41 >> 3) & 1) != 0) {
                                                m19 = 0x3;
                                            } else {
                                                u32 m18;
                                                if (((v41 >> 2) & 1) != 0) {
                                                    m18 = 0x2;
                                                } else {
                                                    u32 m17;
                                                    if (((v41 >> 1) & 1) != 0) {
                                                        m17 = 0x1;
                                                    } else {
                                                        u32 t46 = (u32)(v41 & 0x1u);
                                                        u32 t47 = (u32)(t46 - 0x1u);
                                                        m17 = t47;
                                                    }
                                                    m18 = m17;
                                                }
                                                m19 = m18;
                                            }
                                            m20 = m19;
                                        }
                                        m21 = m20;
                                    }
                                    m22 = m21;
                                }
                                m23 = m22;
                            }
                            m24 = m23;
                        }
                        u32 t48 = (u32)(m24 & ~ (u32)((s32)m24 >> 31));
                        u64 t49 = (u64)((t48 == 0x4u) ? v39 : (u64)((u64)v40 + 0x10));
                        m26 = t49;
                        m25 = (u64)((u64)v40 + 0x10);
                    }
                    f32 t50 = __builtin_elementwise_fma(t44, t43, v36);
                    f32 v42 = At<f32>((void*)m26, 0x0);
                    f32 t51 = v42 * v42;
                    f32 v43 = At<f32>((void*)m26, 0x10);
                    f32 v44 = At<f32>((void*)m26, 0x14);
                    f32 t52 = v43 * v43;
                    f32 v45 = At<f32>((void*)m26, 0x20);
                    f32 v46 = At<f32>((void*)m26, 0x28);
                    f32 t53 = t51 + t52;
                    f32 m28;
                    if (!(t53 > 0.0f)) {
                        m28 = 0.0f;
                    } else {
                        v4f t54 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f64 v47 = At<f64>(G_71013BF2E0, 0);
                        v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), t54, 0);
                        v4f t56 = vcombine_f32(vget_low_f32(vmaxq_f32(t55, vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t57 = vcombine_f32(vrsqrte_f32(vget_low_f32(t56)), vdup_n_f32(0));
                        v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
                        v4f t59 = vcombine_f32(vrsqrts_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
                        v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
                        v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
                        v4f t62 = vcombine_f32(vrsqrts_f32(vget_low_f32(t56), vget_low_f32(t61)), vdup_n_f32(0));
                        v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
                        f32 t64 = t53 * vgetq_lane_f32(t63, 0);
                        m28 = t64;
                    }
                    f32 t65 = t19 * t50;
                    f32 t66 = __builtin_fabsf(m28);
                    At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, t65);
                    At<u64>(frame, 0x48) = 0x0;
                    f32 t67 = -(v45);
                    f32 v48 = At<f32>(G_71013BEEAC, 0);
                    f32 t68 = (t66 < v48) ? v44 : v46;
                    f32 t69 = -(m28);
                    f32 t70 = (t68 < 0.0f) ? t69 : m28;
                    f32 r1 = Fn_atan2f(t67, t70);
                    f64 r2 = Fn_sinf(r1);
                    At<f64>(frame, 0x30) = r2;
                    f32 r3 = Fn_cosf(r1);
                    u64 xj3_0 = JUNK_X(0);
                    u64 v49 = At<u64>(frame, 0x30);
                    u64 v50 = At<u64>(frame, 0x38);
                    f32 v51 = At<f32>((void*)m25, 0xC);
                    f32 v52 = At<f32>((void*)m25, 0x1C);
                    f32 v53 = At<f32>((void*)m25, 0x2C);
                    f32 t71 = -(__builtin_bit_cast(f32, (u32)v49));
                    v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r3, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), 0), t72, 2);
                    v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r3, vdupq_n_f32(0), 0), 0), t74, 2);
                    u32 m32;
                    if (!(m8 > 0.0f)) {
                        m32 = 0x0;
                    } else {
                        m32 = 0x3;
                    }
                    u64 v54 = At<u64>(frame, 0x40);
                    u64 v55 = At<u64>(frame, 0x48);
                    u64 v56 = self->mUnk1E0;
                    v4f t76 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v51, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
                    v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 2);
                    v4f t80 = vmulq_laneq_f32(t77, t72, 0);
                    v4f t81 = vfmaq_f32(t80, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t78);
                    v4f t82 = vmulq_laneq_f32(t77, t74, 0);
                    v4f t83 = vfmaq_f32(t82, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t78);
                    v4f t84 = vfmaq_laneq_f32(t81, t79, t73, 2);
                    v4f t85 = vfmaq_laneq_f32(t83, t79, t75, 2);
                    v4f t86 = vaddq_f32(t76, t84);
                    f32 t87 = __builtin_bit_cast(f32, (u32)v54) * 0.0f;
                    v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t89 = vaddq_f32(t78, t88);
                    v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v52, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t91 = vfmaq_f32(t89, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t79);
                    v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v53, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t93 = vaddq_f32(t92, t85);
                    v4f t94 = vaddq_f32(t91, t90);
                    At<u64>((void*)v56, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t93), 0);
                    At<u64>((void*)v56, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t93), 1);
                    At<u64>((void*)v56, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t86), 0);
                    At<u64>((void*)v56, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t86), 1);
                    At<u64>((void*)v56, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t94), 0);
                    At<u64>((void*)v56, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t94), 1);
                    u64 v57 = self->mUnk1E0;
                    u32 v58 = At<u32>((void*)v57, 0x9C);
                    u64 m53;
                    if (v58 != 0x4u) {
                        At<u16>((void*)v57, 0xA4) = (u16)m32;
                        At<u64>((void*)v57, 0xA8) = 0x3F8000003F800000;
                        At<u32>((void*)v57, 0xB0) = 0x3F800000;
                        u32 v59 = (u32)At<u8>((void*)v57, 0x99);
                        u32 t95 = (u32)(v59 | 0x1u);
                        At<u64>((void*)v57, 0x9C) = 0x200000004;
                        At<f32>((void*)v57, 0xB4) = m8;
                        At<u16>((void*)v57, 0xB8) = 0x0;
                        At<u8>((void*)v57, 0x99) = (u8)t95;
                        u64 v60 = self->mUnk1E0;
                        m53 = v60;
                    } else {
                        u32 v61 = At<u32>((void*)v57, 0xA0);
                        u64 m49;
                        if (v61 != 0x2u) {
                            At<u16>((void*)v57, 0xA4) = (u16)m32;
                            At<u64>((void*)v57, 0xA8) = 0x3F8000003F800000;
                            At<u32>((void*)v57, 0xB0) = 0x3F800000;
                            u32 v62 = (u32)At<u8>((void*)v57, 0x99);
                            u32 t96 = (u32)(v62 | 0x1u);
                            At<u64>((void*)v57, 0x9C) = 0x200000004;
                            At<f32>((void*)v57, 0xB4) = m8;
                            At<u16>((void*)v57, 0xB8) = 0x0;
                            At<u8>((void*)v57, 0x99) = (u8)t96;
                            u64 v63 = self->mUnk1E0;
                            m49 = v63;
                        } else {
                            f32 v64 = At<f32>((void*)v57, 0xA8);
                            u64 m45;
                            if (!(v64 == 1.0f)) {
                                At<u16>((void*)v57, 0xA4) = (u16)m32;
                                At<u64>((void*)v57, 0xA8) = 0x3F8000003F800000;
                                At<u32>((void*)v57, 0xB0) = 0x3F800000;
                                u32 v65 = (u32)At<u8>((void*)v57, 0x99);
                                u32 t97 = (u32)(v65 | 0x1u);
                                At<u64>((void*)v57, 0x9C) = 0x200000004;
                                At<f32>((void*)v57, 0xB4) = m8;
                                At<u16>((void*)v57, 0xB8) = 0x0;
                                At<u8>((void*)v57, 0x99) = (u8)t97;
                                u64 v66 = self->mUnk1E0;
                                m45 = v66;
                            } else {
                                f32 v67 = At<f32>((void*)v57, 0xAC);
                                u64 m41;
                                if (!(v67 == 1.0f)) {
                                    At<u16>((void*)v57, 0xA4) = (u16)m32;
                                    At<u64>((void*)v57, 0xA8) = 0x3F8000003F800000;
                                    At<u32>((void*)v57, 0xB0) = 0x3F800000;
                                    u32 v68 = (u32)At<u8>((void*)v57, 0x99);
                                    u32 t98 = (u32)(v68 | 0x1u);
                                    At<u64>((void*)v57, 0x9C) = 0x200000004;
                                    At<f32>((void*)v57, 0xB4) = m8;
                                    At<u16>((void*)v57, 0xB8) = 0x0;
                                    At<u8>((void*)v57, 0x99) = (u8)t98;
                                    u64 v69 = self->mUnk1E0;
                                    m41 = v69;
                                } else {
                                    f32 v70 = At<f32>((void*)v57, 0xB0);
                                    u64 m37;
                                    if (!(v70 == 1.0f)) {
                                        At<u16>((void*)v57, 0xA4) = (u16)m32;
                                        At<u64>((void*)v57, 0xA8) = 0x3F8000003F800000;
                                        At<u32>((void*)v57, 0xB0) = 0x3F800000;
                                        u32 v71 = (u32)At<u8>((void*)v57, 0x99);
                                        u32 t99 = (u32)(v71 | 0x1u);
                                        At<u64>((void*)v57, 0x9C) = 0x200000004;
                                        At<f32>((void*)v57, 0xB4) = m8;
                                        At<u16>((void*)v57, 0xB8) = 0x0;
                                        At<u8>((void*)v57, 0x99) = (u8)t99;
                                        u64 v72 = self->mUnk1E0;
                                        m37 = v72;
                                    } else {
                                        f32 v73 = At<f32>((void*)v57, 0xB4);
                                        u64 m33;
                                        if (!(m8 == v73)) {
                                            At<u16>((void*)v57, 0xA4) = (u16)m32;
                                            At<u64>((void*)v57, 0xA8) = 0x3F8000003F800000;
                                            At<u32>((void*)v57, 0xB0) = 0x3F800000;
                                            u32 v74 = (u32)At<u8>((void*)v57, 0x99);
                                            u32 t100 = (u32)(v74 | 0x1u);
                                            At<u64>((void*)v57, 0x9C) = 0x200000004;
                                            At<f32>((void*)v57, 0xB4) = m8;
                                            At<u16>((void*)v57, 0xB8) = 0x0;
                                            At<u8>((void*)v57, 0x99) = (u8)t100;
                                            u64 v75 = self->mUnk1E0;
                                            m33 = v75;
                                        } else {
                                            m33 = v57;
                                        }
                                        m37 = m33;
                                    }
                                    m41 = m37;
                                }
                                m45 = m41;
                            }
                            m49 = m45;
                        }
                        m53 = m49;
                    }
                    u32 v76 = (u32)At<u8>((void*)m53, 0x48);
                    f32 m89;
                    v4f m85;
                    f32 m90;
                    v4f m86;
                    f32 m87;
                    u64 m92;
                    if (((v76 >> 1) & 1) == 0) {
                        u32 t101 = (u32)(v76 | 0x2u);
                        At<u8>((void*)m53, 0x48) = (u8)t101;
                        f32 m76;
                        v4f m72;
                        f32 m77;
                        v4f m73;
                        f32 m74;
                        u64 m79;
                        if (((v76 >> 2) & 1) != 0) {
                            m76 = v51;
                            m72 = t73;
                            m77 = v53;
                            m73 = t75;
                            m74 = v52;
                            m79 = xj3_0;
                        } else {
                            u32 t102 = (u32)(t101 & 0x3u);
                            f32 m63;
                            v4f m59;
                            f32 m64;
                            v4f m60;
                            f32 m61;
                            u64 m66;
                            if (t102 != 0x3u) {
                                m63 = v51;
                                m59 = t73;
                                m64 = v53;
                                m60 = t75;
                                m61 = v52;
                                m66 = xj3_0;
                            } else {
                                u64 v77 = At<u64>((void*)m53, 0x28);
                                At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t73), 0);
                                At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t73), 1);
                                At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, v53);
                                At<u64>(frame, 0x8) = 0x0;
                                At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, v51);
                                At<u64>(frame, 0x18) = 0x0;
                                At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, v52);
                                At<u64>(frame, 0x28) = 0x0;
                                At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t75), 0);
                                At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t75), 1);
                                u64 l0 = v77;
                                for (;;) {
                                    u64 v78 = At<u64>((void*)l0, 0x0);
                                    if (v78 != 0) {
                                        l0 = v78;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                Floats4f r4 = Fn_nn_os((u8*)l0 + 0x78);
                                u64 v79 = At<u64>((void*)l0, 0x30);
                                At<u64>((void*)m53, 0x18) = v79;
                                At<u64>((void*)m53, 0x20) = 0x0;
                                if (!(v79 == 0)) {
                                    At<u64>((void*)v79, 0x20) = m53;
                                }
                                u64 v80 = At<u64>((void*)l0, 0x38);
                                At<void*>((void*)l0, 0x38) = (u8*)v80 + 0x1;
                                u64 v81 = At<u64>((void*)l0, 0x28);
                                if (v81 == 0) {
                                    At<u64>((void*)l0, 0x28) = m53;
                                }
                                u64 v82 = At<u64>((void*)l0, 0x30);
                                if (!(v82 != v79)) {
                                    At<u64>((void*)l0, 0x30) = m53;
                                }
                                u64 r5 = Fn_7100063580(l0, r4.f0, r4.f1, r4.f2, r4.f3);
                                u64 v83 = At<u64>((void*)r5, 0x0);
                                Fn_71001C0B60(v83, (u8*)m53 + 0x38, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                u64 r7 = Fn_nn_os_7((u8*)l0 + 0x78);
                                u64 v84 = At<u64>(frame, 0x20);
                                u64 v85 = At<u64>(frame, 0x28);
                                u64 v86 = At<u64>(frame, 0x30);
                                u64 v87 = At<u64>(frame, 0x38);
                                u32 v88 = (u32)At<u8>((void*)m53, 0x48);
                                u32 t103 = (u32)(v88 | 0x4u);
                                u64 v89 = At<u64>(frame, 0x0);
                                u64 v90 = At<u64>(frame, 0x8);
                                u64 v91 = At<u64>(frame, 0x10);
                                u64 v92 = At<u64>(frame, 0x18);
                                At<u8>((void*)m53, 0x48) = (u8)t103;
                                u64 v93 = At<u64>(frame, 0x40);
                                u64 v94 = At<u64>(frame, 0x48);
                                m63 = __builtin_bit_cast(f32, (u32)v91);
                                m59 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94)));
                                m64 = __builtin_bit_cast(f32, (u32)v89);
                                m60 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87)));
                                m61 = __builtin_bit_cast(f32, (u32)v84);
                                m66 = r7;
                            }
                            m76 = m63;
                            m72 = m59;
                            m77 = m64;
                            m73 = m60;
                            m74 = m61;
                            m79 = m66;
                        }
                        m89 = m76;
                        m85 = m72;
                        m90 = m77;
                        m86 = m73;
                        m87 = m74;
                        m92 = m79;
                    } else {
                        m89 = v51;
                        m85 = t73;
                        m90 = v53;
                        m86 = t75;
                        m87 = v52;
                        m92 = xj3_0;
                    }
                    u32 v95 = At<u32>((void*)t5, 0x0);
                    if (!(v95 != 0x3u)) {
                        u32 v96 = self->mUnk268;
                        if (!((s32)v96 < (s32)0x1u)) {
                            u32 v97 = (u32)self->mUnk2C8;
                            if (!(v97 == 0)) {
                                u64 v98 = self->mUnk30;
                                v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m89, vdupq_n_f32(0), 0), 0), m85, 3);
                                f32 v99 = At<f32>((void*)v98, 0x408);
                                f32 v100 = At<f32>((void*)v98, 0x40C);
                                v4f t105 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
                                f32 t106 = v100 - v99;
                                f32 v101 = At<f32>((void*)v98, 0x2B0);
                                f32 v102 = At<f32>((void*)v98, 0x2B4);
                                v4f t107 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m90, vdupq_n_f32(0), 0), 0), m86, 3);
                                f32 t108 = __builtin_elementwise_fma(t106, 0.5f, v99);
                                v4f t109 = vsetq_lane_f32(0.0f, t105, 2);
                                f32 v103 = At<f32>((void*)v98, 0x2AC);
                                At<u64>(self, 0x28C) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 0);
                                At<u64>(self, 0x294) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 1);
                                v4f t110 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m87, vdupq_n_f32(0), 0), 0), t109, 3);
                                f32 t111 = t19 * t108;
                                At<u64>(self, 0x29C) = vgetq_lane_u64(vreinterpretq_u64_f32(t110), 0);
                                At<u64>(self, 0x2A4) = vgetq_lane_u64(vreinterpretq_u64_f32(t110), 1);
                                At<u64>(self, 0x2AC) = vgetq_lane_u64(vreinterpretq_u64_f32(t107), 0);
                                At<u64>(self, 0x2B4) = vgetq_lane_u64(vreinterpretq_u64_f32(t107), 1);
                                f32 t112 = v103 * t111;
                                f32 t113 = v101 * t111;
                                f32 t114 = t111 * v102;
                                self->mUnk2BC = t112;
                                self->mUnk2C0 = t113;
                                self->mUnk2C4 = t114;
                            }
                        }
                    }
                    m123 = m92;
                } else {
                    u64 v104 = self->mUnk1E0;
                    u32 v105 = (u32)At<u8>((void*)v104, 0x48);
                    if (((v105 >> 1) & 1) != 0) {
                        u32 t115 = (u32)(v105 & 0xFFFFFFFDu);
                        At<u8>((void*)v104, 0x48) = (u8)t115;
                    }
                    m123 = r0;
                }
                m132 = m123;
            }
            m140 = m132;
        }
        m147 = m140;
    }
    return m147;
}
