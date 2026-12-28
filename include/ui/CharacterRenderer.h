#pragma once
// The renderer of an ImageWidget that shows a character: a model with a skeleton that plays animations and may consist
// of several models (type f8771358, vtable 0x71017F8918). Names are guesses.
#include "ui/JointPose.h"
#include "ui/ModelNode.h"
#include "ui/ModelNodeDesc.h"
#include "ui/SpriteRenderer.h"
#include "util/HeapFreeSel.h"
#include "util/String.h"

static constexpr u32 kTypeCharacter = 0xF8771358;

// the node of a model that a skeleton moves: a ModelNode whose own part begins 0x30 later
struct SkinnedNode : ImageNode {
    void WriteState();                                         // 0x7100081B40
    const void* FindParam(const u64* name, bool unk28) const;  // 0x7100047CC0, see ModelNode
    void SetParam(const MaterialParam& param);                 // 0x71001497C0

    enum BoundsKind : u8 {
        kBoundsLocal = 0,
        kBoundsWorld = 1,
    };

    u8 _9A[0xA0 - 0x9A];
    JointPose* mPose;                         // 0xA0
    Aabb* mValidBounds;                       // 0xA8, mBounds or null
    Aabb mBounds;                             // 0xB0
    u8 mSkinnedChanges;                       // 0xC8, Changes; mChanges is not used
    ModelColors mColors;                      // 0xCC
    u32 mChangedAnimations;                   // 0x114, a bit for each of mAnimations with another value
    NodeAnimations mAnimations;               // 0x118
    GivenObjects mGiven;                      // 0x128
    MaterialParams mParams;                   // 0x138
    AssetRef mModel;                          // 0x158
    f32 mPosition[3];                         // 0x168, given by SetPosition
    u8 mBoundsKind;                           // 0x174, BoundsKind; others: mBounds is not valid
    TSharedPtr<PlacementMaterial> mMaterial;  // 0x178
};
OFFSET_ASSERT(SkinnedNode, mSkinnedChanges, 0xC8);
OFFSET_ASSERT(SkinnedNode, mColors, 0xCC);
OFFSET_ASSERT(SkinnedNode, mChangedAnimations, 0x114);
OFFSET_ASSERT(SkinnedNode, mParams, 0x138);
OFFSET_ASSERT(SkinnedNode, mPosition, 0x168);
OFFSET_ASSERT(SkinnedNode, mMaterial, 0x178);

// something that an animation starts, for example particles
struct Effect {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual void V78();
    virtual void V80();
    virtual void V88();
    virtual void V90();
    virtual void V98();
    virtual void VA0();
    virtual void VA8();
    virtual void VB0();
    virtual void VB8();
    virtual void Stop(u32 how);  // +0xC0
    virtual void VC8();
    virtual void VD0();
    virtual bool HasEnded();  // +0xD8
};
struct EffectEntry {
    u8 _00[0x11];
    u8 mKind;         // 0x11, where a byte for its kind is: offset from this object
    u8 _12[0x18 - 0x12];
    Effect* mEffect;  // 0x18
};

// the functions by which a character's effects ask about the game; what is known of them: they take the context first
// and return whether there is an answer
struct GameQueries;
struct EffectList {
    struct Unk38 {
        u8 _00[0x20];
        const GameQueries* mQueries;  // 0x20
        void* mUnk28;                 // 0x28, the list's mUnk40
    };

    s32 mCount;              // 0x00
    EffectEntry** mEntries;  // 0x08
    u8 _10[8];
    bool mUnk18;  // 0x18, CharacterRenderer::mUnk107_2
    u8 _19[0x30 - 0x19];
    const GameQueries* mQueries;  // 0x30
    Unk38* mUnk38;                // 0x38
    void* mUnk40;                 // 0x40
    u8 _48[2];
    bool mUnk4A;  // 0x4A, CharacterSource::mUnk97
};
OFFSET_ASSERT(EffectList, mUnk18, 0x18);
OFFSET_ASSERT(EffectList, mQueries, 0x30);
OFFSET_ASSERT(EffectList, mUnk4A, 0x4A);
// the effects that are found by a handle
struct EffectHandles {
    s32 mCount;              // 0x00
    EffectEntry** mEntries;  // 0x08
    u8 _10[8];
    bool mUnk18;  // 0x18, CharacterRenderer::mUnk107_3
};

// names as FNV-1a hashes, each with a value
struct NameTable {
    struct Names {
        u16 mCount;  // 0x00
        u8 _02[6];
        u32 mHashes[1];  // 0x08
    };

    u8 _00[8];
    const Names* mNames;  // 0x08
    u32 mValues[1];       // 0x10
};

struct AnimatedCharacter;
struct AssetRequests;
struct OptionalAssetGuid {
    AssetGuid mGuid;  // 0x00
    bool mHasValue;   // 0x10
};

// an event of an animation that has happened
struct FiredEvent {
    u32 mEvent : 26;  // index in Animations::mEvents
    u32 mUnk00 : 6;
    u32 mAnimation;  // 0x04, id
};

// what happens at a moment of an animation
struct [[gnu::packed]] AnimationEvent {
    // `args` is mArgs
    void (*mPlay)(const u8* args, AnimatedCharacter* character, const FiredEvent* event);  // 0x00
    u8 mUnk08;
    s8 mFlags;  // 0x09, negative: a sound that a crowd can play as well, with CrowdSoundOptions as mArgs
    u8 _0A[3];
    u8 mArgs[1];  // 0x0D
};

