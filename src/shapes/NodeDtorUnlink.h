#pragma once
// shape: 0x7100D3390C
// member: void (void* self)
// refs: Vtbl
// profile: hot
//
// Destructor of a list node (vtable, mPrev at +0x08, mNext at +0x10) that removes itself from its
// owning list (TList.h layout, at +0x38) like ListRemove.h, then forgets the list. Names are guesses.
// The original clears mPrev/mNext before the owner pointer (a memory barrier keeps that order).
#include "shapes/ListRemove.h"  // ListRaw16, ListNode16

struct OwnedListNode {
    void* vtable;
    OwnedListNode* prev;  // 0x08
    OwnedListNode* next;  // 0x10
    u8 unk18[0x20];
    ListRaw16* owner;     // 0x38
};

template <u8* Vtbl>
[[gnu::always_inline]] inline void NodeDtorUnlink(void* self) {
    OwnedListNode* n = (OwnedListNode*)self;
    n->vtable = Vtbl;
    if (ListRaw16* list = n->owner) {
        if (list->head == (ListNode16*)n)
            list->head = (ListNode16*)n->next;
        if (list->tail == (ListNode16*)n)
            list->tail = (ListNode16*)n->prev;
        --list->count;
        if (n->prev)
            n->prev->next = n->next;  // cold
        if (*(OwnedListNode* volatile*)&n->next)  // reloaded after the store above
            n->next->prev = n->prev;  // warm 1
        n->prev = nullptr;
        n->next = nullptr;
        asm volatile("" ::: "memory");  // keeps the owner store after the link stores
        n->owner = nullptr;
    }
}
