// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_7101809B20[] __asm__("g_7101809B20");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC699C0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats4f InitC699C0(ObjC699C0* self);

// 0x7100C699C0
Floats4f InitC699C0(ObjC699C0* self) {
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x20);
    f32 m10;
    if (v1 != 0) {
        f32 v2 = At<f32>((void*)v0, 0x8);  // cold
        f32 m4;  // cold
        if (!(v2 > 0.0f)) {  // cold
            m4 = 0.0f;  // cold
        } else {
            v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 1
            f64 v3 = At<f64>(G_71013BF2E0, 0);  // warm 1
            v4f t1 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v2, vdupq_n_f32(0), 0), 0), t0, 0);  // warm 1
            v4f t2 = vcombine_f32(vget_low_f32(vmaxq_f32(t1, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
            v4f t3 = vcombine_f32(vrsqrte_f32(vget_low_f32(t2)), vdup_n_f32(0));  // warm 1
            v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t3)), vdup_n_f32(0));  // warm 1
            v4f t5 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2), vget_low_f32(t4)), vdup_n_f32(0));  // warm 1
            v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t5)), vdup_n_f32(0));  // warm 1
            v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));  // warm 1
            v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2), vget_low_f32(t7)), vdup_n_f32(0));  // warm 1
            v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));  // warm 1
            f32 t10 = v2 * vgetq_lane_f32(t9, 0);  // warm 1
            f32 t11 = t10 + t10;  // warm 1
            m4 = t11;  // warm 1
        }
        m10 = m4;  // warm 1
    } else {
        f32 v4 = At<f32>((void*)v0, 0xC);
        m10 = v4;
    }
    u32 v5 = (u32)At<u8>((void*)v0, 0x21);
    u32 t12 = (u32)((v5 == 0x0u) ? 1 : 0);
    u64 r0 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
    u64 v6 = self->mUnk08;
    f32 v7 = At<f32>((void*)v6, 0x8);
    f32 v8 = At<f32>((void*)v6, 0x18);
    f32 v9 = At<f32>((void*)v6, 0x1C);
    f32 v10 = At<f32>((void*)v6, 0x14);
    At<u32>((void*)r0, 0x30) = t12;
    At<u64>((void*)r0, 0x8) = 0x0;
    At<u64>((void*)r0, 0x10) = 0x0;
    At<f32>((void*)r0, 0x1C) = m10;
    At<u32>((void*)r0, 0x24) = 0x0;
    At<void*>((void*)r0, 0x0) = G_7101809B20;
    At<f32>((void*)r0, 0x20) = v9;
    At<f32>((void*)r0, 0x18) = v7;
    At<f32>((void*)r0, 0x28) = v8;
    At<f32>((void*)r0, 0x2C) = v10;
    return {v7, v9, v8, v10};
}
