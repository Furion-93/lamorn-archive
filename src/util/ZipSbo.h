#pragma once
// Parallel arrays (u32 keys and Sbo values) iterated together as one zip iterator
// (src/util/ZipSbo5CA964.cpp). Names are guesses.
#include "util/HeapArray.h"
#include "util/PlacementNew.h"
#include "util/SboEE9D10.h"

struct ZipSbo {
    u32* key;
    Sbo* value;
};

[[gnu::always_inline]] inline bool ZipEq(const ZipSbo& a, const ZipSbo& b) {
    return a.key == b.key || a.value == b.value;
}

// the value copied over another one (no self check)
[[gnu::always_inline]] inline void SboAssign(Sbo* d, const Sbo* s) {
    d->mPtr = s->mPtr;
    u64 a = s->mA, b = s->mB;
    d->mA = a;
    d->mB = b;
    d->mTag = s->mTag;
    if (d->mTag)
        d->mPtr = d;  // cold
}

// the value built in place: value-initialized, then copied
[[gnu::always_inline]] inline void SboConstruct(Sbo* d, const Sbo* s) {
    d->mPtr = nullptr;
    d->mA = 0;
    d->mB = 0;
    d->mTag = nullptr;
    SboAssign(d, s);
}

struct SboVec5CA964 : HeapArray<Sbo> {};

struct KeyVec : HeapArray<u32> {};

// erase(first, last) where last is the end: the tail after last moved down
inline Sbo* EraseSboTail(SboVec5CA964* v, Sbo* first, Sbo* last) {
    if (first == last)
        return first;
    s64 i = first - v->mData;  // cold
    Sbo* d = v->mData + i;  // cold
    for (; last != v->mData + v->mCount; ++last, ++d, ++i)  // cold
        SboConstruct(d, last);  // cold
    v->mCount = i;  // cold
    return first;
}

inline u32* EraseKeysTail(KeyVec* v, u32* first, u32* last) {
    if (first == last)
        return first;
    s64 i = first - v->mData;  // cold
    for (; last != v->mData + v->mCount; ++last, ++i)  // cold
        v->mData[i] = *last;  // cold
    v->mCount = i;  // cold
    return first;
}
