#pragma once
// Asking for an asset: a request names its kind, its GUID and the scene it is for, the loader answers with a
// reference (game/AssetRef.h). The data comes later, see res/AssetLoading.h. Names are guesses.
#include "game/AssetRef.h"

struct [[gnu::packed, gnu::aligned(4)]] AssetGuid {
    u64 mData[2];
};

// what an asset is loaded with; the same 0x30 bytes as the AssetKey of the asset
struct [[gnu::packed]] AssetRequest {
    u32 mKind;            // 0x00, four letters
    AssetGuid mAsset;     // 0x04
    AssetGuid mSceneKey;  // 0x14
    u32 mUnk24;           // 0x24
    u64 mUnk28;           // 0x28, an Allocator* where the data is loaded; here always 0
};
struct AssetLoader {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual AssetRef Load(const AssetRequest& request);  // +0x20
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual bool Has(const AssetRequest& request);  // +0x48
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual void V78();
    virtual u32 GetUnk80();  // +0x80, for CharacterDesc::mUnk14
};
extern AssetLoader* gAssetLoader;  // 0x7101874E00

[[gnu::always_inline]] static inline AssetRequest MakeRequest(u32 kind, const AssetGuid* asset,
                                                              const AssetGuid* sceneKey) {
    AssetRequest request;
    request.mKind = kind;
    request.mAsset = *asset;
    request.mSceneKey = *sceneKey;
    request.mUnk28 = 0;
    return request;
}
// 0x7100534318, the same out of line
void ConstructRequest(AssetRequest* self, u32 kind, const AssetGuid* asset, const AssetGuid* sceneKey,
                      u64 unk28) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");

// what AssetRef::Get gives: the data is one pointer further
struct AssetDataHolder {
    u64 mUnk00;
    void* mData;  // 0x08
};
[[gnu::always_inline]] static inline void* GetAssetData(AssetRef* asset) {
    return ((AssetDataHolder*)asset->Get())->mData;
}

// a loaded asset with the pointer to its data
struct LoadedAsset {
    AssetRef mRef;  // 0x00
    void* mData;    // 0x10
};
// an optional one; who has it builds and destroys mValue
struct OptionalLoadedAsset {
    OptionalLoadedAsset() {}
    OptionalLoadedAsset(const OptionalLoadedAsset& other);
    ~OptionalLoadedAsset() {}

    union {
        LoadedAsset mValue;  // 0x00
    };
    bool mIsSet;             // 0x18
};
SIZE_ASSERT(OptionalLoadedAsset, 0x20);

// room for a reference that is built and destroyed by hand
union AssetRefSlot {
    AssetRefSlot() {}
    ~AssetRefSlot() {}

    AssetRef mRef;
};
