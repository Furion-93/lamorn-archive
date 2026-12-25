// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_7100364550(u64, u64, u32) __asm__("Fn_7100364550");

struct Obj12E7120 {
    u8 mData[1];
};

u64 Get12E7120(Obj12E7120* self, u64 a1, u64 a2);

// 0x71012E7120
u64 Get12E7120(Obj12E7120* self, u64 a1, u64 a2) {
    return Fn_7100364550(a2, a1, 0x0);
}
