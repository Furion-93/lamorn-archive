#pragma once
// The component of an entity that stands for a room (kTypeRoomRef). Names are
// guesses.
#include "game/ComponentParts.h"
#include "game/ComponentTypes.h"
#include "world/RoomManager.h"

struct RoomRefProps {
    u64 mUnk00;
    RoomId mRoom;  // 0x08
};

struct alignas(64) RoomRef : Component {
    static constexpr u32 kClass = kTypeRoomRef;

    // the handle of another RoomRef, whose room should be there before this one
    struct Neighbor {
        u8 _00[0x14];
        u32 mHandle;  // 0x14
    };

    explicit RoomRef(ComponentCreateDesc* desc);
    ~RoomRef() __asm__("_ZN15ComponentC42E94D1Ev");  // 0x7100C42E94

    // whether its room can be loaded (again): it isn't there, or it is on its way out
    bool IsRoomGone(EntityWorld* world) __asm__("_Z19ResourceReady821A70P10Self821A70P11World821A70");  // 0x7100821A70
    bool IsRoomMissing(EntityWorld* world)
        __asm__("_Z21ResourceMissingA6A28CP10SelfA6A28CP11WorldA6A28C");  // 0x7100A6A28C

    s32 mWantedCount = 0;  // 0x38, by how many the room is wanted
    u32 mUnk3C = 0;        // 0x3C
    bool mUnk40 = false;   // 0x40
    bool mUnk41 = false;   // 0x41
    u8 _42[0x44 - 0x42];
    u32 mUnk44 = 0;       // 0x44
    PodArray mUnk48;      // 0x48
    bool mUnk58 = false;  // 0x58
    u8 _59[0x60 - 0x59];
    PodArray mUnk60;                                                      // 0x60
    ComponentTrackedArray<ComponentInlineItems<Neighbor, 2>> mNeighbors;  // 0x70
    u64 mUnkC8[2] = {};                                                   // 0xC8, the destructor leaves it alone
};
SIZE_ASSERT(RoomRef::Neighbor, 0x18);
SIZE_ASSERT(RoomRef, 0x100);
