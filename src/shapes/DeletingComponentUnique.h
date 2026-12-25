#pragma once
// shape: 0x7100EEB434 args: 0x38
// shape: 0x7100EFC948 args: 0x48
// shape: 0x7101028200 args: 0x40
// member: void (Component* self)
// refs: _ _ _ _
// profile: hot
//
// DeletingComponent (DeletingComponent.h) of a subclass with one owning pointer (ComponentUnique at
// Offset; set more often than the base's owned objects).
#include "shapes/DeletingComponent.h"

template <int Offset>
[[gnu::always_inline]] inline void DeletingComponentUnique(Component* self) {
    ComponentOwnedObject** p = (ComponentOwnedObject**)((u8*)self + Offset);
    if (ComponentOwnedObject* obj = *p) {
        *p = nullptr;  // warm 200
        delete obj;  // warm 200
    }
    DeletingComponent(self);
}
