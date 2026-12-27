// Looks up a room by its number, whether it is running, being loaded or being removed. Names are guesses.
#include "world/RoomManager.h"

// m: register allocation
// 0x71002E1498
TSharedPtr<Room> RoomManager::FindByNumber(const u32* id) const {
    for (int list = 0; list < kNumLists; list++) {
        for (RoomNode* n = mLists[list].mBegin; n != mLists[list].mEnd; n = n->mNext) {
            if (n->mRoom.mPtr->mId == *id)
                return n->mRoom;
        }
    }
    return TSharedPtr<Room>();
}
