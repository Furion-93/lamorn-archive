#pragma once
// shape: 0x7100B151E8 args: 0x104, 0xA1C91362
// shape: 0x710093F10C args: 0x134, 0x931B692F
// shape: 0x710135FAB0 args: 0xEC, 0x8FD0BA5E
// shape: 0x7100F6BAFC args: 0xA4, 0xC8308724
// shape: 0x7100F62700 args: 0xE0, 0x228A335D
// shape: 0x7100BFD77C args: 0xEC, 0x5453C979
// shape: 0x7100A83814 args: 0xEC, 0xCEA32A41
// member: void (void* self, ObjectTable* table)
// refs: Fn
// param Fn: void (WorldObject*, ObjectTable*)
// profile: hot
//
// Looks up the object of the handle at self + Offset and, when it is alive and reports type hash
// Hash, passes it on to Fn together with the table. Names are guesses.
#include "world/ObjectTable.h"

template <void (*Fn)(WorldObject*, ObjectTable*), u32 Offset, u32 Hash>
[[gnu::always_inline]] inline void ForwardLinkedObject(void* self, ObjectTable* table) {
    u32 handle = *(u32*)((u8*)self + Offset);
    if (handle == 0xFFFFFFFF)
        return;  // cold
    WorldObject* obj = table->mSlots[handle & 0x1FFFF].mObject;
    if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2)
        return;  // cold
    if (obj->GetTypeHash() != Hash)
        return;  // cold
    Fn(obj, table);
}
