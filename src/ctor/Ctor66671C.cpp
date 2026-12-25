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
void Fn_710032A650(void*, void*, void*, f32) __asm__("Fn_710032A650");
void Fn_71006668E8(void*, void*, u64, void*, void*, u64, f32) __asm__("Fn_71006668E8");
Result Fn_71006B87BC(void*, u64, void*, void*, f32) __asm__("Fn_71006B87BC");

struct Obj66671C {
    u8 mPad0[0x178];
    u32 mUnk178;  // 0x178
};

void Init66671C(Obj66671C* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, f32 f0, f32 f1);

// 0x710066671C
void Init66671C(Obj66671C* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, f32 f0, f32 f1) {
    alignas(4) u8 loc3C[0x24];
    alignas(4) u8 locC[0x30];
    f32 v0 = At<f32>(a5, 0x8);
    f32 v1 = At<f32>(a5, 0xC);
    f32 v2 = At<f32>(a5, 0x18);
    f32 v3 = At<f32>(a5, 0x1C);
    At<f32>(loc3C, 0xC) = v1;
    At<f32>(loc3C, 0x10) = v3;
    At<f32>(loc3C, 0x18) = v0;
    At<f32>(loc3C, 0x1C) = v2;
    f32 v4 = At<f32>(a5, 0x28);
    f32 v5 = At<f32>(a5, 0x2C);
    At<f32>(loc3C, 0x14) = v5;
    At<f32>(loc3C, 0x20) = v4;
    Fn_710032A650((u8*)a3 + 0xC0, (loc3C + 0xC), (loc3C + 0x18), f0);
    f32 v6 = At<f32>(a5, 0x10);
    f32 v7 = At<f32>(a5, 0x20);
    f32 v8 = At<f32>(loc3C, 0x1C);
    f32 v9 = At<f32>(loc3C, 0x20);
    f32 t0 = v7 * v8;
    f32 t1 = __builtin_elementwise_fma(-(v6), v9, t0);
    u32 t2 = __builtin_bit_cast(u32, t1);
    v4f m19;
    f32 m17;
    f32 m20;
    if ((u32)(0x7F800000u & (u32)~t2) == 0) {
        m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m17 = 0.0f;
        m20 = 0.0f;
    } else {
        f32 v10 = At<f32>(a5, 0x0);
        f32 t3 = v10 * v9;
        f32 v11 = At<f32>(loc3C, 0x18);
        f32 t4 = __builtin_elementwise_fma(-(v7), v11, t3);
        u32 t5 = __builtin_bit_cast(u32, t4);
        v4f m12;
        f32 m10;
        f32 m13;
        if ((u32)(0x7F800000u & (u32)~t5) == 0) {
            m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m10 = 0.0f;
            m13 = 0.0f;
        } else {
            f32 t6 = v6 * v11;
            f32 t7 = __builtin_elementwise_fma(-(v10), v8, t6);
            u32 t8 = __builtin_bit_cast(u32, t7);
            v4f m6;
            f32 m4;
            f32 m7;
            if ((u32)(0x7F800000u & (u32)~t8) == 0) {
                m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m4 = 0.0f;
                m7 = 0.0f;
            } else {
                f32 t9 = t4 * t4;
                f32 t10 = __builtin_elementwise_fma(t1, t1, t9);
                f32 v12 = G_71013BE960;
                f32 t11 = __builtin_elementwise_fma(t7, t7, t10);
                v4f m2;
                f32 m0;
                f32 m3;
                if (!(t11 >= v12)) {
                    m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m0 = 0.0f;
                    m3 = 0.0f;
                } else {
                    v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 1);
                    f64 t13 = __builtin_bit_cast(f64, (u64)t8);
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t12), 1));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vget_low_f32(vaddq_f32(t16, t14)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vpadd_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vmulxq_laneq_f32(t15, t25, 0);
                    f32 t27 = vgetq_lane_f32(t26, 2);
                    f32 t28 = vgetq_lane_f32(t26, 1);
                    m2 = t26;
                    m0 = t28;
                    m3 = t27;
                }
                m6 = m2;
                m4 = m0;
                m7 = m3;
            }
            m12 = m6;
            m10 = m4;
            m13 = m7;
        }
        m19 = m12;
        m17 = m10;
        m20 = m13;
    }
    u64 v13 = At<u64>(a2, 0x30);
    f32 v14 = At<f32>(loc3C, 0xC);
    f32 v15 = At<f32>(loc3C, 0x10);
    f32 v16 = At<f32>(loc3C, 0x14);
    f32 v17 = At<f32>((void*)v13, 0xDA8);
    f32 t29 = vgetq_lane_f32(m19, 0) * v17;
    f32 t30 = m17 * v17;
    f32 t31 = m20 * v17;
    f32 t32 = v14 + t29;
    f32 t33 = t30 + v15;
    At<f32>(loc3C, 0x0) = t32;
    At<f32>(loc3C, 0x4) = t33;
    f32 t34 = t31 + v16;
    At<f32>(loc3C, 0x8) = t34;
    new ((locC + 0x0)) Result(Fn_71006B87BC(self, a1, (loc3C + 0x0), (u8*)self + 0xBC, f0));
    u32 v18 = self->mUnk178;
    u32 t35 = (u32)((v18 == 0x0u) ? 1 : 0);
    Fn_71006668E8(self, a2, a4, a5, (locC + 0x0), (u64)t35, f1);
}
