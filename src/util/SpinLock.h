#pragma once
// A spin lock: how long to spin, and the lock word. Names are guesses.
#include "types.h"

struct SpinLock {
    s32 mSpinCount;  // 0x00
    s32 mLock;       // 0x04
};
