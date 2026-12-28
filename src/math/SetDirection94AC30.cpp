// Takes over a new direction when it differs from the old one, as yaw and pitch. Names are guesses.
#include "math/Types.h"
#include "math/Vectors.h"

extern "C" float atan2f(float y, float x);
extern "C" f32 asinf(f32 x);

struct Direction {
    u8 _000[0xF0];
    f32 mYaw;      // 0xF0
    f32 mPitch;    // 0xF4
    u8 _0F8[4];
    Vec3 mDir;     // 0xFC
    Vec3 mNewDir;  // 0x108
};

void OnDirectionChanged(Direction* self, void* arg) __asm__("Fn_710094AD00");  // 0x710094AD00

void TakeNewDirection(Direction* self, void* arg)
    __asm__("_Z18SetDirection94AC30P9Aim94AC30Pv");  // 0x710094AC30

// 0x710094AC30
void TakeNewDirection(Direction* self, void* arg) {
    if (__builtin_fabsf(self->mDir.x - self->mNewDir.x) < kNearEpsilon &&
        __builtin_fabsf(self->mDir.y - self->mNewDir.y) < kNearEpsilon &&
        __builtin_fabsf(self->mDir.z - self->mNewDir.z) < kNearEpsilon)
        return;  // cold
    self->mDir = self->mNewDir;
    self->mYaw = atan2f(-self->mDir.x, self->mDir.z);
    self->mPitch = asinf(vec::Clamp(self->mDir.y, -1.0f, 1.0f));
    OnDirectionChanged(self, arg);
}
