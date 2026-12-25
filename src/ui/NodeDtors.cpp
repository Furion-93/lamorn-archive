// What happens to the nodes of models besides drawing (ui/NodeState.h): they get animations, are asked for their
// materials and go. Names are guesses.
#include "shapes/HeapFreeCold.h"
#include "shapes/ThreeRefsDtor.h"
#include "ui/CharacterRenderer.h"
#include "ui/JointPose.h"
#include "ui/ModelNodeState.h"
#include "ui/UvAnimations.h"

extern ENGINE_API u8 G_7101784F08[] __asm__("g_7101784F08");  // the vtable of ImageNode, from 16 bytes before it
extern ENGINE_API u8 G_7101784060[] __asm__("g_7101784060");             // the same for the class it is made from
extern u8 vt_ModelNodeState[] __asm__("g_7101785BC0");        // 0x7101785BC0
extern u8 vt_ModelNode[] __asm__("g_7101785BE0");             // 0x7101785BE0
extern u8 vt_SkinnedNodeState[] __asm__("g_71017B1290");      // 0x71017B1290
extern u8 vt_SkinnedNode[] __asm__("g_71017B12B0");           // 0x71017B12B0

void DestroyWeakHandle329E30(WeakHandle* handle);                                           // 0x7100329E30
void ReserveAnimations(NodeAnimations* animations, s64 capacity) __asm__("Fn_7100388A48");  // 0x7100388A48

// profile: _ZL10FreeParamsP14MaterialParams
[[gnu::always_inline]] static inline void FreeParams(MaterialParams* params) {
    if (params->mTextures.mData)
        HeapFreeNonNull(params->mTextures.mData);  // warm 10
    if (params->mValues.mData)
        HeapFreeNonNull(params->mValues.mData);  // warm 10
}

