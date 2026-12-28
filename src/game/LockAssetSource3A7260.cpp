// A strong handle to the asset source registered under a pool slot. Names are guesses.
#include "game/AssetAcquire.h"
#include "util/VectorInsert.h"

SharedHandle LockWeak(const WeakHandle* weak) __asm__("_Z14LockWeak879DD0PK10WeakHandle");  // 0x7100879DD0
// WeakHandle::~WeakHandle, out of line
void DestroyWeakHandle(WeakHandle* weak) __asm__("Fn_710014D814");  // --- 0x710014D814

// constructed in place from the source's weak handle (the SharedHandle lives in raw storage so the
// constructor can build it after the weak handle)
struct AssetSourceHandle3A7260 {
    alignas(8) u8 mHandle[sizeof(SharedHandle)];

    explicit AssetSourceHandle3A7260(s32 slot);  // 0x71003A7260
};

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
