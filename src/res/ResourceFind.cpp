// Looks up a room by its asset: among those that are running, then those being loaded, then those being removed. The
// result is empty when it is none of them. The original has the function twice. Names are guesses.
#include "world/RoomManager.h"

[[gnu::always_inline]] static inline TSharedPtr<Room> FindIn(const RoomList& list, const RoomId& id) {
    for (RoomNode* n = list.mBegin; n != list.mEnd; n = n->mNext) {
        if (n->mRoom->mAsset == id)
            return n->mRoom;
    }
    return TSharedPtr<Room>();
}

[[gnu::always_inline]] static inline TSharedPtr<Room> FindInAll(RoomManager* rooms, const RoomId& id) {
    TSharedPtr<Room> room = FindIn(rooms->mLists[RoomManager::kRunning], id);
    if (!room.mPtr) {
        room = FindIn(rooms->mLists[RoomManager::kLoading], id);
        if (!room.mPtr)
            room = FindIn(rooms->mLists[RoomManager::kUnloading], id);
    }
    return room;
}

// 0x7100232EC0
TSharedPtr<Room> RoomManager::Find2(const RoomId& id) {
    return FindInAll(this, id);
}

// 0x71001500A0
TSharedPtr<Room> RoomManager::Find(const RoomId& id) {
    return FindInAll(this, id);
}
