// Names are guesses.
#include "types.h"
#include "shapes/InitRecipParams.h"

struct Vec3f {
    f32 x, y, z;
};
extern u8 gA[] __asm__("g_71018747F8") __attribute__((aligned(4)));
extern u8 gB[] __asm__("g_71018747FC") __attribute__((aligned(4)));
extern u8 gC[] __asm__("g_7101874800") __attribute__((aligned(4)));
extern u8 gD[] __asm__("g_7101874804") __attribute__((aligned(4)));
extern u8 gE[] __asm__("g_7101874808") __attribute__((aligned(4)));
extern u8 gF[] __asm__("g_710187480C") __attribute__((aligned(4)));
extern const float32x2_t kLengthPart __asm__("g_71013BF308");
extern const float32x4_t kAxisX __asm__("g_71013BE1F0");
extern const float32x4_t kAxisZ __asm__("g_71013BE250");
[[gnu::always_inline]] static inline float32x4_t Normalize(float32x4_t v) {
    float32x2_t square = vpadd_f32(kLengthPart, kLengthPart);
    float32x2_t e = vrsqrte_f32(square);
    e = vmul_f32(e, vrsqrts_f32(square, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(square, vmul_f32(e, e)));
    return vmulxq_lane_f32(v, e, 0);
}
extern Vec3f gFirst __asm__("g_7101874810");
extern Vec3f gSecond __asm__("g_710187481C");
void Init7100E23640() __asm__("_Z10InitE23640P9ObjE23640");

// 0x7100E23640
void Init7100E23640() {
    InitRecipParams<gA, gB, gC, gD, gE, gF>();
    float32x4_t z = Normalize(kAxisZ);
    vst1_f32(&gFirst.x, vget_low_f32(z));
    vst1q_lane_f32(&gFirst.z, z, 2);
    float32x4_t x = Normalize(kAxisX);
    vst1_f32(&gSecond.x, vget_low_f32(x));
    vst1q_lane_f32(&gSecond.z, x, 2);
}
