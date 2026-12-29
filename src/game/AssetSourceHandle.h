#pragma once
// A locked source of assets. Names are guesses.
#include "util/SharedHandle.h"

// constructed in place from the source's weak handle (the SharedHandle lives in raw storage so the
// constructor can build it after the weak handle)
struct AssetSourceHandle3A7260 {
    alignas(8) u8 mHandle[sizeof(SharedHandle)];

    explicit AssetSourceHandle3A7260(s32 slot);  // 0x71003A7260
};
