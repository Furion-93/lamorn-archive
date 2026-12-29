#pragma once
// Bits in an array of words of 32 bits. The index keeps its type, a signed one gives other code. Names are guesses.
#include "types.h"

template <typename Index>
[[gnu::always_inline, gnu::nodebug]] inline bool TestBit(const u32* words, Index i) {
    return words[i >> 5] & (1u << (i & 31));
}
template <typename Index>
[[gnu::always_inline, gnu::nodebug]] inline void AddBit(u32* words, Index i) {
    words[i >> 5] |= 1u << (i & 31);
}
template <typename Index>
[[gnu::always_inline, gnu::nodebug]] inline void RemoveBit(u32* words, Index i) {
    words[i >> 5] &= ~(1u << (i & 31));
}