// a list of TSharedPtrs
// profile: _ZL11DestroyListI12GivenObjectsEvPT_
// profile: _ZL11DestroyListI15AnimationStatesEvPT_
template <typename List>
[[gnu::always_inline]] static inline void DestroyList(List* list) {
    auto* data = list->mData;
    if (s64 count = list->mCount) {
#pragma nounroll
        for (auto *it = data, *end = data + count; it != end; ++it) {                  // warm 10
            if (__atomic_sub_fetch(&it->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 10
                it->mOwner->Destroy();                                                 // warm 10
        }
        data = list->mData;  // warm 10
    }
    if (data)
        HeapFreeNonNull(data);  // warm 10
}

[[gnu::always_inline]] static inline void Release(LockedAnimation* it) {
    it->mControl->mLock.Lock();
    if (--it->mControl->mStrongCount == 0) {
        it->mAnimation = nullptr;
        it->mControl->mLock.Unlock();
        it->mControl->DestroyObject();
    } else {
        it->mControl->mLock.Unlock();
    }
    DestroyWeakHandle329E30((WeakHandle*)it);
}

// profile: _ZL11DestroyListP14NodeAnimations
[[gnu::always_inline]] static inline void DestroyList(NodeAnimations* list) {
    LockedAnimation* data = list->mData;
    if (s64 count = list->mCount) {
        for (LockedAnimation *it = data, *end = data + count; it != end; ++it)  // warm 10
            Release(it);                                                        // warm 10
        data = list->mData;                                                     // warm 10
    }
    if (data)
        HeapFreeNonNull(data);  // warm 10
}

// profile: _ZL12ReleaseOwnerI17PlacementMaterialEvP10TSharedPtrIT_E
template <typename T>
[[gnu::always_inline]] static inline void ReleaseOwner(TSharedPtr<T>* pointer) {
    if (__atomic_sub_fetch(&pointer->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        pointer->mOwner->Destroy();  // cold
}

// --- the nodes

void Destroy(ModelNode* node) __asm__("Fn_7100376F10");
void Destroy(SkinnedNode* node) __asm__("Fn_71004964A4");
void Destroy(ModelNodeState* state) __asm__("Fn_7100324A98");
void Destroy(SkinnedNodeState* state) __asm__("Fn_710043E9B8");

// M: the loops that wait for the lock
// 0x7100376F10
void Destroy(ModelNode* node) {
    node->mVtable = vt_ModelNode;    // hot
    ReleaseOwner(&node->mMaterial);  // inline ReleaseOwner
    node->mModel.~AssetRef();
    FreeParams(&node->mParams);                            // inline FreeParams
    DestroyList(&node->mGiven);                            // inline DestroyList
    DestroyList(&node->mAnimations);                       // inline DestroyList
    ThreeRefsDtor<G_7101784F08, G_7101784060>((u8*)node);  // inline ThreeRefsDtor
}

// M: the loops that wait for the lock
// 0x71004964A4
void Destroy(SkinnedNode* node) {
    node->mVtable = vt_SkinnedNode;  // hot
    ReleaseOwner(&node->mMaterial);  // inline ReleaseOwner
    node->mModel.~AssetRef();
    FreeParams(&node->mParams);       // inline FreeParams
    DestroyList(&node->mGiven);       // inline DestroyList
    DestroyList(&node->mAnimations);  // inline DestroyList
    if (JointPose* pose = node->mPose)
        if (__atomic_sub_fetch(&pose->mRefCount, 1, __ATOMIC_ACQ_REL) == 0)
            DestroyPose(pose);
    ThreeRefsDtor<G_7101784F08, G_7101784060>((u8*)node);  // inline ThreeRefsDtor
}

// --- what the drawing thread knows of them

// M: two checks for null after the loops
// 0x7100324A98
void Destroy(ModelNodeState* state) {
    state->mVtable = vt_ModelNodeState;  // hot
    ReleaseOwner(&state->mMaterial);     // inline ReleaseOwner
    FreeParams(&state->mParams);         // inline FreeParams
    DestroyList(&state->mGiven);         // inline DestroyList
    DestroyList(&state->mAnimations);    // inline DestroyList
}

// M: block order
// 0x710043E9B8
void Destroy(SkinnedNodeState* state) {
    state->mVtable = vt_SkinnedNodeState;  // hot
    ReleaseOwner(&state->mMaterial);       // inline ReleaseOwner
    FreeParams(&state->mParams);           // inline FreeParams
    DestroyList(&state->mGiven);           // inline DestroyList
    DestroyList(&state->mAnimations);      // inline DestroyList
    if (JointPose* pose = state->mPose)
        if (__atomic_sub_fetch(&pose->mRefCount, 1, __ATOMIC_ACQ_REL) == 0)
            DestroyPose(pose);  // warm 100
}

// --- animations

[[gnu::always_inline]] static inline void SetEmpty(LockedAnimation* animation) {
    SharedControl* null = &gNullSharedControl;
    null->mLock.Lock();
    null->mStrongCount++;
    null->mWeakCount++;
    null->mLock.Unlock();
    animation->mControl = null;
    animation->mAnimation = nullptr;
}

// room for one more
[[gnu::always_inline]] static inline u64 Grow(NodeAnimations* list) {
    u64 wanted = (s64)list->mCount + 1;
    u64 capacity = (s64)list->mCapacity;
    if (wanted <= capacity)
        return capacity;
    u32 twice = (u32)capacity * 2;
    capacity = (s64)(s32)(twice > 1 ? twice : 1);
    while (capacity < wanted)
        capacity *= 2;
    u64 size = capacity * sizeof(LockedAnimation);
    LockedAnimation* data = size ? (LockedAnimation*)operator new[](size, "NA(0)", nullptr) : nullptr;
    LockedAnimation* old = list->mData;
    if (list->mCount != 0) {
        LockedAnimation* to = data;
        for (LockedAnimation *from = old, *end = old + list->mCount; from != end; ++from, ++to) {
            to->mControl = from->mControl;
            to->mAnimation = from->mAnimation;
            SetEmpty(from);
        }
        old = list->mData;
        if (s64 count = list->mCount) {
            for (LockedAnimation *it = old, *end = old + count; it != end; ++it)
                Release(it);
            old = list->mData;
        }
    }
    if (old)
        HeapFreeNonNull(old);
    list->mData = data;
    list->mCapacity = (s32)capacity;
    return capacity;
}

// takes the animation, `animation` is empty then; returns its bit for mChangedAnimations, 0: it was empty
[[gnu::always_inline]] static inline u32 Add(NodeAnimations* list, u8& changes, LockedAnimation* animation) {
    if (!animation->mAnimation)
        return 0;
    s32 index = list->mCount;
    changes |= ImageNode::kChangedAnimations;
    u64 capacity = Grow(list);
    s32 count = list->mCount;
    if (count >= (s32)capacity) {
        ReserveAnimations(list, (s32)capacity == 0 ? 4 : (s32)((u32)capacity * 2));  // cold
        count = list->mCount;                                                        // cold
    }
    LockedAnimation* slot = &list->mData[count];
    list->mCount = count + 1;
    slot->mControl = animation->mControl;
    slot->mAnimation = animation->mAnimation;
    SetEmpty(animation);
    return 1u << index;
}

// M: spin lock loops and block order
// 0x71003883F4
u32 AddAnimation(ModelNode* node, LockedAnimation* animation) {
    return Add(&node->mAnimations, node->mChanges, animation);
}

// M: spin lock loops and block order
// 0x71004C5724
u32 AddAnimation(SkinnedNode* node, LockedAnimation* animation) {
    return Add(&node->mAnimations, node->mSkinnedChanges, animation);
}

// --- materials

// whether one of the model's materials has the id; false: also if the model is not loaded
template <typename Node>
[[gnu::always_inline]] static inline bool HasId(const Node* node, u32 id) {
    AssetPayload* payload = __atomic_load_n(&node->mModel.mObj->mPayload, __ATOMIC_ACQUIRE);
    if (!payload || !payload->mObject)
        return false;
    LoadedModel model(node->mModel);
    ModelMaterials* materials = model.mModel->mMaterials;
    for (u32 i = 0; i < materials->GetCount(); i++) {
        ModelMaterials::Ids ids = materials->GetIds(i);
        const u32* it = ids.mData;
#pragma nounroll
        for (s64 left = ids.mCount; left && *it != id; left--)
            it++;
        if (it != ids.mData + ids.mCount)
            return true;
    }
    return false;
}

bool HasMaterialId(const ModelNode* node, u32 id) __asm__("Fn_7100B8778C");
bool HasMaterialId(const SkinnedNode* node, u32 id) __asm__("Fn_7100BA2CB0");

// M: the end of the search
// 0x7100B8778C
bool HasMaterialId(const ModelNode* node, u32 id) {
    return HasId(node, id);
}

// M: the end of the search
// 0x7100BA2CB0
bool HasMaterialId(const SkinnedNode* node, u32 id) {
    return HasId(node, id);
}
