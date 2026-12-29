#pragma once
// The registry of all rooms (ROOM assets, the worlds too), sorted by the id of the asset: what kind of room it is, the
// module it belongs to and the room it is part of. That these are rooms is known from its users: they look up the room
// a RoomRef stands for and ask it for the name of the player's room when that is stored in a saved game (0x710082AF84).
// See world/RoomManager.h for the rooms that are loaded. Names are guesses.
#include "util/Guid.h"

const Guid* GuidFind(const Guid* first, const Guid* last, const Guid* key);  // 0x71000D97C0

// the id of a room, as it lies in the registry
struct RoomKey {
    u64 lo, hi;
} __attribute__((packed, aligned(4)));

static inline bool IsSameRoom(const RoomKey* a, const RoomKey* b) { return a->lo == b->lo && a->hi == b->hi; }

struct RoomInfo {
    enum Kind : u32 {
        kMovie = 5,           // a level that is only a movie
        kUnknown = 0xFFFFFFFF,
    };

    u32 mUnk00;
    u32 mKind;        // 0x04
    s32 mTag;         // 0x08, of the module that knows the room, see main/Module.h
    RoomKey mParent;  // 0x0C, the room it is part of, empty for a world
    u8 unk1C[0x100 - 0x1C];
};

struct RoomRegistry {
    // a RoomInfo::Kind
    u32 GetKind(const RoomKey* room) __asm__("_Z12TypeId2CA474P18TypeRegistry0D9714PK13GuidKey0D9714");  // 0x71002CA474
    // 0x710074CC90, null when it is not known
    RoomInfo* Find(const RoomKey* room) __asm__("_Z14FindType74CC90P18TypeRegistry0D9714PK13GuidKey0D9714");

    u8 unk00[0x38];  // begins with the names of the assets
    s32 mCount;      // 0x38
    Guid* mKeys;     // 0x40
    u8 unk48[8];
    RoomInfo* mRooms;  // 0x50, parallel to mKeys
};

// 0x7101874DF8, the same global as gAppResUnk18 (src/res/AppResourcesCtor.cpp)
extern RoomRegistry* gRoomRegistry __asm__("gAppResUnk18");

// whether `room` is part of `ancestor`, directly or through other rooms
bool IsPartOf(RoomRegistry* registry, const RoomKey* room, const RoomKey* ancestor)
    __asm__("_Z15IsDerived0D9714P18TypeRegistry0D9714PK13GuidKey0D9714S3_");  // 0x71000D9714
