#pragma once
// The clock of the console: how fast its ticks pass. Filled on first use. Names are guesses.
#include "nn/os.h"
#include "types.h"

struct TickInfo {
    void Init() {
        s64 ticksPerSecond = nn::os::GetSystemTickFrequency();
        secondsPerTick = 1.0f / (f32)ticksPerSecond;
        frequency = ticksPerSecond;
        ticksPerUsec = ticksPerSecond / 1000000;
    }
    u64 Now() {
        if (frequency == 0)
            Init();
        return nn::os::GetSystemTick().value;
    }
    [[gnu::always_inline]] f32 ToSeconds(s64 ticks) const { return (f32)ticks * secondsPerTick; }

    s64 frequency;       // 0x00
    s64 ticksPerUsec;    // 0x08
    f32 secondsPerTick;  // 0x10
};
extern TickInfo gTickInfo;                              // 0x710182A040
extern f32 gTickToSeconds __asm__("g_710182A050");      // gTickInfo.secondsPerTick, as some sources read it
