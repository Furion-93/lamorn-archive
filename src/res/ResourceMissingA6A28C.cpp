// Whether the room of a RoomRef is not there at all, not even while it loads. Names are guesses.
#include "game/components/RoomRef.h"

// 0x7100A6A28C
bool RoomRef::IsRoomMissing(EntityWorld* world) {
    return RoomsOf(world)->Find(Props<RoomRefProps>()->mRoom).mPtr == nullptr;  // hot 100000  // inline ~TSharedPtr
}
