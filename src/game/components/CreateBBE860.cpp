// Makes a RoomRef (RoomRef.h). Names are guesses.
#include "RoomRef.h"

extern const u8 kRoomRefVtable[] __asm__("g_71017DA5F0");  // 0x71017DA5F0

inline RoomRef::RoomRef(ComponentCreateDesc* desc) : Component(desc, kRoomRefVtable) {}

RoomRef* CreateRoomRef(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBE860P19ComponentCreateDesc");

// 0x7100BBE860
RoomRef* CreateRoomRef(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(RoomRef))) RoomRef(desc);  // count 100000 // inline ComponentAlloc
}
