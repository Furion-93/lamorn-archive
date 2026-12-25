#pragma once
// shape: 0x7100E889F8 args: 2
// shape: 0x7100900FF0 args: 10
// shape: 0x710080A928 args: 26
// member: bool (void** self)
// refs:
//
// true when the pointer member at Slot (8-byte slots) is null.
#include "types.h"

template <int Slot>
[[gnu::always_inline]] inline bool IsNullAt(void** self) {
    return self[Slot] == nullptr;
}
