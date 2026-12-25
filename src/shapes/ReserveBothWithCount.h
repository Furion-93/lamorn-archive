#pragma once
// shape: 0x71006F890C
// member: void (u8* self, s64 extra)
// refs: First Second
// param First: void (u8*, u64)
// param Second: void (u8*, u64)
// profile: hot
// keep: mismatch
//
// Calls First on self and Second on self + 0x10, both with the count at self (s32) plus extra (e.g.
// reserving two parallel arrays for count + extra items). Names are guesses.
// Status M: the original keeps the sum in x20 across the first call; clang keeps the count and extra
// and adds again (no source order or type changes that).
#include "types.h"

template <void (*First)(u8*, u64), void (*Second)(u8*, u64)>
[[gnu::always_inline]] inline void ReserveBothWithCount(u8* self, s64 extra) {
    u64 n = *(s32*)self + extra;
    First(self, n);
    Second(self + 0x10, n);
}
