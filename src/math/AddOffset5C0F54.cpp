// Adds an offset to a position unless every component of the offset is below 1e-4, and
// sets the "moved" flag (0x1000); compare AddOffset890310.cpp. Names are guesses.
#include "math/Constants.h"
#include "math/Types.h"

struct Mover {
    void AddOffset(const Vec3* offset) __asm__("_ZN11Mover5C0F549AddOffsetEPKf");  // 0x71005C0F54

    u8 _00[8];
    u64 mFlags;  // 0x08
    u8 _10[0xBC - 0x10];
    Vec3 mPos;   // 0xBC
};

// 0x71005C0F54
void Mover::AddOffset(const Vec3* offset) {
    if (__builtin_fabsf(offset->x) < kNearEpsilon &&
        __builtin_fabsf(offset->y) < kNearEpsilon &&  // cold
        __builtin_fabsf(offset->z) < kNearEpsilon)  // count 1
        return;  // cold
    mPos.x = offset->x + mPos.x;
    mPos.y = offset->y + mPos.y;
    mPos.z = offset->z + mPos.z;
    mFlags |= 0x1000;
}
