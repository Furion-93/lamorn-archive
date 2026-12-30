// Names are guesses.
#include "types.h"
#include "math/BoxRows.h"

struct BoxShape {
    f32 mRows[3][4];  // 0x00
    f32 mHalfSize[3];  // 0x30
};
Box GetBox(const BoxShape* self) __asm__("Fn_7100DB9364");

// 0x7100DB9364
Box GetBox(const BoxShape* self) {
    f32 x = self->mHalfSize[0];
    f32 y = self->mHalfSize[1];
    f32 z = self->mHalfSize[2];
    float32x4_t low = vcombine_f32(vset_lane_f32(-y, vdup_n_f32(-x), 1), vset_lane_f32(-z, vdup_n_f32(1.0f), 0));
    float32x4_t high = vcombine_f32(vld1_f32(self->mHalfSize), vset_lane_f32(z, vdup_n_f32(1.0f), 0));
    return TransformBox(low, high, vld1q_f32(self->mRows[0]), vld1q_f32(self->mRows[1]),
                        vld1q_f32(self->mRows[2]));
}
