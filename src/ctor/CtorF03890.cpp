// Names are guesses.
#include "types.h"
#include "math/BoxRows.h"

struct BoxShape {
    u8 mPad00[0x24];
    f32 mRows[3][4];  // 0x24
    f32 mHalfSize[3];  // 0x54
};
Box GetBox(const BoxShape* self) __asm__("_Z10InitF03890P9ObjF03890");

// 0x7100F03890
Box GetBox(const BoxShape* self) {
    f32 x = self->mHalfSize[0];
    f32 y = self->mHalfSize[1];
    f32 z = self->mHalfSize[2];
    float32x4_t low = vcombine_f32(vset_lane_f32(-y, vdup_n_f32(-x), 1), vset_lane_f32(-z, vdup_n_f32(1.0f), 0));
    float32x4_t high = vcombine_f32(vld1_f32(self->mHalfSize), vset_lane_f32(z, vdup_n_f32(1.0f), 0));
    return TransformBox(low, high, vld1q_f32(self->mRows[0]), vld1q_f32(self->mRows[1]),
                        vld1q_f32(self->mRows[2]));
}
