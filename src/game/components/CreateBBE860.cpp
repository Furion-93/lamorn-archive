// The component of an entity that stands for a room (type 83cc17aa, RoomRef in world/RoomManager.h). Names are
// guesses.
#include "game/ComponentParts.h"

extern const u8 kRoomRefComponentVtable[] __asm__("g_71017DA5F0");  // 0x71017DA5F0

struct alignas(64) RoomRefComponent : Component {
    explicit RoomRefComponent(ComponentCreateDesc* desc) : Component(desc, kRoomRefComponentVtable) {}

    s32 mWantedCount = 0;  // 0x38, by how many the room is wanted
    u32 mUnk3C = 0;        // 0x3C
    bool mUnk40 = false;   // 0x40
    bool mUnk41 = false;   // 0x41
    u8 _42[0x44 - 0x42];
    u32 mUnk44[5] = {};   // 0x44
    bool mUnk58 = false;  // 0x58
    u8 _59[0x60 - 0x59];
    u64 mUnk60[2] = {};      // 0x60
    s32 mNeighborCount = 0;  // 0x70
    bool mUnk74 = false;     // 0x74
    u8 _75[0x78 - 0x75];
    ComponentInlineArray<0x34> mNeighbors;  // 0x78, RoomRef reads the count at 0x70
    ComponentArray mUnkC8;                  // 0xC8
};
SIZE_ASSERT(RoomRefComponent, 0x100);

RoomRefComponent* CreateRoomRefComponent(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBE860P19ComponentCreateDesc");

// 0x7100BBE860
RoomRefComponent* CreateRoomRefComponent(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(RoomRefComponent))) RoomRefComponent(desc);  // count 100000 // inline ComponentAlloc
}
