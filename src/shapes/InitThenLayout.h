#pragma once
// shape: 0x7100596BB0 args: 0x48
// shape: 0x71005B5C60 args: 0x50
// shape: 0x71005E0AC0 args: 0x58
// shape: 0x71007ADDC0 args: 0x68
// member: ObjectLayout (void* self)
// refs: Init
// param Init: void (void*)
//
// Runs Init on self and returns the object's layout {alignment 8, Size} in x0/x1 (a type
// descriptor callback). Names are guesses. The original sets x1 before x0: the asm
// statement materializes the size first.
#include "types.h"

struct ObjectLayout {
    u64 align;
    u64 size;
};

template <void (*Init)(void*), u64 Size>
[[gnu::always_inline]] inline ObjectLayout InitThenLayout(void* self) {
    Init(self);
    u64 size = Size;
    asm("" : "+r"(size));
    return {8, size};
}
