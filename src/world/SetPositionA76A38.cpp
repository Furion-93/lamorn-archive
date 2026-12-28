// Stores a new position (+0x80) when it differs from the current one by at least FLT_EPSILON in any
// axis and marks the object dirty (flag 0x80 at +0x08). Names are guesses.
#include "math/Types.h"

struct PositionedObject {
    u8 mUnk00[8];
    u64 mFlags;          // 0x08
    u8 mUnk10[0x80 - 0x10];
    Vec3 mPos;     // 0x80

    void SetPosition(const Vec3* pos) __asm__("_ZN9ObjA76A3811SetPositionEPK10Vec3A76A38");  // 0x7100A76A38
};

// m: the first two instructions are swapped (scheduling)
// 0x7100A76A38
void PositionedObject::SetPosition(const Vec3* pos) {
    if (__builtin_fabsf(mPos.x - pos->x) < 1.1920929e-7f && __builtin_fabsf(mPos.y - pos->y) < 1.1920929e-7f &&
        __builtin_fabsf(mPos.z - pos->z) < 1.1920929e-7f)
        return;
    mPos = *pos;  // cold
    mFlags |= 0x80;  // cold
}
