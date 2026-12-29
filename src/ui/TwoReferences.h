#pragma once
// A message that names two entities. Names are guesses.
#include "types.h"

struct TwoReferences {
    u8 _00[0x84];
    u32 mSecondReference;  // 0x84
    u8 _88[4];
    u32 mFirstReference;  // 0x8C
};
