// Starts to load the sound ('CAUD') that an object plays, if its description names one; before that the entries of
// another object that are no longer wanted go. Names are guesses.
#include "res/AssetRequest.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

// same layout as in src/util/VectorReserve.cpp
struct SharedEntry30 {
    u64 unk00[3];
    void* mPtr[2];  // 0x18, TSharedPtr
    u8 mFlag;       // 0x28
};

struct SharedEntry30Vector {
    u8 unk00[0x10];
    s32 mCount;            // 0x10
    s32 mCapacity;         // 0x14
    SharedEntry30* mData;  // 0x18

    SharedEntry30* Erase(SharedEntry30* first, SharedEntry30* last);  // 0x7100407060
};

struct EntryOwner {
    u8 unk00[0x40];
    SharedEntry30Vector mEntries;  // 0x40
};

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

struct SoundObjectDesc {
    u8 _00[0x130];
    AssetGuid mSound;  // 0x130
};

struct SceneInfo {
    u8 _00[0x10];
    AssetGuid mAssetKey;  // 0x10, AssetRequest::mSceneKey
};

struct SceneObject {
    u8 _00[0x90];
    SceneInfo* mScene;  // 0x90
};

struct SoundObject {
    u8 _00[0x10];
    EntryOwner* mEntryOwner;  // 0x10
    u8 _18[8];
    SceneObject* mOwner;      // 0x20
    u8 _28[8];
    SoundObjectDesc* mDesc;   // 0x30
    u8 _38[0x1D0 - 0x38];
    OptionalSound mSound;     // 0x1D0
};

void LoadSound(SoundObject* self) __asm__("_Z15LoadSoundC3EA4CP9ObjC3EA4C");

// M: the entry loop keeps the owner, the vector and the element size in callee-saved registers (the
// original spills them around Erase, like Fn_7100406FE8), so the frame differs; equiv EQUAL (100 %)
// 0x7100C3EA4C
void LoadSound(SoundObject* self) {
    EntryOwner* owner = self->mEntryOwner;
    if (owner->mEntries.mCount != 0) {
        SharedEntry30* it = owner->mEntries.mData;  // cold
#pragma nounroll
        do {
            if (!(it->mFlag & 2))  // count 10
                it = owner->mEntries.Erase(it, it + 1);  // cold
            else
                ++it;  // count 10
        } while (it != owner->mEntries.mData + owner->mEntries.mCount);  // count 10
    }
    AssetRefSlot loaded;
    AssetRequest request;
    OptionalSound sound;
    SceneObject* sceneObject = self->mOwner;
    AssetLoader* loader = gAssetLoader;
    SoundObjectDesc* desc = self->mDesc;
    SceneInfo* scene = sceneObject->mScene;
    if (desc->mSound.mData[0] == 0 && desc->mSound.mData[1] == 0) {
        sound.mIsSet = false;  // cold
    } else {
        request.mKind = 'CAUD';
        request.mAsset = desc->mSound;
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
