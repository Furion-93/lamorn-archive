#pragma once
// shape: 0x71006F8DF8 args: 5
// member: void (void** self)
// refs: Vtbl
//
// CtorVtblZero24.h for a class of N words: its vtable, then N - 1 zeroed words.
#include "types.h"

template <u8* Vtbl, int N>
[[gnu::always_inline]] inline void CtorVtblZeroN(void** self) {
    self[0] = Vtbl;
    for (int i = 1; i < N; i++)
        self[i] = nullptr;
}
