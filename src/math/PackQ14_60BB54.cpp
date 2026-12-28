// Packs five floats as saturated Q2.14 fixed point (s16, 1.0 = 0x4000). Names are guesses.
#include "types.h"

static inline s16 ToQ14(f32 v) {
    if (v >= 32767.0f / 16384.0f)
        return 0x7FFF;  // cold
    if (v <= -2.0f)
        return (s16)0x8000;  // cold
    return (s16)(s32)(v * 16384.0f);
}

struct Packed {
    u8 unk00[0x10];
    s16 mValues[5];  // 0x10
};

void PackQ14(Packed* self, const f32* values)
    __asm__("_Z14PackQ14_60BB54P12Packed60BB54PKf");

// 0x710060BB54
void PackQ14(Packed* self, const f32* values) {  // hot 100
    self->mValues[0] = ToQ14(values[0]);
    self->mValues[1] = ToQ14(values[1]);
    self->mValues[2] = ToQ14(values[2]);
    self->mValues[3] = ToQ14(values[3]);
    self->mValues[4] = ToQ14(values[4]);
}
