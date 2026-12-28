// A strong handle to the asset source registered under a pool slot. Names are guesses.
#include "game/AssetAcquire.h"
#include "game/AssetSourceHandle.h"
#include "util/VectorInsert.h"

union WeakStorage {
    WeakHandle mWeak;
    WeakStorage() {}
    ~WeakStorage() {}
};

// 0x71003A7260
AssetSourceHandle3A7260::AssetSourceHandle3A7260(s32 slot) {
    WeakStorage source;
    new (&source.mWeak) WeakHandle(FindAssetSource(slot));
    new (mHandle) SharedHandle(LockWeak(&source.mWeak));
    DestroyWeakHandle(&source.mWeak);
}
