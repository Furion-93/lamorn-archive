// Copy assignment of an optional {AssetRef, u64} (engaged flag at +0x18). Names are guesses.
#include "game/AssetRef.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

struct AssetValue {
    AssetRef mRef;  // 0x00
    u64 mUnk10;     // 0x10
};

struct OptAssetValue {
    union {
        AssetValue mValue;
    };
    u8 mEngaged;  // 0x18

    OptAssetValue& operator=(const OptAssetValue& other)
        __asm__("_ZN19OptAssetValue2896D4aSERKS_");  // 0x71002896D4
};

// 0x71002896D4
[[gnu::cold]] OptAssetValue& OptAssetValue::operator=(const OptAssetValue& other) {  // hot
    if (this != &other) {
        if (other.mEngaged) {
            if (mEngaged) {  // warm 500
                mValue.mRef = other.mValue.mRef;  // warm 500
                mValue.mUnk10 = other.mValue.mUnk10;  // warm 500
            } else {
                new (&mValue.mRef) AssetRef(other.mValue.mRef);  // warm 400
                mValue.mUnk10 = other.mValue.mUnk10;  // warm 400
                mEngaged = 1;  // warm 400
            }
        } else {
            if (mEngaged)
                mValue.mRef.~AssetRef();  // warm 1
            mEngaged = 0;
        }
    }
    return *this;
}
