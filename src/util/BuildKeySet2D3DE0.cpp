// Fills a sorted key/value set (u32 keys and 8-byte values in parallel arrays, appended unsorted after a
// sorted prefix) with 165 fixed FourCCs and the FourCCs named by the strings of seven element arrays
// (the last one with two strings per element), then sorts it the way SortZipSet5CA964 does
// (src/util/ZipSbo5CA964.cpp): sort + unique when nothing is sorted yet, else remove the keys that are
// already there, sort and unique the rest and merge it in. Names are guesses.
// Status M: REAL-EQUAL, 94 % / 95 %, 96 hand-made states, 22 of 24 mutants differ; the other 2 change the value
// given to the insert, a stack argument (weak notes).
//   tools/synthsnap.py 0x71002D3DE0 tools/synth/BuildKeySet2D3DE0.py
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_POINTEE_AT=0x7100F89510=0x10 tools/equiv.py 0x71002D3DE0 --real --no-step-in
//     --max-insns 100000 --max-calls 1000
//     --native 0x710029F3B0,0x71002D4A00,0x71002D4950,0x71002D4AB0,0x7100F894F0,0x7100F89590
#include "types.h"
#include "util/Heap.h"
#include "util/NameFourCC.h"

void Free(void* ptr);
void* operator new[](size_t size, const char* tag, void* heap);

struct KeyLess {
    u8 mUnused;
    bool operator()(u32 a, u32 b) const { return a < b; }
};

struct Zip {
    u32* key;
    u64* value;
};

[[gnu::always_inline]] inline bool ZipEq(const Zip& a, const Zip& b) {
    return a.key == b.key || a.value == b.value;
}

struct ZipContainsPred {
    Zip* first;
    Zip* last;
    KeyLess* comp;
};

void SortZip(u32* first, u64* firstV, u32* last, u64* lastV) __asm__("_Z10Init29F3B0P9Obj29F3B0mPhS1_f");
Zip RemoveIfZip(const Zip* first, const Zip* last, const ZipContainsPred* pred) __asm__(
    "_Z10Init2D4A00P9Obj2D4A00Phmf");
Zip UniqueZip(Zip first, Zip last) __asm__("_Z10Init2D4950P9Obj2D4950Phmm");
void MergeNoBuf(u32* first, u64* firstVal, u32* middle, u64* middleVal, u32* last, u64* lastVal,
                s64 len1, s64 len2, KeyLess comp)
    __asm__("_Z16MergeNoBuf2D4AB0PjPmS_S0_S_S0_ll13KeyLess2D4AB0");  // 0x71002D4AB0

struct KeyVec {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08

};

struct ValueVec {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u64* mData;     // 0x08

};

template <typename T, typename V>
[[gnu::always_inline]] inline void EraseTail(V* v, T* first, T* last) {
    if (first == last)
        return;
    s64 i = first - v->mData;  // cold
    for (; last != v->mData + v->mCount; ++last, ++i)  // cold
        v->mData[i] = *last;  // cold
    v->mCount = i;  // cold
}

struct Value {
    u32 mA;  // 0x00
    u8 mB;   // 0x04
};

struct KeySet {
    u8 mPad00[8];
    KeyVec mKeys;      // 0x08
    ValueVec mValues;  // 0x18
    u64 m28;           // 0x28
    s64 mSorted;       // 0x30
};

u64 InsertKey(KeySet* set, u32 key, const Value* value) __asm__("_Z9Get2D47A4P9Obj2D47A4mPhm");

struct Name {
    const u8* mData;  // 0x00
    u64 m08;
    u64 mSize;        // 0x10
};

[[gnu::always_inline]] inline u32 FourCC2D3DE0(const Name& name) {
    return NameFourCC(name.mData, name.mSize);
}

struct Elem {
    u8 mPad00[0x18];
    Name mName;   // 0x18
    Name mName2;  // 0x30, only in the last group
};
static_assert(sizeof(Elem) == 0x48);

struct Group {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    Elem* mData;    // 0x08
    u8 mPad10[0x10];
};

struct Source {
    u8 mPad00[0x18];
    Group mGroups[7];  // 0x18
};

