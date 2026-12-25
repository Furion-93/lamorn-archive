// Stores a new position (+0x98) unless every component is within kAngleEpsilon of the stored one, and
// marks it dirty (bit 9 of the flags at +0x8). Names are guesses.
#include "types.h"

extern const f32 kAngleEpsilon;  // 0x71013BEF94

struct Vec3A76AA8 {
    f32 x, y, z;
};

struct PositionedA76AA8 {
    u8 unk00[8];
    u64 mFlags;  // 0x08
    u8 unk10[0x98 - 0x10];
    Vec3A76AA8 mPos;  // 0x98

    void SetPosition(const Vec3A76AA8& pos);  // 0x7100A76AA8
};

static inline f32 AbsA76AA8(f32 v) {
    return __builtin_fabsf(v);
}

// 0x7100A76AA8
void PositionedA76AA8::SetPosition(const Vec3A76AA8& pos) {  // hot
    if (AbsA76AA8(mPos.x - pos.x) < kAngleEpsilon && AbsA76AA8(mPos.y - pos.y) < kAngleEpsilon &&
        AbsA76AA8(mPos.z - pos.z) < kAngleEpsilon)
        return;
    mPos = pos;  // cold
    mFlags |= 0x200;  // cold
}
