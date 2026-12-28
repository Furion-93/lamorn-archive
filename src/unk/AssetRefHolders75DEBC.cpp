// Small holders of an AssetRef (work2, round 13). Names are guesses.
#include "game/AssetRef.h"
#include "util/VectorInsert.h"

// --- 0x710075DEBC: an asset reference that is locked on construction, three cleared slots and flags
struct LockedAsset75DEBC {
    AssetRef mRef;   // 0x00
    u64 mUnk10;      // 0x10
    u64 mUnk18;      // 0x18
    u64 mUnk20;      // 0x20
    u8 mFlagA : 1;   // 0x28
    u8 mFlagB : 1;
    u8 mFlagC : 1;

    LockedAsset75DEBC(const AssetRef& ref);  // 0x710075DEBC
};

// 0x710075DEBC
LockedAsset75DEBC::LockedAsset75DEBC(const AssetRef& ref) : mRef(ref) {
    mUnk10 = 0;
    mUnk18 = 0;
    mUnk20 = 0;
    mFlagA = 0;
    mFlagB = 0;
    mFlagC = 0;
    if (!mRef.mLocked) {  // hot
        AcquireAsset(mRef.mObj);
        mRef.mLocked = 1;
    }
}

// --- 0x7100881B28: optional asset reference, (re)constructed from another reference
struct OptAsset {
    AssetRef mRef;   // 0x00
    u64 mUnk10;      // 0x10
    u8 mHas;         // 0x18
};

OptAsset* Emplace(OptAsset* o, const AssetRef& ref)
    __asm__("_Z13Emplace881B28P14OptAsset881B28RK8AssetRef");  // 0x7100881B28

// 0x7100881B28
OptAsset* Emplace(OptAsset* o, const AssetRef& ref) {
    if (o->mHas)  // hot
        o->mRef.~AssetRef();
    o->mHas = 1;
    new (&o->mRef) AssetRef(ref);
    o->mUnk10 = 0;
    return o;
}
