#pragma once
// The clock of the console: how fast its ticks pass. Filled on first use. Names are guesses.
#include "types.h"

namespace nn::os {
s64 GetSystemTickFrequency();
}

struct TickInfo {
    [[gnu::always_inline]] f32 ToSeconds(s64 ticks) const { return (f32)ticks * secondsPerTick; }

    s64 frequency;       // 0x00
    s64 ticksPerUsec;    // 0x08
    f32 secondsPerTick;  // 0x10
};
extern TickInfo gTickInfo;                              // 0x710182A040
extern f32 gTickToSeconds __asm__("g_710182A050");      // gTickInfo.secondsPerTick, as some sources read it
