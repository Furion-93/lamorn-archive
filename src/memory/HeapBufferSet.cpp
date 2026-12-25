// Destructor of a set of 15 heap buffers ({size, data} pairs), freed last to first. Called from
// 0x7100128B28 and 0x7100DB36F4.
#include "util/Heap.h"

struct HeapBufferEntry {
    u64 mSize;
    void* mData;
};

struct HeapBufferSet {
    ~HeapBufferSet();

    HeapBufferEntry mBuffers[15];
};

void DestroyHeapBufferSet(HeapBufferSet* set);  // 0x7100DAC790

// 0x7100DAC790
void DestroyHeapBufferSet(HeapBufferSet* set) {
#pragma clang loop unroll(full)
    for (int i = 14; i >= 0; i--) {
        void* p = set->mBuffers[i].mData;
        if (!p)
            continue;
        HeapFree(p);  // warm
    }
}
