#pragma once
// The entity world as far as the handle lookups use it: entities are found by a handle whose low 17 bits
// index a table of 16-byte entries at +0x570160 (the entry must hold an entity with the same handle),
// second-level records by a handle whose low 11 bits index a table behind +0x6F02B8. Names are guesses.
#include "types.h"

struct EntityBase {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // +0x10
    u8 mUnk08[0x10];
    u32 mHandle;              // 0x18
    u8 mFlags;                // 0x1C, bits 1..2 hold the state (2 = alive)
    u8 mUnk1D[3];
    struct ParamSet* mParams;  // 0x20, of the entity that the component belongs to
    u8 mUnk28[8];
    void* mProps;             // 0x30, the properties from the game's data
    u8 mUnk38[0x140 - 0x38];
    u32 mLinkHandle;          // 0x140, handle of the entity's record
};

struct EntityEntry {
    EntityBase* mEntity;
    u64 mUnk08;
};

struct RecordTable {
    u8 mUnk00[0x10];
    u32* mRecords[1];  // 0x10, indexed by the low 11 bits of a handle
};

struct EntityWorld {
    u8 mUnk00[0x10];
    void* mShared;             // 0x10
    u8 mUnk18[0x38 - 0x18];
    u8 mObjectTable[0x570160 - 0x38];  // 0x38, what the finders by parameter take as an ObjectTable
    EntityEntry mEntries[1];  // 0x570160, the real length is not known (indexed by handle & 0x1FFFF)
    u8 mUnk570170[0x6F0268 - 0x570170];
    EntityBase* mPlayer;       // 0x6F0268, a component of the player
    u8 mUnk6F0270[0x6F0288 - 0x6F0270];
    void* mUnk6F0288;
    u8 mUnk6F0290[8];
    void* mView;              // 0x6F0298
    u8 mUnk6F02A0[0x6F02B8 - 0x6F02A0];
    RecordTable* mRecords;    // 0x6F02B8
    u8 _6F02C0[8];
    struct CollisionSettings* mCollision;  // 0x6F02C8
};

// the entity behind a handle when it is alive and of the given type (the type is asked twice, as in
// the original), null otherwise
inline EntityBase* FindTypedEntity(EntityWorld* world, u32 handle, u32 type) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (e && e->mHandle == handle && (e->mFlags & 6) == 2 && e->GetTypeId() == type && e->GetTypeId() == type)
        return e;
    return nullptr;
}

// the same with the type asked once
inline EntityBase* FindTypedEntityOnce(EntityWorld* world, u32 handle, u32 type) {
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2 || e->GetTypeId() != type)
        e = nullptr;  // cold
    return e;
}

// the type check through vtable slot +0x18 instead of GetTypeId (+0x10)
struct EntityTypeSlot18 {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 Unk10();
    virtual u32 GetTypeId18();  // +0x18
};

// profile: _Z21FindTypedEntityOnce18P11EntityWorldjj
inline EntityBase* FindTypedEntityOnce18(EntityWorld* world, u32 handle, u32 type) {
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2 || ((EntityTypeSlot18*)e)->GetTypeId18() != type)
        e = nullptr;  // cold
    return e;
}

// FindTypedEntityOnce on the entry table itself (its address kept in a register across lookups)
inline EntityBase* FindTypedEntityOnceIn(EntityEntry* table, u32 handle, u32 type) {
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = table[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2 || e->GetTypeId() != type)
        e = nullptr;  // cold
    return e;
}

// FindTypedEntityOnce with the type asked twice (the 252-byte finders)
inline EntityBase* FindTypedEntityTwiceOnce(EntityWorld* world, u32 handle, u32 type) {
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2 || e->GetTypeId() != type || e->GetTypeId() != type)
        e = nullptr;  // cold
    return e;
}

// the entity behind a handle when it is alive (no type check), null otherwise
inline EntityBase* FindAliveEntity(EntityWorld* world, u32 handle) {
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (e && e->mHandle == handle && (e->mFlags & 6) == 2)
        return e;
    return nullptr;
}
