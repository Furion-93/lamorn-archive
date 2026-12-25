#pragma once
// shape: 0x7100E88D64
// member: void (ListedNode* self)
// refs: Vtbl
// profile: hot
//
// Destructor of a node of an intrusive list {head, tail, count} that it remembers at +0x38: its
// vtable, out of the list (head, tail, count), the neighbours linked to each other, links cleared.
// The relaxed atomic load keeps GVN from hoisting `next` out of the cold relink (the original loads it
// again afterwards), the relaxed atomic store keeps `list` cleared after prev/next like the original.
#include "types.h"

struct ListedNodeList {
    struct ListedNode* head;
    struct ListedNode* tail;
    u64 count;
};

struct ListedNode {
    void* vtable;
    ListedNode* prev;  // 0x08
    ListedNode* next;  // 0x10
    u8 unk18[0x20];
    ListedNodeList* list;  // 0x38
};

template <u8* Vtbl>
[[gnu::always_inline]] inline void ListedNodeDtor(ListedNode* self) {
    self->vtable = Vtbl;
    if (ListedNodeList* list = self->list) {
        if (list->head == self)
            list->head = self->next;
        if (list->tail == self)
            list->tail = self->prev;
        list->count--;
        if (self->prev)
            self->prev->next = __atomic_load_n(&self->next, __ATOMIC_RELAXED);  // cold
        if (self->next)
            self->next->prev = self->prev;  // cold
        self->prev = nullptr;
        self->next = nullptr;
        __atomic_store_n(&self->list, nullptr, __ATOMIC_RELAXED);
    }
}
