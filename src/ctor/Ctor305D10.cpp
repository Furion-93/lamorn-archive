// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_71003062B4(void*, u64, u64, u64, u32) __asm__("Fn_71003062B4");

struct Obj305D10 {
    u8 mData[1];
};

u64 Fn_7100305D10(Obj305D10* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7100305D10");

// 0x7100305D10
u64 Fn_7100305D10(Obj305D10* self, u64 a1, u64 a2, u64 a3) {
    return Fn_71003062B4(self, a1, a2, a3, 0x0);
}
