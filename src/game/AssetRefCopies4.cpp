// Copies of records holding an asset reference (work3, round 4). Names are guesses.
#include "game/AssetRef.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

struct LockedAssetBD1984 {
    AssetRef mRef;  // 0x00
    u64 mUnk10;     // 0x10

    LockedAssetBD1984(const LockedAssetBD1984& o);  // 0x7100BD1984
};

// 0x7100BD1984
LockedAssetBD1984::LockedAssetBD1984(const LockedAssetBD1984& o) : mRef(o.mRef), mUnk10(o.mUnk10) {  // hot
    if (!mRef.mLocked) {
        AcquireAsset(mRef.mObj);
        mRef.mLocked = 1;
    }
}

struct TaggedAssetDB8BF8 {
    u8 mTag;        // 0x00
    AssetRef mRef;  // 0x08
    u64 mUnk18;     // 0x18
};

struct OptTaggedAssetDB8BF8 {
    alignas(8) u8 mStorage[sizeof(TaggedAssetDB8BF8)];
    u8 mEngaged;  // 0x20

    OptTaggedAssetDB8BF8(const OptTaggedAssetDB8BF8& o);  // 0x7100DB8BF8
};

// m: the original reloads o.mEngaged after storing the copy and adds the tag offset with a post-increment
// 0x7100DB8BF8
OptTaggedAssetDB8BF8::OptTaggedAssetDB8BF8(const OptTaggedAssetDB8BF8& o) {
    mEngaged = o.mEngaged;
    if (o.mEngaged)
        new (mStorage) TaggedAssetDB8BF8(*(const TaggedAssetDB8BF8*)o.mStorage);
}
