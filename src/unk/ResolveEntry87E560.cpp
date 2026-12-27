// build-flags: -falign-loops=16
// The world a room belongs to. See RoomTable in include/game/GameSession.h.
#include "game/GameSession.h"

extern const RoomEntry kNoRoomEntry __asm__("g_71013C1A40");  // 0x71013C1A40, begins with the empty id

struct RoomsOfGame {
    // the entry of the world the room is in, kNoRoomEntry when it is not known
    const RoomEntry* FindWorld(const u64 (&room)[2]) const
        __asm__("_ZNK14Resolver87E5607ResolveERK9Key87E560");  // 0x710087E560

    RoomTable* mRooms;  // 0x00
};

// 0x710087E560
const RoomEntry* RoomsOfGame::FindWorld(const u64 (&room)[2]) const {
    RoomTable* rooms = mRooms;
    const RoomEntry* found = nullptr;
    const u64 id[2] = {room[0], room[1]};
    for (RoomEntry *it = rooms->mRooms, *end = it + rooms->mCount; it != end; ++it) {
        if (it->mId[0] == id[0] && it->mId[1] == id[1]) {
            if (it->mKind != RoomEntry::kWorld)
                return FindWorld(it->mParent);
            found = it;
            break;
        }
    }
    return found ? found : &kNoRoomEntry;
}
