#pragma once
// shape: 0x7100E862D8
// member: void (void* self)
// refs: Vtbl _ _ Unlink _ Pop
// param Unlink: void (void*, void*)
// param Pop: void (void*)
// profile: hot 204000 // inline DeletingQueueOwner
// attrs: cold
//
// Deleting destructor: pops the queue at +0x88 until its count (+0xC0) is zero, unlinks and frees
// every node of the list at +0xA8, lets the target at +0x48 forget the link at +0x40 and frees itself
// through the owning heap (util/QueuedOwner.h has the object). One per element type; names are guesses.
#include "util/QueuedOwner.h"

template <u8* Vtbl, void (*Unlink)(void*, void*), void (*Pop)(void*)>
[[gnu::always_inline]] inline void DeletingQueueOwner(void* self) {
    QueuedOwner* o = (QueuedOwner*)self;
    o->mVtable = Vtbl;
#pragma nounroll
    while (o->mQueued != 0) {
        Pop(o->mQueue);  // count 2
    }
    QueuedNodeList* list = &o->mNodes;
#pragma nounroll
    while (QueuedNode* node = list->mHead) {
        Unlink(list, node);  // count 30
        HeapFree(node);  // count 30
    }
    if (o->mTarget)
        o->mTarget->Forget(&o->mLink40);  // count 1000000
    Allocator* owner = gHeapRegions.owners[((uintptr_t)self - gHeapRegions.base) >> 20];
    if (!owner)
        owner = gDefaultAllocator;
    if (!owner)
        return;  // count 1
    owner->Free(self);  // count 1000000
}
