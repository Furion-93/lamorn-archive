// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj3BF5C0 {
    u8 mData[1];
};

Floats3f Fn_71003BF5C0(Obj3BF5C0* self, u8* a1, f32 f0) __asm__("Fn_71003BF5C0");

// 0x71003BF5C0
Floats3f Fn_71003BF5C0(Obj3BF5C0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m3;
    u64 m9;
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
            if (v2 == 0xE7D5ED8Bu) {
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
        m9 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v0))[v1];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>(a1, 0xB0);
            u64 t3 = (u64)(m3 - v0);
            u64 t4 = (u64)(v3 + t3);
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v4 = At<u32>((void*)m9, 0x0);
    f32 m55;
    f32 m47;
    f32 m49;
    u64 m31;
    u64 m56;
    if ((u32)(v4 + 0x1u) == 0) {
        m31 = (u64)(u64)self;  // cold
        goto tail2;  // cold
    }
    {
        u64 t5 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t6 = (u64)((u64)(u64)self + (t5 << 4));
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v5 = At<u64>((void*)t7, 0x0);
        if (v5 == 0) {
            m31 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v6 = At<u32>((void*)v5, 0x18);
        if (v6 != v4) {
            m31 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
        u32 t8 = (u32)(v7 & 0x6u);
        At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, f0);
        At<u64>(frame, 0x8) = 0x0;
        if (t8 != 0x2u) {
            m31 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u64 v8 = At<u64>((void*)v5, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        u64 r0 = ((u64 (*)(u64))v9)(v5);
        if ((u32)r0 != 0xE7D5ED8Bu) {
            m31 = r0;  // cold
            goto tail2;  // cold
        }
        u64 v10 = At<u64>((void*)v5, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u64 r1 = ((u64 (*)(u64))v11)(v5);
        f32 m21;
        f32 m16;
        f32 m18;
        if ((u32)r1 != 0xE7D5ED8Bu) {
            m21 = 0.0f;
            m16 = 0.0f;
            m18 = 0.0f;
        } else {
            f32 v12 = At<f32>((void*)v5, 0x224);
            f32 v13 = At<f32>((void*)v5, 0x25C);
            f32 t9 = v12 * v13;
            f32 v14 = At<f32>((void*)v5, 0x228);
            f32 v15 = At<f32>((void*)v5, 0x260);
            f32 v16 = At<f32>((void*)v5, 0x264);
            u64 v17 = At<u64>(a1, 0x38);
            f32 t10 = v14 * v15;
            f32 v18 = At<f32>((void*)v5, 0x22C);
            f32 t11 = v18 * v16;
            f32 v19 = At<f32>((void*)v17, 0x0);
            f32 v20 = At<f32>((void*)v17, 0x4);
            [[gnu::nodebug]] f32 t12 = t10 * v20;
            f32 v21 = At<f32>((void*)v17, 0x8);
            f32 t13 = __builtin_elementwise_fma(v19, t9, t12);
            f32 t14 = __builtin_elementwise_fma(v21, t11, t13);
            f32 v22 = At<f32>((void*)v17, 0x10);
            f32 v23 = At<f32>((void*)v17, 0x14);
            f32 t15 = t10 * v23;
            f32 v24 = At<f32>((void*)v17, 0x18);
            f32 t16 = __builtin_elementwise_fma(v22, t9, t15);
            f32 t17 = __builtin_elementwise_fma(v24, t11, t16);
            f32 v25 = At<f32>((void*)v17, 0x20);
            f32 v26 = At<f32>((void*)v17, 0x24);
            [[gnu::nodebug]] f32 t18 = t10 * v26;
            u64 v27 = At<u64>(frame, 0x0);
            u64 v28 = At<u64>(frame, 0x8);
            f32 v29 = At<f32>((void*)v17, 0x28);
            f32 t19 = __builtin_elementwise_fma(v25, t9, t18);
            v4f t20 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 t21 = __builtin_elementwise_fma(v29, t11, t19);
            v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), 0), t20, 0);
            v4f t23 = vcombine_f32(vrecpe_f32(vget_low_f32(t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vrecps_f32(vget_low_f32(t23), vget_low_f32(t22)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t24)), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vrecps_f32(vget_low_f32(t25), vget_low_f32(t22)), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t26)), vdup_n_f32(0));
            f32 t28 = t14 * vgetq_lane_f32(t27, 0);
            f32 t29 = t17 * vgetq_lane_f32(t27, 0);
            f32 t30 = t21 * vgetq_lane_f32(t27, 0);
            m21 = t28;
            m16 = t29;
            m18 = t30;
        }
        m55 = m21;
        m47 = m16;
        m49 = m18;
        m56 = r1;
        goto tail5;
    }
    tail2:;
    {
        m55 = 0.0f;
        m47 = 0.0f;
        m49 = 0.0f;
        m56 = m31;
    }
    tail5:;
    return {m55, m47, m49};
}
