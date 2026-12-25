// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_71012C5028(void*, u64, u32) __asm__("Fn_71012C5028");

struct Obj12C5020 {
    u8 mData[1];
};

u64 Fn_71012C5020(Obj12C5020* self, u64 a1) __asm__("Fn_71012C5020");

// 0x71012C5020
u64 Fn_71012C5020(Obj12C5020* self, u64 a1) {
    return Fn_71012C5028(self, a1, 0x0);
}
