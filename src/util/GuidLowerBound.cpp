// lower_bound over a sorted array of Guids (lexicographic by fields). Names are guesses.
#include "util/Guid.h"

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

const Guid* GuidLowerBound(const Guid* first, const Guid* last, const Guid* key);  // 0x7100728050

// 0x7100728050
const Guid* GuidLowerBound(const Guid* first, const Guid* last, const Guid* key) {
    Guid k = *key;
    long bytes = (const char*)last - (const char*)first;
    if (bytes > 0) {
        unsigned long n = (unsigned long)bytes >> 4;
        do {
            unsigned long half = n >> 1;
            const Guid* mid = first + half;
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

static inline bool GuidLess2(const Guid& a, const Guid& b) {
    if (a.data1 != b.data1)
        return a.data1 < b.data1;
    if (a.data2 != b.data2)
        return a.data2 < b.data2;
    if (a.data3 != b.data3)
        return a.data3 < b.data3;
    for (int i = 0; i < 8; i++) {
        if (a.data4[i] < b.data4[i])
            return true;
        if (a.data4[i] > b.data4[i])
            return false;
    }
    return false;
}

const Guid* GuidFind(const Guid* first, const Guid* last, const Guid* key);  // 0x71000D97C0

// binary search, last when the key is missing
// M: branch structure of the byte compares differs (as in GuidLowerBound)
// 0x71000D97C0
const Guid* GuidFind(const Guid* first, const Guid* last, const Guid* key) {
    long bytes = (const char*)last - (const char*)first;
    if (bytes > 0) {
        Guid k = *key;
        unsigned long n = (unsigned long)bytes >> 4;
        do {
            unsigned long half = n >> 1;
            const Guid* mid = first + half;
            if (GuidLess2(*mid, k)) {
                first = mid + 1;
                n = n + ~half;
            } else {
                n = half;
            }
        } while ((long)n > 0);
    }
    if (first == last || GuidLess2(*key, *first))
        return last;
    return first;
}

const Guid* GuidFind5AE3B0(const Guid* first, const Guid* last, const Guid* key);  // 0x71005AE3B0

// the same as GuidFind with the key fields loaded once before the loop
// M: branch structure of the byte compares differs (as in GuidLowerBound)
// 0x71005AE3B0
const Guid* GuidFind5AE3B0(const Guid* first, const Guid* last, const Guid* key) {
    long bytes = (const char*)last - (const char*)first;
    if (bytes > 0) {
        Guid k = *key;
        unsigned long n = (unsigned long)bytes >> 4;
        do {
            unsigned long half = n >> 1;
            const Guid* mid = first + half;
            if (GuidLess2(*mid, k)) {
                first = mid + 1;
                n = n + ~half;
            } else {
                n = half;
            }
        } while ((long)n > 0);
    }
    if (first == last || GuidLess2(*key, *first))
        return last;
    return first;
}
