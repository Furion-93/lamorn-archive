#pragma once
// The renderer of an ImageWidget that shows many copies of a character (type c87c4554, vtable 0x71017F9740). Another
// component of the entity (type 7240e1b9) has the places where they stand; a second one (7ba9e07d) may say for each
// place which kind of copy fits. The copies share a few animated characters that begin at different times, so that they
// do not all move alike. Names are guesses.
#include "game/ComponentTypes.h"
#include "math/Transform.h"
#include "ui/CharacterRenderer.h"
#include "util/String.h"

static constexpr u32 kTypeCrowd = 0xC87C4554;

template <typename T>
struct CrowdList {
    T* begin() const { return mData; }
    T* end() const { return mData + mCount; }

    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};

struct CrowdSource : ImageSource {
    // characters of one variant that play one clip
    struct Kind {
        AssetGuid mVariant;  // 0x00, d2eb72bf, one of the asset's mVariants
        String mClip;        // 0x10, 0b511c2e
        IdGuid mKey;         // 0x28, 709143bf, the places with this value show this kind
        s32 mNumPhases;      // 0x3C, 6d0c2e2b, animated characters of this kind, 4 by default
    };

    u32 GetType() override;                                                    // 0x7101152A80
    OwnedRenderer MakeRenderer(const TSharedPtr<ImageSource>* self) override;  // 0x7100655A1C

    AssetGuid mProject;               // 0x08, 7d2e58d3, CHPR
    u8 _18[0x28 - 0x18];              // for the list's memory
    CrowdList<Kind> mKinds;           // 0x28, 80611203
    String mUnk38;                    // 0x38, a03caa83
    CharacterNodeOptions mOptions;    // 0x50, 7fd90de2
    CharacterNodeOptions2 mOptions2;  // 0x5C, 5eef8ffc
};
SIZE_ASSERT(CrowdSource::Kind, 0x40);
OFFSET_ASSERT(CrowdSource, mKinds, 0x28);
OFFSET_ASSERT(CrowdSource, mOptions, 0x50);
OFFSET_ASSERT(CrowdSource, mOptions2, 0x5C);
SIZE_ASSERT(CrowdSource, 0x68);

// LoadedCharacter, with its constructor out of line
struct CrowdCharacter {
    CrowdCharacter(const AssetRef& asset) __asm__("fn_710049BF34");  // 0x710049BF34

    AssetRef mAsset;             // 0x00
    CharacterAsset* mCharacter;  // 0x10
};

// what CharacterInstances are made from
struct InstancesDesc {
    [[gnu::always_inline]] InstancesDesc(const CrowdCharacter* asset)
        : mNumPlaces(0), mUnk04(0), mAssetSource(-1), mAsset(asset) {}
    ~InstancesDesc();  // 0x710049C218

    s32 mNumPlaces;                             // 0x00
    s32 mUnk04;                                 // 0x04, room for so many phases
    s32 mAssetSource;                           // 0x08, for CharacterInstances::mAssetSource
    const CrowdCharacter* mAsset;               // 0x10
    TSharedPtr<ImageScene> mScene;              // 0x18
    TSharedPtr<CharacterNodeMaker> mNodeMaker;  // 0x28
};
SIZE_ASSERT(InstancesDesc, 0x38);

// what the camera sees: up to six planes and eight corners
struct Frustum {
    template <typename T, s32 N>
    struct List {
        [[gnu::always_inline]] List(const List& other) : mCount(other.mCount) {
#pragma nounroll
            for (s64 i = 0, count = mCount; i != count; i++)
                mData[i] = other.mData[i];
        }

        s32 mCount;
        T mData[N];
    };
    struct [[gnu::packed, gnu::aligned(4)]] Plane {
        u64 m[2];
    };
    struct [[gnu::packed, gnu::aligned(4)]] Corner {
        u64 mXY;
        u32 mZ;
    };

    List<Plane, 6> mPlanes;    // 0x00
    List<Corner, 8> mCorners;  // 0x64
    bool mUnkC8;               // 0xC8
};
struct OptionalFrustum {
    [[gnu::always_inline]] OptionalFrustum(const Frustum& frustum) : mHas(true) { new (&mValue) Frustum(frustum); }

    union {
        Frustum mValue;
    };
    bool mHas;  // 0xCC
};
OFFSET_ASSERT(OptionalFrustum, mHas, 0xCC);

struct CrowdSounds;  // ui/CrowdSounds.h

// the copies of a character
struct CharacterInstances {
    struct Place {
        s32 mPhase;    // 0x00, -1: none yet
        bool mIsUsed;  // 0x04
    };
    struct Phase {
        Phase(const Phase& other);
        ~Phase();
        static void* operator new(size_t, void* where) { return where; }

