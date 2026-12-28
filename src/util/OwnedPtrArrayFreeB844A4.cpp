// Frees the buffers owned by the 16-byte items of an array (pointer at +0x00, reset to null), then the
// array buffer itself. Names are guesses.
#include "util/HeapArray.h"
#include "util/Opaque.h"
#include "util/Heap.h"

void Free(void* ptr);  // 0x7100002A38

struct OwnedItem {
    void* mPtr;  // 0x00
    u64 mUnk08;
};

void FreeOwnedArray(HeapArray<OwnedItem>* a) __asm__("_Z20FreeOwnedArrayB844A4P16OwnedArrayB844A4");  // 0x7100B844A4

// 0x7100B844A4
void FreeOwnedArray(HeapArray<OwnedItem>* a) {
    OwnedItem* it = Opaque(a->mData);
    if (a->mCount != 0) {
        OwnedItem* end = it + a->mCount;
#pragma nounroll
        for (; it != end; ++it) {  // hot
            void* p = it->mPtr;
            if (p) {
                it->mPtr = nullptr;  // warm 300
                HeapFree(p);  // warm 300
            }
        }
    }
    Free(a->mData);
}

// the same for an array of bare owned pointers
void FreeOwnedPtrArray(HeapArray<void*>* a)
    __asm__("_Z23FreeOwnedPtrArrayD58788P19OwnedPtrArrayD58788");  // 0x7100D58788

// 0x7100D58788
void FreeOwnedPtrArray(HeapArray<void*>* a) {
    void** it = Opaque(a->mData);
    if (a->mCount != 0) {
        void** end = it + a->mCount;
#pragma nounroll
        for (; it != end; ++it) {  // hot
            void* p = *it;
            if (p) {
                *it = nullptr;  // warm 300
                HeapFree(p);  // warm 300
            }
        }
    }
    Free(a->mData);
}