// turn, scale and place
struct PlaceTransform {
    f32 mRotation[4];  // 0x00, w first
    f32 mScale[3];     // 0x10
    f32 mPosition[3];  // 0x1C
};
SIZE_ASSERT(PlaceTransform, 0x28);

// where the pose of a character keeps a value, given as a u32, 0xFFFFFFFF: nowhere
struct PoseValue {
    enum Kind : u32 {
        kAnimated = 0,
        kJoint = 2,   // its transform
        kMatrix = 3,  // of a joint, a PoseMatrix
    };
    enum Type : u32 {
        kNumber = 7,
        kRotation = 9,  // four numbers
    };

    u32 mBlock : 6;
    u32 mIndex : 10;  // in words of 4 bytes, for a matrix 8
    u32 mType : 5;    // Type
    u32 mKind : 3;    // which of Pose::GetBlocks
    u32 mUnk24 : 2;
    u32 mUnk26 : 1;  // the joint for the bounds of the whole model, see ModelBounds
    u32 mUnk27 : 5;
};
SIZE_ASSERT(PoseValue, 4);

// how far an animation moves the root
struct ClipMotion {
    f32 mRotation[4];  // 0x00, w first
    f32 mMovement[3];  // 0x10
};

// a loaded character (CHPR), as far as it is known
struct CharacterAsset {
    struct Joints {
        s16 mCount;  // 0x00, the sign: the first joint moves the entity (a guess, see mMovesEntity)
    };
    struct Unk18 {
        u8 _00[2];
        u16 mNumNames;  // 0x02
        u8 _04[0x18 - 0x04];
        const NameTable* mNames;  // 0x18, the values are PoseValues
    };
    // what the poses for drawing consist of (JointPose). The offsets are from this object, 0: there are none
    struct Matrices {
        template <typename T>
        const T* At(s16 offset) const {
            return offset ? (const T*)((const u8*)this + offset) : nullptr;
        }
        const Mtx34* Get() const { return At<Mtx34>(mData); }

        u16 mNumMatrices;  // 0x00
        u16 mNumFlags;     // 0x02
        u16 mNumNumbers;   // 0x04
        u8 _06[2];
        s16 mMatrixRefs;  // 0x08, PoseValues, u16: which matrices of the character's pose
        s16 mFlagRefs;    // 0x0A
        s16 mNumberRefs;  // 0x0C
        s16 mData;        // 0x0E, Mtx34s: back from the pose in which the model was made; one more places a model
        u8 _10[0x28 - 0x10];
        JointPosePools mPools;  // 0x28
    };
    // shapes that follow the pose, see ui/PosedShapes.h
    struct ShapesDesc;
    struct Shapes {
        // an asset that a shape is made from
        struct [[gnu::packed, gnu::aligned(4)]] Key {
            u32 mKind;  // four letters
            u64 mId[2];

            bool operator==(const Key& other) const {
                return mKind == other.mKind && mId[0] == other.mId[0] && mId[1] == other.mId[1];
            }
        };
        struct Node {
            u8 _00[8];
            Node* mNext;  // 0x08
            Key mKey;     // 0x10
            u8 _24[4];
            AssetRef mAsset;  // 0x28
        };

        u8 _00[0x10];
        s32 mNumLists;                    // 0x10
        const ShapesDesc* const* mLists;  // 0x18
        u8 _20[0x38 - 0x20];
        Node* mEnd;  // 0x38, of the assets
        u8 _40[0x58 - 0x40];
        s32 mNumBuckets;        // 0x58, one more than there are
        Node* const* mBuckets;  // 0x60, the first of each; the next one's first is the end
    };
    // a name as the asset keeps it
    struct Name {
        u8 _00[0x18];
        u32 mHash;  // 0x18, FNV-1a
    };
    struct Model {
        u8 _00[8];
        u32 mName;  // 0x08, a hash (a guess)
        u8 _0C[4];
        s32 mShapes;  // 0x10, index in Shapes::mLists: the shapes for the bounds, negative: ModelBounds are used
        u32 mEnumId;  // 0x14, an EnumRef's: components find the model by it, see CCharacterVariantComponent
        s32 mSet;    // 0x18, index in mSets, negative: none
        s16 mSlot;   // 0x1C, of the set's Nodes
        u16 mUnk1E;  // 0x1E, 0: mModel is what the node shows
        u8 _20[0x30 - 0x20];
        u32 mKind;            // 0x30, 'SMDL' or 'CMDL', without a skeleton
        AssetGuid mModel;     // 0x34
        const Aabb* mBounds;  // 0x48, mOwnBounds once they are known, see SetModelBounds
        Aabb mOwnBounds;      // 0x50
        AssetRef* mAsset;     // 0x68, null until the first node is made
    };
    // models that take turns: which of them is shown is a value of the pose
    struct [[gnu::packed, gnu::aligned(4)]] ModelSet {
        // the model for a slot, -1: none
        const s32* GetModels() const { return mModels ? (const s32*)((const u8*)this + mModels) : nullptr; }

