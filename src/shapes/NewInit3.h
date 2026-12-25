#pragma once
// shape: 0x71003A0740 args: 0x30
// member: void* (void* a, void* b, void* c)
// refs: _ _ Init
// param Init: void (void*, void*, void*, void*)
//
// new of a Size-byte object (heap tag "NA(0)") constructed out of line by Init from three arguments.
#include "util/Heap.h"

template <void (*Init)(void*, void*, void*, void*), size_t Size>
[[gnu::always_inline]] inline void* NewInit3(void* a, void* b, void* c) {
    void* p = operator new(Size, "NA(0)", nullptr);
    Init(p, a, b, c);
    return p;
}
