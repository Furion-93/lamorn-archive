// Destructor of a heap array of owned objects (count, data): each object is cleared from its slot and
// destroyed, then the array goes back to its heap. Names are guesses.
#include "util/Heap.h"

struct Owned6D56BC {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
};

struct OwnedArray6D56BC {
    s32 mCount;            // 0x00
    Owned6D56BC** mData;   // 0x08

    ~OwnedArray6D56BC();  // 0x71006D56BC
};

// 0x71006D56BC
OwnedArray6D56BC::~OwnedArray6D56BC() {  // hot 2
    Owned6D56BC** data = mData;
    asm("" : "+r"(data));  // the original loads the data before the count
    if (s64 n = mCount) {
        for (Owned6D56BC **p = data, **e = data + n; p != e; ++p) {
            if (Owned6D56BC* o = *p) {  // count 10000
                *p = nullptr;  // cold
                o->Destroy();  // cold
            }
        }
    }
    void* ptr = mData;
    if (!ptr)
        return;
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];  // cold
    if (!owner)  // cold
        owner = gDefaultAllocator;  // cold
    if (owner)  // cold
        owner->Free(ptr);  // cold
}
