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

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");
Floats3f Fn_Placement_GetPosition(void*, void*) __asm__("_ZNK9Placement11GetPositionEPK15PlacementParent");

struct ObjC90D70 {
    u8 mPad0[0xA0];
    u8 mUnkA0;  // 0xA0
};

u64 Fn_7100C90D70(ObjC90D70* self, u64 a1, u8* a2) __asm__("Fn_7100C90D70");

// 0x7100C90D70
u64 Fn_7100C90D70(ObjC90D70* self, u64 a1, u8* a2) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0xC];
    alignas(4) u8 loc44[0x4C];
    u32 v0 = (u32)self->mUnkA0;
    void* m9;
    f32 m2;
    f32 m6;
    f32 m5;
    if (v0 != 0) {
        Floats3f r0 = Fn_Placement_GetPosition((u8*)self + 0x40, a2);  // cold
        m9 = a2;  // cold
        m2 = r0.f0;  // cold
        m6 = r0.f1;  // cold
        m5 = r0.f2;  // cold
    } else {
        f32 v1 = At<f32>(a2, 0x6C);
        f32 v2 = At<f32>(a2, 0x70);
        f32 v3 = At<f32>(a2, 0x74);
        m9 = a2;
        m2 = v1;
        m6 = v2;
        m5 = v3;
    }
    Floats3f r1 = Fn_Placement_GetPosition((u8*)self + 0xA4, m9);
    f32 t0 = r1.f0 - m2;
    f32 t1 = r1.f1 - m6;
    At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t0);
    At<u64>(loc0, 0x8) = 0x0;
    At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, t1);
    At<u64>(loc0, 0x18) = 0x0;
    f32 t2 = r1.f2 - m5;
    At<u64>(loc0, 0x20) = (u64)__builtin_bit_cast(u32, t2);
    At<u64>(loc0, 0x28) = 0x0;
    Floats3f r2 = Fn_Placement_GetPosition((u8*)self + 0x104, m9);
    u64 xj2_0 = JUNK_X(0);
    u64 v4 = At<u64>(loc0, 0x0);
    u64 v5 = At<u64>(loc0, 0x8);
    f32 t3 = r2.f0 - m2;
    u32 t4 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v4));
    u32 m18;
    v4f m17;
    v4f m16;
    if ((u32)(0x7F800000u & (u32)~t4) == 0) {
        u64 v6 = At<u64>(loc0, 0x10);  // cold
        u64 v7 = At<u64>(loc0, 0x18);  // cold
        u64 v8 = At<u64>(loc0, 0x20);  // cold
        u64 v9 = At<u64>(loc0, 0x28);  // cold
        m18 = 0x0;  // cold
        m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7)));  // cold
        m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9)));  // cold
    } else {
        u64 v10 = At<u64>(loc0, 0x10);
        u64 v11 = At<u64>(loc0, 0x18);
        u32 t5 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v10));
        u32 m14;
        v4f m13;
        if ((u32)(0x7F800000u & (u32)~t5) == 0) {
            u64 v12 = At<u64>(loc0, 0x20);  // cold
            u64 v13 = At<u64>(loc0, 0x28);  // cold
            m14 = 0x0;  // cold
            m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13)));  // cold
        } else {
            u64 v14 = At<u64>(loc0, 0x20);
            u64 v15 = At<u64>(loc0, 0x28);
            u32 t6 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v14));
            u32 m11;
            if ((u32)(0x7F800000u & (u32)~t6) == 0) {
                m11 = 0x0;  // cold
            } else {
                f32 t7 = __builtin_bit_cast(f32, (u32)v10) * __builtin_bit_cast(f32, (u32)v10);
                f32 t8 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v4), __builtin_bit_cast(f32, (u32)v4), t7);
                f32 v16 = G_71013BE960;
                f32 t9 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v14), __builtin_bit_cast(f32, (u32)v14), t8);
                u32 t10 = (u32)((t9 >= v16) ? 1 : 0);
                m11 = t10;
            }
            m14 = m11;
            m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15)));
        }
        m18 = m14;
        m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11)));
        m16 = m13;
    }
    u32 t11 = __builtin_bit_cast(u32, t3);
    u64 m57;
    f32 m50;
    if ((u32)(0x7F800000u & (u32)~t11) == 0) {
        m57 = xj2_0;
        m50 = t3;
    } else {
        f32 t12 = r2.f1 - m6;
        u32 t13 = __builtin_bit_cast(u32, t12);
        u64 m47;
        f32 m40;
        if ((u32)(0x7F800000u & (u32)~t13) == 0) {
            m47 = xj2_0;
            m40 = t3;
        } else {
            f32 t14 = r2.f2 - m5;
            u32 t15 = __builtin_bit_cast(u32, t14);
            u64 m37;
            f32 m30;
            if ((u32)(0x7F800000u & (u32)~t15) == 0) {
                m37 = xj2_0;
                m30 = t3;
            } else {
                f32 t16 = t12 * t12;
                f32 t17 = __builtin_elementwise_fma(t3, t3, t16);
                f32 v17 = G_71013BE960;
                u32 t18 = (u32)(m18 ^ 0x1u);
                f32 t19 = __builtin_elementwise_fma(t14, t14, t17);
                u32 t20 = (u32)((t19 >= v17) ? t18 : 0x0u + 1);
                u64 m27;
                f32 m19;
                if (((t20 >> 0) & 1) != 0) {
                    m27 = xj2_0;
                    m19 = t3;
                } else {
                    v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 1);
                    v4f t22 = vsetq_lane_f32(vgetq_lane_f32(m17, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 1);
                    v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t24 = vsetq_lane_f32(vgetq_lane_f32(m16, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t22)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t23, t23)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t24)), vdup_n_f32(0));
                    v4f t29 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0), vreinterpretq_u64_f32(t21), 1));
                    v4f t30 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t24), 0), vreinterpretq_u64_f32(t22), 1));
                    v4f t31 = vcombine_f32(vget_low_f32(vaddq_f32(t27, t25)), vdup_n_f32(0));
                    v4f t32 = vcombine_f32(vget_low_f32(vaddq_f32(t28, t26)), vdup_n_f32(0));
                    v4f t33 = vcombine_f32(vpadd_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vpadd_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
                    v4f t35 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t33)), vdup_n_f32(0));
                    v4f t36 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t34)), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t35, t35)), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t33, t37)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vget_low_f32(vmulq_f32(t35, t38)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t36)), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t34, t40)), vdup_n_f32(0));
                    v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t39)), vdup_n_f32(0));
                    v4f t43 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t33, t42)), vdup_n_f32(0));
                    v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t41)), vdup_n_f32(0));
                    v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t44)), vdup_n_f32(0));
                    v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t43)), vdup_n_f32(0));
                    v4f t47 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t34, t45)), vdup_n_f32(0));
                    v4f t48 = vmulxq_laneq_f32(t29, t46, 0);
                    At<f64>(loc38, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t48), 0);
                    v4f t49 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t47)), vdup_n_f32(0));
                    v4f t50 = vmulxq_laneq_f32(t30, t49, 0);
                    At<f32>(loc44, 0x8) = vgetq_lane_f32(t50, 2);
                    At<f64>(loc44, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t50), 0);
                    At<f32>(loc38, 0x8) = vgetq_lane_f32(t48, 2);
                    Floats4f r3 = Fn_71001B8A40((loc44 + 0x0), (loc38 + 0x0));
                    u64 xj3_0 = JUNK_X(0);
                    f32 v18 = At<f32>((void*)m9, 0x58);
                    f32 v19 = At<f32>((void*)m9, 0x5C);
                    f32 v20 = At<f32>((void*)m9, 0x50);
                    f32 v21 = At<f32>((void*)m9, 0x54);
                    At<u8>((void*)m9, 0x88) = 0x1;
                    f32 t51 = r3.f2 * v18;
                    f32 t52 = __builtin_elementwise_fma(r3.f1, v21, t51);
                    f32 t53 = r3.f1 * v20;
                    f32 t54 = __builtin_elementwise_fma(r3.f0, v21, t53);
                    f32 t55 = r3.f2 * v20;
                    f32 t56 = __builtin_elementwise_fma(r3.f0, v18, t55);
                    f32 t57 = __builtin_elementwise_fma(r3.f3, v19, t52);
                    f32 t58 = __builtin_elementwise_fma(r3.f2, v19, t54);
                    f32 t59 = __builtin_elementwise_fma(r3.f3, v21, t56);
                    f32 t60 = __builtin_elementwise_fma(r3.f0, v20, -(t57));
                    f32 t61 = r3.f3 * v20;
                    f32 t62 = __builtin_elementwise_fma(r3.f0, v19, t61);
                    f32 t63 = __builtin_elementwise_fma(-(v18), r3.f3, t58);
                    f32 t64 = __builtin_elementwise_fma(r3.f1, v18, t62);
                    f32 t65 = __builtin_elementwise_fma(-(v19), r3.f1, t59);
                    f32 t66 = __builtin_elementwise_fma(-(v21), r3.f2, t64);
                    At<f32>((void*)m9, 0x50) = t60;
                    At<f32>((void*)m9, 0x54) = t63;
                    At<f32>((void*)m9, 0x58) = t65;
                    At<f32>((void*)m9, 0x5C) = t66;
                    m27 = xj3_0;
                    m19 = t66;
                }
                m37 = m27;
                m30 = m19;
            }
            m47 = m37;
            m40 = m30;
        }
        m57 = m47;
        m50 = m40;
    }
    return m57;
}
