#pragma once
// shape: 0x7100211CC4
// member: void (MaybeOwnedPtr* owner)
// refs: Dtor _ _
// param Dtor: void (HeapObject*)
//
// Release of a pointer that may be owned ({u8 owned, T* ptr}): run T's destructor and free it
// through its heap, only when owned (DeleteMaybeOwned in src/unk/OwnedBufferDeleters.cpp).
#include "util/Heap.h"

struct MaybeOwnedPtr {
    u8 mOwned;
    HeapObject* mPtr;
};

template <void (*Dtor)(HeapObject*)>
[[gnu::always_inline]] inline void MaybeOwnedDtor(MaybeOwnedPtr* owner) {
    if (owner->mOwned) {
        if (HeapObject* p = owner->mPtr) {  // cold
            Dtor(p);                        // cold
            HeapObject::operator delete(p);  // cold
        }
    }
}
