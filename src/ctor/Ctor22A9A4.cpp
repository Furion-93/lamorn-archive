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
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
Result Fn_710022CE58(u64, void*, void*, u64, u64, void*, void*, u64, f32, f32, f32, f32, u64) __asm__("Fn_710022CE58");

struct Obj22A9A4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x30];
    u8 mUnk50;  // 0x50
    u8 mPad51[0xF];
    u8 mUnk60;  // 0x60
    u8 mPad61[0x13];
    u8 mUnk74;  // 0x74
    u8 mPad75[0x53];
    u32 mUnkC8;  // 0xC8
};

u32 Fn_710022A9A4(Obj22A9A4* self, u64 a1, u8* a2) __asm__("Fn_710022A9A4");

// 0x710022A9A4
u32 Fn_710022A9A4(Obj22A9A4* self, u64 a1, u8* a2) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0x60];
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0xA6);
    u32 m38;
    if (v1 == 0) {
        goto tail0;  // cold
    }
    {
        u32 v2 = (u32)self->mUnk60;
        u64 m6;
        u64 m0;
        u64 m5;
        if (v2 != 0) {
            m6 = (u64)((u64)self + 0x54);  // cold
            m0 = (u64)((u64)self + 0x5C);  // cold
            m5 = (u64)((u64)self + 0x58);  // cold
        } else {
            u32 v3 = (u32)self->mUnk50;
            u64 t0 = (u64)((v3 == 0x0u) ? (u64)(u64)(G_71013BFA7C + 0x4) : (u64)((u64)self + 0x3C));
            u64 t1 = (u64)((v3 == 0x0u) ? (u64)(u64)G_71013BFA7C : (u64)((u64)self + 0x2C));
            u64 t2 = (u64)((v3 == 0x0u) ? (u64)(u64)(G_71013BFA7C + 0x8) : (u64)((u64)self + 0x4C));
            m6 = t1;
            m0 = t2;
            m5 = t0;
        }
        f32 v4 = At<f32>((void*)m6, 0x0);
        f32 v5 = At<f32>(a2, 0x0);
        f32 t3 = __builtin_fabsf(v4 - v5);
        f32 v6 = G_71013BEC88;
        f32 v7 = At<f32>((void*)m0, 0x0);
        f32 v8 = At<f32>(a2, 0x8);
        f32 m7;
        u32 m11;
        if (!(t3 < v6)) {
            m7 = t3;
            goto tail1;
        } else {
            f32 t4 = __builtin_fabsf(v7 - v8);
            if (t4 < v6) {
                goto tail0;  // cold
            } else {
                m7 = t4;
                goto tail1;
            }
        }
        tail1:;
        {
            f32 t5 = v4 - v5;
            f32 t6 = v7 - v8;
            f32 v9 = At<f32>((void*)m5, 0x0);
            f32 v10 = At<f32>(a2, 0x4);
            u32 v11 = self->mUnkC8;
            u64 t7 = (u64)((u64)v11 & 0x1FFFFull);
            f32 t8 = v9 - v10;
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t7);
            v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            u64 t11 = (u64)((u8*)t9) + 0x570160ull;
            u64 v12 = At<u64>((void*)t11, 0x0);
            v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 1);
            v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t12, 1);
            v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
            v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t14, 2);
            v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vget_low_f32(vaddq_f32(t17, t15)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vpadd_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vrsqrte_f32(vget_low_f32(t19)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t24)), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
            v4f t27 = vmulxq_laneq_f32(t16, t26, 0);
            v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t26)), vdup_n_f32(0));
            At<f64>(loc20, 0x20) = vgetq_lane_f64(vreinterpretq_f64_f32(t27), 0);
            At<f32>(loc20, 0x28) = vgetq_lane_f32(t27, 2);
            u64 v13 = At<u64>((void*)v12, 0x0);
            At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t28), 0);
            At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t28), 1);
            u64 v14 = At<u64>((void*)v13, 0x10);
            ((void (*)(u64, f32, f32, f32, f32, f32, f32))v14)(v12, vgetq_lane_f32(t28, 0), vgetq_lane_f32(t26, 0), vgetq_lane_f32(t27, 0), vgetq_lane_f32(t16, 0), vgetq_lane_f32(t10, 0), m7);
            u64 v15 = At<u64>((void*)v12, 0xA8);
            u32 v16 = (u32)At<u8>((void*)v15, 0xD11);
            u32 m10;
            if (!(v16 != 0)) {
                goto tail3;
            }
            {
                u32 v17 = (u32)self->mUnk74;
                if (v17 != 0) {
                    goto tail3;
                }
                u32 v18 = self->mUnk1C;
                m10 = v18;
                goto tail4;
            }
            tail3:;
            {
                m10 = 0xFFFFFFFF;
            }
            tail4:;
            f32 v19 = At<f32>((void*)v15, 0xBAC);
            f32 v20 = At<f32>((void*)v15, 0xBA8);
            u64 v21 = At<u64>((void*)v15, 0xBF4);
            u32 v22 = self->mUnk18;
            At<u64>(loc20, 0x48) = v21;
            u32 v23 = At<u32>((void*)v15, 0xBE0);
            u32 v24 = At<u32>((void*)v15, 0xBE4);
            At<u32>(loc20, 0x4C) = v22;
            u32 v25 = At<u32>((void*)v15, 0xC08);
            At<u32>(loc0, 0x0) = m10;
            u64 v26 = At<u64>(loc0, 0x10);
            u64 v27 = At<u64>(loc0, 0x18);
            new ((loc20 + 0x0)) Result(Fn_710022CE58(v15, a2, (loc20 + 0x20), (u64)v23, (u64)v24, (u8*)v15 + 0xBF0, (loc20 + 0x48), (u64)v25, __builtin_bit_cast(f32, (u32)v26), 0.0f, v19, v20, (u64)At<u32>(loc0, 0x0)));
            u32 v28 = (u32)At<u8>(loc20, 0x1C);
            u32 v29 = (u32)At<u8>(loc20, 0x18);
            u32 t29 = (u32)(((v28 != 0x0u) ? v29 == 0x0u : 0) ? 1 : 0);
            m11 = t29;
        }
        m38 = m11;
        goto tail5;
    }
    tail0:;
    {
        m38 = 0x1;
    }
    tail5:;
    return m38;
}
