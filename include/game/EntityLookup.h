#pragma once
// More forms of the handle lookups in EntityWorld.h. The same source is inlined into its callers with
// other weights: "Rare" says that a miss is rare there, the plain form leaves the ways to clang. Names are guesses.
#include "game/EntityWorld.h"
#include "util/AtOffset.h"

// the live entity behind a handle, null for the empty handle
inline EntityBase* FindLiveEntity(EntityWorld* world, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    if (e && e->mHandle == handle && IsAlive(e))
        return e;
    return nullptr;
}

inline EntityBase* FindLiveEntityRare(EntityWorld* world, u32 handle) {
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||
        !IsAlive(e))
        e = nullptr;  // cold
    return e;
}

// without the test for the empty handle
inline EntityBase* FindAliveEntityRare(EntityWorld* world, u32 handle) {
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    if (!e || e->mHandle != handle || !IsAlive(e))
        e = nullptr;  // cold
    return e;
}

// FindTypedEntityOnce, a miss is as likely as a hit
inline EntityBase* FindTypedEntityEven(EntityWorld* world, u32 handle, u32 type) {
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    if (e && e->mHandle == handle && IsAlive(e) && e->GetTypeId() == type)
        return e;
    return nullptr;
}

inline EntityBase* FindTypedEntityEven18(EntityWorld* world, u32 handle, u32 type) {
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    if (e && e->mHandle == handle && IsAlive(e) && ((EntityWithClass*)e)->GetClassType() == type)
        return e;
    return nullptr;
}

// the entity behind a handle, taken for granted: its type is asked but the answer is not used
[[gnu::always_inline]] inline EntityBase* GetEntityAt(EntityEntry* table, u32 handle) {
    EntityBase* e = table[SlotOf(handle)].mEntity;
    e->GetTypeId();
    return e;
}
[[gnu::always_inline]] inline EntityBase* GetEntityAt(EntityWorld* world, u32 handle) {
    return GetEntityAt(world->mEntries, handle);
}

// typed, without the test for the empty handle
inline EntityBase* FindAliveTypedEntity(EntityWorld* world, u32 handle, u32 type) {
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    if (e && e->mHandle == handle && IsAlive(e) && e->GetTypeId() == type)
        return e;
    return nullptr;
}

inline EntityBase* FindAliveTypedEntityRare(EntityWorld* world, u32 handle, u32 type) {
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    if (!e || e->mHandle != handle || !IsAlive(e) || e->GetTypeId() != type)
        e = nullptr;  // cold
    return e;
}

// The entity whose handle is at linkOffset in the owner's entity, when it is alive and of the type. The owner's is
// taken to be there. The result of the first call is not used, in the original a check that was left out?
[[gnu::always_inline]] inline EntityBase* FindTypedLinkOf(EntityWorld* world, u32 owner, u32 linkOffset, u32 type) {
    EntityEntry* entries = world->mEntries;
    EntityBase* e = entries[SlotOf(owner)].mEntity;
    (void)e->GetTypeId();
    u32 link = *AtOffset<u32>(e, linkOffset);
    if (link == kNullHandle || !(e = entries[SlotOf(link)].mEntity) || e->mHandle != link ||
        !IsAlive(e) || e->GetTypeId() != type)
        e = nullptr;  // cold
    return e;
}

// the second-level record behind a handle, null for the empty handle or when another record is in its place
inline u32* FindRecord(RecordTable* table, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    u32* r = table->mRecords[RecordSlotOf(handle)];
    if (r && *r == handle)
        return r;
    return nullptr;
}

inline u32* FindRecordRare(RecordTable* table, u32 handle) {
    u32* r;
    if (handle == kNullHandle || !(r = table->mRecords[RecordSlotOf(handle)]) || *r != handle)
        r = nullptr;  // cold
    return r;
}

// without the test for the empty handle
inline u32* FindUsedRecord(RecordTable* table, u32 handle) {
    u32* r = table->mRecords[RecordSlotOf(handle)];
    if (r && *r == handle)
        return r;
    return nullptr;
}

inline u32* FindUsedRecordRare(RecordTable* table, u32 handle) {
    u32* r = table->mRecords[RecordSlotOf(handle)];
    if (!r || *r != handle)
        r = nullptr;  // cold
    return r;
}

// The same lookups on the table itself, for functions that look up several handles: the address of the
// table is then computed once.
inline EntityBase* FindLiveEntityIn(EntityEntry* table, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* e = table[SlotOf(handle)].mEntity;
    if (e && e->mHandle == handle && IsAlive(e))
        return e;
    return nullptr;
}

inline EntityBase* FindLiveEntityRareIn(EntityEntry* table, u32 handle) {
    EntityBase* e;
    if (handle == kNullHandle || !(e = table[SlotOf(handle)].mEntity) || e->mHandle != handle || !IsAlive(e))
        e = nullptr;  // cold
    return e;
}

inline EntityBase* FindTypedEntityEvenIn(EntityEntry* table, u32 handle, u32 type) {
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* e = table[SlotOf(handle)].mEntity;
    if (e && e->mHandle == handle && IsAlive(e) && e->GetTypeId() == type)
        return e;
    return nullptr;
}

inline EntityBase* FindTypedEntityTwiceOnceIn(EntityEntry* table, u32 handle, u32 type) {
    EntityBase* e;
    if (handle == kNullHandle || !(e = table[SlotOf(handle)].mEntity) || e->mHandle != handle ||
        !IsAlive(e) || e->GetTypeId() != type || e->GetTypeId() != type)
        e = nullptr;  // cold
    return e;
}
