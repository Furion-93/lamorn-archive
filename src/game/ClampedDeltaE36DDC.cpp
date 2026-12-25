// Tracks a value and the clamped positive change since the last update. Names are guesses.
#include "types.h"

struct DeltaTrackerE36DDC {
    u8 unk00[0xE8];
    f32 mLast;   // 0xE8
    f32 mDelta;  // 0xEC
};

static inline f32 MaxE36DDC(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}

static inline f32 MinE36DDC(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}

void UpdateDeltaE36DDC(DeltaTrackerE36DDC* self, f32 value);  // 0x7100E36DDC

// 0x7100E36DDC
[[gnu::cold]] void UpdateDeltaE36DDC(DeltaTrackerE36DDC* self, f32 value) {
    f32 last = self->mLast;
    f32 delta = last > 0.0f ? MaxE36DDC(0.0f, value - last) : 0.0f;
    self->mLast = value;
    self->mDelta = MinE36DDC(delta, 1.0f / 30.0f);
}
