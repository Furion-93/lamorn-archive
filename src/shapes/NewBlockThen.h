#pragma once
// shape: 0x71006EE8E4 args: 0x210
// shape: 0x710074AD04 args: 0x1010
// shape: 0x710003E648 args: 0xfe0
// member: void (void* self, void* arg)
// refs: _ _ Then
// param Then: void (void*, void*)
//
// Allocates a Size-byte block (new[]), clears its first 16 bytes (a header: count and link) and hands
// it with arg to Then (tail call). Names are guesses.
#include "memory/Alloc.h"

template <void (*Then)(void*, void*), size_t Size>
[[gnu::always_inline]] inline void NewBlockThen(void* self, void* arg) {
    u64* block = (u64*)operator new[](Size, "NA(0)", nullptr);
    block[0] = 0;
    block[1] = 0;
    Then(arg, block);
}
