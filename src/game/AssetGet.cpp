// build-flags: -faapcs-bitfield-load -falign-loops=16
// AssetRef::Get: lock the asset (AcquireAsset inline) and return its loaded object.
#include "game/AssetAcquire.h"

// 0x7100058990
AssetData* AssetRef::Get() {
    if (!mLocked) {
        AcquireAssetInline(mObj);
        mLocked = 1;
    }
    return (AssetData*)__atomic_load_n(&mObj->mPayload, __ATOMIC_ACQUIRE)->mObject;
}