        s32 mCharacter;      // 0x00, index in mCharacters
        JointPose* mPose;    // 0x08, shared with the nodes
        s32* mUnk10;         // 0x10, begins with a reference count
        Box* mValidBounds;  // 0x18, mBounds or null
        Box mBounds;        // 0x20, without the character's placement
    };

    void SetActive(bool active);                // 0x71005F5BD8
    ModelColors* GetColors();                   // 0x71005EB18C
    void SetColors(const ModelColors* colors);  // 0x71005EB194
    // the copy at a place moves with that phase; ShowPlace makes it visible as well. Both return true.
    bool ShowPlace(s32 place, s32 phase, const OptionalFrustum* frustum);                   // 0x71004A3CB8
    [[gnu::noinline]] bool SetPhase(s32 place, s32 phase, const OptionalFrustum* frustum);  // 0x71004A3DAC
    TSharedPtr<ImageNode> MakeNode(s32 phase, bool isSeen);
    // a character of the variant that plays the clip, `start`: where in the clip it begins, 0 to 1
    s32 AddPhase(s32 variant, const String* clip, f32 start);  // 0x710049C880
    // the nodes get the pose, the place and the bounds of what they show; returns true
    bool PlaceNodes();          // 0x7100191F10
    void AddPlaces(s32 count);  // 0x710049DB28

    s32 mRefCount;                              // 0x00
    s32 mAssetSource;                           // 0x04, -1: that of the asset
    s32 mCurrentCharacter;                      // 0x08, while Tick moves it
    u32 mSeed;                                  // 0x0C, for random numbers, if the world has none
    bool mIsActive;                             // 0x10
    CrowdList<Place> mPlaces;                   // 0x18
    CrowdList<Phase> mPhases;                   // 0x28
    CrowdList<AnimatedCharacter*> mCharacters;  // 0x38
    CrowdList<PlaceTransform> mTransforms;      // 0x48, for each place
    CrowdList<u16> mPlacesInUse;                // 0x58, indices
    CrowdList<TSharedPtr<ImageNode>> mNodes;    // 0x68, for each place
    TSharedPtr<CharacterNodeMaker> mNodeMaker;  // 0x78
    TSharedPtr<ImageScene> mScene;              // 0x88
    ModelColors mColors;                        // 0x98
    CrowdSounds* mSounds;                       // 0xE0, null: the animations have none
    AssetRef mAssetRef;                         // 0xE8
    CharacterAsset* mAsset;                     // 0xF8
    SharedPlacement* mPlacement;                // 0x100
};
OFFSET_ASSERT(CharacterInstances, mPlacesInUse, 0x58);
OFFSET_ASSERT(CharacterInstances, mAsset, 0xF8);
SIZE_ASSERT(CharacterInstances, 0x108);

// how far an animation has moved its character, see src/anim/AnimDeltas285230.cpp
struct RootMotion {
    struct Listener {
        u8 _00[8];
        Listener* mPrevious;  // 0x08
        Listener* mNext;      // 0x10
    };

    RootMotion();

    s32 mRotationProp;     // 0x00
    s32 mTranslationProp;  // 0x04
    bool mIsValid;         // 0x08
    f32 mTranslation[3];   // 0x0C
    f32 mRotation[4];      // 0x18, w first
    Listener* mFirst;      // 0x28
    Listener* mLast;       // 0x30
    u64 mNumListeners;     // 0x38
    f32 mUnk40;            // 0x40
    f32 mUnk44[3];         // 0x44
    f32 mUnk50;            // 0x50
    u8 mFlags : 4;         // 0x54
    bool mApplyScale;      // 0x55
    bool mIsResolved;      // 0x56
};
SIZE_ASSERT(RootMotion, 0x58);

// the component with the places
struct PlacesComponent : EntityBase {
    static constexpr u32 kType = kTypeCrowdPlaces;

    u8 _144[0x190 - 0x144];
    s32 mNumPlaces;  // 0x190
    u8 _194[0x1A8 - 0x194];
    const u32* mUnk1A8;  // 0x1A8, for each place, tells who stands there now from who stood there before (a guess)
    u8 _1B0[8];
    const Mtx34* mTransforms;  // 0x1B8
    s32 mNumPlacesInUse;       // 0x1C0
    const u16* mPlacesInUse;   // 0x1C8, indices
    u8 _1D0[0x210 - 0x1D0];
    RootMotion** mMotions;  // 0x210, of who stands there, null: nobody
    u8 _218[0x290 - 0x218];
    RendererCall<Mtx34(u16, const Mtx34*)> mAdjust;  // 0x290, what is shown at a place may stand elsewhere
};
OFFSET_ASSERT(PlacesComponent, mNumPlaces, 0x190);
OFFSET_ASSERT(PlacesComponent, mNumPlacesInUse, 0x1C0);
OFFSET_ASSERT(PlacesComponent, mMotions, 0x210);
OFFSET_ASSERT(PlacesComponent, mAdjust, 0x290);

