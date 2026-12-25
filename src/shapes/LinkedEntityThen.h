#pragma once
// shape: 0x71001EC4B8
// member: void (u8* self, EntityWorld* world)
// refs: _ Get Then
// param Get: void* (EntityBase*)
// param Then: void (void*, EntityWorld*)
// keep: mismatch
//
// The entity whose handle self keeps at +0x18 (looked up alive in the world's entity table), turned
// into Get's result and handed to Then with the world. Names are guesses.
// Status M: the original computes the table address before loading the handle (scheduling only).
#include "game/EntityWorld.h"

struct EntityTable;
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70

template <void* (*Get)(EntityBase*), void (*Then)(void*, EntityWorld*)>
[[gnu::always_inline]] inline void LinkedEntityThen(u8* self, EntityWorld* world) {
    EntityTable* table = (EntityTable*)((u8*)world + 0x38);
    u32 handle = *(u32*)(self + 0x18);
    Then(Get(FindAliveEntity31DF70(table, handle)), world);
}
