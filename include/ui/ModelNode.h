#pragma once
// What the renderers of models have in common (ui/ModelRenderer.h, ui/SpriteRenderer.h, ui/ModelListRenderer.h): the
// node of a model, its colours and its two animations. Names are guesses.
#include "ui/ImageRenderer.h"
#include "util/SharedHandle.h"

// an entry of an enumeration that the assets define
struct [[gnu::packed]] IdGuid {
    static constexpr u32 kNone = 0x1344B4AA;

    u32 mId;                 // 0x00
    AssetGuid mEnumeration;  // 0x04
};

struct PlainColors {
    ImageColor mBlack;
    ImageColor mWhite;
};
extern const PlainColors kPlainColors __asm__("g_71013C456C");  // 0x71013C456C

// the colours a model is drawn with
struct ModelColors {
    // nothing changes the model
    [[gnu::always_inline]] void Init() {
        mFlags = 0;
        mUnk04 = 4;
        mColor = kPlainColors.mWhite;
        mFactor = kPlainColors.mBlack;
        mFactor2 = kPlainColors.mWhite;
        mOffset = kPlainColors.mBlack;
    }

    // which of them are used
    enum Flags : u32 {
        kHasFactor = 1 << 0,
        kHasFactor2 = 1 << 1,
        kHasOffset = 1 << 2,
        kHasColor = 1 << 3,
        kAll = 0xF,
        kUnk80 = 1 << 7,
        kUnk100 = 1 << 8,
    };

    u32 mFlags;           // 0x00, Flags in the lowest bits
    u32 mUnk04;           // 0x04, 4 at first
    ImageColor mColor;    // 0x08
    ImageColor mFactor;   // 0x18, kParam0
    ImageColor mFactor2;  // 0x28, kParam4
    ImageColor mOffset;   // 0x38, the sum of kParam1 and kParam2
};
SIZE_ASSERT(ModelColors, 0x48);

// the value of a parameter of the materials, for example a colour
struct MaterialParam {
    // the first four letters of its name
    [[gnu::always_inline]] u32 GetTag() const { return __builtin_bswap32((u32)mName); }

    u64 mName;  // 0x00, up to 8 letters
    union {
        f32 mFloats[8];  // 0x08, a number, a colour or the first two rows of a matrix for the texture coordinates
        s32 mInt;
    };
    u16 mUnk28;  // 0x28, belongs to the name; the lowest bit is for the model that is asked whether it knows it
    u16 mUnk2A;  // 0x2A, 0xFFFF
    u8 _2C[4];
};
SIZE_ASSERT(MaterialParam, 0x30);

// the parameters that a node gives to the materials of its model
struct MaterialParams {
    struct List {
        s32 mCount;            // 0x00
        s32 mCapacity;         // 0x04
        MaterialParam* mData;  // 0x08
    };

    // replaces the one with the same name
    void Set(const MaterialParam& param);  // 0x7100082844

    List mValues;    // 0x00
    List mTextures;  // 0x10, those with the names TEX0, TEX1 and TEX2
};
SIZE_ASSERT(MaterialParams, 0x20);

// what the drawing thread knows of an animation
struct ModelAnimation;
struct AnimationStates {
    s32 mCount;                         // 0x00
    s32 mCapacity;                      // 0x04
    TSharedPtr<ModelAnimation>* mData;  // 0x08
};
struct NodeAnimations {
    s32 mCount;                     // 0x00
    s32 mCapacity;                  // 0x04
    struct LockedAnimation* mData;  // 0x08
};
// objects of an unknown kind for the drawing thread: it gets them once
struct GivenObjects {
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    TSharedPtr<void>* mData;  // 0x08
};

// the node of a model
struct ModelNode : ImageNode {
    void WriteState();  // 0x7100B8791C
    // null: the model does not know this parameter or is not loaded; `unk28`: the lowest bit of MaterialParam::mUnk28
    const void* FindParam(const u64* name, bool unk28) const;  // 0x7100B87890
    void SetParam(const MaterialParam& param);                 // 0x710008283C

