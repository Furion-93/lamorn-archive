// Fill constructor of a vector of 0x38-byte lists (up to six words each) with eight inline elements and
// a heap block ("uint8" allocations) once it outgrows them: count copies of value. Init275F28 reserves
// first. Names are guesses.
#include "util/Heap.h"

struct List {
    s32 mCount;      // 0x00
    u64 mItems[6];   // 0x08
};

struct SmallVec {
    s32 mSize;          // 0x00
    bool mOnHeap;       // 0x04
    s32 mInlineCount;   // 0x08
    List mInline[8];    // 0x10
    s32 mHeapCount;     // 0x1D0
    s32 mHeapCapacity;  // 0x1D4
    List* mHeap;        // 0x1D8
    List* mData;        // 0x1E0
};

void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);
void Reserve(SmallVec* self, u64 count) __asm__("_Z10Init275F28P9Obj275F28m");


void SmallVecFill(SmallVec* self, u64 count, const List* value) __asm__("fn_7100275CFC");

// M: equiv --real (tools/synth/SmallVecFill275CFC.py) REAL-EQUAL, 100 %, 3 breaks caught. The original
// skips the count store when the size stays (clang folds it into the shrink case) and puts the free and
// the list moves of the grow path out of line.
// 0x7100275CFC
void SmallVecFill(SmallVec* self, u64 count, const List* value) {
    self->mSize = 0;
    self->mOnHeap = false;
    self->mInlineCount = 0;
    List* inl = self->mInline;
    self->mHeapCount = 0;
    self->mHeapCapacity = 0;
    self->mHeap = nullptr;
    self->mData = inl;
    Reserve(self, count);
    if (!self->mOnHeap) {
        s64 cur = self->mInlineCount;
        if (count != (u64)cur) {
            if (count > (u64)cur) {
                s64 n = count - cur;
                List* d = &inl[cur];
                for (s64 i = 0; i < n; i++, d++) {
                    s64 m = value->mCount;
                    d->mCount = (s32)m;
                    const u64* src = value->mItems;
                    u64* dst = d->mItems;
#pragma clang loop vectorize(disable) unroll(disable)
                    for (; m != 0; m--)
                        *dst++ = *src++;  // cold
                }
                self->mInlineCount = (s32)count;
            } else {
                self->mInlineCount = (s32)count;
            }
        }
    } else {
        s64 cur = self->mHeapCount;
        if (count != (u64)cur) {
            if (count > (u64)cur) {
                if ((u64)(s64)self->mHeapCapacity < count) {
                    List* block = (List*)AllocTagged(count * sizeof(List), 2, 1, 8, "NA(0)", "uint8");  // warm 1
                    List* old = self->mHeap;  // warm 1
                    if (s32 n = self->mHeapCount) {  // warm 1
                        List* d = block;  // cold
                        for (List *s = old, *end = old + n; s != end; s++, d++) {  // cold
                            s32 m = s->mCount;  // cold
                            d->mCount = m;  // cold
#pragma clang loop vectorize(disable) unroll(disable)
                            for (s32 k = 0; k < m; k++)  // cold
                                d->mItems[k] = s->mItems[k];  // cold
                            s->mCount = 0;  // cold
                        }
                        old = self->mHeap;  // cold
                    }
                    HeapFree(old);  // warm 1
                    cur = self->mHeapCount;  // warm 1
                    self->mHeap = block;  // warm 1
                    self->mHeapCapacity = (s32)count;  // warm 1
                }
                s64 n = count - cur;
                List* d = &self->mHeap[cur];
                for (s64 i = 0; i < n; i++, d++) {
                    s64 m = value->mCount;
                    d->mCount = (s32)m;
                    const u64* src = value->mItems;
                    u64* dst = d->mItems;
#pragma clang loop vectorize(disable) unroll(disable)
                    for (; m != 0; m--)
                        *dst++ = *src++;  // cold
                }
                self->mHeapCount = (s32)count;
            } else {
                self->mHeapCount = (s32)count;
            }
        }
        self->mData = self->mHeap;
    }
    self->mSize = (s32)count;
}
