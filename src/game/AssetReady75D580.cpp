// Becomes ready once its owner is and the asset's data is loaded (cached in a flag). Names are
// guesses.
#include "game/AssetRef.h"
#include "util/Opaque.h"

class Owner75D580 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual bool IsReady();  // +0x10
};

struct AssetData75D580 {
    u64 mUnk00;
    void* mData;  // 0x08
};

struct AssetReady75D580 {
    Owner75D580* mOwner;  // 0x00
    AssetRef mAsset;      // 0x08
    void* mData;          // 0x18
    u8 mNeedsData;        // 0x20
    u8 _21[0x2B - 0x21];
    u8 mReady;            // 0x2B

    bool IsReady();  // 0x710075D580
};

// m: clang copies this into x8 for the flag paths (register copies only)
// 0x710075D580
bool AssetReady75D580::IsReady() {  // hot
    if (mReady)
        return true;  // hot
    if (!mOwner->IsReady())  // warm 10
        return false;  // warm 6
    if (mNeedsData && !mData) {  // warm 4
        if (!mAsset.mLocked)  // warm 4
            return false;  // warm 1
        AssetRef* ref = Opaque(&mAsset);  // warm 4
        AssetPayload* payload = __atomic_load_n(&ref->mObj->mPayload, __ATOMIC_ACQUIRE);  // warm 4
        if (!payload || !payload->mObject)  // warm 4
            return false;  // warm 1
        mData = ((AssetData75D580*)ref->Get())->mData;  // warm 4
        if (!mData)  // warm 4
            return false;  // warm 1
    }
    mReady = true;  // warm 4
    return true;  // warm 4
}
