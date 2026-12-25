// The nodes that show a character: its asset has sets of models, each set has slots, and a slot gets its node when it
// is to be shown. One slot is the main one, the bounds of the character are those of its model. Names are guesses.
#include <arm_neon.h>

#include "game/AssetAcquire.h"
#include "ui/BoundsMath.h"
#include "ui/CharacterPlacement.h"
#include "ui/CharacterPose.h"
#include "ui/CharacterRenderer.h"
#include "ui/SetNodeDrawn.h"
#include "ui/NodeState.h"
#include "ui/PosedShapes.h"
#include "util/Heap.h"

typedef AnimatedCharacter::Nodes Nodes;

// --- the bounds of a model

static constexpr f32 kBoundsMargin = 1.2f;

// a corner of the box, for a row of a matrix
[[gnu::always_inline]] static inline float32x4_t Corner(const f32* p) {
    return vcombine_f32(vld1_f32(p), vcreate_f32(*(const u32*)&p[2] | 0x3F80000000000000ull));
}

struct Range {
    f32 mMin;
    f32 mMax;
};
// one axis of the box around the transformed one
[[gnu::always_inline]] static inline Range TransformAxis(float32x4_t row, float32x4_t min, float32x4_t max) {
    float32x4_t a = vmulq_f32(row, min);
    float32x4_t b = vmulq_f32(row, max);
    return {Sum(vminq_f32(a, b)), Sum(vmaxq_f32(a, b))};
}

[[gnu::always_inline]] static inline Range Widen(const Range& range) {
#pragma clang fp contract(off)
    f32 center = 0.5f * (range.mMin + range.mMax);
    f32 extent = kBoundsMargin * (range.mMax - range.mMin) * 0.5f;
    return {center - extent, center + extent};
}

// profile: _ZL11PlaceBoundsPN14CharacterAsset5ModelEPKS_PK4Aabb
[[gnu::always_inline]] static inline void PlaceBounds(CharacterAsset::Model* model, const CharacterAsset* asset,
                                                      const Aabb* bounds) {
    float32x4_t min = Corner(bounds->mMin);
    float32x4_t max = Corner(bounds->mMax);
    const CharacterAsset::Matrices* matrices = asset->mMatrices;
    const Mtx34* matrix = &matrices->Get()[matrices->mNumMatrices];
    Range x = Widen(TransformAxis(vld1q_f32(matrix->m[0]), min, max));
    Range y = Widen(TransformAxis(vld1q_f32(matrix->m[1]), min, max));
    Range z = Widen(TransformAxis(vld1q_f32(matrix->m[2]), min, max));
    model->mBounds = &model->mOwnBounds;
    model->mOwnBounds = {{x.mMin, y.mMin, z.mMin}, {x.mMax, y.mMax, z.mMax}};
}

// what is loaded for the model has `bounds`: they are placed by the root of the skeleton and a bit larger, so that a
// pose does not leave them
void SetModelBounds(CharacterAsset::Model* model, const CharacterAsset* asset,
                    const Aabb* bounds) __asm__("_Z18TransformBoxE549C8P12BoxOutE549C8P14BoxOwnerE549C8PKf");
// M: the order of the maths; equiv EQUAL (100 %)
// 0x7100E549C8
[[gnu::cold]] void SetModelBounds(CharacterAsset::Model* model, const CharacterAsset* asset, const Aabb* bounds) {
    PlaceBounds(model, asset, bounds);
}

[[gnu::always_inline]] static inline bool IsLoaded(const AssetRef* asset) {
    if (!asset)
        return false;
    AssetPayload* payload = __atomic_load_n(&asset->mObj->mPayload, __ATOMIC_ACQUIRE);
    return payload && payload->mObject;
}

extern const Aabb kNoBounds __asm__("g_71013C2E88");     // 0x71013C2E88, all 0
extern const Aabb kEmptyBounds __asm__("g_71013C2E70");  // 0x71013C2E70, 1e12 to -1e12

// the bounds of the main model, moved by a joint; vtable 0x71017B49D0
struct ModelBounds : AnimatedCharacter::BoundsSource {
    const Aabb* GetBounds(AnimatedCharacter* character) override;  // 0x7100E61F90

