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
    gAssetSourcesLock.Lock();
    const WeakHandle* found = &gNoAssetSource;
    for (s32 i = 0; i < gAssetSources.mCount; i++) {
        if (gAssetSources.mSlots[i] == slot) {
            found = &gAssetSources.mItems[i];
            break;
        }
    }
    WeakHandle result(*found);
    gAssetSourcesLock.Unlock();
    return result;
}
