// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");

struct ObjDF50BC {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 InitDF50BC(ObjDF50BC* self, u8* a1, u64 a2, u8* a3);

// 0x7100DF50BC
u32 InitDF50BC(ObjDF50BC* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk18;
    ((void (*)(u64, void*, u64, void*))VtableEntry(v0, 0x28))(v0, a1, a2, frame + 0x1C);
    u64 v3 = self->mUnk20;
    ((void (*)(u64, void*, u64, void*))VtableEntry(v3, 0x28))(v3, a1, (u64)(u32)a2, frame + 0x18);
    u64 v6 = self->mUnk28;
    ((void (*)(u64, void*, u64, void*))VtableEntry(v6, 0x30))(v6, a1, (u64)(u32)a2, frame + 0xC);
    u64 v9 = self->mUnk30;
    ((void (*)(u64, void*, u64, void*))VtableEntry(v9, 0x30))(v9, a1, (u64)(u32)a2, frame);
    f32 v12 = At<f32>(frame, 0x18);
    f32 v13 = At<f32>(frame, 0x1C);
    f32 v14 = G_71013BEEAC;
    f32 t0 = __builtin_fabsf(v13 - v12);
    f32 m0;
    f32 m1;
    if (t0 < v14) {
        m0 = 0.0f;
        m1 = t0;
    } else {
        u64 v15 = At<u64>(a1, 0x8);
        u64 r4 = ((u64 (*)(u64, f32, f32, f32))VtableEntry(v15, 0x18))(v15, 0.0f, t0, v14);
        u8* v18 = At<u8*>(a1, 0x40);
        u64 t1 = (u64)(((u32)r4 == 0x53575348u) ? 0xCull : 8);
        f32 v19 = At<f32>(frame, 0xC);
        f32 v20 = At<f32>(frame, 0x10);
        u64 t2 = (u64)(v18) + t1;
        f32 v21 = At<f32>(t2, 0);
        u64 t3 = (u64)(((u32)r4 == 0x53575348u) ? (u64)(v18 + 0xC) : (u64)(v18 + 0x8));
        f32 t4 = v21 - v19;
        f32 v22 = At<f32>(t3, 0x4);
        f32 v23 = At<f32>(t3, 0x8);
        f32 t5 = v22 - v20;
        f32 t6 = v23 - At<f32>(frame, 0x14);
        f32 v25 = At<f32>(frame, 0);
        f32 t7 = t5 * At<f32>(frame, 0x4);
        f32 v27 = At<f32>(frame, 0x8);
        f32 t8 = __builtin_elementwise_fma(t4, v25, t7);
        v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 t10 = __builtin_elementwise_fma(t6, v27, t8);
        f32 v28 = At<f32>(frame, 0x18);
        f32 t11 = At<f32>(frame, 0x1C) - v28;
        f32 t12 = t10 - v28;
        v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t9, 0);
        v4f t14 = vcombine_f32(vrecpe_f32(vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vrecps_f32(vget_low_f32(t14), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t15)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vrecps_f32(vget_low_f32(t16), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t17)), vdup_n_f32(0));
        f32 t19 = t12 * vgetq_lane_f32(t18, 0);
        f32 t20 = 0.0f - t19;
        f32 t21 = (t20 >= 0.0f) ? 0.0f : t19;
        m0 = ((t21 + -1.0f) >= 0.0f) ? 1.0f : t21;
        m1 = 1.0f;
    }
    At<f32>(a3, 0) = m0;
    return 1;
}
