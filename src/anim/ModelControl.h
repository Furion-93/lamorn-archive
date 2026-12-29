#pragma once
// The character that a control moves. Names are guesses.
#include "types.h"

struct AnimatedCharacter;

struct ModelControl {
    u8 _00[8];
    AnimatedCharacter* mCharacter;  // 0x08
};
