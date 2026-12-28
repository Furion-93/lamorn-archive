#pragma once
// A counted object with its key. Names are guesses.
#include "types.h"
#include "util/RefCounted.h"

struct RefItem {
    u64 mKey;               // 0x00
    TRef<RefCounted> mRef;  // 0x08
};
