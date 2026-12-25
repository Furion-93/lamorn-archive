// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_71019CE560[] __asm__("g_71019CE560") __attribute__((aligned(8)));
u64 Fn_71002DB71C(void*, void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71002DB71C");

struct Obj533E20 {
    u8 mData[1];
};

f32 Fn_7100533E20(Obj533E20* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100533E20");

// 0x7100533E20
f32 Fn_7100533E20(Obj533E20* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    f32 v0 = At<f32>(a1, 0x8);
    f32 v1 = At<f32>(a1, 0x0);
    f32 v2 = At<f32>(a1, 0x4);
    f32 v3 = At<f32>(G_71019CE560, 0);
    f32 v4 = At<f32>(G_71019CE560, 0x4);
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = 0x0;
    f32 t0 = v2 - v4;
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    f32 t1 = v1 - v3;
    f32 t2 = v1 + v3;
    At<f32>(frame, 0x28) = t1;
    At<f32>(frame, 0x2C) = t0;
    f32 v5 = At<f32>(G_71019CE560, 0x8);
    f32 t3 = v0 - v5;
    At<f32>(frame, 0x30) = t3;
    At<f32>(frame, 0x34) = t2;
    f32 t4 = v2 + v4;
    f32 t5 = v0 + v5;
    At<f32>(frame, 0x38) = t4;
    At<f32>(frame, 0x3C) = t5;
    u64 r0 = Fn_71002DB71C(self, (frame + 0x28), (frame + 0x18), (frame + 0x8), t4, t5, v0, v3, v4, v5, t3, f7);
    u64 m55;
    u64 m79;
    f32 m40;
    f32 m63;
    f32 m41;
    f32 m64;
    f32 m46;
    v4f m69;
    f32 m50;
    f32 m73;
    f32 m51;
    v4f m74;
    f32 m52;
    f32 m75;
    f32 m53;
    f32 m76;
    f32 m54;
    f32 m77;
    f32 m122;
    f32 m123;
    f32 m124;
    f32 m125;
    f32 m78;
    f32 m126;
    u64 m127;
    if ((s32)(u32)r0 <= (s32)0x0u) {
        u64 v6 = At<u64>(frame, 0x10);
        m55 = v6;
        m40 = JUNK_S(0);
        m41 = JUNK_S(1);
        m46 = JUNK_S(2);
        m50 = JUNK_S(3);
        m51 = JUNK_S(4);
        m52 = JUNK_S(5);
        m53 = JUNK_S(6);
        m54 = JUNK_S(7);
        goto tail0;
    } else {
        f32 v7 = At<f32>(a1, 0x0);
        f32 v8 = At<f32>(a1, 0x8);
        u64 t6 = (u64)((r0 & 0xFFFFFFFF) << 4);
        u64 v9 = At<u64>(frame, 0x10);
        u64 v10 = At<u64>(frame, 0x20);
        u64 l0 = 0x0;
        for (;;) {
            u64 t7 = (u64)(v9 + l0);
            u64 v11 = (u64)(s32)At<u32>((void*)t7, 0x0);
            u64 v12 = (u64)(s32)At<u32>((void*)t7, 0x4);
            u64 v13 = (u64)(s32)At<u32>((void*)t7, 0x8);
            u64 t8 = (u64)(v10 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0xCu);
            u64 t9 = (u64)(v10 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0xCu);
            u64 t10 = (u64)(v10 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0xCu);
            f32 v14 = At<f32>((void*)t8, 0x0);
            f32 v15 = At<f32>((void*)t8, 0x8);
            f32 v16 = At<f32>((void*)t9, 0x0);
            f32 v17 = At<f32>((void*)t9, 0x8);
            f32 v18 = At<f32>((void*)t10, 0x0);
            f32 v19 = At<f32>((void*)t10, 0x8);
            f32 t11 = v14 - v18;
            f32 t12 = v17 - v19;
            f32 t13 = v16 - v18;
            f32 t14 = v15 - v19;
            f32 t15 = v14 - v7;
            f32 t16 = v17 - v8;
            f32 t17 = v16 - v7;
            f32 t18 = v15 - v8;
            f32 t19 = -(t13 * t14);
            f32 t20 = __builtin_elementwise_fma(t11, t12, t19);
            f32 t21 = -(t17 * t18);
            f32 t22 = __builtin_elementwise_fma(t15, t16, t21);
            f32 t23 = 1.0f / t20;
            f32 t24 = t23 * t22;
            f32 m39;
            if (!(t24 >= 0.0f)) {
                m39 = v18;
                goto tail2;
            } else {
                f32 t25 = v19 - v8;
                f32 t26 = v18 - v7;
                f32 t27 = -(t26 * t16);
                f32 t28 = __builtin_elementwise_fma(t17, t25, t27);
                f32 t29 = t23 * t28;
                if (!(t29 >= 0.0f)) {
                    m39 = t26;
                    goto tail2;
                } else {
                    f32 t30 = -(t15 * t25);
                    f32 t31 = __builtin_elementwise_fma(t26, t18, t30);
                    f32 t32 = t23 * t31;
                    if (t32 >= 0.0f) {
                        f32 v20 = At<f32>((void*)t8, 0x4);
                        f32 v21 = At<f32>((void*)t10, 0x4);
                        f32 t33 = v20 - v21;
                        f32 v22 = At<f32>((void*)t9, 0x4);
                        f32 t34 = v22 - v21;
                        f32 t35 = -(t34 * t14);
                        f32 t36 = __builtin_elementwise_fma(t33, t12, t35);
                        u32 t37 = __builtin_bit_cast(u32, t36);
                        f32 m24;
                        v4f m25;
                        f32 m27;
                        v4f m23;
                        f32 m26;
                        if ((u32)(0x7F800000u & (u32)~t37) == 0) {
                            m24 = 0.0f;
                            m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m27 = 0.0f;
                            m23 = vsetq_lane_f32(t13, vdupq_n_f32(0), 0);
                            m26 = t12;
                        } else {
                            f32 t38 = -(t12 * t11);
                            f32 t39 = __builtin_elementwise_fma(t14, t13, t38);
                            u32 t40 = __builtin_bit_cast(u32, t39);
                            f32 m16;
                            v4f m17;
                            f32 m18;
                            v4f m15;
                            if ((u32)(0x7F800000u & (u32)~t40) == 0) {
                                m16 = 0.0f;
                                m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m18 = 0.0f;
                                m15 = vsetq_lane_f32(t13, vdupq_n_f32(0), 0);
                            } else {
                                f32 t41 = -(t13);
                                f32 t42 = t33 * t41;
                                f32 t43 = __builtin_elementwise_fma(t11, t34, t42);
                                u32 t44 = __builtin_bit_cast(u32, t43);
                                f32 m9;
                                v4f m10;
                                f32 m11;
                                v4f m8;
                                if ((u32)(0x7F800000u & (u32)~t44) == 0) {
                                    m9 = 0.0f;
                                    m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m11 = 0.0f;
                                    m8 = vsetq_lane_f32(t41, vdupq_n_f32(0), 0);
                                } else {
                                    f32 t45 = t39 * t39;
                                    f32 t46 = __builtin_elementwise_fma(t36, t36, t45);
                                    f32 v23 = At<f32>(G_71013BE960, 0);
                                    f32 t47 = __builtin_elementwise_fma(t43, t43, t46);
                                    f32 m3;
                                    v4f m4;
                                    f32 m5;
                                    v4f m2;
                                    if (!(t47 >= v23)) {
                                        m3 = 0.0f;
                                        m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m5 = 0.0f;
                                        m2 = vsetq_lane_f32(v23, vdupq_n_f32(0), 0);
                                    } else {
                                        v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 1);
                                        f64 t49 = __builtin_bit_cast(f64, (u64)t44);
                                        v4f t50 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t48)), vdup_n_f32(0));
                                        v4f t51 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t49, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t48), 1));
                                        v4f t52 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t49, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t49, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t53 = vcombine_f32(vget_low_f32(vaddq_f32(t52, t50)), vdup_n_f32(0));
                                        v4f t54 = vcombine_f32(vpadd_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                                        v4f t55 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t54)), vdup_n_f32(0));
                                        v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t55, t55)), vdup_n_f32(0));
                                        v4f t57 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t54, t56)), vdup_n_f32(0));
                                        v4f t58 = vcombine_f32(vget_low_f32(vmulq_f32(t55, t57)), vdup_n_f32(0));
                                        v4f t59 = vcombine_f32(vget_low_f32(vmulq_f32(t58, t58)), vdup_n_f32(0));
                                        v4f t60 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t54, t59)), vdup_n_f32(0));
                                        v4f t61 = vcombine_f32(vget_low_f32(vmulq_f32(t58, t60)), vdup_n_f32(0));
                                        v4f t62 = vmulxq_laneq_f32(t51, t61, 0);
                                        f32 t63 = vgetq_lane_f32(t62, 2);
                                        f32 t64 = vgetq_lane_f32(t62, 1);
                                        m3 = t64;
                                        m4 = t62;
                                        m5 = t63;
                                        m2 = t51;
                                    }
                                    m9 = m3;
                                    m10 = m4;
                                    m11 = m5;
                                    m8 = m2;
                                }
                                m16 = m9;
                                m17 = m10;
                                m18 = m11;
                                m15 = m8;
                            }
                            m24 = m16;
                            m25 = m17;
                            m27 = m18;
                            m23 = m15;
                            m26 = t39;
                        }
                        f32 t65 = __builtin_fabsf(m24);
                        At<f32>(a2, 0x0) = vgetq_lane_f32(m25, 0);
                        f32 v24 = At<f32>(G_71013BEEAC, 0);
                        At<f32>(a2, 0x4) = m24;
                        At<f32>(a2, 0x8) = m27;
                        f32 m30;
                        f32 m31;
                        v4f m32;
                        f32 m33;
                        f32 m34;
                        f32 m35;
                        if (t65 < v24) {
                            m30 = t65;
                            m31 = v24;
                            m32 = m23;
                            m33 = m26;
                            m34 = t14;
                            m35 = 0.0f;
                        } else {
                            f32 v25 = At<f32>(a1, 0x0);
                            f32 v26 = At<f32>(a1, 0x4);
                            f32 v27 = At<f32>((void*)t10, 0x0);
                            f32 v28 = At<f32>((void*)t10, 0x4);
                            f32 t66 = v26 - v28;
                            f32 v29 = At<f32>((void*)t10, 0x8);
                            f32 t67 = v25 - v27;
                            f32 v30 = At<f32>(a1, 0x8);
                            f32 t68 = m24 * t66;
                            f32 t69 = v30 - v29;
                            f32 t70 = __builtin_elementwise_fma(t67, vgetq_lane_f32(m25, 0), t68);
                            f32 t71 = __builtin_elementwise_fma(t69, m27, t70);
                            f32 t72 = t71 / m24;
                            m30 = t71;
                            m31 = t66;
                            m32 = vsetq_lane_f32(t69, vdupq_n_f32(0), 0);
                            m33 = v29;
                            m34 = t68;
                            m35 = t72;
                        }
                        m79 = v9;
                        m63 = m30;
                        m64 = m31;
                        m69 = m32;
                        m73 = m24;
                        m74 = m25;
                        m75 = m33;
                        m76 = m34;
                        m77 = m27;
                        m78 = m35;
                        goto tail1;
                    } else {
                        m39 = t32;
                        goto tail2;
                    }
                }
            }
            tail2:;
            {
                if (t6 != (u64)((u64)l0 + 0x10)) {
                    l0 = (u64)((u64)l0 + 0x10);
                    continue;
                } else {
                    m55 = v9;
                    m40 = v7;
                    m41 = t11;
                    m46 = t13;
                    m50 = 1.0f;
                    m51 = v8;
                    m52 = t12;
                    m53 = t14;
                    m54 = m39;
                    goto tail0;
                }
            }
        }
    }
    tail0:;
    {
        if (!(m55 == 0)) {
            m79 = m55;
            m63 = m40;
            m64 = m41;
            m69 = vsetq_lane_f32(m46, vdupq_n_f32(0), 0);
            m73 = m50;
            m74 = vsetq_lane_f32(m51, vdupq_n_f32(0), 0);
            m75 = m52;
            m76 = m53;
            m77 = m54;
            m78 = 0.0f;
            goto tail1;
        }
        m122 = m51;
        m123 = m52;
        m124 = m53;
        m125 = m54;
        m126 = 0.0f;
        m127 = r0;
        goto tail5;
    }
    tail1:;
    {
        u64 v31 = At<u64>(G_710182C348, 0);
        u64 t73 = (u64)(m79 - v31);
        u64 v32 = At<u64>(G_710182C348, 0x10);
        u64 t74 = (u64)(t73 >> 17);
        u64 t75 = (u64)(t74 & 0x7FFFFFFFFFF8ull);
        u64 t76 = (u64)((u8*)v32) + t75;
        u64 v33 = At<u64>((void*)t76, 0x0);
        u64 v34 = At<u64>(G_710182C368, 0);
        u64 t77 = (u64)((v33 == 0x0ull) ? v34 : v33);
        f32 m99;
        f32 m100;
        f32 m101;
        u64 m102;
        if (t77 == 0) {
            m99 = m75;
            m100 = m76;
            m101 = m77;
            m102 = t77;
        } else {
            u64 v35 = At<u64>((void*)t77, 0x0);
            u64 v36 = At<u64>((void*)v35, 0x30);
            u64 r1 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v36)(t77, m79, m63, m64, vgetq_lane_f32(m69, 0), m73, vgetq_lane_f32(m74, 0), m75, m76, m77);
            m99 = JUNK_S(5);
            m100 = JUNK_S(6);
            m101 = JUNK_S(7);
            m102 = r1;
        }
        m122 = JUNK_S(4);
        m123 = m99;
        m124 = m100;
        m125 = m101;
        m126 = m78;
        m127 = m102;
        goto tail5;
    }
    tail5:;
    u64 v37 = At<u64>(frame, 0x20);
    u64 m176;
    if (v37 != 0) {
        u64 v38 = At<u64>(G_710182C348, 0);
        u64 t78 = (u64)(v37 - v38);
        u64 v39 = At<u64>(G_710182C348, 0x10);
        u64 t79 = (u64)(t78 >> 17);
        u64 t80 = (u64)(t79 & 0x7FFFFFFFFFF8ull);
        u64 t81 = (u64)((u8*)v39) + t80;
        u64 v40 = At<u64>((void*)t81, 0x0);
        u64 v41 = At<u64>(G_710182C368, 0);
        u64 t82 = (u64)((v40 == 0x0ull) ? v41 : v40);
        u64 m152;
        if (t82 == 0) {
            m152 = t82;
        } else {
            u64 v42 = At<u64>((void*)t82, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x30);
            u64 r2 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v43)(t82, v37, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m122, m123, m124, m125);
            m152 = r2;
        }
        m176 = m152;
    } else {
        m176 = m127;
    }
    return m126;
}
