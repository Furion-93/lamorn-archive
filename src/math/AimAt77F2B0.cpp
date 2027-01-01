// Turns something that aims so that it looks at a target from where it is. A target that is too close, or not a finite
// place, is ignored. Many different things use it, AimAhead7F0034.cpp for example. Names are guesses.
#include "audio/AudioVec.h"
#include "math/Functions.h"
#include "math/Transform.h"
#include "math/VectorMath.h"
#include "util/Bytes.h"

struct Aimer {
    u8 _00[0x28];
    AudioVec3 mTarget;  // 0x28
    bool mHasTarget;    // 0x34
    u8 _35[0x13];
    Matrix34 mMatrix;  // 0x48
};

void AimAt(const AudioVec3* target, Aimer* self, const AudioVec3* up)
    __asm__("_Z11AimAt77F2B0PK9AudioVec3P11Aimer77F2B0S1_");  // 0x710077F2B0

// 0x710077F2B0
void AimAt(const AudioVec3* target, Aimer* self, const AudioVec3* up) {
    auto matrix03 = self->mMatrix.m[0][3];
    auto matrix23 = self->mMatrix.m[2][3];
    AudioVec3 eye = {matrix03, self->mMatrix.m[1][3], matrix23};
    AudioVec3 d = *target - eye;
    if (!IsFinite(d.x) || !IsFinite(d.y) || !IsFinite(d.z))
        return;
    if (!(Dot(d, d) >= kMinLengthSq))
        return;
    auto hasTarget = self->mHasTarget;  // warm 100
    self->mTarget = *target;
    if (!hasTarget)
        self->mHasTarget = true;
    Matrix34 m = LookAt(&eye, target, up);
    CopyBytes(&self->mMatrix, &m, sizeof(m));
}
