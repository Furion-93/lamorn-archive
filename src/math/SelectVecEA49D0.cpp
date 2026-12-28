// Returns one of two stored vectors: the packed one at +0x18 when the flag at +0x24 is set, else the
// x/y/z values kept 16 bytes apart at +0x54. Names are guesses.
#include "types.h"

struct Vec3 {
    f32 x, y, z;
};

struct VecHolderEA49D0 {
    Vec3 Get() const __asm__("_ZNK15VecHolderEA49D03GetEv");  // 0x7100EA49D0

    u8 unk00[0x18];
    f32 mVec[3];  // 0x18
    bool mUseVec;  // 0x24
    u8 unk25[0x54 - 0x25];
    f32 mX;  // 0x54 (looks like the translation column of a 3x4 matrix at +0x48)
    u8 unk58[0xC];
    f32 mY;  // 0x64
    u8 unk68[0xC];
    f32 mZ;  // 0x74
};

// M: scheduling only: the original computes the six field addresses in address order and selects z
// before y
// 0x7100EA49D0
Vec3 VecHolderEA49D0::Get() const {
    const f32* x = mUseVec ? &mVec[0] : &mX;
    const f32* y = mUseVec ? &mVec[1] : &mY;
    const f32* z = mUseVec ? &mVec[2] : &mZ;
    return Vec3{*x, *y, *z};
}
