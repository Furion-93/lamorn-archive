#pragma once
// shape: 0x7100818D68
// member: void (void* self, u8* ctx)
// refs: _ Ready Run _
// param Ready: bool (void*)
// param Run: void (void*, u8*)
// keep: mismatch
//
// Prepares self (Fn_7100406FE8), then runs it with ctx when Ready says so, otherwise queues it at
// ctx + 0x38 (Fn_71006BAB18). Names are guesses. Status M: the original keeps self in x19
// and ctx in x20 (swapped).
#include "types.h"

// 0x7100406FE8
void PrepareUpdate(void* self) __asm__("Fn_7100406FE8");
// 0x71006BAB18
void QueueUpdate(u8* queue, void* self, void* arg) __asm__("Fn_71006BAB18");

template <bool (*Ready)(void*), void (*Run)(void*, u8*)>
[[gnu::always_inline]] inline void UpdateOrDefer(void* self, u8* ctx) {
    PrepareUpdate(self);
    if (Ready(self))
        Run(self, ctx);
    else
        QueueUpdate(ctx + 0x38, self, nullptr);
}
