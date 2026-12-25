// True when inactive, or when the stored point is within distance 1 of the target's position.
// Names are guesses.
#include "types.h"

struct Target12A67C4 {
    u8 mUnk00[0x3C];
    f32 mPos[3];  // 0x3C
};

struct TargetRef12A67C4 {
    u8 mUnk00[0x38];
    Target12A67C4* mTarget;  // 0x38
};

struct Checker12A67C4 {
    u8 mUnk00[0x20];
    TargetRef12A67C4* mRef;  // 0x20
    u8 mUnk28[0x20];
    f32 mPoint[3];           // 0x48
    u8 mActive;              // 0x54

    bool IsNear();  // 0x71012A67C4
};

// 0x71012A67C4
bool Checker12A67C4::IsNear() {
    if (!mActive)
        return true;
    const f32* p = mRef->mTarget->mPos;
    f32 px = p[0], py = p[1], pz = p[2];
    f32 dx = mPoint[0] - px;
    f32 dy = mPoint[1] - py;
    f32 dz = mPoint[2] - pz;
    return dx * dx + dy * dy + dz * dz < 1.0f;
}
