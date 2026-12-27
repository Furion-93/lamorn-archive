// Whether a room is out of the game or about to be; then an entity that wants it asks for it again. Names are guesses.
#include "world/RoomManager.h"

// 0x7100821A70
bool RoomRef::IsRoomGone(EntityWorld* world) {  // hot 100000
    TSharedPtr<Room> room = RoomsOf(world)->Find(mProps->mRoom);
    return room.mPtr ? room.mPtr->IsUnloading() : true;
}  // inline ~TSharedPtr
