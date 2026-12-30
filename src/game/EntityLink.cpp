// Finds the body of a character: its component kTypeCharacterPhysics names it. Also whether that body stands on
// something. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "physics/Physics.h"
#include "unk/ParamSet.h"
#include "util/Opaque.h"

phys::Body* FindCharacterBody(const ParamUser* user, EntityWorld* world)
    __asm__("_Z16FindLinkedRecordPK9ParamUserP11EntityWorld");  // 0x71001A9FD0

// 0x71001A9FD0
phys::Body* FindCharacterBody(const ParamUser* user, EntityWorld* world) {
    EntityBase* e = LiveOfType(world, user->mParams->Get(kTypeCharacterPhysics), kTypeCharacterPhysics);
    if (e && e->GetTypeId() == kTypeCharacterPhysics && world->GetPhysics()) {
        if (phys::Body* body = world->GetPhysics()->Find(e->mLinkHandle))
            return body;
    }
    return nullptr;
}

phys::Body* FindBody(phys::World* const* physics, const u32* handle)
    __asm__("_Z16FindRecordEC9A58PKP11RecordTablePKj");  // 0x7100EC9A58

// 0x7100EC9A58
phys::Body* FindBody(phys::World* const* physics, const u32* handle) {  // hot
    phys::Body* body;
    u32 link = *handle;
    if (link != kNullHandle) {
        body = (*physics)->mBodies[BodySlotOf(link)];
        if (body && body->mHandle == link)
            return body;
    }
    return nullptr;
}

class GroundCheckTarget;

struct GroundCheckDelegate {
    GroundCheckTarget* mObj;                              // 0x00
    bool (GroundCheckTarget::*mFn)(EntityWorld* world);   // 0x08
    u64 mUnk18;
};

// the component whose body is asked for
struct CharacterPhysics {
    u8 _000[0x1C0];
    u32 mIsAlwaysTested;  // 0x1C0, not 0: it is asked in the first frame too
};

// a ParamUser for which delegates can be pushed that answer instead (the last one wins)
struct GroundChecker : ParamUser {
    u8 mUnk28[0x2A8 - 0x28];
    s32 mOverrideCount;               // 0x2A8
    u8 mUnk2AC[0x308 - 0x2AC];
    GroundCheckDelegate* mOverrides;    // 0x308

    bool IsOnGround(EntityWorld* world) __asm__("_ZN11LinkChecker11IsLinkReadyEP11EntityWorld");  // 0x7100092F90
};

// M: block order, register choice and the override index differ
// 0x7100092F90: whether the body stands on something. In the first frame of the world every character counts that does
// not have its own flag.
bool GroundChecker::IsOnGround(EntityWorld* world) {
    s32 last = mOverrideCount - 1;
    if (last >= 0) {
        GroundCheckDelegate& d = mOverrides[last];
        return (d.mObj->*d.mFn)(world);
    }
    EntityBase* e = LiveOfType(world, mParams->Get(kTypeCharacterPhysics), kTypeCharacterPhysics);
    if (!e || e->GetTypeId() != kTypeCharacterPhysics)
        return false;
    if (world->mFrame == 0) {
        if (((CharacterPhysics*)e)->mIsAlwaysTested == 0)
            return true;
    }
    if (!world->GetPhysics())
        return false;
    phys::Body* body = world->GetPhysics()->Find(e->mLinkHandle);
    if (!body)
        return false;
    return body->mNow.mIsGrounded == 1;
}

// the part of the world from EntityWorld::mRecords on
struct WorldPhysics {
    phys::World* mPhysics;  // 0x000
    u8 _008[0x66C - 8];
    u32 mFrame;  // 0x66C, EntityWorld::mFrame
};
static_assert(__builtin_offsetof(EntityWorld, mFrame) - __builtin_offsetof(EntityWorld, mRecords) == 0x66C);

struct CharacterHolder {
    u8 mUnk00[0x10];
    EntityBase* mEntity;  // 0x10
};

bool IsOnGround(EntityWorld* world, CharacterHolder* holder)
    __asm__("_Z17IsLinkReady4D05D0P11EntityWorldP16LinkHolder4D05D0");  // 0x71004D05D0

// GroundChecker::IsOnGround's check for an entity held directly
// 0x71004D05D0
bool IsOnGround(EntityWorld* world, CharacterHolder* holder) {
    EntityBase* e = holder->mEntity;
    if (!e || e->GetTypeId() != kTypeCharacterPhysics)
        return false;  // warm 2
    phys::World** physics = Opaque((phys::World**)&world->mRecords);
    if (((WorldPhysics*)physics)->mFrame == 0) {
        if (((CharacterPhysics*)e)->mIsAlwaysTested == 0)  // warm 1
            return true;  // warm 1
    }
    if (!*physics)
        return false;  // warm 2
    phys::Body* body = (*physics)->Find(e->mLinkHandle);
    if (!body)
        return false;  // warm 2
    return body->mNow.mIsGrounded == 1;
}
