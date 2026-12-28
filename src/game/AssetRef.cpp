// build-flags: -faapcs-bitfield-load
// AssetRef: releasing a reference. All names are guesses.
#include "game/AssetRef.h"
#include "util/Heap.h"

// 0x71000AC7F0
void AssetRef::Lock() {  // hot
    if (!mLocked) {
        AcquireAsset(mObj);
        mLocked = 1;
    }
}

// 0x7100047F30: the original inlines Lock's AcquireAsset here
AssetRef::AssetRef(const AssetRef& other) {
    mLocked = 0;
    mObj = other.mObj;
    if (mObj) {
        __atomic_add_fetch(&mObj->mRefCount, 1, __ATOMIC_ACQ_REL);
        if (other.mLocked && !mLocked)
            Lock();
    }
}

// 0x710069BBC0
AssetRef::AssetRef(AssetRef&& other) {
    AssetObject* obj = other.mObj;
    other.mObj = nullptr;
    mObj = obj;
    u8 locked = other.mLocked;
    other.mLocked = 0;
    mLocked = locked;
}

// 0x7100019F00
AssetRef::~AssetRef() {  // hot
    AssetObject* asset = mObj;
    if (!asset)
        return;
    if (mLocked) {
        if (__atomic_sub_fetch(&asset->mLockCount, 1, __ATOMIC_ACQ_REL) == 0) {
            // last lock: unload the payload
            if (__atomic_load_n(&asset->mPayload, __ATOMIC_ACQUIRE)) {  // cold
                AssetPayload* payload = __atomic_exchange_n(&asset->mPayload, nullptr, __ATOMIC_ACQ_REL);  // cold
                if (payload)  // cold
                    FreePayload(asset, payload);  // cold
            }
        }
        asset = mObj;
        if (!asset)
            return;
    }
    if (!ReleaseAssetObject(asset))
        return;
    asset = mObj;  // cold
    if (!asset)  // cold
        return;  // cold
    if (AssetPayload* payload = __atomic_exchange_n(&asset->mPayload, nullptr, __ATOMIC_ACQ_REL)) {  // cold
        payload->mState = 7;  // cold
        payload->mResult = 0;  // cold
        FreePayload(asset, payload);  // cold
    }
    HeapFree(asset);  // cold
}

// 0x710028989C
void AssetRef::ReleaseObject() {
    if (mObj && ReleaseAssetObject(mObj)) {
        if (AssetObject* asset = mObj) {  // cold
            asset->~AssetObject();  // cold
            HeapFree(asset);  // cold
        }
    }
}

// 0x7100289754
AssetRef& AssetRef::operator=(const AssetRef& other) {
    if (&other != this) {
        if (AssetObject* asset = mObj) {
            if (mLocked) {
                if (__atomic_sub_fetch(&asset->mLockCount, 1, __ATOMIC_ACQ_REL) == 0) {
                    // last lock: unload the payload
                    if (__atomic_load_n(&asset->mPayload, __ATOMIC_ACQUIRE)) {  // cold
                        AssetPayload* payload = __atomic_exchange_n(&asset->mPayload, nullptr, __ATOMIC_ACQ_REL);  // cold
                        if (payload)  // cold
                            FreePayload(asset, payload);  // cold
                    }
                }
                mLocked = 0;
            }
            ReleaseObject();
        }
        mObj = other.mObj;
        if (mObj) {
            __atomic_add_fetch(&mObj->mRefCount, 1, __ATOMIC_ACQ_REL);
            if (other.mLocked && !mLocked) {
                AcquireAsset(mObj);
                mLocked = 1;
            }
        }
    }
    return *this;
}

// m: the payload stays in x21 instead of being spilled around the Destroy call
// 0x71001C5738
AssetRef& AssetRef::operator=(AssetRef&& other) {
    if (&other != this) {
        if (AssetObject* asset = mObj) {
            if (mLocked) {
                if (__atomic_sub_fetch(&asset->mLockCount, 1, __ATOMIC_ACQ_REL) == 0) {
                    // last lock: unload the payload
                    if (__atomic_load_n(&asset->mPayload, __ATOMIC_ACQUIRE)) {  // cold
                        AssetPayload* payload = __atomic_exchange_n(&asset->mPayload, nullptr, __ATOMIC_ACQ_REL);  // cold
                        if (payload) {  // cold
                            if (asset->mPoolSlot >= 1) {  // cold
                                gAssetPool->Release(&asset->mKey, asset->mPoolSlot, payload);  // warm 2
                            } else {
                                if (payload->mObject)  // warm 1
                                    payload->mObject->Destroy();  // warm 1
                                HeapFree(payload);  // warm 1
                            }
                        }
                    }
                }
                mLocked = 0;
            }
            ReleaseObject();
        }
        AssetObject* obj = other.mObj;
        other.mObj = nullptr;
        mObj = obj;
        u8 locked = other.mLocked;
        other.mLocked = 0;
        mLocked = locked;
    }
    return *this;
}

struct CachedAssetData {
    u8 mUnk00[8];
    void* mData;  // 0x08
};

// an asset reference that remembers the asset's data once it is loaded
struct CachedAssetRef {
    AssetRef mRef;  // 0x00
    void* mData;    // 0x10

    bool HasData();  // 0x7100289B4C
};

// M: the original shares the final null test between both paths instead of returning true directly
// 0x7100289B4C
bool CachedAssetRef::HasData() {
    void* d = mData;
    if (!d) {
        if (mRef.mLocked) {  // cold
            AssetPayload* p = __atomic_load_n(&mRef.mObj->mPayload, __ATOMIC_ACQUIRE);  // cold
            if (p && p->mObject) {  // cold
                d = ((CachedAssetData*)mRef.Get())->mData;  // cold
                mData = d;  // cold
            } else {
                d = nullptr;  // cold
            }
        }
    }
    return d != nullptr;
}

struct AssetRefWithData {
    AssetRef mRef;  // 0x00
    void* mData;    // 0x10

    void* GetData() __asm__("_ZN20CachedAssetRefE6840C7GetDataEv");  // 0x7100E6840C
};

// 0x7100E6840C
[[gnu::cold]] void* AssetRefWithData::GetData() {  // hot
    void* d = mData;
    if (!d) {
        if (mRef.mLocked) {  // warm 400
            AssetPayload* p = __atomic_load_n(&mRef.mObj->mPayload, __ATOMIC_ACQUIRE);  // warm 400
            if (p && p->mObject) {  // warm 400
                d = ((CachedAssetData*)mRef.Get())->mData;  // warm 400
                mData = d;  // warm 400
            } else {
                d = nullptr;  // warm 400
            }
        }
    }
    return d;
}