    u8 _9A[2];
    ModelColors mColors;                      // 0x9C
    u32 mChangedAnimations;                   // 0xE4, a bit for each of mAnimations with another value
    NodeAnimations mAnimations;               // 0xE8
    GivenObjects mGiven;                      // 0xF8
    MaterialParams mParams;                   // 0x108
    AssetRef mModel;                          // 0x128
    f32 mPosition[3];                         // 0x138, given by SetPosition
    TSharedPtr<PlacementMaterial> mMaterial;  // 0x148
};
OFFSET_ASSERT(ModelNode, mColors, 0x9C);
OFFSET_ASSERT(ModelNode, mChangedAnimations, 0xE4);
OFFSET_ASSERT(ModelNode, mParams, 0x108);
OFFSET_ASSERT(ModelNode, mPosition, 0x138);
OFFSET_ASSERT(ModelNode, mMaterial, 0x148);

[[gnu::always_inline]] static inline ImageColor AddColors(const ImageColor& a, const ImageColor& b) {
    return {a.r + b.r, a.g + b.g, a.b + b.b, a.a + b.a};
}

// what a renderer's parameters mean for a model
// profile: _ZL10FillColorsPK13ImageRendererP11ModelColors
[[gnu::always_inline]] static inline void FillColors(const ImageRenderer* self, ModelColors* colors) {
    u32 flags = colors->mFlags & ~ModelColors::kAll;
    if (self->mChangedParams) {  // count 10000
        if (self->mChangedParams & 1 << ImageRenderer::kParam0) {
            colors->mFactor = self->mParam0;   // cold
            flags |= ModelColors::kHasFactor;  // cold
        }
        if (self->mChangedParams & 1 << ImageRenderer::kParam4) {
            colors->mFactor2 = self->mParam4;   // cold
            flags |= ModelColors::kHasFactor2;  // cold
        }
        if (self->mChangedParams & (1 << ImageRenderer::kParam1 | 1 << ImageRenderer::kParam2)) {
            ImageColor offset = {0.0f, 0.0f, 0.0f, 1.0f};            // cold
            if (self->mChangedParams & 1 << ImageRenderer::kParam1)  // cold
                offset = AddColors(offset, self->mParam1);           // cold
            if (self->mChangedParams & 1 << ImageRenderer::kParam2)  // cold
                offset = AddColors(offset, self->mParam2);           // cold
            colors->mOffset = offset;                                // cold
            flags |= ModelColors::kHasOffset;                        // cold
        }
        if (self->mChangedParams & 1 << ImageRenderer::kParamColor) {
            colors->mColor = self->mColor;
            flags |= ModelColors::kHasColor;
        }
    }
    colors->mFlags = flags;
}

// one value that something of a model depends on, kept alive by the model; see ui/UvAnimations.h
struct ModelAnimation {
    virtual void V00();
    virtual void V08();
    virtual TSharedPtr<ModelAnimation> Clone();  // +0x10, for the thread that draws
    virtual void CopyTo(ModelAnimation* copy);   // +0x18
    virtual u32 GetKind();                       // +0x20, 'CAUV': the texture coordinates
    virtual u32 GetValueKind();                  // +0x28, what mValue means

    f32 mValue;  // 0x08
};
struct WeakModelAnimation {
    SharedControl* mControl;     // 0x00
    ModelAnimation* mAnimation;  // 0x08
};
// an animation that is not deleted as long as this exists
struct LockedAnimation {
    SharedControl* mControl;     // 0x00
    ModelAnimation* mAnimation;  // 0x08, null: its model is gone
};
// one copy for each of the two animations
void LockUvPhase(LockedAnimation* out, u32 unused,
                 WeakModelAnimation animation) __asm__("fn_7100363BF4");  // 0x7100363BF4
void UnlockUvPhase(LockedAnimation* animation) __asm__("Fn_7100B6C86C");  // 0x7100B6C86C
void LockUvRate(LockedAnimation* out, u32 unused,
                WeakModelAnimation animation) __asm__("fn_7100349AFC");           // 0x7100349AFC
void UnlockUvRate(LockedAnimation* animation) __asm__("Fn_7100B6CBCC");           // 0x7100B6CBCC
void DestroyWeakUvPhase(WeakModelAnimation* animation) __asm__("fn_71003294F4");  // 0x71003294F4
void DestroyWeakUvRate(WeakModelAnimation* animation) __asm__("fn_71003292F4");   // 0x71003292F4

// a model with its two animations; the same in all three renderers
struct AnimatedModel {
    void SetUvPhase(f32 phase);  // 0x71011520D4
    void SetUvRate(f32 rate);    // 0x7101152150
    f32 GetUvPhase() const;      // 0x71011521CC
    f32 GetUvRate() const;       // 0x710115221C

