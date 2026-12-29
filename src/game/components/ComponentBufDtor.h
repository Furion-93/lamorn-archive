#pragma once
// Helpers for ComponentBufDtors.cpp.
#include "game/Component.h"
#include "util/AtOffset.h"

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

[[gnu::always_inline]] inline void ComponentBufDtorSelf(void* ptr) {
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];
    owner = owner ? owner : gDefaultAllocator;
    if (!owner)
        return;  // cold
    owner->Free(ptr);
}

template <int Off>
[[gnu::always_inline]] inline void ComponentBufDtor(Component* self) {
    ComponentBufDtorFree(*AtOffset<void*>(self, Off));
    ((ComponentBufDtorLayoutW*)self)->~ComponentBufDtorLayoutW();
    ComponentBufDtorSelf(self);
}

// Deleting destructor (D0) of a component with a type-erased callable (game/Component.h Callback) at
// +Off: the callable, the base destructor, then the object frees itself through its heap.
template <int Off>
[[gnu::always_inline]] inline void ComponentCallbackDtor(Component* self) {
    AtOffset<Callback>(self, Off)->~Callback();
    ((ComponentBufDtorLayout*)self)->~ComponentBufDtorLayout();
    ComponentBufDtorSelf(self);
}
