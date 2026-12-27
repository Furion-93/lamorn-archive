// Removes the plain particles (effect/ParticleSystem.h) whose time is over, without the rest of a step
// (effect/ParticleStepC62D0.cpp), and hands on where they ended. Names are guesses.
#include "effect/ParticleSystem.h"

// where an effect is
struct PlacementRefs {
    const Quat* mRotation;
    const Vec3* mScale;
    const Vec3* mTranslation;
};

bool IsIdentity(PlacementRefs* placement) __asm__("Fn_7100DEC690");
Vec3 TransformPoint(PlacementRefs* placement, const Vec3* pos) __asm__("Fn_710031CB70");

void RemoveEndedParticles(ParticleGenerator* self, GraphContext* ctx) __asm__("fn_7100DEC480");

// M: block layout and the flag tests differ; equiv EQUAL (100 %/94 % in 80 inputs)
// 0x7100DEC480
void RemoveEndedParticles(ParticleGenerator* self, GraphContext* ctx) {
    bool hasA = false, hasB = false, hasC = false;
    if (ParticleEndDesc* end = self->mDesc->mEnd) {
        hasA = end->mCountA != 0;
        hasB = end->mCountB != 0;
        hasC = end->mHasC;
    }
    s32 count = self->mNumParticles;
    EndedParticles ended = {nullptr, 0};
    if (hasB || hasA || hasC)
        ended.mPositions =
            (Vec3*)__builtin_alloca((s64)(count < EndedParticles::kMax ? count : EndedParticles::kMax) * sizeof(Vec3));
    if (count <= 0) {
        self->mFlags &= ~ParticleGenerator::kHasEndedParticles;
        return;
    }
    s32 i = 0;
    do {
        Particle* particle = &self->mParticles[i];
        if (particle->mEndFrame <= self->mFrame) {
            ended.Add(particle->mPos);
            RemoveParticle(self, particle, i);
        } else {
            i++;
        }
    } while (i < self->mNumParticles);
    self->mFlags &= ~ParticleGenerator::kHasEndedParticles;
    if (ended.mCount == 0)
        return;
    const SystemDesc* desc = self->mBaseDesc;
    PlacementRefs placement;
    placement.mRotation = (const Quat*)desc->mRotation.In(self->mValues);
    placement.mScale = self->GetVec3(desc->mScale);
    placement.mTranslation = self->GetVec3(desc->mTranslation);
    if (!IsIdentity(&placement)) {
        for (s32 k = 0; k < ended.mCount; k++)
            ended.mPositions[k] = TransformPoint(&placement, &ended.mPositions[k]);
    }
    u8 kinds =
        (hasA ? EndedParticles::kKindA : 0) | (hasB ? EndedParticles::kKindB : 0) | (hasC ? EndedParticles::kKindC : 0);
    PositionSpan span = {ended.mPositions, ended.mCount};
    ParticlesEndedAt(self, ctx, &kinds, &span);
}
