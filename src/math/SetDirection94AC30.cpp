// Takes over a new direction when it differs from the old one, as yaw and pitch. Names are guesses.
#include "math/CMath.h"
#include "math/Near.h"
#include "math/Types.h"
#include "math/Vectors.h"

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
    if (IsNear(self->mDir, self->mNewDir, kNearEpsilon))
        return;  // cold
    self->mDir = self->mNewDir;
    self->mYaw = atan2f(-self->mDir.x, self->mDir.z);
    self->mPitch = asinf(vec::ClampSigned(self->mDir.y));
    OnDirectionChanged(self, arg);
}
