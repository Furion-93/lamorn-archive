#pragma once
// Is told whether an object has work to do. Names are guesses.
#include "util/VirtualSlots.h"

struct WorkListener : VirtualSlots<2> {
    virtual void SetHasWork(void* source, bool hasWork);  // +0x10
};