    u32 mJoint;  // 0x20, a PoseValue, 0xFFFFFFFF: none
};
SIZE_ASSERT(ModelBounds, 0x28);

// the bounds of the main model, kNoBounds: it is not loaded
// profile: _ZL18GetMainModelBoundsPK17AnimatedCharacter
[[gnu::always_inline]] static inline const Aabb* GetMainModelBounds(const AnimatedCharacter* character) {
    if (!character->mNodes)
        return &kNoBounds;
    s8 main = character->GetNodes()->mMain;
    if (main < 0)
        return &kNoBounds;
    CharacterAsset* asset = character->mAsset;
    CharacterAsset::Model* model = &asset->mModels[(u8)main];
    if (!model->mBounds) {
        if (!IsLoaded(model->mAsset))                                                        // cold
            return &kNoBounds;                                                               // cold
        SetModelBounds(model, asset, &((ModelAsset*)GetAssetData(model->mAsset))->mBounds);  // cold
    }
    return &model->mOwnBounds;
}

struct PoseMatrix {
    u8 _00[4];
    Mtx34 mMatrix;  // 0x04
};

// M: the order of the maths; equiv EQUAL (100 %)
// 0x7100E61F90
[[gnu::cold]] const Aabb* ModelBounds::GetBounds(AnimatedCharacter* character) {
    const Aabb* local = GetMainModelBounds(character);  // inline GetMainModelBounds
    Mtx34 toWorld;
    GetToWorld(character, &toWorld);
    const Mtx34* joint = &kIdentityMatrix;
    PoseValue value = __builtin_bit_cast(PoseValue, mJoint);
    if (mJoint != 0xFFFFFFFF && value.mKind == PoseValue::kMatrix)
        joint =
            &((const PoseMatrix*)(character->GetPose()->GetBlocks(PoseValue::kMatrix)[value.mBlock] + value.mIndex * 8))
                 ->mMatrix;
    float32x4_t rows[3] = {vld1q_f32(joint->m[0]), vld1q_f32(joint->m[1]), vld1q_f32(joint->m[2])};
    float32x4_t min = Corner(local->mMin);
    float32x4_t max = Corner(local->mMax);
    Range x = TransformAxis(MultiplyRow(vld1q_f32(toWorld.m[0]), rows), min, max);
    Range y = TransformAxis(MultiplyRow(vld1q_f32(toWorld.m[1]), rows), min, max);
    Range z = TransformAxis(MultiplyRow(vld1q_f32(toWorld.m[2]), rows), min, max);
    mBounds = {{x.mMin, y.mMin, z.mMin}, {x.mMax, y.mMax, z.mMax}};
    return &mBounds;
}

// the bounds of shapes that follow the pose; vtable 0x71017B4A00
struct ShapeBounds : AnimatedCharacter::BoundsSource {
    const Aabb* GetBounds(AnimatedCharacter* character) override;  // 0x7100B62E30

    PosedShapes mShapes;  // 0x20
};
SIZE_ASSERT(ShapeBounds, 0x30);

[[gnu::noinline]] const Aabb* GetModelBounds(const AnimatedCharacter* character) __asm__("Fn_7100B62FB8");

// M: the order of the maths
// 0x7100B62E30
const Aabb* ShapeBounds::GetBounds(AnimatedCharacter* character) {
    if (mShapes.mCount == 0)
        return GetModelBounds(character);  // cold
    PosedShape* first = mShapes.mData[0];
    first->Update(character);
    mBounds = first->mShape->GetBounds();
#pragma nounroll
    for (s64 i = 1; i < mShapes.mCount; i++) {
        PosedShape* shape = mShapes.mData[i];
        shape->Update(character);
        Aabb bounds = shape->mShape->GetBounds();
        AddPoint(&mBounds, LoadCorner(bounds.mMin));
        AddPoint(&mBounds, LoadCorner(bounds.mMax));
    }
    return &mBounds;
}

// 0x7100B62FB8
const Aabb* GetModelBounds(const AnimatedCharacter* character) {
    return GetMainModelBounds(character);  // hot // inline GetMainModelBounds
}

extern const void* const vt_ModelBounds[] __asm__("g_71017B49D0");  // 0x71017B49D0
extern const void* const vt_ShapeBounds[] __asm__("g_71017B4A00");  // 0x71017B4A00

