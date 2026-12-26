// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 RandomTrigger13566A4_TryFire(void*, u64, u32) __asm__("_ZN20RandomTrigger13566A47TryFireEP12StateContextb");

struct Obj1356A4C;

u64 Fn_7101356A4C(Obj1356A4C* self, u64 a1) __asm__("Fn_7101356A4C");

// 0x7101356A4C
u64 Fn_7101356A4C(Obj1356A4C* self, u64 a1) {
    return RandomTrigger13566A4_TryFire(self, a1, 0);
}
