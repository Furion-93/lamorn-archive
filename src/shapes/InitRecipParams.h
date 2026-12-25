#pragma once
// shape: 0x7100DE5D70
// member: void ()
// refs: A B C D _ E _ F
// param A: data4
// param B: data4
// param C: data4
// param D: data4
// param E: data4
// param F: data4
//
// Static initialization of a parameter block that 22 translation units each have a copy of: four
// constants, then 1/x of a constant and the difference of two reciprocals (frecpe + two frecps steps).
// Names are guesses.
#include <arm_neon.h>

#include "types.h"

extern const float32x2_t kRecipParamX __asm__("g_71013BF3C8");
extern const float32x2_t kRecipParamY __asm__("g_71013BF4D0");

[[gnu::always_inline]] inline float32x2_t RecipEstimate2(float32x2_t v) {
    float32x2_t e = vrecpe_f32(v);
    e = vmul_f32(e, vrecps_f32(e, v));
    return vmul_f32(e, vrecps_f32(e, v));
}

template <u8* A, u8* B, u8* C, u8* D, u8* E, u8* F>
[[gnu::always_inline]] inline void InitRecipParams() {
    *(f32*)A = __builtin_bit_cast(f32, 0x3F910B02u);
    *(f32*)B = __builtin_bit_cast(f32, 0x43B1721Du);
    *(f32*)C = __builtin_bit_cast(f32, 0x3F61EB51u);
    *(f32*)D = __builtin_bit_cast(f32, 0xBF61333Du);
    float32x2_t rx = RecipEstimate2(kRecipParamX);
    *(f32*)E = vget_lane_f32(rx, 0);
    float32x2_t ry = RecipEstimate2(kRecipParamY);
    *(f32*)F = vget_lane_f32(vsub_f32(ry, rx), 0);
}
