#pragma once
// The clock of a track. Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

struct Clock : VirtualSlots<5> {
    virtual void GetTime(void* source, void* unk, f32* time);  // 0x28
};
