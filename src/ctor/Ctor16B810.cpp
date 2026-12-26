// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013C2DD8[] __asm__("g_71013C2DD8");
Pair2 Fn_710016B970(void*, void*, u64) __asm__("Fn_710016B970");
Result Fn_710016C29C(void*) __asm__("Fn_710016C29C");
Result Fn_71001FE90C(u64, f32, f32, f32) __asm__("Fn_71001FE90C");
Result TransformBlocks(void*, void*) __asm__("_Z15TransformBlocksRK12PointBlocks4S1_");

struct Obj16B810;

struct Ret16B810 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x14];
};

struct Arg2_16B810 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

Ret16B810 Fn_710016B810(Obj16B810* self, u64 a1, Arg2_16B810* a2, u64 a3, f32 f0, f32 f1,
                        f32 f2) __asm__("Fn_710016B810");

// 0x710016B810
Ret16B810 Fn_710016B810(Obj16B810* self, u64 a1, Arg2_16B810* a2, u64 a3, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0xF0];
    Ret16B810 ret;
    new (frame + 0x80) Result(Fn_71001FE90C(a1, f0, f1, f2));
    f32 v0 = a2->mUnk00;
    f32 v1 = a2->mUnk04;
    f32 v2 = a2->mUnk10;
    f32 v3 = a2->mUnk14;
    f32 v4 = a2->mUnk08;
    f32 v5 = a2->mUnk0C;
    f32 v6 = a2->mUnk18;
    f32 v7 = a2->mUnk1C;
    f32 t0 = -(v3 * v7);
    f32 t1 = -(v2 * v7);
    f32 t2 = __builtin_elementwise_fma(-v0, v5, t1);
    v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v0, vdupq_n_f32(0), 0), 1);
    f32 t4 = __builtin_elementwise_fma(-v1, v5, t0);
    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v1, vdupq_n_f32(0), 0), 1);
    f32 t6 = -(v6 * v7);
    f32 t7 = __builtin_elementwise_fma(-v4, v5, t6);
    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v6, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v4, vdupq_n_f32(0), 0), 1);
    f32 v8 = a2->mUnk20;
    f32 v9 = a2->mUnk24;
    f32 v10 = a2->mUnk28;
    f32 v11 = a2->mUnk2C;
    f32 t9 = __builtin_elementwise_fma(-v9, v11, t4);
    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 0), t3, 2);
    f32 t11 = __builtin_elementwise_fma(-v8, v11, t2);
    v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 0), t5, 2);
    u64 v12 = At<u64>(G_71013C2DD8, 0x20);
    u64 v13 = At<u64>(G_71013C2DD8, 0x28);
    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v10, vdupq_n_f32(0), 0), 0), t8, 2);
    v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t12, 3);
    f32 t15 = __builtin_elementwise_fma(-v10, v11, t7);
    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t10, 3);
    u64 v14 = At<u64>(G_71013C2DD8, 0);
    u64 v15 = At<u64>(G_71013C2DD8, 0x8);
    u64 v16 = At<u64>(G_71013C2DD8, 0x10);
    u64 v17 = At<u64>(G_71013C2DD8, 0x18);
    v4f t17 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 3);
    v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), t13, 3);
    v4f t19 = vmulq_laneq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 0);
    v4f t20 = vfmaq_laneq_f32(t19, t14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 1);
    v4f t21 = vmulq_laneq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 0);
    v4f t22 = vfmaq_laneq_f32(t21, t14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 1);
    v4f t23 = vmulq_laneq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0);
    v4f t24 = vfmaq_laneq_f32(t23, t14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 1);
    v4f t25 = vsetq_lane_f32(vgetq_lane_f32(t17, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 3);
    v4f t26 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 3);
    v4f t27 = vfmaq_laneq_f32(t20, t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 2);
    v4f t28 = vfmaq_laneq_f32(t22, t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 2);
    v4f t29 = vfmaq_laneq_f32(t24, t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 2);
    v4f t30 = vsetq_lane_f32(vgetq_lane_f32(t26, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 3);
    v4f t31 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 3);
    v4f t32 = vsetq_lane_f32(vgetq_lane_f32(t31, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 3);
    v4f t33 = vaddq_f32(t25, t27);
    v4f t34 = vaddq_f32(t30, t28);
    v4f t35 = vaddq_f32(t32, t29);
    At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 0);
    At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 1);
    At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 0);
    At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 1);
    At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 0);
    At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 1);
    new (frame + 0x10) Result(TransformBlocks(frame + 0x80, frame + 0x50));
    Pair2 p2 = Fn_710016B970(self, frame + 0x10, a3);
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    At<u64>(frame, 0) = r2;
    At<u64>(frame, 0x8) = y2;
    if ((s32)(u32)r2 >= (s32)(u32)y2) {
        ret.mUnk00 = 0;
    } else {
        u64 t36 = r2 >> 32;
        u64 t37 = y2 >> 32;
        if ((s32)(u32)t36 < (s32)(u32)t37) {
            new (&ret) Result(Fn_710016C29C(frame));
        } else {
            ret.mUnk00 = 0;
        }
    }
    return ret;
}
