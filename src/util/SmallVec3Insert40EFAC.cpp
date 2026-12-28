// insert(pos, first, last) on a small vector of 3-byte elements: four elements inline, moved to a heap
// vector once the total exceeds that. Names are guesses.
#include "util/HeapFreeCold.h"

void Free(void* ptr);                                            // 0x7100002A38
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

struct Elem3 {
    u8 b[3];
};

struct HeapVec3 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    Elem3* mData;   // 0x08
};

void PushBack(HeapVec3* vec, const Elem3* e) __asm__("Fn_710040F878");

struct SmallVec3 {
    s32 mTotal;        // 0x00
    bool mOnHeap;      // 0x04
    s32 mInlineCount;  // 0x08
    Elem3 mInline[4];  // 0x0C
    HeapVec3 mHeap;    // 0x18
    Elem3* mBegin;     // 0x28
};

void Insert(SmallVec3* v, Elem3* pos, const Elem3* first, const Elem3* last)
    __asm__("_Z12Insert40EFACP16SmallVec3_40EFACP12Elem3_40EFACPKS1_S4_");

// Status U: equiv no difference, but only 81 % / 75 % covered (the inline insert with idx <= count is never
// reached: idx comes from a division by 3).
// 0x710040EFAC
void Insert(SmallVec3* v, Elem3* pos, const Elem3* first, const Elem3* last) {
    s64 idx = pos - v->mBegin;  // hot
    s64 n = last - first;  // hot
    s64 total = (s64)v->mTotal + (s32)n;  // hot
    v->mTotal = (s32)total;  // hot
    if (!v->mOnHeap && (u32)total > 4) {  // hot
        // no longer enough room inside
        v->mOnHeap = true;  // cold
        if ((u32)v->mHeap.mCapacity < (u32)total) {  // cold
            Elem3* data = (Elem3*)operator new[](total * 3, "NA(0)", nullptr);  // cold
            if (v->mHeap.mCount != 0) {  // cold
                Elem3* dst = data;  // cold
#pragma nounroll
                for (Elem3 *p = v->mHeap.mData, *e = p + v->mHeap.mCount; p != e; ++p, ++dst)  // cold
                    *dst = *p;  // cold
            }
            HeapFreeCold(v->mHeap.mData);  // inline HeapFreeCold
            v->mHeap.mData = data;  // cold
            v->mHeap.mCapacity = (s32)total;  // cold
        }
        for (Elem3 *p = v->mInline, *e = p + v->mInlineCount; p != e; ++p)  // cold
            PushBack(&v->mHeap, p);  // cold
        v->mBegin = v->mHeap.mData;  // cold
    }
    if (!v->mOnHeap) {  // hot
        if (idx < 0)  // hot
            return;
        if (first == last)  // hot
            return;
        if (idx > v->mInlineCount)  // hot
            return;
        if (idx != v->mInlineCount) {  // hot
#pragma nounroll
            for (s64 j = v->mInlineCount - 1; j >= idx; --j)  // cold
                v->mInline[j + n] = v->mInline[j];  // cold
        }
#pragma nounroll
        for (Elem3* at = v->mInline + idx; first != last; ++first, ++at)  // hot
            *at = *first;  // hot
        v->mInlineCount += (s32)n;  // hot
        return;  // hot
    }

    Elem3* data = v->mHeap.mData;  // cold
    s64 count = v->mHeap.mCount;  // cold
    Elem3* at = data + idx;  // cold
    if ((u64)(n + count) > (u64)(s64)v->mHeap.mCapacity) {  // cold
        u64 cap = (s64)(v->mHeap.mCapacity == 0 ? 4 : v->mHeap.mCapacity * 2);  // cold
        while (cap < (u64)(n + count))  // cold
            cap *= 2;  // cold
        Elem3* grown = cap != 0 ? (Elem3*)operator new[](cap * 3, "NA(0)", nullptr) : nullptr;  // cold
        s64 pre = at - v->mHeap.mData;  // cold
        s64 i = 0;  // cold
        for (; i < pre; ++i)  // cold
            grown[i] = v->mHeap.mData[i];  // cold
        for (s64 k = 0; k != n; ++k)  // cold
            grown[i + k] = first[k];  // cold
        i += n;  // cold
        for (u64 j = pre; j < (u64)(s64)v->mHeap.mCount; ++j)  // cold
            grown[i++] = v->mHeap.mData[j];  // cold
        Free(v->mHeap.mData);  // cold
        v->mHeap.mData = grown;  // cold
        v->mHeap.mCapacity = (s32)cap;  // cold
    } else {
        for (s64 j = count - 1; j >= idx; --j)  // cold
            data[j + n] = v->mHeap.mData[j];  // cold
        for (s64 k = n; k != 0; --k)  // cold
            *at++ = *first++;  // cold
    }
    v->mHeap.mCount += (s32)n;  // cold
    v->mBegin = v->mHeap.mData;  // cold
}
