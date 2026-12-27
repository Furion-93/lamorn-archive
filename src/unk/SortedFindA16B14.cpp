// What is chosen for an enum value. See ItemCounts in include/game/MapDirectory.h.
#include "game/MapDirectory.h"

extern const ItemCounts::Choice kNoChoice __asm__("g_71013CB294");  // 0x71013CB294, begins with the empty reference

// M: the search of the original is written without branches
// 0x7100A16B14
const ItemCounts::Choice* ItemCounts::GetChoice(const EnumRef& key) const {
    const Choice* found = FindChoice(key);
    return found ? found : &kNoChoice;
}
