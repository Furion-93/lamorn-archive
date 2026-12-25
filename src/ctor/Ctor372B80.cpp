// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj372B80 {
    u8 mData[1];
};

struct Vec3R { f32 x, y, z; };
Vec3R Fn_7100372B80(Obj372B80* self, u8* a1) __asm__("Fn_7100372B80");

// 0x7100372B80
Vec3R Fn_7100372B80(Obj372B80* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v1 == 0) {
        m3 = v0;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v1 << 2);
        u64 l0 = v0;
        u64 l1 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            if (v2 == 0x21C57D2Bu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v0))[v1];
        u64 m7;
        if (m3 == t2) {
            m7 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>(a1, 0xB0);
            u64 t3 = (u64)(m3 - v0);
            u64 t4 = (u64)(v3 + t3);
            m7 = t4;
        }
        m10 = m7;
    }
    tail1:;
    u32 v4 = At<u32>((void*)m10, 0x0);
    u32 m36;
    v4f m110;
    u64 m118;
    if (!((u32)(v4 + 0x1u) == 0)) {
        m36 = v4;
        goto tail2;
    }
    {
        u64 v5 = At<u64>(a1, 0xD0);
        u64 v6 = (u64)(s32)At<u32>(a1, 0xC8);
        u64 m20;
        u64 m26;
        if ((u32)v6 == 0) {
            m20 = v5;
            goto tail3;
        }
        {
            u64 t5 = (u64)(v6 << 2);
            u64 l2 = v5;
            u64 l3 = t5;
            for (;;) {
                u32 v7 = At<u32>((void*)l2, 0x0);
                if (v7 == 0xFBBDACDu) {
                    m20 = l2;
                    goto tail3;
                } else {
                    u64 t6 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t6;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m26 = (u64)(u64)G_71013CE3C0;
            goto tail4;
        }
        tail3:;
        {
            u64 t7 = (u64)&((f32*)(v5))[v6];
            u64 m23;
            if (m20 != t7) {
                u64 v8 = At<u64>(a1, 0xB0);
                u64 t8 = (u64)(m20 - v5);
                u64 t9 = (u64)(v8 + t8);
                m23 = t9;
            } else {
                m23 = (u64)(u64)G_71013CE3C0;
            }
            m26 = m23;
        }
        tail4:;
        u32 v9 = At<u32>((void*)m26, 0x0);
        if ((u32)(v9 + 0x1u) != 0) {
            m36 = v9;
            goto tail2;
        } else {
            goto tail5;
        }
        tail5:;
        {
        }
        m110 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m118 = (u64)(u64)self;
        goto tail7;
    }
    tail2:;
    {
        u32 t10 = (u32)(m36 & 0x1FFFFu);
        u64 t11 = (u64)((u64)(u64)self + ((u64)(u32)t10 << 4));
        u64 t12 = (u64)((u8*)t11) + 0x570160ull;
        u64 v10 = At<u64>((void*)t12, 0x0);
        v4f m88;
        u64 m95;
        if (v10 == 0) {
            goto tail8;  // cold
        }
        {
            u32 v11 = At<u32>((void*)v10, 0x18);
            if (v11 != m36) {
                goto tail8;  // cold
            }
            u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
            u32 t13 = (u32)(v12 & 0x6u);
            v4f m64;
            u64 m49;
            u64 m72;
            if (t13 != 0x2u) {
                m49 = (u64)(u64)self;  // cold
                goto tail9;  // cold
            }
            {
                u64 v13 = At<u64>((void*)v10, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x18);
                u64 r0 = ((u64 (*)(u64, f32))v14)(v10, 0.0f);
                if ((u32)r0 != 0xFBBDACDu) {
                    m49 = r0;  // cold
                    goto tail9;  // cold
                }
                u64 v15 = At<u64>((void*)v10, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x80);
                u64 r1 = ((u64 (*)(u64, void*))v16)(v10, self);
                if (r1 == 0) {
                    m49 = r1;  // cold
                    goto tail9;  // cold
                }
                f64 v17 = At<f64>((void*)r1, 0x28);
                f64 v18 = At<f64>((void*)r1, 0x120);
                f64 t14 = v17 - v18;
                f64 v19 = At<f64>((void*)r1, 0x50);
                f64 t15 = v19 - v18;
                f32 t16 = (f32)t14;
                f32 t17 = (f32)t15;
                f32 t18 = t16 - t17;
                u32 t19 = __builtin_bit_cast(u32, t18);
                if ((u32)(0x7F800000u & (u32)~t19) == 0) {
                    m49 = r1;  // cold
                    goto tail9;  // cold
                }
                f64 v20 = At<f64>((void*)r1, 0x30);
                f64 v21 = At<f64>((void*)r1, 0x128);
                f64 t20 = v20 - v21;
                f64 v22 = At<f64>((void*)r1, 0x58);
                f64 t21 = v22 - v21;
                f32 t22 = (f32)t20;
                f32 t23 = (f32)t21;
                f32 t24 = t22 - t23;
                u32 t25 = __builtin_bit_cast(u32, t24);
                if ((u32)(0x7F800000u & (u32)~t25) == 0) {
                    m49 = r1;  // cold
                    goto tail9;  // cold
                }
                f64 v23 = At<f64>((void*)r1, 0x38);
                f64 v24 = At<f64>((void*)r1, 0x130);
                f64 t26 = v23 - v24;
                f64 v25 = At<f64>((void*)r1, 0x60);
                f64 t27 = v25 - v24;
                f32 t28 = (f32)t26;
                f32 t29 = (f32)t27;
                f32 t30 = t28 - t29;
                u32 t31 = __builtin_bit_cast(u32, t30);
                if ((u32)(0x7F800000u & (u32)~t31) == 0) {
                    m49 = r1;  // cold
                    goto tail9;  // cold
                }
                f32 t32 = t24 * t24;
                f32 t33 = __builtin_elementwise_fma(t18, t18, t32);
                f32 v26 = At<f32>(G_71013BE960, 0);
                f32 t34 = __builtin_elementwise_fma(t30, t30, t33);
                v4f m38;
                if (!(t34 >= v26)) {
                    m38 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 1);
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
                    m38 = t49;
                }
                m64 = m38;
                m72 = r1;
                goto tail13;
            }
            tail9:;
            {
                m64 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m72 = m49;
            }
            tail13:;
            m88 = m64;
            m95 = m72;
            goto tail14;
        }
        tail8:;
        {
            m88 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m95 = (u64)(u64)self;
        }
        tail14:;
        m110 = m88;
        m118 = m95;
    }
    tail7:;
    return Vec3R{vgetq_lane_f32(m110, 0), vgetq_lane_f32(m110, 1), vgetq_lane_f32(m110, 2)};
}