// the first of the asset's values that is for the bounds
[[gnu::always_inline]] static inline u32 FindBoundsJoint(const CharacterAsset* asset) {
    const CharacterAsset::Unk18* values = asset->mUnk18;
    s32 count = values->mNumNames;
    const u32* value = values->mNames->mValues;
#pragma nounroll
    for (s32 i = 0; i < count; i++)
        if (value[i] & 1 << 26)  // PoseValue::mUnk26
            return value[i];
    return 0xFFFFFFFF;
}

[[gnu::always_inline]] static inline ModelBounds* NewModelBounds(const CharacterAsset* asset) {
    u32 joint = FindBoundsJoint(asset);
    ModelBounds* bounds = (ModelBounds*)operator new(sizeof(ModelBounds), "NA(0)", nullptr);
    *(const void**)bounds = vt_ModelBounds;
    bounds->mBounds = kEmptyBounds;
    bounds->mJoint = joint;
    return bounds;
}

[[gnu::always_inline]] static inline ShapeBounds* NewShapeBounds(const PosedShapes& shapes) {
    ShapeBounds* bounds = (ShapeBounds*)operator new(sizeof(ShapeBounds), "NA(0)", nullptr);
    *(const void**)bounds = vt_ShapeBounds;
    bounds->mBounds = kEmptyBounds;
    new (&bounds->mShapes) PosedShapes(shapes);
    return bounds;
}

[[gnu::always_inline]] inline void Nodes::SetBounds(BoundsSource* bounds) {
    BoundsSource* old = mBounds;
    if (old != bounds) {
        mBounds = bounds;
        if (old)
            old->Delete();
    }
}

// --- which nodes there are

// M: the original checks its index once more; equiv EQUAL (100 %)
// 0x7100E54C30
[[gnu::cold, gnu::noinline]] s32 CharacterAsset::FindModel(s32 set, s32 slot) const {
    if (!mSets)
        return -1;
    s32 count = mSets->mCount;
#pragma nounroll
    for (s32 i = 0; i < count; i++) {
        const ModelSet* found = &mSets->mData[i];
        if (found->mId == set)
            return slot >= 0 && slot < found->mNumSlots ? found->GetModels()[slot] : -1;
    }
    return -1;
}

SharedHandle LockWeak879DD0(const WeakHandle* weak);                              // 0x7100879DD0, WeakHandle::Lock
SharedHandle* AssignShared49B170(SharedHandle* self, const SharedHandle* other);  // 0x710049B170, operator=
void DestroyWeakHandle(WeakHandle* weak) __asm__("Fn_710014D814");                // 0x710014D814, ~WeakHandle
// `kind`: Model::mKind and what follows
void MakeModelRequest(AssetRequest* out, const u32* kind, const AssetGuid* sceneKey,
                      u64 unk28) __asm__("Fn_7100D51834");                                   // 0x7100D51834
void SetModelAsset(CharacterAsset::Model* model, AssetRef* asset) __asm__("Fn_7100BA82BC");  // 0x7100BA82BC

// a WeakHandle whose destructor is called out of line
union WeakSlot {
    WeakSlot() {}
    ~WeakSlot() {}
    WeakHandle mWeak;
};

