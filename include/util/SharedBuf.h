#pragma once
// A buffer with the count of its users, without a vtable: who drops the last one gives it back to its heap. Names are
// guesses.
#include "types.h"

struct SharedBuf {
    u64 unk00;
    s32 mRefCount;  // 0x08
};
