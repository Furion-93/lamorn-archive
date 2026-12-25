// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B45E0[] __asm__("g_71017B45E0");

struct ObjE5E2B0 {
    f64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
};

u64 InitE5E2B0(ObjE5E2B0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100E5E2B0
u64 InitE5E2B0(ObjE5E2B0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u64 v0 = At<u64>(a1, 0x40);
    u64 v1 = At<u64>(a1, 0x48);
    u64 v2 = At<u64>(a1, 0x50);
    u64 v3 = At<u64>(a1, 0x58);
    u64 v4 = At<u64>(a1, 0x60);
    u64 v5 = At<u64>(a1, 0x68);
    v4f t0 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    v4f t1 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    u32 v6 = self->mUnk08;
    v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t4 = vzip1q_f32(t0, t2);
    v4f t5 = vzip2q_f32(t0, t2);
    v4f t6 = vzip1q_f32(t1, t3);
    v4f t7 = vzip2q_f32(t1, t3);
    f64 v7 = self->mUnk00;
    v4f t8 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)), 0);
    v4f t9 = vfmaq_laneq_f32(t8, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)), 1);
    f64 t10 = __builtin_bit_cast(f64, (u64)v6);
    v4f t11 = vfmaq_laneq_f32(t9, t6, vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)), 0);
    v4f t12 = vaddq_f32(t7, t11);
    At<f32>(a1, 0x5C) = vgetq_lane_f32(t12, 1);
    At<f32>(a1, 0x4C) = vgetq_lane_f32(t12, 0);
    At<f32>(a1, 0x6C) = vgetq_lane_f32(t12, 2);
    u32 v8 = (u32)self->mUnk0C;
    u64 t13 = (u64)(G_71017B45E0) + ((u64)v8 << 3);
    u64 v9 = At<u64>((void*)t13, 0x0);
    return ((u64 (*)(void*, void*, u64, u64, u64, u64, u64, u64, f32, f64, f32, f32, f32))v9)((u8*)self + 0xD, a1, a2, v9, a4, a5, a6, a7, vgetq_lane_f32(t12, 0), t10, vgetq_lane_f32(t11, 0), vgetq_lane_f32(t5, 0), vgetq_lane_f32(t6, 0));
}
