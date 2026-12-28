// Stores a new position (+0x98) unless every component is within kAngleEpsilon of the stored one, and
// marks it dirty (bit 9 of the flags at +0x8). Names are guesses.
#include "math/Types.h"

extern const f32 kAngleEpsilon;  // 0x71013BEF94

struct Positioned {
    u8 unk00[8];
    u64 mFlags;  // 0x08
    u8 unk10[0x98 - 0x10];
    Vec3 mPos;  // 0x98

    void SetPosition(const Vec3& pos)
        __asm__("_ZN16PositionedA76AA811SetPositionERK10Vec3A76AA8");  // 0x7100A76AA8
};

static inline f32 Abs(f32 v) {
    return __builtin_fabsf(v);
}

// 0x7100A76AA8
void Positioned::SetPosition(const Vec3& pos) {  // hot
    if (Abs(mPos.x - pos.x) < kAngleEpsilon && Abs(mPos.y - pos.y) < kAngleEpsilon &&
        Abs(mPos.z - pos.z) < kAngleEpsilon)
        return;
    mPos = pos;  // cold
    mFlags |= 0x200;  // cold
}
