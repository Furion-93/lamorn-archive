#pragma once
// shape: 0x71003FBAB0 args: 0x18, 0x0
// shape: 0x710061A89C args: 0x30, 0x18
// shape: 0x7100BB3C90 args: 0x28, 0x10
// shape: 0x710069BC98 args: 0x30, 0x0
// member: void (u8* self)
// refs: _ _
// profile: hot
//
// Destroys two String members (util/String.h), the one at First before the one at Second: drop the
// shared buffer, free it on the last reference.
#include "util/String.h"

// the branch weights live in this non-template helper (markers act on it before inlining); warm 400
// keeps x19 set up from the start and still moves the release after the ret (300 sinks it, 500 keeps it inline)
[[gnu::always_inline]] inline void ReleaseStringAt(String* s) {
    StringBuffer** slot = (StringBuffer**)((u8*)s + 8);
    if (*slot) {
        if (__atomic_sub_fetch(&(*slot)->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 400
            Free(*slot);  // warm 400
    }
}

template <int First, int Second>
[[gnu::always_inline]] inline void TwoStringsDtor(u8* self) {
    ReleaseStringAt((String*)(self + First));
    ReleaseStringAt((String*)(self + Second));
}
