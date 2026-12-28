#pragma once
// The clock of a track. Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

struct Clock : VirtualSlots<5> {
    virtual void GetTime(void* a1, void* a2, f32* time);  // 0x28
};
