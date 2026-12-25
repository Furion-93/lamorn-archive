// CharacterInstances: see include/ui/CrowdRenderer.h.
#include "game/AssetAcquire.h"
#include "ui/BoundsMath.h"
#include "ui/CharacterDesc.h"
#include "ui/CharacterPlacement.h"
#include "ui/CharacterPose.h"
#include "ui/CrowdRenderer.h"
#include "ui/CrowdSounds.h"
#include "ui/SetNodeDrawn.h"

// --- the beginning and the end

void SeedRandom(u32* self, u32 seed) __asm__("Fn_710066B314");                // 0x710066B314
void ConstructColors(ModelColors* self) __asm__("_ZN12Scales49C7304InitEv");  // 0x710049C730
void CopyAsset(AssetRef* self, const CrowdCharacter* asset) __asm__(
    "_Z21CopyLockedAsset49C754P17LockedAsset49C754PKS_");                        // 0x710049C754
void ReservePhases(CrowdList<CharacterInstances::Phase>* phases, u64 capacity);  // 0x710049CEBC
void MakeSounds(CharacterInstances* self) __asm__("Fn_710049C784");              // 0x710049C784

struct Position3 {
    f32 m[3];
};
extern const Mtx34 kIdentity __asm__("g_71013C0168");       // 0x71013C0168
extern const Position3 kUnitScale __asm__("g_71013CB16C");  // 0x71013CB16C

void ConstructInstances(CharacterInstances* self,
                        const InstancesDesc* desc) __asm__("_ZN18CharacterInstancesC2ERK13InstancesDesc");
// 0x710049C5F4
[[gnu::cold]] void ConstructInstances(CharacterInstances* self, const InstancesDesc* desc) {
    self->mRefCount = 0;
    self->mAssetSource = desc->mAssetSource;
    self->mCurrentCharacter = -1;
    SeedRandom(&self->mSeed, 0);
    self->mIsActive = true;
    self->mPlaces = {0, 0, nullptr};
    self->mPhases = {0, 0, nullptr};
    self->mCharacters = {0, 0, nullptr};
    self->mTransforms = {0, 0, nullptr};
    self->mPlacesInUse = {0, 0, nullptr};
    self->mNodes.mCount = 0;
    self->mNodes.mCapacity = 0;
    self->mNodes.mData = nullptr;
    new (&self->mNodeMaker) TSharedPtr<CharacterNodeMaker>(desc->mNodeMaker);
    new (&self->mScene) TSharedPtr<ImageScene>(desc->mScene);
    ConstructColors(&self->mColors);
    self->mSounds = nullptr;
    CopyAsset(&self->mAssetRef, desc->mAsset);
    SharedPlacement* placement = (SharedPlacement*)::operator new(sizeof(SharedPlacement), "NA(0)", nullptr);
    *(Mtx34*)placement->mToWorld = kIdentity;
    *(Position3*)placement->mScale = kUnitScale;
    placement->mPosition[0] = placement->mPosition[1] = placement->mPosition[2] = 0.0f;
    placement->mRefCount = 0;
    self->mPlacement = placement;
    __atomic_add_fetch(&placement->mRefCount, 1, __ATOMIC_ACQ_REL);
    ReservePhases(&self->mPhases, desc->mUnk04);
    self->AddPlaces(desc->mNumPlaces);
    MakeSounds(self);
}

// M: equiv EQUAL (100 %); the original keeps no register for the object
// 0x710049C218
[[gnu::noinline]] InstancesDesc::~InstancesDesc() {}

void DestroyInstances(CharacterInstances* self) __asm__("Fn_710049D05C");  // 0x710049D05C

void ReleaseInstances(CharacterInstances* self) __asm__("_Z16ReleaseInstancesP18CharacterInstances");
// M: equiv EQUAL (100 %); the order of the blocks
// 0x710049BEB0
void ReleaseInstances(CharacterInstances* self) {
    if (__atomic_sub_fetch(&self->mRefCount, 1, __ATOMIC_ACQ_REL) == 0 && self) {
        DestroyInstances(self);  // cold
        HeapFreeSel(self);       // inline HeapFreeSel
    }
}

