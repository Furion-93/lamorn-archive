// Clears the motion of the entity an object refers to: the motion record's vectors are reset and
// two more velocity vectors are zeroed (and marked as changed) unless they already are. Names are
// guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/Types.h"

void ResetMotionVectors(void* state) __asm__("_ZN11MotionState12ResetVectorsEv");  // 0x7100269DB0

static const f32 kEps = 1.1920929e-7f;  // FLT_EPSILON

struct MotionRecord {
    u32 mHandle;   // 0x00
    u8 _04[0xC];
    u8 mState[8];  // 0x10, a MotionState
    u64 mChanged;  // 0x18
    u8 _20[0x84 - 0x20];
    Vec3 mVecA;    // 0x84
    Vec3 mVecB;    // 0x90
};

struct MotionOwner {
    u8 _00[0xC8];
    u32 mTarget;  // 0xC8

    void ResetTargetMotion(EntityWorld* world) __asm__(
        "_ZN17MotionOwner53440817ResetTargetMotionEP11EntityWorld");  // 0x7100534408
};

// 0x7100534408
void MotionOwner::ResetTargetMotion(EntityWorld* world) {
    EntityBase* e = FindTypedEntityOnce(world, mTarget, kTypeCharacterPhysics);
    RecordTable* table = world->mRecords;
    if (!table)
        return;
    u32 link = e->mLinkHandle;
    if (link == kNullHandle)
        return;
    MotionRecord* rec = (MotionRecord*)table->mRecords[RecordSlotOf(link)];
    if (!rec || rec->mHandle != link)
        return;
    ResetMotionVectors(rec->mState);
    if (!(__builtin_fabsf(rec->mVecA.x) < kEps) || !(__builtin_fabsf(rec->mVecA.y) < kEps) ||  // warm 50
        !(__builtin_fabsf(rec->mVecA.z) < kEps)) {                                             // warm 50
        __builtin_memset(&rec->mVecA, 0, sizeof(Vec3));                                   // warm 955
        rec->mChanged |= 0x40;                                                                 // warm 955
    }
    if (!(__builtin_fabsf(rec->mVecB.x) < kEps) || !(__builtin_fabsf(rec->mVecB.y) < kEps) ||
        !(__builtin_fabsf(rec->mVecB.z) < kEps)) {
        __builtin_memset(&rec->mVecB, 0, sizeof(Vec3));  // warm 5
        rec->mChanged |= 0x80;                                // warm 5
    }
}
