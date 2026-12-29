// Becomes ready once its owner is and the asset's data is loaded (cached in a flag). Names are
// guesses.
#include "game/AssetRef.h"
#include "util/Atomic.h"
#include "util/Opaque.h"

class Owner {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual bool IsReady();  // +0x10
};

struct AssetData {
    u64 mUnk00;
    void* mData;  // 0x08
};

struct AssetReady {
    Owner* mOwner;    // 0x00
    AssetRef mAsset;  // 0x08
    void* mData;      // 0x18
    u8 mNeedsData;    // 0x20
    u8 _21[0x2B - 0x21];
    u8 mReady;        // 0x2B

    bool IsReady() __asm__("_ZN16AssetReady75D5807IsReadyEv");  // 0x710075D580
};

// m: clang copies this into x8 for the flag paths (register copies only)
// 0x710075D580
bool AssetReady::IsReady() {  // hot
    if (mReady)
        return true;  // hot
    if (!mOwner->IsReady())  // warm 10
        return false;  // warm 6
    if (mNeedsData && !mData) {  // warm 4
        if (!mAsset.mLocked)  // warm 4
            return false;  // warm 1
        AssetRef* ref = Opaque(&mAsset);  // warm 4
        AssetPayload* payload = LoadAcquire(&ref->mObj->mPayload);  // warm 4
        if (!payload || !payload->mObject)  // warm 4
            return false;  // warm 1
        mData = ((AssetData*)ref->Get())->mData;  // warm 4
        if (!mData)  // warm 4
            return false;  // warm 1
    }
    mReady = true;  // warm 4
    return true;  // warm 4
}
