// Stores a position (+0x8C) unless it is within 0.0001 of the current one on every axis, and marks it
// changed (bit 8 of the flags at +0x08). Names are guesses.
#include "math/Types.h"

struct Object {
    u8 _00[0x08];
    u64 mFlags;  // 0x08
    u8 _10[0x7C];
    Vec3 mPos;   // 0x8C

    void SetPos(const Vec3& p) __asm__("_ZN9Obj7E62806SetPosERK11Vec3_7E6280");  // 0x71007E6280
};

// 0x71007E6280
[[gnu::cold]] void Object::SetPos(const Vec3& p) {
    const f32 eps = 0.0001f;
    if (__builtin_fabsf(mPos.x - p.x) < eps)
        if (__builtin_fabsf(mPos.y - p.y) < eps)  // cold
            if (__builtin_fabsf(mPos.z - p.z) < eps)  // cold
                return;  // cold
    mPos = p;
    mFlags |= 0x100;
}
