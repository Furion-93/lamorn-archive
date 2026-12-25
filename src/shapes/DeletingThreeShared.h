#pragma once
// shape: 0x7100F57F28
// member: void (u8* self)
// refs: Vtbl MemberVtbl _ _
// profile: hot
//
// Deleting destructor of an object with two shared pointers (+0x28, +0x38) after a polymorphic member
// (+0x10: its vtable MemberVtbl and a shared pointer at +0x18): they are released last to first, then
// the object is freed through its heap. Names are guesses.
// Layout: the original puts the member's release block first, the other two after it and the return
// (no heap) last: release blocks `// warm 2` / `// warm 1`, HeapFree spelled out with `return; // cold`.
#include "util/SharedPtr.h"
#include "util/Heap.h"

template <u8* Vtbl, u8* MemberVtbl>
[[gnu::always_inline]] inline void DeletingThreeShared(u8* self) {
    *(u8**)self = Vtbl;
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0x40))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x40))->Destroy();  // warm 1
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0x30))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x30))->Destroy();  // warm 1
    *(u8**)(self + 0x10) = MemberVtbl;
    RefCounted* owner = *(RefCounted**)(self + 0x20);
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x20))->Destroy();  // warm 2
    Allocator* heap = gHeapRegions.owners[((uintptr_t)self - gHeapRegions.base) >> 20];
    heap = heap ? heap : gDefaultAllocator;
    if (!heap)
        return;  // cold
    heap->Free(self);
}
