// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");

struct Obj5DE328 {
    u8 mData[1];
};

u32 Fn_71005DE328(Obj5DE328* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71005DE328");

// 0x71005DE328
u32 Fn_71005DE328(Obj5DE328* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x2C];
    alignas(4) u8 loc34[0x7C];
    f32 v0 = At<f32>(a5, 0xC);
    f32 v1 = At<f32>(a4, 0xC);
    f32 t0 = v0 - v1;
    u32 t1 = __builtin_bit_cast(u32, t0);
    f32 m24;
    f32 m25;
    f32 m14;
    v4f m20;
    f32 m15;
    v4f m21;
    f32 m16;
    v4f m22;
    f32 m23;
    if ((u32)(0x7F800000u & (u32)~t1) == 0) {
        m14 = v1;
        m15 = f2;
        m16 = f3;
        goto tail0;
    }
    {
        f32 v2 = At<f32>(a5, 0x1C);
        f32 v3 = At<f32>(a4, 0x1C);
        f32 t2 = v2 - v3;
        u32 t3 = __builtin_bit_cast(u32, t2);
        if ((u32)(0x7F800000u & (u32)~t3) == 0) {
            m14 = t2;
            m15 = v3;
            m16 = f3;
            goto tail0;
        }
        f32 v4 = At<f32>(a5, 0x2C);
        f32 v5 = At<f32>(a4, 0x2C);
        f32 t4 = v4 - v5;
        u32 t5 = __builtin_bit_cast(u32, t4);
        v4f m0;
        f32 m5;
        f32 m12;
        f32 m6;
        f32 m13;
        v4f m1;
        v4f m8;
        v4f m2;
        v4f m9;
        v4f m3;
        v4f m10;
        f32 m4;
        f32 m11;
        if ((u32)(0x7F800000u & (u32)~t5) == 0) {
            m14 = t2;
            m15 = t4;
            m16 = v5;
            goto tail0;
        }
        {
            f32 t6 = t2 * t2;
            f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
            f32 v6 = G_71013BE960;
            f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
            At<u64>(loc8, 0x18) = 0x0;
            At<u64>(loc8, 0x20) = 0x0;
            if (!(!(t8 >= v6))) {
                v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
                f64 t10 = __builtin_bit_cast(f64, (u64)t5);
                v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t9), 1));
                v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vget_low_f32(vaddq_f32(t13, t11)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vpadd_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vmulxq_laneq_f32(t12, t22, 0);
                f32 t24 = vgetq_lane_f32(t23, 2);
                f32 t25 = vgetq_lane_f32(t23, 1);
                m0 = t23;
                m5 = t25;
                m6 = t24;
                m1 = t19;
                m2 = t12;
                m3 = t20;
                m4 = t7;
                goto tail2;
            }
            m12 = 0.0f;
            m13 = 0.0f;
            m8 = vsetq_lane_f32(t2, vdupq_n_f32(0), 0);
            m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m10 = vsetq_lane_f32(v6, vdupq_n_f32(0), 0);
            m11 = t7;
            goto tail3;
        }
        tail2:;
        {
            At<u64>(loc8, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m0), 0);
            At<u64>(loc8, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m0), 1);
            m12 = m5;
            m13 = m6;
            m8 = m1;
            m9 = m2;
            m10 = m3;
            m11 = m4;
        }
        tail3:;
        m24 = m12;
        m25 = m13;
        m20 = m8;
        m21 = m9;
        m22 = m10;
        m23 = m11;
        goto tail4;
    }
    tail0:;
    {
        At<u64>(loc8, 0x18) = 0x0;
        At<u64>(loc8, 0x20) = 0x0;
        m24 = 0.0f;
        m25 = 0.0f;
        m20 = vsetq_lane_f32(m14, vdupq_n_f32(0), 0);
        m21 = vsetq_lane_f32(m15, vdupq_n_f32(0), 0);
        m22 = vsetq_lane_f32(m16, vdupq_n_f32(0), 0);
        m23 = f4;
    }
    tail4:;
    u64 v7 = (u64)(s32)At<u32>(a2, 0x0);
    u32 m73;
    if ((u32)v7 != 0) {
        u64 v8 = At<u64>(loc8, 0x18);
        u64 v9 = At<u64>(loc8, 0x20);
        u64 v10 = At<u64>(a2, 0x40);
        At<u64>(loc8, 0x0) = a6;
        u64 t26 = (u64)&((u64*)(v10))[v7];
        At<u64>(loc8, 0x10) = t26;
        u32 t27 = (u32)((!(__builtin_bit_cast(f32, (u32)v8) == 0.0f)) ? 1 : 0);
        u32 t28 = (u32)((m24 == 0.0f) ? t27 : 0x0u + 1);
        u32 t29 = (u32)((m25 == 0.0f) ? t28 : 0x0u + 1);
        u32 m65;
        v4f l0 = m20;
        v4f l1 = m21;
        v4f l2 = m22;
        f32 l3 = m23;
        f32 l4 = f5;
        f32 l5 = f6;
        f32 l6 = f7;
        u64 l7 = (u64)(u64)self;
        u64 l8 = 0x0;
        u64 l9 = v10;
        u64 l10 = (u64)(u64)a4;
        u64 l11 = (u64)(u64)a5;
        u64 l12 = a6;
        u64 l13 = a7;
        for (;;) {
            u64 v11 = (u64)(s32)At<u32>((void*)l9, 0x0);
            u64 v12 = At<u64>(a2, 0x968);
            u64 t30 = (u64)(v12 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x90u);
            u32 v13 = At<u32>((void*)t30, 0x30);
            u32 m28;
            if (v13 == (u32)a1) {
                u32 v14 = At<u32>((void*)t30, 0x78);
                m28 = v14;
            } else {
                m28 = v13;
            }
            At<u32>(loc8, 0xC) = (u32)l8;
            u64 m44;
            u64 m58;
            u32 m59;
            if ((u32)((u32)v11 + 0x1u) == 0) {
                m44 = l7;
                goto tail5;
            }
            {
                u32 v15 = At<u32>((void*)l9, 0x4);
                u32 t31 = (u32)(v15 - (u32)v11);
                if (t31 > 0x7FFFFFFEu) {
                    m44 = l7;
                    goto tail5;
                }
                u32 t32 = (u32)(m28 & 0x7FFu);
                u64 m38;
                u32 m40;
                v4f l14 = l0;
                v4f l15 = l1;
                v4f l16 = l2;
                f32 l17 = l3;
                f32 l18 = l4;
                f32 l19 = l5;
                f32 l20 = l6;
                u64 l21 = l7;
                u64 l22 = l8;
                u64 l23 = 0x0;
                u64 l24 = l10;
                u64 l25 = l11;
                u64 l26 = l12;
                u64 l27 = l13;
                u64 l28 = v11;
                for (;;) {
                    u64 v16 = At<u64>(a2, 0x968);
                    u64 t33 = (u64)(l23 + (u64)(s32)(u32)l28);
                    u64 t34 = (u64)(v16 + t33 * 0x90ull);
                    u32 v17 = At<u32>((void*)t34, 0x30);
                    u64 t35 = (u64)(t34 + 0x48ull);
                    u64 t36 = (u64)((v17 != (u32)a1) ? t34 : t35);
                    u64 m32;
                    if ((u32)(m28 + 0x1u) == 0) {
                        m32 = l21;
                        goto tail7;
                    } else {
                        u64 t37 = (u64)&((u64*)((u8*)self + 0x10))[(u64)t32];
                        u64 v18 = At<u64>((void*)t37, 0x0);
                        if (v18 == 0) {
                            m32 = l21;
                            goto tail7;
                        } else {
                            u32 v19 = At<u32>((void*)v18, 0x0);
                            if (v19 != m28) {
                                m32 = l21;
                                goto tail7;
                            } else {
                                u64 v20 = At<u64>((void*)v18, 0x168);
                                if (v20 == 0) {
                                    m32 = l21;
                                    goto tail7;
                                } else {
                                    u32 v21 = (u32)At<u8>((void*)t36, 0x44);
                                    u64 t38 = (u64)(t36 + 0x1Cull);
                                    u64 t39 = (u64)(t36 + 0x38ull);
                                    u64 t40 = (u64)(t36 + 0x8ull);
                                    u64 t41 = (u64)((v21 == 0x0u) ? t40 : t39);
                                    if (t29 == 0) {
                                        u64 v22 = At<u64>(a3, 0x0);
                                        u64 v23 = At<u64>((void*)v22, 0x18);
                                        u64 r0 = ((u64 (*)(void*, u64, u64, u64, f32, f32, f32, f32, f32))v23)(a3, v20, t38, t41, 0.0f, vgetq_lane_f32(l14, 0), vgetq_lane_f32(l15, 0), vgetq_lane_f32(l16, 0), l17);
                                        if ((((u32)r0 >> 0) & 1) != 0) {
                                            m32 = r0;
                                            goto tail7;
                                        } else {
                                            u32 v24 = At<u32>(loc8, 0xC);
                                            m38 = r0;
                                            m40 = v24;
                                            break;
                                        }
                                    } else {
                                        u64 v25 = At<u64>(a3, 0x0);
                                        u64 v26 = At<u64>(loc8, 0x18);
                                        u64 v27 = At<u64>(loc8, 0x20);
                                        At<f32>(loc34, 0x8) = m25;
                                        At<u32>(loc34, 0x0) = (u32)v26;
                                        At<f32>(loc34, 0x4) = m24;
                                        u64 v28 = At<u64>((void*)v25, 0x20);
                                        u64 r1 = ((u64 (*)(void*, u64, u64, u64, void*, f32, f32, f32, f32, f32))v28)(a3, v20, t38, t41, (loc34 + 0x0), __builtin_bit_cast(f32, (u32)v26), vgetq_lane_f32(l14, 0), vgetq_lane_f32(l15, 0), vgetq_lane_f32(l16, 0), l17);
                                        if ((((u32)r1 >> 0) & 1) == 0) {
                                            u32 v29 = At<u32>(loc8, 0xC);
                                            m38 = r1;
                                            m40 = v29;
                                            break;
                                        } else {
                                            m32 = r1;
                                            goto tail7;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    tail7:;
                    {
                        u32 v30 = At<u32>((void*)l9, 0x0);
                        if ((u32)(v30 + 0x1u) == 0) {
                            m44 = m32;
                            goto tail5;
                        } else {
                            u32 v31 = At<u32>((void*)l9, 0x4);
                            u32 t42 = (u32)(v31 - v30);
                            u32 t43 = (u32)(t42 + 0x1u);
                            if ((s32)t43 > (s32)(u32)(u64)(u64)(u8*)l23 + 0x1) {
                                u64 nl21 = m32;
                                u64 nl23 = (u64)(u64)(u8*)l23 + 0x1;
                                u64 nl28 = (u64)v30;
                                l21 = nl21;
                                l23 = nl23;
                                l28 = nl28;
                                continue;
                            } else {
                                m44 = m32;
                                goto tail5;
                            }
                        }
                    }
                }
                m58 = m38;
                m59 = m40;
                goto tail13;
            }
            tail5:;
            {
                u64 v32 = At<u64>(loc8, 0x0);
                u64 v33 = (u64)(s32)At<u32>((void*)v32, 0x0);
                u64 t44 = (u64)((u64)(u64)((u8*)v32 + 0x4) + (v33 << 2));
                u64 m50;
                if ((u32)v33 == 0) {
                    m50 = (u64)(u64)(u8*)v32 + 0x4;
                    goto tail14;
                }
                {
                    u64 t45 = (u64)(v33 << 2);
                    u64 l29 = t45;
                    u64 l30 = (u64)(u64)(u8*)v32 + 0x4;
                    for (;;) {
                        u32 v34 = At<u32>((void*)l30, 0x0);
                        if (v34 == m28) {
                            m50 = l30;
                            goto tail14;
                        } else {
                            u64 t46 = (u64)(l29 - 0x4ull);
                            if (l29 != 0x4ull) {
                                u64 nl29 = t46;
                                u64 nl30 = (u64)(u64)(u8*)l30 + 0x4;
                                l29 = nl29;
                                l30 = nl30;
                                continue;
                            } else {
                                if ((s32)(u32)v33 <= (s32)0x7Fu) {
                                    At<u32>((void*)t44, 0x0) = m28;
                                    u32 v35 = At<u32>((void*)v32, 0x0);
                                    u32 t47 = (u32)(v35 + 0x1u);
                                    At<u32>((void*)v32, 0x0) = t47;
                                }
                                break;
                            }
                        }
                    }
                    goto tail15;
                }
                tail14:;
                {
                    if (!((s32)(u32)v33 > (s32)0x7Fu)) {
                        if (!(m50 != t44)) {
                            At<u32>((void*)t44, 0x0) = m28;
                            u32 v36 = At<u32>((void*)v32, 0x0);
                            u32 t48 = (u32)(v36 + 0x1u);
                            At<u32>((void*)v32, 0x0) = t48;
                        }
                    }
                }
                tail15:;
                m58 = m44;
                m59 = 0x1;
            }
            tail13:;
            u64 v37 = At<u64>(loc8, 0x10);
            if ((u64)(u64)((u8*)l9 + 0x8) == v37) {
                m65 = m59;
                break;
            } else {
                u64 nl7 = m58;
                u64 nl8 = (u64)m59;
                u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            }
        }
        m73 = m65;
    } else {
        m73 = 0x0;
    }
    u32 t49 = (u32)(m73 & 0x1u);
    return t49;
}
