// build-flags: -faapcs-bitfield-load -falign-loops=16
// ReleaseAssetObject: drop a reference to an asset; the last one hands the payload back to the
// asset's source (pooled assets) or frees it.
#include "game/AssetAcquire.h"
#include "util/Atomic.h"

// 0x710001A7B0
void UnloadPayload(AssetObject* asset) {
    if (AssetPayload* payload = __atomic_exchange_n(&asset->mPayload, nullptr, __ATOMIC_ACQ_REL))
        FreePayload(asset, payload);  // cold
}

// 0x710001A110
bool ReleaseAssetObject(AssetObject* asset) {
    s32 slot = asset->mPoolSlot;
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    s32 count = DropCountAcqRel(&asset->mRefCount);
    if (count != 0)
        return count < 1;
    if (slot < 1) {
        if (asset->mPayload)
            UnloadPayload(asset);
        return true;
    }
    bool released = true;
    {
        WeakHandle source = FindAssetSource(slot);
        SharedHandle handle = source.Lock();  // inline Lock
        if (AssetSource* object = (AssetSource*)handle.mObject) {
            if (object->Unk30(&asset->mKey, asset) == 0) {
                if (asset->mPayload)
                    UnloadPayload(asset);
            } else {
                released = false;
            }
        }
    }  // inline ~WeakHandle
    return released;
}
