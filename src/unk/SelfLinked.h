#pragma once
// An object whose link points at itself while it owns nothing else, and its move. Names are guesses.
#include "types.h"

struct [[gnu::packed]] Tail11 {
    u64 a;
    u8 b[3];
};

struct SelfLinked {
    u64 mUnk00;         // 0x00
    SelfLinked* mLink;  // 0x08
    u32 mUnk10;         // 0x10
    u32 mUnk14;         // 0x14
    u64 mUnk18;         // 0x18
    Tail11 mTail;       // 0x20
};

void MoveSelfLinked(SelfLinked* dst, SelfLinked* src)
    __asm__("_Z20MoveSelfLinked5F1C20P16SelfLinked5F1C20S0_");  // 0x71005F1C20
