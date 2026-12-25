// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern f32 G_7101874578 __asm__("g_7101874578");
extern f32 G_710187457C __asm__("g_710187457C");
f32 Fn_expf(f32) __asm__("expf");

struct ObjDFA9F8 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u32 InitDFA9F8(ObjDFA9F8* self, u64 a1, u64 a2, u8* a3);

// 0x7100DFA9F8
u32 InitDFA9F8(ObjDFA9F8* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x44];
    u64 v0 = self->mUnk18;
    At<u64>(locC, 0xC) = 0x0;
    At<u32>(locC, 0x0) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x28);
    ((void (*)(u64, u64, u64, void*))v2)(v0, a1, a2, (locC + 0x10));
    u64 v3 = self->mUnk20;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x28);
    ((void (*)(u64, u64, u64, void*))v5)(v3, a1, (u64)(u32)a2, (locC + 0xC));
    u64 v6 = self->mUnk28;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x28);
    ((void (*)(u64, u64, u64, void*))v8)(v6, a1, (u64)(u32)a2, (locC + 0x0));
    f32 v9 = At<f32>(locC, 0x0);
    f32 t0 = 0.0f - v9;
    f32 t1 = (t0 >= 0.0f) ? 0.0f : v9;
    f32 t2 = t1 + -1.0f;
    f32 t3 = (t2 >= 0.0f) ? 1.0f : t1;
    f32 t4 = __builtin_elementwise_fma(-(t3), 12.0f, -(-6.0f));
    f32 r3 = Fn_expf(t4);
    v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t6 = r3 + 1.0f;
    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t5, 0);
    v4f t8 = vcombine_f32(vrecpe_f32(vget_low_f32(t7)), vdup_n_f32(0));
    v4f t9 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t9)), vdup_n_f32(0));
    v4f t11 = vcombine_f32(vrecps_f32(vget_low_f32(t10), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t11)), vdup_n_f32(0));
    f32 v10 = G_7101874578;
    f32 v11 = G_710187457C;
    v4f t13 = vsetq_lane_f32(v11, t5, 0);
    f32 t14 = vgetq_lane_f32(t12, 0) - v10;
    f32 v12 = At<f32>(locC, 0xC);
    f32 v13 = At<f32>(locC, 0x10);
    v4f t15 = vcombine_f32(vrecpe_f32(vget_low_f32(t13)), vdup_n_f32(0));
    f32 t16 = v12 - v13;
    v4f t17 = vcombine_f32(vrecps_f32(vget_low_f32(t15), vget_low_f32(t13)), vdup_n_f32(0));
    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
    v4f t19 = vcombine_f32(vrecps_f32(vget_low_f32(t18), vget_low_f32(t13)), vdup_n_f32(0));
    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t19)), vdup_n_f32(0));
    f32 t21 = t16 * vgetq_lane_f32(t20, 0);
    f32 t22 = __builtin_elementwise_fma(t14, t21, v13);
    At<f32>(a3, 0x0) = t22;
    return 0x1;
}
