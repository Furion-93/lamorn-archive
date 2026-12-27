// build-flags: -falign-loops=16
// The room that a room is part of. Names are guesses.
#include "util/RefCounted.h"
#include "world/RoomManager.h"

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct FoundRoom {
    Room* mRoom;
    TRef<RefCounted> mOwner;
};

static inline FoundRoom FindRunningRoom(const RoomManager* rooms, const RoomId* id) {
    const RoomList& running = rooms->mLists[RoomManager::kRunning];
#pragma nounroll
    for (RoomNode* n = running.mBegin; n != running.mEnd; n = n->mNext) {
        Room* room = n->mRoom.mPtr;  // count 1000000
        if (room->mAsset.lo == id->lo && room->mAsset.hi == id->hi)
            return FoundRoom{room, TRef<RefCounted>(n->mRoom.mOwner)};  // count 1000
    }
    return FoundRoom{nullptr, TRef<RefCounted>(&gEmptyKeyedObject)};
}

// M: the original selects the id and loads gEmptyKeyedObject before the empty-list test and places the
// not-found block before the AddRef; the loop and the cold Destroy match
// 0x71008CBF80
Room* Room::FindParent(EntityWorld* world) {
    const RoomId* parent = GetParentId();                 // hot 100000
    return FindRunningRoom(RoomsOf(world), parent).mRoom;  // inline FindRunningRoom ~TRef
}
