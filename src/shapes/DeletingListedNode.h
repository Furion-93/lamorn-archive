#pragma once
// shape: 0x7100E88DE4
// member: void (ListedNode* self)
// refs: Vtbl _ _
// profile: hot
//
// Deleting destructor of the listed node (ListedNodeDtor.h): its vtable, out of the list, the
// neighbours linked to each other, then the node freed through its heap. The heap free is spelled
// out: the return for a missing heap is a cold block of its own (asm), placed after the two relink
// blocks (`warm 1`).
#include "shapes/ListedNodeDtor.h"
#include "util/Heap.h"

template <u8* Vtbl>
[[gnu::always_inline]] inline void DeletingListedNode(ListedNode* self) {
    self->vtable = Vtbl;
    if (ListedNodeList* list = self->list) {
        if (list->head == self)
            list->head = self->next;
        if (list->tail == self)
            list->tail = self->prev;
        list->count--;
        if (self->prev)
            self->prev->next = __atomic_load_n(&self->next, __ATOMIC_RELAXED);  // warm 1
        if (self->next)
            self->next->prev = self->prev;  // warm 1
    }
    Allocator* o = gHeapRegions.owners[((uintptr_t)self - gHeapRegions.base) >> 20];
    Allocator* owner = o ? o : gDefaultAllocator;
    if (owner)
        owner->Free(self);
    else
        asm("");  // cold
}
