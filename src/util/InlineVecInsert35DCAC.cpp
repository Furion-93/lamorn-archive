// Insert of a range of u32 into an array that keeps one item inline and moves to a heap array once
// it holds two (the inline items are pushed over). Names are guesses. Equivalence: harness, every
// instruction but the null result of a zero-sized grow, which the doubling loop never lets happen.
#include "memory/Alloc.h"
#include "util/DoubledCapacity.h"
#include "util/Heap.h"
#include "util/SpillArray.h"

void PushBackU32(void* vec, void* value) __asm__("Fn_71001C1B50");

using InlineVec = SpillArray<u32, 1>;

void Insert(InlineVec* v, u32* pos, const u32* first, const u32* last) __asm__("fn_710035DCAC");

// 0x710035DCAC
void Insert(InlineVec* v, u32* pos, const u32* first, const u32* last) {
    s64 n = last - first;  // hot
    s64 idx = pos - v->mData;
    u32 total = v->mCount + (u32)n;
    v->mCount = total;
    if (!v->mIsOnHeap && total >= 2) {
        v->mIsOnHeap = 1;
        if ((u32)v->mHeap.mCapacity < total) {
            u32* data = (u32*)AllocArray((s64)(s32)total * 4);
            u32* src = v->mHeap.mData;
            if (v->mHeap.mCount != 0) {
                u32* dst = data;
                #pragma nounroll
                for (s64 left = v->mHeap.mCount * 4; left != 0; left -= 4)
                    *dst++ = *src++;
                src = v->mHeap.mData;
            }
            HeapFree(src);
            v->mHeap.mData = data;
            v->mHeap.mCapacity = total;
        }
        #pragma nounroll
        for (u32* it = v->mInline; it != v->mInline + v->mInlineCount; ++it)
            PushBackU32(&v->mHeap, it);
        v->mData = v->mHeap.mData;
    }
    if (v->mIsOnHeap) {
        u32* data = v->mHeap.mData;
        s64 count = v->mHeap.mCount;
        s64 cap = v->mHeap.mCapacity;
        u32* at = data + idx;
        if ((u64)(n + count) > (u64)cap) {
            s32 cap32 = v->mHeap.mCapacity;
            s64 newCap = DoubledCapacity(cap32);
            while ((u64)newCap < (u64)(n + count))
                newCap *= 2;
            u32* nd = newCap * 4 ? (u32*)AllocArray(newCap * 4) : nullptr;
            s64 k = at - v->mHeap.mData;
            s64 j = 0;
            #pragma nounroll
            for (; j < k; j++)
                nd[j] = v->mHeap.mData[j];
            #pragma nounroll
            for (const u32* it = first; it != last; ++it)
                nd[j++] = *it;
            #pragma nounroll
            for (u64 i = k; i < (u64)v->mHeap.mCount; i++)
                nd[j++] = v->mHeap.mData[i];
            Free(v->mHeap.mData);
            v->mHeap.mData = nd;
            v->mHeap.mCapacity = newCap;
        } else {
            #pragma nounroll
            for (s64 j = count - 1; j >= idx; j--)
                v->mHeap.mData[j + n] = v->mHeap.mData[j];
            #pragma nounroll
            for (const u32* it = first; it != last; ++it)
                *at++ = *it;
        }
        v->mHeap.mCount += n;
        v->mData = v->mHeap.mData;
        return;
    }
    if (idx < 0 || first == last)
        return;
    s64 cnt = v->mInlineCount;
    if (idx > cnt)
        return;
    #pragma nounroll
    for (s64 j = cnt - 1; j >= idx; j--)
        v->mInline[j + n] = v->mInline[j];
    u32* dst = &v->mInline[idx];
    #pragma nounroll
    for (const u32* it = first; it != last; ++it)
        *dst++ = *it;
    v->mInlineCount += n;
}
