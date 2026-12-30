// What has happened to an entry of the map directory. See include/game/MapDirectory.h.
#include "game/MapDirectory.h"

// 0x710047D338
[[gnu::cold]] s32 MapDirectory::GetState(const EnumRef& entry) {
    const MapEntryStates& states = mStates;
    EnumRef* keys = states.mKeys;
    EnumRef* end = keys + states.mCount;
    EnumRef* key = LowerBoundProfiled(keys, end, &EnumRef::mId, entry.mId);  // inline LowerBoundProfiled
    if (end == key)
        return MapEntryStates::kReset;
    if (entry.mId < key->mId)
        return MapEntryStates::kReset;
    if (!states.mValues)  // cold
        return MapEntryStates::kReset;
    return states.mValues[key - keys];
}