        const Name* mNamePtr;   // 0x00, null: ""
        PoseValue mShownModel;  // 0x08
        u32 mName;              // 0x0C, for Variant::Choice::mSet
        s32 mId;        // 0x10, Nodes::mSet
        s32 mNumSlots;  // 0x14
        s32 mModels;    // 0x18, s32s, one for each slot: offset from this object
        u8 _1C[4];
    };
    struct ModelSets {
        u16 mCount;
        u8 _02[2];
        ModelSet mData[1];  // 0x04
    };
    // a look of the character: which model each set shows
    struct Variant {
        struct Choice {
            u32 mSet;    // 0x00, ModelSet::mName
            s32 mPlace;  // 0x04, of the index of the model in mData, in bytes, -1: none
            u8 _08[4];
        };
        const Choice* GetChoices() const { return (const Choice*)((const u8*)this + mChoices); }
        // 0x7100218F48, adds the indices of the models
        bool CollectModels(const CharacterAsset* asset, struct ModelIndices* out) const;

        u8 _00[8];
        AssetGuid mId;  // 0x08
        u32 mEnumId;    // 0x18, an EnumRef's
        u8 _1C;
        u8 mNumChoices;  // 0x1D
        s16 mChoices;    // 0x1E, Choices: offset from this object
        u8 mData[];      // 0x20
    };
    struct [[gnu::packed]] Variants {
        u32 mUnk00;
        const Variant* mData[1];  // 0x04
    };
    struct Clip {
        virtual void V00();
        virtual void V08();
        virtual void V10();
        virtual void V18();
        virtual void V20();
        virtual f32 GetDuration(const AnimatedCharacter* character, void* a2) const;  // +0x28, in frames
        virtual void V30();
        virtual void V38();
        virtual void V40();
        virtual void V48();
        virtual void V50();
        virtual void V58();
        virtual void V60();
        virtual void V68();
        virtual f32 GetSpeed(AnimatedCharacter* character);  // +0x70, for each frame
        // +0x78, how far all of it moves the root, returns Pose::RootFlags
        virtual u32 GetRootMotion(ClipMotion* out, AnimatedCharacter* character, const void* a2);

        u8 _08[0x11 - 0x08];
        u8 mKind[2];  // 0x11, a u16
        u8 _13;
        s16 mId;  // 0x14, the index in mClips
        u8 _16[0x1C - 0x16];
        // 0x1C, two more clips that get the inputs of this one, s16 each. Bit 15: none, bit 31: only one.
        u32 mLinked;
    };
    // a clip that only stands for values of the pose, for example the axes of an aim
    struct InputClip : Clip {
        static constexpr u16 kKindMask = 0x107F;
        static constexpr u16 kKind = 0x1002;

        bool IsInput() const { return (*(const u16*)mKind & kKindMask) == kKind; }

        u8 _20[0x2C - 0x20];
        s32 mCount;      // 0x2C
        s32 mValues[1];  // 0x30, PoseValues
    };
    struct Animations {
        enum Flags : u16 {
            kHasEffects = 3 << 0,
            // the character tells its renderer about its events. With kUnk4 the counts mUnk08 and mUnk18 of the
            // character's effects are used and it has Followers.
            kUnk4 = 1 << 2,
            kUnk8 = 1 << 3,
        };

        bool Has(u16 flags) const { return mFlags & flags; }

        // sounds that fit an event, in mSoundIds
        struct Choices {
            s16 mFirst;
            s16 mCount;
        };
        // a name for an event
        struct Marker {
            u16 mEvent;
            u16 mUnk02;
        };

        const AnimationEvent* const* mEvents;  // 0x00, by id
        u8 _08[4];
        u16 mFlags;               // 0x0C, Flags
        const Choices* mChoices;  // 0x10, by id
        const s32* mSoundIds;     // 0x18, indices in the asset's sounds
        u8 _20[8];
        s16 mNumMarkers;  // 0x28
        u8 _2A[0x38 - 0x2A];
        const Marker* mMarkers;           // 0x38
        const char* const* mMarkerNames;  // 0x40
    };

    u8 _00[8];
    const Joints* mJoints;  // 0x08
    struct Unk10 {
        u8 _00[0x10];
        const NameTable* mNames;  // 0x10, of the values that the animations set, the values are PoseValues
    };
    const Unk10* mUnk10;  // 0x10
    const Unk18* mUnk18;  // 0x18
    // 0x7100E54C30, the model that the set has for a slot, -1: none
    s32 FindModel(s32 set, s32 slot) const;
    struct FoundModel FindModelByName(u32 name) const __asm__("Fn_710095EA04");  // 0x710095EA04

    Matrices* mMatrices;  // 0x20, needed for the poses of a crowd
    // more names, for those that mUnk18 does not have
    struct MoreNames {
        u8 _00[8];
        const NameTable* mNames;  // 0x08, the values are PoseValues
    };
    const MoreNames* mMoreNames;  // 0x28, may be null
    u8 _30[8];
    u8 mNumModels;    // 0x38
    u8 mNumVariants;  // 0x39
    u8 _3A[2];
    u16 mNumClips;  // 0x3C
    u8 _3E[0x48 - 0x3E];
    Clip* const* mClips;  // 0x48
    u8 _50[8];
    Model* mModels;             // 0x58
    const ModelSets* mSets;     // 0x60, may be null
    const Variants* mVariants;  // 0x68
    u8 _70[0x88 - 0x70];
    AssetGuid mSceneKey;      // 0x88, where the models are to be loaded from
    const Shapes* mShapes;    // 0x98
    Animations* mAnimations;  // 0xA0
};
OFFSET_ASSERT(CharacterAsset, mNumVariants, 0x39);
OFFSET_ASSERT(CharacterAsset, mModels, 0x58);
OFFSET_ASSERT(CharacterAsset, mAnimations, 0xA0);
SIZE_ASSERT(CharacterAsset::Model, 0x70);
SIZE_ASSERT(CharacterAsset::ModelSet, 0x20);

