#pragma once
// shape: 0x71010D719C
// member: u32 (void* self, void* arg, u64 value)
// refs: Fn
// param Fn: bool (void*, void*, u64)
// keep: mismatch
//
// 2 when Fn (which takes the value widened to 64 bits) succeeds, 1 otherwise. Names are guesses.
// Status M: the original widens with `and x2, x2, #0xffffffff` (LLVM 18 form, docs/beschleunigung.md).
#include "types.h"

template <bool (*Fn)(void*, void*, u64)>
[[gnu::always_inline]] inline u32 BoolToOneTwo(void* self, void* arg, u64 value) {
    return Fn(self, arg, (u32)value) ? 2 : 1;
}
