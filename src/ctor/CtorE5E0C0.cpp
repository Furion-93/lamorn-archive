// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B45E0[] __asm__("g_71017B45E0");

struct ObjE5E0C0 {
    u8 mUnk00;  // 0x00
};

u64 InitE5E0C0(ObjE5E0C0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100E5E0C0
u64 InitE5E0C0(ObjE5E0C0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = (u64)(s16)At<u16>((void*)v0, 0x28);
    u64 t0 = (u64)(v0 + v1);
    u64 v2 = At<u64>((void*)t0, 0x10);
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v2, 0x8);
    u64 v5 = At<u64>((void*)v2, 0x10);
    u64 v6 = At<u64>((void*)v2, 0x18);
    f32 v7 = At<f32>((void*)v2, 0x30);
    v4f t1 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), 3);
    f32 v8 = At<f32>((void*)v2, 0x34);
    v4f t2 = vsetq_lane_f32(v8, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
    f32 v9 = At<f32>((void*)v2, 0x38);
    v4f t3 = vsetq_lane_f32(v9, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 2);
    v4f t4 = vmulq_laneq_f32(vsetq_lane_f32(v7, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), 0);
    v4f t5 = vfmaq_laneq_f32(t4, t2, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), 1);
    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(t1, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t7 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 3);
    v4f t8 = vfmaq_laneq_f32(t5, t3, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), 2);
    v4f t9 = vaddq_f32(t6, t8);
    v4f t10 = vmulq_laneq_f32(vsetq_lane_f32(v7, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 0);
    v4f t11 = vfmaq_laneq_f32(t10, t2, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 1);
    v4f t12 = vsetq_lane_f32(vgetq_lane_f32(t7, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t13 = vfmaq_laneq_f32(t11, t3, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), 2);
    v4f t14 = vaddq_f32(t12, t13);
    u64 v10 = At<u64>((void*)v2, 0x20);
    u64 v11 = At<u64>((void*)v2, 0x28);
    v4f t15 = vdupq_laneq_f32(t9, 3);
    u64 v12 = At<u64>(a1, 0x20);
    v4f t16 = vmulq_laneq_f32(vsetq_lane_f32(v7, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 0);
    v4f t17 = vfmaq_laneq_f32(t16, t2, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 1);
    v4f t18 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 3);
    v4f t19 = vsetq_lane_f32(vgetq_lane_f32(t18, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t20 = vfmaq_laneq_f32(t17, t3, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 2);
    u64 v13 = At<u64>(a1, 0x60);
    u64 v14 = At<u64>(a1, 0x68);
    u64 v15 = At<u64>(a1, 0x40);
    u64 v16 = At<u64>(a1, 0x48);
    u64 v17 = At<u64>(a1, 0x50);
    u64 v18 = At<u64>(a1, 0x58);
    v4f t21 = vaddq_f32(t19, t20);
    v4f t22 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), t9, 0);
    v4f t23 = vfmaq_laneq_f32(t22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), t9, 1);
    v4f t24 = vfmaq_laneq_f32(t23, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), t9, 2);
    v4f t25 = vsetq_lane_f32(vgetq_lane_f32(t15, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t26 = vaddq_f32(t25, t24);
    v4f t27 = vdupq_laneq_f32(t14, 3);
    v4f t28 = vsetq_lane_f32(vgetq_lane_f32(t27, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t29 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), t14, 0);
    v4f t30 = vfmaq_laneq_f32(t29, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), t14, 1);
    v4f t31 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), t21, 0);
    v4f t32 = vfmaq_laneq_f32(t31, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), t21, 1);
    v4f t33 = vdupq_laneq_f32(t21, 3);
    v4f t34 = vsetq_lane_f32(vgetq_lane_f32(t33, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t35 = vfmaq_laneq_f32(t30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), t14, 2);
    v4f t36 = vfmaq_laneq_f32(t32, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), t21, 2);
    v4f t37 = vaddq_f32(t28, t35);
    v4f t38 = vaddq_f32(t34, t36);
    At<u64>((void*)v12, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t26), 0);
    At<u64>((void*)v12, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t26), 1);
    At<u64>((void*)v12, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t37), 0);
    At<u64>((void*)v12, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t37), 1);
    At<u64>((void*)v12, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t38), 0);
    At<u64>((void*)v12, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t38), 1);
    u32 v19 = (u32)self->mUnk00;
    u64 v20 = At<u64>(a1, 0x8);
    u64 t39 = (u64)(G_71017B45E0) + ((u64)v19 << 3);
    u64 v21 = At<u64>((void*)t39, 0x0);
    return ((u64 (*)(void*, void*, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v21)((u8*)self + 0x1, a1, v20, v21, a4, a5, a6, a7, vgetq_lane_f32(t38, 0), vgetq_lane_f32(t34, 0), vgetq_lane_f32(t36, 0), vgetq_lane_f32(t33, 0), vgetq_lane_f32(t26, 0), vgetq_lane_f32(t37, 0), __builtin_bit_cast(f32, (u32)v13), vgetq_lane_f32(t35, 0));
}
