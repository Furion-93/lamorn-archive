#pragma once
// shape: 0x710060C37C
// member: void (u8* self, u8* ctx)
// refs: _ _ Run _
// param Run: void (u8*, u8*)
// keep: mismatch
//
// UpdateOrDefer (UpdateOrDefer.h) where the readiness is the value of key 0x7240E1B9 in the lists at
// +0x20 (kept at +0x38; -1: not there yet, queue self at ctx + 0x38). Names are guesses.
// Status M: as UpdateOrDefer, the original keeps self in x19 and ctx in x20 (swapped).
#include "types.h"

// 0x7100406FE8
void PrepareUpdate(void* self) __asm__("Fn_7100406FE8");
// 0x71006BAB18
void QueueUpdate(u8* queue, void* self, void* arg) __asm__("Fn_71006BAB18");
// 0x71003ADE40
u32 LookupValueLists(const void* lists, u32 key) __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");

template <void (*Run)(u8*, u8*)>
[[gnu::always_inline]] inline void LookupOrDefer(u8* self, u8* ctx) {
    PrepareUpdate(self);
    u32 v = LookupValueLists(*(void**)(self + 0x20), 0x7240E1B9);
    *(u32*)(self + 0x38) = v;
    if (v != 0xFFFFFFFF)
        Run(self, ctx);
    else
        QueueUpdate(ctx + 0x38, self, nullptr);
}