// a loaded character, kept as long as this exists
struct LoadedCharacter {
    [[gnu::always_inline]] LoadedCharacter(const AssetRef& asset) : mAsset(asset) {
        mCharacter = (CharacterAsset*)GetAssetData(&mAsset);
    }

    AssetRef mAsset;             // 0x00
    CharacterAsset* mCharacter;  // 0x10
};

// the index of a variant, 0 if there is none with that id
[[gnu::always_inline]] static inline s32 FindVariant(const CharacterAsset* asset, const AssetGuid& id) {
    s32 found = -1;
    s32 count = asset->mNumVariants;
#pragma nounroll
    for (s32 i = 0; i < count; i++) {
        const AssetGuid& variant = asset->mVariants->mData[i]->mId;
        if (variant.mData[0] == id.mData[0] && variant.mData[1] == id.mData[1]) {
            found = i;
            break;
        }
    }
    return found < 0 ? 0 : found;
}

// a character with its animations; the offsets are from the object itself
struct CharacterNodeMaker;
struct AnimatedCharacter {
    virtual void V00();
    virtual void Destroy();  // +0x08, when the last reference is gone

    // the bounds of the pose it has now
    struct BoundsSource {
        virtual void V00();
        virtual void Delete();                                        // +0x08
        virtual const Aabb* GetBounds(AnimatedCharacter* character);  // +0x10
        virtual const Aabb* GetLastBounds();                          // +0x18

        Aabb mBounds;  // 0x08, what GetBounds has found
    };

    // the nodes that show one of the asset's ModelSets, one in each slot
    struct Nodes {
        enum Flags : u8 {
            kDrawn = 1 << 0,
            kUnk2 = 1 << 1,     // needed as well to be drawn
            kSkinned = 1 << 2,  // the nodes are SkinnedNodes, else ModelNodes
        };

        // flags of the pose that say which slots are shown besides mMain
        struct ShownValues {
            const u32* GetValues() const { return mValues ? (const u32*)((const u8*)this + mValues) : nullptr; }

            u8 _00[7];
            u8 mCount;  // 0x07
            u8 _08[8];
            s16 mValues;  // 0x10, PoseValues, one for each slot: offset from this object
        };
        // what the nodes are made with
        struct Maker {
            CharacterNodeMaker* mNodeMaker;  // 0x00
            RefCounted* mNodeMakerOwner;     // 0x08
            TSharedPtr<ImageScene> mScene;   // 0x10
            s32 mAssetSource;                // 0x20, see FindAssetSource
        };

        TSharedPtr<ImageNode>* GetData() { return (TSharedPtr<ImageNode>*)((u8*)this + mData); }
        const u16* GetStepOffsets() const { return (const u16*)((const u8*)this + mStepOffsets); }
        const Maker* GetMaker() const { return (const Maker*)((const u8*)this + mMaker); }

        // 0x710049AAA8, makes the node that shows the model `index` of the asset, if the slot has none
        void MakeNode(AnimatedCharacter* character, s32 index, u32 slot);
        // 0x710049A6BC, shows the model in the slot, -1: none. Nodes of other slots go, except those in mShown.
        void SetMain(AnimatedCharacter* character, s32 index, s32 slot);
        // 0x7100E64604, false: there is no such slot
        bool SetShown(AnimatedCharacter* character, s32 index, s32 slot, bool isShown);
        void UpdateShown(AnimatedCharacter* character);  // 0x7100E64530, makes and drops the nodes the pose wants
        void SetBounds(BoundsSource* bounds);

        // what Update works with
        struct Frame {
            AnimatedCharacter* mCharacter;  // 0x00
            const Mtx34* mToWorld;          // 0x08, set by Update
            JointPose* const* mPose;        // 0x10
            const Aabb* mBounds;            // 0x18, null: not known
            bool mIsDrawn;                  // 0x20
        };
        // 0x7100E6447C, brings the nodes up to date with the pose, false: none is drawn
        bool Update(Frame* frame);
        // 0x7100083C40, the same for nodes with a skeleton: they get the pose as well
        bool UpdateSkinned(Frame* frame);
        // 0x7100E64284, draws all nodes or none; `slots` gets those that are drawn, returns how many
        s32 UpdateDrawn(AnimatedCharacter* character, bool isDrawn, s16* slots);
        void RunSteps(Frame* frame, s32 count, const s16* slots);  // 0x7100E643D4

        u8 mFlags;         // 0x00, Flags
        s8 mMain;          // 0x01, the one that stands for the character, -1: none
        s8 mSet;           // 0x02, ModelSet::mId
        u8 mCount;         // 0x03
        u16 mData;         // 0x04, offset from this object
        u16 mStepOffsets;  // 0x06, where the NodeSteps of each slot begin: offset from this object
        u16 mMaker;        // 0x08, a Maker: offset from this object
        u16 mSteps;        // 0x0A, the NodeSteps: offset from this object
        // a bit for each slot
        u32 mDrawn;             // 0x0C, the node is drawn from the start
        u32 mUsed;              // 0x10, it may have a node
        u32 mShown;             // 0x14, shown whatever mMain is
        BoundsSource* mBounds;  // 0x18, may be null
        // only with kSkinned
        JointPose* mPose;  // 0x20
        u8 _28[8];
        union {
            const ShownValues* mShownValues;      // 0x30
            CharacterAsset::Matrices* mMatrices;  // 0x30, only with kSkinned
        };
        Nodes* mNext;  // 0x38
    };

