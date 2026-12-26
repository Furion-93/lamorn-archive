// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 G_7101874598[] __asm__("g_7101874598") __attribute__((aligned(8)));
extern f32 G_710187459C __asm__("g_710187459C");
f32 expf(f32) __asm__("expf");

struct ObjDFEC34 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u32 InitDFEC34(ObjDFEC34* self, u64 a1, u64 a2, u8* a3);

// 0x7100DFEC34
u32 InitDFEC34(ObjDFEC34* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 loc4[0x4C];
    u64 v0 = self->mUnk18;
    At<u64>(loc4, 0x4) = 0;
    At<u32>(loc4, 0) = 0;
    ((void (*)(u64, u64, u64, void*))VtableEntry(v0, 0x20))(v0, a1, a2, loc4 + 0x8);
    u64 v3 = self->mUnk20;
    ((void (*)(u64, u64, u64, void*))VtableEntry(v3, 0x20))(v3, a1, (u64)(u32)a2, loc4 + 0x4);
    u64 v6 = self->mUnk28;
    ((void (*)(u64, u64, u64, void*))VtableEntry(v6, 0x28))(v6, a1, (u64)(u32)a2, loc4);
    f32 v9 = At<f32>(loc4, 0);
    f32 t1 = ((0.0f - v9) >= 0.0f) ? 0.0f : v9;
    f32 t3 = ((t1 + -1.0f) >= 0.0f) ? 1.0f : t1;
    f32 t4 = (f32)__builtin_bit_cast(s32, At<f32>(loc4, 0x8));
    f32 t5 = (f32)__builtin_bit_cast(s32, At<f32>(loc4, 0x4));
    f32 r3 = expf(__builtin_elementwise_fma(t3, 5.75f, 0.125f));
    v4f t7 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t8 = r3 - At<f32>(G_7101874598, 0);
    v4f t9 = vsetq_lane_f32(G_710187459C, t7, 0);
    f32 t10 = t5 - t4;
    v4f t11 = vcombine_f32(vrecpe_f32(vget_low_f32(t9)), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vrecps_f32(vget_low_f32(t11), vget_low_f32(t9)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t12)), vdup_n_f32(0));
    v4f t14 = vcombine_f32(vrecps_f32(vget_low_f32(t13), vget_low_f32(t9)), vdup_n_f32(0));
    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t14)), vdup_n_f32(0));
    f32 t17 = __builtin_elementwise_fma(t8, t10 * vgetq_lane_f32(t15, 0), t4);
    u32 t18 = t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17;
    At<u32>(a3, 0) = t18;
    return 1;
}
