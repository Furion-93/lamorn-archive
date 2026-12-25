// Sorted Guid -> shared pointer map (parallel key and value arrays): lookup. Names are guesses.
#include "util/Guid.h"
#include "util/SharedPtr.h"

namespace {

[[gnu::always_inline]] inline bool GuidLessInline(const Guid& a, const Guid& b) {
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
    Guid* it = first;
    long bytes = (char*)last - (char*)first;
    if (bytes > 0) {
        unsigned long n = (unsigned long)bytes >> 4;
        do {
            unsigned long half = n >> 1;
            Guid* mid = it + half;
            if (GuidLessInline(*mid, *key)) {
                it = mid + 1;
                n = n + ~half;
            } else {
                n = half;
            }
        } while ((long)n > 0);
    }
    if (it != last && !GuidLessInline(*key, *it) && mValues)
        return *(TSharedPtr<void>*)((char*)mValues + ((char*)it - (char*)first));
    return TSharedPtr<void>();
}
