// Loads an asset unless the request names none, and gets the pointer to its data. Names are guesses.
#include "res/AssetRequest.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

OptionalLoadedAsset LoadIfNamed(AssetLoader* loader, const AssetRequest& request)
    __asm__("_Z15LoadAsset6DCDA8P17AssetLoader6DCDA8PK16AssetEntry6DCDA8");  // 0x71006DCDA8

// 0x71006DCDA8
OptionalLoadedAsset LoadIfNamed(AssetLoader* loader, const AssetRequest& request) {
    OptionalLoadedAsset result;
    if (request.mAsset.mData[0] == 0) {
        if (request.mAsset.mData[1] == 0) {  // cold
            result.mIsSet = false;  // cold
            return result;  // cold
        }
    }
    AssetRef ref = loader->Load(request);
    result.mIsSet = true;
    LoadedAsset* asset = &result.mValue;
    new (&asset->mRef) AssetRef(ref);
    asset->mData = GetAssetData(&asset->mRef);
    return result;
}
