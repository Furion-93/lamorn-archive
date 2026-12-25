#pragma once
// shape: 0x71001C030C
// member: void (void* a)
// refs: First Then
// param First: void (void*)
// param Then: void (void*)
//
// Two calls with the same argument (e.g. a destructor that runs a member's and then the base's
// destructor, or an init sequence); the second is a tail call.
#include "types.h"

template <void (*First)(void*), void (*Then)(void*)>
[[gnu::always_inline]] inline void CallThen1(void* a) {
    First(a);
    Then(a);
}
