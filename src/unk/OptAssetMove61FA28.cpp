// Move assignment of an optional (engaged flag +0x18) holding an asset reference and a pointer that
// moves with it. Names are guesses.
#include "game/AssetRef.h"

struct AssetPair {
    AssetRef mRef;  // 0x00
    void* mPtr;     // 0x10
};

struct OptAssetPair {
    union {
        AssetPair mValue;  // 0x00
    };
    bool mHas;  // 0x18

    void MoveFrom(OptAssetPair* o) __asm__("_ZN18OptAssetPair61FA288MoveFromEPS_");  // 0x710061FA28
};

// m: register allocation (the original keeps the source in x19 and spills only this) and store order
// 0x710061FA28
void OptAssetPair::MoveFrom(OptAssetPair* o) {  // hot 100000
    if (this == o)
        return;
    if (o->mHas) {
        if (mHas) {
            mValue.mRef = o->mValue.mRef;  // cold
        } else {
            AssetObject* obj = o->mValue.mRef.mObj;
            o->mValue.mRef.mObj = nullptr;
            mValue.mRef.mObj = obj;
            u8 locked = o->mValue.mRef.mLocked;
            o->mValue.mRef.mLocked = 0;
            mValue.mRef.mLocked = locked;
            mHas = true;
        }
        void* ptr = o->mValue.mPtr;
        o->mValue.mPtr = nullptr;
        mValue.mPtr = ptr;
    } else {
        if (mHas)  // warm 10
            mValue.mRef.~AssetRef();  // cold
        mHas = false;  // warm 10
    }
}
