#pragma once
// shape: 0x7100E72D74
// shape: 0x7100E882BC
// shape: 0x7101016530
// member: void (ListedNode* self)
// refs: Vtbl
// profile: hot
//
// Destructor of a node of an intrusive list {head, tail, count} that it remembers at +0x38: its
// vtable, out of the list (head, tail, count), the neighbours linked to each other, links cleared.
// The relaxed atomic load keeps GVN from hoisting `next` out of the cold relink (the original loads it
// again afterwards), the relaxed atomic store keeps `list` cleared after prev/next like the original.
// ListedNodeDtorTailPrevCold: ListedNodeDtor.h where the tail update and relinking the previous node are cold.
#include "shapes/ListedNodeDtor.h"

template <u8* Vtbl>
[[gnu::always_inline]] inline void ListedNodeDtorTailPrevCold(ListedNode* self) {
    self->vtable = Vtbl;
    if (ListedNodeList* list = self->list) {
        if (list->head == self)
            list->head = self->next;
        if (list->tail == self)
            list->tail = self->prev;  // cold
        list->count--;
        if (self->prev)
            self->prev->next = __atomic_load_n(&self->next, __ATOMIC_RELAXED);  // cold
        if (self->next)
            self->next->prev = self->prev;
        self->prev = nullptr;
        self->next = nullptr;
        __atomic_store_n(&self->list, nullptr, __ATOMIC_RELAXED);
    }
}
