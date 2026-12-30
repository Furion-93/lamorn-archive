// build-flags: -mllvm -aarch64-select-opt=false
// SNA_StabAttack_Autonomous, SNA_WhipAttack: how far the target of a nanite arm is away on the ground, without the
// arm's reach, as a parameter for its attacks: limited to a range and mapped to 0..1 or -1..1 if wanted. The target is
// the arm's own one if it has one, else that of its targeting component. The distance is only taken once while
// kKnowsDistance is set. Names are guesses, except those of the script functions.
#include "ai/NaniteArms.h"
#include "game/EntityLookup.h"
#include "math/MinMax.h"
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
        EntityEntry* table = world->mEntries;
        distance = 0.0f;
        if (handle == kNullHandle) {
            EntityBase* targeting = GetEntityAt(table, self->mTargeting);
            handle = ((Targeting*)targeting)->mTarget;
        }
        EntityBase* target = handle != kNullHandle ? EntityAt(table, handle) : nullptr;
        if (target && target->mHandle == handle && IsAlive(target)) {
            Entity* entity = target->mEntity;
            if (entity && IsActive(entity)) {
                EntityPlace* there = entity->mPlace;
                EntityPlace* here = self->mEntity->mPlace;
                f32 dx = there->mPosition.x - here->mPosition.x;
                f32 dz = there->mPosition.z - here->mPosition.z;
                distance = FastSqrt(dz * dz + dx * dx);
            }
        }
        self->mTargetDistance = distance;
    }
    distance -= self->mProps->mReach;
    u32 how = *mapping;
    if (how & kLimitToRange) {
        f32 lo = range->mMin, hi = range->mMax;            // count 500
        distance = Clamp(distance, lo, hi);  // count 500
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
