// Deleting destructor of a class with three arena vectors of trivial elements (InlineVec24 layout) at
// +0x08, +0x38 and +0x68, destroyed in reverse: back to the arena buffer when a vector uses it, its
// heap buffer freed otherwise; then the object is freed through its heap. Names are guesses.
#include "shapes/InlineVecReserve24.h"
#include "util/Heap.h"
#include "util/InlineBufRelease.h"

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
void DeletingThreeArenaVecs(ThreeArenaVecs* self) {
    InlineBufRelease(&self->mC);
    InlineBufRelease(&self->mB);
    InlineBufRelease(&self->mA);
    HeapFreeNonNull(self);
}
