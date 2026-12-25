// Points a transform at a target: remembers the target, then rebuilds the transform as a look-at from
// its own translation (with the given up vector), unless the target is too close or not finite.
// Names are guesses.
#include "audio/AudioVec.h"
#include "math/Transform.h"

Matrix34 LookAt12CDEC(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up,
                      f32 minLength);  // 0x710012CDEC

void CopyBytes77F2B0(void* dst, const void* src, size_t n) __asm__("memcpy");

struct Aimer77F2B0 {
    u8 _00[0x28];
    AudioVec3 mTarget;  // 0x28
    bool mHasTarget;    // 0x34
    u8 _35[0x13];
    Matrix34 mTransform;  // 0x48
};

void AimAt77F2B0(const AudioVec3* target, Aimer77F2B0* self, const AudioVec3* up);  // 0x710077F2B0

// m: float and integer register choice (eye / target loads)
// 0x710077F2B0
void AimAt77F2B0(const AudioVec3* target, Aimer77F2B0* self, const AudioVec3* up) {  // hot
    AudioVec3 eye = {self->mTransform.m[0][3], self->mTransform.m[1][3], self->mTransform.m[2][3]};
    AudioVec3 d = {target->x - eye.x, target->y - eye.y, target->z - eye.z};
    if (!IsFiniteF(d.x) || !IsFiniteF(d.y) || !IsFiniteF(d.z))
        return;  // cold
    if (!(d.x * d.x + d.y * d.y + d.z * d.z >= kSegmentEpsilon))
        return;  // cold
    self->mTarget = *target;
    if (!self->mHasTarget)
        self->mHasTarget = true;
    Matrix34 m = LookAt12CDEC(&eye, target, up, 1.9073486e-06f);
    CopyBytes77F2B0(&self->mTransform, &m, sizeof(m));
}
