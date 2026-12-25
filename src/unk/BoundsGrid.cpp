// A grid of 32 cells with a bounding box and three owned arrays each. Lives in a shared-pointer block
// (vtable 0x71017BB3F0, created at 0x7100BB50B0). Names are guesses.
#include "util/Heap.h"

struct OwnedArray {
    u64 count;
    void* data;
    ~OwnedArray() {
        if (data)
            HeapFree(data);  // cold
    }
};

struct BoundsCell {
    u32 unk00;
    float min[3];  // 0x04, initialised to +1e12
    float max[3];  // 0x10, initialised to -1e12
    OwnedArray a;  // 0x20
    OwnedArray b;  // 0x30
    OwnedArray c;  // 0x40
};
SIZE_ASSERT(BoundsCell, 0x50);

struct BoundsGrid {
    union {
        BoundsCell cells[32];
    };
    ~BoundsGrid();
};
SIZE_ASSERT(BoundsGrid, 0xA00);

// 0x7100B0A7A8
BoundsGrid::~BoundsGrid() {
#pragma clang loop unroll(full)
    for (int i = 31; i >= 0; --i) {
        BoundsCell& cell = cells[i];
        if (void* p = cell.c.data)
            HeapFree(p);  // cold
        if (void* p = cell.b.data)
            HeapFree(p);  // cold
        if (void* p = cell.a.data)
            HeapFree(p);  // cold
    }
}
