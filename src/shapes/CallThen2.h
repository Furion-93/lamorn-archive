#pragma once
// shape: 0x7100321338
// member: void (void* a, void* b)
// refs: First Then
// param First: void (void*, void*)
// param Then: void (void*, void*)
//
// CallThen1.h with two arguments.
#include "types.h"

template <void (*First)(void*, void*), void (*Then)(void*, void*)>
[[gnu::always_inline]] inline void CallThen2(void* a, void* b) {
    First(a, b);
    Then(a, b);
}
