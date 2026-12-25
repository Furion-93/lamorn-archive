#pragma once
// shape: 0x7100DA37C8 args: 0x10
// shape: 0x7100487520 args: 0x20
// shape: 0x7100FD8CF4 args: 0x28
// shape: 0x71012378D0 args: 0x38
// shape: 0x710109FA40 args: 0x30
// shape: 0x7100FC5B6C args: 0x40
// member: void (u8* self)
// refs:
//
// Drops the reference at self + Offset (ReleaseRefAt8 in src/unk/SmallShared.cpp is the +8 one).
#include "util/RefCounted.h"

// the branch weights live in this non-template helper (markers act on it before inlining)
[[gnu::always_inline]] inline void ReleaseRefSlot(RefCounted** slot) {
    if (__atomic_sub_fetch(&(*slot)->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*slot)->Destroy();  // cold
}

template <int Offset>
[[gnu::always_inline]] inline void ReleaseRefAt(u8* self) {
    ReleaseRefSlot((RefCounted**)(self + Offset));
}
