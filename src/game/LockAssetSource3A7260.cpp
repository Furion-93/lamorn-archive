// A strong handle to the asset source registered under a pool slot. Names are guesses.
#include "game/AssetAcquire.h"
#include "util/VectorInsert.h"

SharedHandle LockWeak879DD0(const WeakHandle* weak);  // 0x7100879DD0
// WeakHandle::~WeakHandle, out of line
void DestroyWeakHandle14D814(WeakHandle* weak) __asm__("Fn_710014D814");  // --- 0x710014D814

// constructed in place from the source's weak handle (the SharedHandle lives in raw storage so the
// constructor can build it after the weak handle)
struct AssetSourceHandle3A7260 {
    alignas(8) u8 mHandle[sizeof(SharedHandle)];

    explicit AssetSourceHandle3A7260(s32 slot);  // 0x71003A7260
};

union WeakStorage3A7260 {
    WeakHandle mWeak;
    WeakStorage3A7260() {}
    ~WeakStorage3A7260() {}
};

// 0x71003A7260
AssetSourceHandle3A7260::AssetSourceHandle3A7260(s32 slot) {
    WeakStorage3A7260 source;
    new (&source.mWeak) WeakHandle(FindAssetSource(slot));
    new (mHandle) SharedHandle(LockWeak879DD0(&source.mWeak));
    DestroyWeakHandle14D814(&source.mWeak);
}