    // what its animations have started and what may outlast them. That these are effects is a guess: each is an object
    // that is told to stop and asked whether it has ended.
    struct Effects {
        // a renderer that is told about the character's events
        struct Listener {
            void (*mFunction)(CharacterRenderer* renderer, void* event);  // 0x00
            CharacterRenderer* mRenderer;                                 // 0x08
            Listener* mNext;                                              // 0x10
        };
        // made with the first listener
        struct Sender {
            void* mUnk00;
            StateContext* mContext;  // 0x08
            u32 mUnk10;
        };

        u8 _00[8];
        u32 mUnk08;  // 0x08
        u8 _0C[0x18 - 0x0C];
        u32 mUnk18;  // 0x18
        u8 _1C[0x28 - 0x1C];
        s32 mNumFired;                                  // 0x28
        const FiredEvent* mFired;                       // 0x30
        const CharacterAsset::Animations* mAnimations;  // 0x38
        u8 _40[0x48 - 0x40];
        EffectList* mEffects;   // 0x48
        EffectHandles* mUnk50;  // 0x50
        Listener* mListeners4;  // 0x58, with Animations::kUnk4
        Listener* mListeners8;  // 0x60, with Animations::kUnk8
        Sender* mSender;        // 0x68
    };
    struct Unk1C {
        u8 _00[0x48];
        GameQueries* mQueries;  // 0x48, the character owns them
    };

    struct PoseListener {
        virtual void V00();
        virtual void V08();
        virtual void V10();
        virtual void OnPose(AnimatedCharacter* character);  // +0x18
        virtual void V20();
        virtual void V28();
        virtual void V30();
        virtual void OnPlaced(const void* matrix);  // +0x38, the entity gets another place, a Mtx34

        u8 _08[0x30];
        PoseListener* mNext;  // 0x38
    };
    // some values of one kind
    struct ValueBlock {
        u16 _00;
        u16 mSize;     // 0x02, of the values
        u8 mValues[];  // 0x04
    };
    struct PlacementRef {
        // how a pose is made: steps, each begins with a byte for its kind and returns the next one
        const u8* mJointSteps;              // 0x00
        const u8* mMatrixSteps;             // 0x08
        const EntityPlacement* mPlacement;  // 0x10
        ValueBlock* const* mOwnBlocks;      // 0x18, for the values that no animation has set
        PoseListener* mListeners;           // 0x20
        u16 mVersion;                       // 0x28, the Pose::mVersion that the listeners know
        s16 mOperations;  // 0x2A, what to do with a value that is not in a block, see RunOps: offset from this object
        s16 mRoot;  // 0x2C, turn, scale and place: offset from the Pose
    };
    typedef ClipMotion RootMotion;  // how far the animations have moved the root in this frame
    struct Pose {
        // what of the root the animations have moved
        enum RootFlags : u8 {
            kRootRotates = 1 << 0,
            kRootMoves = 1 << 2,
        };

        const PlacementRef* GetPlacementRef() const { return (const PlacementRef*)((const u8*)this + mPlacement); }
        const EntityPlacement* GetPlacement() const { return GetPlacementRef()->mPlacement; }

        // what has to be done before the pose can be shown
        enum Flags : u32 {
            kUnk0 = 1 << 0,
            kEvaluate = 1 << 1,          // the values of the animations are not up to date
            kCollectClips = 1 << 4,      // AnimationLayers::mClips is not up to date
            kUpdateAnimations = 1 << 5,  // see AnimationLayers
            kMakeJoints = 1 << 6,
            kMakeMatrices = 1 << 7,
            kTellListeners = 1 << 8,
            kCollectIds = 1 << 10,
        };

        u8 _00[4];
        u32 mFlags;      // 0x04, Flags
        u32 mNextFlags;  // 0x08, 0x300 of them are added when the matrices are ready
        u8 _0C[4];
        // a bit for each of the blocks from the animations
        u64 mSetBlocks;     // 0x10, has values
        u64 mWantedBlocks;  // 0x18
        u8 _20[2];
        u16 mVersion;  // 0x22, counts how often the matrices were made
        u8 _24;
        bool mHasRoot;  // 0x25, the root has moved, see PlacementRef::mRoot
        u8 mRootFlags;   // 0x26, RootFlags
        u8 _27;
        s16 mPlacement;   // 0x28, a PlacementRef: offset from this object
        s16 mRootMotion;  // 0x2A, a RootMotion: offset from this object, 0: none
        u8 _2C[4];
        // the values of a kind, in blocks
        u8* const* GetBlocks(u32 kind) const { return ((u8* const* const*)&mAnimated)[kind]; }
        // a flag, 0 or 1; `value`: the PoseValue as a u32. 0 when there are no blocks of its kind
        [[gnu::always_inline]] u32 GetFlag(u32 value) const {
            const u32* const* blocks = ((const u32* const* const*)&mAnimated)[(value >> 21) & 7];
            if (!blocks)
                return 0;
            return (blocks[value & 0x3F][((value >> 11) & 0x1F) + 1] >> ((value >> 6) & 0x1F)) & 1;
        }

        ValueBlock** mAnimated;  // 0x30, from the animations; these three are the blocks and for the PoseSteps
        u8 _38[8];
        void* mUnk40;  // 0x40
        void* mUnk48;  // 0x48
    };

