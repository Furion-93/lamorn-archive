#pragma once
// shape: 0x710096F994
// member: void (void** self)
// refs: Vtbl
//
// Constructor of a 0x18-byte class: its vtable, then two zeroed words (TouchTrackerBase in
// include/game/GameFlowInput.h).
#include "types.h"

template <u8* Vtbl>
[[gnu::always_inline]] inline void CtorVtblZero24(void** self) {
    self[0] = Vtbl;
    self[1] = nullptr;
    self[2] = nullptr;
}
