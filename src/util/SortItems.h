#pragma once
// Things to sort. Names are guesses.
#include "types.h"

// --- the same network for pointers ordered by ascending s32 at +8
struct SortItemS8 {
    u8 unk00[8];
    s32 mKey;  // 0x08
};

void Sort3Asc(SortItemS8** a, SortItemS8** b, SortItemS8** c)
    __asm__("_Z14Sort3Asc46A8E0PP17SortItemS8_46A8E0S1_S1_");  // 0x710046A8E0

// --- the same network for float pairs ordered by x, then y
struct SortPairF32 {
    f32 x;
    f32 y;
};

static inline bool PairLess(const SortPairF32& a, const SortPairF32& b) {
    return a.x < b.x || (a.x == b.x && a.y < b.y);
}

void Sort3Pair(SortPairF32* a, SortPairF32* b, SortPairF32* c)
    __asm__("_Z15Sort3Pair323D70P18SortPairF32_323D70S0_S0_");  // 0x7100323D70
