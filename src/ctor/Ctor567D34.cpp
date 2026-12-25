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

extern const f32 G_71013BE960 __asm__("g_71013BE960");
Result Fn_71002645B0(void*, void*) __asm__("Fn_71002645B0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj567D34 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x51C];
    f32 mUnk544;  // 0x544
    u8 mPad548[0x4];
    f32 mUnk54C;  // 0x54C
    u8 mPad550[0x148];
    u8 mUnk698;  // 0x698
};

void Fn_7100567D34(Obj567D34* self) __asm__("Fn_7100567D34");

// 0x7100567D34
void Fn_7100567D34(Obj567D34* self) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk20;
    f32 v1 = self->mUnk544;
    u64 v2 = At<u64>((void*)v0, 0x38);
    f32 v3 = At<f32>((void*)v2, 0x3C);
    f32 v4 = At<f32>((void*)v2, 0x44);
    f32 t0 = v3 - v1;
    u32 t1 = __builtin_bit_cast(u32, t0);
    v4f m9;
    f32 m8;
    f32 m10;
    if ((u32)(0x7F800000u & (u32)~t1) == 0) {
        m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m8 = 0.0f;
        m10 = 0.0f;
    } else {
        f32 v5 = self->mUnk54C;
        f32 t2 = v4 - v5;
        u32 t3 = __builtin_bit_cast(u32, t2);
        v4f m5;
        f32 m4;
        f32 m6;
        if ((u32)(0x7F800000u & (u32)~t3) == 0) {
            m5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m4 = 0.0f;
            m6 = 0.0f;
        } else {
            f32 t4 = __builtin_elementwise_fma(t0, t0, 0.0f);
            f32 v6 = G_71013BE960;
            f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
            v4f m1;
            f32 m0;
            f32 m2;
            if (!(t5 >= v6)) {
                m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m0 = 0.0f;
                m2 = 0.0f;
            } else {
                f64 t6 = __builtin_bit_cast(f64, (u64)t3);
                v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
                v4f t9 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t7), 1));
                v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t11 = vcombine_f32(vget_low_f32(vaddq_f32(t10, t8)), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vpadd_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vrsqrte_f32(vget_low_f32(t12)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vmulxq_laneq_f32(t9, t19, 0);
                f32 t21 = vgetq_lane_f32(t20, 2);
                f32 t22 = vgetq_lane_f32(t20, 1);
                m1 = t20;
                m0 = t22;
                m2 = t21;
            }
            m5 = m1;
            m4 = m0;
            m6 = m2;
        }
        m9 = m5;
        m8 = m4;
        m10 = m6;
    }
    f32 v7 = At<f32>((void*)v2, 0x40);
    f32 t23 = vgetq_lane_f32(m9, 0) * 8.0f;
    f32 t24 = m8 * 8.0f;
    f32 t25 = v3 + t23;
    f32 t26 = t24 + v7;
    f32 t27 = m10 * 8.0f;
    f32 t28 = t25 + 0.0f;
    f32 t29 = t26 + 8.0f;
    f32 t30 = v4 + t27;
    At<f32>(frame, 0x44) = t28;
    At<f32>(frame, 0x48) = t29;
    f32 t31 = -(vgetq_lane_f32(m9, 0));
    f32 t32 = t30 + 0.0f;
    u32 t33 = __builtin_bit_cast(u32, t31);
    At<f32>(frame, 0x4C) = t32;
    v4f m33;
    f32 m30;
    f32 m34;
    v4f m31;
    v4f m32;
    f32 m35;
    if ((u32)(0x7F800000u & (u32)~t33) == 0) {
        m33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m30 = 0.0f;
        m34 = 0.0f;
        m31 = vsetq_lane_f32(t31, vdupq_n_f32(0), 0);
        m32 = vsetq_lane_f32(t32, vdupq_n_f32(0), 0);
        m35 = t29;
    } else {
        f32 t34 = -(m8);
        u32 t35 = __builtin_bit_cast(u32, t34);
        v4f m26;
        f32 m23;
        f32 m27;
        v4f m24;
        v4f m25;
        f32 m28;
        if ((u32)(0x7F800000u & (u32)~t35) == 0) {
            m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m23 = 0.0f;
            m27 = 0.0f;
            m24 = vsetq_lane_f32(t31, vdupq_n_f32(0), 0);
            m25 = vsetq_lane_f32(t34, vdupq_n_f32(0), 0);
            m28 = t29;
        } else {
            f32 t36 = -(m10);
            u32 t37 = __builtin_bit_cast(u32, t36);
            v4f m21;
            f32 m18;
            f32 m22;
            v4f m19;
            v4f m20;
            if ((u32)(0x7F800000u & (u32)~t37) == 0) {
                m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m18 = 0.0f;
                m22 = 0.0f;
                m19 = vsetq_lane_f32(t31, vdupq_n_f32(0), 0);
                m20 = vsetq_lane_f32(t34, vdupq_n_f32(0), 0);
            } else {
                f32 t38 = m8 * m8;
                f32 t39 = __builtin_elementwise_fma(vgetq_lane_f32(m9, 0), vgetq_lane_f32(m9, 0), t38);
                f32 v8 = G_71013BE960;
                f32 t40 = __builtin_elementwise_fma(m10, m10, t39);
                v4f m16;
                f32 m13;
                f32 m17;
                v4f m14;
                v4f m15;
                if (!(t40 >= v8)) {
                    m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m13 = 0.0f;
                    m17 = 0.0f;
                    m14 = vsetq_lane_f32(t31, vdupq_n_f32(0), 0);
                    m15 = vsetq_lane_f32(t34, vdupq_n_f32(0), 0);
                } else {
                    v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 1);
                    f64 t42 = __builtin_bit_cast(f64, (u64)t37);
                    v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                    v4f t44 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t41), 1));
                    v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t46 = vcombine_f32(vget_low_f32(vaddq_f32(t45, t43)), vdup_n_f32(0));
                    v4f t47 = vcombine_f32(vpadd_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                    v4f t48 = vcombine_f32(vrsqrte_f32(vget_low_f32(t47)), vdup_n_f32(0));
                    v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                    v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                    v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                    v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                    v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t52)), vdup_n_f32(0));
                    v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                    v4f t55 = vmulxq_laneq_f32(t44, t54, 0);
                    f32 t56 = vgetq_lane_f32(t55, 2);
                    f32 t57 = vgetq_lane_f32(t55, 1);
                    m16 = t55;
                    m13 = t57;
                    m17 = t56;
                    m14 = t51;
                    m15 = t44;
                }
                m21 = m16;
                m18 = m13;
                m22 = m17;
                m19 = m14;
                m20 = m15;
            }
            m26 = m21;
            m23 = m18;
            m27 = m22;
            m24 = m19;
            m25 = m20;
            m28 = t36;
        }
        m33 = m26;
        m30 = m23;
        m34 = m27;
        m31 = m24;
        m32 = m25;
        m35 = m28;
    }
    At<f32>(frame, 0x8) = vgetq_lane_f32(m33, 0);
    At<f32>(frame, 0xC) = m30;
    At<f32>(frame, 0x10) = m34;
    new ((frame + 0x14)) Result(Fn_71002645B0((frame + 0x44), (frame + 0x8)));
    u32 v9 = (u32)self->mUnk698;
    Fn_memcpy((u8*)self + 0x668, (frame + 0x14), 0x30);
    if (!(v9 != 0)) {
        self->mUnk698 = 0x1;
    }
}
