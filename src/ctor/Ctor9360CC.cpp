// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_71009360D4(void*, u64, u64) __asm__("Fn_71009360D4");

struct Obj9360CC {
    u8 mData[1];
};

u64 Fn_71009360CC(Obj9360CC* self, u32 a1, u64 a2) __asm__("Fn_71009360CC");

// 0x71009360CC
u64 Fn_71009360CC(Obj9360CC* self, u32 a1, u64 a2) {
    return Fn_71009360D4(self, a1, a2);
}
