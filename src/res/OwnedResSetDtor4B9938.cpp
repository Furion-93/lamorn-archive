// Destructor of two sets of the same kind: two objects and an asset each. The later set goes first. Names are guesses.
#include "res/AppResources.h"
#include "util/Heap.h"

class OwnedObject {
public:
    virtual void V00();
    virtual void Delete();  // +0x08, destroys and frees it
};

struct OwnedResources {
    ~OwnedResources() __asm__("_ZN17OwnedResSet4B9938D2Ev");  // 0x71004B9938

    OwnedObject* mObjectA0;  // 0x00
    OwnedObject* mObjectA1;  // 0x08
    AppResUnk90* mAssetA;    // 0x10, an AssetRef
    u8 _18[0x10];
    OwnedObject* mObjectB0;  // 0x28
    OwnedObject* mObjectB1;  // 0x30
    AppResUnk90* mAssetB;    // 0x38, an AssetRef
};

[[gnu::always_inline]] static inline void DeleteAsset(AppResUnk90*& member) {
    if (AppResUnk90* asset = member) {
        member = nullptr;
        asset->~AppResUnk90();
        HeapFree(asset);
    }
}

[[gnu::always_inline]] static inline void DeleteObject(OwnedObject*& member) {
    if (OwnedObject* object = member) {
        member = nullptr;
        object->Delete();
    }
}

// 0x71004B9938
OwnedResources::~OwnedResources() {  // hot
    DeleteAsset(mAssetB);
    DeleteObject(mObjectB1);
    DeleteObject(mObjectB0);
    DeleteAsset(mAssetA);
    DeleteObject(mObjectA1);
    if (OwnedObject* object = mObjectA0) {
        mObjectA0 = nullptr;  // cold
        object->Delete();  // cold
    }
}
