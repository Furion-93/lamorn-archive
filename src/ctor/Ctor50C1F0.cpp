// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
u64 Fn_710050C344(void*, u64, void*, void*, u64, void*, void*, f32) __asm__("Fn_710050C344");
u64 Fn_710050C7B0(void*, void*, void*) __asm__("Fn_710050C7B0");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj50C1F0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Init50C1F0(Obj50C1F0* self, u8* a1, u64 a2, u8* a3, f32 f0);

// 0x710050C1F0
u64 Init50C1F0(Obj50C1F0* self, u8* a1, u64 a2, u8* a3, f32 f0) {
    alignas(4) u8 loc4[0xC];
    f32 v0 = At<f32>(a3, 0x78);
    f32 v1 = At<f32>(a3, 0x7C);
    u64 v2 = self->mUnk10;
    f32 v3 = At<f32>((void*)v2, 0x14);
    f32 t0 = v0 * 0.5f;
    f32 r0 = Fn_tanf(t0);
    f32 t1 = v1 * r0;
    u64 t2 = (u64)(a1) + 0x6F0298ull;
    u64 v4 = At<u64>((void*)t2, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x10);
    f32 v6 = At<f32>((void*)v5, 0x98);
    f32 t3 = t1 * v6;
    f32 t4 = t3 * t3;
    f32 t5 = __builtin_elementwise_fma(t1, t1, t4);
    f32 t6 = __builtin_elementwise_fma(v1, v1, t5);
    f32 m0;
    if (!(t6 > 0.0f)) {
        m0 = 0.0f;  // cold
    } else {
        v4f t7 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v7 = At<f64>(G_71013BF2E0, 0);
        v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t7, 0);
        v4f t9 = vcombine_f32(vget_low_f32(vmaxq_f32(t8, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vrsqrte_f32(vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
        f32 t17 = t6 * vgetq_lane_f32(t16, 0);
        m0 = t17;
    }
    f32 t18 = m0 - v3;
    u64 v8 = self->mUnk10;
    u32 v9 = At<u32>((void*)v8, 0x1C);
    f32 t19 = (t18 >= 0.0f) ? m0 : v3;
    u64 r1 = Fn_710050C344(a1, a2, a3, (u8*)self + 0x18, (u64)v9, (u8*)v8 + 0x8, (loc4 + 0x0), t19);
    u32 m11;
    u64 m9;
    if ((((u32)r1 >> 0) & 1) != 0) {
        f32 v10 = At<f32>(self, 0x40);  // cold
        f32 t20 = v10 - f0;  // cold
        At<f32>(self, 0x40) = t20;  // cold
        u64 m6;  // cold
        if (!(t20 <= 0.0f)) {  // cold
            m6 = r1;  // cold
        } else {
            u64 r2 = Fn_710050C7B0((loc4 + 0x0), a3, G_71013BFA88);  // cold
            At<u32>(self, 0x40) = 0x0;  // cold
            m6 = r2;  // cold
        }
        u32 v11 = (u32)At<u8>(a3, 0x84);  // cold
        u32 t21 = (u32)(v11 | 0x20u);  // cold
        m11 = t21;  // cold
        m9 = m6;  // cold
    } else {
        u64 v12 = self->mUnk10;
        f32 v13 = At<f32>((void*)v12, 0x18);
        At<f32>(self, 0x40) = v13;
        u32 v14 = (u32)At<u8>(a3, 0x84);
        u32 t22 = (u32)(v14 & 0xFFFFFFDFu);
        m11 = t22;
        m9 = r1;
    }
    At<u8>(a3, 0x84) = (u8)m11;
    return m9;
}
