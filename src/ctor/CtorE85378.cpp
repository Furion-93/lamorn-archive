// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct ObjE85378 {
    u8 mPad00[0x3DC8];
    f64 mUnk3DC8;  // 0x3DC8
    u32 mUnk3DD0;  // 0x3DD0
};

struct Arg1_E85378 {
    f64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x8];
    u32 mUnk14;  // 0x14
};

f32 Fn_7100E85378(ObjE85378* self, Arg1_E85378* a1) __asm__("Fn_7100E85378");

// 0x7100E85378
f32 Fn_7100E85378(ObjE85378* self, Arg1_E85378* a1) {
    u32 v0 = self->mUnk3DD0;
    u32 v1 = a1->mUnk08;
    f64 v2 = self->mUnk3DC8;
    f64 v3 = a1->mUnk00;
    f64 t0 = __builtin_bit_cast(f64, (u64)v0);
    f64 t1 = __builtin_bit_cast(f64, (u64)v1);
    v4f t2 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v2, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    u8* t3 = (u8*)((u64)((u64)self + 0x3DD0ull));
    u8* t4 = (u8*)((u64)((u64)self + 0x3DC4ull));
    u8* t5 = (u8*)((u64)(self) + 0x3DBCull);
    u64 v4 = At<u64>(t5, 0);
    u64 v5 = At<u64>(t5, 0x8);
    self->mUnk3DC8 = vgetq_lane_f64(vreinterpretq_f64_f32(t2), 0);
    v4f t6 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t0, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v2, vdupq_n_f64(0), 0))), 1));
    v4f t7 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t0, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t8 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0))), 1));
    v4f t9 = vsetq_lane_f32(0.0f, t7, 1);
    v4f t10 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), t8);
    At<f32>(t4, 0) = vgetq_lane_f32(t10, 2);
    At<f32>(t3, 0) = vgetq_lane_f32(vmaxq_f32(t6, t8), 2);
    u8* t12 = (u8*)((u64)(self) + 0x3DBCull);
    At<f64>(t12, 0) = vgetq_lane_f64(vreinterpretq_f64_f32(t10), 0);
    f64 v7 = At<f64>(a1, 0xC);
    v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t9), 0), vreinterpretq_u64_f32(t2), 1));
    f64 t14 = __builtin_bit_cast(f64, (u64)a1->mUnk14);
    v4f t15 = vcombine_f32(vget_low_f32(vmaxq_f32(t2, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    u8* t16 = (u8*)((u64)(self) + 0x3DBCull);
    u64 v8 = At<u64>(t16, 0);
    u64 v9 = At<u64>(t16, 0x8);
    self->mUnk3DC8 = vgetq_lane_f64(vreinterpretq_f64_f32(t15), 0);
    v4f t17 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0))), 1));
    v4f t18 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), t17);
    At<f32>(t4, 0) = vgetq_lane_f32(t18, 2);
    u8* t19 = (u8*)((u64)(self) + 0x3DBCull);
    At<f64>(t19, 0) = vgetq_lane_f64(vreinterpretq_f64_f32(t18), 0);
    v4f t20 = vmaxq_f32(t13, t17);
    At<f32>(t3, 0) = vgetq_lane_f32(t20, 2);
    return vgetq_lane_f32(t20, 0);
}
