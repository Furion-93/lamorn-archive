// Whether all rooms that are named as neighbors of a room are there: running, or loaded so far that the rest doesn't
// need them. What is a neighbor is said by the RoomRef for the room, which is in the room it is part of. Names are
// guesses.
#include "game/ComponentState.h"
#include "game/EntityWorld.h"
#include "world/RoomManager.h"

// the RoomRef for a room, in `parent` or, when it has none, in the rooms that one is part of
RoomRef* FindRoomRef(EntityWorld* world, const RoomId* id, Room* parent) __asm__("Fn_71002AD0E0");  // 0x71002AD0E0

static inline TSharedPtr<Room> FindRunningOrLoading(const RoomManager* rooms, const RoomId* id) {
    TSharedPtr<Room> r = rooms->mLists[RoomManager::kRunning].FindInline(id);
    if (r.mPtr)
        return static_cast<TSharedPtr<Room>&&>(r);
    return rooms->mLists[RoomManager::kLoading].FindInline(id);
}

static inline EntityBase* FindLive(EntityWorld* world, u32 handle, u32 type) {
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    if (!e || e->mHandle != handle || !IsAlive(e) || e->GetTypeId() != type)
        return nullptr;
    return e;
}

// M: equiv on 12 hand-made states (tools/synth/AllReady43B808.py, --real --no-step-in --max-insns 200000):
// no difference at 91 % / 91 %; a wrong step, class, id compare or result is caught.
// 0x710043B808
bool Room::AreNeighborsReady(EntityWorld* world) {
    RoomManager* rooms = RoomsOf(world);
    TSharedPtr<Room> parent = rooms->FindRunning(GetParentId());
    RoomRef* self = FindRoomRef(world, &mAsset, parent.mPtr);
    if (!self)
        return true;
    for (RoomRef::Neighbor *n = self->mNeighbors, *end = n + self->mNeighborCount; n != end; ++n) {
        RoomRef* ref = (RoomRef*)FindLive(world, n->mHandle, RoomRef::kClass);
        if (!ref || !IsActiveState(ref->mFlags))
            continue;
        TSharedPtr<Room> r = FindRunningOrLoading(rooms, &ref->mProps->mRoom);
        Room* room = r.mPtr;
        if (!room)
            return false;
        if (room->mState != kRunning) {
            RoomLoader* loader = room->mLoader;
            if (!loader || loader->mStep < RoomLoader::kPrepared)
                return false;
        }
    }
    return true;
}
