#pragma once
// shape: 0x7100FF8730 args: 0x188
// shape: 0x7100843F80 args: 0x1500
// shape: 0x71007527F0 args: 0xc0
// shape: 0x7100742830 args: 0x190
// shape: 0x710071EEB0 args: 0x500
// shape: 0x71003EAB20 args: 0xf0
// member: MadeOwner (void* a, void* b)
// refs: _ _ Ctor
// param Ctor: void (void*, void*, void*)
//
// Creates a Size-byte object from two arguments and returns it in an owner (returned through x8, as
// MakeOwned5B5180 in src/unk/SmallShared2.cpp).
#include "types.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

struct MadeOwner {
    void* mObj;
    ~MadeOwner();
};

template <void (*Ctor)(void*, void*, void*), size_t Size>
[[gnu::always_inline]] inline MadeOwner MakeOwned(void* a, void* b) {
    void* obj = operator new(Size, "NA(0)", nullptr);
    Ctor(obj, a, b);
    return MadeOwner{obj};
}
