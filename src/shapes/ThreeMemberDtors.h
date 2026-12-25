#pragma once
// shape: 0x7100495B70 args: 0x68, 0x38
// member: void (u8* self)
// refs: A B C Base
// param A: void (u8*)
// param B: void (u8*)
// param C: void (u8*)
// param Base: void (u8*)
//
// Destructor: the members at +OffA, +OffB and +8 (A, B, C), then the base (tail call).
#include "types.h"

template <void (*A)(u8*), void (*B)(u8*), void (*C)(u8*), void (*Base)(u8*), int OffA, int OffB>
[[gnu::always_inline]] inline void ThreeMemberDtors(u8* self) {
    A(self + OffA);
    B(self + OffB);
    C(self + 8);
    Base(self);
}
