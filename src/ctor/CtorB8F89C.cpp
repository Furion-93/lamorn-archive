// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "math/RowSum.h"
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100091AD8(void*) __asm__("Fn_7100091AD8");

struct ObjB8F89C {
    u8 mPad00[0x1A0];
    u64 mUnk1A0;  // 0x1A0
};

struct RetB8F89C {
    f64 mUnk00;  // 0x00
    f32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    f32 mUnk14;  // 0x14
};

RetB8F89C InitB8F89C(ObjB8F89C* self);

// 0x7100B8F89C
RetB8F89C InitB8F89C(ObjB8F89C* self) {
    RetB8F89C ret;
    alignas(16) u8 frame[0x30];
    u64 made = At<u64>(self->mUnk1A0, 0x4B8);
    new (frame) Result(Fn_7100091AD8(self));
    u64 made2 = (u64)At<u32>(made, 8) | 0x3F80000000000000;
    u64 made3 = (u64)At<u32>(made, 0x14) | 0x3F80000000000000;
    float32x2_t first = At<float32x2_t>(made, 0);
    float32x2_t made4 = vcreate_f32(made2);
    float32x2_t made5 = vcreate_f32(made3);
    float32x4_t made6 = vcombine_f32(first, made4);
    float32x4_t made7 = vcombine_f32(At<float32x2_t>(made, 0xC), made5);
    float32x4_t first2 = At<float32x4_t>(frame, 0);
    float32x4_t third = At<float32x4_t>(frame, 0x10);
    float32x4_t made8 = vmulq_f32(first2, made6);
    float32x4_t made9 = vmulq_f32(made6, third);
    float32x4_t made10 = vmulq_f32(first2, made7);
    float32x4_t value20 = At<float32x4_t>(frame, 0x20);
    float32x4_t made11 = vmulq_f32(made7, third);
    float32x4_t made12 = vmulq_f32(made6, value20);
    float32x4_t made13 = vmulq_f32(made7, value20);
    float32x4_t made14 = vminq_f32(made8, made10);
    float32x4_t made15 = vmaxq_f32(made8, made10);
    float32x4_t made16 = vminq_f32(made9, made11);
    float32x4_t made17 = vmaxq_f32(made9, made11);
    float32x4_t made18 = vminq_f32(made12, made13);
    float32x4_t made19 = vmaxq_f32(made12, made13);
    float32x2_t made25 = RowSum(made14);
    float32x2_t made28 = RowSum(made15);
    float32x2_t made31 = RowSum(made16);
    float32x2_t made34 = RowSum(made17);
    float32x2_t made36 = vzip1_f32(made25, made31);
    float32x2_t made37 = RowSum(made18);
    float32x2_t made38 = vzip1_f32(made28, made34);
    At<float32x2_t>((u8*)&ret, 0) = made36;
    float32x2_t made39 = RowSum(made19);
    At<f32>((u8*)&ret, 8) = vget_lane_f32(made37, 0);
    At<float32x2_t>((u8*)&ret, 0xC) = made38;
    At<f32>((u8*)&ret, 0x14) = vget_lane_f32(made39, 0);
    return ret;
}
