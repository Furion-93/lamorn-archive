// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_71007B31F8(void*, u64, u32) __asm__("Fn_71007B31F8");

struct Obj7B31F0 {
    u8 mData[1];
};

u64 Fn_71007B31F0(Obj7B31F0* self, u64 a1) __asm__("Fn_71007B31F0");

// 0x71007B31F0
u64 Fn_71007B31F0(Obj7B31F0* self, u64 a1) {
    return Fn_71007B31F8(self, a1, 0x0);
}
