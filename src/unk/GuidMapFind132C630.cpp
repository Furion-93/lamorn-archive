// Guid-keyed map lookup returning the value slot (16-byte values) or null: lower_bound with a copy of
// the key, then the field-wise compare against the key itself. Names are guesses.
#include "util/GuidMap.h"

struct GuidValue132C630 {
    u64 unk00;
    u64 unk08;
};

static inline bool GuidLess132C630(const Guid& a, const Guid& b) {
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

static inline Guid* LowerBound132C630(Guid* first, Guid* last, const Guid& k) {
    long bytes = (char*)last - (char*)first;
    if (bytes > 0) {
        unsigned long n = (unsigned long)bytes >> 4;
        do {
            unsigned long half = n >> 1;
            Guid* mid = first + half;
            if (GuidLess132C630(*mid, k)) {
                first = mid + 1;
                n = n + ~half;
            } else {
                n = half;
            }
        } while ((long)n > 0);
    }
    return first;
}

GuidValue132C630* FindGuidValue132C630(const GuidMap<GuidValue132C630>* map, const Guid& key);  // 0x710132C630

// 0x710132C630
GuidValue132C630* FindGuidValue132C630(const GuidMap<GuidValue132C630>* map, const Guid& key) {
    Guid* first = map->mKeys;
    Guid* last = first + map->mCount;
    Guid* it = LowerBound132C630(first, last, key);
    if (it != last && !GuidLess132C630(key, *it))
        return (GuidValue132C630*)((char*)map->mValues + ((char*)it - (char*)first));
    return nullptr;
}
