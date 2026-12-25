// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_DispatchSlotChain(void*, u64, u32, u64) __asm__("_Z17DispatchSlotChainP10ChainOwnerijj");

struct Obj3FD104 {
    u8 mData[1];
};

u64 Get3FD104(Obj3FD104* self, u64 a1);

// 0x71003FD104
u64 Get3FD104(Obj3FD104* self, u64 a1) {
    return Fn_DispatchSlotChain(self, a1, 0x0, 0x1);
}