// M: registers and the order of the blocks.
// No difference on 60 hand-made states (72 %, tools/synth/Fill49AAA8.py): the rest waits for a taken lock
// 0x710049AAA8
[[gnu::noinline]] void Nodes::MakeNode(AnimatedCharacter* character, s32 index, u32 slot) {
    CharacterAsset* asset = character->mAsset;
    const Maker* maker = GetMaker();
    gNullSharedControl.AddRef();
    SharedHandle source(&gNullSharedControl, nullptr);
    CharacterAsset::Model* model = &asset->mModels[index];
    AssetRef* loaded = model->mAsset;
    if (!loaded) {
        if (asset->mModels[index].mUnk1E)
            return;
        {
            WeakSlot weak;
            new (&weak.mWeak) WeakHandle(FindAssetSource(maker->mAssetSource));
            SharedHandle strong = LockWeak879DD0(&weak.mWeak);
            AssignShared49B170(&source, &strong);
            DestroyWeakHandle(&weak.mWeak);
        }
        AssetRef* created = (AssetRef*)operator new(sizeof(AssetRef), "NA(0)", nullptr);
        AssetLoader* loader = (AssetLoader*)source.mObject;
        AssetRequest request;
        MakeModelRequest(&request, &asset->mModels[index].mKind, &asset->mSceneKey, 0);
        new (created) AssetRef(loader->Load(request));
        created->Lock();
        SetModelAsset(model, created);
        loaded = created;
    }
    if (asset->mModels[index].mKind == 0x534D444C && IsLoaded(loaded) && !asset->mModels[index].mBounds)  // 'SMDL'
        PlaceBounds(&asset->mModels[index], asset, &((ModelAsset*)GetAssetData(loaded))->mBounds);
    if (!GetData()[slot].mPtr && maker->mScene.mPtr && GetMaker()->mNodeMaker) {
        if (!source.mObject) {
            WeakHandle weak = FindAssetSource(maker->mAssetSource);
            SharedHandle strong = weak.Lock();
            AssignShared49B170(&source, &strong);
        }
        if (source.mObject) {
            u32 isDrawn = 0;
            if (character->mIsVisible && (mFlags & kUnk2))
                isDrawn = mFlags & kDrawn;
            mDrawn = (mDrawn & ~(1u << slot)) | isDrawn << slot;
            TSharedPtr<ImageNode> node =
                MakeCharacterNode(character, (AssetLoader*)source.mObject, GetMaker()->mNodeMaker, index, isDrawn);
            GetData()[slot].MoveFrom((TSharedPtr<ImageNode>&&)node);
        }
    }
    mUsed |= 1u << slot;
}

