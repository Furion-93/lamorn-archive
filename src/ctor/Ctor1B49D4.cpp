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


struct Obj1B49D4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x60];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x6];
    u8 mUnkA2;  // 0xA2
    u8 mUnkA3;  // 0xA3
};

void Fn_71001B49D4(Obj1B49D4* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_71001B49D4");

// 0x71001B49D4
void Fn_71001B49D4(Obj1B49D4* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0x58];
    u32 v0 = self->mUnk98;
    u64 v1 = self->mUnk20;
    u64 m8;
    u64 m22;
    if ((u32)(v0 + 0x1u) == 0) {
        m8 = (u64)(u64)self;  // cold
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v2 = At<u64>((void*)t2, 0x0);
        if (v2 == 0) {
            m8 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v3 = At<u32>((void*)v2, 0x18);
        if (v3 != v0) {
            m8 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
        u32 t3 = (u32)(v4 & 0x6u);
        if (t3 != 0x2u) {
            m8 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u64 v5 = At<u64>((void*)v2, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x18);
        u64 r0 = ((u64 (*)(u64))v6)(v2);
        if ((u32)r0 != 0x3F069BE4u) {
            m8 = r0;  // cold
            goto tail0;  // cold
        }
        u64 v7 = At<u64>((void*)v2, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x70);
        new ((loc8 + 0x0)) Result(((Result (*)(u64, u64))v8)(v2, a1));
        u64 v9 = At<u64>(loc8, 0x0);
        u64 v10 = At<u64>(loc8, 0x8);
        At<u64>(a2, 0x0) = v9;
        At<u64>(a2, 0x8) = v10;
        u64 v11 = At<u64>(loc8, 0x10);
        At<u64>(a2, 0x10) = v11;
        m22 = 0x0;
        goto tail4;
    }
    tail0:;
    {
        u64 v12 = At<u64>((void*)v1, 0x38);
        f32 v13 = At<f32>((void*)v12, 0x38);
        f32 v14 = At<f32>((void*)v12, 0x30);
        f32 v15 = At<f32>((void*)v12, 0x34);
        f32 t4 = -(v15 * 0.5f);
        f32 t5 = v15 * 0.5f;
        f32 t6 = -(v14 * 0.5f);
        f32 t7 = v14 * 0.5f;
        v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 1);
        v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 1);
        f32 t11 = -(v13 * 0.5f);
        v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t9, 0);
        f32 t13 = v13 * 0.5f;
        v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t9, 0);
        u64 v16 = At<u64>((void*)v12, 0x0);
        u64 v17 = At<u64>((void*)v12, 0x8);
        u64 v18 = At<u64>((void*)v12, 0x10);
        u64 v19 = At<u64>((void*)v12, 0x18);
        v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t12), 0), vreinterpretq_u64_f32(t8), 1));
        u64 v20 = At<u64>((void*)v12, 0x20);
        u64 v21 = At<u64>((void*)v12, 0x28);
        v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t14), 0), vreinterpretq_u64_f32(t10), 1));
        v4f t17 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), t15);
        v4f t18 = vmulq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))));
        v4f t19 = vmulq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))));
        v4f t20 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), t16);
        v4f t21 = vmulq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))));
        v4f t22 = vmulq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))));
        v4f t23 = vminq_f32(t17, t20);
        v4f t24 = vmaxq_f32(t17, t20);
        v4f t25 = vminq_f32(t18, t21);
        v4f t26 = vmaxq_f32(t18, t21);
        v4f t27 = vminq_f32(t19, t22);
        v4f t28 = vmaxq_f32(t19, t22);
        v4f t29 = vextq_f32(t23, t23, 2);
        v4f t30 = vcombine_f32(vget_low_f32(vaddq_f32(t29, t23)), vdup_n_f32(0));
        v4f t31 = vextq_f32(t24, t24, 2);
        v4f t32 = vcombine_f32(vget_low_f32(vaddq_f32(t31, t24)), vdup_n_f32(0));
        v4f t33 = vextq_f32(t25, t25, 2);
        v4f t34 = vcombine_f32(vpadd_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vget_low_f32(vaddq_f32(t33, t25)), vdup_n_f32(0));
        v4f t36 = vextq_f32(t26, t26, 2);
        v4f t37 = vcombine_f32(vpadd_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vget_low_f32(vaddq_f32(t36, t26)), vdup_n_f32(0));
        v4f t39 = vextq_f32(t27, t27, 2);
        v4f t40 = vcombine_f32(vpadd_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
        v4f t41 = vcombine_f32(vget_low_f32(vaddq_f32(t39, t27)), vdup_n_f32(0));
        v4f t42 = vextq_f32(t28, t28, 2);
        v4f t43 = vcombine_f32(vpadd_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
        v4f t44 = vcombine_f32(vget_low_f32(vaddq_f32(t42, t28)), vdup_n_f32(0));
        v4f t45 = vcombine_f32(vzip1_f32(vget_low_f32(t34), vget_low_f32(t40)), vdup_n_f32(0));
        v4f t46 = vcombine_f32(vpadd_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
        v4f t47 = vcombine_f32(vzip1_f32(vget_low_f32(t37), vget_low_f32(t43)), vdup_n_f32(0));
        At<f64>(a2, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t45), 0);
        v4f t48 = vcombine_f32(vpadd_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
        At<f32>(a2, 0x8) = vgetq_lane_f32(t46, 0);
        At<f64>(a2, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t47), 0);
        At<f32>(a2, 0x14) = vgetq_lane_f32(t48, 0);
        m22 = m8;
    }
    tail4:;
    u64 v22 = At<u64>(a2, 0x0);
    u64 v23 = At<u64>(a2, 0x8);
    u64 v24 = At<u64>(a2, 0x10);
    At<u64>(a3, 0x8) = v23;
    At<u64>(a3, 0x10) = v24;
    At<u64>(a3, 0x0) = v22;
    u32 v25 = (u32)self->mUnkA2;
    u32 v26 = (u32)self->mUnkA3;
    u64 v27 = self->mUnk30;
    f32 v28 = At<f32>(a3, 0x0);
    f32 v29 = At<f32>(a3, 0x4);
    f32 v30 = At<f32>(a3, 0x8);
    f32 v31 = At<f32>(a3, 0xC);
    f32 v32 = At<f32>(a3, 0x10);
    f32 v33 = At<f32>(a3, 0x14);
    u64 t49 = (u64)(((v25 != 0x0u) ? v26 == 0x0u : 1) ? 0x28ull : 0x2Cull);
    u64 t50 = (u64)((u8*)v27) + t49;
    f32 v34 = At<f32>((void*)t50, 0x0);
    f32 t51 = v28 - v34;
    f32 t52 = v29 - v34;
    f32 t53 = v30 - v34;
    f32 t54 = v34 + v31;
    f32 t55 = v34 + v32;
    At<f32>(a3, 0x0) = t51;
    At<f32>(a3, 0x4) = t52;
    f32 t56 = v34 + v33;
    At<f32>(a3, 0x8) = t53;
    At<f32>(a3, 0xC) = t54;
    At<f32>(a3, 0x10) = t55;
    At<f32>(a3, 0x14) = t56;
}
