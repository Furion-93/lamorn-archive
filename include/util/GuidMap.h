#pragma once
// Sorted Guid -> value map kept as parallel arrays (keys at +0x08, values at +0x18): binary search
// with a field-wise Guid compare. Names are guesses.
#include "util/Guid.h"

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

template <typename V>
struct GuidMap {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    Guid* mKeys;    // 0x08
    u8 unk10[8];
    V* mValues;     // 0x18

    // the value slot of key, or null
    [[gnu::always_inline]] const V* FindSlot(const Guid* key) const {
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
            return (const V*)((char*)mValues + ((char*)it - (char*)first));
        return nullptr;
    }

    // the value slot of key, or null; the value array is not checked
    [[gnu::always_inline]] V* FindSlotUnchecked(const Guid* key) const {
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
        if (it != last && !GuidLessInline(*key, *it))
            return (V*)((char*)mValues + ((char*)it - (char*)first));
        return nullptr;
    }
};
