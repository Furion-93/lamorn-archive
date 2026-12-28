// Setters that store a vector and raise a dirty bit unless the value is unchanged within FLT_EPSILON.
// Names are guesses.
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
    if (__builtin_fabsf(mVec.x - v.x) < __FLT_EPSILON__) {
        if (__builtin_fabsf(mVec.y - v.y) < __FLT_EPSILON__) {  // cold
            if (__builtin_fabsf(mVec.z - v.z) < __FLT_EPSILON__)  // warm 1
                return;
        }
    }
    mVec = v;
    mDirty |= 0x40;
}
