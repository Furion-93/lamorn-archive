// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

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

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
Floats3f Fn_71001A5334(u64, u64, u64) __asm__("Fn_71001A5334");
Result Fn_Init2F45BC(void*, u64) __asm__("_Z10Init2F45BCP9Obj2F45BCm");

struct Obj127C438 {
    u8 mData[1];
};

u32 Init127C438(Obj127C438* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5);

// 0x710127C438
u32 Init127C438(Obj127C438* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x30];
    f32 v0 = At<f32>(a2, 0x934);
    u32 t0 = __builtin_bit_cast(u32, v0);
    v4f m16;
    v4f m13;
    v4f m14;
    v4f m17;
    f32 m18;
    f32 m19;
    f32 m15;
    if ((u32)(0x7F800000u & (u32)~t0) == 0) {
        m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
        m13 = vsetq_lane_f32(v0, vdupq_n_f32(0), 0);  // warm 1
        m14 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);  // warm 1
        m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
        m18 = f5;  // warm 1
        m19 = 0.0f;  // warm 1
        m15 = 0.0f;  // warm 1
    } else {
        f32 v1 = At<f32>(a2, 0x93C);
        u32 t1 = __builtin_bit_cast(u32, v1);
        v4f m9;
        v4f m6;
        v4f m7;
        v4f m10;
        f32 m11;
        f32 m12;
        f32 m8;
        if ((u32)(0x7F800000u & (u32)~t1) == 0) {
            m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m6 = vsetq_lane_f32(v0, vdupq_n_f32(0), 0);
            m7 = vsetq_lane_f32(v1, vdupq_n_f32(0), 0);
            m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m11 = f5;
            m12 = 0.0f;
            m8 = 0.0f;
        } else {
            f32 t2 = __builtin_elementwise_fma(v0, v0, 0.0f);
            f32 v2 = At<f32>(G_71013BE960, 0);
            f32 t3 = __builtin_elementwise_fma(v1, v1, t2);
            v4f m3;
            v4f m0;
            v4f m1;
            v4f m4;
            f32 m5;
            f32 m2;
            if (!(t3 >= v2)) {
                m3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m0 = vsetq_lane_f32(v0, vdupq_n_f32(0), 0);
                m1 = vsetq_lane_f32(t3, vdupq_n_f32(0), 0);
                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m5 = 0.0f;
                m2 = 0.0f;
            } else {
                v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f64 t5 = __builtin_bit_cast(f64, (u64)t1);
                v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t4)), vdup_n_f32(0));
                v4f t7 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t5, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t4), 1));
                v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t5, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t9 = vcombine_f32(vget_low_f32(vaddq_f32(t8, t6)), vdup_n_f32(0));
                v4f t10 = vcombine_f32(vpadd_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                v4f t11 = vcombine_f32(vrsqrte_f32(vget_low_f32(t10)), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vmulxq_laneq_f32(t7, t17, 0);
                f32 t19 = vgetq_lane_f32(t18, 2);
                f32 t20 = vgetq_lane_f32(t18, 1);
                m3 = t18;
                m0 = t17;
                m1 = t7;
                m4 = t15;
                m5 = t20;
                m2 = t19;
            }
            m9 = m3;
            m6 = m0;
            m7 = m1;
            m10 = m4;
            m11 = t2;
            m12 = m5;
            m8 = m2;
        }
        m16 = m9;
        m13 = m6;
        m14 = m7;
        m17 = m10;
        m18 = m11;
        m19 = m12;
        m15 = m8;
    }
    u32 v3 = At<u32>(a2, 0xDA4);
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m16), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m16), 1);
    f32 m21;
    f32 m22;
    if ((u32)(v3 + 0x1u) == 0) {
        new ((loc10 + 0x0)) Result(Fn_Init2F45BC(a2, a1));  // cold
        f32 v4 = At<f32>(loc10, 0xC);  // cold
        f32 v5 = At<f32>(loc10, 0x2C);  // cold
        m21 = v4;  // cold
        m22 = v5;  // cold
    } else {
        u64 t21 = (u64)((u64)v3 & 0x1FFFFull);
        u64 t22 = (u64)((Stride<16>*)(u64)a1 + t21);
        u64 t23 = (u64)((u8*)t22) + 0x570160ull;
        u64 v6 = At<u64>((void*)t23, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x10);
        ((void (*)(u64, f32, f32, f32, f32, f32, f32))v8)(v6, vgetq_lane_f32(m13, 0), vgetq_lane_f32(m14, 0), vgetq_lane_f32(m16, 0), vgetq_lane_f32(m17, 0), f4, m18);
        Floats3f r2 = Fn_71001A5334(v6, a1, 0xFFFFFFFF);
        m21 = r2.f0;
        m22 = r2.f2;
    }
    u64 v9 = At<u64>(a3, 0x38);
    f32 v10 = At<f32>((void*)v9, 0x3C);
    f32 t24 = v10 - m21;
    u32 t25 = __builtin_bit_cast(u32, t24);
    f32 m31;
    v4f m33;
    f32 m34;
    if ((u32)(0x7F800000u & (u32)~t25) == 0) {
        m31 = 0.0f;  // cold
        m33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m34 = 0.0f;  // cold
    } else {
        f32 v11 = At<f32>((void*)v9, 0x44);
        f32 t26 = v11 - m22;
        u32 t27 = __builtin_bit_cast(u32, t26);
        f32 m27;
        v4f m29;
        f32 m30;
        if ((u32)(0x7F800000u & (u32)~t27) == 0) {
            m27 = 0.0f;
            m29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m30 = 0.0f;
        } else {
            f32 t28 = __builtin_elementwise_fma(t24, t24, 0.0f);
            f32 v12 = At<f32>(G_71013BE960, 0);
            f32 t29 = __builtin_elementwise_fma(t26, t26, t28);
            f32 m23;
            v4f m25;
            f32 m26;
            if (!(t29 >= v12)) {
                m23 = 0.0f;
                m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m26 = 0.0f;
            } else {
                f64 t30 = __builtin_bit_cast(f64, (u64)t27);
                v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                v4f t33 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t30, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t31), 1));
                v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t30, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t30, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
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
                m23 = t46;
                m25 = t44;
                m26 = t45;
            }
            m27 = m23;
            m29 = m25;
            m30 = m26;
        }
        m31 = m27;
        m33 = m29;
        m34 = m30;
    }
    u64 v13 = At<u64>(loc0, 0x0);
    u64 v14 = At<u64>(loc0, 0x8);
    f32 t47 = m19 * m31;
    f32 t48 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v13), vgetq_lane_f32(m33, 0), t47);
    f32 t49 = __builtin_elementwise_fma(m15, m34, t48);
    u32 t50 = (u32)((t49 >= f0) ? 1 : 0);
    return t50;
}
