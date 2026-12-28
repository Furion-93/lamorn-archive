// Tracks a value and the clamped positive change since the last update. Names are guesses.
#include "types.h"

struct DeltaTracker {
    u8 unk00[0xE8];
    f32 mLast;   // 0xE8
    f32 mDelta;  // 0xEC
};

static inline f32 Max(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}

static inline f32 Min(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}

void UpdateDelta(DeltaTracker* self, f32 value) __asm__("_Z17UpdateDeltaE36DDCP18DeltaTrackerE36DDCf");  // 0x7100E36DDC

// 0x7100E36DDC
[[gnu::cold]] void UpdateDelta(DeltaTracker* self, f32 value) {
    f32 last = self->mLast;
    f32 delta = last > 0.0f ? Max(0.0f, value - last) : 0.0f;
    self->mLast = value;
    self->mDelta = Min(delta, 1.0f / 30.0f);
}
