#pragma once
// What a character is made from, and how it plays a clip. Names are guesses.
#include "ui/CharacterRenderer.h"
#include "util/NameHash.h"
#include "util/String.h"

struct CharacterInstances;

struct CharacterDesc;
void DestroyDesc(CharacterDesc* desc) __asm__("_Z10Init4C378CP9Obj4C378C");  // 0x71004C378C

struct CharacterDesc {
    [[gnu::always_inline]] CharacterDesc(const LoadedCharacter* asset, u32 component)
        : mAsset(asset),
          mIsActive(true),
          mSeed(0x10001359),
          mVariant(0),
          mAssetSource(-1),
          mUnk18(-1),
          mComponent(component),
          mPlacement(nullptr) {
        new (&mScene) TSharedPtr<ImageScene>();
        new (&mNodeMaker) TSharedPtr<CharacterNodeMaker>();
        new (&mUnk48) TSharedPtr<void>();
        __builtin_memset(_58, 0, 0x90);
    }
    [[gnu::always_inline]] ~CharacterDesc() { DestroyDesc(this); }

    const LoadedCharacter* mAsset;  // 0x00
    bool mIsActive;                 // 0x08
    u32 mSeed;                      // 0x0C, for random numbers
    s32 mVariant;                   // 0x10, index in the asset's mVariants
    s32 mAssetSource;               // 0x14, see FindAssetSource
    u32 mUnk18;                     // 0x18
    u32 mComponent;                 // 0x1C, handle
    SharedPlacement* mPlacement;    // 0x20
    union {
        TSharedPtr<ImageScene> mScene;  // 0x28
    };
    union {
        TSharedPtr<CharacterNodeMaker> mNodeMaker;  // 0x38
    };
    union {
        TSharedPtr<void> mUnk48;  // 0x48
    };
    u8 _58[0x70 - 0x58];             // 0x58, from here on MakeCharacter's own: sizes and places
    CharacterInstances* mInstances;  // 0x70, but this: the character is one of a crowd's
    u8 _78[0xE8 - 0x78];
};
SIZE_ASSERT(CharacterDesc, 0xE8);

struct OptionalGuid {
    AssetGuid mValue;
    bool mIsSet;
};
// a reference to a character
struct CharacterRef {
    ~CharacterRef() {}
    AnimatedCharacter* mPtr;
};
CharacterRef MakeCharacter(CharacterDesc* desc, const OptionalGuid* sceneKey) __asm__("Fn_71004C3BC8");  // 0x71004C3BC8

[[gnu::always_inline]] static inline void Release(AnimatedCharacter* character) {
    if (character && __atomic_fetch_sub(&character->mRefCount, 1, __ATOMIC_ACQ_REL) == 1)
        character->Destroy();  // cold
}

[[gnu::always_inline]] static inline void ReleasePlacement(SharedPlacement* placement) {
    if (__atomic_fetch_sub(&placement->mRefCount, 1, __ATOMIC_ACQ_REL) == 1)
        HeapFreeSel(placement);  // inline HeapFreeSel
}

// --- clips

struct OptionalIndex {
    s32 mValue;
    bool mIsSet;
};
OptionalIndex FindClipByHash(const CharacterAsset* asset,
                             u32 hash) __asm__("_Z12FindIdInSlotPK12IdListCursorj");  // 0x710029CF90

// the asset's clip of that name; the name is kept while it is read
[[gnu::always_inline]] static inline OptionalIndex FindClip(const AnimatedCharacter* character, const String& clip) {
    StringBuffer* buffer = clip.mBuffer;
    if (buffer)
        __atomic_add_fetch(&buffer->refCount, 1, __ATOMIC_ACQ_REL);  // cold
    u32 hash = kFnvStart;
    const char* text = clip.mData;
#pragma nounroll
    for (s32 left = clip.mLength; left > 0; left--)
        hash = FnvStep(hash, (u8)*text++);
    OptionalIndex index = FindClipByHash(character->mAsset, hash);
    if (buffer && __atomic_fetch_sub(&buffer->refCount, 1, __ATOMIC_ACQ_REL) == 1)  // cold
        HeapFreeSel(buffer);                                                        // inline HeapFreeSel
    return index;
}

struct ClipOptions {
    [[gnu::always_inline]] ClipOptions(s32 clip)
        : mClip(clip),
          mUnk04(1.0f),
          mUnk08(1.0f),
          mUnk0C(0),
          mStart(0.0f),
          mUnk14(false),
          mLoops(false),
          mUnk18(0),
          mUnk1C(0),
          mUnk20(0),
          mUnk24(0),
          mUnk28(-1) {}

    s32 mClip;    // 0x00, index in the asset's mClips
    f32 mUnk04;   // 0x04
    f32 mUnk08;   // 0x08
    u32 mUnk0C;   // 0x0C
    f32 mStart;   // 0x10, in seconds
    bool mUnk14;  // 0x14
    bool mLoops;  // 0x15, a crowd always sets it
    u32 mUnk18;   // 0x18
    u32 mUnk1C;   // 0x1C
    u32 mUnk20;   // 0x20
    u32 mUnk24;   // 0x24
    s32 mUnk28;   // 0x28
};
SIZE_ASSERT(ClipOptions, 0x2C);
void PlayClip(AnimatedCharacter* character, const ClipOptions* options) __asm__("Fn_7100293274");  // 0x7100293274
