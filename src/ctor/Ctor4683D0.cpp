// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_710015A99C(void*, u32, u64, u32) __asm__("Fn_710015A99C");

struct Obj4683D0 {
    u8 mData[1];
};

u64 Get4683D0(Obj4683D0* self, u32 a1, u32 a2);

// 0x71004683D0
u64 Get4683D0(Obj4683D0* self, u32 a1, u32 a2) {
    return Fn_710015A99C(self, 0x0, a1, (u32)a2);
}
