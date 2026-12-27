// The smallest room that two rooms are both part of. Names are guesses.
#include "res/TypeRegistry.h"

// an id as it is returned, in two registers
struct RoomKeyValue {
    u64 lo, hi;
};

// the empty id when one of them is not known or they have nothing in common; `room` itself does not count, `other` does
// not either
RoomKeyValue FindCommonRoom(RoomRegistry* registry, const RoomKey* room, const RoomKey* other)
    __asm__("_Z16CommonBase74CBCCP18TypeRegistry74CBCCPK13GuidKey74CBCCS3_");

// 0x710074CBCC
RoomKeyValue FindCommonRoom(RoomRegistry* registry, const RoomKey* room, const RoomKey* other) {
    RoomInfo* a = registry->Find(room);
    RoomInfo* b = registry->Find(other);
    RoomKeyValue common = {0, 0};
    if (a && b) {
        RoomKey ancestor = a->mParent;
        while (ancestor.lo || ancestor.hi) {
            if (IsPartOf(registry, other, &ancestor)) {
                common = {ancestor.lo, ancestor.hi};
                break;
            }
            RoomInfo* info = registry->Find(&ancestor);
            if (!info)
                ancestor = {0, 0};  // cold
            else
                ancestor = info->mParent;
        }
    }
    return common;
}
