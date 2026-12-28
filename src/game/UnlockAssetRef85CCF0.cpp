// Drops the lock an AssetRef holds (game/AssetRef.h): the last lock takes the payload away and
// hands it back to the pool or frees it; the reference stays. Names are guesses.
#include "game/AssetRef.h"
#include "util/Heap.h"

void UnlockAssetRef(AssetRef* ref) __asm__("_Z20UnlockAssetRef85CCF0P8AssetRef");  // 0x710085CCF0

// 0x710085CCF0
void UnlockAssetRef(AssetRef* ref) {  // hot
    if (!ref->mLocked)
        return;
    AssetObject* asset = ref->mObj;
    if (__atomic_sub_fetch(&asset->mLockCount, 1, __ATOMIC_ACQ_REL) == 0) {
        if (__atomic_load_n(&asset->mPayload, __ATOMIC_ACQUIRE)) {  // cold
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
