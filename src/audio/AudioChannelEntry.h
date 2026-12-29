#pragma once
// A channel of the audio engine and its flags. Names are guesses.
#include "types.h"

struct AudioChannelEntry {
    static constexpr u8 kKept = 0x10;  // the one of mFlags that stays from frame to frame

    u8 mBit;    // 0x00, bit index in the masks
    u8 unk01;
    u8 mFlags;  // 0x02
    u8 unk03[0xA1];
};

void ClearChannelFlags(void* channels) __asm__("_Z14AudioUnkDDA5B0Pv");  // 0x7100DDA5B0 (inline here)
