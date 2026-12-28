#pragma once
// The sources that assets are loaded from, by slot. Names are guesses.
#include "types.h"
#include "util/SharedHandle.h"

struct AssetSourceMap {
    s32 mCount;          // 0x00
    s32* mSlots;         // 0x08
    void* mUnk10;        // 0x10
    WeakHandle* mItems;  // 0x18
};

extern WeakHandle gNoAssetSource;        // 0x710182C970, empty
extern AssetSourceMap gAssetSources;     // 0x710182C980
extern SpinLock gAssetSourcesLock;       // 0x710182C9A0
