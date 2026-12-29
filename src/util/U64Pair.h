#pragma once
// Two 64-bit values that are moved together.
#include "types.h"

// --- 0x71005B2D4C: stores 16 bytes (+0x1E0) into the audio slot a handle refers to, if it is live
// slots indexed from gAudioSlotCount (0x7101833118): the handle at +0x08, the pair at +0x1E8
struct Pair {
    u64 a, b;
};