    TSharedPtr<ModelNode> mNode;  // 0x00
    WeakModelAnimation mUvRate;   // 0x10
    WeakModelAnimation mUvPhase;  // 0x20
    u32 mUvRateBit;               // 0x30, for ModelNode::mChangedAnimations
    u32 mUvPhaseBit;              // 0x34
};
SIZE_ASSERT(AnimatedModel, 0x38);

// AnimatedModel's getters, inline
// profile: _ZL11ReadUvPhaseRK13AnimatedModel
[[gnu::always_inline]] static inline f32 ReadUvPhase(const AnimatedModel& model) {
    LockedAnimation animation;
    LockUvPhase(&animation, 0, model.mUvPhase);
    f32 phase;
    if (animation.mAnimation)
        phase = animation.mAnimation->mValue;
    else
        phase = 0.0f;  // cold
    UnlockUvPhase(&animation);
    return phase;
}

// profile: _ZL10ReadUvRateRK13AnimatedModel
[[gnu::always_inline]] static inline f32 ReadUvRate(const AnimatedModel& model) {
    LockedAnimation animation;
    LockUvRate(&animation, 0, model.mUvRate);
    f32 rate;
    if (animation.mAnimation)
        rate = animation.mAnimation->mValue;
    else
        rate = 0.0f;  // cold
    UnlockUvRate(&animation);
    return rate;
}

