#pragma once
// Where a value of an effect, a particle or a model is: a word with its index in one of the tables of values, its type
// and the table. ValueRef in effect/ParticleSystem.h has all of it. Names are guesses.
#include "types.h"

// the index, in floats: the low 11 bits
[[gnu::always_inline, gnu::nodebug]] constexpr u32 ValueIndexOf(u32 place) {
    return place & 0x7FF;
}
