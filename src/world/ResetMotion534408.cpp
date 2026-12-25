// Clears the motion of the entity an object refers to: the motion record's vectors are reset and
// two more velocity vectors are zeroed (and marked as changed) unless they already are. Names are
// guesses.
#include "game/EntityWorld.h"

void ResetMotionVectors534408(void* state) __asm__("_ZN11MotionState12ResetVectorsEv");  // 0x7100269DB0

struct MotionVec534408 {
    f32 x, y, z;
};

static const f32 kEps534408 = 1.1920929e-7f;  // FLT_EPSILON

struct MotionRecord534408 {
    u32 mHandle;             // 0x00
    u8 _04[0xC];
    u8 mState[8];            // 0x10, a MotionState
    u64 mChanged;            // 0x18
    u8 _20[0x84 - 0x20];
    MotionVec534408 mVecA;   // 0x84
    MotionVec534408 mVecB;   // 0x90
};

struct MotionOwner534408 {
    u8 _00[0xC8];
    u32 mTarget;  // 0xC8

    void ResetTargetMotion(EntityWorld* world);  // 0x7100534408
};

// 0x7100534408
void MotionOwner534408::ResetTargetMotion(EntityWorld* world) {
    EntityBase* e = FindTypedEntityOnce(world, mTarget, 0x21C57D2B);
    RecordTable* table = world->mRecords;
    if (!table)
        return;
    u32 link = e->mLinkHandle;
    if (link == 0xFFFFFFFF)
        return;
    MotionRecord534408* rec = (MotionRecord534408*)table->mRecords[link & 0x7FF];
    if (!rec || rec->mHandle != link)
        return;
    ResetMotionVectors534408(rec->mState);
    if (!(__builtin_fabsf(rec->mVecA.x) < kEps534408) ||
        !(__builtin_fabsf(rec->mVecA.y) < kEps534408) ||  // warm 50
        !(__builtin_fabsf(rec->mVecA.z) < kEps534408)) {  // warm 50
        __builtin_memset(&rec->mVecA, 0, sizeof(MotionVec534408));  // warm 955
        rec->mChanged |= 0x40;  // warm 955
    }
    if (!(__builtin_fabsf(rec->mVecB.x) < kEps534408) ||
        !(__builtin_fabsf(rec->mVecB.y) < kEps534408) ||
        !(__builtin_fabsf(rec->mVecB.z) < kEps534408)) {
        __builtin_memset(&rec->mVecB, 0, sizeof(MotionVec534408));  // warm 5
        rec->mChanged |= 0x80;  // warm 5
    }
}
