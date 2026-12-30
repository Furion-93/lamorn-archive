// Looks up what has happened to an entry of the map directory. See include/game/MapDirectory.h.
#include "game/MapDirectory.h"

// 0x710065DE2C
[[gnu::cold]] s32* MapEntryStates::Find(const EnumRef& entry) {
    EnumRef* end = mKeys + mCount;
    EnumRef* key = LowerBoundProfiled(mKeys, end, &EnumRef::mId, entry.mId);  // inline LowerBoundProfiled
    if (end == key)
        return nullptr;
    if (entry.mId < key->mId)
        return nullptr;
    return &mValues[key - mKeys];  // cold
}