// the component that has a value for each place, compared with Kind::mKey
struct PlaceKeysComponent : EntityBase {
    static constexpr u32 kType = kTypeCrowdPlaceKeys;
};

typedef RendererCall<void(StateContext*, u16)> PlaceCall;
typedef RendererCall<void(StateContext*, f32)> PlaceTick;
s32 GetPlacesCapacity(const PlacesComponent* places) __asm__("Fn_71002B7BF8");  // 0x71002B7BF8
void AddOnPlaceUsed(PlacesComponent* places, const PlaceCall* call) __asm__(
    "_ZN20CallbackHolder49D7D811AddCallbackERK14InlineCallback");  // 0x710049D7D8
void AddOnPlaceFree(PlacesComponent* places, const PlaceCall* call) __asm__(
    "_ZN20CallbackHolder49D98011AddCallbackERK14InlineCallback");  // 0x710049D980
void AddOnTick(PlacesComponent* places, const PlaceTick* call) __asm__("Fn_71001A4660");  // 0x71001A4660

// from the third component that knows of the places (type b1409466)
struct PlaceEvent {
    static constexpr s32 kUsed = 1;  // somebody stands there now

    u8 _00[0x3C];
    u16 mPlace;  // 0x3C
    s32 mKind;   // 0x40
};
typedef RendererCall<void(StateContext*, const PlaceEvent*)> PlaceEventCall;

struct CrowdRenderer : ImageRenderer {
    // a member of the two lists behind mListeners
    struct Listener {
        virtual void V00();
        virtual void Delete();  // +0x08
        virtual void V10();
        virtual void OnPlaceUsed(s32 place);  // +0x18
    };
    // up to two of them are in the object itself
    struct Listeners {
        Listener** begin() const { return mData; }
        Listener** end() const { return mData + mCount; }

        s32 mCount;                  // 0x00
        bool mIsOnHeap;              // 0x04
        alignas(8) s32 mNumInline;   // 0x08
        Listener* mInline[2];        // 0x10
        CrowdList<Listener*> mHeap;  // 0x20
        Listener** mData;            // 0x30
    };

    void Delete() override;
    u32 GetType() override;
    void Attach(StateContext* ctx, CEntityComponent* owner, const ImageDrawStyle* style, RendererCalls* calls) override;
    void Unload(StateContext* ctx, CEntityComponent* owner) override;
    void SetActive(bool active) override;
    void UpdatePlacement(StateContext* ctx) override;
    void SetParam(u32 param, const ImageColor* value) override;
    bool SetUvPhase(f32 phase) override;
    bool SetUvRate(f32 rate) override;
    f32 GetUvPhase() override;
    f32 GetUvRate() override;
    RendererAssetSpan GetAssets() override;
    CrowdRenderer* AsCrowd() override;
    void* AsCrowdConst() override;

    void Tick(StateContext* ctx, f32 dt);  // 0x7101152D80, RendererCalls::mTick

    // the places have changed
    void OnPlaceUsed(StateContext* ctx, u16 place);            // 0x71004A3A44
    void OnPlaceFree(StateContext* ctx, u16 place);            // 0x71011530DC
    void OnKeyChanged(StateContext* ctx, u16 place);           // 0x71011531D8
    void OnUnkA8(StateContext* ctx, const PlaceEvent* event);  // 0x71011531B8
    void OnUnkB8(StateContext* ctx, const PlaceEvent* event);  // 0x71011531C0
    void Subscribe(StateContext* ctx);                         // 0x710049D5B8
    void Unsubscribe(StateContext* ctx);                       // 0x71006A28D8

    // which of the animated characters stands at a place
    s32 GetPhaseFor(StateContext* ctx, u16 place);  // 0x7101152FE0

    PlacesComponent* GetPlaces(StateContext* ctx) const {
        return (PlacesComponent*)FindTypedEntityOnce((EntityWorld*)ctx, mPlaces, PlacesComponent::kType);
    }
    const CrowdSource* GetSource() const { return (const CrowdSource*)mSource.mPtr; }

    CharacterInstances* mInstances;  // 0xE0, null: the source has no character
    CrowdList<RootMotion> mMotions;  // 0xE8, for each of the instances' mPhases
    u32 mPlaces;                     // 0xF8, handle of the PlacesComponent
    u32 mKeys;                       // 0xFC, handle of the PlaceKeysComponent, -1: there is none
    Listeners mListeners;            // 0x100
    s32 mRandom;                     // 0x138, so that not every crowd begins with the same
};
OFFSET_ASSERT(CrowdRenderer, mListeners, 0x100);
OFFSET_ASSERT(CrowdRenderer, mRandom, 0x138);
SIZE_ASSERT(CrowdRenderer, 0x140);
