#pragma once
// A vector with room for its first items. Names are guesses.
#include "types.h"

typedef u64 U64Align4 __attribute__((aligned(4)));

struct InlineVec {
    u32 m00;                // 0x00
    u8 mExternal;           // 0x04
    s32 mCount;             // 0x08
    U64Align4 mInline[10];  // 0x0C
    u8 unk5C[4];
    u32 m60;                // 0x60
    u32 m64;                // 0x64
    u64* mHeap;             // 0x68
    u64* mData;             // 0x70
};

void MoveInlineVec(InlineVec* self, InlineVec* o)
    __asm__("_Z20MoveInlineVec125E144P16InlineVec125E144S0_");  // 0x710125E144
