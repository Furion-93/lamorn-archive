// Looks up an entry that can be announced. See include/game/MapDirectory.h.
#include "game/MapDirectory.h"

// 0x71007C2080
[[gnu::cold]] MapEntry* MapDirectory::FindEntry(const EnumRef& entry) {
    const EnumTable<MapEntry>& entries = mEntries;
    EnumRef* keys = entries.mKeys;
    EnumRef* end = keys + entries.mCount;
    EnumRef* key = LowerBoundProfiled(keys, end, &EnumRef::mId, entry.mId);  // inline LowerBoundProfiled
    if (end == key)
        return nullptr;
    if (entry.mId < key->mId)
        return nullptr;
    return &entries.mValues[key - keys];  // cold
}
