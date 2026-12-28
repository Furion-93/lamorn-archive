// Gives an object its texture ('TXTR'). Which one it is stands in an asset; as soon as that asset is loaded, the
// texture is asked for from the loader of the scene, locked, and becomes the texture of this object, with the
// settings of the asset. Then there is nothing more to do. Names are guesses.
// M: REAL-EQUAL with tools/synth/AssetBinding86D58.py (70 %; AssetRef destructor and ~SharedHandle run natively,
// the AssetRef copies stay stubs); the rest is spin lock back-off and the last weak reference of the source.
#include "game/AssetAcquire.h"
#include "res/AssetRequest.h"
#include "util/RefCounted.h"
#include "util/VectorInsert.h"  // placement new

void CopyBytes(void* dst, const void* src, size_t n) __asm__("memcpy");
extern u8 kTextureValueVtable[] __asm__("g_71017779F8");  // 0x71017779F8 (read through GOT entry 0x7101822F98)
// the same object as gNullResource, addressed directly
extern RefCounted gNullResourceDirect __asm__("gNullResource");

struct TextureSettings {
    u8 mUnk00[0x48];
};

// the data of the asset
struct TextureDesc {
    AssetGuid mTexture;         // 0x00
    u8 _10[0x18];
    TextureSettings mSettings;  // 0x28
};
OFFSET_ASSERT(TextureDesc, mSettings, 0x28);

// a value with a vtable that is a texture and how it is sampled
struct TextureValue {
    void* mVtable;       // 0x00
    u64 mKind;           // 0x08, 10 and 1
    u8 mUnk10;           // 0x10
    alignas(8) u8 mAssetRef[0x10];  // 0x18, an AssetRef
    u64 mUnk28;          // 0x28
    u64 mUnk30;          // 0x30
    RefCounted* mOwner;  // 0x38, of what mUnk30 points to (a guess)
    u32 mUnk40;          // 0x40, from here on 0x20 bytes are copied as one
    u32 mUnk44[6];       // 0x44, all bits set: not given
    u32 mUnk5C;          // 0x5C

    AssetRef& Asset() { return *(AssetRef*)mAssetRef; }
    [[gnu::always_inline]] void Destroy() { (**(void (***)(void*))this)(this); }
};
SIZE_ASSERT(TextureValue, 0x60);

struct OptionalTextureValue {
    TextureValue mValue;  // 0x00
    bool mIsSet;          // 0x60
};

struct SharedParam {
    u64 mKey;            // 0x00
    RefCounted* mOwner;  // 0x08
};

struct TextureView {
    u8 _000[0x38];
    OptionalTextureValue mTexture;  // 0x038
    TextureValue* mShown;           // 0x0A0
    s32 mParamCount;                // 0x0A8
    SharedParam mParams[0x12];      // 0x0B0, how many there can be is not known
    u8 _1D0[0x1DC - 0x1D0];
    TextureSettings mSettings;      // 0x1DC
    f32 mShownUnk224;               // 0x224
    f32 mShownUnk228;               // 0x228
    u8 _22C[0x248 - 0x22C];
    bool mIsDone;                   // 0x248
    alignas(8) u8 mDescRef[0x10];    // 0x250, an AssetRef
    TextureDesc* mDesc;             // 0x260
    s32 mScene;                     // 0x268
    AssetGuid mSceneKey;            // 0x26C
    f32 mUnk27C;                    // 0x27C
    f32 mUnk280;                    // 0x280

    AssetRef& DescAsset() { return *(AssetRef*)mDescRef; }
};
OFFSET_ASSERT(TextureView, mShown, 0xA0);
OFFSET_ASSERT(TextureView, mParams, 0xB0);
OFFSET_ASSERT(TextureView, mSettings, 0x1DC);
OFFSET_ASSERT(TextureView, mIsDone, 0x248);
OFFSET_ASSERT(TextureView, mDesc, 0x260);
OFFSET_ASSERT(TextureView, mSceneKey, 0x26C);
OFFSET_ASSERT(TextureView, mUnk280, 0x280);

void UpdateTextureView(TextureView* self) __asm__("fn_7100B86D58");  // 0x7100B86D58

// 0x7100B86D58
void UpdateTextureView(TextureView* self) {
    TextureDesc* desc = self->mDesc;
    if (self->mIsDone && desc)
        return;
    if (!desc) {
        AssetRef& asset = self->DescAsset();
        if (!asset.mLocked)
            return;
        AssetPayload* payload = __atomic_load_n(&asset.mObj->mPayload, __ATOMIC_ACQUIRE);
        if (!payload || !*(void**)payload)
            return;
        desc = (TextureDesc*)GetAssetData(&asset);
        self->mDesc = desc;
        if (!desc)
            return;
    }
    OptionalTextureValue texture;
    texture.mIsSet = false;
    s64 notGiven[3] = {-1, -1, -1};
    {
        SharedHandle source = FindAssetSource(self->mScene).Lock();
        if (AssetLoader* loader = (AssetLoader*)source.mObject) {
            if (desc->mTexture.mData[0] || desc->mTexture.mData[1]) {
                AssetRequest request = MakeRequest('TXTR', &desc->mTexture, &self->mSceneKey);
                struct {
                    AssetRef mRef;
                    u64 mData;
                } loaded = {static_cast<const AssetRef&>(loader->Load(request)), 0};
                TextureValue* value = &texture.mValue;
                value->mUnk10 = 0;
                texture.mIsSet = true;
                value->mVtable = kTextureValueVtable + 0x10;
                value->mKind = 0x10000000Aull;
                new (&value->Asset()) AssetRef(loaded.mRef);
                value->mUnk28 = 0;
                value->mUnk30 = 0;
                value->mOwner = &gNullResourceDirect;
                value->mOwner->AddRef();
                value->mUnk40 = 0;
                value->mUnk5C = 0;
                __builtin_memcpy(value->mUnk44, notGiven, sizeof(notGiven));
                if (!value->Asset().mLocked) {
                    AcquireAsset(value->Asset().mObj);
                    value->Asset().mLocked = 1;
                }
            }
        }
    }
    if (!texture.mIsSet) {
        self->mIsDone = true;
        return;
    }
    CopyBytes(&self->mSettings, &desc->mSettings, sizeof(self->mSettings));
    self->mShownUnk224 = self->mUnk27C;
    self->mShownUnk228 = self->mUnk280;
    for (s64 i = 0; i < self->mParamCount; i++) {
        RefCounted* owner = self->mParams[i].mOwner;
        if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            owner->Destroy();
    }
    self->mParamCount = 0;
    TextureValue* shown = &self->mTexture.mValue;
    if (self->mTexture.mIsSet)
        shown->Destroy();
    self->mTexture.mIsSet = true;
    shown->mVtable = kTextureValueVtable + 0x10;
    shown->mKind = texture.mValue.mKind;
    shown->mUnk10 = texture.mValue.mUnk10;
    new (&shown->Asset()) AssetRef(texture.mValue.Asset());
    shown->mUnk28 = texture.mValue.mUnk28;
    shown->mUnk30 = texture.mValue.mUnk30;
    shown->mOwner = texture.mValue.mOwner;
    shown->mOwner->AddRef();
    self->mShown = shown;
    __builtin_memcpy(&shown->mUnk40, &texture.mValue.mUnk40, 0x20);
    self->mIsDone = true;
    if (texture.mIsSet)
        texture.mValue.Destroy();
}
