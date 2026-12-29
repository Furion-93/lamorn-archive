#pragma once
// How often the game runs per second: the values of gFrameRateMode (0x7101826D70), which every file declares for itself
// because its accesses differ (direct or through the GOT). Names are guesses.
#include "types.h"

enum FrameRateMode : s32 {
    k30Fps = 0,
    k60Fps = 1,
};
