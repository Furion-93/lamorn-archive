// Algorithms over parallel arrays (u32 keys and SboEE9D10 values) iterated together as one zip iterator,
// the helpers of the sorted key/value set update at 0x71005CA964: erase on the value vector, unique
// by key and an unstable remove_if (the removed entries are replaced by the last ones). Two zip
// iterators are equal when either of their pointers is. Names are guesses.
#include "util/ZipSbo.h"

SboEE9D10* EraseSbo(SboVec5CA964* v, SboEE9D10* first, SboEE9D10* last)
    __asm__("_Z14EraseSbo5CBD40P12SboVec5CA964P9SboEE9D10S2_");  // 0x71005CBD40
ZipSbo UniqueZip(ZipSbo first, ZipSbo last) __asm__("_Z15UniqueZip5CBEE06ZipSboS_");  // 0x71005CBEE0

// the predicate: whether the entry's key is in a sorted key range (out of line)
struct KeyLess {
    u8 mUnused;
};
struct ZipContainsPred {
    ZipSbo* first;
    ZipSbo* last;
    KeyLess* comp;
};
bool ZipContainsCall(const ZipContainsPred* pred, const ZipSbo* entry) __asm__("Fn_7100EE9D88");  // 0x7100EE9D88

ZipSbo RemoveIfZip5CC120(const ZipSbo* first, const ZipSbo* last, const ZipContainsPred* pred);  // 0x71005CC120

// m: same code, early return placed after the loop instead of before it
// 0x71005CBD40
SboEE9D10* EraseSbo(SboVec5CA964* v, SboEE9D10* first, SboEE9D10* last) {
    if (first == last)
        return first;
    s64 i = first - v->mData;
    SboEE9D10* d = v->mData + i;
    for (; last != v->mData + v->mCount; ++last, ++d, ++i)
        SboConstruct(d, last);
    v->mCount = i;
    return first;
}

// M: equiv EQUAL (100 % covered); loop induction (LSR) and register choice differ, same size
// 0x71005CBEE0
ZipSbo UniqueZip(ZipSbo first, ZipSbo last) {  // hot
    if (ZipEq(first, last))
        return last;
    ZipSbo result = first;
#pragma nounroll
    for (;;) {
        first = {first.key + 1, first.value + 1};
        if (ZipEq(first, last))
            break;
        if (*first.key != *result.key) {
            result = {result.key + 1, result.value + 1};
            if (!ZipEq(result, first)) {
                *result.key = *first.key;
                SboAssign(result.value, first.value);
            }
        }
    }
    return {result.key + 1, result.value + 1};
}

// 0x71005CC120
[[gnu::cold]] ZipSbo RemoveIfZip5CC120(const ZipSbo* firstp, const ZipSbo* lastp, const ZipContainsPred* pred) {  // hot
    ZipSbo last = *lastp;
    ZipSbo first = *firstp;
    if (ZipEq(first, last))
        return last;
    do {
        ZipSbo cur = first;
        if (ZipContainsCall(pred, &cur)) {  // count 2000
            last = {last.key - 1, last.value - 1};  // count 1000
            if (!ZipEq(first, last)) {  // count 1000
                *first.key = *last.key;  // count 1000
                SboAssign(first.value, last.value);  // count 1000
            }
        } else {  // count 1000
            first = {first.key + 1, first.value + 1};  // count 1000
        }
    } while (!ZipEq(first, last));  // count 2000
    return last;
}

// --- quicksort by key (median of three, Hoare partition), insertion sort for up to 20 entries
struct KeyedSbo {
    u32 key;
    SboEE9D10 value;  // 0x08

    KeyedSbo(u32 k, const SboEE9D10& v) : key(k), value(v) {}
};

void SortZip(u32* first, SboEE9D10* firstV, u32* last, SboEE9D10* lastV)
    __asm__("_Z13SortZip5CACA0PjP9SboEE9D10S_S1_");  // 0x71005CACA0

