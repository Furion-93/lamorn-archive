#pragma once
// Parallel arrays (u32 keys and SboEE9D10 values) iterated together as one zip iterator
// (src/util/ZipSbo5CA964.cpp). Names are guesses.
#include "util/SboEE9D10.h"

struct ZipSbo {
    u32* key;
    SboEE9D10* value;
};

[[gnu::always_inline]] inline bool ZipEq(const ZipSbo& a, const ZipSbo& b) {
    return a.key == b.key || a.value == b.value;
}

// the value copied over another one (no self check)
[[gnu::always_inline]] inline void SboAssign(SboEE9D10* d, const SboEE9D10* s) {
    d->mPtr = s->mPtr;
    u64 a = s->mA, b = s->mB;
    d->mA = a;
    d->mB = b;
    d->mTag = s->mTag;
    if (d->mTag)
        d->mPtr = d;  // cold
}


inline void* operator new(size_t, void* p) noexcept { return p; }

// the value built in place: value-initialized, then copied
[[gnu::always_inline]] inline void SboConstruct(SboEE9D10* d, const SboEE9D10* s) {
    d->mPtr = nullptr;
    d->mA = 0;
    d->mB = 0;
    d->mTag = nullptr;
    SboAssign(d, s);
}

struct SboVec5CA964 {
    s32 mCount;        // 0x00
    s32 mCapacity;     // 0x04
    SboEE9D10* mData;  // 0x08
};

struct KeyVec5CA964 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08
};

// erase(first, last) where last is the end: the tail after last moved down
inline SboEE9D10* EraseSboTail(SboVec5CA964* v, SboEE9D10* first, SboEE9D10* last) {
    if (first == last)
        return first;
    s64 i = first - v->mData;  // cold
    SboEE9D10* d = v->mData + i;  // cold
    for (; last != v->mData + v->mCount; ++last, ++d, ++i)  // cold
        SboConstruct(d, last);  // cold
    v->mCount = i;  // cold
    return first;
}

inline u32* EraseKeysTail(KeyVec5CA964* v, u32* first, u32* last) {
    if (first == last)
        return first;
    s64 i = first - v->mData;  // cold
    for (; last != v->mData + v->mCount; ++last, ++i)  // cold
        v->mData[i] = *last;  // cold
    v->mCount = i;  // cold
    return first;
}
