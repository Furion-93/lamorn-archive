#pragma once
// shape: 0x7100EC9AE0
// member: void (Component* self)
// refs: _ _ _ _
// profile: hot
//
// Deleting destructor (D0) of a Component subclass without members of its own: the inlined base
// destructor, then free through the owning heap.
#include "shapes/ComponentDtor.h"
#include "shapes/HeapFreeCold.h"

[[gnu::always_inline]] inline void DeletingComponent(Component* self) {
    ComponentDtorBody(self);
    HeapFreeNonNull(self);
}
