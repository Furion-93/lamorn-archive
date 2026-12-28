// Guid-keyed map lookup returning the value slot (16-byte values) or null: lower_bound with a copy of
// the key, then the field-wise compare against the key itself. Names are guesses.
#include "util/GuidMap.h"

struct GuidValue {
    u64 unk00;
    u64 unk08;
};

static inline bool GuidLess(const Guid& a, const Guid& b) {
    if (a.data1 != b.data1)
        return a.data1 < b.data1;
    if (a.data2 != b.data2)
        return a.data2 < b.data2;
    if (a.data3 != b.data3)
        return a.data3 < b.data3;
    for (int i = 0; i < 8; i++)
        if (a.data4[i] != b.data4[i])
            return a.data4[i] < b.data4[i];
    return false;
}

static inline Guid* LowerBound(Guid* first, Guid* last, const Guid& k) {
    long bytes = (char*)last - (char*)first;
    if (bytes > 0) {
        unsigned long n = (unsigned long)bytes >> 4;
        do {
            unsigned long half = n >> 1;
            Guid* mid = first + half;
            if (GuidLess(*mid, k)) {
                first = mid + 1;
                n = n + ~half;
            } else {
                n = half;
            }
        } while ((long)n > 0);
    }
    return first;
}

GuidValue* FindGuidValue(const GuidMap<GuidValue>* map, const Guid& key)
    __asm__("_Z20FindGuidValue132C630PK7GuidMapI16GuidValue132C630ERK4Guid");  // 0x710132C630

// 0x710132C630
GuidValue* FindGuidValue(const GuidMap<GuidValue>* map, const Guid& key) {
    Guid* first = map->mKeys;
    Guid* last = first + map->mCount;
    Guid* it = LowerBound(first, last, key);
    if (it != last && !GuidLess(key, *it))
        return (GuidValue*)((char*)map->mValues + ((char*)it - (char*)first));
    return nullptr;
}
