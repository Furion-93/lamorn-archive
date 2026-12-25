// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570");

struct ObjD137A8 {
    u8 mPad0[0x78];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x4];
    u32 mUnk80;  // 0x80
};

Floats4f InitD137A8(ObjD137A8* self);

// 0x7100D137A8
Floats4f InitD137A8(ObjD137A8* self) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk80;
    u32 v1 = self->mUnk78;
    At<u32>(frame, 0x3C) = 0x0;
    At<u32>(frame, 0x34) = v0;
    At<u32>(frame, 0x38) = v1;
    new ((frame + 0x4)) Result(Fn_71001F3570((frame + 0x34), G_71013BFA7C));
    f32 v2 = At<f32>(frame, 0xC);
    u32 t0 = __builtin_bit_cast(u32, v2);
    v4f m15;
    f32 m16;
    f32 m17;
    v4f m18;
    if ((u32)(0x7F800000u & (u32)~t0) == 0) {
        m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m16 = 0.0f;
        m17 = 0.0f;
        m18 = vsetq_lane_f32(v2, vdupq_n_f32(0), 0);
    } else {
        f32 v3 = At<f32>(frame, 0x1C);
        u32 t1 = __builtin_bit_cast(u32, v3);
        v4f m9;
        f32 m10;
        f32 m11;
        v4f m12;
        if ((u32)(0x7F800000u & (u32)~t1) == 0) {
            m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m10 = 0.0f;
            m11 = 0.0f;
            m12 = vsetq_lane_f32(v2, vdupq_n_f32(0), 0);
        } else {
            f32 v4 = At<f32>(frame, 0x2C);
            u32 t2 = __builtin_bit_cast(u32, v4);
            v4f m4;
            f32 m5;
            f32 m6;
            v4f m7;
            if ((u32)(0x7F800000u & (u32)~t2) == 0) {
                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m5 = 0.0f;
                m6 = 0.0f;
                m7 = vsetq_lane_f32(v2, vdupq_n_f32(0), 0);
            } else {
                f32 t3 = v3 * v3;
                f32 t4 = __builtin_elementwise_fma(v2, v2, t3);
                f32 t5 = __builtin_elementwise_fma(v4, v4, t4);
                f32 v5 = G_71013BE960;
                v4f m0;
                f32 m1;
                f32 m2;
                v4f m3;
                if (!(t5 >= v5)) {
                    m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m1 = 0.0f;
                    m2 = 0.0f;
                    m3 = vsetq_lane_f32(v2, vdupq_n_f32(0), 0);
                } else {
                    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v2, vdupq_n_f32(0), 0), 1);
                    f64 t7 = __builtin_bit_cast(f64, (u64)t2);
                    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
                    v4f t9 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t6), 1));
                    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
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
                    m0 = t20;
                    m1 = t22;
                    m2 = t21;
                    m3 = t17;
                }
                m4 = m0;
                m5 = m1;
                m6 = m2;
                m7 = m3;
            }
            m9 = m4;
            m10 = m5;
            m11 = m6;
            m12 = m7;
        }
        m15 = m9;
        m16 = m10;
        m17 = m11;
        m18 = m12;
    }
    return {vgetq_lane_f32(m15, 0), m16, m17, vgetq_lane_f32(m18, 0)};
}
