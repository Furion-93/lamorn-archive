// Guid-keyed map lookup returning the value slot (16-byte values) or null: lower_bound with a copy of
// the key, then the field-wise compare against the key itself. Names are guesses.
#include "util/GuidMap.h"
#include "util/SortedSearch.h"

struct GuidValue {
    u64 unk00;
    u64 unk08;
};

GuidValue* FindGuidValue(const GuidMap<GuidValue>* map, const Guid& key)
    __asm__("_Z20FindGuidValue132C630PK7GuidMapI16GuidValue132C630ERK4Guid");  // 0x710132C630

// 0x710132C630
GuidValue* FindGuidValue(const GuidMap<GuidValue>* map, const Guid& key) {
    Guid* first = map->mKeys;
    Guid* last = first + map->mCount;
    Guid* it = LowerBoundIf(first, last, [&](const Guid& guid) { return GuidLessInline(guid, key); });
    if (it != last && !GuidLessInline(key, *it))
        return (GuidValue*)((char*)map->mValues + ((char*)it - (char*)first));
    return nullptr;
}