[[gnu::always_inline]] static inline void DropNode(TSharedPtr<ImageNode>* node) {
    if (__atomic_sub_fetch(&node->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        node->mOwner->Destroy();  // cold
    node->mPtr = nullptr;
    node->mOwner = &gNullResource;
    node->mOwner->AddRef();
}

// M: registers and the order of the blocks.
// No difference on 116 hand-made states (99 %, tools/synth/CharacterNodesSetMain.py)
// 0x710049A6BC
[[gnu::cold, gnu::noinline]] void Nodes::SetMain(AnimatedCharacter* character, s32 index, s32 slot) {
    s16 main = slot;
    if (main == mMain)
        return;
    if (!GetMaker()->mScene.mPtr)
        return;
    u32 kept = mShown | (main < 0 ? 0 : 1u << slot);
    mDrawn &= kept;
    mUsed = kept;
#pragma nounroll
    for (s32 i = 0; i < mCount; i++)
        if (GetData()[i].mPtr && !(kept >> i & 1))
            DropNode(&GetData()[i]);
    const CharacterAsset* asset = character->mAsset;
    mMain = main;
    if (mMain < 0) {
        SetBounds(NewModelBounds(asset));
        return;
    }
    MakeNode(character, index, (u8)slot);
    s32 list = asset->mModels[index].mShapes;
    BoundsSource* bounds;
    if (list >= 0) {
        PosedShapes shapes;
        MakePosedShapes(asset->mShapes->mLists[list], &shapes);
        bounds = NewShapeBounds(shapes);
    } else {
        bounds = NewModelBounds(asset);
    }
    SetBounds(bounds);
}

// M: the order of the blocks; equiv EQUAL (100 %)
// 0x7100E64604
[[gnu::cold, gnu::noinline]] bool Nodes::SetShown(AnimatedCharacter* character, s32 index, s32 slot, bool isShown) {
    if (slot >= 0) {
        TSharedPtr<ImageNode>* node = GetData() + (u32)slot;
        u32 bit = 1u << slot;
        const ImageNode* old = node->mPtr;
        if (isShown) {
            mShown |= bit;
            if (!old)
                MakeNode(character, index, slot);
        } else {
            mShown &= ~bit;
            if (old) {
                mDrawn &= ~bit;
                mUsed &= ~bit;
                DropNode(node);
            }
        }
    }
    return slot >= 0;
}

bool GetPoseFlag(const AnimatedCharacter* character, u32 value, bool* out) __asm__(
    "_Z19GetHandleFlag5C5208P14FlagTableOwnerjPb");  // 0x71005C5208, false: there is no such flag

// 0x7100E64530
[[gnu::cold, gnu::noinline]] void Nodes::UpdateShown(AnimatedCharacter* character) {
    const u32* values = mShownValues->GetValues();
#pragma nounroll
    for (u32 slot = 0; slot < mShownValues->mCount; slot++) {
        bool isShown = false;
        if (GetPoseFlag(character, values[slot], &isShown) && ((u32)(1ul << slot) & mShown) != (u32)isShown << slot) {
            s32 index = character->mAsset->FindModel(mSet, slot);
            if (index >= 0)                                 // hot
                SetShown(character, index, slot, isShown);  // hot
        }
    }
}

// --- the nodes in each frame

void SetDrawn(ImageNode* node, bool isDrawn) __asm__("Fn_71006A5B30");  // 0x71006A5B30, SetNodeDrawn

// sets which of the nodes are drawn; `slots` gets those that are, returns how many
template <typename SetDrawnFn>
[[gnu::always_inline]] static inline s32 SetAllDrawn(Nodes* self, bool isDrawn, s16* slots, SetDrawnFn setDrawn) {
    TSharedPtr<ImageNode>* nodes = self->GetData();
    u32 left = self->mUsed;
    s32 count = 0;
#pragma nounroll
    do {
        s32 slot = 31 - __builtin_clz(left);
        u32 bit = 0x80000000u >> __builtin_clz(left);
        if ((self->mDrawn & bit) != (u32)isDrawn << slot) {
            self->mDrawn = (self->mDrawn & ~bit) | (u32)isDrawn << slot;
            if (nodes[slot].mPtr)
                setDrawn(nodes[slot].mPtr, isDrawn);
        }
        left &= ~bit;
        if (isDrawn)
            slots[count++] = slot;
    } while (left);
    return count;
}

// M: registers and the order of the blocks; equiv EQUAL (100 %)
// 0x7100E64284
[[gnu::noinline]] s32 Nodes::UpdateDrawn(AnimatedCharacter* character, bool isDrawn, s16* slots) {
    s32 count = SetAllDrawn(this, isDrawn, slots, SetDrawn);
    if (count)
        UpdateCharacterPose(character);
    return count;
}

// changes the node by what the pose has for it; `step`: the arguments. Returns the next step, null at the end.
typedef const u8* NodeStep(const u8* step, Nodes::Frame* frame, ImageNode* node);
extern NodeStep* const kNodeSteps[] __asm__("g_71017B4E98");  // 0x71017B4E98, 13 kinds

[[gnu::always_inline]] static inline void RunNodeSteps(const Nodes* self, Nodes::Frame* frame, s32 count,
                                                       const s16* slots) {
    if (count < 1)
        return;  // cold
#pragma nounroll
    for (s32 i = 0; i < count; i++) {  // hot
        s32 slot = slots[i];
        ImageNode* node = ((Nodes*)self)->GetData()[slot].mPtr;
        if (node) {
            const u8* step = (const u8*)self + self->mSteps + self->GetStepOffsets()[slot];
            do {
                u8 kind = *step;
                step = kNodeSteps[kind](step + 1, frame, node);  // hot
            } while (step);
        }
    }
}

// 0x7100E643D4
[[gnu::cold, gnu::noinline]] void Nodes::RunSteps(Frame* frame, s32 count, const s16* slots) {
    RunNodeSteps(this, frame, count, slots);
}

// 0x7100E6447C
[[gnu::cold]] bool Nodes::Update(Frame* frame) {
    UpdateShown(frame->mCharacter);
    if (!mUsed)
        return false;
    s16* slots = (s16*)__builtin_alloca(mCount * sizeof(s16));
    s32 count = UpdateDrawn(frame->mCharacter, frame->mIsDrawn, slots);
    if (!count)
        return false;
    Mtx34 toWorld = GetCharacterToWorld(frame->mCharacter);
    frame->mToWorld = &toWorld;
    RunSteps(frame, count, slots);
    return true;
}

// M: registers and the order of the blocks; no difference on 160 hand-made states (tools/synth/CharacterPose.py, 100 %)
// 0x7100083C40
bool Nodes::UpdateSkinned(Frame* frame) {
#pragma clang fp contract(off)
    if (!mUsed)
        return false;
    s16* slots = (s16*)__builtin_alloca(mCount * sizeof(s16));
    s32 count = SetAllDrawn(this, frame->mIsDrawn, slots, [](ImageNode* node, bool isDrawn) {
        if (isDrawn)
            SetNodeDrawn(node, true);
        else
            SetDrawn(node, false);
    });
    if (!count)
        return false;
    AnimatedCharacter* character = frame->mCharacter;
    CharacterPose* pose = character->GetPose();
    if (pose->mFlags & CharacterPose::kUpdateAnimations) {
        pose->mFlags &= ~CharacterPose::kUpdateAnimations;
        character->GetAnimations()->Update(character);
    }
    FinishPose(character, character->GetPose());
    character = frame->mCharacter;
    Mtx34 toWorld;
    GetToWorld(character, &toWorld);
    frame->mToWorld = &toWorld;
    SetPose(&mPose, UpdatePose(character->mAsset, character->GetPose(), mMatrices, &mPose));
    frame->mPose = &mPose;
    frame->mBounds = mBounds->GetBounds(character);
    RunNodeSteps(this, frame, count, slots);
    return true;
}

// shows the model `*index` where the set `set` has its nodes, and keeps the index in the pose
[[gnu::always_inline]] static inline void ShowModel(AnimatedCharacter* character, s32 set, u32 shownModel,
                                                    const s32* index) {
    if (!character->mNodes)
        return;
    s32 shown = *index;
    Nodes* nodes = (Nodes*)((u8*)character + character->mNodes);
    do {
        if (nodes->mSet != set)
            continue;
        s32 slot = shown < 0 ? -1 : character->mAsset->mModels[(u32)shown].mSlot;
        PoseValue value = __builtin_bit_cast(PoseValue, shownModel);
        s32* block = (s32*)character->GetPose()->GetBlocks(value.mKind)[value.mBlock];
        (block + value.mIndex)[1] = shown;
        nodes->SetMain(character, shown, slot);
        break;
    } while ((nodes = nodes->mNext));
}

// one of the steps that change the pose: shows the model `*index` of the set to which the value belongs and keeps its
// index there. Returns the next step.
const u32* ShowModelStep(const u32* step, AnimatedCharacter* character, const s32* index);
// M: the order of the blocks; equiv EQUAL (100 %)
// 0x710049A5E0
[[gnu::cold]] const u32* ShowModelStep(const u32* step, AnimatedCharacter* character, const s32* index) {
    CharacterAsset* asset = character->mAsset;
    u32 handle = *step;
    s32 set = -1;
    if (const CharacterAsset::ModelSets* sets = asset->mSets) {
        s32 count = sets->mCount;
#pragma nounroll
        for (s32 i = 0; i < count; i++) {
            if (__builtin_bit_cast(u32, sets->mData[i].mShownModel) == handle) {
                set = i;  // hot
                break;    // hot
            }
        }
    }
    ShowModel(character, set, handle, index);
    return step + 1;
}

struct FoundModel {
    u32 mIndex;
    bool mIsFound;
};
// 0x710095EA04
[[gnu::cold]] FoundModel CharacterAsset::FindModelByName(u32 name) const {
    u64 count = mNumModels;
#pragma nounroll
    for (u64 i = 0; i != count; i++)
        if (mModels[i].mName == name)
            return {(u32)i, true};  // warm 1
    return {(u32)count, false};     // cold
}

// M: the order of the blocks; equiv EQUAL (100 %)
// 0x710057A3EC
[[gnu::cold]] bool CharacterRenderer::ShowModel(s32 index) {
    AnimatedCharacter* character = mCharacter;
    if (!character)
        return false;  // cold
    const CharacterAsset* asset = character->mAsset;
    bool isShown = false;
    if (index < asset->mNumModels) {
        s32 set = index < 0 ? 0 : asset->mModels[(u32)index].mSet;
        if (set >= 0 && asset->mSets && (u32)set < asset->mSets->mCount) {
            ::ShowModel(character, set, __builtin_bit_cast(u32, asset->mSets->mData[set].mShownModel), &index);
            isShown = true;
        }
    }
    const TSharedPtr<ImageNode>* slot = &kNoNode;
    if (const Nodes* nodes = character->GetNodes())
        if (nodes->mMain >= 0)
            slot = &character->GetNodes()->GetData()[(u8)nodes->mMain];
    TSharedPtr<ImageNode> node = *slot;
    mNode = node;
    return isShown;
}
