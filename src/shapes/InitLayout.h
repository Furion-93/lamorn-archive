#pragma once
// shape: 0x710058D250 args: 8, 0x40
// shape: 0x71005A3860 args: 8, 0x38
// shape: 0x71005ADE50 args: 8, 0x60
// shape: 0x71010C03A0 args: 8, 0x78
// shape: 0x7101037F40 args: 8, 0x70
// shape: 0x710074AED0 args: 8, 0xc0
// member: SizeAlign ()
// refs: Init
// param Init: void ()
//
// A fixed layout {Align, Size} returned after a call (Init, out of line).
#include "shapes/LayoutAppend.h"

template <void (*Init)(), u64 Align, u64 Size>
[[gnu::always_inline]] inline SizeAlign InitLayout() {
    Init();
    return {Align, Size};
}
