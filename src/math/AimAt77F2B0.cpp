// Turns something that aims so that it looks at a target from where it is. A target that is too close, or not a finite
// place, is ignored. Many different things use it, AimAhead7F0034.cpp for example. Names are guesses.
#include "audio/AudioVec.h"
#include "math/Transform.h"

Matrix34 LookAt(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up,
                f32 minLength)
    __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");  // 0x710012CDEC

// a call as in the original: under its own name the compiler would put the copy here
void CopyBytes(void* dst, const void* src, size_t n) __asm__("memcpy");

struct Aimer {
    u8 _00[0x28];
    AudioVec3 mTarget;  // 0x28
    bool mHasTarget;    // 0x34
    u8 _35[0x13];
    Matrix34 mMatrix;  // 0x48
};

void AimAt(const AudioVec3* target, Aimer* self, const AudioVec3* up)
    __asm__("_Z11AimAt77F2B0PK9AudioVec3P11Aimer77F2B0S1_");  // 0x710077F2B0

// m: float and integer register choice (eye / target loads)
// 0x710077F2B0
void AimAt(const AudioVec3* target, Aimer* self, const AudioVec3* up) {  // hot
    AudioVec3 eye = {self->mMatrix.m[0][3], self->mMatrix.m[1][3], self->mMatrix.m[2][3]};
    AudioVec3 d = {target->x - eye.x, target->y - eye.y, target->z - eye.z};
    if (!IsFiniteF(d.x) || !IsFiniteF(d.y) || !IsFiniteF(d.z))
        return;  // cold
    if (!(d.x * d.x + d.y * d.y + d.z * d.z >= kSegmentEpsilon))
        return;  // cold
    self->mTarget = *target;
    if (!self->mHasTarget)
        self->mHasTarget = true;
    Matrix34 m = LookAt(&eye, target, up, 1.9073486e-06f);
    CopyBytes(&self->mMatrix, &m, sizeof(m));
}
