// Loads the asset an entry names through a loader (vtable +0x20) when the entry's id is set; the
// result holds the reference and the asset's data pointer. Names are guesses.
#include "game/AssetRef.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

struct [[gnu::packed, gnu::aligned(4)]] AssetEntry6DCDA8 {
    u32 mKind;   // 0x00
    u64 mId0;    // 0x04
    u64 mId1;    // 0x0C
};

struct AssetDataView6DCDA8 {
    u64 unk00;
    void* mData;  // 0x08
};

class AssetLoader6DCDA8 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual AssetRef Load(const AssetEntry6DCDA8* entry);  // +0x20
};

struct LoadedAsset6DCDA8 {
    AssetRef mRef;  // 0x00
    void* mData;    // 0x10
};

// optional LoadedAsset6DCDA8
struct OptLoadedAsset6DCDA8 {
    alignas(8) u8 mStorage[sizeof(LoadedAsset6DCDA8)];  // 0x00
    bool mHas;                                         // 0x18

    OptLoadedAsset6DCDA8() {}
    OptLoadedAsset6DCDA8(const OptLoadedAsset6DCDA8& o);
};

OptLoadedAsset6DCDA8 LoadAsset6DCDA8(AssetLoader6DCDA8* loader, const AssetEntry6DCDA8* entry);  // 0x71006DCDA8

// 0x71006DCDA8
OptLoadedAsset6DCDA8 LoadAsset6DCDA8(AssetLoader6DCDA8* loader, const AssetEntry6DCDA8* entry) {
    OptLoadedAsset6DCDA8 r;
    if (entry->mId0 == 0) {
        if (entry->mId1 == 0) {  // cold
            r.mHas = false;  // cold
            return r;  // cold
        }
    }
    AssetRef ref = loader->Load(entry);
    r.mHas = true;
    LoadedAsset6DCDA8* a = (LoadedAsset6DCDA8*)r.mStorage;
    new (&a->mRef) AssetRef(ref);
    a->mData = ((AssetDataView6DCDA8*)a->mRef.Get())->mData;
    return r;
}
