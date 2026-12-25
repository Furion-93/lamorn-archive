#pragma once
// shape: 0x7100E83304
// member: void (void* self)
// refs: Vtbl _ _
// profile: hot
//
// DeletingNodeUnlink.h with the heap free inline instead of TwoListsFree. HeapFree (util/Heap.h) is
// spelled out: its `if (!owner)` line has the profile count of the hot path, the select written on one
// line keeps the csel and puts the return without an owner after the warm list fix-up.
#include "shapes/NodeDtorUnlink.h"
#include "util/Heap.h"

template <u8* Vtbl>
[[gnu::always_inline]] inline void DeletingNodeUnlinkHeap(void* self) {
    OwnedListNode* n = (OwnedListNode*)self;
    n->vtable = Vtbl;
    if (ListRaw16* list = n->owner) {
        if (list->head == (ListNode16*)n)
            list->head = (ListNode16*)n->next;  // count 2000
        if (list->tail == (ListNode16*)n)
            list->tail = (ListNode16*)n->prev;  // count 2000
        --list->count;
        if (n->prev)
            n->prev->next = n->next;  // warm 2
        if (*(OwnedListNode* volatile*)&n->next)  // reloaded after the store above
            n->next->prev = n->prev;  // count 2000
    }
    // HeapFree(self); self is not null here
    Allocator* owner = gHeapRegions.owners[((uintptr_t)self - gHeapRegions.base) >> 20];
    owner = owner ? owner : gDefaultAllocator;
    if (owner)
        owner->Free(self);
}
