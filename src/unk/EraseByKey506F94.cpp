// Takes the position with that key out of a set of positions; the later ones move up. Names are guesses.
#include "world/PositionSet.h"

struct PositionList {
    s32 mCount;
    Position* mData;
};

// M: the original addresses the array through one base register and strength-reduces the copy loop
// into a byte offset
// 0x7100506F94
void PositionSetOwner::RemovePosition(u32 key) {
    PositionList& positions = *(PositionList*)&mSet.mPositionCount;
    if (positions.mCount == 0)
        return;
    Position* data = positions.mData;
    Position* end = data + positions.mCount;
    Position* it = data;
    for (; it != end; ++it)
        if (it->mKey == key)
            break;
    if (it == end)
        return;
    s64 i = ((u8*)it - (u8*)data) / (s64)sizeof(Position);
    for (Position* src = it + 1; src != positions.mData + positions.mCount; ++src)
        data[i++] = *src;
    positions.mCount = i;
}
