#pragma once
// shape: 0x7100E862D8
// member: void (void* self)
// refs: Vtbl _ _ Unlink _ Pop
// param Unlink: void (void*, void*)
// param Pop: void (void*)
// keep: mismatch
//
// Deleting destructor: pops the queue at +0x88 until its count (+0xC0) is zero, unlinks and frees
// every node of the list at +0xA8, releases the object at +0x48 (with the handle at +0x40, like
// DispatchByTagRelease) and frees itself through the owning heap. One per element type; names are
// guesses.
// Status M: the original materialises the heap table addresses once before the node loop (shared with
// the final free) and spills the list pointer instead of keeping it in a callee-saved register.
#include "shapes/DeletingTwoLists.h"

struct QueueOwnerRelease {
    virtual void Unk00();
    virtual void Release(void* owner);  // +0x08
};

struct QueueOwner {
    void* vtable;
    u8 unk08[0x38];
    u8 mHandle[8];                // 0x40
    QueueOwnerRelease* mObject;   // 0x48
    u8 unk50[0x38];
    u8 mQueue[0x20];              // 0x88
    void* mList;                  // 0xA8
    u8 unkB0[0x10];
    s32 mQueueCount;              // 0xC0
};

template <u8* Vtbl, void (*Unlink)(void*, void*), void (*Pop)(void*)>
[[gnu::always_inline]] inline void DeletingQueueOwner(void* self) {  // hot
    QueueOwner* o = (QueueOwner*)self;
    o->vtable = Vtbl;
    while (o->mQueueCount != 0)  // warm 1
        Pop(o->mQueue);  // warm 1
    while (void* n = o->mList) {  // warm 2
        Unlink(&o->mList, n);  // warm 2
        TwoListsFree(n);  // warm 2
    }
    if (QueueOwnerRelease* r = o->mObject)
        r->Release(o->mHandle);
    TwoListsFree(self);
}
