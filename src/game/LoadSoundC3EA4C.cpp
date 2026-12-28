// A component is activated: it drops the links that are not kept and starts to load the sound ('CAUD') that it plays,
// if its properties name one. Names are guesses.
#include "res/AssetRequest.h"
#include "ui/ComponentLinks.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

// AssetRef's copy constructor, Get and copy assignment, declared so that the temporary does not escape
// (the original sees them like in one translation unit)
NOCAPTURE void CopyAssetRef(AssetRef* self, const AssetRef* other) __asm__("_ZN8AssetRefC1ERKS_");
NOCAPTURE void* GetAsset(AssetRef* self) __asm__("_ZN8AssetRef3GetEv");
NOCAPTURE AssetRef* AssignAssetRef(AssetRef* self, const AssetRef* other) __asm__("_ZN8AssetRefaSERKS_");

// as OptionalLoadedAsset, but it destroys the asset itself
struct OptionalSound {
    OptionalSound() {}
    ~OptionalSound() {
        if (mIsSet)
            mValue.mRef.~AssetRef();
    }

    union {
        LoadedAsset mValue;  // 0x00
    };
    bool mIsSet;             // 0x18
};

struct SoundProps {
    u8 _00[0x130];
    AssetGuid mSound;  // 0x130
};

struct SceneInfo {
    u8 _00[0x10];
    AssetGuid mAssetKey;  // 0x10, AssetRequest::mSceneKey
};

struct SoundEntity {
    u8 _00[0x90];
    SceneInfo* mScene;  // 0x90
};

struct SoundComponent : CEntityComponent {
    u8 _28[8];
    SoundProps* mProps;    // 0x30
    u8 _38[0x1D0 - 0x38];
    OptionalSound mSound;  // 0x1D0
};

void LoadSound(SoundComponent* self) __asm__("_Z15LoadSoundC3EA4CP9ObjC3EA4C");

// M: the loop over the links keeps the list and the size of a link in callee-saved registers (the
// original spills them around Erase, like Fn_7100406FE8), so the frame differs; equiv EQUAL (100 %)
// 0x7100C3EA4C
void LoadSound(SoundComponent* self) {
    DropUnkeptLinks(self->mDef);
    AssetRefSlot loaded;
    AssetRequest request;
    OptionalSound sound;
    SoundEntity* entity = (SoundEntity*)self->mEntity;
    AssetLoader* loader = gAssetLoader;
    SoundProps* props = self->mProps;
    SceneInfo* scene = entity->mScene;
    if (props->mSound.mData[0] == 0 && props->mSound.mData[1] == 0) {
        sound.mIsSet = false;  // cold
    } else {
        request.mKind = 'CAUD';
        request.mAsset = props->mSound;
        request.mSceneKey = scene->mAssetKey;
        request.mUnk28 = 0;
        new (&loaded.mRef) AssetRef(loader->Load(request));
        sound.mIsSet = true;
        CopyAssetRef(&sound.mValue.mRef, &loaded.mRef);
        sound.mValue.mData = ((AssetDataHolder*)GetAsset(&sound.mValue.mRef))->mData;
        loaded.mRef.~AssetRef();
    }
    OptionalSound& own = self->mSound;
    if (&own != &sound) {
        if (sound.mIsSet) {
            if (!own.mIsSet) {
                own.mValue.mRef.mObj = sound.mValue.mRef.mObj;
                sound.mValue.mRef.mObj = nullptr;
                u8 locked = sound.mValue.mRef.mLocked;
                sound.mValue.mRef.mLocked = 0;
                own.mValue.mRef.mLocked = locked;
                own.mIsSet = true;
            } else {
                AssignAssetRef(&own.mValue.mRef, &sound.mValue.mRef);  // warm 1
            }
            void* moved = sound.mValue.mData;
            sound.mValue.mData = nullptr;
            own.mValue.mData = moved;
        } else {
            if (own.mIsSet)  // cold
                own.mValue.mRef.~AssetRef();  // cold
            own.mIsSet = false;  // count 1
        }
    }
}
