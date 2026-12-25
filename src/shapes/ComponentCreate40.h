#pragma once
// shape: 0x7100BBE710
// member: void* (ComponentCreateDesc* desc)
// attrs: cold
// refs: _ Vtbl _ _
// keep: mismatch
//
// Component factory of a component that adds nothing to the base but its vtable (0x40 bytes): placed
// in the description's arena (heap without one), base constructor inline, then the vtable.
// A function that never ran (attrs: cold): frame and x19 set up at the start like the original.
#include "game/Component.h"

template <u8* Vtbl>
[[gnu::always_inline]] inline void* ComponentCreate40(ComponentCreateDesc* desc) {
    void* p = ComponentAlloc(desc->arena, 0x40);
    Component* c = new (p) Component(desc);
    c->vtable = Vtbl;
    return c;
}