    struct AnimationLayers* GetAnimations() { return (AnimationLayers*)((u8*)this + mAnimations); }
    Pose* GetPose() { return (Pose*)((u8*)this + mPose); }
    Effects* GetEffects() { return mEffects ? (Effects*)((u8*)this + mEffects) : nullptr; }

    [[gnu::always_inline]] const Nodes* GetNodes() const {
        return mNodes ? (const Nodes*)((const u8*)this + mNodes) : nullptr;
    }
    [[gnu::always_inline]] Nodes* GetNodes() { return mNodes ? (Nodes*)((u8*)this + mNodes) : nullptr; }
    [[gnu::always_inline]] SkinnedNode* GetMainNode();

    CharacterAsset* mAsset;  // 0x08
    s32 mRefCount;           // 0x10
    u16 mAnimations;         // 0x14, the AnimationLayers, offset from this object
    u16 mPose;               // 0x16
    u16 mEffects;            // 0x18, 0: none
    u16 mNodes;              // 0x1A, the first Nodes, 0: none
    u16 mUnk1C;              // 0x1C, an Unk1C
    bool mIsVisible : 1;     // 0x1E
    s8 mVariant;             // 0x1F, index in the asset's mVariants (a guess: sounds can be for some of them only)
};
OFFSET_ASSERT(AnimatedCharacter, mNodes, 0x1A);
OFFSET_ASSERT(AnimatedCharacter::Nodes, mUsed, 0x10);
OFFSET_ASSERT(AnimatedCharacter::Nodes, mNext, 0x38);
OFFSET_ASSERT(AnimatedCharacter::Effects, mEffects, 0x48);
OFFSET_ASSERT(AnimatedCharacter::Effects, mSender, 0x68);
OFFSET_ASSERT(AnimatedCharacter::Pose, mPlacement, 0x28);

// a slot without a node, for a character that has none
extern const TSharedPtr<ImageNode> kNoNode __asm__("g_7101875218");  // 0x7101875218

// profile: _ZN17AnimatedCharacter11GetMainNodeEv
inline SkinnedNode* AnimatedCharacter::GetMainNode() {
    const TSharedPtr<ImageNode>* slot;
    if (mNodes && ((Nodes*)((u8*)this + mNodes))->mMain >= 0) {
        Nodes* nodes = (Nodes*)((u8*)this + mNodes);
        slot = &nodes->GetData()[(u8)nodes->mMain];
    } else {
        slot = &kNoNode;  // cold
    }
    return (SkinnedNode*)slot->mPtr;
}

// profile: _ZL17GetMainNodeSharedP17AnimatedCharacter
[[gnu::always_inline]] static inline TSharedPtr<ImageNode> GetMainNodeShared(AnimatedCharacter* character) {
    if (!character)
        return TSharedPtr<ImageNode>();  // cold
    if (character->mNodes) {
        AnimatedCharacter::Nodes* nodes = (AnimatedCharacter::Nodes*)((u8*)character + character->mNodes);
        if (nodes->mMain >= 0)
            return nodes->GetData()[(u8)nodes->mMain];
    }
    return kNoNode;  // cold
}

// the character as one of the things that ImageRenderer::GetUnkF8 returns, vtable 0x71017F8B58; see ModelNodes
struct CharacterNodes : HeapObject {
    bool IsAnyDrawn();                                   // +0x10, 0x710114EDA8
    bool HasUnk18(u32 a1);                               // +0x18, 0x710114EE14, asks the nodes
    const void* FindParam(const u64* name, bool unk28);  // +0x20, 0x7100047BFC, see ModelNode
    // sets it on the nodes whose model knows it
    void SetParam(const MaterialParam& param);  // +0x28, 0x7100058000

    const void* mVtable;            // 0x00
    ImageRenderer* mRenderer;       // 0x08
    AnimatedCharacter* mCharacter;  // 0x10
};

// a part of the skeleton or of the model that is shown or hidden from the start
struct CharacterPart {
    String mName;     // 0x00, 313f0004
    bool mIsVisible;  // 0x18, f084159d
};
SIZE_ASSERT(CharacterPart, 0x20);

// the placement of an entity while it is that of a character
struct SharedPlacement : EntityPlacement {
    s32 mRefCount;  // 0x48
};
SIZE_ASSERT(SharedPlacement, 0x4C);

struct PlacedEntity {
    u8 _00[0x38];
    SharedPlacement* mPlacement;    // 0x38, mOwnPlacement or one from the heap
    SharedPlacement mOwnPlacement;  // 0x40
};
OFFSET_ASSERT(PlacedEntity, mOwnPlacement, 0x40);

// how the nodes of a character are made; the same in both sources that have one
struct CharacterNodeOptions {
    bool mUnk00;    // 0x00, b5ada595, needs the entity's consent, see GetCharacterNodeFlags
    bool mRestart;  // 0x01, b8587959, for ImageRenderer::kRestart
    bool mUnk02;    // 0x02, 8257a917, this and the next are flags of the node
    bool mUnk03;    // 0x03, d5493b3b
    bool mUnk04;    // 0x04, d8c5255b
    bool mUnk05;    // 0x05, 2cff962c
    bool mUnk06;    // 0x06, 615ce7af
    bool mUnk07;    // 0x07, 3c458e7d
    bool mUnk08;    // 0x08, f4818cef
};
struct CharacterNodeOptions2 {
    u32 mUnk00;   // 0x00, 2511dbbb, 1 or 2 is a flag of the node
    f32 mUnk04;   // 0x04, e315aeba, for CharacterNodeMaker::mUnk24
    bool mUnk08;  // 0x08, d355a496, for ModelColors::kUnk100
};

