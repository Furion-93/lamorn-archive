// Sorted Guid -> shared pointer map (parallel key and value arrays): lookup. Names are guesses.
#include "util/Guid.h"
#include "util/GuidMap.h"
#include "util/SharedPtr.h"
#include "util/SortedSearch.h"

namespace {

}  // namespace

struct GuidSharedMap {
    s32 mCount;                  // 0x00
    s32 mCapacity;               // 0x04
    Guid* mKeys;                 // 0x08
    u8 unk10[8];
    TSharedPtr<void>* mValues;   // 0x18

    TSharedPtr<void> Find(const Guid* key) const;  // 0x710010D750
};

// 0x710010D750
TSharedPtr<void> GuidSharedMap::Find(const Guid* key) const {
    Guid* first = mKeys;
    Guid* last = mKeys + mCount;
    Guid* it = LowerBoundIf(first, last, [&](const Guid& guid) { return GuidLessInline(guid, *key); });
    if (it != last && !GuidLessInline(*key, *it) && mValues)
        return *(TSharedPtr<void>*)((char*)mValues + ((char*)it - (char*)first));
    return TSharedPtr<void>();
}
