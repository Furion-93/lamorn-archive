// build-flags: -mllvm -aarch64-select-opt=false
// SNA_StabAttack_Autonomous, SNA_WhipAttack: how far the target of a nanite arm is away on the ground, without the
// arm's reach, as a parameter for its attacks: limited to a range and mapped to 0..1 or -1..1 if wanted. The target is
// the arm's own one if it has one, else that of its targeting component. The distance is only taken once while
// kKnowsDistance is set. Names are guesses, except those of the script functions.
#include "ai/NaniteArms.h"
#include "util/FastMath.h"

struct DistanceRange {
    f32 mMin, mMax;
};
enum DistanceMapping : u32 {
    kLimitToRange = 1,
    kMapToZeroOne = 2,
    kMapToMinusOneOne = 4,
};

f32 GetTargetDistance(NaniteArm* self, EntityWorld* world, const DistanceRange* range,
                      const u32* mapping) __asm__("_Z19DistanceParam672F24P10Self672F24P11World672F24PKfPKj");

// M: same layout as the original; the zero result is set again after the handle checks join (the
// original sets it in both arms) and the handle sits in w9 instead of w8. equiv EQUAL, 100 %.
// 0x7100672F24
f32 GetTargetDistance(NaniteArm* self, EntityWorld* world, const DistanceRange* range, const u32* mapping) {
    f32 distance;
    if (self->mStateFlagBytes[1] & (NaniteArm::kKnowsDistance >> 8)) {
        distance = self->mTargetDistance;  // cold
    } else {
        u32 handle = self->mOwnTarget;
        EntityBase* target;
        distance = 0.0f;
        if (handle == kNoHandle) {
            EntityEntry* table = world->mEntries;
            EntityBase* targeting = table[self->mTargeting & 0x1FFFF].mEntity;
            targeting->GetTypeId();
            handle = ((Targeting*)targeting)->mTarget;
            if (handle == kNoHandle)
                goto done;
            target = table[handle & 0x1FFFF].mEntity;
            if (!target)
                goto done;
        } else {
            target = world->mEntries[handle & 0x1FFFF].mEntity;  // cold
            if (!target)                                         // cold
                goto done;                                       // cold
        }
        if (target->mHandle == handle && IsAlive(target)) {
            AiEntity* entity = EntityOf(target);
            if (entity && IsActive(entity)) {
                AiTransform* there = entity->mTransform;
                AiTransform* here = self->mEntity->mTransform;
                f32 dx = there->mPos.x - here->mPos.x;
                f32 dz = there->mPos.z - here->mPos.z;
                distance = FastSqrt(dz * dz + dx * dx);
            }
        }
    done:
        self->mTargetDistance = distance;
    }
    distance -= self->mProps->mReach;
    u32 how = *mapping;
    if (how & kLimitToRange) {
        f32 lo = range->mMin, hi = range->mMax;            // count 500
        distance = lo - distance >= 0.0f ? lo : distance;  // count 500
        distance = distance - hi >= 0.0f ? hi : distance;  // count 500
    }
    if (how & (kMapToZeroOne | kMapToMinusOneOne)) {
        f32 lo = range->mMin;
        f32 span = range->mMax - lo;
        if (span > 0.0f) {
            distance = (distance - lo) / span;
            if (how & kMapToMinusOneOne)
                distance = distance + distance + -1.0f;  // cold
        } else {
            distance = 0.0f;  // cold
        }
    }
    return distance;
}
