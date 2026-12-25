#pragma once
// shape: 0x7100E72C58
// member: void (void* self)
// refs: Vtbl _ _
// profile: hot
//
// Deleting destructor of NodeDtorUnlink.h's list node: removes itself from its owning list (no
// clean-up of its own links, the memory goes away) and frees itself through the owning heap.
#include "shapes/DeletingTwoLists.h"
#include "shapes/NodeDtorUnlink.h"

template <u8* Vtbl>
[[gnu::always_inline]] inline void DeletingNodeUnlink(void* self) {
    OwnedListNode* n = (OwnedListNode*)self;
    n->vtable = Vtbl;
    if (ListRaw16* list = n->owner) {
        if (list->head == (ListNode16*)n)
            list->head = (ListNode16*)n->next;  // count 2000
        if (list->tail == (ListNode16*)n)
            list->tail = (ListNode16*)n->prev;  // count 2000
        --list->count;
        if (n->prev)
            n->prev->next = n->next;  // count 2000
        if (*(OwnedListNode* volatile*)&n->next)  // reloaded after the store above
            n->next->prev = n->prev;  // count 2000
    }
    TwoListsFree(self);
}
