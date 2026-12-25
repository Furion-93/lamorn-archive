// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_710133337C(void*, u64, u32, f32) __asm__("Fn_710133337C");

struct Obj13330FC {
    u8 mData[1];
};

u64 Get13330FC(Obj13330FC* self, u64 a1, f32 f0);

// 0x71013330FC
u64 Get13330FC(Obj13330FC* self, u64 a1, f32 f0) {
    return Fn_710133337C(self, a1, 0x0, f0);
}
