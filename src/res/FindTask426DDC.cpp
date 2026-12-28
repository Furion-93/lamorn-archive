// Loads the asset that a request names, if it names one, with the loader of the outermost of the objects this one
// is in. Names are guesses.
#include "res/AssetRequest.h"

struct OptionalAssetRef {
    OptionalAssetRef() {}
    OptionalAssetRef(const OptionalAssetRef& other);
    ~OptionalAssetRef() {}

    union {
        AssetRef mValue;  // 0x00
    };
    bool mIsSet;          // 0x10
};

struct LoadContext {
    OptionalAssetRef Load(const AssetRequest& request)
        __asm__("_ZN10Node426DDC4FindERK13TaskKey426DDC");  // 0x7100426DDC

    LoadContext* mParent;  // 0x00
    u8 _08[0x40];
    AssetLoader* mLoader;  // 0x48, only the outermost one's is used
};
OFFSET_ASSERT(LoadContext, mLoader, 0x48);

// 0x7100426DDC
OptionalAssetRef LoadContext::Load(const AssetRequest& request) {
    OptionalAssetRef result;
    if (request.mAsset.mData[0] || request.mAsset.mData[1]) {
        LoadContext* outermost = this;
        while (outermost->mParent)
            outermost = outermost->mParent;
        AssetRef asset = outermost->mLoader->Load(request);
        result.mIsSet = true;
        // moved
        result.mValue.mObj = asset.mObj;
        result.mValue.mLocked = asset.mLocked;
        asset.mObj = nullptr;
        asset.mLocked = 0;
    } else {
        result.mIsSet = false;  // warm 1
    }
    return result;
}