// --- what they show

void SetDrawn(ImageNode* node, bool drawn) __asm__("Fn_71006A5B30");  // 0x71006A5B30

// M: equiv EQUAL (100 %); the original has a loop for each of the two cases
// 0x71005F5BD8
void CharacterInstances::SetActive(bool active) {
    if (mIsActive == active)
        return;
    mIsActive = active;
    if (mSounds)
#pragma nounroll
        for (CrowdSoundGroup* group : mSounds->mGroups)
            if (!active)
                group->Stop(this);
#pragma nounroll
    for (s64 i = 0; i < mPlaces.mCount; i++) {
        ImageNode* node = mNodes.mData[i].mPtr;
        if (!node)
            continue;
        if (active)                                    // cold
            SetDrawn(node, mPlaces.mData[i].mIsUsed);  // cold
        else if (node->mFlags & ImageNode::kDrawn)     // cold
            node->mFlags &= ~ImageNode::kDrawn;        // cold
    }
}

// 0x71005EB18C
ModelColors* CharacterInstances::GetColors() {
    return &mColors;
}

// 0x71005EB194
[[gnu::cold]] void CharacterInstances::SetColors(const ModelColors* colors) {
    mColors = *colors;
    for (const TSharedPtr<ImageNode>& entry : mNodes)
        if (SkinnedNode* node = (SkinnedNode*)entry.mPtr) {
            node->mSkinnedChanges |= ImageNode::kChangedColor;  // cold
            node->mColors = *colors;                            // cold
        }
}

// 0x71004A3CB8
bool CharacterInstances::ShowPlace(s32 place, s32 phase, const OptionalFrustum* frustum) {
    mPlaces.mData[place].mIsUsed = true;
    SetPhase(place, phase, frustum);
    ImageNode* node = mNodes.mData[place].mPtr;
    if (!node)
        return true;
    u8 flags = node->mFlags;
    if (flags & ImageNode::kDrawn)
        return true;
    ChangeNodeDrawn(node, flags, true);  // cold
    return true;
}

// --- the animated characters

// a resource that an asset belongs to, see FindAssetSource
struct AssetOwner {
    u8 _00[0x40];
    s32 mSource;  // 0x40
};

void ReserveCharacters(CrowdList<AnimatedCharacter*>* list,
                       u64 capacity) __asm__("_Z20ReserveRefPtrs49CDC8P17RefPtrArray49CDC8m");  // 0x710049CDC8

// in seconds, -1: there is no such clip
[[gnu::always_inline]] static inline f32 GetClipSeconds(const AnimatedCharacter* character, s32 clip) {
    if (clip >= 0 && clip < character->mAsset->mNumClips)
        if (const CharacterAsset::Clip* data = character->mAsset->mClips[clip])
            return data->GetDuration(character, nullptr) * (1.0 / 60.0);
    return -1.0f;
}

// room for one more
[[gnu::always_inline]] static inline u64 GrowBy(s32 capacity) {
    u32 more = (u32)(capacity >> 2);
    return capacity + (s32)(more > 4 ? more : 4);
}

