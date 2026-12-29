#pragma once
// The start value of the CRC-32 that the game takes of names. It leaves out the usual inversion at the end. The name is
// a guess.
#include "types.h"

static constexpr u32 kCrc32Start = 0xFFFFFFFF;
