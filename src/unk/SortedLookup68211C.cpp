// How many the player has collected of something. See ItemCounts in include/game/MapDirectory.h.
#include "game/MapDirectory.h"

// M: the search of the original is written without branches
// 0x710068211C
u32 ItemCounts::Get(const EnumRef& item) const {
    return GetInline(item);
}