// M: registers and the order of the rare blocks; no difference on 160 hand-made states
// (tools/synth/CharacterInstances.py, 89 %)
// 0x710049C880
s32 CharacterInstances::AddPhase(s32 variant, const String* clip, f32 start) {
    CharacterDesc desc((const LoadedCharacter*)&mAssetRef, -1);
    desc.mVariant = variant;
    desc.mScene = mScene;
    desc.mAssetSource = mAssetSource < 0 ? (*(const AssetOwner* const*)&mAssetRef)->mSource : mAssetSource;
    if (desc.mPlacement != mPlacement) {
        if (desc.mPlacement)
            ReleasePlacement(desc.mPlacement);
        desc.mPlacement = mPlacement;
        if (mPlacement)
            __atomic_add_fetch(&mPlacement->mRefCount, 1, __ATOMIC_ACQ_REL);  // cold
    }
    desc.mNodeMaker = mNodeMaker;
    desc.mIsActive = false;
    desc.mInstances = this;
    OptionalGuid sceneKey;
    sceneKey.mIsSet = false;
    CharacterRef character = MakeCharacter(&desc, &sceneKey);
    if (!character.mPtr)
        return -1;  // cold
    if (mAsset->mNumClips && clip->mLength) {
        OptionalIndex index = FindClip(character.mPtr, *clip);
        if (index.mIsSet) {
            ClipOptions options(index.mValue);
            options.mStart = GetClipSeconds(character.mPtr, index.mValue) * start;
            options.mLoops = true;
            PlayClip(character.mPtr, &options);
        }
    }
    if ((u32)(mPhases.mCount + 1) > (u64)(s64)mPhases.mCapacity)
        ReservePhases(&mPhases, GrowBy(mPhases.mCapacity));  // cold
    if ((u32)(mCharacters.mCount + 1) > (u64)(s64)mCharacters.mCapacity)
        ReserveCharacters(&mCharacters, GrowBy(mCharacters.mCapacity));  // cold
    s32 phase = mPhases.mCount;
    if (mPhases.mCount >= mPhases.mCapacity)
        ReservePhases(&mPhases, mPhases.mCapacity ? mPhases.mCapacity * 2 : 4);  // cold
    Phase* added = &mPhases.mData[mPhases.mCount++];
    added->mCharacter = mCharacters.mCount;
    added->mPose = nullptr;
    added->mUnk10 = nullptr;
    added->mValidBounds = nullptr;
    if (mCharacters.mCount >= mCharacters.mCapacity)
        ReserveCharacters(&mCharacters, mCharacters.mCapacity ? mCharacters.mCapacity * 2 : 4);  // cold
    mCharacters.mData[mCharacters.mCount++] = character.mPtr;
    if (character.mPtr)
        __atomic_add_fetch(&character.mPtr->mRefCount, 1, __ATOMIC_ACQ_REL);
    Release(character.mPtr);
    return phase;
}

// --- phases

void ReleaseUnk10(s32* object) __asm__("Fn_7100E2EA54");  // 0x7100E2EA54

[[gnu::always_inline]] static inline void AddRef(JointPose* pose) {
    if (pose)
        __atomic_add_fetch(&pose->mRefCount, 1, __ATOMIC_ACQ_REL);
}
[[gnu::always_inline]] static inline void ReleasePose(JointPose* pose) {
    if (pose && __atomic_sub_fetch(&pose->mRefCount, 1, __ATOMIC_ACQ_REL) == 0)
        DestroyPose(pose);
}
[[gnu::always_inline]] inline CharacterInstances::Phase::Phase(const Phase& other)
    : mCharacter(other.mCharacter), mPose(other.mPose) {
    AddRef(mPose);
    mUnk10 = other.mUnk10;
    if (mUnk10)
        __atomic_add_fetch(mUnk10, 1, __ATOMIC_ACQ_REL);  // cold
    mValidBounds = nullptr;
    if (other.mValidBounds) {
        mValidBounds = &mBounds;
        mBounds = other.mBounds;
    }
}

[[gnu::always_inline]] inline CharacterInstances::Phase::~Phase() {
    if (mUnk10) {
        ReleaseUnk10(mUnk10);  // cold
        mUnk10 = nullptr;      // cold
    }
    ReleasePose(mPose);
}

// M: registers and the order of the blocks; no difference on 160 hand-made states
// (tools/synth/CharacterInstances.py, 99 %)
// 0x710049CEBC
void ReservePhases(CrowdList<CharacterInstances::Phase>* phases, u64 capacity) {
    using Phase = CharacterInstances::Phase;
    if ((u64)(s64)phases->mCapacity >= capacity)
        return;
    Phase* data = (Phase*)::operator new[](capacity * sizeof(Phase), "NA(0)", nullptr);
    Phase* to = data;
#pragma nounroll
    for (const Phase& phase : *phases)
        new (to++) Phase(phase);
#pragma nounroll
    for (Phase& phase : *phases)
        phase.~Phase();
    if (phases->mData)
        HeapFreeSel(phases->mData);  // inline HeapFreeSel
    phases->mData = data;
    phases->mCapacity = capacity;
}

// --- places

