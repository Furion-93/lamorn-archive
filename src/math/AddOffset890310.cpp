// Adds an offset to a position unless every component of the offset is below FLT_EPSILON, and sets
// the "moved" flag (0x400). Names are guesses.
#include "math/Near.h"
#include "math/Types.h"

struct Mover {
    void AddOffset(const Vec3* offset) __asm__("_ZN11Mover8903109AddOffsetEPKf");  // 0x7100890310

    u8 _00[8];
    u64 mFlags;  // 0x08
    u8 _10[0xA4 - 0x10];
    Vec3 mPos;   // 0xA4
};

// 0x7100890310
void Mover::AddOffset(const Vec3* offset) {
    if (__builtin_fabsf(offset->x) < kFloatEpsilon &&
        __builtin_fabsf(offset->y) < kFloatEpsilon &&  // cold
        __builtin_fabsf(offset->z) < kFloatEpsilon)  // count 1
        return;  // cold
    mPos.x = offset->x + mPos.x;
    mPos.y = offset->y + mPos.y;
    mPos.z = offset->z + mPos.z;
    mFlags |= 0x400;
}
