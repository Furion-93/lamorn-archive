#pragma once
// The renderers of the ImageWidget component (ui/ImageWidget.h): each kind of source makes its own, an image, a
// model, a sprite, ... The base class keeps the colours, the bounds and whether anything is drawn, and moves the
// node in the scene to where the entity is. Names are guesses.
#include "game/AssetRef.h"
#include "game/Component.h"
#include "game/EntityWorld.h"
#include "ui/OwnedMembers.h"
#include "ui/ValueComponent.h"
#include "util/HeapFreeSel.h"
#include "util/Mutex.h"
#include "util/SharedPtr.h"

struct [[gnu::packed, gnu::aligned(4)]] AssetGuid {
    u64 mData[2];
};

struct ImageColor {
    f32 r, g, b, a;
};

// 2b1317a0
struct ImageDrawStyle {
    ImageColor mTint;          // 0x00, 1ac9c6f6
    u8 mLightGroup[0x14];      // 0x10, 1a89119f, a value of the enum in mLightGroupEnum
    u8 mLightGroupEnum[0x10];  // 0x24, 7822056c
    f32 mIntensity;            // 0x34, b65b2ef5, factor of the colour, not of alpha
    u8 mUnk38;                 // 0x38
    bool mRenderMaskBit1;      // 0x39, 9ab5fd2b
    u8 mUnk3A[2];
};
SIZE_ASSERT(ImageDrawStyle, 0x3C);

// what an asset is loaded with: its kind (four letters), its GUID and the scene it is for
struct [[gnu::packed]] AssetRequest {
    u32 mKind;            // 0x00
    AssetGuid mAsset;     // 0x04
    AssetGuid mSceneKey;  // 0x14
    u32 mUnk24;           // 0x24
    u64 mUnk28;           // 0x28
};
struct AssetLoader {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual AssetRef Load(const AssetRequest& request);  // +0x20
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual bool Has(const AssetRequest& request);  // +0x48
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual void V78();
    virtual u32 GetUnk80();  // +0x80, for CharacterDesc::mUnk14
};
extern AssetLoader* gAssetLoader;  // 0x7101874E00

[[gnu::always_inline]] static inline AssetRequest MakeRequest(u32 kind, const AssetGuid* asset,
                                                              const AssetGuid* sceneKey) {
    AssetRequest request;
    request.mKind = kind;
    request.mAsset = *asset;
    request.mSceneKey = *sceneKey;
    request.mUnk28 = 0;
    return request;
}

struct Aabb {
    f32 mMin[3];
    f32 mMax[3];
};
struct Mtx34 {
    f32 m[3][4];
};
struct OptionalMtx34 {
    Mtx34 mValue;
    bool mIsSet;  // 0x30
};

struct ImageRenderer;
struct ImageNode;
struct AnimatedCharacter;
struct PlacementMaterial;
struct QuadRenderer;
struct ModelRenderer;
struct CharacterRenderer;
struct SpriteRenderer;
struct CrowdRenderer;

// 948d7f67: what to draw, one class for each kind of renderer
struct ImageSource;

// a component's renderer: deleted with it if the component has made it
struct OwnedRenderer {
    static void* operator new(size_t, void* where) { return where; }
    OwnedRenderer() = default;
    [[gnu::always_inline]] OwnedRenderer(bool owned, ImageRenderer* renderer) : mOwned(owned), mRenderer(renderer) {}
    [[gnu::always_inline]] ~OwnedRenderer();

    bool mOwned;               // 0x00
    ImageRenderer* mRenderer;  // 0x08
};

struct ImageSource {
    virtual void V00();
    virtual void V08();
    virtual u32 GetType();  // +0x10, the same as the renderer's
    virtual void V18();
    virtual void V20();
    virtual OwnedRenderer MakeRenderer(const TSharedPtr<ImageSource>* self);  // +0x28
};

// a member function of a renderer that the component calls
template <typename Fn>
struct RendererCall;
template <typename Result, typename... Args>
struct RendererCall<Result(Args...)> {
    struct Target;

    [[gnu::always_inline]] bool IsSet() const {
        RendererCall none = {};
        if (mTarget != none.mTarget)
            return true;  // warm 300
        return !(mFunction == none.mFunction && mUnk18 == none.mUnk18);
    }
    template <typename Object>
    [[gnu::always_inline]] void Set(Object* object, Result (Object::*function)(Args...)) {
        *this = {(Target*)object, (Result(Target::*)(Args...))function, nullptr};
    }
    [[gnu::always_inline]] Result operator()(Args... args) const { return (mTarget->*mFunction)(args...); }

