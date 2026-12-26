// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 MakeHooked(u64, u64, u32) __asm__("Fn_710032A020");

struct Obj32A010;

u64 Get32A010(Obj32A010* self, u64 a1, u64 a2, u64 a3);

// 0x710032A010
u64 Get32A010(Obj32A010* self, u64 a1, u64 a2, u64 a3) {
    return MakeHooked(a1, a2, (u32)a3);
}
