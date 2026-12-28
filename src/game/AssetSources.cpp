// The asset sources by pool slot: weak handles under a spin lock. Names are guesses.
#include "game/AssetAcquire.h"

struct AssetSourceMap {
    s32 mCount;          // 0x00
    s32* mSlots;         // 0x08
    void* mUnk10;        // 0x10
    WeakHandle* mItems;  // 0x18
};

extern WeakHandle gNoAssetSource;        // 0x710182C970, empty
extern AssetSourceMap gAssetSources;     // 0x710182C980
extern SpinLock gAssetSourcesLock;       // 0x710182C9A0

// 0x710001A3BC
WeakHandle FindAssetSource(s32 slot) {
    gAssetSourcesLock.Lock();  // count 2000
    const WeakHandle* found = &gNoAssetSource;  // count 2000
    for (s32 i = 0; i < gAssetSources.mCount; i++) {  // count 2000
        if (gAssetSources.mSlots[i] == slot) {  // count 2000
            found = &gAssetSources.mItems[i];  // count 2000
            break;  // count 2000
        }
    }
    WeakHandle result(*found);  // count 2000
    gAssetSourcesLock.Unlock();  // count 2000
    return result;  // count 2000
}
