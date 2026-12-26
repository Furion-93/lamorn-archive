// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern f32 G_7101874578 __asm__("g_7101874578");
extern f32 G_710187457C __asm__("g_710187457C");
f32 expf(f32) __asm__("expf");

struct ObjDFA9F8 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u32 InitDFA9F8(ObjDFA9F8* self, u64 a1, u64 a2, u8* a3);

// 0x7100DFA9F8
u32 InitDFA9F8(ObjDFA9F8* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x44];
    u64 v0 = self->mUnk18;
    At<u64>(locC, 0xC) = 0;
    At<u32>(locC, 0) = 0;
    ((void (*)(u64, u64, u64, void*))VtableEntry(v0, 0x28))(v0, a1, a2, locC + 0x10);
    u64 v3 = self->mUnk20;
    ((void (*)(u64, u64, u64, void*))VtableEntry(v3, 0x28))(v3, a1, (u64)(u32)a2, locC + 0xC);
    u64 v6 = self->mUnk28;
    ((void (*)(u64, u64, u64, void*))VtableEntry(v6, 0x28))(v6, a1, (u64)(u32)a2, locC);
    f32 v9 = At<f32>(locC, 0);
    f32 t1 = ((0.0f - v9) >= 0.0f) ? 0.0f : v9;
    f32 r3 = expf(__builtin_elementwise_fma(-(((t1 + -1.0f) >= 0.0f) ? 1.0f : t1), 12.0f, -(-6.0f)));
    v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r3 + 1.0f, vdupq_n_f32(0), 0), 0), t5, 0);
    v4f t8 = vcombine_f32(vrecpe_f32(vget_low_f32(t7)), vdup_n_f32(0));
    v4f t9 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t9)), vdup_n_f32(0));
    v4f t11 = vcombine_f32(vrecps_f32(vget_low_f32(t10), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t11)), vdup_n_f32(0));
    f32 v10 = G_7101874578;
    v4f t13 = vsetq_lane_f32(G_710187457C, t5, 0);
    f32 t14 = vgetq_lane_f32(t12, 0) - v10;
    f32 v12 = At<f32>(locC, 0xC);
    f32 v13 = At<f32>(locC, 0x10);
    v4f t15 = vcombine_f32(vrecpe_f32(vget_low_f32(t13)), vdup_n_f32(0));
    f32 t16 = v12 - v13;
    v4f t17 = vcombine_f32(vrecps_f32(vget_low_f32(t15), vget_low_f32(t13)), vdup_n_f32(0));
    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
    v4f t19 = vcombine_f32(vrecps_f32(vget_low_f32(t18), vget_low_f32(t13)), vdup_n_f32(0));
    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t19)), vdup_n_f32(0));
    At<f32>(a3, 0) = __builtin_elementwise_fma(t14, t16 * vgetq_lane_f32(t20, 0), v13);
    return 1;
}
