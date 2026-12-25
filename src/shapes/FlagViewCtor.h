#pragma once
// shape: 0x710050E834
// member: void (u8* self)
// refs: _ Vtbl _
// keep: mismatch
//
// Constructor: the base part (Fn_710050E88C), the vtable, the float at +0x1C of the object at +8
// copied to +0x18, then a flag view at +0x20 on that object's +8 (InitFlagView50E874, tail call).
// Names are guesses. Status M: x8 and x9 are swapped (the original keeps the object in x8).
#include "types.h"

struct FlagView50E874;
struct FlagSource50E874;
void InitFlagView50E874(FlagView50E874* v, FlagSource50E874* src);  // 0x710050E874
// 0x710050E88C
void FlagViewOwnerBase(u8* self) __asm__("Fn_710050E88C");

template <u8* Vtbl>
[[gnu::always_inline]] inline void FlagViewCtor(u8* self) {
    FlagViewOwnerBase(self);
    u8* target = *(u8**)(self + 8);
    *(u8**)self = Vtbl;
    *(f32*)(self + 0x18) = *(f32*)(target + 0x1C);
    InitFlagView50E874((FlagView50E874*)(self + 0x20), (FlagSource50E874*)(target + 8));
}
