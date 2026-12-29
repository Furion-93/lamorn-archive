// Drops the lock an AssetRef holds (game/AssetRef.h): the last lock takes the payload away and
// hands it back to the pool or frees it; the reference stays. Names are guesses.
#include "game/AssetRef.h"
#include "util/Atomic.h"
#include "util/Heap.h"

void UnlockAssetRef(AssetRef* ref) __asm__("_Z20UnlockAssetRef85CCF0P8AssetRef");  // 0x710085CCF0

// 0x710085CCF0
void UnlockAssetRef(AssetRef* ref) {  // hot
    if (!ref->mLocked)
        return;
    AssetObject* asset = ref->mObj;
    if (DropCountAcqRel(&asset->mLockCount) == 0) {
        if (LoadAcquire(&asset->mPayload)) {  // cold
            AssetPayload* payload =
                __atomic_exchange_n(&asset->mPayload, nullptr, __ATOMIC_ACQ_REL);  // cold
            if (payload) {  // cold
                if (asset->mPoolSlot >= 1) {  // cold
                    gAssetPool->Release(&asset->mKey, asset->mPoolSlot, payload);  // cold
                } else {
                    if (payload->mObject)  // cold
                        payload->mObject->Destroy();  // cold
                    HeapFree(payload);  // cold
                }
            }
        }
    }
    ref->mLocked = 0;
}