// for CharacterNodeMaker::mFlags
[[gnu::always_inline]] static inline u16 GetCharacterNodeFlags(const CEntityComponent* owner,
                                                               const CharacterNodeOptions& options,
                                                               const CharacterNodeOptions2& options2) {
    bool unk9 = options.mUnk00 && !(*((const u8*)owner->mEntity + 0x8C) & 1);
    return (options2.mUnk00 == 1) | (options2.mUnk00 == 2) << 1 | options.mUnk02 << 3 | options.mUnk03 << 4 |
           options.mUnk04 << 5 | options.mUnk05 << 6 | options.mUnk06 << 7 | options.mUnk07 << 8 | unk9 << 9 |
           !options.mUnk08 << 11;
}

struct CharacterSource : ImageSource {
    u32 GetType() override;

    AssetGuid mProject;               // 0x08, 82960328, CHPR
    AssetGuid mVariant;               // 0x18, 8e70c6d9, one of the asset's mVariants
    String mFirstClip;                // 0x28, 0ed62b08, played from the start
    CharacterNodeOptions mOptions;    // 0x40, c696bd12
    CharacterNodeOptions2 mOptions2;  // 0x4C, 282dadd2
    // 69d50103, for CharacterRenderer::SetPartVisible
    u8 _58[0x68 - 0x58];
    s32 mNumParts;          // 0x68
    CharacterPart* mParts;  // 0x70
    IdGuid mUnk78;          // 0x78, 4f58d323
    u32 mUnk8C;             // 0x8C, f517b0d6, for the first clip, as mUnk94
    u32 mUnk90;             // 0x90, a093bc03
    bool mUnk94;            // 0x94, 9a89ab60
    bool mMovesEntity;      // 0x95, 286bcf92, for CharacterRenderer::mMovesEntity
    bool mSetsPose;         // 0x96, 985f4cbd, for CharacterRenderer::mSetsPose
    bool mUnk97;            // 0x97, 7db4f657
};
OFFSET_ASSERT(CharacterSource, mOptions, 0x40);
OFFSET_ASSERT(CharacterSource, mOptions2, 0x4C);
OFFSET_ASSERT(CharacterSource, mParts, 0x70);
OFFSET_ASSERT(CharacterSource, mUnk97, 0x97);

// what is brought up to date with the character, by both ticks
struct Follower;
struct Followers {
    u32 mUnk00;  // 0x00, given to each of them
    u8 _04[4];
    s32 mCount;                        // 0x08
    s32 mCapacity;                     // 0x0C
    u32* mUnk10;                       // 0x10, a value for each
    s32 mNumFollowers;                 // 0x18
    s32 mFollowersCapacity;            // 0x1C
    TSharedPtr<Follower>* mFollowers;  // 0x20
    u8 _28[8];                         // not set by Load
};
SIZE_ASSERT(Followers, 0x30);
OFFSET_ASSERT(Followers, mFollowers, 0x20);

struct SkinnedNodeDesc;
struct ModelNodeDesc;
// makes the nodes of a character, vtable 0x71017F8D78
struct CharacterNodeMaker {
    // a new node, without a reference to it yet, or null
    struct NewNode {
        ~NewNode() {}
        ImageNode* mPtr;
    };

    virtual void V00();
    virtual void Delete();  // +0x08
    // 0x7100C84384 and 0x710114F93C: a node of the model, by its GUID
    virtual NewNode MakeSkinned(const TSharedPtr<ImageScene>* scene, AssetLoader* loader, const AssetGuid* model,
                                const AssetGuid* sceneKey, const Mtx34* transform, bool isDrawn);
    virtual NewNode MakeRigid(const TSharedPtr<ImageScene>* scene, AssetLoader* loader, const AssetGuid* model,
                              const AssetGuid* sceneKey, const Mtx34* transform, bool isDrawn);
    virtual u16 GetUnk30();               // +0x20
    virtual u16 GetUnk32();               // +0x28
    virtual const NodeLight* GetLight();  // +0x30
    // MakeSkinnedNode and MakeModelNode
    virtual NewNode MakeSkinnedOf(const TSharedPtr<ImageScene>* scene, const SkinnedNodeDesc* desc,
                                  const Mtx34* transform, bool isDrawn);
    virtual NewNode MakeRigidOf(const TSharedPtr<ImageScene>* scene, const ModelNodeDesc* desc, const Mtx34* transform,
                                bool isDrawn);

    void SetFlags(ImageNode* node) const;  // 0x710114F8EC

    NodeLight mLight;    // 0x08
    ImageColor mUnk170;  // 0x10, see ImageRenderer::UpdateUnk170
    u16 mFlags;          // 0x20, the same bits as ModelNodeDesc::mFlags, for a model without a skeleton
    u8 mUnk22;           // 0x22
    f32 mUnk24;          // 0x24
    const char* mName;   // 0x28, ""
    u16 mUnk30;          // 0x30, CharacterRenderer::mUnk180
    u16 mUnk32;          // 0x32
    u8 mUnk34;           // 0x34
    u8 mUnk35;           // 0x35
    bool mUnkFlag;       // 0x36, SetUnkFlag
    bool mIsSeen;        // 0x37, set while the node of a copy in the view is replaced
};
SIZE_ASSERT(CharacterNodeMaker, 0x38);
// a node for one of the asset's models, `index`, where the character stands; null if there is no such kind of model
TSharedPtr<ImageNode> MakeCharacterNode(AnimatedCharacter* character, AssetLoader* loader, CharacterNodeMaker* maker,
                                        s32 index, bool isDrawn);  // 0x710049B478

