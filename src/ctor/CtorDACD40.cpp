// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BF330[] __asm__("g_71013BF330") __attribute__((aligned(8)));
extern u8 G_7101832A40[] __asm__("g_7101832A40") __attribute__((aligned(8)));
extern u8 G_7101832A44[] __asm__("g_7101832A44") __attribute__((aligned(4)));
extern u8 G_7101832A48[] __asm__("g_7101832A48") __attribute__((aligned(8)));
extern u8 G_7101832A4C[] __asm__("g_7101832A4C") __attribute__((aligned(4)));

struct ObjDACD40;

Floats3f InitDACD40(ObjDACD40* self);

// 0x7100DACD40
Floats3f InitDACD40(ObjDACD40* self) {
    At<u32>(G_7101832A40, 0) = FloatBits(4.0f);
    At<u32>(G_7101832A44, 0) = FloatBits(6.0f);
    At<u32>(G_7101832A48, 0) = FloatBits(8.0f);
    f64 v0 = At<f64>(G_71013BF330, 0);
    v4f t0 = vcombine_f32(vrsqrte_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t1 = vcombine_f32(vmul_f32(vget_low_f32(t0), vget_low_f32(t0)), vdup_n_f32(0));
    v4f t2 = vcombine_f32(vrsqrts_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0))), vget_low_f32(t1)), vdup_n_f32(0));
    v4f t3 = vcombine_f32(vmul_f32(vget_low_f32(t0), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vrsqrts_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0))), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t5)), vdup_n_f32(0));
    f32 t7 = 100.0f * vgetq_lane_f32(t6, 0);
    At<f32>(G_7101832A4C, 0) = t7;
    return {t7, 100.0f, vgetq_lane_f32(t4, 0)};
}
