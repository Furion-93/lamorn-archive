// A texture ('TXTR') that is asked for by its GUID. Names are guesses.
#include "res/AssetRequest.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

struct TextureRef {
    TextureRef(AssetLoader* loader, const AssetGuid* texture, const AssetGuid* sceneKey) __asm__("Fn_710029A700");

    union {
        AssetRef mRef;  // 0x00, built in the constructor body
    };
    u64 mTexture;       // 0x10, not known yet
};

// the reference is copied (not moved) into the member. m: the original sets up the kind before the request address
// 0x710029A700
TextureRef::TextureRef(AssetLoader* loader, const AssetGuid* texture, const AssetGuid* sceneKey) {
    AssetRequest request;
    ConstructRequest(&request, 'TXTR', texture, sceneKey, 0);
    AssetRef ref = loader->Load(request);
    new (&mRef) AssetRef(ref);
    mTexture = 0;
}
