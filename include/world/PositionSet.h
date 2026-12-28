#pragma once
// The positions that the enemies of a room can take, for example behind cover: every set belongs to a room, the room
// manager (world/RoomManager.h) knows all of them. A PositionSetOwner is the navigation mesh of the room (NavMesh in
// world/NavMesh.h), and mKey is the id of the mesh. Names are guesses.
#include "types.h"

struct Position {
    u32 mKey;  // 0x00
    u8 mUnk04[0x10 - 0x04];
    u32 mHandle;  // 0x10, of the entity that has taken it
    u8 mUnk14[0x4A - 0x14];
    u8 mIsBlocked;  // 0x4A
    u8 mUnk4B[2];
    u8 mIsTaken;  // 0x4D
    u8 mUnk4E[0x88 - 0x4E];
};
static_assert(sizeof(Position) == 0x88);

typedef Position* PositionPtr __attribute__((aligned(4)));

struct PositionSet {
    u32 mKey;  // 0x00
    u8 mUnk04[0x0C - 0x04];
    s32 mPositionCount;  // 0x0C
    u32 mUnk10;
    PositionPtr mPositions;  // 0x14
};

struct PositionSetOwner {
    void RemovePosition(u32 key) __asm__("_Z17EraseRecord506F94P17RecordOwner506F94j");  // 0x7100506F94

    u8 mUnk00[0x23624];
    PositionSet mSet;  // 0x23624
};
OFFSET_ASSERT(PositionSetOwner, mSet, 0x23624);
