// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_RandomTrigger13566A4_TryFire(void*, u64, u32) __asm__("_ZN20RandomTrigger13566A47TryFireEP12StateContextb");

struct Obj1356A4C {
    u8 mData[1];
};

u64 Fn_7101356A4C(Obj1356A4C* self, u64 a1) __asm__("Fn_7101356A4C");

// 0x7101356A4C
u64 Fn_7101356A4C(Obj1356A4C* self, u64 a1) {
    return Fn_RandomTrigger13566A4_TryFire(self, a1, 0x0);
}