extern const u32 kFixedKeys[165] __asm__("g_71013D0FB8");  // 0x71013D0FB8

void BuildKeySet2D3DE0(KeySet* set, const Source* src) __asm__("fn_71002D3DE0");

// Not matching: 0xADC vs 0x9C4 bytes (the short-name FourCC paths and the unique loop are laid out differently).
// equiv INCONCLUSIVE, 90 % covered: only weak stack leftovers next to the zip iterators (the frame differs);
// 15 of 24 mutations caught, the rest inconclusive for the same reason.
// 0x71002D3DE0
void BuildKeySet2D3DE0(KeySet* set, const Source* src) {
    s64 total = (s64)src->mGroups[0].mCount + src->mGroups[1].mCount + src->mGroups[2].mCount +
                src->mGroups[3].mCount + src->mGroups[4].mCount + src->mGroups[5].mCount +
                2 * (s64)src->mGroups[6].mCount + 165;
    s64 nkeys = set->mKeys.mCount + total;
    if ((u64)nkeys > (u64)(s64)set->mKeys.mCapacity) {
        u32* data = (u32*)operator new[](nkeys * 4, "NA(0)", nullptr);  // cold
        s64 count = set->mKeys.mCount;  // cold
        const u32* old = set->mKeys.mData;  // cold
        for (s64 i = 0; i < count; i++)  // cold
            data[i] = old[i];  // cold
        Free(set->mKeys.mData);  // cold
        set->mKeys.mData = data;  // cold
        set->mKeys.mCapacity = nkeys;  // cold
    }
    s64 nvalues = set->mValues.mCount + total;
    if ((u64)nvalues > (u64)(s64)set->mValues.mCapacity) {
        u64* data = (u64*)operator new[](nvalues * 8, "NA(0)", nullptr);  // cold
        s64 count = set->mValues.mCount;  // cold
        u64* old = set->mValues.mData;  // cold
        for (s64 i = 0; i < count; i++)  // cold
            data[i] = old[i];  // cold
        HeapFree(old);  // cold
        set->mValues.mData = data;  // cold
        set->mValues.mCapacity = nvalues;  // cold
    }

    for (u32 i = 0; i < 165; i++) {
        Value v;
        v.mA = 4;
        v.mB = 0;
        InsertKey(set, kFixedKeys[i], &v);
    }
    if (src->mGroups[0].mCount != 0) {
        const Elem* e = src->mGroups[0].mData;
        do {
            u32 key = FourCC2D3DE0(e->mName);  // count 10000
            Value v;  // count 10000
            v.mA = 4;  // count 10000
            v.mB = 0;  // count 10000
            InsertKey(set, key, &v);  // count 10000
            e++;  // count 10000
        } while (e != src->mGroups[0].mData + src->mGroups[0].mCount);  // count 10000
    }
    if (src->mGroups[1].mCount != 0) {
        const Elem* e = src->mGroups[1].mData;
        do {
            u32 key = FourCC2D3DE0(e->mName);  // count 10000
            Value v;  // count 10000
            v.mA = 4;  // count 10000
            v.mB = 0;  // count 10000
            InsertKey(set, key, &v);  // count 10000
            e++;  // count 10000
        } while (e != src->mGroups[1].mData + src->mGroups[1].mCount);  // count 10000
    }
    if (src->mGroups[2].mCount != 0) {
        const Elem* e = src->mGroups[2].mData;
        do {
            u32 key = FourCC2D3DE0(e->mName);  // count 10000
            Value v;  // count 10000
            v.mA = 4;  // count 10000
            v.mB = 0;  // count 10000
            InsertKey(set, key, &v);  // count 10000
            e++;  // count 10000
        } while (e != src->mGroups[2].mData + src->mGroups[2].mCount);  // count 10000
    }
    if (src->mGroups[3].mCount != 0) {
        const Elem* e = src->mGroups[3].mData;
        do {
            u32 key = FourCC2D3DE0(e->mName);  // count 10000
            Value v;  // count 10000
            v.mA = 4;  // count 10000
            v.mB = 0;  // count 10000
            InsertKey(set, key, &v);  // count 10000
            e++;  // count 10000
        } while (e != src->mGroups[3].mData + src->mGroups[3].mCount);  // count 10000
    }
    if (src->mGroups[4].mCount != 0) {
        const Elem* e = src->mGroups[4].mData;
        do {
            u32 key = FourCC2D3DE0(e->mName);  // count 10000
            Value v;  // count 10000
            v.mA = 4;  // count 10000
            v.mB = 0;  // count 10000
            InsertKey(set, key, &v);  // count 10000
            e++;  // count 10000
        } while (e != src->mGroups[4].mData + src->mGroups[4].mCount);  // count 10000
    }
    if (src->mGroups[5].mCount != 0) {
        const Elem* e = src->mGroups[5].mData;
        do {
            u32 key = FourCC2D3DE0(e->mName);  // count 10000
            Value v;  // count 10000
            v.mA = 4;  // count 10000
            v.mB = 0;  // count 10000
            InsertKey(set, key, &v);  // count 10000
            e++;  // count 10000
        } while (e != src->mGroups[5].mData + src->mGroups[5].mCount);  // count 10000
    }
    if (src->mGroups[6].mCount != 0) {
        const Elem* e = src->mGroups[6].mData;
        do {
            u32 key = FourCC2D3DE0(e->mName);  // count 10000
            Value v;  // count 10000
            v.mA = 4;  // count 10000
            v.mB = 0;  // count 10000
            InsertKey(set, key, &v);  // count 10000
            u32 key2 = FourCC2D3DE0(e->mName2);  // count 10000
            v.mA = 4;  // count 10000
            v.mB = 0;  // count 10000
            InsertKey(set, key2, &v);  // count 10000
            e++;  // count 10000
        } while (e != src->mGroups[6].mData + src->mGroups[6].mCount);  // count 10000
    }

    s64 n = set->mKeys.mCount;
    if (n == 0 || set->mSorted == n)
        return;
    u32* keys = set->mKeys.mData;
    if (set->mSorted == 0) {
        Zip begin = {keys, set->mValues.mData};
        Zip end = {keys + n, set->mValues.mData + set->mValues.mCount};
        SortZip(begin.key, begin.value, end.key, end.value);
        // unique by key
        Zip newEnd = end;
        if (!ZipEq(begin, end)) {
            Zip result = begin;
            Zip first = begin;
            KeyLess comp;
#pragma nounroll
            for (;;) {
                first = {first.key + 1, first.value + 1};
                if (ZipEq(first, end))
                    break;
                if (comp(*result.key, *first.key) || comp(*first.key, *result.key)) {
                    result = {result.key + 1, result.value + 1};
                    if (!ZipEq(result, first)) {
                        *result.key = *first.key;
                        *result.value = *first.value;
                    }
                }
            }
            newEnd = {result.key + 1, result.value + 1};
        }
        s64 count = newEnd.key - begin.key;
        EraseTail(&set->mKeys, begin.key + count, end.key);
        EraseTail(&set->mValues, begin.value + count, end.value);
        set->mSorted = count;
    } else {  // cold
        Zip begin = {keys, set->mValues.mData};  // cold
        Zip mid = {begin.key + set->mSorted, begin.value + set->mSorted};  // cold
        Zip end = {keys + n, set->mValues.mData + set->mValues.mCount};  // cold
        KeyLess comp;  // cold
        ZipContainsPred pred = {&begin, &mid, &comp};  // cold
        Zip newEnd = RemoveIfZip(&mid, &end, &pred);  // cold
        SortZip(mid.key, mid.value, newEnd.key, newEnd.value);  // cold
        newEnd = UniqueZip(mid, newEnd);  // cold
        MergeNoBuf(begin.key, begin.value, mid.key, mid.value, newEnd.key, newEnd.value,  // cold
                   mid.key - begin.key, newEnd.key - mid.key, comp);  // cold
        s64 count = newEnd.key - begin.key;  // cold
        EraseTail(&set->mKeys, begin.key + count, end.key);  // cold
        EraseTail(&set->mValues, begin.value + count, end.value);  // cold
        set->mSorted = count;  // cold
    }
}