void ReservePlaces(CrowdList<CharacterInstances::Place>* list, u64 capacity) __asm__("fn_710049DD04");  // 0x710049DD04
void ReserveTransforms(CrowdList<PlaceTransform>* list,
                       u64 capacity) __asm__("_Z21ReservePodItems49DD88P12PodItemArrayILm40EEm");  // 0x710049DD88
void ReserveNodes(CrowdList<TSharedPtr<ImageNode>>* list, u64 capacity) __asm__("fn_710049DE48");  // 0x710049DE48

extern const PlaceTransform kIdentityPlace __asm__("g_71018745F0");  // 0x71018745F0

[[gnu::always_inline]] static inline s32 Doubled(s32 capacity) {
    return capacity ? capacity * 2 : 4;
}

// M: registers; no difference on 160 hand-made states (tools/synth/CharacterInstances.py, 95 %)
// 0x710049DB28
void CharacterInstances::AddPlaces(s32 count) {
    ReservePlaces(&mPlaces, count);
    ReserveTransforms(&mTransforms, count);
    ReserveNodes(&mNodes, count);
#pragma nounroll
    for (s32 i = 0; i < count; i++) {
        if (mPlaces.mCount >= mPlaces.mCapacity)
            ReservePlaces(&mPlaces, Doubled(mPlaces.mCapacity));  // cold
        *(u64*)&mPlaces.mData[mPlaces.mCount++] = 0xFFFFFFFF;     // no phase, not used
        if (mTransforms.mCount >= mTransforms.mCapacity)
            ReserveTransforms(&mTransforms, Doubled(mTransforms.mCapacity));  // cold
        __builtin_memcpy(&mTransforms.mData[mTransforms.mCount++], &kIdentityPlace, sizeof(PlaceTransform));
        TSharedPtr<ImageNode> none;
        if (mNodes.mCount >= mNodes.mCapacity)
            ReserveNodes(&mNodes, Doubled(mNodes.mCapacity));  // cold
        new (&mNodes.mData[mNodes.mCount++]) TSharedPtr<ImageNode>(none);
    }
}

struct PlaneSet1B51E0;
struct Box1B51E0;
bool TestBox1B51E0(const PlaneSet1B51E0* planes, const Box1B51E0* box);  // 0x71001B51E0

// whether the camera sees the node; unknown bounds: no
[[gnu::always_inline]] static inline bool IsSeen(const Frustum& frustum, const SkinnedNode* node) {
    if (!frustum.mPlanes.mCount)
        return true;
    if (!node->mValidBounds)
        return false;
    return TestBox1B51E0((const PlaneSet1B51E0*)&frustum, (const Box1B51E0*)&node->mBounds);
}

// a node that shows the main part of the phase's character, not drawn yet; none if the asset is gone
[[gnu::always_inline]] inline TSharedPtr<ImageNode> CharacterInstances::MakeNode(s32 phase, bool isSeen) {
    if (phase >= mPhases.mCount)
        return TSharedPtr<ImageNode>();
    s32 slot = mAssetSource < 0 ? (*(const AssetOwner* const*)&mAssetRef)->mSource : mAssetSource;
    SharedHandle source = FindAssetSource(slot).Lock();
    if (!source.mObject)
        return TSharedPtr<ImageNode>();
    AnimatedCharacter* character = mCharacters.mData[mPhases.mData[phase].mCharacter];
    AnimatedCharacter::Nodes* nodes = character->GetNodes();
    if (!nodes || nodes->mMain < 0)
        return TSharedPtr<ImageNode>();
    if (isSeen)
        mNodeMaker.mPtr->mIsSeen = true;  // cold
    TSharedPtr<ImageNode> made(
        MakeCharacterNode(character, (AssetLoader*)source.mObject, mNodeMaker.mPtr, (u8)nodes->mMain, true));
    TSharedPtr<SkinnedNode>& node = (TSharedPtr<SkinnedNode>&)made;
    mNodeMaker.mPtr->mIsSeen = false;
    if (!node.mPtr)
        return TSharedPtr<ImageNode>();
    node.mPtr->mSkinnedChanges |= ImageNode::kChangedColor;
    node.mPtr->mColors = mColors;
    if (node.mPtr->mFlags & ImageNode::kDrawn)
        node.mPtr->mFlags &= ~ImageNode::kDrawn;  // cold
    return TSharedPtr<ImageNode>((TSharedPtr<SkinnedNode>&&)node);
}

