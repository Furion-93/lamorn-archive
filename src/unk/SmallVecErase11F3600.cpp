// Range erase of a small vector of 16-byte items (four inline, else on the heap) that also keeps a
// running total and a pointer to the current storage. Names are guesses.
#include "types.h"
#include "util/SpillArray.h"

struct __attribute__((packed, aligned(4))) SmallVecItem {
    u64 a;
    u64 b;
};

using SmallVec = SpillArray<SmallVecItem, 4>;

void EraseSmallVec(SmallVec* v, SmallVecItem* first, SmallVecItem* last)
    __asm__("_Z20EraseSmallVec11F3600P15SmallVec11F3600P19SmallVecItem11F3600S2_");  // 0x71011F3600

// M: the original computes the inline destination as v + i * 16 + 0xC instead of from the inline base
// 0x71011F3600
void EraseSmallVec(SmallVec* v, SmallVecItem* first, SmallVecItem* last) {
    s64 i = ((s64)first - (s64)v->mData) >> 4;
    s64 j = ((s64)last - (s64)v->mData) >> 4;
    v->mCount += (s32)(i - j);
    if (v->mIsOnHeap) {
        SmallVecItem* d = v->mHeap.mData;
        if (i != j) {
            if (j != v->mHeap.mCount) {
                SmallVecItem* src = d + j;
                SmallVecItem* dst = d + i;
                do {
                    *dst++ = *src++;
                    ++i;
                    d = v->mHeap.mData;
                } while (src != d + v->mHeap.mCount);
            }
            v->mHeap.mCount = i;
        }
        v->mData = d;
    } else if (i != j) {
        if (j != v->mInlineCount) {
            SmallVecItem* dst = &v->mInline[i];
            SmallVecItem* src = &v->mInline[j];
            do {
                *dst++ = *src++;
                ++i;
            } while (src != v->mInline + v->mInlineCount);
        }
        v->mInlineCount = i;
    }
}
