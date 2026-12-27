// Looks up what has happened to an entry of the map directory. See include/game/MapDirectory.h.
#include "game/MapDirectory.h"

// m: block order only (the original puts the empty-map block after the returns and branches back).
// 0x710065DE2C
[[gnu::cold]] s32* MapEntryStates::Find(const EnumRef& entry) {
    EnumRef* key = LookUpSortedKey(mKeys, mCount, entry.mId);
    return key ? &mValues[key - mKeys] : nullptr;
}
