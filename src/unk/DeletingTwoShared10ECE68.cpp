// Deleting destructor of an object whose vtable is not rewritten here: two shared pointers (+0x18,
// +0x28) are released last to first, then the base part (vtable 0x71017E3790, shared pointer at +0x08)
// and the object is freed through its heap. The layout trick is the one of
// src/shapes/DeletingThreeShared.h. 4 identical copies (D). Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"

// the owners of the shared pointers at +0x08, +0x18 and +0x28
struct TwoSharedObject {
    const void* mVtable;  // 0x00
    u8 _08[0x10 - 0x08];
    RefCounted* mBaseRef;  // 0x10
    u8 _18[0x20 - 0x18];
    RefCounted* mRefA;  // 0x20
    u8 _28[0x30 - 0x28];
    RefCounted* mRefB;  // 0x30
};

extern u8 vt_ImageRendererBase[] __asm__("g_71017E3790");

void DeletingTwoShared(TwoSharedObject* self) __asm__("Fn_71010ECE68");
// 0x71010ECE68
void DeletingTwoShared(TwoSharedObject* self) { // hot
    if (__atomic_sub_fetch(&self->mRefB->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRefB->Destroy();  // warm 1
    if (__atomic_sub_fetch(&self->mRefA->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRefA->Destroy();  // warm 1
    self->mVtable = vt_ImageRendererBase;
    if (__atomic_sub_fetch(&self->mBaseRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mBaseRef->Destroy();  // warm 2
    Allocator* heap = gHeapRegions.owners[((uintptr_t)self - gHeapRegions.base) >> 20];
    heap = heap ? heap : gDefaultAllocator;
    if (!heap)
        return;  // cold
    heap->Free(self);
}

// --- the complete destructor of the same object (no free); 4 identical copies (D)
void DtorTwoShared(TwoSharedObject* self) __asm__("Fn_71007A196C");
// 0x71007A196C
void DtorTwoShared(TwoSharedObject* self) { // hot 100000
    if (__atomic_sub_fetch(&self->mRefB->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRefB->Destroy();  // warm 1
    if (__atomic_sub_fetch(&self->mRefA->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRefA->Destroy();  // warm 1
    self->mVtable = vt_ImageRendererBase;
    if (__atomic_sub_fetch(&self->mBaseRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mBaseRef->Destroy();  // warm 2
}
