// Lookups in lists for tools/equivtest/run.py: compiled as they are, and once per BAD with one mistake that shows
// only when the entry found is not the first one. Not game code.
#include "types.h"

#ifndef BAD
#define BAD 0
#endif
// the element type of a mistake: T, or the wrong W in the build BAD == n
template <int N, class T, class W>
struct Pick { using Type = T; };
template <class T, class W>
struct Pick<BAD, T, W> { using Type = W; };

struct V16 { u32 a; u32 b; u64 c; };
struct V12 { u32 a, b, c; };
struct Entry { u32 mKey; u32 mFlags; u64 mValue; };

extern "C" {

// SortedMapFind87321C (#1407): sorted keys, parallel values
struct Map1 { s32 mCount; u32* mKeys; u64 unk10; V16* mValues; };
void* SortedParallel(Map1* m, u32 key) {
    u32 *begin = m->mKeys, *end = begin + m->mCount, *it = begin;
    s64 len = m->mCount;
    while (len > 0) {
        s64 half = (u64)len >> 1;
        u32* mid = it + half;
        bool less = *mid < key;
        len = less ? len - half - 1 : half;
        it = less ? mid + 1 : it;
    }
    if (it != end && key < *it)
        it = end;
    return it == end ? nullptr : (Pick<1, V16, u32>::Type*)m->mValues + (it - begin);
}

// a constant key in an unsorted list (ParamSet), the value used afterwards
struct Map2 { u8 unk00[0xB0]; u32* mValues; u8 unkB8[0x30]; s32 mCount; u32* mKeys; };
u32 LinearConstant(const Map2* m, u8* table) {
    for (s32 i = 0; i < m->mCount; ++i)
        if (m->mKeys[i] == 0xE860F513) {
            u32 h = *(u32*)((Pick<2, u32, u64>::Type*)m->mValues + i);
            return h == ~0u ? 0 : *(u32*)(table + (h & 0xFF) * 16);
        }
    return 0;
}

// a range [begin, end) of structs, the index used for a second array
u64 RangeOfStructs(const Entry* begin, const Entry* end, u32 key, const V12* second) {
    for (const Entry* it = begin; it != end; ++it)
        if (it->mKey == key)
            return it->mValue + ((const Pick<3, V12, V16>::Type*)second)[it - begin].b;
    return 0;
}

// 64 bit keys, count in a register, a store through the found index
void SortedU64(u64* keys, u32 n, u64 key, V16* values, u32 v) {
    u32 lo = 0, hi = n;
    while (lo < hi) {
        u32 mid = (lo + hi) / 2;
        if (keys[mid] < key)
            lo = mid + 1;
        else
            hi = mid;
    }
    if (lo < n && keys[lo] == key)
        *(u32*)((Pick<4, V16, V12>::Type*)values + lo) = v;
}

// 16 bit keys, the found element goes to a callee
u32 Fn_7100200000(void*, u32);
u32 CalleeU16(u16* keys, s32 n, u16 key, V12* values) {
    for (s32 i = 0; i < n; ++i)
        if (keys[i] == key)
            return Fn_7100200000((Pick<5, V12, V16>::Type*)values + i, 3);
    return 7;
}

// the list behind two pointers, structs with the key inside
struct Holder { u64 unk00; struct Inner { u64 unk00; Entry* mBegin; Entry* mEnd; }* mInner; u8* mStates; };
bool Nested(const Holder* h, u32 key) {
    const Entry* begin = h->mInner->mBegin;
    const Entry* end = h->mInner->mEnd;
    for (const Entry* it = begin; it != end; ++it)
        if (it->mKey == key && it->mFlags != 0)
            return h->mStates[(it - begin) * (BAD == 6 ? 4 : 8) + 4] & 1;
    return false;
}

// not a list lookup with a mistake: the same code in every build, must stay without a difference
u32 SumTo(const u32* a, s32 n, u32 stop) {
    u32 s = 0;
    for (s32 i = 0; i < n && a[i] != stop; ++i)
        s += a[i];
    return s;
}
}