struct CharacterRenderer : ImageRenderer {
    static constexpr u32 kNoPart = 0xFFFFFFFF;

    void Delete() override;
    u32 GetType() override;
    void Load(LoadRequest* request, CEntityComponent* owner, const ImageDrawStyle* style,
              const TSharedPtr<ImageScene>* scene) override;  // 0x71004C1AF0
    void Attach(StateContext* ctx, CEntityComponent* owner, const ImageDrawStyle* style, RendererCalls* calls) override;
    void Unload(StateContext* ctx, CEntityComponent* owner) override;  // 0x710079ACB0
    bool IsDrawn() override;
    void UpdatePlacement(StateContext* ctx) override;
    void SetParam(u32 param, const ImageColor* value) override;
    void SetUnkFlag(u8 flag) override;
    u8 GetUnkFlag() override;
    Aabb GetBounds(const Mtx34& transform) override;
    AnimatedCharacter* GetCharacter() override;
    const AnimatedCharacter* GetCharacterConst() override;
    void Advance(f32 dt) override;
    f32 GetUnkA0() override;
    void VisitNodes(void* arg, ImageNodeVisitor* visitor) override;
    void VisitNodes2(void* arg, ImageNodeVisitor* visitor) override;
    void VisitNodes3(void* arg, ImageNodeVisitor* visitor) override;
    bool SetUvPhase(f32 phase) override;
    bool SetUvRate(f32 rate) override;
    f32 GetUvPhase() override;
    f32 GetUvRate() override;
    RendererAssetSpan GetAssets() override;
    void* GetUnkF8() override;  // the CharacterNodes
    CharacterRenderer* AsCharacter() override;
    void* AsCharacterConst() override;
    void UpdateUnk170() override;
    void V178(u32 index) override;
    void V180() override;
    void V188(u32 index) override;
    void SetPosition(const f32* position) override;
    void SetMaterial(const TSharedPtr<PlacementMaterial>* material) override;

    // RendererCalls
    bool NeedsInputTick();                      // 0x710114D398
    void TickInput(StateContext* ctx, f32 dt);  // 0x710114D3B8
    void Tick(StateContext* ctx, f32 dt);       // 0x710114D460, moves the entity by the animation

    void SetMovesEntity(bool moves);  // 0x710081AF94
    // 0x710057A3EC, the set that the model belongs to shows it; false: it belongs to none
    bool ShowModel(s32 index) __asm__("Fn_710057A3EC");
    // 0x7100C83D84, adds what the character's models are loaded with; without `sceneKey` the asset's is used
    bool GetModelRequests(const OptionalAssetGuid& sceneKey, AssetRequests* requests) const;
    // an index in the source's mParts; the label is the one that src/auto calls
    bool SetPartVisible(u32 index,
                        bool visible) __asm__("_Z26SetIndexedHandleFlag81ACD0P17HandleSlots81ACD0jb");  // 0x710081ACD0

    void ClearUvAnimations();  // 0x710114D2DC

    const CharacterSource* GetSource() const { return (const CharacterSource*)mSource.mPtr; }

    SpriteEvents mUnkE0;            // 0xE0, another list of the same kind as mEvents
    AnimatedCharacter* mCharacter;  // 0xF8
    u32 mMover;                     // 0x100, handle of the entity's object of type 0fbbdacd, -1: none
    bool mPaused;                   // 0x104
    bool mIsUnloaded;               // 0x105
    bool mMovesEntity;              // 0x106, the animation moves the entity
    bool mSetsPose : 1;             // 0x107, Tick gives the mover a pose, else a movement
    bool mUnk107_1 : 1;
    bool mUnk107_2 : 1;           // for EffectList::mUnk18
    bool mUnk107_3 : 1;           // for EffectHandles::mUnk18
    SpriteEvents* mUnk108;        // 0x108, and another
    SpriteEvents* mEvents;        // 0x110, made when it is asked for
    CharacterNodes* mNodes;       // 0x118, made when it is asked for
    s32 mNumParts;                // 0x120
    u32 mParts[11];               // 0x124, handles of the source's mParts, -1: the character has no such part
    WeakModelAnimation mUvRate;   // 0x150, these four as in an AnimatedModel
    WeakModelAnimation mUvPhase;  // 0x160
    u32 mUvRateBit;               // 0x170
    u32 mUvPhaseBit;              // 0x174
    u32 mNoScaleProp;             // 0x178, handle of a flag of the character: its movement is not scaled, -1: none
    s32 mSlot;                    // 0x17C, see ModelRenderer::mSlot
    u16 mUnk180;                  // 0x180, for CharacterNodeMaker::mUnk30, from the source's mUnk78
    u8 mUnkFlag;                  // 0x182, SetUnkFlag
    TSharedPtr<CharacterNodeMaker> mNodeMaker;  // 0x188
    TSharedPtr<Followers> mFollowers;           // 0x198
};
OFFSET_ASSERT(CharacterRenderer, mCharacter, 0xF8);
OFFSET_ASSERT(CharacterRenderer, mEvents, 0x110);
OFFSET_ASSERT(CharacterRenderer, mUvRate, 0x150);
OFFSET_ASSERT(CharacterRenderer, mSlot, 0x17C);
SIZE_ASSERT(CharacterRenderer, 0x1A8);
