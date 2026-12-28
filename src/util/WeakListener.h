#pragma once
// A listener that is held weakly. Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

struct Listener : VirtualSlots<6> {
    virtual void Notify(void* arg);  // +0x30
};
