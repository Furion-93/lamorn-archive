// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_710083CBF0(void*, u64, u32) __asm__("Fn_710083CBF0");

struct Obj4A3678 {
    u8 mData[1];
};

u64 Get4A3678(Obj4A3678* self, u64 a1);

// 0x71004A3678
u64 Get4A3678(Obj4A3678* self, u64 a1) {
    return Fn_710083CBF0(self, a1, 0x0);
}
