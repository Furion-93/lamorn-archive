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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
Result Fn_71005CD79C(void*, u64, u64, f32) __asm__("Fn_71005CD79C");
f32 Fn_asinf(f32) __asm__("asinf");
f32 Fn_atan2f(f32, f32) __asm__("atan2f");

struct ObjCD81C8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x24];
    u32 mUnk4C;  // 0x4C
};

u32 Fn_7100CD81C8(ObjCD81C8* self, u64 a1) __asm__("Fn_7100CD81C8");

// 0x7100CD81C8
u32 Fn_7100CD81C8(ObjCD81C8* self, u64 a1) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = self->mUnk4C;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x30);
    f32 v5 = At<f32>((void*)v4, 0x150);
    f32 v6 = At<f32>((void*)v4, 0x154);
    u64 v7 = self->mUnk20;
    u64 v8 = At<u64>((void*)v7, 0x38);
    At<f32>(frame, 0x98) = v5;
    At<f32>(frame, 0x9C) = v6;
    f32 v9 = At<f32>((void*)v8, 0x8);
    f32 v10 = At<f32>((void*)v8, 0xC);
    f32 v11 = At<f32>((void*)v8, 0x0);
    f32 v12 = At<f32>((void*)v8, 0x4);
    At<f32>(frame, 0x18) = v9;
    f32 v13 = At<f32>((void*)v8, 0x18);
    f32 v14 = At<f32>((void*)v8, 0x1C);
    At<f32>(frame, 0x10) = v12;
    At<f32>(frame, 0x14) = v13;
    f32 v15 = At<f32>((void*)v8, 0x28);
    f32 v16 = At<f32>((void*)v8, 0x2C);
    f32 v17 = At<f32>((void*)v8, 0x10);
    f32 v18 = At<f32>((void*)v8, 0x14);
    At<f32>(frame, 0x8) = v18;
    At<f32>(frame, 0xC) = v15;
    f32 v19 = At<f32>((void*)v8, 0x20);
    f32 v20 = At<f32>((void*)v8, 0x24);
    new ((frame + 0x1C)) Result(Fn_71005CD79C(self, a1, v1, 0.0f));
    f32 v21 = At<f32>(frame, 0x1C);
    f32 v22 = At<f32>(frame, 0x20);
    f32 t3 = v22 - v14;
    f32 t4 = v21 - v10;
    f32 v23 = At<f32>(frame, 0x24);
    f32 t5 = v23 - v16;
    f32 t6 = v17 * t3;
    f32 t7 = __builtin_elementwise_fma(v11, t4, t6);
    f32 t8 = __builtin_elementwise_fma(v19, t5, t7);
    u32 t9 = __builtin_bit_cast(u32, t8);
    v4f m23;
    f32 m20;
    f32 m21;
    if ((u32)(0x7F800000u & (u32)~t9) == 0) {
        m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m20 = 0.0f;
        m21 = 0.0f;
    } else {
        f32 v24 = At<f32>(frame, 0x8);
        f32 t10 = v24 * t3;
        f32 v25 = At<f32>(frame, 0x10);
        f32 t11 = __builtin_elementwise_fma(v25, t4, t10);
        f32 t12 = __builtin_elementwise_fma(v20, t5, t11);
        u32 t13 = __builtin_bit_cast(u32, t12);
        v4f m15;
        f32 m12;
        f32 m13;
        if ((u32)(0x7F800000u & (u32)~t13) == 0) {
            m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m12 = 0.0f;
            m13 = 0.0f;
        } else {
            f32 v26 = At<f32>(frame, 0x14);
            f32 t14 = v26 * t3;
            f32 v27 = At<f32>(frame, 0x18);
            f32 t15 = __builtin_elementwise_fma(v27, t4, t14);
            f32 v28 = At<f32>(frame, 0xC);
            f32 t16 = __builtin_elementwise_fma(v28, t5, t15);
            u32 t17 = __builtin_bit_cast(u32, t16);
            v4f m9;
            f32 m6;
            f32 m7;
            if ((u32)(0x7F800000u & (u32)~t17) == 0) {
                m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m6 = 0.0f;
                m7 = 0.0f;
            } else {
                f32 t18 = t12 * t12;
                f32 t19 = __builtin_elementwise_fma(t8, t8, t18);
                f32 t20 = __builtin_elementwise_fma(t16, t16, t19);
                f32 v29 = G_71013BE960;
                v4f m4;
                f32 m1;
                f32 m2;
                if (!(t20 >= v29)) {
                    m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m1 = 0.0f;
                    m2 = 0.0f;
                } else {
                    v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 1);
                    f64 t22 = __builtin_bit_cast(f64, (u64)t17);
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t21), 1));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t23)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vpadd_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vrsqrte_f32(vget_low_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                    v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
                    v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                    v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                    v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t32)), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                    v4f t35 = vmulxq_laneq_f32(t24, t34, 0);
                    f32 t36 = vgetq_lane_f32(t35, 2);
                    f32 t37 = vgetq_lane_f32(t35, 1);
                    m4 = t35;
                    m1 = t36;
                    m2 = t37;
                }
                m9 = m4;
                m6 = m1;
                m7 = m2;
            }
            m15 = m9;
            m12 = m6;
            m13 = m7;
        }
        m23 = m15;
        m20 = m12;
        m21 = m13;
    }
    f32 v30 = At<f32>(frame, 0x98);
    f32 v31 = G_71013BEF24;
    f32 t38 = v30 + 5.0f;
    [[gnu::nodebug]] f32 t39 = t38 * v31;
    f32 t40 = -(vgetq_lane_f32(m23, 0));
    f32 r2 = Fn_atan2f(t40, m20);
    f32 t41 = __builtin_fabsf(r2);
    f32 t42 = -1.0f - m21;
    f32 t43 = (t42 >= 0.0f) ? -1.0f : m21;
    f32 t44 = t43 + -1.0f;
    f32 t45 = (t44 >= 0.0f) ? 1.0f : t43;
    f32 r3 = Fn_asinf(t45);
    f32 v32 = At<f32>(frame, 0x9C);
    f32 t46 = __builtin_fabsf(r3);
    u32 t47 = (u32)((!(t41 > t39)) ? 1 : 0);
    f32 t48 = v32 + 5.0f;
    f32 t49 = t48 * v31;
    u32 t50 = (u32)((t46 > t49) ? 0x0u : t47);
    return t50;
}