    Target* mTarget;                       // 0x00
    Result (Target::*mFunction)(Args...);  // 0x08
    void* mUnk18;                          // 0x18
};

// what a renderer wants to be called for, filled in by its Attach
struct RendererCalls {
    RendererCall<bool()> mNeedsInputTick;               // 0x00, if not set: whenever the image is active
    RendererCall<void(StateContext*, f32)> mInputTick;  // 0x20
    RendererCall<void(StateContext*, f32)> mTick;       // 0x40, 72eb9747
};
SIZE_ASSERT(RendererCalls, 0x60);

// the context as the loader passes it
struct LoadRequest {
    StateContext* mContext;
};

// the scene that draws the nodes; the outermost one collects those that have been added
struct ImageScene {
    ImageScene* mParent;  // 0x00
    u8 _08[0x10 - 0x08];
    ImageNode* mFirstNode;  // 0x10, all its nodes, the lists below have only those that are drawn
    ImageNode* mLastNode;   // 0x18
    u64 mNumNodes;          // 0x20
    ImageNode* mFirst;      // 0x28
    ImageNode* mLast;       // 0x30
    u64 mCount;             // 0x38
    u8 _40[0x60 - 0x40];
    u8 mIsDrawn;  // 0x60, for ImageNode::kSceneDrawn
    u8 mLayer;    // 0x61, for FindVolume
    u8 _62[0x78 - 0x62];
    nn::os::MutexType mMutex;  // 0x78
};

// what a scene draws for a renderer
struct NodeState;
struct ImageNode {
    enum Flags : u8 {
        kSceneDrawn = 1 << 0,
        kDrawn = 1 << 1,
        kAdded = 1 << 2,  // the scene has it in its list
    };
    enum Changes : u8 {
        kChangedColor = 1 << 0,
        kChangedAnimations = 1 << 1,
        kChangedPicture = 1 << 1,   // of an image
        kChangedGiven = 1 << 2,     // of a model
        kChangedPosition = 1 << 3,  // of a model; of an image: its bounds have changed
        kChangedMaterial = 1 << 4,
    };

    void AddToScene(ImageScene* scene);
    void WriteState() __asm__("_Z14WriteOutDB9A98PK9ObjDB9A98");  // 0x7100DB9A98, +0x10 of its vtable

    const void* mVtable;            // 0x00
    ImageNode* mPreviousNode;       // 0x08, all nodes of the scene
    ImageNode* mNextNode;           // 0x10
    ImageNode* mPrevious;           // 0x18
    ImageNode* mNext;               // 0x20
    TSharedPtr<ImageScene> mScene;  // 0x28
    TSharedPtr<void> mHandle;       // 0x38, what the scene keeps of it
    u8 mFlags;                      // 0x48
    TSharedPtr<NodeState> mState;   // 0x50, what the drawing thread reads, see ui/NodeState.h
    f32 mToWorld[3][4];             // 0x60
    u32 mVolume;                    // 0x90
    u16 mUnk94;                     // 0x94, 2, 4 or 5 for some images
    u8 mFlags96;                    // 0x96
    u8 mLayer;                      // 0x97, the scene's
    bool mUnk98;                    // 0x98
    u8 mChanges;                    // 0x99
};
OFFSET_ASSERT(ImageNode, mToWorld, 0x60);
OFFSET_ASSERT(ImageNode, mChanges, 0x99);

struct QuadNode : ImageNode {
    void WriteState();  // 0x7101154634

    ImageColor mColor;  // 0x9C
    u32 mPicture;       // 0xAC
    bool mUnkB0;        // 0xB0
    Aabb mLocalBounds;  // 0xB4
};
OFFSET_ASSERT(QuadNode, mColor, 0x9C);
OFFSET_ASSERT(QuadNode, mLocalBounds, 0xB4);

struct ImageNodeVisitor {
    virtual void V00();
    virtual void V08();
    virtual void Visit(void* arg, ImageNode* node);  // +0x10
};

extern const f32 kEpsilon __asm__("g_71013BEEAC");  // 0x71013BEEAC, 0.00001

