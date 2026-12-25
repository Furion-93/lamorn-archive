// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Floats3f Fn_7100099ED0(void*, void*, f32, f32) __asm__("Fn_7100099ED0");
u64 Fn_Get28F0E0(u64, u64) __asm__("_Z9Get28F0E0P9Obj28F0E0Ph");
f32 Fn_Init999D0(u64, u64, void*, f32, f32, f32, f32, f32) __asm__("_Z9Init999D0P8Obj999D0PhS1_");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

struct Obj72F8EC {
    u8 mData[1];
};

u32 Fn_710072F8EC(Obj72F8EC* self, u8* a1, u64 a2, u8* a3, u8* a4, u8* a5, u8* a6, u64 a7, u8* a8) __asm__("Fn_710072F8EC");

// 0x710072F8EC
u32 Fn_710072F8EC(Obj72F8EC* self, u8* a1, u64 a2, u8* a3, u8* a4, u8* a5, u8* a6, u64 a7, u8* a8) {
    alignas(16) u8 frame[0xC0];
    At<void*>(frame, 0x78) = (u8*)a1 + 0xDD8;
    u64 v0 = (u64)(s32)At<u32>(a4, 0x48);
    At<u32>(frame, 0x10) = (u32)a7;
    At<u64>(frame, 0x80) = a2;
    At<u32>(frame, 0x98) = 0x0;
    At<u64>(frame, 0x90) = 0x0;
    void* m287;
    u64 m276;
    u64 m289;
    v4f m437;
    v4f m429;
    v4f m442;
    v4f m434;
    f32 m440;
    v4f m430;
    v4f m443;
    if (!((u32)v0 != 0)) {
        m287 = a6;
        m276 = (u64)(u64)self;
        m289 = (u64)(u64)self;
        goto tail0;
    }
    {
        f64 v1 = At<f64>(a1, 0xDF0);
        f64 v2 = At<f64>(a1, 0xEE8);
        f64 v3 = At<f64>(a1, 0xEF8);
        At<u32>(frame, 0x5C) = 0x0;
        At<u32>(frame, 0x60) = 0x0;
        u64 v4 = At<u64>(a4, 0x968);
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        f32 v5 = At<f32>(a3, 0xC);
        u64 t0 = (u64)(v4 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x90u);
        At<void*>(frame, 0x50) = a3;
        f64 t1 = v1 - v2;
        f64 v6 = At<f64>(a1, 0xE00);
        At<void*>(frame, 0x28) = self;
        f32 v7 = At<f32>(a3, 0x2C);
        At<void*>(frame, 0x18) = a4;
        At<u64>(frame, 0x20) = t0;
        f32 v8 = At<f32>(G_71013BEEAC, 0);
        f32 v9 = At<f32>(G_71013BE960, 0);
        f64 t2 = v6 - v3;
        f32 t3 = (f32)t1;
        f32 t4 = (f32)t2;
        f32 t5 = v5 - t3;
        f32 t6 = v7 - t4;
        At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, v5);
        At<u64>(frame, 0x38) = 0x0;
        u64 m163;
        u64 m162;
        void* m160;
        u64 m151;
        f32 l0 = v5;
        f32 l1 = 1.0f;
        u64 l2 = (u64)(u64)self;
        u64 l3 = v4;
        u64 l4 = 0x0;
        u64 l5 = (u64)(u64)G_71013BE000;
        u64 l6 = 0x0;
        for (;;) {
            u64 v10 = At<u64>(frame, 0x78);
            u64 v11 = At<u64>(frame, 0x80);
            u32 v12 = At<u32>((void*)l3, 0x30);
            u32 v13 = At<u32>((void*)v11, 0x0);
            u64 t7 = (u64)((v12 != v13) ? l3 : (u64)((u64)l3 + 0x48));
            u64 r0 = Fn_Get28F0E0(v10, t7);
            f32 m127;
            u64 m131;
            u64 m138;
            u64 m143;
            void* m140;
            if ((((u32)r0 >> 0) & 1) == 0) {
                m127 = l1;
                m131 = r0;
                m138 = l4;
                m143 = l6;
                m140 = a6;
            } else {
                u64 v14 = (u64)(s32)At<u32>(a6, 0x48);
                u64 m49;
                f32 m41;
                if ((u32)v14 == 0) {
                    m49 = l6;
                    m41 = l1;
                } else {
                    u64 v15 = At<u64>(frame, 0x80);
                    u64 t8 = (u64)(v14 + (v14 << 3));
                    u64 v16 = At<u64>(a6, 0x968);
                    u64 t9 = (u64)(t8 << 4);
                    u32 v17 = At<u32>((void*)v15, 0x0);
                    u64 m37;
                    f32 m27;
                    f32 l7 = l1;
                    u64 l8 = t9;
                    u64 l9 = l6;
                    u64 l10 = v16;
                    for (;;) {
                        u32 v18 = At<u32>((void*)l10, 0x30);
                        u64 t10 = (u64)((v18 != v17) ? l10 : (u64)((u64)l10 + 0x48));
                        f32 v19 = At<f32>((void*)t10, 0x8);
                        f32 v20 = At<f32>((void*)t10, 0xC);
                        f32 v21 = At<f32>((void*)t10, 0x10);
                        f32 t11 = v20 * 0.0f;
                        f32 t12 = __builtin_elementwise_fma(t5, v19, t11);
                        f32 t13 = __builtin_elementwise_fma(t6, v21, t12);
                        f32 m14;
                        u64 m23;
                        if (t13 >= 0.0f) {
                            goto tail1;
                        }
                        {
                            f32 t14 = __builtin_fabsf(0.0f - t13);
                            if (t14 < v8) {
                                goto tail1;
                            }
                            f32 v22 = At<f32>((void*)t7, 0x8);
                            f32 v23 = At<f32>((void*)t7, 0xC);
                            f32 t15 = v20 * v23;
                            f32 v24 = At<f32>((void*)t7, 0x10);
                            f32 t16 = __builtin_elementwise_fma(v22, v19, t15);
                            f32 t17 = __builtin_elementwise_fma(v24, v21, t16);
                            if (t17 >= 0.0f) {
                                goto tail1;
                            }
                            f32 t18 = __builtin_fabsf(0.0f - t17);
                            f32 t19 = -(v20 * v24);
                            f32 t20 = __builtin_elementwise_fma(v23, v21, t19);
                            f32 t21 = -(v21 * v22);
                            f32 t22 = __builtin_elementwise_fma(v24, v19, t21);
                            f32 t23 = -(v19 * v23);
                            f32 t24 = __builtin_elementwise_fma(v22, v20, t23);
                            u32 t25 = __builtin_bit_cast(u32, t20);
                            u32 t26 = (u32)(0x7F800000u & ~ t25);
                            u32 t27 = __builtin_bit_cast(u32, t22);
                            u32 t28 = (u32)(0x7F800000u & ~ t27);
                            u32 t29 = __builtin_bit_cast(u32, t24);
                            u32 t30 = (u32)(0x7F800000u & ~ t29);
                            if (!((((!(t18 < v8)) ? t26 != 0x0u : 0) ? t28 != 0x0u : 0) ? t30 != 0x0u : 0)) {
                                goto tail1;
                            }
                            f32 t31 = t22 * t22;
                            f32 t32 = __builtin_elementwise_fma(t20, t20, t31);
                            f32 t33 = __builtin_elementwise_fma(t24, t24, t32);
                            if (!(t33 >= v9)) {
                                goto tail1;
                            }
                            f32 t34 = __builtin_elementwise_fma(t20, t20, 0.0f);
                            f32 t35 = __builtin_elementwise_fma(t24, t24, t34);
                            if (!(t35 >= v9)) {
                                goto tail1;
                            }
                            f64 t36 = __builtin_bit_cast(f64, (u64)t29);
                            u32 v25 = At<u32>(frame, 0x5C);
                            v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t37)), vdup_n_f32(0));
                            v4f t39 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t36, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t37), 1));
                            v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t36, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t41 = vcombine_f32(vget_low_f32(vaddq_f32(t40, t38)), vdup_n_f32(0));
                            v4f t42 = vcombine_f32(vpadd_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                            v4f t43 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t42)), vdup_n_f32(0));
                            v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t43)), vdup_n_f32(0));
                            v4f t45 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t42, t44)), vdup_n_f32(0));
                            v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t45)), vdup_n_f32(0));
                            v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(t46, t46)), vdup_n_f32(0));
                            v4f t48 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t42, t47)), vdup_n_f32(0));
                            v4f t49 = vcombine_f32(vget_low_f32(vmulq_f32(t46, t48)), vdup_n_f32(0));
                            v4f t50 = vmulxq_laneq_f32(t39, t49, 0);
                            f32 t51 = 0.0f * vgetq_lane_f32(t50, 1);
                            f32 t52 = __builtin_elementwise_fma(t5, vgetq_lane_f32(t50, 0), t51);
                            f32 t53 = __builtin_elementwise_fma(t6, vgetq_lane_f32(t50, 2), t52);
                            f32 t54 = __builtin_fabsf(t53);
                            if (v25 != 0) {
                                if (t54 < l7) {  // cold
                                    goto tail3;  // cold
                                } else {
                                    At<u32>(frame, 0x5C) = 0x1;  // warm 1
                                    goto tail1;  // warm 1
                                }
                            } else {
                                goto tail3;
                            }
                            tail3:;
                            {
                                u32 v26 = At<u32>(frame, 0x5C);
                                At<u32>(frame, 0x14) = t29;
                                v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 1);
                                u32 v27 = At<u32>(frame, 0x60);
                                At<u64>(frame, 0x40) = t7;
                                At<void*>(frame, 0x48) = a6;
                                At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t55), 0);
                                At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t55), 1);
                                u32 t56 = (u32)((v26 != 0x0u) ? v27 : 0x0u + 1);
                                At<u32>(frame, 0x5C) = 0x1;
                                At<u32>(frame, 0x60) = t56;
                            }
                            m14 = t54;
                            m23 = t10;
                            goto tail5;
                        }
                        tail1:;
                        {
                            m14 = l7;
                            m23 = l9;
                        }
                        tail5:;
                        u64 t57 = (u64)(l8 - 0x90ull);
                        if (l8 != 0x90ull) {
                            f32 nl7 = m14;
                            u64 nl8 = t57;
                            u64 nl9 = m23;
                            u64 nl10 = (u64)((u64)l10 + 0x90);
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            m37 = m23;
                            m27 = m14;
                            break;
                        }
                    }
                    m49 = m37;
                    m41 = m27;
                }
                u64 v28 = (u64)(s32)At<u32>(a5, 0x48);
                f32 m109;
                u64 m113;
                u64 m120;
                u64 m123;
                if ((u32)v28 == 0) {
                    m109 = m41;
                    m113 = r0;
                    m120 = m49;
                    m123 = m49;
                } else {
                    u64 v29 = At<u64>(a5, 0x968);
                    u64 t58 = (u64)(v28 + (v28 << 3));
                    u64 t59 = (u64)(t58 << 4);
                    f32 m93;
                    u64 m100;
                    u64 m103;
                    u64 m105;
                    f32 l11 = m41;
                    v4f l12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                    u64 l13 = m49;
                    u64 l14 = t59;
                    u64 l15 = v29;
                    for (;;) {
                        u64 v30 = At<u64>(frame, 0x80);
                        u32 v31 = At<u32>((void*)l15, 0x30);
                        u64 v32 = At<u64>(a1, 0xF30);
                        u32 v33 = At<u32>((void*)v30, 0x0);
                        u64 v34 = At<u64>(a5, 0xBD0);
                        u64 t60 = (u64)((v31 != v33) ? l15 : (u64)((u64)l15 + 0x48));
                        u64 v35 = (u64)(s16)At<u16>((void*)t60, 0x4);
                        u64 t61 = (u64)(v34 + (u64)(s64)(s32)(u32)v35 * (u64)(s64)(s32)0xCu);
                        u64 v36 = At<u64>((void*)t60, 0x8);
                        u32 v37 = At<u32>((void*)t60, 0x10);
                        At<u32>(frame, 0xB0) = v37;
                        At<u64>(frame, 0xA8) = v36;
                        f32 v38 = At<f32>((void*)t61, 0x0);
                        f32 v39 = At<f32>((void*)t61, 0x4);
                        f32 v40 = At<f32>((void*)t60, 0x8);
                        f32 v41 = At<f32>((void*)t60, 0xC);
                        f32 t62 = v39 * v41;
                        f32 v42 = At<f32>((void*)t61, 0x8);
                        f32 t63 = __builtin_elementwise_fma(v38, v40, t62);
                        f32 v43 = At<f32>((void*)t60, 0x10);
                        f32 t64 = __builtin_elementwise_fma(v42, v43, t63);
                        At<f32>(frame, 0xB4) = t64;
                        f32 m53;
                        u64 m58;
                        if (v32 == 0) {
                            m53 = 0.0f;  // warm 2
                            m58 = v32;  // warm 2
                        } else {
                            u64 v44 = At<u64>(frame, 0x50);
                            f32 r1 = Fn_Init999D0(v32, v44, (frame + 0xA8), t64, v42, v43, v41, t62);
                            u64 xj1_0 = JUNK_X(0);
                            m53 = r1;
                            m58 = xj1_0;
                        }
                        f32 t65 = __builtin_fabsf(m53);
                        f32 m79;
                        u64 m88;
                        u64 m72;
                        u64 m85;
                        if (t65 < v8) {
                            m72 = m58;
                            goto tail6;
                        }
                        {
                            u64 v45 = At<u64>(frame, 0x78);
                            u64 r2 = Fn_Get28F0E0(v45, t60);
                            if ((((u32)r2 >> 0) & 1) != 0) {
                                m72 = r2;
                                goto tail6;
                            }
                            f32 v46 = At<f32>((void*)t7, 0xC);
                            f32 v47 = At<f32>((void*)t7, 0x10);
                            f32 v48 = At<f32>((void*)t60, 0xC);
                            f32 v49 = At<f32>((void*)t60, 0x10);
                            f32 t66 = -(v48 * v47);
                            f32 t67 = __builtin_elementwise_fma(v46, v49, t66);
                            u32 t68 = __builtin_bit_cast(u32, t67);
                            if ((u32)(0x7F800000u & (u32)~t68) == 0) {
                                m72 = r2;
                                goto tail6;
                            }
                            f32 v50 = At<f32>((void*)t7, 0x8);
                            f32 t69 = -(v49 * v50);
                            f32 v51 = At<f32>((void*)t60, 0x8);
                            f32 t70 = __builtin_elementwise_fma(v47, v51, t69);
                            u32 t71 = __builtin_bit_cast(u32, t70);
                            if ((u32)(0x7F800000u & (u32)~t71) == 0) {
                                m72 = r2;
                                goto tail6;
                            }
                            f32 t72 = -(v51 * v46);
                            f32 t73 = __builtin_elementwise_fma(v50, v48, t72);
                            u32 t74 = __builtin_bit_cast(u32, t73);
                            if ((u32)(0x7F800000u & (u32)~t74) == 0) {
                                m72 = r2;
                                goto tail6;
                            }
                            f32 t75 = t70 * t70;
                            f32 t76 = __builtin_elementwise_fma(t67, t67, t75);
                            f32 t77 = __builtin_elementwise_fma(t73, t73, t76);
                            if (!(t77 >= v9)) {
                                m72 = r2;
                                goto tail6;
                            }
                            f32 t78 = __builtin_elementwise_fma(t67, t67, 0.0f);
                            f32 t79 = __builtin_elementwise_fma(t73, t73, t78);
                            if (!(t79 >= v9)) {
                                m72 = r2;
                                goto tail6;
                            }
                            f64 t80 = __builtin_bit_cast(f64, (u64)t74);
                            u32 v52 = At<u32>(frame, 0x60);
                            v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t82 = vcombine_f32(vget_low_f32(vmulq_f32(t81, t81)), vdup_n_f32(0));
                            v4f t83 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t80, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t81), 1));
                            v4f t84 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t80, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t80, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t85 = vcombine_f32(vget_low_f32(vaddq_f32(t84, t82)), vdup_n_f32(0));
                            v4f t86 = vcombine_f32(vpadd_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
                            v4f t87 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t86)), vdup_n_f32(0));
                            v4f t88 = vcombine_f32(vget_low_f32(vmulq_f32(t87, t87)), vdup_n_f32(0));
                            v4f t89 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t86, t88)), vdup_n_f32(0));
                            v4f t90 = vcombine_f32(vget_low_f32(vmulq_f32(t87, t89)), vdup_n_f32(0));
                            v4f t91 = vcombine_f32(vget_low_f32(vmulq_f32(t90, t90)), vdup_n_f32(0));
                            v4f t92 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t86, t91)), vdup_n_f32(0));
                            v4f t93 = vcombine_f32(vget_low_f32(vmulq_f32(t90, t92)), vdup_n_f32(0));
                            v4f t94 = vmulxq_laneq_f32(t83, t93, 0);
                            f32 t95 = 0.0f * vgetq_lane_f32(t94, 1);
                            f32 t96 = __builtin_elementwise_fma(t5, vgetq_lane_f32(t94, 0), t95);
                            f32 t97 = __builtin_elementwise_fma(t6, vgetq_lane_f32(t94, 2), t96);
                            f32 t98 = __builtin_fabsf(t97);
                            if (v52 == 0) {
                                goto tail8;
                            } else {
                                if (t98 < l11) {
                                    goto tail8;
                                } else {
                                    At<u32>(frame, 0x5C) = 0x1;
                                    At<u32>(frame, 0x60) = 0x1;
                                    m72 = r2;
                                    goto tail6;
                                }
                            }
                            tail8:;
                            {
                                At<u32>(frame, 0x14) = t74;
                                v4f t99 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 1);
                                At<u32>(frame, 0x5C) = 0x1;
                                At<u32>(frame, 0x60) = 0x1;
                                At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t99), 0);
                                At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t99), 1);
                                At<u64>(frame, 0x40) = t7;
                                At<void*>(frame, 0x48) = a5;
                            }
                            m79 = t98;
                            m88 = t60;
                            m85 = r2;
                            goto tail10;
                        }
                        tail6:;
                        {
                            m79 = l11;
                            m88 = l13;
                            m85 = m72;
                        }
                        tail10:;
                        u64 t100 = (u64)(l14 - 0x90ull);
                        if (l14 != 0x90ull) {
                            f32 nl11 = m79;
                            u64 nl13 = m88;
                            u64 nl14 = t100;
                            u64 nl15 = (u64)((u64)l15 + 0x90);
                            l11 = nl11;
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            m93 = m79;
                            m100 = m85;
                            m103 = m88;
                            m105 = m88;
                            break;
                        }
                    }
                    m109 = m93;
                    m113 = m100;
                    m120 = m103;
                    m123 = m105;
                }
                m127 = m109;
                m131 = m113;
                m138 = m120;
                m143 = m123;
                m140 = a6;
            }
            u64 v53 = At<u64>(frame, 0x20);
            u64 v54 = At<u64>(frame, 0x28);
            if ((u64)((u64)l3 + 0x90) != v53) {
                f32 nl1 = m127;
                u64 nl2 = m131;
                u64 nl3 = (u64)((u64)l3 + 0x90);
                u64 nl4 = m138;
                u64 nl5 = (u64)(u64)G_71013BE000;
                u64 nl6 = m143;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m163 = m143;
                m162 = v54;
                m160 = m140;
                m151 = m131;
                break;
            }
        }
        u64 v55 = At<u64>(frame, 0x18);
        u32 v56 = At<u32>(frame, 0x60);
        if (v56 == 0) {
            m287 = m160;
            m276 = m151;
            m289 = m162;
            goto tail0;
        }
        u64 v57 = At<u64>(frame, 0x30);
        u64 v58 = At<u64>(frame, 0x38);
        u32 t101 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v57));
        v4f m184;
        f32 m181;
        f32 m180;
        if ((u32)(0x7F800000u & (u32)~t101) == 0) {
            goto tail11;  // warm 3
        }
        {
            f32 t102 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), 1);
            u32 v59 = At<u32>(frame, 0x14);
            u32 t103 = __builtin_bit_cast(u32, t102);
            if ((u32)(0x7F800000u & (u32)~t103) == 0) {
                goto tail11;  // warm 4
            }
            u32 t104 = (u32)(v59 & 0x7F800000u);
            if (t104 == 0x7F800000u) {
                goto tail11;  // warm 5
            }
            f32 t105 = __builtin_bit_cast(f32, v59);
            f32 t106 = t102 * t102;
            f32 t107 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v57), __builtin_bit_cast(f32, (u32)v57), t106);
            f32 t108 = __builtin_elementwise_fma(t105, t105, t107);
            v4f m172;
            f32 m169;
            f32 m168;
            if (!(t108 >= v9)) {
                m172 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m169 = 0.0f;
                m168 = 0.0f;
            } else {
                v4f t109 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))))), vdup_n_f32(0));
                f64 t110 = __builtin_bit_cast(f64, (u64)v59);
                v4f t111 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t110, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58)))), 1));
                v4f t112 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t110, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t110, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t113 = vcombine_f32(vget_low_f32(vaddq_f32(t112, t109)), vdup_n_f32(0));
                v4f t114 = vcombine_f32(vpadd_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));
                v4f t115 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t114)), vdup_n_f32(0));
                v4f t116 = vcombine_f32(vget_low_f32(vmulq_f32(t115, t115)), vdup_n_f32(0));
                v4f t117 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t114, t116)), vdup_n_f32(0));
                v4f t118 = vcombine_f32(vget_low_f32(vmulq_f32(t115, t117)), vdup_n_f32(0));
                v4f t119 = vcombine_f32(vget_low_f32(vmulq_f32(t118, t118)), vdup_n_f32(0));
                v4f t120 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t114, t119)), vdup_n_f32(0));
                v4f t121 = vcombine_f32(vget_low_f32(vmulq_f32(t118, t120)), vdup_n_f32(0));
                v4f t122 = vmulxq_laneq_f32(t111, t121, 0);
                f32 t123 = vgetq_lane_f32(t122, 2);
                f32 t124 = vgetq_lane_f32(t122, 1);
                m172 = t122;
                m169 = t123;
                m168 = t124;
            }
            m184 = m172;
            m181 = m169;
            m180 = m168;
            goto tail13;
        }
        tail11:;
        {
            m184 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m181 = 0.0f;
            m180 = 0.0f;
        }
        tail13:;
        u64 v60 = At<u64>(frame, 0x40);
        u64 v61 = At<u64>(frame, 0x48);
        u64 v62 = At<u64>((void*)v55, 0xBD0);
        u64 v63 = (u64)(s16)At<u16>((void*)v60, 0x4);
        u64 v64 = At<u64>((void*)v61, 0xBD0);
        u64 t125 = (u64)(v62 + (u64)(s64)(s32)(u32)v63 * (u64)(s64)(s32)0xCu);
        u64 v65 = (u64)(s16)At<u16>((void*)m163, 0x4);
        u64 t126 = (u64)(v64 + (u64)(s64)(s32)(u32)v65 * (u64)(s64)(s32)0xCu);
        f32 v66 = At<f32>((void*)t125, 0x0);
        f32 v67 = At<f32>((void*)t125, 0x4);
        f32 v68 = At<f32>((void*)t126, 0x0);
        f32 v69 = At<f32>((void*)t126, 0x4);
        f32 t127 = v69 - v67;
        f32 v70 = At<f32>((void*)t125, 0x8);
        f32 t128 = v68 - v66;
        f32 v71 = At<f32>((void*)t126, 0x8);
        u32 t129 = __builtin_bit_cast(u32, t127);
        u32 t130 = __builtin_bit_cast(u32, t128);
        f32 t131 = v71 - v70;
        At<f32>(frame, 0xA8) = t128;
        At<f32>(frame, 0xAC) = t127;
        u32 t132 = (u32)(0x7F800000u & ~ t129);
        u32 t133 = (u32)(0x7F800000u & ~ t130);
        At<f32>(frame, 0xB0) = t131;
        u32 t134 = __builtin_bit_cast(u32, t131);
        u32 t135 = (u32)(t134 & 0x7F800000u);
        v4f m208;
        f32 m202;
        f32 m201;
        f32 m203;
        f32 m204;
        if (((t133 != 0x0u) ? t132 != 0x0u : 0) ? t135 == 0x7F800000u : 1) {
            goto tail14;
        }
        {
            f32 t136 = t127 * t127;
            f32 t137 = __builtin_elementwise_fma(t128, t128, t136);
            f32 t138 = __builtin_elementwise_fma(t131, t131, t137);
            if (!(t138 >= v9)) {
                goto tail14;
            }
            At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(m184), 0);
            At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(m184), 1);
            Floats3f r3 = Fn_Normalized((frame + 0xA8));
            f32 t139 = -(r3.f1 * m181);
            f32 t140 = __builtin_elementwise_fma(m180, r3.f2, t139);
            u64 v72 = At<u64>(frame, 0x60);
            u64 v73 = At<u64>(frame, 0x68);
            At<u64>(frame, 0x80) = (u64)__builtin_bit_cast(u32, t140);
            At<u64>(frame, 0x88) = 0x0;
            f32 t141 = -(r3.f2 * __builtin_bit_cast(f32, (u32)v72));
            f32 t142 = __builtin_elementwise_fma(m181, r3.f0, t141);
            f32 t143 = -(r3.f0 * m180);
            f32 t144 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v72), r3.f1, t143);
            f32 t145 = m180 * 0.0f;
            f32 t146 = -(m181);
            m208 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73)));
            m202 = t145;
            m201 = t146;
            m203 = t142;
            m204 = t144;
            goto tail15;
        }
        tail14:;
        {
            f32 t147 = -(m181);
            f32 t148 = __builtin_elementwise_fma(m180, 0.0f, -(m181));
            f32 t149 = m180 * 0.0f;
            u32 t150 = __builtin_bit_cast(u32, t148);
            v4f m196;
            f32 m194;
            f32 m195;
            if ((u32)(0x7F800000u & (u32)~t150) == 0) {
                goto tail16;  // warm 6
            }
            {
                f32 t151 = vgetq_lane_f32(m184, 0) - t149;
                u32 t152 = __builtin_bit_cast(u32, t151);
                if ((u32)(0x7F800000u & (u32)~t152) == 0) {
                    goto tail16;  // warm 7
                }
                f32 t153 = __builtin_elementwise_fma(t148, t148, 0.0f);
                f32 t154 = __builtin_elementwise_fma(t151, t151, t153);
                if (!(t154 >= v9)) {
                    goto tail16;  // warm 8
                }
                v4f t155 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t148, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f64 t156 = __builtin_bit_cast(f64, (u64)t152);
                v4f t157 = vcombine_f32(vget_low_f32(vmulq_f32(t155, t155)), vdup_n_f32(0));
                v4f t158 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t156, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t155), 1));
                v4f t159 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t156, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t156, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t160 = vcombine_f32(vget_low_f32(vaddq_f32(t159, t157)), vdup_n_f32(0));
                v4f t161 = vcombine_f32(vpadd_f32(vget_low_f32(t160), vget_low_f32(t160)), vdup_n_f32(0));
                v4f t162 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t161)), vdup_n_f32(0));
                v4f t163 = vcombine_f32(vget_low_f32(vmulq_f32(t162, t162)), vdup_n_f32(0));
                v4f t164 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t161, t163)), vdup_n_f32(0));
                v4f t165 = vcombine_f32(vget_low_f32(vmulq_f32(t162, t164)), vdup_n_f32(0));
                v4f t166 = vcombine_f32(vget_low_f32(vmulq_f32(t165, t165)), vdup_n_f32(0));
                v4f t167 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t161, t166)), vdup_n_f32(0));
                v4f t168 = vcombine_f32(vget_low_f32(vmulq_f32(t165, t167)), vdup_n_f32(0));
                v4f t169 = vmulxq_laneq_f32(t158, t168, 0);
                f32 t170 = vgetq_lane_f32(t169, 2);
                f32 t171 = vgetq_lane_f32(t169, 1);
                m196 = t169;
                m194 = t171;
                m195 = t170;
                goto tail18;
            }
            tail16:;
            {
                m196 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m194 = 0.0f;
                m195 = 0.0f;
            }
            tail18:;
            At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(m196), 0);
            At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(m196), 1);
            m208 = m184;
            m202 = t149;
            m201 = t147;
            m203 = m194;
            m204 = m195;
        }
        tail15:;
        f32 t172 = __builtin_elementwise_fma(t5, vgetq_lane_f32(m208, 0), m202);
        f32 t173 = -(vgetq_lane_f32(m208, 0));
        f32 t174 = -(m180);
        f32 t175 = __builtin_elementwise_fma(t6, m181, t172);
        f32 v74 = At<f32>(a1, 0xE50);
        f32 t176 = (t175 < 0.0f) ? m201 : m181;
        f32 v75 = At<f32>(a1, 0xE4C);
        f32 t177 = (t175 < 0.0f) ? t174 : m180;
        f32 t178 = (t175 < 0.0f) ? t173 : vgetq_lane_f32(m208, 0);
        f32 v76 = At<f32>(a1, 0xE54);
        f32 t179 = t177 * v74;
        f32 t180 = __builtin_elementwise_fma(t178, v75, t179);
        f32 t181 = __builtin_elementwise_fma(t176, v76, t180);
        f32 t182 = t178 * t181;
        f32 t183 = t177 * t181;
        f32 t184 = t176 * t181;
        f32 t185 = t182 - v75;
        f32 t186 = t183 - v74;
        f32 t187 = t184 - v76;
        u32 t188 = __builtin_bit_cast(u32, t185);
        u32 t189 = __builtin_bit_cast(u32, t186);
        At<f32>(frame, 0x90) = t185;
        At<f32>(frame, 0x94) = t186;
        At<f32>(frame, 0x98) = t187;
        u32 t190 = (u32)(0x7F800000u & ~ t188);
        u32 t191 = (u32)(0x7F800000u & ~ t189);
        u32 t192 = __builtin_bit_cast(u32, t187);
        u32 t193 = (u32)(t192 & 0x7F800000u);
        f32 m234;
        f32 m235;
        f32 m236;
        if (((t190 != 0x0u) ? t191 != 0x0u : 0) ? t193 == 0x7F800000u : 1) {
            m234 = t185;
            m235 = t186;
            m236 = t187;
        } else {
            f32 t194 = t186 * t186;
            f32 t195 = __builtin_elementwise_fma(t185, t185, t194);
            f32 t196 = __builtin_elementwise_fma(t187, t187, t195);
            f32 m218;
            f32 m219;
            f32 m220;
            if (t196 >= v9) {
                Fn_NormalizedSafe((frame + 0x9C), (frame + 0x90));  // warm 9
                f32 v77 = At<f32>(a1, 0xEE0);  // warm 9
                f32 t197 = v77 + 0.0f;  // warm 9
                f32 t198 = __builtin_fminf(t197, 1.0f);  // warm 9
                f32 v78 = At<f32>(a1, 0xEDC);  // warm 9
                f32 t199 = v78 + 0.0f;  // warm 9
                f32 t200 = __builtin_fminf(t199, 1.0f);  // warm 9
                Floats3f r5 = Fn_7100099ED0((frame + 0x9C), (u8*)a1 + 0xE4C, t200, t198);  // warm 9
                At<f32>(frame, 0x90) = r5.f0;  // warm 9
                At<f32>(frame, 0x94) = r5.f1;  // warm 9
                At<f32>(frame, 0x98) = r5.f2;  // warm 9
                m218 = r5.f0;  // warm 9
                m219 = r5.f1;  // warm 9
                m220 = r5.f2;  // warm 9
            } else {
                m218 = t185;
                m219 = t186;
                m220 = t187;
            }
            m234 = m218;
            m235 = m219;
            m236 = m220;
        }
        f32 v79 = At<f32>(a1, 0xE7C);
        f32 v80 = At<f32>(a1, 0xE80);
        f32 t201 = t177 * v80;
        f32 v81 = At<f32>(a1, 0xE94);
        f32 v82 = At<f32>(a1, 0xEAC);
        f32 v83 = At<f32>(a1, 0xE84);
        f32 t202 = __builtin_elementwise_fma(t178, v79, t201);
        f32 t203 = v81 + v82;
        f32 v84 = At<f32>(a1, 0xE98);
        f32 t204 = __builtin_elementwise_fma(t176, v83, t202);
        f32 v85 = At<f32>(a1, 0xEB0);
        f32 t205 = v84 + v85;
        f32 t206 = t177 * t205;
        f32 t207 = __builtin_elementwise_fma(t178, t203, t206);
        f32 t208 = t178 * t204;
        f32 t209 = t177 * t204;
        f32 t210 = t176 * t204;
        f32 t211 = t208 - v79;
        f32 t212 = t210 - v83;
        f32 v86 = At<f32>(a1, 0xE9C);
        f32 v87 = At<f32>(a1, 0xEB4);
        f32 t213 = t209 - v80;
        f32 t214 = v86 + v87;
        f32 t215 = __builtin_elementwise_fma(t176, t214, t207);
        f32 v88 = At<f32>(a1, 0xDEC);
        f32 t216 = v88 * m234;
        f32 v89 = At<f32>(a1, 0xE64);
        f32 t217 = v88 * m235;
        f32 t218 = v88 * m236;
        f32 t219 = t178 * t215;
        f32 t220 = __builtin_fabsf(v89 - t216);
        f32 v90 = At<f32>(G_71013BEE0C, 0);
        if (!(t220 < v90)) {
            goto tail19;
        }
        {
            f32 v91 = At<f32>(a1, 0xE68);
            f32 t221 = __builtin_fabsf(v91 - t217);
            if (!(t221 < v90)) {
                goto tail19;
            }
            f32 v92 = At<f32>(a1, 0xE6C);
            f32 t222 = __builtin_fabsf(v92 - t218);
            if (!(t222 < v90)) {
                goto tail19;
            }
            goto tail21;
        }
        tail19:;
        {
            u64 v93 = At<u64>(a1, 0xDE0);
            At<f32>(a1, 0xE64) = t216;
            At<f32>(a1, 0xE68) = t217;
            u64 t223 = (u64)(v93 | 0x100ull);
            At<f32>(a1, 0xE6C) = t218;
            At<u64>(a1, 0xDE0) = t223;
        }
        tail21:;
        f32 t224 = t219 - t203;
        f32 t225 = __builtin_fabsf(t211);
        f32 t226 = __builtin_fabsf(t213);
        f32 t227 = t177 * t215;
        f32 t228 = t176 * t215;
        f32 t229 = __builtin_fabsf(t212);
        f32 m254;
        f32 m255;
        if (((t225 < 1.1920928955078125e-07f) ? t226 < 1.1920928955078125e-07f : 0) ? t229 < 1.1920928955078125e-07f : 0) {
            m254 = v80;
            m255 = v79;
        } else {
            f32 t230 = t211 + v79;
            f32 t231 = t213 + v80;
            u64 v94 = At<u64>(a1, 0xDE0);
            f32 t232 = t212 + v83;
            u64 t233 = (u64)(v94 | 0x400ull);
            At<f32>(a1, 0xE7C) = t230;
            At<f32>(a1, 0xE80) = t231;
            At<f32>(a1, 0xE84) = t232;
            At<u64>(a1, 0xDE0) = t233;
            m254 = t231;
            m255 = t230;
        }
        f32 t234 = t227 - t205;
        f32 t235 = __builtin_fabsf(t224);
        f32 t236 = t228 - t214;
        f32 m259;
        f32 m260;
        if (!(t235 < v90)) {
            goto tail22;
        }
        {
            f32 t237 = __builtin_fabsf(t234);
            if (!(t237 < v90)) {
                goto tail22;
            }
            f32 t238 = __builtin_fabsf(t236);
            if (!(t238 < v90)) {
                goto tail22;
            }
            m259 = t238;
            m260 = t228;
            goto tail24;
        }
        tail22:;
        {
            f32 t239 = t224 + v81;
            f32 t240 = t234 + v84;
            u64 v95 = At<u64>(a1, 0xDE0);
            f32 t241 = t236 + v86;
            u64 t242 = (u64)(v95 | 0x1000ull);
            At<f32>(a1, 0xE94) = t239;
            At<f32>(a1, 0xE98) = t240;
            At<f32>(a1, 0xE9C) = t241;
            At<u64>(a1, 0xDE0) = t242;
            m259 = t240;
            m260 = t241;
        }
        tail24:;
        u64 v96 = At<u64>(a1, 0xF40);
        u64 v97 = At<u64>(frame, 0x78);
        u64 v98 = At<u64>((void*)v96, 0x0);
        u64 v99 = At<u64>((void*)v98, 0x10);
        ((void (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v99)(v96, m162, v97, 0.0f, m259, m260, v81, v84, v86, m254, m255);
        f32 v100 = At<f32>(a8, 0x0);
        f32 v101 = At<f32>(a8, 0x4);
        u64 v102 = At<u64>(frame, 0x80);
        u64 v103 = At<u64>(frame, 0x88);
        f32 t243 = m203 + v101;
        f32 v104 = At<f32>(a8, 0x8);
        f32 t244 = __builtin_bit_cast(f32, (u32)v102) + v100;
        f32 v105 = At<f32>(frame, 0x90);
        At<f32>(a8, 0x0) = t244;
        At<f32>(a8, 0x4) = t243;
        f32 t245 = m204 + v104;
        At<f32>(a8, 0x8) = t245;
        m437 = vsetq_lane_f32(v105, vdupq_n_f32(0), 0);
        m429 = vsetq_lane_f32(t211, vdupq_n_f32(0), 0);
        m442 = vsetq_lane_f32(t213, vdupq_n_f32(0), 0);
        m434 = vsetq_lane_f32(t212, vdupq_n_f32(0), 0);
        m440 = t224;
        m430 = vsetq_lane_f32(t234, vdupq_n_f32(0), 0);
        m443 = vsetq_lane_f32(t236, vdupq_n_f32(0), 0);
        goto tail25;
    }
    tail0:;
    {
        u64 v106 = (u64)(s32)At<u32>((void*)m287, 0x48);
        u32 v107 = At<u32>(frame, 0x10);
        v4f m401;
        v4f m393;
        v4f m406;
        v4f m398;
        f32 m404;
        v4f m394;
        v4f m407;
        if ((u32)v106 == 0) {
            m401 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m393 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m406 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m398 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m404 = 0.0f;
            m394 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m407 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        } else {
            u64 t246 = (u64)(v106 + (v106 << 3));
            u64 v108 = At<u64>((void*)m287, 0x968);
            u64 t247 = (u64)(t246 << 4);
            f32 v109 = At<f32>(G_71013BE960, 0);
            At<f32>(frame, 0xC) = v109;
            v4f m378;
            v4f m369;
            v4f m383;
            v4f m374;
            f32 m381;
            v4f m370;
            v4f m384;
            f32 l16 = v109;
            v4f l17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            v4f l18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            v4f l19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            f32 l20 = 1.0f;
            v4f l21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
            v4f l22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            f32 l23 = 0.0f;
            f32 l24 = 0.0f;
            f32 l25 = 0.0f;
            v4f l26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            v4f l27 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            u64 l28 = m276;
            u64 l29 = v108;
            u64 l30 = t247;
            for (;;) {
                u64 v110 = At<u64>(frame, 0x80);
                At<f32>(frame, 0x5C) = vgetq_lane_f32(l26, 0);
                At<f32>(frame, 0x60) = vgetq_lane_f32(l19, 0);
                At<f32>(frame, 0x50) = vgetq_lane_f32(l17, 0);
                u32 v111 = At<u32>((void*)l29, 0x30);
                u32 v112 = At<u32>((void*)v110, 0x0);
                At<f32>(frame, 0x48) = l25;
                At<f32>(frame, 0x40) = vgetq_lane_f32(l22, 0);
                At<f32>(frame, 0x30) = l23;
                At<f32>(frame, 0x28) = l24;
                u64 t248 = (u64)((v111 != v112) ? l29 : (u64)((u64)l29 + 0x48));
                f32 v113 = At<f32>((void*)t248, 0x8);
                f32 v114 = At<f32>((void*)t248, 0x10);
                v4f m305;
                f32 m308;
                f32 m306;
                f32 m344;
                v4f m346;
                v4f m347;
                v4f m351;
                f32 m353;
                v4f m354;
                v4f m355;
                f32 m356;
                f32 m357;
                f32 m358;
                v4f m360;
                v4f m361;
                u64 m362;
                if (!(((v107 >> 0) & 1) != 0)) {
                    f32 v116 = At<f32>((void*)t248, 0xC);
                    m305 = vsetq_lane_f32(v113, vdupq_n_f32(0), 0);
                    m308 = v116;
                    m306 = v114;
                    goto tail26;
                }
                {
                    u32 t249 = __builtin_bit_cast(u32, v113);
                    if (!((u32)(0x7F800000u & (u32)~t249) == 0)) {
                        u32 t250 = __builtin_bit_cast(u32, v114);
                        if (!((u32)(0x7F800000u & (u32)~t250) == 0)) {
                            f32 t251 = __builtin_elementwise_fma(v113, v113, 0.0f);
                            f32 v115 = At<f32>(frame, 0xC);
                            f32 t252 = __builtin_elementwise_fma(v114, v114, t251);
                            if (!(!(t252 >= v115))) {
                                v4f t253 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v113, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                f64 t254 = __builtin_bit_cast(f64, (u64)t250);
                                v4f t255 = vcombine_f32(vget_low_f32(vmulq_f32(t253, t253)), vdup_n_f32(0));
                                v4f t256 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t254, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t253), 1));
                                v4f t257 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t254, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t254, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t258 = vcombine_f32(vget_low_f32(vaddq_f32(t257, t255)), vdup_n_f32(0));
                                v4f t259 = vcombine_f32(vpadd_f32(vget_low_f32(t258), vget_low_f32(t258)), vdup_n_f32(0));
                                v4f t260 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t259)), vdup_n_f32(0));
                                v4f t261 = vcombine_f32(vget_low_f32(vmulq_f32(t260, t260)), vdup_n_f32(0));
                                v4f t262 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t259, t261)), vdup_n_f32(0));
                                v4f t263 = vcombine_f32(vget_low_f32(vmulq_f32(t260, t262)), vdup_n_f32(0));
                                v4f t264 = vcombine_f32(vget_low_f32(vmulq_f32(t263, t263)), vdup_n_f32(0));
                                v4f t265 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t259, t264)), vdup_n_f32(0));
                                v4f t266 = vcombine_f32(vget_low_f32(vmulq_f32(t263, t265)), vdup_n_f32(0));
                                v4f t267 = vmulxq_laneq_f32(t256, t266, 0);
                                f32 t268 = vgetq_lane_f32(t267, 2);
                                f32 t269 = vgetq_lane_f32(t267, 1);
                                m305 = t267;
                                m308 = t269;
                                m306 = t268;
                                goto tail26;
                            }
                        }
                    }
                    m344 = v113;
                    m346 = l17;
                    m347 = l18;
                    m351 = l19;
                    m353 = l20;
                    m354 = l21;
                    m355 = l22;
                    m356 = l23;
                    m357 = l24;
                    m358 = l25;
                    m360 = l26;
                    m361 = l27;
                    m362 = l28;
                    goto tail27;
                }
                tail26:;
                {
                    f32 v117 = At<f32>(a8, 0x0);
                    f32 v118 = At<f32>(a8, 0x4);
                    At<f32>(frame, 0x18) = vgetq_lane_f32(l18, 0);
                    At<f32>(frame, 0x20) = vgetq_lane_f32(l27, 0);
                    f32 t270 = vgetq_lane_f32(m305, 0) + v117;
                    At<f32>(a8, 0x0) = t270;
                    f32 t271 = m308 + v118;
                    At<f32>(a8, 0x4) = t271;
                    f32 v119 = At<f32>(a8, 0x8);
                    f32 t272 = m306 + v119;
                    At<f32>(a8, 0x8) = t272;
                    f32 v120 = At<f32>(a1, 0xEDC);
                    f32 v121 = At<f32>(a1, 0xE50);
                    f32 t273 = v120 + 0.0f;
                    f32 t274 = m308 * v121;
                    f32 t275 = __builtin_fminf(t273, l20);
                    f32 v122 = At<f32>(a1, 0xEE0);
                    f32 t276 = v122 + 0.0f;
                    f32 t277 = __builtin_fminf(t276, l20);
                    f32 v123 = At<f32>(a1, 0xE4C);
                    f32 t278 = __builtin_elementwise_fma(vgetq_lane_f32(m305, 0), v123, t274);
                    f32 v124 = At<f32>(a1, 0xE54);
                    f32 t279 = __builtin_elementwise_fma(m306, v124, t278);
                    f32 m311;
                    f32 m312;
                    f32 m320;
                    if (t279 > vgetq_lane_f32(l21, 0)) {
                        m311 = 0.0f;
                        m312 = 0.0f;
                        m320 = 0.0f;
                    } else {
                        f32 t280 = vgetq_lane_f32(m305, 0) * t279;
                        f32 t281 = m308 * t279;
                        f32 t282 = m306 * t279;
                        f32 t283 = t275 + l20;
                        f32 t284 = v123 - t280;
                        f32 t285 = v121 - t281;
                        f32 t286 = v124 - t282;
                        f32 t287 = t283 * t280;
                        f32 t288 = t283 * t281;
                        f32 t289 = t283 * t282;
                        f32 t290 = t277 * t284;
                        f32 t291 = t277 * t285;
                        f32 t292 = t277 * t286;
                        f32 t293 = t287 + t290;
                        f32 t294 = t288 + t291;
                        f32 t295 = t289 + t292;
                        f32 t296 = -(t293);
                        f32 t297 = -(t294);
                        f32 t298 = -(t295);
                        m311 = t296;
                        m312 = t297;
                        m320 = t298;
                    }
                    f32 v125 = At<f32>(a1, 0xE7C);
                    f32 v126 = At<f32>(a1, 0xE80);
                    f32 t299 = m308 * v126;
                    f32 v127 = At<f32>(a1, 0xE84);
                    f32 v128 = At<f32>(a1, 0xE94);
                    f32 v129 = At<f32>(a1, 0xEAC);
                    f32 t300 = __builtin_elementwise_fma(vgetq_lane_f32(m305, 0), v125, t299);
                    f32 t301 = v128 + v129;
                    f32 t302 = __builtin_elementwise_fma(m306, v127, t300);
                    f32 v130 = At<f32>(a1, 0xEB4);
                    f32 t303 = -(t302 * vgetq_lane_f32(m305, 0));
                    f32 t304 = -(t302 * m308);
                    f32 t305 = -(t302 * m306);
                    f32 v131 = At<f32>(a1, 0xEB0);
                    f32 t306 = (t302 < 0.0f) ? t303 : 0.0f;
                    f32 v132 = At<f32>(a1, 0xE98);
                    f32 t307 = (t302 < 0.0f) ? t304 : 0.0f;
                    f32 t308 = (t302 < 0.0f) ? t305 : 0.0f;
                    f32 t309 = v132 + v131;
                    f32 v133 = At<f32>(a1, 0xE9C);
                    f32 t310 = v133 + v130;
                    f32 t311 = m308 * t309;
                    f32 t312 = __builtin_elementwise_fma(vgetq_lane_f32(m305, 0), t301, t311);
                    f32 t313 = __builtin_elementwise_fma(m306, t310, t312);
                    f32 m323;
                    f32 m324;
                    f32 m331;
                    if (t313 > vgetq_lane_f32(l21, 0)) {
                        m323 = 0.0f;
                        m324 = 0.0f;
                        m331 = 0.0f;
                    } else {
                        f32 t314 = vgetq_lane_f32(m305, 0) * t313;
                        f32 t315 = m308 * t313;
                        f32 t316 = m306 * t313;
                        f32 t317 = t275 + l20;
                        f32 t318 = t301 - t314;
                        f32 t319 = t309 - t315;
                        f32 t320 = t310 - t316;
                        f32 t321 = t317 * t314;
                        f32 t322 = t317 * t315;
                        f32 t323 = t317 * t316;
                        f32 t324 = t277 * t318;
                        f32 t325 = t277 * t319;
                        f32 t326 = t277 * t320;
                        f32 t327 = t321 + t324;
                        f32 t328 = t322 + t325;
                        f32 t329 = t323 + t326;
                        f32 t330 = -(t327);
                        f32 t331 = -(t328);
                        f32 t332 = -(t329);
                        m323 = t330;
                        m324 = t331;
                        m331 = t332;
                    }
                    f32 v134 = At<f32>(a1, 0xDEC);
                    f32 t333 = m311 * v134;
                    f32 t334 = m312 * v134;
                    f32 t335 = m320 * v134;
                    f32 v135 = At<f32>(a1, 0xE64);
                    f32 t336 = __builtin_fabsf(v135 - t333);
                    f32 v136 = At<f32>(G_71013BEE0C, 0);
                    if (!(t336 < v136)) {
                        goto tail28;
                    }
                    {
                        f32 v137 = At<f32>(a1, 0xE68);
                        f32 t337 = __builtin_fabsf(v137 - t334);
                        if (!(t337 < v136)) {
                            goto tail28;
                        }
                        f32 v138 = At<f32>(a1, 0xE6C);
                        f32 t338 = __builtin_fabsf(v138 - t335);
                        if (!(t338 < v136)) {
                            goto tail28;
                        }
                        goto tail30;
                    }
                    tail28:;
                    {
                        u64 v139 = At<u64>(a1, 0xDE0);
                        At<f32>(a1, 0xE64) = t333;
                        At<f32>(a1, 0xE68) = t334;
                        u64 t339 = (u64)(v139 | 0x100ull);
                        At<f32>(a1, 0xE6C) = t335;
                        At<u64>(a1, 0xDE0) = t339;
                    }
                    tail30:;
                    f32 t340 = __builtin_fabsf(t306);
                    f32 t341 = __builtin_fabsf(t307);
                    f32 t342 = __builtin_fabsf(t308);
                    f32 m336;
                    f32 m337;
                    if (((t340 < vgetq_lane_f32(l21, 0)) ? t341 < vgetq_lane_f32(l21, 0) : 0) ? t342 < vgetq_lane_f32(l21, 0) : 0) {
                        m336 = t341;
                        m337 = v126;
                    } else {
                        f32 t343 = t306 + v125;
                        f32 t344 = t307 + v126;
                        u64 v140 = At<u64>(a1, 0xDE0);
                        f32 t345 = t308 + v127;
                        u64 t346 = (u64)(v140 | 0x400ull);
                        At<f32>(a1, 0xE7C) = t343;
                        At<f32>(a1, 0xE80) = t344;
                        At<f32>(a1, 0xE84) = t345;
                        At<u64>(a1, 0xDE0) = t346;
                        m336 = t344;
                        m337 = t345;
                    }
                    f32 t347 = __builtin_fabsf(m323);
                    At<f32>(frame, 0x14) = t308;
                    f32 m341;
                    f32 m342;
                    if (!(t347 < v136)) {
                        goto tail31;
                    }
                    {
                        f32 t348 = __builtin_fabsf(m324);
                        if (!(t348 < v136)) {
                            goto tail31;
                        }
                        f32 t349 = __builtin_fabsf(m331);
                        if (!(t349 < v136)) {
                            goto tail31;
                        }
                        m341 = t349;
                        m342 = v128;
                        goto tail33;
                    }
                    tail31:;
                    {
                        f32 t350 = m323 + v128;
                        f32 t351 = m324 + v132;
                        u64 v141 = At<u64>(a1, 0xDE0);
                        f32 t352 = m331 + v133;
                        u64 t353 = (u64)(v141 | 0x1000ull);
                        At<f32>(a1, 0xE94) = t350;
                        At<f32>(a1, 0xE98) = t351;
                        At<f32>(a1, 0xE9C) = t352;
                        At<u64>(a1, 0xDE0) = t353;
                        m341 = t351;
                        m342 = t352;
                    }
                    tail33:;
                    u64 v142 = At<u64>(a1, 0xF40);
                    u64 v143 = At<u64>(frame, 0x78);
                    u64 v144 = At<u64>((void*)v142, 0x0);
                    u64 v145 = At<u64>((void*)v144, 0x10);
                    u64 r7 = ((u64 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v145)(v142, m289, v143, 0.0f, m341, m342, v133, v132, m336, m337, v125);
                    f32 v146 = At<f32>(frame, 0x28);
                    f32 v147 = At<f32>(frame, 0x30);
                    f32 t354 = m312 + v146;
                    f32 v148 = At<f32>(frame, 0x14);
                    f32 t355 = m320 + v147;
                    f32 v149 = At<f32>(frame, 0x5C);
                    f32 v150 = At<f32>(frame, 0x60);
                    f32 v151 = At<f32>(frame, 0x40);
                    f32 t356 = m311 + v151;
                    f32 v152 = At<f32>(frame, 0x50);
                    f32 t357 = v150 + v148;
                    f32 v153 = At<f32>(frame, 0x48);
                    f32 t358 = v152 + t306;
                    f32 t359 = v149 + t307;
                    At<f32>(frame, 0x94) = t354;
                    At<f32>(frame, 0x98) = t355;
                    f32 t360 = v153 + m323;
                    f32 v154 = At<f32>(frame, 0x18);
                    f32 v155 = At<f32>(frame, 0x20);
                    f32 t361 = v154 + m324;
                    f32 t362 = v155 + m331;
                    m344 = v155;
                    m346 = vsetq_lane_f32(t358, vdupq_n_f32(0), 0);
                    m347 = vsetq_lane_f32(t361, vdupq_n_f32(0), 0);
                    m351 = vsetq_lane_f32(t357, vdupq_n_f32(0), 0);
                    m353 = 1.0f;
                    m354 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
                    m355 = vsetq_lane_f32(t356, vdupq_n_f32(0), 0);
                    m356 = t355;
                    m357 = t354;
                    m358 = t360;
                    m360 = vsetq_lane_f32(t359, vdupq_n_f32(0), 0);
                    m361 = vsetq_lane_f32(t362, vdupq_n_f32(0), 0);
                    m362 = r7;
                }
                tail27:;
                u64 t363 = (u64)(l30 - 0x90ull);
                if (l30 != 0x90ull) {
                    f32 nl16 = m344;
                    v4f nl17 = m346;
                    v4f nl18 = m347;
                    v4f nl19 = m351;
                    f32 nl20 = m353;
                    v4f nl21 = m354;
                    v4f nl22 = m355;
                    f32 nl23 = m356;
                    f32 nl24 = m357;
                    f32 nl25 = m358;
                    v4f nl26 = m360;
                    v4f nl27 = m361;
                    u64 nl28 = m362;
                    u64 nl29 = (u64)((u64)l29 + 0x90);
                    u64 nl30 = t363;
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    l20 = nl20;
                    l21 = nl21;
                    l22 = nl22;
                    l23 = nl23;
                    l24 = nl24;
                    l25 = nl25;
                    l26 = nl26;
                    l27 = nl27;
                    l28 = nl28;
                    l29 = nl29;
                    l30 = nl30;
                    continue;
                } else {
                    m378 = m355;
                    m369 = m346;
                    m383 = m360;
                    m374 = m351;
                    m381 = m358;
                    m370 = m347;
                    m384 = m361;
                    break;
                }
            }
            m401 = m378;
            m393 = m369;
            m406 = m383;
            m398 = m374;
            m404 = m381;
            m394 = m370;
            m407 = m384;
        }
        m437 = m401;
        m429 = m393;
        m442 = m406;
        m434 = m398;
        m440 = m404;
        m430 = m394;
        m443 = m407;
    }
    tail25:;
    f32 v156 = At<f32>(G_71013BEE0C, 0);
    f32 t364 = __builtin_fabsf(vgetq_lane_f32(m437, 0));
    u32 m481;
    f32 m479;
    f32 m480;
    if (!(t364 < v156)) {
        m479 = t364;
        goto tail34;
    }
    {
        f32 v157 = At<f32>(frame, 0x94);
        f32 t365 = __builtin_fabsf(v157);
        if (!(t365 < v156)) {
            m479 = t365;
            goto tail34;
        }
        f32 v158 = At<f32>(frame, 0x98);
        f32 t366 = __builtin_fabsf(v158);
        u32 m478;
        f32 m477;
        if (!(t366 < v156)) {
            m478 = 0x1;
            m477 = t366;
        } else {
            f32 t367 = __builtin_fabsf(vgetq_lane_f32(m429, 0));
            u32 m476;
            f32 m475;
            if (!(t367 < v156)) {
                m476 = 0x1;
                m475 = t367;
            } else {
                f32 t368 = __builtin_fabsf(vgetq_lane_f32(m442, 0));
                u32 m474;
                f32 m473;
                if (!(t368 < v156)) {
                    m474 = 0x1;
                    m473 = t368;
                } else {
                    f32 t369 = __builtin_fabsf(vgetq_lane_f32(m434, 0));
                    u32 m472;
                    f32 m471;
                    if (!(t369 < v156)) {
                        m472 = 0x1;
                        m471 = t369;
                    } else {
                        f32 t370 = __builtin_fabsf(m440);
                        u32 m470;
                        f32 m469;
                        if (!(t370 < v156)) {
                            m470 = 0x1;
                            m469 = t370;
                        } else {
                            f32 t371 = __builtin_fabsf(vgetq_lane_f32(m430, 0));
                            u32 m468;
                            f32 m467;
                            if (!(t371 < v156)) {
                                m468 = 0x1;
                                m467 = t371;
                            } else {
                                f32 t372 = __builtin_fabsf(vgetq_lane_f32(m443, 0));
                                u32 t373 = (u32)((!(t372 < v156)) ? 1 : 0);
                                m468 = t373;
                                m467 = t372;
                            }
                            m470 = m468;
                            m469 = m467;
                        }
                        m472 = m470;
                        m471 = m469;
                    }
                    m474 = m472;
                    m473 = m471;
                }
                m476 = m474;
                m475 = m473;
            }
            m478 = m476;
            m477 = m475;
        }
        m481 = m478;
        m480 = m477;
        goto tail35;
    }
    tail34:;
    {
        m481 = 0x1;
        m480 = m479;
    }
    tail35:;
    return m481;
}
