// The largest component, at least 0, of the vectors that a swoosh gives its points for drawing
// (SwooshDesc::mVectorRefs): one for all points or one for each. Names are guesses.
#include "effect/ParticleSystem.h"

static inline f32 Max(f32 a, f32 b) { return a - b >= 0.0f ? a : b; }

f32 GetMaxOfVectors(const Swoosh* self) __asm__("_Z14MaxValueE082BCPK9ObjE082BC");

// 0x7100E082BC
f32 GetMaxOfVectors(const Swoosh* self) {
    const SwooshDesc* desc = self->mDesc;
    s64 stride = desc->mParticleWriters ? desc->mParticleWriters->mStride : 0;
    const ValueRefList* refs = desc->mVectorRefs;
    f32 max = 0.0f;
    const SwooshPoint* points = self->mPoints;
    s32 numPoints = self->mNumPoints;
    f32* pointValues = self->mPointValues;
    f32* values = self->mValues;
    for (const ValueRef *it = refs->mRefs, *end = it + refs->mCount; it != end; ++it) {
        ValueRef ref = *it;
        if (!ref.IsInFirstTable()) {
            const f32* v = ref.In(pointValues);
            const SwooshPoint* point = points;
            for (const SwooshPoint* last = point + numPoints; point != last; ++point, v += stride) {
                if (point->mIsAlive) {
                    max = Max(max, v[0]);
                    max = Max(max, v[1]);
                    max = Max(max, v[2]);
                }
            }
        } else {
            const f32* v = ref.In(values);
            max = Max(max, v[0]);
            max = Max(max, v[1]);
            max = Max(max, v[2]);
        }
    }
    return max;
}
