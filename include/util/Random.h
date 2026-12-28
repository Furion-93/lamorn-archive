#pragma once
// The game's random numbers: a linear congruential generator, whose seed is also its last number. Names are guesses.
#include "types.h"

// the number after `seed`
[[gnu::always_inline, gnu::nodebug]] constexpr u32 StepRandom(u32 seed) {
    return seed * 0x41C64E6D + 0x3039;
}
// the same with the seed moved on
[[gnu::always_inline, gnu::nodebug]] inline u32 NextRandom(u32* seed) {
    u32 number = StepRandom(*seed);
    *seed = number;
    return number;
}
// the low 28 bits of a random number as a number from 0 up to 1
[[gnu::always_inline, gnu::nodebug]] constexpr f32 RandomUnit(u32 number) {
    return (f32)(number & 0xFFFFFFF) * 3.7252903e-09f;
}