// M: registers and the order of the blocks; no difference on 160 hand-made states
// (tools/synth/CharacterInstances.py, 79 %: the rest waits for a taken lock)
// 0x71004A3DAC
bool CharacterInstances::SetPhase(s32 place, s32 phase, const OptionalFrustum* frustum) {
    if (mPlaces.mData[place].mPhase != phase) {
        mPlaces.mData[place].mPhase = phase;
        bool isSeen = false;
        if (frustum->mIsSet && mPlaces.mData[place].mIsUsed)
            if (const SkinnedNode* old = (const SkinnedNode*)mNodes.mData[place].mPtr)
                isSeen = IsSeen(frustum->mValue, old);
        mNodes.mData[place].MoveFrom(MakeNode(phase, isSeen));
    }
    if (ImageNode* node = mNodes.mData[place].mPtr)
        SetNodeDrawn(node, mPlaces.mData[place].mIsUsed);
    return true;
}

// --- where they are

Mtx34 InvertMatrix(const Mtx34& matrix) __asm__("_Z14InvertMatrix34RK8Matrix34");  // 0x71000BFA54

[[gnu::always_inline]] static inline Aabb Transform(const Aabb& box, const f32 (*matrix)[4]) {
    float32x4_t min = LoadPoint(box.mMin);
    float32x4_t max = LoadPoint(box.mMax);
    Aabb result;
    GetRange(min, max, vld1q_f32(matrix[0]), &result.mMin[0], &result.mMax[0]);
    GetRange(min, max, vld1q_f32(matrix[1]), &result.mMin[1], &result.mMax[1]);
    GetRange(min, max, vld1q_f32(matrix[2]), &result.mMin[2], &result.mMax[2]);
    return result;
}

// M: the order of the maths and registers; no difference on 160 hand-made states
// (tools/synth/CharacterInstances.py, 100 %)
// 0x7100191F10
bool CharacterInstances::PlaceNodes() {
    if (!mPhases.mCount)
        return true;
    for (s64 i = 0; i < mPhases.mCount; i++) {
        Phase* phase = &mPhases.mData[i];
        AnimatedCharacter* character = mCharacters.mData[phase->mCharacter];
        JointPose* pose = nullptr;
        if (CharacterAsset::Matrices* matrices = character->mAsset->mMatrices)
            pose = UpdatePose(character->mAsset, character->GetPose(), matrices, &phase->mPose);
        AnimatedCharacter::Nodes* nodes = character->GetNodes();
        const Aabb* bounds = nodes && nodes->mBounds ? nodes->mBounds->GetBounds(character) : nullptr;
        if (bounds) {
            Mtx34 toWorld;
            GetToWorld(character, &toWorld);
            Mtx34 toLocal = InvertMatrix(toWorld);
            phase->mBounds = Transform(*bounds, toLocal.m);
            phase->mValidBounds = &phase->mBounds;
        } else {
            phase->mValidBounds = nullptr;
        }
        SetPose(&phase->mPose, pose);
    }
    for (s64 i = 0; i < mPlaces.mCount; i++) {
        SkinnedNode* node = (SkinnedNode*)mNodes.mData[i].mPtr;
        if (!node || !(node->mFlags & ImageNode::kDrawn))
            continue;
        s32 index = mPlaces.mData[i].mPhase;
        if (index < 0 || index >= mPhases.mCount)
            continue;
        SetPose(&node->mPose, mPhases.mData[index].mPose);
        node = (SkinnedNode*)mNodes.mData[i].mPtr;
        ToMatrix(mTransforms.mData[i], (Mtx34*)node->mToWorld);
        const Phase& phase = mPhases.mData[index];
        if (phase.mValidBounds) {
            node = (SkinnedNode*)mNodes.mData[i].mPtr;
            node->mBounds = Transform(phase.mBounds, node->mToWorld);
            node->mValidBounds = &node->mBounds;
        }
    }
    return true;
}