// an asset that the source gives to its node besides the model or the texture
struct RendererAsset {
    AssetGuid mAsset;  // 0x00, mKind 0
    u8 _10[0x10];
    AssetGuid mAsset2;  // 0x20, mKind 1
    u32 mKind;          // 0x30
    s32 mSlot;          // 0x34, what it is used for; mKind 1 has a slot of its own
    u32 mUnk38;         // 0x38
    u8 _3C[8];
};
SIZE_ASSERT(RendererAsset, 0x44);
struct RendererAssetSpan {
    const RendererAsset* mData;
    s64 mCount;
};
// a list of them, as it is in the sources
struct RendererAssets {
    RendererAssetSpan GetSpan() const { return {mData, mCount}; }

    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    RendererAsset* mData;  // 0x18
};

// the root of the renderers and of other objects that share a source, vtable 0x71017E3790
struct ImageRendererBase {
    virtual void V00();

    ImageRendererBase() = delete;  // see Construct in ImageRenderer.cpp
    ~ImageRendererBase() = default;

    TSharedPtr<ImageSource> mSource;  // 0x08
};

// the kinds of renderers have their own types: 6fc13b67 an image, 13f5701a and 6c507c77 a model, 26be03fa one of a
// list of models, b93bfeb8 a model whose clips are played by name, f8771358 a model with animations, c87c4554 many
// copies of such a model
struct ImageRenderer : ImageRendererBase {
    enum ParamId : u32 {
        kParam0 = 0,
        kParam1 = 1,
        kParam2 = 2,
        kParamColor = 3,
        kParam4 = 4,
        kNumParams = 5,
    };

    enum Flags : u8 {
        kActive = 1 << 0,
        kVisible = 1 << 1,
        kFinishing = 1 << 2,  // switched off, but its effects are not at an end yet
        kRestart = 1 << 3,    // its time starts at 0 when it is switched on
        kUseOwnTimeStep = 1 << 4,
        kHidden = 1 << 5,
    };

    virtual void Delete();  // +0x08
    virtual u32 GetType();  // +0x10
    // `scene`: where it is drawn, the entity's or the context's
    virtual void Load(LoadRequest* request, CEntityComponent* owner, const ImageDrawStyle* style,
                      const TSharedPtr<ImageScene>* scene);  // +0x18
    virtual void Attach(StateContext* ctx, CEntityComponent* owner, const ImageDrawStyle* style,
                        RendererCalls* calls);                        // +0x20
    virtual void Unload(StateContext* ctx, CEntityComponent* owner);  // +0x28
    virtual u32 MustRemake();                                         // +0x30, true: a reset needs a new renderer
    virtual void SetActive(bool active);                              // +0x38
    virtual void SetVisible(bool visible);                            // +0x40
    virtual bool IsDrawn();                                           // +0x48
    virtual void UpdatePlacement(StateContext* ctx);                  // +0x50
    virtual void SetParam(u32 param, const ImageColor* value);        // +0x58
    virtual const ImageColor* GetParam(u32 param);                    // +0x60
    virtual void SetUnkFlag(u8 flag);                                 // +0x68, bit 5 of the nodes' mFlags96
    virtual u8 GetUnkFlag();                                          // +0x70
    virtual const Aabb* GetLocalBounds();                             // +0x78
    virtual Aabb GetBounds(const Mtx34& transform);                   // +0x80
    virtual AnimatedCharacter* GetCharacter();                        // +0x88, f8771358 only
    virtual const AnimatedCharacter* GetCharacterConst();
    virtual void Advance(f32 dt);  // +0x98, f8771358 only
    virtual f32 GetUnkA0();        // +0xA0, always 0
    // visits what is drawn, three times the same
    virtual void VisitNodes(void* arg, ImageNodeVisitor* visitor);   // +0xA8
    virtual void VisitNodes2(void* arg, ImageNodeVisitor* visitor);  // +0xB0
    virtual void VisitNodes3(void* arg, ImageNodeVisitor* visitor);  // +0xB8
    virtual void SetHidden(bool hidden);                             // +0xC0, for the distance; next to SetVisible
    // how far the texture coordinates of a model have moved and how fast they go on (ui/UvAnimations.h), false: they
    // do not move; an image takes the first as the index of the picture in its texture
    virtual bool SetUvPhase(f32 phase);        // +0xC8
    virtual bool SetUvRate(f32 rate);          // +0xD0
    virtual void SetUseOwnTimeStep(bool use);  // +0xD8
    virtual f32 GetUvPhase();                  // +0xE0
    virtual f32 GetUvRate();                   // +0xE8
    virtual RendererAssetSpan GetAssets();     // +0xF0, from the source
    virtual void* GetUnkF8();                  // +0xF8, an adapter around the nodes, null for an image
    // the renderer itself if it is of that kind, else null
    virtual QuadRenderer* AsImage();  // +0x100, 6fc13b67
    virtual void* AsImageConst();
    virtual CharacterRenderer* AsCharacter();  // +0x110
    virtual void* AsCharacterConst();
    virtual SpriteRenderer* AsSprite();  // +0x120
    virtual void* AsSpriteConst();
    virtual ModelRenderer* AsModel();  // +0x130
    virtual void* AsModelConst();
    virtual CrowdRenderer* AsCrowd();  // +0x140
    virtual void* AsCrowdConst();
    virtual OptionalMtx34* GetExtraTransform();  // +0x150, applied after the entity's
    virtual const OptionalMtx34* GetExtraTransformConst();
    virtual void SetVolume(u32 volume);  // +0x160, see CImageWidget::UpdateVolume
    virtual void SetUnk168(bool value);  // +0x168, to the node
    virtual void UpdateUnk170();         // +0x170, four values of the entity to a model's node
    // three commands to the nodes of a model
    virtual void V178(u32 index);  // +0x178, index: up to 7
    virtual void V180();
    virtual void V188(u32 index);                                             // +0x188, index: up to 7
    virtual void SetPosition(const f32* position);                            // +0x190
    virtual void SetMaterial(const TSharedPtr<PlacementMaterial>* material);  // +0x198

