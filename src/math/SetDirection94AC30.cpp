// Takes over a new direction when it differs from the current one: yaw and pitch angles, then
// Fn_710094AD00. Names are guesses.
#include "types.h"

extern "C" float atan2f(float y, float x);
extern "C" f32 asinf(f32 x);
extern const f32 kNearEpsilon;  // 0x71013BEE0C, 1e-4

// lo when x <= lo, hi when x >= hi (the compares are subtractions against zero)
static inline f32 ClampSel(f32 x, f32 lo, f32 hi) {
    x = (lo - x >= 0.0f) ? lo : x;
    return (x - hi >= 0.0f) ? hi : x;
}

struct Vec3_94AC30 {
    f32 x, y, z;
};

struct Aim94AC30 {
    u8 unk000[0xF0];
    f32 mYaw;              // 0xF0
    f32 mPitch;            // 0xF4
    u8 unkF8[4];
    Vec3_94AC30 mDir;      // 0xFC
    Vec3_94AC30 mNewDir;   // 0x108
};

void UpdateAim94AD00(Aim94AC30* self, void* arg) __asm__("Fn_710094AD00");

// 0x710094AC30
void SetDirection94AC30(Aim94AC30* self, void* arg) {
    if (__builtin_fabsf(self->mDir.x - self->mNewDir.x) < kNearEpsilon &&
        __builtin_fabsf(self->mDir.y - self->mNewDir.y) < kNearEpsilon &&
        __builtin_fabsf(self->mDir.z - self->mNewDir.z) < kNearEpsilon)
        return;  // cold
    self->mDir = self->mNewDir;
    self->mYaw = atan2f(-self->mDir.x, self->mDir.z);
    self->mPitch = asinf(ClampSel(self->mDir.y, -1.0f, 1.0f));
    UpdateAim94AD00(self, arg);
}
