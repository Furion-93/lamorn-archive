// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "math/RowSum.h"
#include "types.h"
#include "util/RawMemory.h"

typedef float32x4_t v4f;

struct ObjE027DC {
    u8 mPad00[0x40];
    u8 mUnk40;  // 0x40
};

struct RetE027DC {
    f64 mUnk00;  // 0x00
    f32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    f32 mUnk14;  // 0x14
};

RetE027DC InitE027DC(ObjE027DC* self, u8* a1);

// 0x7100E027DC
RetE027DC InitE027DC(ObjE027DC* self, u8* a1) {
    RetE027DC ret;
    u32 field40 = self->mUnk40;
    u8* at38 = (u8*)self + 0x38;
    asm volatile("" : "+r"(at38));
    u8* at48 = (u8*)self + 0x48;
    asm volatile("" : "+r"(at48));
    float32x4_t value20 = At<float32x4_t>(a1, 0x20);
    u64 picked = field40 == 0 ? (u64)at48 : (u64)at38;
    u64 table = At<u64>(picked, 0);
    u32 third = At<u32>(table, 0x10);
    u32 value1C = At<u32>(table, 0x1C);
    float32x2_t second = At<float32x2_t>(table, 8);
    u64 made = (u64)third | 0x3F80000000000000;
    u64 made2 = (u64)value1C | 0x3F80000000000000;
    float32x2_t made3 = vcreate_f32(made);
    float32x2_t made4 = vcreate_f32(made2);
    float32x4_t made5 = vcombine_f32(second, made3);
    float32x4_t made6 = vcombine_f32(At<float32x2_t>(table, 0x14), made4);
    float32x4_t first = At<float32x4_t>(a1, 0);
    float32x4_t third2 = At<float32x4_t>(a1, 0x10);
    float32x4_t made7 = vmulq_f32(first, made5);
    float32x4_t made8 = vmulq_f32(first, made6);
    float32x4_t made9 = vmulq_f32(made5, third2);
    float32x4_t made10 = vmulq_f32(made6, third2);
    float32x4_t held = value20;
    asm("" : "+w"(held));
    float32x4_t made11 = vmulq_f32(made5, held);
    float32x4_t held2 = value20;
    asm("" : "+w"(held2));
    float32x4_t made12 = vmulq_f32(made6, held2);
    float32x4_t made13 = vminq_f32(made7, made8);
    float32x4_t made14 = vmaxq_f32(made7, made8);
    float32x4_t made15 = vminq_f32(made9, made10);
    float32x4_t made16 = vmaxq_f32(made9, made10);
    float32x4_t made17 = vminq_f32(made11, made12);
    float32x4_t made18 = vmaxq_f32(made11, made12);
    float32x2_t made24 = RowSum(made13);
    float32x2_t made27 = RowSum(made14);
    float32x2_t made30 = RowSum(made15);
    float32x2_t made33 = RowSum(made16);
    float32x2_t made35 = vzip1_f32(made24, made30);
    float32x2_t made36 = RowSum(made17);
    float32x2_t made37 = vzip1_f32(made27, made33);
    At<float32x2_t>((u8*)&ret, 0) = made35;
    float32x2_t made38 = RowSum(made18);
    At<f32>((u8*)&ret, 8) = vget_lane_f32(made36, 0);
    At<float32x2_t>((u8*)&ret, 0xC) = made37;
    At<f32>((u8*)&ret, 0x14) = vget_lane_f32(made38, 0);
    return ret;
}
