// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Result Fn_71001B8168(void*, void*) __asm__("Fn_71001B8168");
Result Fn_Init1B8368(void*, void*) __asm__("_Z10Init1B8368P9Obj1B8368Phj");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1B8030 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

struct Ret1B8030 {
    u8 mPad0[0x18];
};

Ret1B8030 Init1B8030(Obj1B8030* self, u8* a1, u64 a2, u8* a3);

// 0x71001B8030
Ret1B8030 Init1B8030(Obj1B8030* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x60];
    Ret1B8030 ret;
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    At<u64>(frame, 0x10) = 0x3F80000000000000;
    At<u64>(frame, 0x0) = 0x3F800000;
    At<u32>(frame, 0x28) = 0x3F800000;
    At<u32>(frame, 0x8) = 0x0;
    At<u32>(frame, 0x18) = 0x0;
    At<f32>(frame, 0xC) = v0;
    f32 v2 = At<f32>(a1, 0x8);
    At<f32>(frame, 0x1C) = v1;
    At<u64>(frame, 0x20) = 0x0;
    At<f32>(frame, 0x2C) = v2;
    new ((frame + 0x30)) Result(Fn_Init1B8368(self, (frame + 0x0)));
    Fn_memcpy(a3, (frame + 0x30), 0x30);
    u64 v3 = self->mUnk10;
    f32 v4 = At<f32>(a3, 0xC);
    f32 v5 = At<f32>(a3, 0x1C);
    At<f32>(frame, 0x30) = v4;
    At<f32>(frame, 0x34) = v5;
    u64 v6 = At<u64>((void*)v3, 0x8);
    f32 v7 = At<f32>(a3, 0x2C);
    At<f32>(frame, 0x38) = v7;
    u64 t0 = (u64)((u8*)v6) + 0x7F5D0ull;
    u64 v8 = At<u64>((void*)t0, 0x0);
    v4f m0;
    f64 m1;
    if ((((u32)a2 >> 0) & 1) != 0) {
        f32 v9 = At<f32>((void*)v8, 0xDC);  // cold
        u32 v10 = At<u32>((void*)v8, 0xFC);  // cold
        f64 t1 = __builtin_bit_cast(f64, (u64)v10);  // cold
        f32 v11 = At<f32>((void*)v8, 0xEC);  // cold
        v4f t2 = vsetq_lane_f32(v11, vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 1);  // cold
        m0 = t2;  // cold
        m1 = t1;  // cold
    } else {
        m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m1 = 0.0;
    }
    u64 v12 = At<u64>((void*)v8, 0xA0);
    u64 v13 = At<u64>((void*)v8, 0xA8);
    u64 v14 = At<u64>((void*)v8, 0xB0);
    u64 v15 = At<u64>((void*)v8, 0xB8);
    u64 v16 = At<u64>((void*)v8, 0xC0);
    u64 v17 = At<u64>((void*)v8, 0xC8);
    v4f t3 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))));
    v4f t4 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))));
    v4f t5 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t6 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t7 = vzip1q_f32(t3, t5);
    v4f t8 = vzip2q_f32(t3, t5);
    v4f t9 = vzip1q_f32(t4, t6);
    v4f t10 = vzip2q_f32(t4, t6);
    v4f t11 = vmulq_laneq_f32(t7, m0, 0);
    v4f t12 = vfmaq_laneq_f32(t11, t8, m0, 1);
    v4f t13 = vfmaq_laneq_f32(t12, t9, vreinterpretq_f32_f64(vsetq_lane_f64(m1, vdupq_n_f64(0), 0)), 0);
    v4f t14 = vaddq_f32(t10, t13);
    At<f32>(frame, 0x8) = vgetq_lane_f32(t14, 2);
    At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t14), 0);
    new (&ret) Result(Fn_71001B8168((frame + 0x0), (frame + 0x30)));
    return ret;
}
