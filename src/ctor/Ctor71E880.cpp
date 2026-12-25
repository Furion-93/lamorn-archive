// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj71E880 {
    u8 mData[1];
};

u64 Fn_710071E880(Obj71E880* self) __asm__("Fn_710071E880");

// 0x710071E880
u64 Fn_710071E880(Obj71E880* self) {
    return Fn_memset(self, 0x0, 0x100);
}