// M (equiv EQUAL, 99 % / 100 %, breaks caught): 0x3C8 vs 0x3DC bytes; insertion-sort move and median-of-three rotate are shaped differently, block order differs
// 0x71005CACA0
[[gnu::cold]] void SortZip(u32* first, SboEE9D10* firstV, u32* last, SboEE9D10* lastV) {
    s64 n = last - first;
    if (n < 2)
        return;
    if (n <= 20) {
        SboEE9D10* iv = firstV + 1;
        for (u32* i = first + 1; i < last; ++i, ++iv) {
            KeyedSbo t(*i, *iv);
            u32* j = i;
            SboEE9D10* jv = iv;
            for (; j > first && t.key < j[-1]; --j, --jv) {
                *j = j[-1];
                SboAssign(jv, jv - 1);
            }
            *j = t.key;
            *jv = t.value;
        }
        return;
    }
    s64 half = (u64)n >> 1;
    u32* mid = first + half;
    SboEE9D10* midV = firstV + half;
    if (*mid < *first) {
        u32 k = *first;
        *first = *mid;
        *mid = k;
        SboEE9D10 t(*firstV);
        *firstV = *midV;
        *midV = t;
    }
    if (last[-1] < *mid) {
        KeyedSbo t(last[-1], lastV[-1]);
        last[-1] = *mid;
        lastV[-1] = *midV;
        if (t.key < *first) {
            *mid = *first;
            *midV = *firstV;
            *first = t.key;
            *firstV = t.value;
        } else {
            *mid = t.key;
            *midV = t.value;
        }
    }
    KeyedSbo pivot(*mid, *midV);
    u32* i = first;
    SboEE9D10* iv = firstV;
    u32* j = last - 1;
    SboEE9D10* jv = lastV - 1;
    for (;;) {
        do {
            ++i;
            ++iv;
        } while (*i < pivot.key);
        do {
            --j;
            --jv;
        } while (pivot.key < *j);
        if (i >= j)
            break;
        u32 k = *i;
        *i = *j;
        *j = k;
        SboEE9D10 t(*iv);
        *iv = *jv;
        *jv = t;
    }
    SortZip(first, firstV, i, iv);
    SortZip(i, iv, last, lastV);
}

void MergeNoBufEE9D10(u32* first, SboEE9D10* firstVal, u32* middle, SboEE9D10* middleVal, u32* last,
                      SboEE9D10* lastVal, s64 len1, s64 len2, KeyLess comp)
    __asm__("_Z16MergeNoBufEE9D10PjP9SboEE9D10S_S1_S_S1_ll13KeyLessEE9D10");  // 0x71005CC390

// keys and values appended unsorted after a sorted prefix of mSorted entries
struct SortedZipSet {
    KeyVec5CA964 mKeys;    // 0x00
    SboVec5CA964 mValues;  // 0x10
    u64 m20;               // 0x20
    s64 mSorted;           // 0x28
};

void SortZipSet(SortedZipSet* set) __asm__("_Z16SortZipSet5CA964P18SortedZipSet5CA964");  // 0x71005CA964

