// Stores a new position (+0xB0) unless every component is within kAngleEpsilon of the stored one, and
// marks it dirty (bit 11 of the flags at +0x8). Names are guesses.
#include "types.h"

extern const f32 kAngleEpsilon;  // 0x71013BEF94

struct Vec3 {
    f32 x, y, z;
};

struct Positioned {
    u8 unk00[8];
    u64 mFlags;  // 0x08
    u8 unk10[0xB0 - 0x10];
    Vec3 mPos;  // 0xB0

    void SetPosition(const Vec3& pos)
        __asm__("Fn_7100A76B14");  // 0x7100A76B14
};

static inline f32 Abs(f32 v) {
    return __builtin_fabsf(v);
}

// 0x7100A76B14
void Positioned::SetPosition(const Vec3& pos) {  // hot
    if (Abs(mPos.x - pos.x) < kAngleEpsilon && Abs(mPos.y - pos.y) < kAngleEpsilon &&
        Abs(mPos.z - pos.z) < kAngleEpsilon)
        return;
    mPos = pos;
    mFlags |= 0x800;
}