[[gnu::always_inline]] static inline bool TryLockOnce(s32* lock) {
    s32 expected = 0;
    return __atomic_compare_exchange_n(lock, &expected, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
}

// SpinLock::Lock in one piece
// profile: _ZL15SpinUntilLockedP8SpinLock
[[gnu::always_inline]] static inline void SpinUntilLocked(SpinLock* lock) {
    if (TryLockOnce(&lock->mLocked))
        return;
    s32 spins = 0;                           // cold
    for (;;) {                               // cold
        s32 limit = lock->mSpinCount;        // cold
        if (limit == 0) {                    // cold
            if ((u32)spins >= 10000)         // cold
                nn::os::YieldThread();       // cold
        } else if (spins < (limit >> 2)) {   // cold
        } else if (spins < (limit >> 1)) {   // cold
            __builtin_arm_yield();           // cold
        } else if (spins < limit) {          // cold
            nn::os::YieldThread();           // cold
        } else {                             // cold
            nn::os::SleepThread({1000000});  // cold
        }  // cold
        if (TryLockOnce(&lock->mLocked))  // cold
            return;                       // cold
        spins++;                          // cold
    }  // cold
}

// UnlockUvPhase inline: the strong reference, then the weak one
// profile: _ZL16ReleaseAnimationP15LockedAnimation
[[gnu::always_inline]] static inline void ReleaseAnimation(LockedAnimation* animation) {
    SharedControl* control = animation->mControl;
    SpinUntilLocked(&control->mLock);  // inline SpinUntilLocked
    if (--control->mStrongCount == 0) {
        animation->mAnimation = nullptr;
        control->mLock.Unlock();
        control->DestroyObject();
    } else {
        control->mLock.Unlock();
    }
    control = animation->mControl;
    SpinUntilLocked(&control->mLock);  // inline SpinUntilLocked
    if (--control->mWeakCount == 0)
        delete control;
    else
        control->mLock.Unlock();
}

[[gnu::always_inline]] static inline void SetAnimationChanged(ModelNode* node, const u32& animations) {
    node->mChanges |= ImageNode::kChangedAnimations;
    node->mChangedAnimations |= animations;
}

// the three commands to a model
void NodeCommand178(ModelNode* node, u32 index) __asm__("Fn_71009ED370");  // 0x71009ED370
void NodeCommand180(ModelNode* node) __asm__("Fn_7100A2A390");             // 0x7100A2A390
void NodeCommand188(ModelNode* node, u32 index) __asm__("Fn_7100DBF770");  // 0x7100DBF770

// what the scene of an entity is known as to the asset loader
static inline const AssetGuid* GetSceneKey(const EntityInfo* entity) {
    return (const AssetGuid*)((const u8*)entity->calls + 0x10);
}
const AssetGuid* SceneKeyOf(const EntityInfo* entity) __asm__("Fn_710049BE64");  // 0x710049BE64, the same

struct LoadedAsset {
    void* mUnk00;
    void* mData;  // 0x08
};
[[gnu::always_inline]] static inline void* GetAssetData(AssetRef* asset) {
    return ((LoadedAsset*)asset->Get())->mData;
}

// a part of a model asset with data for one purpose
struct ModelAssetPart {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual bool IsKind(u32 kind);  // +0x20, four letters
};

// the materials of a model asset
struct ModelMaterials {
    struct Ids {
        const u32* mData;
        s64 mCount;
    };

    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual u32 GetCount();  // +0x20
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual Ids GetIds(u32 index);  // +0x50, of a material
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual const void* FindParam(const u64* name, bool unk28);  // +0x70, null: none has such a parameter
};

// a loaded model asset (CMDL), as far as it is known
struct ModelAsset {
    struct Parts {
        const TSharedPtr<ModelAssetPart>* begin() const { return mData; }
        const TSharedPtr<ModelAssetPart>* end() const { return mData + mCount; }

        const TSharedPtr<ModelAssetPart>* mData;
        s64 mCount;
    };
    Parts GetParts() const { return {mParts, mNumParts}; }

    u8 _00[0x50];
    ModelMaterials* mMaterials;  // 0x50
    u8 _58[0x78 - 0x58];
    Aabb mBounds;                        // 0x78
    s32 mNumParts;                       // 0x90
    TSharedPtr<ModelAssetPart>* mParts;  // 0x98
};
OFFSET_ASSERT(ModelAsset, mParts, 0x98);

// a model, kept loaded as long as this exists
struct LoadedModel {
    [[gnu::always_inline]] LoadedModel(const AssetRef& asset) : mAsset(asset) {
        mModel = (ModelAsset*)GetAssetData(&mAsset);
    }

    AssetRef mAsset;     // 0x00
    ModelAsset* mModel;  // 0x10
};

// loads the model (or takes it, if it is loaded) for its bounds
[[gnu::always_inline]] static inline const Aabb* FindModelBounds(AssetLoader* loader, const AssetGuid* model,
                                                                 const AssetGuid* sceneKey) {
    LoadedModel loaded(loader->Load(MakeRequest(0x434D444C, model, sceneKey)));  // 'CMDL'
    return &loaded.mModel->mBounds;
}
const Aabb* LoadModelBounds(AssetLoader* loader, const AssetGuid* model, const AssetGuid* sceneKey);  // 0x7100A11F80

[[gnu::always_inline]] static inline Aabb Scaled(const Aabb& box, const f32* scale) {
    [[gnu::nodebug]] f32 minX = box.mMin[0] * scale[0], minY = box.mMin[1] * scale[1], minZ = box.mMin[2] * scale[2];
    [[gnu::nodebug]] f32 maxX = box.mMax[0] * scale[0], maxY = box.mMax[1] * scale[1], maxZ = box.mMax[2] * scale[2];
    return {{minX, minY, minZ}, {maxX, maxY, maxZ}};
}
Aabb ScaleBounds(const Aabb& box, const f32* scale);  // 0x7100A11F3C

// the entity's placement with its scale
[[gnu::always_inline]] static inline Mtx34 ScaledTransform(const EntityInfo* entity) {
    const EntityPlacement* placement = (const EntityPlacement*)entity->ref;
    const f32* scale = placement->mScale;
    const f32(*m)[4] = placement->mToWorld;
    f32 x0 = scale[0] * m[0][0], x1 = scale[0] * m[1][0], x2 = scale[0] * m[2][0];
    f32 y0 = scale[1] * m[0][1], y1 = scale[1] * m[1][1], y2 = scale[1] * m[2][1];
    f32 z0 = scale[2] * m[0][2], z1 = scale[2] * m[1][2], z2 = scale[2] * m[2][2];
    return {{{x0, y0, z0, m[0][3]}, {x1, y1, z1, m[1][3]}, {x2, y2, z2, m[2][3]}}};
}

// 0x710038742C, FillColors out of line
void SetModelColors(const ImageRenderer* self, ModelColors* colors);

// a table of the world with a slot for each model that has a switch and each character
void FreeSlot(void* table, s32* slot) __asm__("Fn_7100313B4C");  // 0x7100313B4C
struct ModelWorld {  // the room, see world/RoomManager.h
    u8 _0000[0xC];
    u32 mId;  // 0x0C
    u8 _0010[0x1C08 - 0x10];
    u8 mSlots[1];  // 0x1C08
};
