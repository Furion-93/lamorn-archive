// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71008E467C(void*, u64) __asm__("Fn_71008E467C");

struct Obj8E46FC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71008E46FC(Obj8E46FC* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71008E46FC");

// 0x71008E46FC
void Fn_71008E46FC(Obj8E46FC* self, u8* a1, u8* a2, u8* a3) {
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u32 m6;
    if ((s32)v0 < (s32)v1) {
        m6 = v0;
    } else {
        u32 t0 = (u32)(v1 << 1);
        u32 t1 = (u32)((v1 == 0x0u) ? 0x4u : t0);
        u64 t2 = (u64)(s32)t1;
        Fn_71008E467C(self, t2);
        u32 v2 = self->mUnk00;
        m6 = v2;
    }
    u64 v3 = self->mUnk08;
    u32 t3 = (u32)(m6 + 0x1u);
    self->mUnk00 = t3;
    f32 v4 = At<f32>(a1, 0x0);
    f32 v5 = At<f32>(a2, 0x0);
    u64 t4 = (u64)(v3 + ((u64)(s32)m6 << 4));
    u32 v6 = At<u32>(a3, 0x0);
    At<f32>((void*)t4, 0x0) = v4;
    At<f32>((void*)t4, 0x4) = v5;
    v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<u32>((void*)t4, 0xC) = v6;
    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v5, vdupq_n_f32(0), 0), 0), t5, 0);
    v4f t7 = vcombine_f32(vrecpe_f32(vget_low_f32(t6)), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t6)), vdup_n_f32(0));
    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vrecps_f32(vget_low_f32(t9), vget_low_f32(t6)), vdup_n_f32(0));
    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t10)), vdup_n_f32(0));
    At<f32>((void*)t4, 0x8) = vgetq_lane_f32(t11, 0);
}
