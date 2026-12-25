// Deleting destructor of an object whose vtable is not rewritten here: two shared pointers (+0x18,
// +0x28) are released last to first, then the base part (vtable 0x71017E3790, shared pointer at +0x08)
// and the object is freed through its heap. The layout trick is the one of
// src/shapes/DeletingThreeShared.h. 4 identical copies (D). Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"

extern u8 G_71017E3790[] __asm__("g_71017E3790");

void DeletingTwoShared10ECE68(u8* self) __asm__("Fn_71010ECE68");
// 0x71010ECE68
void DeletingTwoShared10ECE68(u8* self) { // hot
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0x30))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x30))->Destroy();  // warm 1
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0x20))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x20))->Destroy();  // warm 1
    *(u8**)self = G_71017E3790;
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0x10))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x10))->Destroy();  // warm 2
    Allocator* heap = gHeapRegions.owners[((uintptr_t)self - gHeapRegions.base) >> 20];
    heap = heap ? heap : gDefaultAllocator;
    if (!heap)
        return;  // cold
    heap->Free(self);
}

// --- the complete destructor of the same object (no free); 4 identical copies (D)
void DtorTwoShared7A196C(u8* self) __asm__("Fn_71007A196C");
// 0x71007A196C
void DtorTwoShared7A196C(u8* self) { // hot 100000
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0x30))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x30))->Destroy();  // warm 1
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0x20))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x20))->Destroy();  // warm 1
    *(u8**)self = G_71017E3790;
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0x10))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x10))->Destroy();  // warm 2
}