    ~ImageRenderer();

    [[gnu::always_inline]] bool IsMoving() const {
        return ((mFlags & kActive) && (mOwner->mFlags & 0xF8) == 0xD8) || (mFlags & kFinishing);
    }

    CEntityComponent* mOwner;       // 0x18
    TSharedPtr<ImageNode> mNode;    // 0x20
    u8 mFlags;                      // 0x30, Flags
    u8 mChangedParams;              // 0x31, 1 << ParamId
    ImageColor mParam0;             // 0x34, the five are white at first; mChangedParams: differs from
    ImageColor mParam4;             // 0x44, white (0, 4 and the colour) or from black (1 and 2)
    ImageColor mParam1;             // 0x54
    ImageColor mParam2;             // 0x64
    ImageColor mColor;              // 0x74
    OptionalMtx34 mExtraTransform;  // 0x84
    Aabb mBounds;                   // 0xB8, scaled with the entity's scale by Load
    TSharedPtr<ImageScene> mScene;  // 0xD0, where the node is
};
OFFSET_ASSERT(ImageRenderer, mFlags, 0x30);
OFFSET_ASSERT(ImageRenderer, mColor, 0x74);
OFFSET_ASSERT(ImageRenderer, mBounds, 0xB8);
SIZE_ASSERT(ImageRenderer, 0xE0);

// the source of a QuadRenderer
struct QuadSource : ImageSource {
    OwnedRenderer MakeRenderer(const TSharedPtr<ImageSource>* self) override;  // 0x7100C8527C

    AssetGuid mTexture;      // 0x08, f32f06a2
    RendererAssets mAssets;  // 0x18, 38b5ed9f
    f32 mUnk38;              // 0x38, c855b207
    // 9cccb031
    bool mUnk3C;          // 0x3C, 2c5970fc
    bool mUnk3D;          // 0x3D, 9f74aa4c
    bool mUnk3E;          // 0x3E, 3e27ac91
    bool mUnk3F;          // 0x3F, d16a1fea
    bool mUnk40;          // 0x40
    bool mUnk41;          // 0x41, ea1a51ed
    bool mUnk42;          // 0x42, cbca8b95
    bool mUnk43;          // 0x43, 20cabef1
    bool mHasClip;        // 0x44, cc7066ee
    bool mUnk45;          // 0x45, 6ae04782
    bool mUnk46;          // 0x46, b80b82c9
    AssetGuid mMaterial;  // 0x48, 9c1c5f66
    u32 mUnk58;           // 0x58, 79b21a53
    u32 mUnk5C;           // 0x5C, 6e514731
    u32 mUnk60;           // 0x60, 1a0c1d95
    // the sides of the part that is seen?
    f32 mClipLeft;    // 0x64, ace7f976
    f32 mClipRight;   // 0x68, 02620c29
    f32 mClipTop;     // 0x6C, 9cc428db
    f32 mClipBottom;  // 0x70, cec2257b
    f32 mUnk74;       // 0x74, 09f51c63
    f32 mUnk78;       // 0x78, ab34d992
    bool mUnk7C;      // 0x7C, c2d110ab, Attach makes no node
    bool mUnk7D;      // 0x7D, b498904f
};
OFFSET_ASSERT(QuadSource, mClipLeft, 0x64);
OFFSET_ASSERT(QuadSource, mUnk7D, 0x7D);

