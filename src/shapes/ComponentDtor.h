#pragma once
// shape: 0x71002ED5C4
// member: void (Component* self)
// refs: _ _ _ _
// attrs: cold
//
// Complete destructor (D1) of the Component base (Component::~Component, out of line): both owned
// objects are rare, the second one (+0x28) the rarer (laid out last). Cold: never ran in the
// original profile (a hot profile splits self around the delete call).
#include "game/Component.h"

[[gnu::always_inline]] inline void ComponentDtorBody(Component* self) {
    self->vtable = kComponentBaseVtable;
    if (self->second.owned) {
        if (ComponentOwnedObject* obj = self->second.ptr)  // warm 50
            delete obj;  // warm 50
    }
    if (self->first.owned) {
        if (SharedArrays* arrays = self->first.ptr) {  // warm
            arrays->~SharedArrays();  // warm
            HeapFree(arrays);  // warm
        }
    }
}

[[gnu::always_inline]] inline void ComponentDtor(Component* self) {
    ComponentDtorBody(self);
}