// M: same size; the two "tail already empty" checks of path 1 become cset/tbz, registers and the
// order of path 2 differ; the out-of-line calls of path 2 need [[clang::noinline]]
// 0x71005CA964
void SortZipSet(SortedZipSet* set) {  // hot
    s64 n = set->mKeys.mCount;
    if (n == 0 || set->mSorted == n)
        return;
    u32* keys = set->mKeys.mData;
    if (set->mSorted == 0) {
        ZipSbo begin = {keys, set->mValues.mData};
        ZipSbo end = {keys + n, set->mValues.mData + set->mValues.mCount};
        SortZip(begin.key, begin.value, end.key, end.value);
        ZipSbo newEnd = UniqueZip(begin, end);
        s64 count = newEnd.key - begin.key;
        EraseKeysTail(&set->mKeys, begin.key + count, end.key);
        EraseSboTail(&set->mValues, begin.value + count, end.value);
        set->mSorted = count;
    } else {  // cold
        ZipSbo begin = {keys, set->mValues.mData};  // cold
        ZipSbo mid = {begin.key + set->mSorted, begin.value + set->mSorted};  // cold
        ZipSbo end = {keys + n, set->mValues.mData + set->mValues.mCount};  // cold
        KeyLess comp;  // cold
        ZipContainsPred pred = {&begin, &mid, &comp};  // cold
        ZipSbo newEnd;  // cold
        [[clang::noinline]] newEnd = RemoveIfZip5CC120(&mid, &end, &pred);  // cold
        SortZip(mid.key, mid.value, newEnd.key, newEnd.value);  // cold
        [[clang::noinline]] newEnd = UniqueZip(mid, newEnd);  // cold
        MergeNoBufEE9D10(begin.key, begin.value, mid.key, mid.value, newEnd.key, newEnd.value, mid.key - begin.key,  // cold
                         newEnd.key - mid.key, comp);  // cold
        s64 count = newEnd.key - begin.key;  // cold
        EraseKeysTail(&set->mKeys, begin.key + count, end.key);  // cold
        [[clang::noinline]] EraseSbo(&set->mValues, begin.value + count, end.value);  // cold
        set->mSorted = count;  // cold
    }
}

bool ZipContainsCall5CC1F0(const ZipContainsPred* pred, const ZipSbo* entry) __asm__("Fn_7100EE9F88");  // 0x7100EE9F88
ZipSbo RemoveIfZip5CC1F0(const ZipSbo* first, const ZipSbo* last, const ZipContainsPred* pred)
    __asm__("_Z10Init5CC1F0P9Obj5CC1F0Phmf");
// 0x71005CC1F0
[[gnu::cold]] ZipSbo RemoveIfZip5CC1F0(const ZipSbo* firstp, const ZipSbo* lastp, const ZipContainsPred* pred) {  // hot
    ZipSbo last = *lastp;
    ZipSbo first = *firstp;
    if (ZipEq(first, last))
        return last;
    do {
        ZipSbo cur = first;
        if (ZipContainsCall5CC1F0(pred, &cur)) {  // count 2000
            last = {last.key - 1, last.value - 1};  // count 1000
            if (!ZipEq(first, last)) {  // count 1000
                *first.key = *last.key;  // count 1000
                SboAssign(first.value, last.value);  // count 1000
            }
        } else {  // count 1000
            first = {first.key + 1, first.value + 1};  // count 1000
        }
    } while (!ZipEq(first, last));  // count 2000
    return last;
}

bool ZipContainsCall5CC2C0(const ZipContainsPred* pred, const ZipSbo* entry) __asm__("Fn_7100EEA188");  // 0x7100EEA188
ZipSbo RemoveIfZip5CC2C0(const ZipSbo* first, const ZipSbo* last, const ZipContainsPred* pred)
    __asm__("_Z10Init5CC2C0P9Obj5CC2C0Phmf");
// 0x71005CC2C0
[[gnu::cold]] ZipSbo RemoveIfZip5CC2C0(const ZipSbo* firstp, const ZipSbo* lastp, const ZipContainsPred* pred) {  // hot
    ZipSbo last = *lastp;
    ZipSbo first = *firstp;
    if (ZipEq(first, last))
        return last;
    do {
        ZipSbo cur = first;
        if (ZipContainsCall5CC2C0(pred, &cur)) {  // count 2000
            last = {last.key - 1, last.value - 1};  // count 1000
            if (!ZipEq(first, last)) {  // count 1000
                *first.key = *last.key;  // count 1000
                SboAssign(first.value, last.value);  // count 1000
            }
        } else {  // count 1000
            first = {first.key + 1, first.value + 1};  // count 1000
        }
    } while (!ZipEq(first, last));  // count 2000
    return last;
}
