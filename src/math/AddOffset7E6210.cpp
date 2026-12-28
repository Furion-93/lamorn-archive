// Adds an offset to a position unless every component of the offset is below a small epsilon, and
// sets the "moved" flag (0x200); compare AddOffset890310.cpp. Names are guesses.
#include "math/Types.h"

extern const f32 kAngleEpsilon;  // 0x71013BEF94

struct Mover {
    void AddOffset(const Vec3* offset) __asm__("_ZN11Mover7E62109AddOffsetEPKf");  // 0x71007E6210

    u8 _00[8];
    u64 mFlags;  // 0x08
    u8 _10[0x98 - 0x10];
    Vec3 mPos;   // 0x98
};

// 0x71007E6210
void Mover::AddOffset(const Vec3* offset) {
    if (__builtin_fabsf(offset->x) < kAngleEpsilon &&
        __builtin_fabsf(offset->y) < kAngleEpsilon &&
        __builtin_fabsf(offset->z) < kAngleEpsilon)
        return;
    mPos.x = offset->x + mPos.x;
    mPos.y = offset->y + mPos.y;
    mPos.z = offset->z + mPos.z;
    mFlags |= 0x200;
}
