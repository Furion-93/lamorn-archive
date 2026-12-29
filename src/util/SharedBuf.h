#pragma once
// A buffer with its count of users. Names are guesses.
#include "types.h"

struct SharedBuf {
    u64 unk00;
    s32 mRefCount;  // 0x08
};
