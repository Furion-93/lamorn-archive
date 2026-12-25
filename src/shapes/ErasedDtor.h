#pragma once
// shape: 0x7100D3A2B4
// member: void (void** self)
// refs: Vtbl
//
// Complete destructor (D1) of a class that holds a type-erased object at +0x10 (its first word points
// to a table of functions, entry 0 destroys it): reset the vtable, destroy the held object.
// DeletingErasedDtor (0x7100D3A2CC) is the deleting destructor (D0) of the same classes.
#include "util/Heap.h"

struct ErasedOps {
    void (*destroy)(void* obj);
};

struct Erased {
    const ErasedOps* ops;
};

template <u8* Vtbl>
[[gnu::always_inline]] inline void ErasedDtor(void** self) {
    *self = Vtbl;
    Erased* held = (Erased*)(self + 2);
    held->ops->destroy(held);
}
