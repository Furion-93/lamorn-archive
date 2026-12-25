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
extern const f32 G_71013BE8F8 __asm__("g_71013BE8F8");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BE9F4 __asm__("g_71013BE9F4");
extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Result Fn_710029E548(u64, u64, u64) __asm__("Fn_710029E548");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj57BE54 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u32 mUnk48;  // 0x48
};

void Init57BE54(Obj57BE54* self, u64 a1, u8* a2, f64 f0);

// 0x710057BE54
void Init57BE54(Obj57BE54* self, u64 a1, u8* a2, f64 f0) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk48;
    At<f64>(frame, 0x30) = f0;
    if (!((u32)(v0 + 0x1u) == 0)) {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (!(v1 == 0)) {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (!(v2 != v0)) {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (!(t3 != 0x2u)) {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    if (!((u32)r0 != 0xCEA32A41u)) {
                        u64 v6 = self->mUnk20;
                        new ((frame + 0x40)) Result(Fn_710029E548(v1, a1, v6));
                        u64 v7 = At<u64>((void*)v6, 0x38);
                        v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f32 v8 = At<f32>(frame, 0x4C);
                        f32 v9 = At<f32>(frame, 0x5C);
                        f32 v10 = At<f32>(frame, 0x6C);
                        f32 v11 = At<f32>((void*)v7, 0x3C);
                        f32 v12 = At<f32>((void*)v7, 0x40);
                        f32 t5 = v9 - v12;
                        f32 t6 = v8 - v11;
                        f32 v13 = At<f32>((void*)v7, 0x44);
                        f32 t7 = v10 - v13;
                        f32 t8 = t6 * t6;
                        f32 t9 = __builtin_elementwise_fma(t5, t5, t8);
                        f32 t10 = __builtin_elementwise_fma(t7, t7, t9);
                        f32 m3;
                        if (!(t10 > 0.0f)) {
                            m3 = 0.0f;
                        } else {
                            f64 v14 = G_71013BF2E0;
                            v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t4, 0);
                            v4f t12 = vcombine_f32(vget_low_f32(vmaxq_f32(t11, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t13 = vcombine_f32(vrsqrte_f32(vget_low_f32(t12)), vdup_n_f32(0));
                            v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                            v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                            v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                            v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                            v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t17)), vdup_n_f32(0));
                            v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                            f32 t20 = t10 * vgetq_lane_f32(t19, 0);
                            m3 = t20;
                        }
                        u64 v15 = At<u64>(frame, 0x30);
                        u64 v16 = At<u64>(frame, 0x38);
                        f32 t21 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v15));
                        f32 v17 = G_71013BEEAC;
                        if (t21 < v17) {
                            At<u32>(a2, 0x3C) = 0x0;
                            At<u64>(a2, 0x0) = 0x0;
                            At<u8>(a2, 0x40) = 0x1;
                            At<u32>(a2, 0x8) = 0x0;
                        } else {
                            f32 t22 = __builtin_fabsf(m3);
                            f32 v18 = G_71013BEA10;
                            if (t22 < v18) {
                                At<u32>(a2, 0x3C) = 0x0;
                                At<u64>(a2, 0x0) = 0x0;
                                At<u8>(a2, 0x40) = 0x1;
                                At<u32>(a2, 0x8) = 0x0;
                            } else {
                                f32 v19 = G_71013BE9F4;
                                At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t5);
                                At<u64>(frame, 0x18) = 0x0;
                                At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t6);
                                At<u64>(frame, 0x28) = 0x0;
                                f32 t23 = __builtin_bit_cast(f32, (u32)v15) / v19;
                                f32 v20 = G_71013BE8F8;
                                At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 0);
                                At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 1);
                                f32 r2 = Fn_powf(v20, t23);
                                u64 v21 = At<u64>(frame, 0x0);
                                u64 v22 = At<u64>(frame, 0x8);
                                At<u8>(a2, 0x40) = 0x1;
                                f32 t24 = 1.0f - r2;
                                u64 v23 = At<u64>(frame, 0x20);
                                u64 v24 = At<u64>(frame, 0x28);
                                u64 v25 = At<u64>(frame, 0x30);
                                u64 v26 = At<u64>(frame, 0x38);
                                v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 0);
                                u32 t26 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v23));
                                f32 t27 = __builtin_elementwise_fma(m3, t24, 0.0f);
                                v4f t28 = vcombine_f32(vrecpe_f32(vget_low_f32(t25)), vdup_n_f32(0));
                                f32 t29 = t27 * vgetq_lane_f32(t28, 0);
                                At<f32>(a2, 0x3C) = t29;
                                v4f m18;
                                f32 m17;
                                f32 m19;
                                if ((u32)(0x7F800000u & (u32)~t26) == 0) {
                                    m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m17 = 0.0f;
                                    m19 = 0.0f;
                                } else {
                                    u64 v27 = At<u64>(frame, 0x10);
                                    u64 v28 = At<u64>(frame, 0x18);
                                    u32 t30 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v27));
                                    v4f m13;
                                    f32 m12;
                                    f32 m14;
                                    if ((u32)(0x7F800000u & (u32)~t30) == 0) {
                                        m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m12 = 0.0f;
                                        m14 = 0.0f;
                                    } else {
                                        u32 t31 = __builtin_bit_cast(u32, t7);
                                        v4f m9;
                                        f32 m8;
                                        f32 m10;
                                        if ((u32)(0x7F800000u & (u32)~t31) == 0) {
                                            m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m8 = 0.0f;
                                            m10 = 0.0f;
                                        } else {
                                            f32 t32 = __builtin_bit_cast(f32, (u32)v27) * __builtin_bit_cast(f32, (u32)v27);
                                            f32 t33 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v23), __builtin_bit_cast(f32, (u32)v23), t32);
                                            f32 v29 = G_71013BE960;
                                            f32 t34 = __builtin_elementwise_fma(t7, t7, t33);
                                            v4f m6;
                                            f32 m5;
                                            f32 m7;
                                            if (!(t34 >= v29)) {
                                                m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m5 = 0.0f;
                                                m7 = 0.0f;
                                            } else {
                                                v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), 1);
                                                f64 t36 = __builtin_bit_cast(f64, (u64)t31);
                                                v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                                                v4f t38 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t36, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t35), 1));
                                                v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t36, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t40 = vcombine_f32(vget_low_f32(vaddq_f32(t39, t37)), vdup_n_f32(0));
                                                v4f t41 = vcombine_f32(vpadd_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                                                v4f t42 = vcombine_f32(vrsqrte_f32(vget_low_f32(t41)), vdup_n_f32(0));
                                                v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                                                v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                                                v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                                                v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                                                v4f t47 = vcombine_f32(vrsqrts_f32(vget_low_f32(t41), vget_low_f32(t46)), vdup_n_f32(0));
                                                v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
                                                v4f t49 = vmulxq_laneq_f32(t38, t48, 0);
                                                f32 t50 = vgetq_lane_f32(t49, 2);
                                                f32 t51 = vgetq_lane_f32(t49, 1);
                                                m6 = t49;
                                                m5 = t51;
                                                m7 = t50;
                                            }
                                            m9 = m6;
                                            m8 = m5;
                                            m10 = m7;
                                        }
                                        m13 = m9;
                                        m12 = m8;
                                        m14 = m10;
                                    }
                                    m18 = m13;
                                    m17 = m12;
                                    m19 = m14;
                                }
                                f32 t52 = t29 * vgetq_lane_f32(m18, 0);
                                f32 t53 = t29 * m17;
                                At<f32>(a2, 0x0) = t52;
                                At<f32>(a2, 0x4) = t53;
                                f32 t54 = t29 * m19;
                                At<f32>(a2, 0x8) = t54;
                            }
                        }
                    }
                }
            }
        }
    }
}
