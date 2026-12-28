// Returns one of two stored vectors: its own when mUseVec is set, else the position in a matrix. Names are guesses.
#include "math/Types.h"

struct VecHolder {
    Vec3 Get() const __asm__("_ZNK15VecHolderEA49D03GetEv");  // 0x7100EA49D0

    u8 _00[0x18];
    Vec3 mVec;            // 0x18
    bool mUseVec;         // 0x24
    u8 _25[0x48 - 0x25];
    Matrix34 mPlacement;  // 0x48
};

// M: scheduling only: the original computes the six field addresses in address order and selects z
// before y
// 0x7100EA49D0
Vec3 VecHolder::Get() const {
    const f32* x = mUseVec ? &mVec.x : &mPlacement.m[0][3];
    const f32* y = mUseVec ? &mVec.y : &mPlacement.m[1][3];
    const f32* z = mUseVec ? &mVec.z : &mPlacement.m[2][3];
    return Vec3{*x, *y, *z};
}
