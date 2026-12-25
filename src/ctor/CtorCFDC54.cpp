// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
void Fn_71001ED608(u64, void*, void*, f32, f32) __asm__("Fn_71001ED608");

struct ObjCFDC54 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x94];
    u32 mUnkBC;  // 0xBC
};

void Fn_7100CFDC54(ObjCFDC54* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) __asm__("Fn_7100CFDC54");

// 0x7100CFDC54
void Fn_7100CFDC54(ObjCFDC54* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    alignas(4) u8 loc4[0xC];
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    f32 m0;
    f32 m1;
    if (v1 == 0) {
        m0 = 0.0f;
        m1 = 0.0f;
    } else {
        u64 v2 = At<u64>((void*)v1, 0x38);
        f32 v3 = At<f32>((void*)v2, 0x3C);
        f32 v4 = At<f32>((void*)v2, 0x44);
        m0 = v3;
        m1 = v4;
    }
    u64 v5 = self->mUnk20;
    u64 v6 = At<u64>((void*)v5, 0x38);
    f32 v7 = At<f32>((void*)v6, 0x3C);
    f32 t1 = m0 - v7;
    u32 t2 = __builtin_bit_cast(u32, t1);
    v4f m15;
    f32 m12;
    f32 m14;
    v4f m13;
    f32 m16;
    if ((u32)(0x7F800000u & (u32)~t2) == 0) {
        m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m12 = 0.0f;
        m14 = 0.0f;
        m13 = vsetq_lane_f32(t1, vdupq_n_f32(0), 0);
        m16 = f4;
    } else {
        f32 v8 = At<f32>((void*)v6, 0x44);
        f32 t3 = m1 - v8;
        u32 t4 = __builtin_bit_cast(u32, t3);
        v4f m10;
        f32 m7;
        f32 m9;
        v4f m8;
        if ((u32)(0x7F800000u & (u32)~t4) == 0) {
            m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m7 = 0.0f;
            m9 = 0.0f;
            m8 = vsetq_lane_f32(t1, vdupq_n_f32(0), 0);
        } else {
            f32 t5 = __builtin_elementwise_fma(t1, t1, 0.0f);
            f32 v9 = G_71013BE960;
            f32 t6 = __builtin_elementwise_fma(t3, t3, t5);
            v4f m6;
            f32 m3;
            f32 m5;
            v4f m4;
            if (!(t6 >= v9)) {
                m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m3 = 0.0f;
                m5 = 0.0f;
                m4 = vsetq_lane_f32(t1, vdupq_n_f32(0), 0);
            } else {
                v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f64 t8 = __builtin_bit_cast(f64, (u64)t4);
                v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
                v4f t10 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t7), 1));
                v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vget_low_f32(vaddq_f32(t11, t9)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vpadd_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vrsqrte_f32(vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vmulxq_laneq_f32(t10, t20, 0);
                f32 t22 = vgetq_lane_f32(t21, 2);
                f32 t23 = vgetq_lane_f32(t21, 1);
                m6 = t21;
                m3 = t23;
                m5 = t22;
                m4 = t20;
            }
            m10 = m6;
            m7 = m3;
            m9 = m5;
            m8 = m4;
        }
        m15 = m10;
        m12 = m7;
        m14 = m9;
        m13 = m8;
        m16 = t3;
    }
    u32 v10 = self->mUnkBC;
    At<f32>(loc4, 0x0) = vgetq_lane_f32(m15, 0);
    At<f32>(loc4, 0x4) = m12;
    At<f32>(loc4, 0x8) = m14;
    u64 t24 = (u64)((u64)v10 & 0x1FFFFull);
    u64 t25 = (u64)((u64)(u64)a1 + (t24 << 4));
    u64 t26 = (u64)((u8*)t25) + 0x570160ull;
    u64 v11 = At<u64>((void*)t26, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x10);
    ((void (*)(u64, f32, f32, f32, f32, f32))v13)(v11, m12, vgetq_lane_f32(m13, 0), m14, vgetq_lane_f32(m15, 0), m16);
    u64 v14 = At<u64>((void*)v11, 0x2E8);
    u64 v15 = At<u64>((void*)v14, 0x0);
    Fn_71001ED608(v15, a1, (loc4 + 0x0), f0, f0);
}
