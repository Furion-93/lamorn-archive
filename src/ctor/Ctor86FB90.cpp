// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_JobHandleVector_Reserve(void*, u64) __asm__("_ZN15JobHandleVector7ReserveEm");

struct Obj86FB90 {
    u8 mData[1];
};

u64 Get86FB90(Obj86FB90* self, u32 a1);

// 0x710086FB90
u64 Get86FB90(Obj86FB90* self, u32 a1) {
    return Fn_JobHandleVector_Reserve((u8*)self + 0x18, a1);
}
