// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_7100BA8F14(void*, u64) __asm__("Fn_7100BA8F14");

struct Obj11EFA10 {
    u8 mData[1];
};

u64 Get11EFA10(Obj11EFA10* self, u64 a1, u32 a2);

// 0x71011EFA10
u64 Get11EFA10(Obj11EFA10* self, u64 a1, u32 a2) {
    return Fn_7100BA8F14(self, a2);
}
