// Looks up a room by its asset among those that are running. Names are guesses.
#include "world/RoomManager.h"

// 0x710043BB00
TSharedPtr<Room> RoomManager::FindRunning(const RoomId* id) const {  // hot
    const RoomList& running = mLists[kRunning];
    for (RoomNode* n = running.mBegin; n != running.mEnd; n = n->mNext) {
        Room* room = n->mRoom.mPtr;
        if (room->mAsset.lo == id->lo) {
            if (room->mAsset.hi == id->hi)  // cold
                return n->mRoom;  // warm 50
        }
    }
    return TSharedPtr<Room>();  // warm
}
