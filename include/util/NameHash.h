#pragma once
// Names as numbers. Names that are made while the game runs are hashed with 32-bit FNV-1a; how the numbers in the game's
// data were made is not known. Names are guesses.
#include "types.h"

constexpr u32 kFnvStart = 0x811C9DC5;  // the hash of an empty name
[[gnu::always_inline, gnu::nodebug]] constexpr u32 FnvStep(u32 hash, u32 letter) {
    return (hash ^ letter) * 0x01000193;
}

// what stands in the game's data where no name or id is given
constexpr u32 kNoNameHash = 0x1344B4AA;
