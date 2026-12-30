// Names are guesses.
#include "types.h"
#include "math/BoxRows.h"

struct Object101B69C {
    u8 mPad000[0x268];
    f32 mRows[3][4];  // 0x268
};
Box GetBox(const Object101B69C* self, const Box* from) __asm__("_Z11Init101B69CP10Obj101B69CPh");

// 0x710101B69C
Box GetBox(const Object101B69C* self, const Box* from) {
    float32x4_t low = LoadPoint(&from->mMin.x);
    float32x4_t high = LoadPoint(&from->mMax.x);
    float32x4_t row0 = vld1q_f32(self->mRows[0]);
    float32x4_t row1 = vld1q_f32(self->mRows[1]);
    float32x4_t row2 = vld1q_f32(self->mRows[2]);
    asm("" : "+w"(row1));
    asm("" : "+w"(row2));
    return TransformBox(low, high, row0, row1, row2);
}
