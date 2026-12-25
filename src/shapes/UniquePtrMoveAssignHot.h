#pragma once
// shape: 0x71002B36F4
// member: HeapObject** (HeapObject** self, HeapObject** other)
// flags: -Os
// refs: Dtor _ _
// param Dtor: void (HeapObject*)
// profile: hot
//
// UniquePtrMoveAssign.h where the assignment always replaced an object in the profile (the
// other paths are cold). Status M: clang merges both checks with ccmp and
// duplicates the store into the cold path; the original tests them one after the other.
#include "shapes/UniquePtrMoveAssign.h"

template <void (*Dtor)(HeapObject*)>
[[gnu::always_inline]] inline HeapObject** UniquePtrMoveAssignHot(HeapObject** self, HeapObject** other) {
    HeapObject* ptr = *other;
    *other = nullptr;
    HeapObject* old = *self;
    if (old == ptr)
        return self;  // cold
    *self = ptr;
    if (!old)
        return self;  // cold
    Dtor(old);
    HeapObject::operator delete(old);
    return self;
}
