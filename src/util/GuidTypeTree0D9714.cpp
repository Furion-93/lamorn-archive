// Which room is part of which, and what kind of room it is. See RoomRegistry in res/TypeRegistry.h. Names are guesses.
#include "res/TypeRegistry.h"

// M: the original keeps the found flag in w21 and ands it with the result after the join;
// disable_tail_calls keeps the recursion (clang otherwise turns it into a loop)
// 0x71000D9714
[[clang::disable_tail_calls]] bool IsPartOf(RoomRegistry* registry, const RoomKey* room,
                                                 const RoomKey* ancestor) {
    const Guid* found = GuidFind(registry->mKeys, registry->mKeys + registry->mCount, (const Guid*)room);
    bool isKnown = found != registry->mKeys + registry->mCount && registry->mRooms != nullptr;
    bool isPart = false;
    if (isKnown) {
        const RoomKey* parent = &registry->mRooms[found - registry->mKeys].mParent;
        isPart = IsSameRoom(parent, ancestor) || IsPartOf(registry, parent, ancestor);
    }
    return isKnown & isPart;
}

struct RoomQuery {
    // whether `room` is `ancestor` or part of it
    bool IsIn(const RoomKey* ancestor, const RoomKey* room)
        __asm__("_ZN15TypeQuery0D96D43IsAEPK13GuidKey0D9714S2_");  // 0x71000D96D4
};

// 0x71000D96D4
bool RoomQuery::IsIn(const RoomKey* ancestor, const RoomKey* room) {
    if (ancestor->lo == room->lo) {
        if (ancestor->hi == room->hi)  // warm 10
            return true;  // cold
    }
    return IsPartOf(gRoomRegistry, room, ancestor);
}

// 0x71002CA474
u32 RoomRegistry::GetKind(const RoomKey* room) {
    const Guid* found = GuidFind(mKeys, mKeys + mCount, (const Guid*)room);
    u32 kind;
    const Guid* end = mKeys + mCount;
    RoomInfo* rooms = mRooms;
    if (end == found || !rooms)
        kind = RoomInfo::kUnknown;  // cold
    else
        kind = rooms[found - mKeys].mKind;
    return kind;  // hot
}

// 0x710074CC90
RoomInfo* RoomRegistry::Find(const RoomKey* room) {
    const Guid* found = GuidFind(mKeys, mKeys + mCount, (const Guid*)room);
    const Guid* end = mKeys + mCount;
    RoomInfo* info = &mRooms[found - mKeys];
    return end == found ? nullptr : info;
}
