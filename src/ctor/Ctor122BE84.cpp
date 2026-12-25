// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_GetCB8DC4(u64, u64) __asm__("_Z9GetCB8DC4P9ObjCB8DC4Ph");

struct Obj122BE84 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x80];
    f32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    u8 mUnkB8;  // 0xB8
    u8 mPadB9[0x27];
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0x47F];
    u64 mUnk560;  // 0x560
    u32 mUnk568;  // 0x568
    u8 mPad56C[0x30];
    u32 mUnk59C;  // 0x59C
    u8 mPad5A0[0x19];
    u8 mUnk5B9;  // 0x5B9
    u8 mPad5BA[0x2];
    u8 mUnk5BC;  // 0x5BC
};

u64 Init122BE84(Obj122BE84* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6);

// 0x710122BE84
u64 Init122BE84(Obj122BE84* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) {
    u32 v0 = (u32)self->mUnk5B9;
    self->mUnk59C = 0x0;
    self->mUnkE0 = 0x0;
    u32 m23;
    f32 m16;
    f32 m24;
    f32 m17;
    f32 m25;
    v4f m18;
    v4f m26;
    f32 m19;
    f32 m27;
    f32 m20;
    f32 m28;
    f32 m21;
    f32 m29;
    if (v0 == 0) {
        m23 = v0;  // cold
        m16 = f0;  // cold
        m17 = f1;  // cold
        m18 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);  // cold
        m19 = f3;  // cold
        m20 = f4;  // cold
        m21 = f6;  // cold
        goto tail0;  // cold
    }
    {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0x38);
        f32 v3 = At<f32>((void*)v2, 0x4);
        u32 t0 = __builtin_bit_cast(u32, v3);
        f32 m8;
        v4f m10;
        f32 m11;
        if ((u32)(0x7F800000u & (u32)~t0) == 0) {
            goto tail1;
        }
        {
            f32 v4 = At<f32>((void*)v2, 0x14);
            u32 t1 = __builtin_bit_cast(u32, v4);
            if ((u32)(0x7F800000u & (u32)~t1) == 0) {
                goto tail1;
            }
            f32 v5 = At<f32>((void*)v2, 0x24);
            u32 t2 = __builtin_bit_cast(u32, v5);
            if ((u32)(0x7F800000u & (u32)~t2) == 0) {
                goto tail1;
            }
            f32 t3 = v4 * v4;
            f32 t4 = __builtin_elementwise_fma(v3, v3, t3);
            f32 v6 = At<f32>(G_71013BE960, 0);
            f32 t5 = __builtin_elementwise_fma(v5, v5, t4);
            f32 m0;
            v4f m2;
            f32 m3;
            if (!(t5 >= v6)) {
                m0 = 0.0f;
                m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m3 = 0.0f;
            } else {
                v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 1);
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
                m0 = t22;
                m2 = t20;
                m3 = t21;
            }
            m8 = m0;
            m10 = m2;
            m11 = m3;
            goto tail3;
        }
        tail1:;
        {
            m8 = 0.0f;
            m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m11 = 0.0f;
        }
        tail3:;
        f32 v7 = At<f32>((void*)v2, 0x3C);
        f32 v8 = At<f32>((void*)v2, 0x40);
        u32 v9 = (u32)self->mUnkB8;
        f32 t23 = m8 * v8;
        f32 t24 = __builtin_elementwise_fma(v7, vgetq_lane_f32(m10, 0), t23);
        f32 v10 = At<f32>((void*)v2, 0x44);
        self->mUnkA8 = vgetq_lane_f32(m10, 0);
        self->mUnkAC = m8;
        f32 t25 = __builtin_elementwise_fma(v10, m11, t24);
        self->mUnkB0 = m11;
        self->mUnkB4 = t25;
        if (!(v9 != 0)) {
            m23 = 0x1;
            m16 = t25;
            m17 = v7;
            m18 = m10;
            m19 = m11;
            m20 = v10;
            m21 = t24;
            goto tail0;
        }
        m24 = t25;
        m25 = v7;
        m26 = m10;
        m27 = m11;
        m28 = v10;
        m29 = t24;
        goto tail4;
    }
    tail0:;
    {
        self->mUnkB8 = (u8)m23;
        m24 = m16;
        m25 = m17;
        m26 = m18;
        m27 = m19;
        m28 = m20;
        m29 = m21;
    }
    tail4:;
    u32 v11 = (u32)self->mUnk5BC;
    u64 m56;
    if (v11 == 0) {
        u64 v12 = self->mUnk20;
        self->mUnk568 = 0x0;
        self->mUnk560 = 0x0;
        u64 v13 = At<u64>((void*)v12, 0xF0);
        u64 v14 = (u64)(s32)At<u32>((void*)v12, 0xE8);
        u64 m35;
        u64 m42;
        if ((u32)v14 == 0) {
            m35 = v13;
            goto tail6;
        }
        {
            u64 t26 = (u64)(v14 << 2);
            u64 l0 = v13;
            u64 l1 = t26;
            for (;;) {
                u32 v15 = At<u32>((void*)l0, 0x0);
                if (v15 == 0x647EFCCAu) {
                    m35 = l0;
                    goto tail6;
                } else {
                    u64 t27 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t27;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m42 = (u64)(u64)G_71013CE3C0;
            goto tail7;
        }
        tail6:;
        {
            u64 t28 = (u64)&((f32*)(v13))[v14];
            u64 m38;
            if ((u8*)m35 == (u8*)t28) {
                m38 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v16 = At<u64>((void*)v12, 0xB0);
                u64 t29 = (u64)(m35 - v13);
                u64 t30 = (u64)(v16 + t29);
                m38 = t30;
            }
            m42 = m38;
        }
        tail7:;
        u32 v17 = At<u32>((void*)m42, 0x0);
        if ((u32)(v17 + 0x1u) == 0) {
            m56 = (u64)(u64)self;
            goto tail5;
        } else {
            u64 t31 = (u64)((u64)v17 & 0x1FFFFull);
            u64 t32 = (u64)((Stride<16>*)(u64)a1 + t31);
            u64 t33 = (u64)((u8*)t32) + 0x570160ull;
            u64 v18 = At<u64>((void*)t33, 0x0);
            if (v18 == 0) {
                m56 = (u64)(u64)self;
                goto tail5;
            } else {
                u32 v19 = At<u32>((void*)v18, 0x18);
                if (v19 != v17) {
                    m56 = (u64)(u64)self;
                    goto tail5;
                } else {
                    u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                    u32 t34 = (u32)(v20 & 0x6u);
                    if (t34 != 0x2u) {
                        m56 = (u64)(u64)self;
                        goto tail5;
                    } else {
                        u64 v21 = At<u64>((void*)v18, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x10);
                        u64 r0 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v22)(v18, m24, m25, vgetq_lane_f32(m26, 0), m27, m28, f5, m29);
                        if ((u32)r0 != 0x647EFCCAu) {
                            m56 = r0;
                            goto tail5;
                        } else {
                            f32 v23 = At<f32>((void*)v18, 0x14C);
                            At<u64>((void*)v18, 0x140) = 0x0;
                            At<u32>((void*)v18, 0x148) = 0x0;
                            At<u8>((void*)v18, 0x1A0) = 0x0;
                            At<u8>((void*)v18, 0x1A8) = 0x0;
                            At<u32>((void*)v18, 0x154) = 0x3F800000;
                            At<u32>((void*)v18, 0x294) = 0x0;
                            At<u8>((void*)v18, 0x2EC) = 0x0;
                            At<u8>((void*)v18, 0x2F4) = 0x0;
                            At<u32>((void*)v18, 0x2A0) = 0x3F800000;
                            At<f32>((void*)v18, 0x150) = v23;
                            f32 v24 = At<f32>((void*)v18, 0x298);
                            At<u64>((void*)v18, 0x28C) = 0x0;
                            At<f32>((void*)v18, 0x29C) = v24;
                            return Fn_GetCB8DC4(v18, a1);
                        }
                    }
                }
            }
        }
    } else {
        m56 = (u64)(u64)self;
        goto tail5;
    }
    tail5:;
    {
        return m56;
    }
}
