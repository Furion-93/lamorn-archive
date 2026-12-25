// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1233E68 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1044];
    f32 mUnk106C;  // 0x106C
    u8 mPad1070[0xC];
    f32 mUnk107C;  // 0x107C
    u8 mPad1080[0xC];
    f32 mUnk108C;  // 0x108C
};

u32 Init1233E68(Obj1233E68* self, u64 a1, u8* a2);

// 0x7101233E68
u32 Init1233E68(Obj1233E68* self, u64 a1, u8* a2) {
    f32 v0 = self->mUnk106C;
    u64 t0 = (u64)((u64)(u64)self + 0x1070ull);
    f32 v1 = self->mUnk107C;
    f32 v2 = self->mUnk108C;
    f32 v3 = At<f32>((void*)t0, 0x0);
    v4f t1 = vsetq_lane_f32(v3, vsetq_lane_f32(v0, vdupq_n_f32(0), 0), 1);
    u64 t2 = (u64)((u64)(u64)self + 0x1080ull);
    f32 v4 = At<f32>((void*)t2, 0x0);
    v4f t3 = vsetq_lane_f32(v4, vsetq_lane_f32(v1, vdupq_n_f32(0), 0), 1);
    u64 t4 = (u64)((u64)(u64)self + 0x1074ull);
    f32 v5 = At<f32>((void*)t4, 0x0);
    v4f t5 = vsetq_lane_f32(v5, t1, 2);
    u64 t6 = (u64)((u64)(u64)self + 0x1090ull);
    f32 v6 = At<f32>((void*)t6, 0x0);
    v4f t7 = vsetq_lane_f32(v6, vsetq_lane_f32(v2, vdupq_n_f32(0), 0), 1);
    u64 t8 = (u64)((u64)(u64)self + 0x1084ull);
    f32 v7 = At<f32>((void*)t8, 0x0);
    v4f t9 = vsetq_lane_f32(v7, t3, 2);
    u64 t10 = (u64)((u64)(u64)self + 0x1094ull);
    v4f t11 = vmulq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t12 = vfmaq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t9);
    f32 v8 = At<f32>((void*)t10, 0x0);
    v4f t13 = vsetq_lane_f32(v8, t7, 2);
    u64 v9 = self->mUnk20;
    v4f t14 = vaddq_f32(t11, t9);
    v4f t15 = vfmaq_f32(t11, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t9);
    u64 v10 = At<u64>((void*)v9, 0x38);
    v4f t16 = vfmaq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t13);
    v4f t17 = vfmaq_f32(t14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t13);
    f32 v11 = At<f32>((void*)v10, 0x3C);
    v4f t18 = vsetq_lane_f32(v11, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    f32 v12 = At<f32>((void*)v10, 0x40);
    v4f t19 = vsetq_lane_f32(v12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    f32 v13 = At<f32>((void*)v10, 0x44);
    v4f t20 = vsetq_lane_f32(v13, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t21 = vaddq_f32(t15, t13);
    v4f t22 = vaddq_f32(t18, t16);
    v4f t23 = vaddq_f32(t19, t17);
    v4f t24 = vaddq_f32(t20, t21);
    At<u64>(a2, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t22), 0);
    At<u64>(a2, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t22), 1);
    At<u64>(a2, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0);
    At<u64>(a2, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 1);
    At<u64>(a2, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t24), 0);
    At<u64>(a2, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t24), 1);
    return 0x1;
}
