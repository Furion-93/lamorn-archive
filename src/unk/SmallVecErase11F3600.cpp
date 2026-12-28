// Range erase of a small vector of 16-byte items (four inline, else on the heap) that also keeps a
// running total and a pointer to the current storage. Names are guesses.
#include "types.h"

struct __attribute__((packed, aligned(4))) SmallVecItem {
    u64 a;
    u64 b;
};

struct SmallVec {
    s32 mTotal;               // 0x00
    u8 mOnHeap;               // 0x04
    s32 mInlineCount;         // 0x08
    SmallVecItem mInline[4];  // 0x0C
    u32 mPad4C;
    s32 mHeapCount;           // 0x50
    SmallVecItem* mHeapData;  // 0x58
    SmallVecItem* mBegin;     // 0x60
};

void EraseSmallVec(SmallVec* v, SmallVecItem* first, SmallVecItem* last)
    __asm__("_Z20EraseSmallVec11F3600P15SmallVec11F3600P19SmallVecItem11F3600S2_");  // 0x71011F3600

// M: the original computes the inline destination as v + i * 16 + 0xC instead of from the inline base
// 0x71011F3600
void EraseSmallVec(SmallVec* v, SmallVecItem* first, SmallVecItem* last) {
    s64 i = ((s64)first - (s64)v->mBegin) >> 4;
    s64 j = ((s64)last - (s64)v->mBegin) >> 4;
    v->mTotal += (s32)(i - j);
    if (v->mOnHeap) {
        SmallVecItem* d = v->mHeapData;
        if (i != j) {
            if (j != v->mHeapCount) {
                SmallVecItem* src = d + j;
                SmallVecItem* dst = d + i;
                do {
                    *dst++ = *src++;
                    ++i;
                    d = v->mHeapData;
                } while (src != d + v->mHeapCount);
            }
            v->mHeapCount = i;
        }
        v->mBegin = d;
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
