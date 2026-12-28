// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 gExpCurveStart[] __asm__("g_7101874570") __attribute__((aligned(8)));
extern f32 G_7101874574 __asm__("g_7101874574");
f32 expf(f32) __asm__("expf");

struct ObjDFA6F0 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u32 InitDFA6F0(ObjDFA6F0* self, u64 a1, u32 a2, u8* a3) __asm__("_Z10InitDFA6F0P9ObjDFA6F0mmPh");

// 0x7100DFA6F0
u32 InitDFA6F0(ObjDFA6F0* self, u64 a1, u32 a2, u8* a3) {
    alignas(4) u8 loc48[0x4];
    alignas(4) u8 loc44[0x4];
    alignas(4) u8 loc40[0x4];
    u64 v0 = self->mUnk18;
    At<u32>(loc48, 0x0) = 0;
    At<u32>(loc40, 0x0) = 0;
    At<u32>(loc44, 0x0) = 0;
    u64 v1 = At<u64>(v0, 0);
    u64 v2 = At<u64>(v1, 0x28);
    ((void (*)(u64, u64, u32, void*))v2)(v0, a1, a2, loc48);
    u64 v3 = self->mUnk20;
    u64 v5 = At<u64>(At<u64>(v3, 0), 0x28);
    ((void (*)(u64, u64, u32, void*))v5)(v3, a1, a2, loc44);
    u64 v6 = self->mUnk28;
    u64 v7 = At<u64>(v6, 0);
    ((void (*)(u64, u64, u32, void*))At<u64>(v7, 0x28))(v6, a1, a2, loc40);
    f32 v9 = At<f32>(loc40, 0x0);
    f32 t1 = ((0.0f - v9) >= 0.0f) ? 0.0f : v9;
    f32 t2 = t1 + -1.0f;
    f32 t3 = (t2 >= 0.0f) ? 1.0f : t1;
    f32 r3 = expf(-__builtin_elementwise_fma(t3, 5.75f, 0.125f));
    f32 v11 = At<f32>(gExpCurveStart, 0);
    f32 v10 = At<f32>(loc48, 0x0);
    f32 t7 = r3 - v11;
    f32 t9 = (f32)(At<f32>(loc44, 0x0)) - v10;
    v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    v4f t6 = vsetq_lane_f32(G_7101874574, t5, 0);
    v4f t8 = vcombine_f32(vrecpe_f32(vget_low_f32(t6)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t6)), vdup_n_f32(0));
    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vrecps_f32(vget_low_f32(t11), vget_low_f32(t6)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t12)), vdup_n_f32(0));
    f32 t14 = t9 * vgetq_lane_f32(t13, 0);
    f32 t15 = __builtin_elementwise_fma(t7, t14, v10);
    At<f32>(a3, 0) = t15;
    return 1;
}
