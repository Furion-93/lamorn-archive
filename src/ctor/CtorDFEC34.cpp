// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101874598[] __asm__("g_7101874598") __attribute__((aligned(8)));
extern f32 G_710187459C __asm__("g_710187459C");
f32 Fn_expf(f32) __asm__("expf");

struct ObjDFEC34 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u32 InitDFEC34(ObjDFEC34* self, u64 a1, u64 a2, u8* a3);

// 0x7100DFEC34
u32 InitDFEC34(ObjDFEC34* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 loc4[0x4C];
    u64 v0 = self->mUnk18;
    At<u64>(loc4, 0x4) = 0x0;
    At<u32>(loc4, 0x0) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x20);
    ((void (*)(u64, u64, u64, void*))v2)(v0, a1, a2, (loc4 + 0x8));
    u64 v3 = self->mUnk20;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x20);
    ((void (*)(u64, u64, u64, void*))v5)(v3, a1, (u64)(u32)a2, (loc4 + 0x4));
    u64 v6 = self->mUnk28;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x28);
    ((void (*)(u64, u64, u64, void*))v8)(v6, a1, (u64)(u32)a2, (loc4 + 0x0));
    f32 v9 = At<f32>(loc4, 0x0);
    f32 t0 = 0.0f - v9;
    f32 t1 = (t0 >= 0.0f) ? 0.0f : v9;
    f32 t2 = t1 + -1.0f;
    f32 t3 = (t2 >= 0.0f) ? 1.0f : t1;
    f32 v10 = At<f32>(loc4, 0x8);
    f32 t4 = (f32)__builtin_bit_cast(s32, v10);
    f32 v11 = At<f32>(loc4, 0x4);
    f32 t5 = (f32)__builtin_bit_cast(s32, v11);
    f32 t6 = __builtin_elementwise_fma(t3, 5.75f, 0.125f);
    f32 r3 = Fn_expf(t6);
    v4f t7 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v12 = At<f32>(G_7101874598, 0);
    f32 t8 = r3 - v12;
    f32 v13 = G_710187459C;
    v4f t9 = vsetq_lane_f32(v13, t7, 0);
    f32 t10 = t5 - t4;
    v4f t11 = vcombine_f32(vrecpe_f32(vget_low_f32(t9)), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vrecps_f32(vget_low_f32(t11), vget_low_f32(t9)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t12)), vdup_n_f32(0));
    v4f t14 = vcombine_f32(vrecps_f32(vget_low_f32(t13), vget_low_f32(t9)), vdup_n_f32(0));
    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t14)), vdup_n_f32(0));
    f32 t16 = t10 * vgetq_lane_f32(t15, 0);
    f32 t17 = __builtin_elementwise_fma(t8, t16, t4);
    u32 t18 = (u32)(t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17);
    At<u32>(a3, 0x0) = t18;
    return 0x1;
}
