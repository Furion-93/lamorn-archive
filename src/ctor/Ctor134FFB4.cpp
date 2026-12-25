// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_710134C498(void*, u64, u32, f32) __asm__("Fn_710134C498");

struct Obj134FFB4 {
    u8 mData[1];
};

u64 Get134FFB4(Obj134FFB4* self, u64 a1, f32 f0);

// 0x710134FFB4
u64 Get134FFB4(Obj134FFB4* self, u64 a1, f32 f0) {
    return Fn_710134C498(self, a1, 0x0, f0);
}
