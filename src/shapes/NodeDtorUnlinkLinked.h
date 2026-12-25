#pragma once
// shape: 0x7100E83428
// member: void (void* self)
// refs: Vtbl
// profile: hot
//
// NodeDtorUnlink.h for nodes that are rarely first or last in their list: the head/tail fix-ups are
// cold (the tail one warm: it comes first), the neighbour links hot.
// Status M like NodeDtorUnlink.h: the original clears mPrev/mNext before the owner pointer (no
// source order changes that).
#include "shapes/NodeDtorUnlink.h"

template <u8* Vtbl>
[[gnu::always_inline]] inline void NodeDtorUnlinkLinked(void* self) {
    OwnedListNode* n = (OwnedListNode*)self;
    n->vtable = Vtbl;
    if (ListRaw16* list = n->owner) {
        if (list->head == (ListNode16*)n)
            list->head = (ListNode16*)n->next;  // cold
        if (list->tail == (ListNode16*)n)
            list->tail = (ListNode16*)n->prev;  // warm 1
        --list->count;
        if (n->prev)
            n->prev->next = n->next;
        if (*(OwnedListNode* volatile*)&n->next)  // reloaded after the store above
            n->next->prev = n->prev;
        n->prev = nullptr;
        n->next = nullptr;
        asm volatile("" ::: "memory");
        n->owner = nullptr;
    }
}
