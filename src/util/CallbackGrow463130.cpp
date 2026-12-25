// Room for n more callbacks (0x20 bytes with inline storage, like CallbackReserve.cpp): the capacity
// grows to the larger of n and twice the old one, doubling until everything fits; the callbacks are
// copied (each copy points mSelf at itself when it is set). One instance per array type; names are
// guesses.
#include "util/CallbackGrow.h"

void GrowCallbacks463130(CallbackArray463130* a, u64 n);  // 0x7100463130
void GrowCallbacks5C5750(CallbackArray463130* a, u64 n);  // 0x71005C5750

// M: count and capacity loaded with ldpsw (the original sign-extends them separately), the rare blocks
// in another order and the new buffer kept in x0 until the free call
// 0x7100463130
void GrowCallbacks463130(CallbackArray463130* a, u64 n) {  // hot
    GrowCallbacks(a, n);  // inline GrowCallbacks
}

// M: as GrowCallbacks463130
// 0x71005C5750
void GrowCallbacks5C5750(CallbackArray463130* a, u64 n) {  // hot
    GrowCallbacks(a, n);  // inline GrowCallbacks
}
