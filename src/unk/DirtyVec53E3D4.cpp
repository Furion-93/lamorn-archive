// Setters that store a vector and raise a dirty bit unless the value is unchanged within FLT_EPSILON.
// Names are guesses.
#include "math/Near.h"
#include "math/Types.h"

struct DirtyVecHolder {
    u8 unk00[8];
    u64 mDirty;     // 0x08
    u8 unk10[0x64];
    Vec3 mVec;   // 0x74

    void SetVec(const Vec3& v) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");  // 0x710053E3D4
};

// 0x710053E3D4
void DirtyVecHolder::SetVec(const Vec3& v) {
    if (IsNear(mVec.x, v.x, kFloatEpsilon)) {
        if (IsNear(mVec.y, v.y, kFloatEpsilon)) {  // cold
            if (IsNear(mVec.z, v.z, kFloatEpsilon))  // warm 1
                return;
        }
    }
    mVec = v;
    mDirty |= 0x40;
}
