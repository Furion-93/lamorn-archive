// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 JobHandleVector_Reserve(void*, u64) __asm__("_ZN15JobHandleVector7ReserveEm");

struct Obj86FB90;

u64 Get86FB90(Obj86FB90* self, u32 a1);

// 0x710086FB90
u64 Get86FB90(Obj86FB90* self, u32 a1) {
    return JobHandleVector_Reserve((u8*)self + 0x18, a1);
}
