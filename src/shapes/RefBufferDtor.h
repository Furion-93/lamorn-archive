#pragma once
// shape: 0x71005C2970 args: 0x10
// shape: 0x7100BF19A4 args: 0x20
// shape: 0x710059B378 args: 0x28
// shape: 0x7100CF21BC args: 0x78
// shape: 0x71005BFA3C args: 0x38
// member: void (u8* self)
// refs: Base _
// param Base: void (u8*)
// attrs: cold
//
// Destructor of a class with a shared buffer at At (+0x10 and others) (count at +8 of the buffer): the last reference
// frees it; then the base destructor.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

template <void (*Base)(u8*), int At>
[[gnu::always_inline]] inline void RefBufferDtor(u8* self) {
    if (u8* buffer = *(u8**)(self + At)) {
        if (__atomic_sub_fetch((s32*)(buffer + 8), 1, __ATOMIC_SEQ_CST) == 0)  // cold
            Free(*(void**)(self + At));  // cold
    }
    Base(self);
}
