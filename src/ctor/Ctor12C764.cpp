// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEC8C __asm__("g_71013BEC8C");
u64 Fn_710012C990(void*, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710012C990");

struct Obj12C764 {
    u8 mPad0[0x60];
    u8 mUnk60;  // 0x60
    u8 mPad61[0x7];
    u8 mUnk68;  // 0x68
    u8 mPad69[0x23];
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
};

u64 Fn_710012C764(Obj12C764* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) __asm__("Fn_710012C764");

// 0x710012C764
u64 Fn_710012C764(Obj12C764* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) {
    u32 v0 = (u32)(s8)self->mUnk68;
    self->mUnk60 = 0x1;
    v4f m34;
    f32 m32;
    f32 m35;
    f32 m36;
    f32 m37;
    f32 m38;
    if ((v0 != 0x1u) ? v0 != 0x3u : 0) {
        if (v0 != 0x2u) {  // cold
            return (u64)(u64)self;  // cold
        } else {
            f32 v1 = At<f32>(a1, 0x8);  // warm 1
            u32 t0 = (u32)(v0 & 0xFFu);  // warm 1
            u32 t1 = __builtin_bit_cast(u32, v1);  // warm 1
            v4f m10;  // warm 1
            f32 m8;  // warm 1
            f32 m11;  // warm 1
            v4f m9;  // warm 1
            f32 m5;  // warm 1
            f32 m12;  // warm 1
            f32 m13;  // warm 1
            if ((u32)(0x7F800000u & (u32)~t1) == 0) {  // warm 1
                m5 = f4;  // warm 1
                goto tail1;  // warm 1
            }
            {
                f32 v2 = At<f32>(a1, 0x18);  // warm 2
                u32 t2 = __builtin_bit_cast(u32, v2);  // warm 2
                if ((u32)(0x7F800000u & (u32)~t2) == 0) {  // warm 2
                    m5 = v2;  // warm 2
                    goto tail1;  // warm 2
                }
                f32 v3 = At<f32>(a1, 0x28);  // warm 3
                u32 t3 = __builtin_bit_cast(u32, v3);  // warm 3
                if ((u32)(0x7F800000u & (u32)~t3) == 0) {  // warm 3
                    m5 = v2;  // warm 3
                    goto tail1;  // warm 3
                }
                f32 t4 = v2 * v2;  // warm 4
                f32 t5 = __builtin_elementwise_fma(v1, v1, t4);  // warm 4
                f32 v4 = G_71013BE960;  // warm 4
                f32 t6 = __builtin_elementwise_fma(v3, v3, t5);  // warm 4
                v4f m2;  // warm 4
                f32 m0;  // warm 4
                f32 m3;  // warm 4
                v4f m1;  // warm 4
                if (!(t6 >= v4)) {  // warm 4
                    m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 4
                    m0 = 0.0f;  // warm 4
                    m3 = 0.0f;  // warm 4
                    m1 = vsetq_lane_f32(v1, vdupq_n_f32(0), 0);  // warm 4
                } else {
                    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v1, vdupq_n_f32(0), 0), 1);  // warm 5
                    f64 t8 = __builtin_bit_cast(f64, (u64)t3);  // warm 5
                    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));  // warm 5
                    v4f t10 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t7), 1));  // warm 5
                    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 5
                    v4f t12 = vcombine_f32(vget_low_f32(vaddq_f32(t11, t9)), vdup_n_f32(0));  // warm 5
                    v4f t13 = vcombine_f32(vpadd_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));  // warm 5
                    v4f t14 = vcombine_f32(vrsqrte_f32(vget_low_f32(t13)), vdup_n_f32(0));  // warm 5
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));  // warm 5
                    v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));  // warm 5
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));  // warm 5
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));  // warm 5
                    v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t18)), vdup_n_f32(0));  // warm 5
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));  // warm 5
                    v4f t21 = vmulxq_laneq_f32(t10, t20, 0);  // warm 5
                    f32 t22 = vgetq_lane_f32(t21, 2);  // warm 5
                    f32 t23 = vgetq_lane_f32(t21, 1);  // warm 5
                    m2 = t21;  // warm 5
                    m0 = t23;  // warm 5
                    m3 = t22;  // warm 5
                    m1 = t17;  // warm 5
                }
                m10 = m2;  // warm 6
                m8 = m0;  // warm 6
                m11 = m3;  // warm 6
                m9 = m1;  // warm 6
                m12 = v2;  // warm 6
                m13 = t5;  // warm 6
                goto tail3;  // warm 6
            }
            tail1:;
            {
                m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 7
                m8 = 0.0f;  // warm 7
                m11 = 0.0f;  // warm 7
                m9 = vsetq_lane_f32(v1, vdupq_n_f32(0), 0);  // warm 7
                m12 = m5;  // warm 7
                m13 = f6;  // warm 7
            }
            tail3:;
            self->mUnk98 = vgetq_lane_f32(m10, 0);  // warm 8
            self->mUnk9C = m8;  // warm 8
            self->mUnkA0 = m11;  // warm 8
            if (!(t0 != 0x2u)) {  // warm 8
                m34 = m10;  // warm 8
                m32 = m8;  // warm 8
                m35 = m11;  // warm 8
                m36 = m12;  // warm 8
                m37 = f5;  // warm 8
                m38 = m13;  // warm 8
                goto tail0;  // warm 8
            }
            return Fn_710012C990((u8*)self + 0x68, m8, vgetq_lane_f32(m9, 0), vgetq_lane_f32(m10, 0), m11, m12, f5, m13);  // warm 9
        }
    } else {
        f32 v5 = At<f32>(a1, 0xC);
        f32 v6 = At<f32>(a1, 0x1C);
        f32 v7 = At<f32>(a1, 0x2C);
        self->mUnk8C = v5;
        self->mUnk90 = v6;
        self->mUnk94 = v7;
        Fn_710012C990((u8*)self + 0x68, v5, v6, v7, f3, f4, f5, f6);
        f32 v8 = At<f32>(a1, 0x8);
        u32 t24 = __builtin_bit_cast(u32, v8);
        v4f m26;
        f32 m24;
        f32 m27;
        v4f m25;
        f32 m21;
        f32 m28;
        f32 m29;
        if ((u32)(0x7F800000u & (u32)~t24) == 0) {
            m21 = 0.0f;  // warm 10
            goto tail4;  // warm 10
        }
        {
            f32 v9 = At<f32>(a1, 0x18);
            u32 t25 = __builtin_bit_cast(u32, v9);
            if ((u32)(0x7F800000u & (u32)~t25) == 0) {
                m21 = v9;  // warm 11
                goto tail4;  // warm 11
            }
            f32 v10 = At<f32>(a1, 0x28);
            u32 t26 = __builtin_bit_cast(u32, v10);
            if ((u32)(0x7F800000u & (u32)~t26) == 0) {
                m21 = v9;  // warm 12
                goto tail4;  // warm 12
            }
            f32 t27 = v9 * v9;
            f32 t28 = __builtin_elementwise_fma(v8, v8, t27);
            f32 v11 = G_71013BE960;
            f32 t29 = __builtin_elementwise_fma(v10, v10, t28);
            v4f m18;
            f32 m16;
            f32 m19;
            v4f m17;
            if (!(t29 >= v11)) {
                m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m16 = 0.0f;
                m19 = 0.0f;
                m17 = vsetq_lane_f32(v8, vdupq_n_f32(0), 0);
            } else {
                v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 1);
                f64 t31 = __builtin_bit_cast(f64, (u64)t26);
                v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
                v4f t33 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t30), 1));
                v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t35 = vcombine_f32(vget_low_f32(vaddq_f32(t34, t32)), vdup_n_f32(0));
                v4f t36 = vcombine_f32(vpadd_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                v4f t37 = vcombine_f32(vrsqrte_f32(vget_low_f32(t36)), vdup_n_f32(0));
                v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
                v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t41)), vdup_n_f32(0));
                v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                v4f t44 = vmulxq_laneq_f32(t33, t43, 0);
                f32 t45 = vgetq_lane_f32(t44, 2);
                f32 t46 = vgetq_lane_f32(t44, 1);
                m18 = t44;
                m16 = t46;
                m19 = t45;
                m17 = t40;
            }
            m26 = m18;
            m24 = m16;
            m27 = m19;
            m25 = m17;
            m28 = v9;
            m29 = t28;
            goto tail6;
        }
        tail4:;
        {
            m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m24 = 0.0f;
            m27 = 0.0f;
            m25 = vsetq_lane_f32(v8, vdupq_n_f32(0), 0);
            m28 = m21;
            m29 = 0.0f;
        }
        tail6:;
        u32 v12 = (u32)self->mUnk68;
        self->mUnk98 = vgetq_lane_f32(m26, 0);
        self->mUnk9C = m24;
        self->mUnkA0 = m27;
        if (v12 == 0x2u) {
            m34 = m26;  // warm 13
            m32 = m24;  // warm 13
            m35 = m27;  // warm 13
            m36 = m28;  // warm 13
            m37 = 0.0f;  // warm 13
            m38 = m29;  // warm 13
            goto tail0;  // warm 13
        }
        return Fn_710012C990((u8*)self + 0x68, m24, vgetq_lane_f32(m25, 0), vgetq_lane_f32(m26, 0), m27, m28, JUNK_S(5), m29);
    }
    tail0:;
    {
        f32 v13 = G_71013BEC8C;
        f32 t47 = vgetq_lane_f32(m34, 0) * v13;
        f32 t48 = m32 * v13;
        self->mUnk8C = t47;
        self->mUnk90 = t48;
        f32 t49 = m35 * v13;
        self->mUnk94 = t49;
        return Fn_710012C990((u8*)self + 0x68, t49, v13, t47, m35, m36, m37, m38);
    }
}
