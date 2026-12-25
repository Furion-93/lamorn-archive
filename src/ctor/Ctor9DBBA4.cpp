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
extern const f32 G_71013BE8F4 __asm__("g_71013BE8F4");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BE9B0 __asm__("g_71013BE9B0");
extern const f32 G_71013BEA1C __asm__("g_71013BEA1C");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570");
f32 Fn_asinf(f32) __asm__("asinf");

struct Obj9DBBA4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

struct Ret9DBBA4 {
    u8 mPad0[0x8];
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret9DBBA4 Init9DBBA4(Obj9DBBA4* self, u8* a1, u8* a2, u8* a3);

// 0x71009DBBA4
Ret9DBBA4 Init9DBBA4(Obj9DBBA4* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x40];
    Ret9DBBA4 ret;
    u64 v0 = self->mUnk10;
    f32 v1 = At<f32>(a1, 0x0);
    f32 v2 = At<f32>(a2, 0x0);
    f32 v3 = At<f32>((void*)v0, 0xF0);
    u32 v4 = (u32)At<u8>((void*)v0, 0xF8);
    f32 t0 = v3 * 0.0f;
    u64 t1 = (u64)((v4 == 0x0u) ? (u64)(u64)((u8*)a1 + 0x4) : (u64)(u64)((u8*)self + 0x68));
    f32 t2 = v1 + t0;
    f32 t3 = t2 - v2;
    u32 t4 = __builtin_bit_cast(u32, t3);
    f32 m15;
    v4f m17;
    f32 m16;
    if ((u32)(0x7F800000u & (u32)~t4) == 0) {
        m15 = 0.0f;
        m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m16 = 0.0f;
    } else {
        f32 v5 = At<f32>((void*)t1, 0x0);
        f32 t5 = v5 + v3;
        f32 v6 = At<f32>(a2, 0x4);
        f32 t6 = t5 - v6;
        u32 t7 = __builtin_bit_cast(u32, t6);
        f32 m9;
        v4f m11;
        f32 m10;
        if ((u32)(0x7F800000u & (u32)~t7) == 0) {
            m9 = 0.0f;
            m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m10 = 0.0f;
        } else {
            f32 v7 = At<f32>(a1, 0x8);
            f32 t8 = v7 + t0;
            f32 v8 = At<f32>(a2, 0x8);
            f32 t9 = t8 - v8;
            u32 t10 = __builtin_bit_cast(u32, t9);
            f32 m4;
            v4f m6;
            f32 m5;
            if ((u32)(0x7F800000u & (u32)~t10) == 0) {
                m4 = 0.0f;
                m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m5 = 0.0f;
            } else {
                f32 t11 = t6 * t6;
                f32 t12 = __builtin_elementwise_fma(t3, t3, t11);
                f32 v9 = G_71013BE960;
                f32 t13 = __builtin_elementwise_fma(t9, t9, t12);
                f32 m0;
                v4f m2;
                f32 m1;
                if (!(t13 >= v9)) {
                    m0 = 0.0f;
                    m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m1 = 0.0f;
                } else {
                    v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 1);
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
                    m0 = t30;
                    m2 = t28;
                    m1 = t29;
                }
                m4 = m0;
                m6 = m2;
                m5 = m1;
            }
            m9 = m4;
            m11 = m6;
            m10 = m5;
        }
        m15 = m9;
        m17 = m11;
        m16 = m10;
    }
    f32 t31 = __builtin_fabsf(m15);
    f32 v10 = G_71013BEA1C;
    f32 m48;
    f32 m49;
    if (t31 > v10) {
        ret.mUnk0C = 0x0;
        m48 = m15;
        m49 = m16;
    } else {
        u32 v11 = (u32)At<u8>(a3, 0x4);
        v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m15, vdupq_n_f32(0), 0), 0), m17, 1);
        f32 m46;
        f32 m47;
        if (v11 == 0) {
            At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t32), 0);
            ret.mUnk08 = m16;
            ret.mUnk0C = 0x1;
            m46 = m15;
            m47 = m16;
        } else {
            u32 t33 = __builtin_bit_cast(u32, vgetq_lane_f32(m17, 0));
            f32 m43;
            if ((u32)(0x7F800000u & (u32)~t33) == 0) {
                m43 = 0.0f;
            } else {
                u32 t34 = __builtin_bit_cast(u32, m15);
                f32 m36;
                if ((u32)(0x7F800000u & (u32)~t34) == 0) {
                    m36 = 0.0f;
                } else {
                    u32 t35 = __builtin_bit_cast(u32, m16);
                    f32 m31;
                    if ((u32)(0x7F800000u & (u32)~t35) == 0) {
                        m31 = 0.0f;
                    } else {
                        f32 t36 = m15 * m15;
                        f32 t37 = __builtin_elementwise_fma(vgetq_lane_f32(m17, 0), vgetq_lane_f32(m17, 0), t36);
                        f32 t38 = __builtin_elementwise_fma(m16, m16, t37);
                        f32 v12 = G_71013BE960;
                        f32 m26;
                        if (!(t38 >= v12)) {
                            m26 = 0.0f;
                        } else {
                            f64 t39 = __builtin_bit_cast(f64, (u64)t35);
                            v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
                            v4f t41 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t32), 1));
                            v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t43 = vcombine_f32(vget_low_f32(vaddq_f32(t42, t40)), vdup_n_f32(0));
                            v4f t44 = vcombine_f32(vpadd_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                            v4f t45 = vcombine_f32(vrsqrte_f32(vget_low_f32(t44)), vdup_n_f32(0));
                            v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                            v4f t47 = vcombine_f32(vrsqrts_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                            v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
                            v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                            v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t44), vget_low_f32(t49)), vdup_n_f32(0));
                            v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                            v4f t52 = vmulxq_laneq_f32(t41, t51, 0);
                            f32 t53 = vgetq_lane_f32(t52, 1);
                            m26 = t53;
                        }
                        m31 = m26;
                    }
                    m36 = m31;
                }
                m43 = m36;
            }
            f32 t54 = -(m43);
            f32 t55 = m43 + -1.0f;
            f32 t56 = (t55 >= 0.0f) ? -1.0f : t54;
            f32 t57 = t56 + -1.0f;
            f32 t58 = (t57 >= 0.0f) ? 1.0f : t56;
            f32 r0 = Fn_asinf(t58);
            f32 v13 = G_71013BE8F4;
            f32 t59 = v13 - r0;
            f32 v14 = G_71013BE9B0;
            u32 v15 = At<u32>(a3, 0x0);
            f32 t60 = (t59 >= 0.0f) ? v13 : r0;
            At<u32>(frame, 0x38) = v15;
            At<u32>(frame, 0x3C) = 0x0;
            f32 t61 = t60 + v13;
            f32 t62 = (t61 >= 0.0f) ? v14 : t60;
            At<f32>(frame, 0x34) = t62;
            new ((frame + 0x4)) Result(Fn_71001F3570((frame + 0x34), a2));
            f32 v16 = At<f32>(frame, 0xC);
            ret.mUnk0C = 0x1;
            f32 v17 = At<f32>(frame, 0x1C);
            At<f32>(&ret, 0x0) = v16;
            At<f32>(&ret, 0x4) = v17;
            f32 v18 = At<f32>(frame, 0x2C);
            ret.mUnk08 = v18;
            m46 = v18;
            m47 = v17;
        }
        m48 = m46;
        m49 = m47;
    }
    return ret;
}
