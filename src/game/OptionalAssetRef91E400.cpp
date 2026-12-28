// Emplaces a copy of an AssetRef in an optional slot (the old value is destroyed first). Names are
// guesses.
#include "game/AssetRef.h"

inline void* operator new(size_t, void* where) { return where; }

struct OptionalAssetRef {
    alignas(8) u8 mStorage[sizeof(AssetRef)];  // 0x00
    u64 mUnk10;                                // 0x10
    u8 mHas;                                   // 0x18

    AssetRef* Get() { return (AssetRef*)mStorage; }
};

OptionalAssetRef* EmplaceAssetRef(OptionalAssetRef* self, const AssetRef& r)
    __asm__("_Z21EmplaceAssetRef91E400P22OptionalAssetRef91E400RK8AssetRef");  // 0x710091E400

// 0x710091E400
[[gnu::cold]] OptionalAssetRef* EmplaceAssetRef(OptionalAssetRef* self, const AssetRef& r) {  // hot
    if (self->mHas)
        self->Get()->~AssetRef();  // warm 100
    self->mHas = 1;
    new (self->mStorage) AssetRef(r);
    self->mUnk10 = 0;
    return self;
}

void CopyLockedAssetRef(OptionalAssetRef* self, const OptionalAssetRef* o)
    __asm__("_Z24CopyLockedAssetRef817C64P22OptionalAssetRef91E400PKS_");  // 0x7100817C64

// copy construction that also locks the copied reference
// 0x7100817C64
void CopyLockedAssetRef(OptionalAssetRef* self, const OptionalAssetRef* o) {  // hot
    self->mHas = o->mHas;
    if (!*(const volatile u8*)&o->mHas)
        return;
    new (self->mStorage) AssetRef(*(const AssetRef*)o->mStorage);
    self->mUnk10 = o->mUnk10;
    AssetRef* ref = self->Get();
    if (!ref->mLocked) {
        AcquireAsset(ref->mObj);
        ref->mLocked = 1;
    }
}
