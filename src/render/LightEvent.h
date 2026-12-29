#pragma once
// The wrapper around a light event of nn::os (LightEvent.cpp). Names are guesses.
#include "types.h"

struct LightEvent {
    LightEvent(int cleared, int autoClear);  // 0x7100911AB8

    u32 mEvent[3];
};
