// Deleting destructor of a class with three arena vectors of trivial elements (InlineVec24 layout) at
// +0x08, +0x38 and +0x68, destroyed in reverse: back to the arena buffer when a vector uses it, its
// heap buffer freed otherwise; then the object is freed through its heap. Names are guesses.
// Status M: in the original both cases of each vector are inline (the arena case falls through and
// jumps over the null test of the data, which falls through to the next vector; DeletingArenaVec28's
// markers give that for one vector). With three no counts were found that keep both inline: here the
// arena cases are out of line, the frees are in the original's order.
#include "shapes/InlineVecReserve24.h"
#include "util/Heap.h"

struct ThreeArenaVecs {
    void* mUnk00;
    InlineVec24 mA;  // 0x08
    u8 mUnk28[0x10];
    InlineVec24 mB;  // 0x38
    u8 mUnk58[0x10];
    InlineVec24 mC;  // 0x68
};

void DeletingThreeArenaVecs(ThreeArenaVecs* self)
    __asm__("_Z29DeletingThreeArenaVecs112C22CP21ThreeArenaVecs112C22C");  // 0x710112C22C

// 0x710112C22C
void DeletingThreeArenaVecs(ThreeArenaVecs* self) {  // hot
    void* c = self->mC.data;
    if (self->mC.buffer == c)
        self->mC.buffer = &self->mC;  // count 300
    else if (c)  // count 1000
        HeapFree(c);  // count 10
    void* b = self->mB.data;
    if (self->mB.buffer == b)
        self->mB.buffer = &self->mB;  // count 300
    else if (b)  // count 1000
        HeapFree(b);  // count 10
    void* a = self->mA.data;
    if (self->mA.buffer == a)
        self->mA.buffer = &self->mA;  // count 300
    else if (a)  // count 1000
        HeapFree(a);  // count 10
    Allocator* o = gHeapRegions.owners[((uintptr_t)self - gHeapRegions.base) >> 20];
    Allocator* owner = o ? o : gDefaultAllocator;
    if (owner)
        owner->Free(self);
    else
        asm("");  // cold
}
