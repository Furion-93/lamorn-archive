#pragma once
// More forms of the handle lookups in EntityWorld.h. The same source is inlined into its callers with
// other weights: "Rare" says that a miss is rare there, the plain form leaves the ways to clang. Names are guesses.
#include "game/EntityWorld.h"

// the live entity behind a handle, null for the empty handle
inline EntityBase* FindLiveEntity(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (e && e->mHandle == handle && (e->mFlags & 6) == 2)
        return e;
    return nullptr;
}

inline EntityBase* FindLiveEntityRare(EntityWorld* world, u32 handle) {
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2)
        e = nullptr;  // cold
    return e;
}

// without the test for the empty handle
inline EntityBase* FindAliveEntityRare(EntityWorld* world, u32 handle) {
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        e = nullptr;  // cold
    return e;
}

// FindTypedEntityOnce, a miss is as likely as a hit
inline EntityBase* FindTypedEntityEven(EntityWorld* world, u32 handle, u32 type) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (e && e->mHandle == handle && (e->mFlags & 6) == 2 && e->GetTypeId() == type)
        return e;
    return nullptr;
}

inline EntityBase* FindTypedEntityEven18(EntityWorld* world, u32 handle, u32 type) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (e && e->mHandle == handle && (e->mFlags & 6) == 2 && ((EntityTypeSlot18*)e)->GetTypeId18() == type)
        return e;
    return nullptr;
}

// typed, without the test for the empty handle
inline EntityBase* FindAliveTypedEntity(EntityWorld* world, u32 handle, u32 type) {
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (e && e->mHandle == handle && (e->mFlags & 6) == 2 && e->GetTypeId() == type)
        return e;
    return nullptr;
}

inline EntityBase* FindAliveTypedEntityRare(EntityWorld* world, u32 handle, u32 type) {
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != type)
        e = nullptr;  // cold
    return e;
}

// The entity whose handle is at linkOffset in the owner's entity, when it is alive and of the type. The owner's is
// taken to be there. The result of the first call is not used, in the original a check that was left out?
[[gnu::always_inline]] inline EntityBase* FindTypedLinkOf(EntityWorld* world, u32 owner, u32 linkOffset, u32 type) {
    EntityEntry* entries = world->mEntries;
    EntityBase* e = entries[owner & 0x1FFFF].mEntity;
    (void)e->GetTypeId();
    u32 link = *(u32*)((u8*)e + linkOffset);
    if (link == 0xFFFFFFFF || !(e = entries[link & 0x1FFFF].mEntity) || e->mHandle != link ||
        (e->mFlags & 6) != 2 || e->GetTypeId() != type)
        e = nullptr;  // cold
    return e;
}

// the second-level record behind a handle, null for the empty handle or when another record is in its place
inline u32* FindRecord(RecordTable* table, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    u32* r = table->mRecords[handle & 0x7FF];
    if (r && *r == handle)
        return r;
    return nullptr;
}

inline u32* FindRecordRare(RecordTable* table, u32 handle) {
    u32* r;
    if (handle == 0xFFFFFFFF || !(r = table->mRecords[handle & 0x7FF]) || *r != handle)
        r = nullptr;  // cold
    return r;
}

// without the test for the empty handle
inline u32* FindUsedRecord(RecordTable* table, u32 handle) {
    u32* r = table->mRecords[handle & 0x7FF];
    if (r && *r == handle)
        return r;
    return nullptr;
}

inline u32* FindUsedRecordRare(RecordTable* table, u32 handle) {
    u32* r = table->mRecords[handle & 0x7FF];
    if (!r || *r != handle)
        r = nullptr;  // cold
    return r;
}

// The same lookups on the table itself, for functions that look up several handles: the address of the
// table is then computed once.
inline EntityBase* FindLiveEntityIn(EntityEntry* table, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = table[handle & 0x1FFFF].mEntity;
    if (e && e->mHandle == handle && (e->mFlags & 6) == 2)
        return e;
    return nullptr;
}

inline EntityBase* FindLiveEntityRareIn(EntityEntry* table, u32 handle) {
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = table[handle & 0x1FFFF].mEntity) || e->mHandle != handle || (e->mFlags & 6) != 2)
        e = nullptr;  // cold
    return e;
}

inline EntityBase* FindTypedEntityEvenIn(EntityEntry* table, u32 handle, u32 type) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = table[handle & 0x1FFFF].mEntity;
    if (e && e->mHandle == handle && (e->mFlags & 6) == 2 && e->GetTypeId() == type)
        return e;
    return nullptr;
}

inline EntityBase* FindTypedEntityTwiceOnceIn(EntityEntry* table, u32 handle, u32 type) {
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = table[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2 || e->GetTypeId() != type || e->GetTypeId() != type)
        e = nullptr;  // cold
    return e;
}
