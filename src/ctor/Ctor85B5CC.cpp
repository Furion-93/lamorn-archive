// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetNoRef() __asm__("Fn_71001CFE90");
u64 ConstructRangeSet5DAC34(void*) __asm__("_ZN14RangeSet5DAC34C1Ev");

struct Obj85B5CC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

u64 Fn_710085B5CC(Obj85B5CC* self) __asm__("Fn_710085B5CC");

// 0x710085B5CC
u64 Fn_710085B5CC(Obj85B5CC* self) {
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    self->mUnk00 = At<u64>(r0, 0);
    self->mUnk08 = v2;
    self->mUnk10 = v0;
    return ConstructRangeSet5DAC34((u8*)self + 0x18);
}
