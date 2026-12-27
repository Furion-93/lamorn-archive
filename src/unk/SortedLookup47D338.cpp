// What has happened to an entry of the map directory. See include/game/MapDirectory.h.
#include "game/MapDirectory.h"

// M: the search of the original is written without branches
// 0x710047D338
s32 MapDirectory::GetState(const EnumRef& entry) {
    const MapEntryStates& states = mStates;
    EnumRef* key = LookUpSortedKey(states.mKeys, states.mCount, entry.mId);
    return key && states.mValues ? states.mValues[key - states.mKeys] : MapEntryStates::kReset;
}
