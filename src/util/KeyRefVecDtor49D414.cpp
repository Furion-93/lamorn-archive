// Destroys a {count, capacity, data} vector of {key, reference} pairs: releases every reference, then
// frees the buffer through its heap. Names are guesses.
#include "util/Heap.h"
#include "util/HeapArray.h"
#include "util/RefCounted.h"
#include "util/RefPairs.h"

struct KeyRef : KeyedRef {};

struct KeyRefVec : HeapArray<KeyRef> {};

void DestroyKeyRefVec(KeyRefVec* v) __asm__("Fn_710049D414");

// M: the original rotates the loop differently (data pointer first, Destroy right after the loop)
// 0x710049D414
void DestroyKeyRefVec(KeyRefVec* v) {  // hot
    KeyRef* p = v->mData;
    s32 n = v->mCount;
    if (n != 0) {
        KeyRef* end = p + n;
        do {
            if (__atomic_sub_fetch(&p->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 10000
                p->mRef->Destroy();  // warm 1
            p++;
        } while (p != end);
    }
    void* data = v->mData;
    if (data) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];  // cold
        if (!owner)
            owner = gDefaultAllocator;
        if (owner)
            owner->Free(data);  // cold
    }
}
