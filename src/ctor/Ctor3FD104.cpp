// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 DispatchSlotChain(void*, u64, u32, u64) __asm__("_Z17DispatchSlotChainP10ChainOwnerijj");

struct Obj3FD104;

u64 Get3FD104(Obj3FD104* self, u64 a1);

// 0x71003FD104
u64 Get3FD104(Obj3FD104* self, u64 a1) {
    return DispatchSlotChain(self, a1, 0, 1);
}
