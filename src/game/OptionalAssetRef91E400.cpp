// Emplaces a copy of an AssetRef in an optional slot (the old value is destroyed first). Names are
// guesses.
#include "game/AssetRef.h"

inline void* operator new(size_t, void* where) { return where; }

struct OptionalAssetRef91E400 {
    alignas(8) u8 mStorage[sizeof(AssetRef)];  // 0x00
    u64 mUnk10;                                // 0x10
    u8 mHas;                                   // 0x18

    AssetRef* Get() { return (AssetRef*)mStorage; }
};

OptionalAssetRef91E400* EmplaceAssetRef91E400(OptionalAssetRef91E400* self, const AssetRef& r);  // 0x710091E400

// 0x710091E400
[[gnu::cold]] OptionalAssetRef91E400* EmplaceAssetRef91E400(OptionalAssetRef91E400* self, const AssetRef& r) {  // hot
    if (self->mHas)
        self->Get()->~AssetRef();  // warm 100
    self->mHas = 1;
    new (self->mStorage) AssetRef(r);
    self->mUnk10 = 0;
    return self;
}

void CopyLockedAssetRef817C64(OptionalAssetRef91E400* self, const OptionalAssetRef91E400* o);  // 0x7100817C64

// copy construction that also locks the copied reference
// 0x7100817C64
void CopyLockedAssetRef817C64(OptionalAssetRef91E400* self, const OptionalAssetRef91E400* o) {  // hot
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