// an image, type 6fc13b67, vtable 0x71017F9990
struct QuadRenderer : ImageRenderer {
    void Delete() override;
    u32 GetType() override;
    void Attach(StateContext* ctx, CEntityComponent* owner, const ImageDrawStyle* style, RendererCalls* calls) override;
    void UpdatePlacement(StateContext* ctx) override;
    void SetParam(u32 param, const ImageColor* value) override;
    bool SetUvPhase(f32 phase) override;
    bool SetUvRate(f32 rate) override;
    f32 GetUvPhase() override;
    f32 GetUvRate() override;
    RendererAssetSpan GetAssets() override;
    QuadRenderer* AsImage() override;
    void* AsImageConst() override;

    // makes the node that draws `texture`
    [[gnu::noinline]] void MakeNode(AssetGuid texture, StateContext* ctx, CEntityComponent* owner,
                                    const AssetGuid* material);

    ~QuadRenderer();

    const Aabb* GetWorldBounds();

    const QuadSource* GetSource() const { return (const QuadSource*)mSource.mPtr; }

    TSharedPtr<QuadNode> mQuad;  // 0xE0, the same as mNode
    u64 mUnkF0;                  // 0xF0
    u64 mUnkF8;                  // 0xF8
    TSharedPtr<void> mUnk100;    // 0x100
    ImageColor mQuadColor;       // 0x110, kParamColor for a node that is made later
    Aabb mWorldBounds;           // 0x120
};
SIZE_ASSERT(QuadRenderer, 0x138);

// The destructors of the renderers are written out, member by member: how rare it is that a reference was the last one
// differs, and that decides where its block lies.
// profile: _ZL13ReleaseMemberPP10RefCounted
[[gnu::always_inline]] static inline void ReleaseMember(RefCounted** owner) {
    if (__atomic_sub_fetch(&(*owner)->mRefCount, 1, __ATOMIC_ACQ_REL) <= 0)
        (*owner)->Destroy();  // warm 1
}

// profile: _ZL17ReleaseMemberColdPP10RefCounted
[[gnu::always_inline]] static inline void ReleaseMemberCold(RefCounted** owner) {
    if (__atomic_sub_fetch(&(*owner)->mRefCount, 1, __ATOMIC_ACQ_REL) <= 0)
        (*owner)->Destroy();  // cold
}

extern u8 vt_ImageRendererBase[] __asm__("g_71017E3790");  // 0x71017E3790
extern u8 vt_ImageRenderer[] __asm__("g_71017F8DD0");      // 0x71017F8DD0, abstract

// profile: _ZL14DestroyMembersP13ImageRenderer
[[gnu::always_inline]] static inline void DestroyMembers(ImageRenderer* self) {
    *(void**)self = vt_ImageRenderer;
    ReleaseMemberCold(&self->mScene.mOwner);  // inline ReleaseMemberCold
    ReleaseMember(&self->mNode.mOwner);       // inline ReleaseMember
    *(void**)self = vt_ImageRendererBase;
    ReleaseMember(&self->mSource.mOwner);  // inline ReleaseMember
}

// where an entity is
struct EntityPlacement {
    f32 mToWorld[3][4];  // 0x00, without the scale
    f32 mScale[3];       // 0x30
    f32 mPosition[3];    // 0x3C
};

[[gnu::always_inline]] static inline const EntityPlacement* GetPlacement(const CEntityComponent* component) {
    return (const EntityPlacement*)component->mEntity->ref;
}

[[gnu::always_inline]] inline OwnedRenderer::~OwnedRenderer() {
    if (mOwned) {
        if (mRenderer)            // cold
            mRenderer->Delete();  // cold
    }
}
