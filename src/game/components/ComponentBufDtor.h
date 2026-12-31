#pragma once
// Helpers for ComponentBufDtors.cpp.
#include "game/Component.h"
#include "util/AtOffset.h"
#include "shapes/HeapFreeCold.h"

[[gnu::always_inline]] inline void ComponentBufDtorFree(void* buf) {
    if (buf)
        HeapFree(buf);  // warm
}

// ~Component written as implicit member destructors (always inlined here)
struct ComponentBufDtorFirst {
    u8 owned;
    u8 _01[7];
    SharedArrays* ptr;
    [[gnu::always_inline]] ~ComponentBufDtorFirst() {
        if (owned) {
            if (SharedArrays* arrays = ptr) {  // warm
                arrays->~SharedArrays();  // warm
                HeapFree(arrays);  // warm
            }
        }
    }
};

struct ComponentBufDtorSecond {
    u8 owned;
    u8 _01[7];
    ComponentOwnedObject* ptr;
    [[gnu::always_inline]] ~ComponentBufDtorSecond() {
        if (owned) {
            if (ComponentOwnedObject* obj = ptr)  // cold
                delete obj;  // cold
        }
    }
};

struct ComponentBufDtorLayout {
    void* vtable;                  // 0x00
    ComponentBufDtorFirst first;   // 0x08
    u8 _18[0x10];
    ComponentBufDtorSecond second; // 0x28
    [[gnu::always_inline]] ~ComponentBufDtorLayout() { vtable = kComponentBaseVtable; }
};

// ComponentBufDtorSecond with the delete laid out ahead of the shared return (ComponentOwnedArrayDtor.cpp)
struct ComponentBufDtorSecondW {
    u8 owned;
    u8 _01[7];
    ComponentOwnedObject* ptr;
    [[gnu::always_inline]] ~ComponentBufDtorSecondW() {
        if (owned) {
            if (ComponentOwnedObject* obj = ptr)  // warm 1
                delete obj;  // warm 1
        }
    }
};

struct ComponentBufDtorLayoutW {
    void* vtable;                  // 0x00
    ComponentBufDtorFirst first;   // 0x08
    u8 _18[0x10];
    ComponentBufDtorSecondW second;      // 0x28
    [[gnu::always_inline]] ~ComponentBufDtorLayoutW() { vtable = kComponentBaseVtable; }
};

template <int Off>
[[gnu::always_inline]] inline void ComponentBufDtor(Component* self) {
    ComponentBufDtorFree(*AtOffset<void*>(self, Off));
    ((ComponentBufDtorLayoutW*)self)->~ComponentBufDtorLayoutW();
    HeapFreeNonNull(self);
}

// Deleting destructor (D0) of a component with a listener (ComponentListener, game/Component.h) at
// +Off: the callable, the base destructor, then the object frees itself through its heap.
template <int Off>
[[gnu::always_inline]] inline void ComponentListenerDtor(Component* self) {
    AtOffset<ComponentListener>(self, Off)->~ComponentListener();
    ((ComponentBufDtorLayout*)self)->~ComponentBufDtorLayout();
    HeapFreeNonNull(self);
}
