// Insert of a range of u32 into an array that keeps one item inline and moves to a heap array once
// it holds two (the inline items are pushed over). Names are guesses. Equivalence: harness, every
// instruction but the null result of a zero-sized grow, which the doubling loop never lets happen.
#include "memory/Alloc.h"
#include "util/Heap.h"

void Free(void* ptr);                                          // 0x7100002A38
void PushBackU32(void* vec, void* value) __asm__("Fn_71001C1B50");

struct InlineVec35DCAC {
    u32 mTotal;        // 0x00
    u8 mOnHeap;        // 0x04
    s32 mInlineCount;  // 0x08
    u32 mInline[1];    // 0x0C
    s32 mCount;        // 0x10
    s32 mCapacity;     // 0x14
    u32* mData;        // 0x18
    u32* mBegin;       // 0x20, mInline or mData
};

void Insert35DCAC(InlineVec35DCAC* v, u32* pos, const u32* first, const u32* last) __asm__("fn_710035DCAC");

// 0x710035DCAC
void Insert35DCAC(InlineVec35DCAC* v, u32* pos, const u32* first, const u32* last) {
    s64 n = last - first;  // hot
    s64 idx = pos - v->mBegin;
    u32 total = v->mTotal + (u32)n;
    v->mTotal = total;
    if (!v->mOnHeap && total >= 2) {
        v->mOnHeap = 1;
        if ((u32)v->mCapacity < total) {
            u32* data = (u32*)AllocTagged((s64)(s32)total * 4, 2, 1, 8, "NA(0)", "uint8");
            u32* src = v->mData;
            if (v->mCount != 0) {
                u32* dst = data;
                #pragma nounroll
                for (s64 left = v->mCount * 4; left != 0; left -= 4)
                    *dst++ = *src++;
                src = v->mData;
            }
            HeapFree(src);
            v->mData = data;
            v->mCapacity = total;
        }
        #pragma nounroll
        for (u32* it = v->mInline; it != v->mInline + v->mInlineCount; ++it)
            PushBackU32(&v->mCount, it);
        v->mBegin = v->mData;
    }
    if (v->mOnHeap) {
        u32* data = v->mData;
        s64 count = v->mCount;
        s64 cap = v->mCapacity;
        u32* at = data + idx;
        if ((u64)(n + count) > (u64)cap) {
            s32 cap32 = v->mCapacity;
            s64 newCap = cap32 ? cap32 * 2 : 4;
            while ((u64)newCap < (u64)(n + count))
                newCap *= 2;
            u32* nd = newCap * 4 ? (u32*)AllocTagged(newCap * 4, 2, 1, 8, "NA(0)", "uint8") : nullptr;
            s64 k = at - v->mData;
            s64 j = 0;
            #pragma nounroll
            for (; j < k; j++)
                nd[j] = v->mData[j];
            #pragma nounroll
            for (const u32* it = first; it != last; ++it)
                nd[j++] = *it;
            #pragma nounroll
            for (u64 i = k; i < (u64)(s64)v->mCount; i++)
                nd[j++] = v->mData[i];
            Free(v->mData);
            v->mData = nd;
            v->mCapacity = newCap;
        } else {
            #pragma nounroll
            for (s64 j = count - 1; j >= idx; j--)
                v->mData[j + n] = v->mData[j];
            #pragma nounroll
            for (const u32* it = first; it != last; ++it)
                *at++ = *it;
        }
        v->mCount += n;
        v->mBegin = v->mData;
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
