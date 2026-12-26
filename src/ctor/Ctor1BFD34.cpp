// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};
typedef float32x4_t v4f;

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1BFD34 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x45C];
    f32 mUnk494;  // 0x494
    u8 mPad498[0x1C];
    u32 mUnk4B4;  // 0x4B4
};

Floats3f Fn_71001BFD34(Obj1BFD34* self, u64 a1, u64 a2) __asm__("Fn_71001BFD34");

// 0x71001BFD34
Floats3f Fn_71001BFD34(Obj1BFD34* self, u64 a1, u64 a2) {
    u64 v1 = At<u64>((u8*)self->mUnk00, 0xA8);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    void* m0;
    void* m2;
    void* m1;
    if ((((u32)a2 >> 1) & 1) != 0) {
        u8* v2 = (u8*)self->mUnk20;  // cold
        u8* v3 = At<u8*>(v2, 0x38);  // cold
        m0 = v3 + 0x44;  // cold
        m2 = v3 + 0x3C;  // cold
        m1 = v3 + 0x40;  // cold
    } else {
        m0 = (u8*)r0 + 0x2C;
        m2 = (u8*)r0 + 0xC;
        m1 = (u8*)r0 + 0x1C;
    }
    f32 v4 = At<f32>(m0, 0);
    f32 v5 = At<f32>(m2, 0);
    void* m10;
    if ((((u32)a2 >> 0) & 1) != 0) {
        u8* v6 = (u8*)self->mUnk00;
        u64 v7 = At<u64>(v6, 0xC8);
        u64 r1 = ((u64 (*)(void*))v7)(self);
        m10 = (u8*)r1 + 0x6C;
    } else {
        m10 = m1;
    }
    u8* v8 = (u8*)self->mUnk20;
    u64 v9 = At<u64>(v8, 0xF0);
    u64 v10 = (u64)(s32)At<u32>(v8, 0xE8);
    u64 m15;
    u64 m23;
    if ((u32)v10 == 0) {
        m15 = v9;
        goto tail0;
    }
    {
        u64 l0 = v9;
        u64 l1 = v10 << 2;
        for (;;) {
            u32 v11 = At<u32>(l0, 0);
            if (v11 == 0xA6893ABu) {
                m15 = l0;
                goto tail0;
            } else {
                u64 t1 = l1 - 4;
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t1;
            }
        }
        m23 = (u64)kNoParam;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v9))[v10];
        u64 m19;
        if (m15 == t2) {
            m19 = (u64)kNoParam;  // cold
        } else {
            u64 t3 = m15 - v9;
            m19 = At<u64>(v8, 0xB0) + t3;
        }
        m23 = m19;
    }
    tail1:;
    f32 v13 = At<f32>(m10, 0);
    u32 v14 = At<u32>(m23, 0);
    f32 m53;
    f32 m52;
    f32 m45;
    if ((u32)(v14 + 1) == 0) {
        goto tail2;  // cold
    }
    {
        u64 t5 = (u64)v14 & 0x1FFFFull;
        u8* t6 = (u8*)((u64)((Stride<16>*)(u64)a1 + t5));
        u8* t7 = (u8*)((u64)(t6) + 0x570160ull);
        u64 v15 = At<u64>(t7, 0);
        if (v15 == 0) {
            goto tail2;  // cold
        }
        if (At<u32>(v15, 0x18) != v14) {
            goto tail2;  // cold
        }
        u32 v17 = At<u8>(v15, 0x1C);
        if ((v17 & 6) != 2) {
            goto tail2;  // cold
        }
        u8* v18 = At<u8*>(v15, 0);
        u64 v19 = At<u64>(v18, 0x10);
        u64 r2 = ((u64 (*)(u64))v19)(v15);
        if ((u32)r2 != 0xA6893ABu) {
            goto tail2;  // cold
        }
        u64 v21 = (u64)VtableEntry(v15, 0x10);
        u64 r3 = ((u64 (*)(u64))v21)(v15);
        if ((u32)r3 != 0xA6893ABu) {
            goto tail2;  // cold
        }
        u32 v22 = At<u8>(v15, 0x5BA);
        if (v22 == 0) {
            goto tail2;  // cold
        }
        m53 = v5;
        m52 = v4;
        m45 = v13;
        goto tail8;
    }
    tail2:;
    {
        u32 v23 = self->mUnk4B4;
        f32 v24 = self->mUnk494;
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(vsetq_lane_f32(v24, vdupq_n_f32(0), 0)), vget_low_f32(vsetq_lane_f32(v24, vdupq_n_f32(0), 0))), vdup_n_f32(0));
        f64 t10 = __builtin_bit_cast(f64, (u64)v23);
        u8* v25 = (u8*)self->mUnk30;
        f32 v26 = At<f32>(v25, 0x20);
        f32 v27 = At<f32>(v25, 0x18);
        f32 v28 = At<f32>(v25, 0x1C);
        v4f t11 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vsetq_lane_f32(v24, vdupq_n_f32(0), 0)), 1));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vget_low_f32(vaddq_f32(t12, t9)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vpadd_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vrsqrte_f32(vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
        v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
        v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t19)), vdup_n_f32(0));
        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
        v4f t22 = vmulxq_laneq_f32(t11, t21, 0);
        f32 t23 = -0.0f * vgetq_lane_f32(t22, 0);
        f32 t25 = -0.0f * vgetq_lane_f32(t22, 1);
        f32 t26 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t22, 2), t23);
        f32 t27 = vgetq_lane_f32(t22, 0) + t25;
        f32 t29 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t22, 1), -vgetq_lane_f32(t22, 2));
        f32 t30 = v28 * 0.0f;
        f32 t31 = __builtin_elementwise_fma(-t26, v27, v28);
        f32 t32 = __builtin_elementwise_fma(-t29, v27, t30);
        f32 t33 = __builtin_elementwise_fma(-t27, v27, t30);
        f32 t34 = __builtin_elementwise_fma(v26, vgetq_lane_f32(t22, 1), t31);
        f32 t35 = __builtin_elementwise_fma(v26, vgetq_lane_f32(t22, 0), t32);
        f32 t37 = v13 + t34;
        f32 t38 = v5 + t35;
        f32 t39 = v4 + __builtin_elementwise_fma(v26, vgetq_lane_f32(t22, 2), t33);
        m53 = t38;
        m52 = t39;
        m45 = t37;
    }
    tail8:;
    return {m53, m45, m52};
}
