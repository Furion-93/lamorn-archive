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
// NextRandom as a function of its own; returns the high 16 bits only
u32 NextRandomHigh(u32* seed) __asm__("Fn_710066B31C");  // 0x710066B31C

f32 RandomRangeF(u32* seed, f32 lo, f32 hi);  // 0x71005D1974
s32 RandomRangeI(u32* seed, s32 lo, s32 hi);  // 0x710049BE7C, hi included

void SeedRandom(u32* seed, u32 value) __asm__("Fn_710066B314");  // 0x710066B314
f32 RandomUnit(u32* seed);                                       // 0x7100842034, from 0 up to 1

static constexpr f32 kRandomStep = 1.0f / (1 << 28);

// the low 28 bits of a random number as a number from 0 up to 1
[[gnu::always_inline, gnu::nodebug]] constexpr f32 RandomUnit(u32 number) {
    return (f32)(number & 0xFFFFFFF) * kRandomStep;
}
// the same with a multiplication of its own, which the compiler would otherwise make part of the conversion
[[gnu::always_inline, gnu::nodebug]] inline f32 RandomUnitMultiplied(u32 number) {
    f32 f = (f32)(number & 0xFFFFFFF);
    asm("" : "+w"(f));
    return f * kRandomStep;
}

// a number from 0 to count - 1 out of the high 16 bits
[[gnu::always_inline, gnu::nodebug]] constexpr s32 RandomIndex(u32 number, s32 count) {
    return (s32)(number >> 16) % count;
}
