#pragma once
// shape: 0x7100533AA0 args: 0x38
// shape: 0x7100570BB8 args: 0x28
// shape: 0x71004ED498 args: 0x30
// member: void (u8* self)
// refs: First Second Last
// param First: void (u8*)
// param Second: void (u8*)
// param Last: void (u8*)
//
// Destructor-like sequence: First on the member at +Off, Second on the member at +8, then Last on
// self (tail call; the base destructor).
#include "types.h"

template <void (*First)(u8*), void (*Second)(u8*), void (*Last)(u8*), int Off>
[[gnu::always_inline]] inline void ThreeCallsAt(u8* self) {
    First(self + Off);
    Second(self + 8);
    Last(self);
}
