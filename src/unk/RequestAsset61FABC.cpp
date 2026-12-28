// Loads a sound ('CAUD') unless the GUID is empty, and gets the pointer to its data. Names are guesses.
#include "res/AssetRequest.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

OptionalLoadedAsset LoadSound(AssetLoader* loader, const AssetGuid* sound, const AssetGuid* sceneKey)
    __asm__("_Z18RequestAsset61FABCP12Loader61FABCPK8Id61FABCS3_");  // 0x710061FABC

// 0x710061FABC
OptionalLoadedAsset LoadSound(AssetLoader* loader, const AssetGuid* sound, const AssetGuid* sceneKey) {
    OptionalLoadedAsset result;
    if (sound->mData[0] == 0 && sound->mData[1] == 0) {
        result.mIsSet = false;  // cold
        return result;  // cold
    }
    // the loaded reference lives above the request in the frame
    AssetRefSlot loaded;
    alignas(8) AssetRequest request;
    request.mUnk28 = 0;
    request.mKind = 0x43415544;  // 'CAUD'
    request.mAsset = *sound;
    request.mSceneKey = *sceneKey;
    new (&loaded.mRef) AssetRef(loader->Load(request));
    result.mIsSet = true;
    new (&result.mValue.mRef) AssetRef(loaded.mRef);
    result.mValue.mData = GetAssetData(&result.mValue.mRef);
    loaded.mRef.~AssetRef();
    return result;
}
