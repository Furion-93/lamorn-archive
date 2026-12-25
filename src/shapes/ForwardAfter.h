#pragma once
// shape: 0x71010D20A8
// member: void (void* self, void* a, u32 b, void* c, f32 d)
// refs: Get _
// param Get: void* (void*)
//
// Looks up the target with Get(self) and forwards the other arguments to it (Fn_710019195C, tail
// call). Names are guesses.
#include "types.h"

// 0x710019195C
void ForwardTarget(void* target, void* a, u32 b, void* c, f32 d) __asm__("Fn_710019195C");

template <void* (*Get)(void*)>
[[gnu::always_inline]] inline void ForwardAfter(void* self, void* a, u32 b, void* c, f32 d) {
    ForwardTarget(Get(self), a, b, c, d);
}
