#pragma once
// shape: 0x71010D64A4
// member: void (void** self)
// refs: _ _ _
// profile: hot
//
// Deleting destructor (D0) of a class with three owned heap buffers (+0x78 .. +0x88, cleared and freed
// in reverse order) derived from a base (vtable 0x71017E3790) that holds a reference at +0x10.
#include "util/RefCounted.h"
#include "shapes/HeapFreeCold.h"

extern u8 gThreeBuffersRefBaseVtbl[] __asm__("g_71017E3790");

[[gnu::always_inline]] inline void DeletingThreeBuffersFree(void** slot) {
    if (void* p = *slot) {
        *(void* volatile*)slot = nullptr;  // warm
        HeapFree(p);  // warm
    }
}

[[gnu::always_inline]] inline void DeletingThreeBuffersRelease(RefCounted** ref) {
    if (__atomic_sub_fetch(&(*ref)->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*ref)->Destroy();  // warm
}

[[gnu::always_inline]] inline void DeletingThreeBuffersRef(void** self) {
    DeletingThreeBuffersFree(&self[0x88 / 8]);
    DeletingThreeBuffersFree(&self[0x80 / 8]);
    DeletingThreeBuffersFree(&self[0x78 / 8]);
    self[0] = gThreeBuffersRefBaseVtbl;
    DeletingThreeBuffersRelease((RefCounted**)&self[2]);
    HeapFreeNonNull(self);
}
