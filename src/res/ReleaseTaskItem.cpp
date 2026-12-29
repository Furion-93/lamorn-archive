// ReleaseTaskItem (res/AppResources.h): drops a lock on an asset.
#include "game/AssetRef.h"
#include "res/AppResources.h"
#include "util/Atomic.h"

// 0x7100376380
void ReleaseTaskItem(void* item) {  // hot 10000
    AssetObject* asset = static_cast<AssetObject*>(item);
    if (DropCountAcqRel(&asset->mLockCount) == 0) {
        if (LoadAcquire(&asset->mPayload)) {  // cold
            AssetPayload* payload = __atomic_exchange_n(&asset->mPayload, nullptr, __ATOMIC_ACQ_REL);
            if (payload) {
                if (asset->mPoolSlot >= 1) {
                    gAssetPool->Release(&asset->mKey, asset->mPoolSlot, payload);
                } else {
                    if (payload->mObject)  // cold
                        payload->mObject->Destroy();  // cold
                    HeapFree(payload);  // cold
                }
            }
        }
    }
}
