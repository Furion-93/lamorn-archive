// Frees the buffers owned by the 16-byte items of an array (pointer at +0x00, reset to null), then the
// array buffer itself. Names are guesses.
#include "util/Heap.h"

void Free(void* ptr);  // 0x7100002A38

struct OwnedItemB844A4 {
    void* mPtr;  // 0x00
    u64 mUnk08;
};

struct OwnedArrayB844A4 {
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    OwnedItemB844A4* mData;   // 0x08
};

void FreeOwnedArrayB844A4(OwnedArrayB844A4* a);  // 0x7100B844A4

// Status M: register choice for the item pointer and the loop exit branches differ.
// 0x7100B844A4
void FreeOwnedArrayB844A4(OwnedArrayB844A4* a) {
    OwnedItemB844A4* it = a->mData;
    if (a->mCount != 0) {
        OwnedItemB844A4* end = it + a->mCount;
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
struct OwnedPtrArrayD58788 {
    s32 mCount;      // 0x00
    s32 mCapacity;   // 0x04
    void** mData;    // 0x08
};

void FreeOwnedPtrArrayD58788(OwnedPtrArrayD58788* a);  // 0x7100D58788

// Status M: as FreeOwnedArrayB844A4.
// 0x7100D58788
void FreeOwnedPtrArrayD58788(OwnedPtrArrayD58788* a) {
    void** it = a->mData;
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
