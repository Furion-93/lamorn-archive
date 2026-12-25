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

extern const f32 G_71013BEE48 __asm__("g_71013BEE48");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u32 G_7101826D70 __asm__("g_7101826D70");
u64 Fn_71000E41C8(void*, void*, u64, u64, f32) __asm__("Fn_71000E41C8");
Floats4f Fn_71001F9500(void*, void*, f32) __asm__("Fn_71001F9500");
u64 Fn_71001F9B08(void*, void*, u64, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001F9B08");
Floats4f Fn_71001F9DF4(void*, void*, void*, f32) __asm__("Fn_71001F9DF4");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj1F9184 {
    u8 mData[1];
};

void Init1F9184(Obj1F9184* self, u8* a1, f32 f0);

// 0x71001F9184
void Init1F9184(Obj1F9184* self, u8* a1, f32 f0) {
    alignas(4) u8 loc4[0x7C];
    Floats4f r0 = Fn_71001F9500(self, a1, f0);
    u64 xj0_0 = JUNK_X(0);
    u32 v0 = (u32)At<u8>(a1, 0x5);
    f32 v1 = At<f32>(a1, 0x58);
    f32 v2 = At<f32>(a1, 0x5C);
    f32 v3 = At<f32>(a1, 0x60);
    f32 v4 = At<f32>(a1, 0x64);
    At<u32>(a1, 0x64) = 0xBF800000;
    u32 t0 = (u32)(v0 & 0x2u);
    u64 m112;
    if ((r0.f0 < 1.0f) ? t0 == 0x0u : 1) {
        u32 t1 = (u32)(v0 & 0xFFFFFFF7u);
        At<u32>(a1, 0x50) = 0x0;
        At<u8>(a1, 0x5) = (u8)t1;
        m112 = xj0_0;
    } else {
        void* m54;
        void* m67;
        u64 m51;
        u64 m64;
        void* m43;
        u64 m41;
        if (((v0 >> 3) & 1) == 0) {
            u64 r1 = Fn_71001F9B08(a1, (u8*)self + 0x38, JUNK_X(2), r0.f0, r0.f1, r0.f2, r0.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6));  // cold
            u32 v5 = At<u32>(a1, 0x68);  // cold
            if (v5 == 0) {  // cold
                m54 = self;  // cold
                m51 = r1;  // cold
                goto tail0;  // cold
            }
            f32 v6 = At<f32>(a1, 0x4C);  // warm 1
            u64 v7 = At<u64>(a1, 0x8);  // warm 1
            u64 v8 = At<u64>(a1, 0x18);  // warm 1
            u64 r2 = Fn_71000E41C8(self, (u8*)a1 + 0x38, v7, v8, v6);  // warm 1
            u32 v9 = (u32)At<u16>(a1, 0x6);  // warm 1
            u32 v10 = At<u32>(a1, 0x68);  // warm 1
            v4f m4;  // warm 1
            v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));  // warm 1
            u64 l1 = (u64)v9;  // warm 1
            u64 l2 = (u64)v10;  // warm 1
            for (;;) {  // warm 1
                u64 m2;  // warm 1
                u64 m3;  // warm 1
                v4f m1;  // warm 1
                if ((s32)(u32)l2 <= (s32)(u32)(s16)(u32)l1) {  // warm 1
                    m2 = l1;  // warm 1
                    m3 = l2;  // warm 1
                    m1 = l0;  // warm 1
                } else {
                    u64 t2 = (u64)(s16)(u32)l1;  // warm 1
                    f32 m0;  // warm 1
                    if ((u32)r2 != 0) {  // warm 1
                        m0 = 0.0f;  // warm 1
                    } else {
                        u64 t3 = (u64)((u8*)a1 + 0x94) + (t2 << 2);  // warm 1
                        f32 v11 = At<f32>((void*)t3, 0x0);  // warm 1
                        m0 = v11;  // warm 1
                    }
                    u64 t4 = (u64)((u8*)a1 + 0x6C) + (t2 << 2);  // warm 1
                    At<f32>((void*)t4, 0x0) = m0;  // warm 1
                    u32 v12 = (u32)At<u16>(a1, 0x6);  // warm 1
                    u32 v13 = At<u32>(a1, 0x68);  // warm 1
                    m2 = (u64)v12;  // warm 1
                    m3 = (u64)v13;  // warm 1
                    m1 = vsetq_lane_f32(m0, vdupq_n_f32(0), 0);  // warm 1
                }
                u32 t5 = (u32)((u32)m2 + 0x1u);  // warm 1
                At<u16>(a1, 0x6) = (u16)t5;  // warm 1
                if ((s32)(u32)m3 > (s32)(u32)(s16)t5) {  // warm 1
                    v4f nl0 = m1;  // warm 1
                    u64 nl1 = (u64)t5;  // warm 1
                    u64 nl2 = m3;  // warm 1
                    l0 = nl0;  // warm 1
                    l1 = nl1;  // warm 1
                    l2 = nl2;  // warm 1
                    continue;
                } else {
                    m4 = m1;  // warm 1
                    break;
                }
            }
            u64 r3 = Fn_71001F9B08(a1, (u8*)self + 0x38, JUNK_X(2), vgetq_lane_f32(m4, 0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));  // warm 1
            m43 = self;  // warm 1
            m41 = r3;  // warm 1
        } else {
            u32 v14 = (u32)At<u16>(a1, 0x6);
            u32 t6 = (u32)(v14 + 0x1u);
            u32 v15 = At<u32>(a1, 0x68);
            At<u16>(a1, 0x6) = (u16)t6;
            u32 m15;
            void* m14;
            u64 m11;
            if ((s32)v15 > (s32)(u32)(s16)t6) {
                m15 = v15;
                m14 = self;
                m11 = xj0_0;
            } else {
                u64 r4 = Fn_71001F9B08(a1, (u8*)self + 0x38, JUNK_X(2), r0.f0, r0.f1, r0.f2, r0.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6));
                u32 v16 = At<u32>(a1, 0x68);
                m15 = v16;
                m14 = self;
                m11 = r4;
            }
            u64 m30;
            u64 m28;
            u64 m33;
            if (m15 == 0) {
                m54 = m14;  // warm 1
                m51 = m11;  // warm 1
                goto tail0;  // warm 1
            }
            {
                u32 t7 = (u32)(m15 - 0x1u);
                v4f m23;
                f32 m25;
                f32 m24;
                if ((s32)m15 > (s32)0x1u) {
                    f32 t8 = (f32)(s32)t7;
                    v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    u32 v17 = (u32)(s16)At<u16>(a1, 0x6);
                    f32 v18 = At<f32>(a1, 0x48);
                    u32 t10 = (u32)(v17 << 1);
                    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t9, 0);
                    v4f t12 = vcombine_f32(vrecpe_f32(vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vrecps_f32(vget_low_f32(t14), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t15)), vdup_n_f32(0));
                    f32 t17 = v18 * vgetq_lane_f32(t16, 0);
                    f32 t18 = (f32)(s32)t10;
                    f32 t19 = v18 * v18;
                    f32 t20 = t18 - t8;
                    f32 t21 = t17 * t20;
                    f32 t22 = t21 * t21;
                    f32 t23 = t19 - t22;
                    v4f m17;
                    if (!(t23 > 0.0f)) {
                        m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                    } else {
                        v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), t9, 0);
                        f64 v19 = G_71013BF2E0;
                        v4f t25 = vcombine_f32(vget_low_f32(vmaxq_f32(t24, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t26 = vcombine_f32(vrsqrte_f32(vget_low_f32(t25)), vdup_n_f32(0));
                        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                        v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                        v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                        v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
                        v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t30)), vdup_n_f32(0));
                        v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
                        f32 t33 = t23 * vgetq_lane_f32(t32, 0);
                        v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        m17 = t34;
                    }
                    u64 v20 = At<u64>(a1, 0xB8);
                    u64 v21 = At<u64>(a1, 0xC0);
                    f32 t35 = -(t21);
                    u64 v22 = At<u64>(a1, 0xD8);
                    u64 v23 = At<u64>(a1, 0xE0);
                    v4f t36 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))));
                    v4f t37 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))));
                    u64 v24 = At<u64>(a1, 0xC8);
                    u64 v25 = At<u64>(a1, 0xD0);
                    v4f t38 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t39 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t40 = vzip1q_f32(t36, t38);
                    v4f t41 = vzip2q_f32(t36, t38);
                    v4f t42 = vzip1q_f32(t37, t39);
                    v4f t43 = vzip2q_f32(t37, t39);
                    v4f t44 = vmulq_laneq_f32(t40, vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0);
                    v4f t45 = vfmaq_f32(t44, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t41);
                    v4f t46 = vfmaq_laneq_f32(t45, t42, m17, 0);
                    v4f t47 = vaddq_f32(t43, t46);
                    f32 t48 = vgetq_lane_f32(t47, 2);
                    f32 t49 = vgetq_lane_f32(t47, 1);
                    m23 = t47;
                    m25 = t49;
                    m24 = t48;
                } else {
                    f32 v26 = At<f32>(a1, 0x38);
                    f32 v27 = At<f32>(a1, 0x3C);
                    f32 v28 = At<f32>(a1, 0x40);
                    m23 = vsetq_lane_f32(v26, vdupq_n_f32(0), 0);
                    m25 = v27;
                    m24 = v28;
                }
                f32 v29 = At<f32>(a1, 0x4C);
                u64 v30 = At<u64>(a1, 0x8);
                At<f32>(loc4, 0x0) = vgetq_lane_f32(m23, 0);
                At<f32>(loc4, 0x4) = m25;
                At<f32>(loc4, 0x8) = m24;
                u64 v31 = At<u64>(a1, 0x18);
                u64 r5 = Fn_71000E41C8(m14, (loc4 + 0x0), v30, v31, v29);
                u32 v32 = (u32)(s16)At<u16>(a1, 0x6);
                u32 v33 = At<u32>(a1, 0x68);
                if (!((s32)v33 <= (s32)v32)) {
                    u64 t50 = (u64)(s32)v32;
                    u64 t51 = (u64)((u64)(u64)a1 + (t50 << 2));
                    if (!((u32)r5 != 0)) {
                        m30 = t51;
                        m28 = r5;
                        goto tail1;
                    }
                    At<u32>((void*)t51, 0x6C) = 0x0;
                }
                m33 = r5;
                goto tail2;
            }
            tail1:;
            {
                f32 v34 = At<f32>((void*)m30, 0x94);
                At<f32>((void*)m30, 0x6C) = v34;
                m33 = m28;
            }
            tail2:;
            m43 = m14;
            m41 = m33;
        }
        m67 = m43;
        m64 = m41;
        goto tail3;
        tail0:;
        {
            u64 v35 = (u64)(s16)At<u16>(a1, 0x6);
            if (!(((v35 >> 63) & 1) == 0)) {
                u64 t52 = (u64)((u64)(u64)a1 + (v35 << 2));
                f32 v36 = At<f32>((void*)t52, 0x94);
                At<f32>((void*)t52, 0x6C) = v36;
            }
            m67 = m54;
            m64 = m51;
        }
        tail3:;
        u64 v37 = (u64)(s32)At<u32>(a1, 0x68);
        u64 m98;
        if ((u32)v37 == 0) {
            At<u32>(a1, 0x50) = 0x0;  // warm 1
            m98 = m64;  // warm 1
        } else {
            u64 t53 = (u64)(v37 << 2);
            f32 m71;
            f32 l3 = 0.0f;
            u64 l4 = (u64)((u64)a1 + 0x6C);
            u64 l5 = t53;
            for (;;) {
                f32 v38 = At<f32>((void*)l4, 0x0);
                u64 t54 = (u64)(l5 - 0x4ull);
                f32 t55 = l3 + v38;
                if (l5 != 0x4ull) {
                    f32 nl3 = t55;
                    u64 nl4 = (u64)((u64)l4 + 0x4);
                    u64 nl5 = t54;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m71 = t55;
                    break;
                }
            }
            f32 t56 = m71 * m71;
            f32 t57 = 1.0f - t56;
            f32 t58 = 0.0f - t57;
            f32 t59 = (t58 >= 0.0f) ? 0.0f : t57;
            f32 t60 = t59 + -1.0f;
            u64 m84;
            if (t60 >= 0.0f) {
                At<u32>(a1, 0x50) = 0x3F800000;
                goto tail4;
            }
            {
                At<f32>(a1, 0x50) = t59;
                if (!(!(t59 == 1.0f))) {
                    goto tail4;
                }
                m84 = m64;
                goto tail5;
            }
            tail4:;
            {
                f32 v39 = At<f32>(a1, 0x4C);
                Floats4f r6 = Fn_71001F9DF4(m67, (u8*)a1 + 0x28, (u8*)a1 + 0x38, v39);
                At<f32>(loc4, 0x68) = v4;
                u32 v40 = G_7101826D70;
                f32 t61 = (v40 == 0x0u) ? 2.0f : 1.0f;
                f32 v41 = G_71013BEE48;
                f32 r7 = Fn_powf(v41, t61);
                u64 xj7_0 = JUNK_X(0);
                f32 t62 = 1.0f - r7;
                f32 t63 = 1.0f - t62;
                f32 t64 = r6.f0 * t62;
                f32 t65 = r6.f1 * t62;
                f32 t66 = r6.f2 * t62;
                f32 t67 = r6.f3 * t62;
                f32 t68 = __builtin_elementwise_fma(v1, t63, t64);
                f32 t69 = __builtin_elementwise_fma(v2, t63, t65);
                f32 t70 = __builtin_elementwise_fma(v3, t63, t66);
                At<f32>(a1, 0x58) = t68;
                f32 v42 = At<f32>(loc4, 0x68);
                At<f32>(a1, 0x5C) = t69;
                At<f32>(a1, 0x60) = t70;
                f32 t71 = __builtin_elementwise_fma(v42, t63, t67);
                At<f32>(a1, 0x64) = t71;
                m84 = xj7_0;
            }
            tail5:;
            m98 = m84;
        }
        m112 = m98;
    }

}
