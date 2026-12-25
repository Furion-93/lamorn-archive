// Range erase of a small vector of 16-byte items (four inline, else on the heap) that also keeps a
// running total and a pointer to the current storage. Names are guesses.
#include "types.h"

struct __attribute__((packed, aligned(4))) SmallVecItem11F3600 {
    u64 a;
    u64 b;
};

struct SmallVec11F3600 {
    s32 mTotal;                          // 0x00
    u8 mOnHeap;                          // 0x04
    s32 mInlineCount;                    // 0x08
    SmallVecItem11F3600 mInline[4];      // 0x0C
    u32 mPad4C;
    s32 mHeapCount;                      // 0x50
    SmallVecItem11F3600* mHeapData;      // 0x58
    SmallVecItem11F3600* mBegin;         // 0x60
};

void EraseSmallVec11F3600(SmallVec11F3600* v, SmallVecItem11F3600* first, SmallVecItem11F3600* last);  // 0x71011F3600

// M: the original computes the inline destination as v + i * 16 + 0xC instead of from the inline base
// 0x71011F3600
void EraseSmallVec11F3600(SmallVec11F3600* v, SmallVecItem11F3600* first, SmallVecItem11F3600* last) {
    s64 i = ((s64)first - (s64)v->mBegin) >> 4;
    s64 j = ((s64)last - (s64)v->mBegin) >> 4;
    v->mTotal += (s32)(i - j);
    if (v->mOnHeap) {
        SmallVecItem11F3600* d = v->mHeapData;
        if (i != j) {
            if (j != v->mHeapCount) {
                SmallVecItem11F3600* src = d + j;
                SmallVecItem11F3600* dst = d + i;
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
            SmallVecItem11F3600* dst = &v->mInline[i];
            SmallVecItem11F3600* src = &v->mInline[j];
            do {
                *dst++ = *src++;
                ++i;
            } while (src != v->mInline + v->mInlineCount);
        }
        v->mInlineCount = i;
    }
}
