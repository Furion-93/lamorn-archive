// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_7100745B9C(void*, u64, u32) __asm__("Fn_7100745B9C");

struct Obj745B94 {
    u8 mData[1];
};

u64 Fn_7100745B94(Obj745B94* self, u64 a1) __asm__("Fn_7100745B94");

// 0x7100745B94
u64 Fn_7100745B94(Obj745B94* self, u64 a1) {
    return Fn_7100745B9C(self, a1, 0x0);
}
