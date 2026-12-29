// build-flags: -faapcs-bitfield-load -falign-loops=16
// AssetRef::Get: lock the asset (AcquireAsset inline) and return its loaded object.
#include "game/AssetAcquire.h"
#include "util/Atomic.h"

// 0x7100058990
AssetData* AssetRef::Get() {
    if (!mLocked) {
        AcquireAssetInline(mObj);
        mLocked = 1;
    }
    return (AssetData*)LoadAcquire(&mObj->mPayload)->mObject;
}
