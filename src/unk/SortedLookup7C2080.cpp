// Looks up an entry that can be announced. See include/game/MapDirectory.h.
#include "game/MapDirectory.h"

// M: the search of the original is written without branches
// 0x71007C2080
MapEntry* MapDirectory::FindEntry(const EnumRef& entry) {
    const MapEntryTable& entries = mEntries;
    EnumRef* key = LookUpSortedKey(entries.mKeys, entries.mCount, entry.mId);
    return key ? &entries.mValues[key - entries.mKeys] : nullptr;
}
