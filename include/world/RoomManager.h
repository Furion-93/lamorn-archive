#pragma once
// The rooms of a world: those that are in the game now, those that are being loaded and those that are being removed. A
// room is a ROOM asset. An entity with a RoomRef stands for a room that may be loaded, a RoomPortal is a place from
// which such a room can be reached or seen; both decide what is loaded. What a room says about itself is in the
// registry of rooms, res/TypeRegistry.h. That these are rooms is known from the script functions
// Target_IsInSameRoomAsTarget (it compares Room::mId) and from the function that stores the player's room in a saved
// game (0x710082AF84, it asks the registry for the name). All names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "util/SharedPtr.h"
#include "world/Room.h"

struct PositionSetOwner;  // world/PositionSet.h

struct RoomNode {
    RoomNode* mPrev;         // 0x00
    RoomNode* mNext;         // 0x08
    TSharedPtr<Room> mRoom;  // 0x10
};

struct RoomList {
    [[gnu::always_inline]] TSharedPtr<Room> FindInline(const RoomId* id) const {
        for (RoomNode* n = mBegin; n != mEnd; n = n->mNext) {
            Room* room = n->mRoom.mPtr;
            if (room->mAsset.lo == id->lo && room->mAsset.hi == id->hi)
                return n->mRoom;
        }
        return TSharedPtr<Room>();
    }

    RoomNode* mBegin;  // 0x00
    RoomNode* mEnd;    // 0x08, behind the last one
    u8 _10[0x538 - 0x10];
};
SIZE_ASSERT(RoomList, 0x538);

struct RoomManager {
    enum { kRunning = 0, kLoading = 1, kUnloading = 2, kNumLists = 3 };

    // any room with that number, empty when there is none
    TSharedPtr<Room> FindByNumber(const u32* id) const __asm__("_ZNK12IdItemGroups4FindEPKj");  // 0x71002E1498
    // the same by asset; the game has the function twice
    TSharedPtr<Room> Find(const RoomId& id) __asm__("_ZN16ResourceRegistry5FindBERK10ResourceId");  // 0x71001500A0
    TSharedPtr<Room> Find2(const RoomId& id) __asm__("_ZN16ResourceRegistry4FindERK10ResourceId");  // 0x7100232EC0
    // only a room that is running
    TSharedPtr<Room> FindRunning(const RoomId* id) const
        __asm__("_ZNK16SharedList43BB004FindEPK11Id16_43BB00");  // 0x710043BB00
    // asks for a room (it is loaded unless it is there) or says that it isn't needed any more
    u32 SetWanted(EntityWorld* world, const RoomId* id, u32 isWanted) __asm__("Fn_71007E9150");  // 0x71007E9150

    TSharedPtr<Room> mCurrent;  // 0x0000, the room the player is in
    u8 _0010[0x30 - 0x10];
    RoomList mLists[kNumLists];  // 0x0030
    u8 _0FD8[0x1068 - 0xFD8];
    s32 mPositionSetCount;             // 0x1068
    PositionSetOwner** mPositionSets;  // 0x1070, those of all rooms
};
OFFSET_ASSERT(RoomManager, mLists, 0x30);
OFFSET_ASSERT(RoomManager, mPositionSetCount, 0x1068);

[[gnu::always_inline]] static inline RoomManager* RoomsOf(EntityWorld* world) { return world->mRooms; }

// profile: _ZL8FindItemPK12IdItemGroupsj
[[gnu::always_inline]] static inline TSharedPtr<Room> FindRoomByNumber(const RoomManager* rooms, u32 id) {
    for (int list = 0; list < RoomManager::kNumLists; list++)
        for (RoomNode* n = rooms->mLists[list].mBegin; n != rooms->mLists[list].mEnd; n = n->mNext)
            if (n->mRoom.mPtr->mId == id)
                return n->mRoom;
    return TSharedPtr<Room>();
}

// the component of an entity that stands for a room (class kTypeRoomRef)
struct RoomRefProps {
    u64 mUnk00;
    RoomId mRoom;  // 0x08
};
struct RoomRef : EntityHead {
    static constexpr u32 kClass = kTypeRoomRef;

    // the handle of another RoomRef, whose room should be there before this one
    struct Neighbor {
        u8 _00[0x14];
        u32 mHandle;  // 0x14
    };

    // whether its room can be loaded (again): it isn't there, or it is on its way out
    bool IsRoomGone(EntityWorld* world) __asm__("_Z19ResourceReady821A70P10Self821A70P11World821A70");  // 0x7100821A70
    bool IsRoomMissing(EntityWorld* world)
        __asm__("_Z21ResourceMissingA6A28CP10SelfA6A28CP11WorldA6A28C");  // 0x7100A6A28C

    u8 _1D[0x30 - 0x1D];
    RoomRefProps* mProps;  // 0x30
    s32 mWantedCount;      // 0x38, by how many it is wanted
    u8 _3C[0x70 - 0x3C];
    s32 mNeighborCount;  // 0x70
    u8 _74[0xC0 - 0x74];
    Neighbor* mNeighbors;  // 0xC0
};
SIZE_ASSERT(RoomRef::Neighbor, 0x18);
OFFSET_ASSERT(RoomRef, mNeighbors, 0xC0);

// the component of a place that leads to another room (class kTypeRoomPortal)
struct RoomPortal : EntityHead {
    static constexpr u32 kClass = kTypeRoomPortal;

    struct Entity* mEntity;  // 0x20
    u8 _28[0x80 - 0x28];
    u32 mRoomRef;  // 0x80, handle of the RoomRef
    u8 _84[0xE0 - 0x84];
    struct PortalShape* mShape;  // 0xE0, may be null
    u8 _E8[0x15A - 0xE8];
    bool mIsNear;  // 0x15A, one of the nearest to the camera
    u8 _15B[5];
    s32 mWantedCount;  // 0x160
};
OFFSET_ASSERT(RoomPortal, mRoomRef, 0x80);
OFFSET_ASSERT(RoomPortal, mWantedCount, 0x160);
