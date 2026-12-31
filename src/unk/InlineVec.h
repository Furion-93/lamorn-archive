#pragma once
// A vector with room for its first items. Names are guesses.
#include "types.h"
#include "util/SpillArray.h"

typedef u64 U64Align4 __attribute__((aligned(4)));

// eight bytes that are not aligned to eight (a struct, for a template argument loses the alignment of U64Align4)
struct [[gnu::packed, gnu::aligned(4)]] EightBytes {
    u64 mValue;
};

using InlineVec = SpillArray<EightBytes, 10>;

void MoveInlineVec(InlineVec* self, InlineVec* o)
    __asm__("_Z20MoveInlineVec125E144P16InlineVec125E144S0_");  // 0x710125E144
