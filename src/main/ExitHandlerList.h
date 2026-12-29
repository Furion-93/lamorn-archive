#pragma once
// The functions to call at the exit. Names are guesses.
#include "types.h"

struct ExitHandler {
    void (*func)(void*);
    void* arg;
    void* owner;
};

extern ExitHandler* gExitHandlersBegin;  // 0x7101822DA0
extern ExitHandler* gExitHandlersEnd;    // 0x7101822DA8
extern u64 gExitHandlerCount;            // 0x7101828000
