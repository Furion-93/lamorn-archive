// Finding the record that a component of an entity points at (include/game/EntityWorld.h). The
// component type kTypeCharacterPhysics is looked up in the owner's ParamSet first. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/Opaque.h"

u32* FindLinkedRecord(const ParamUser* user, EntityWorld* world);  // 0x71001A9FD0

// 0x71001A9FD0
u32* FindLinkedRecord(const ParamUser* user, EntityWorld* world) {
    u32 handle = user->mParams->Get(kTypeCharacterPhysics);
    if (handle != kNullHandle) {
        EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
        if (e && e->mHandle == handle && IsAlive(e) && e->GetTypeId() == kTypeCharacterPhysics &&
            e->GetTypeId() == kTypeCharacterPhysics && world->mRecords) {
            u32 link = e->mLinkHandle;
            if (link != kNullHandle) {
                u32* rec = world->mRecords->mRecords[RecordSlotOf(link)];
                if (rec && *rec == link)
                    return rec;
            }
        }
    }
    return nullptr;
}

u32* FindRecord(RecordTable* const* records, const u32* handle)
    __asm__("_Z16FindRecordEC9A58PKP11RecordTablePKj");  // 0x7100EC9A58

// 0x7100EC9A58
u32* FindRecord(RecordTable* const* records, const u32* handle) {  // hot
    u32* rec;
    u32 link = *handle;
    if (link != kNullHandle) {
        rec = (*records)->mRecords[RecordSlotOf(link)];
        if (rec && *rec == link)
            return rec;
    }
    return nullptr;
}

class LinkCheckTarget;

struct LinkCheckDelegate {
    LinkCheckTarget* mObj;                              // 0x00
    bool (LinkCheckTarget::*mFn)(EntityWorld* world);   // 0x08
    u64 mUnk18;
};

// the component whose record is asked for
struct LinkedComponent {
    u8 _000[0x1C0];
    u32 mUnk1C0;  // 0x1C0, not 0: only the state of the record counts
};

// a ParamUser whose link check can be replaced by pushed delegates (the last one wins)
struct LinkChecker : ParamUser {
    u8 mUnk28[0x2A8 - 0x28];
    s32 mOverrideCount;               // 0x2A8
    u8 mUnk2AC[0x308 - 0x2AC];
    LinkCheckDelegate* mOverrides;    // 0x308

    bool IsLinkReady(EntityWorld* world);  // 0x7100092F90
};

// M: block order, register choice and the override index differ
// 0x7100092F90: without an override: the linked record must be in state 1 when the world asks for
// records (+0x6F0924) or the component has its flag at +0x1C0 set
bool LinkChecker::IsLinkReady(EntityWorld* world) {
    s32 last = mOverrideCount - 1;
    if (last >= 0) {
        LinkCheckDelegate& d = mOverrides[last];
        return (d.mObj->*d.mFn)(world);
    }
    u32 handle = mParams->Get(kTypeCharacterPhysics);
    if (handle == kNullHandle)
        return false;
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    if (!e || e->mHandle != handle || !IsAlive(e) || e->GetTypeId() != kTypeCharacterPhysics ||
        e->GetTypeId() != kTypeCharacterPhysics)
        return false;
    if (world->mFrame == 0) {
        if (((LinkedComponent*)e)->mUnk1C0 == 0)
            return true;
    }
    if (!world->mRecords)
        return false;
    u32 link = e->mLinkHandle;
    if (link == kNullHandle)
        return false;
    u32* rec = world->mRecords->mRecords[RecordSlotOf(link)];
    if (!rec || *rec != link)
        return false;
    return rec[0x14C / 4] == 1;
}

// the part of the world from EntityWorld::mRecords on
struct WorldRecords {
    RecordTable* mRecords;  // 0x000
    u8 _008[0x66C - 8];
    u32 mFrame;  // 0x66C, EntityWorld::mFrame
};
static_assert(__builtin_offsetof(EntityWorld, mFrame) - __builtin_offsetof(EntityWorld, mRecords) == 0x66C);

struct LinkHolder {
    u8 mUnk00[0x10];
    EntityBase* mEntity;  // 0x10
};

bool IsLinkReady(EntityWorld* world, LinkHolder* holder)
    __asm__("_Z17IsLinkReady4D05D0P11EntityWorldP16LinkHolder4D05D0");  // 0x71004D05D0

// LinkChecker::IsLinkReady's check for an entity held directly
// 0x71004D05D0
bool IsLinkReady(EntityWorld* world, LinkHolder* holder) {
    EntityBase* e = holder->mEntity;
    if (!e || e->GetTypeId() != kTypeCharacterPhysics)
        return false;  // warm 2
    RecordTable** records = Opaque(&world->mRecords);
    if (((WorldRecords*)records)->mFrame == 0) {
        if (((LinkedComponent*)e)->mUnk1C0 == 0)  // warm 1
            return true;  // warm 1
    }
    if (!*records)
        return false;  // warm 2
    u32 link = e->mLinkHandle;
    if (link == kNullHandle)
        return false;  // warm 2
    u32* rec = (*records)->mRecords[RecordSlotOf(link)];
    if (!rec || *rec != link)
        return false;  // warm 2
    return rec[0x14C / 4] == 1;
}
