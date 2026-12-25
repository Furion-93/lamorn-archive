// Brings what the drawing thread knows of the nodes of models up to date, see ui/NodeState.h. Names are guesses.
#include "ui/ModelNodeState.h"

#include "memory/Alloc.h"
#include "ui/JointPose.h"
#include "util/Heap.h"
#include "util/PlacementNew.h"

typedef MaterialParams::List ParamList;

void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");

void Insert(GivenObjects* list, TSharedPtr<void>* at, u64 count,
            const TSharedPtr<void>* from) __asm__("Fn_71008A6724");                   // 0x71008A6724
void Clear(GivenObjects* list) __asm__("fn_7100A9982C");                              // 0x7100A9982C
GivenObjects* Move(GivenObjects* list, GivenObjects* from) __asm__("Fn_7100DBCD94");  // 0x7100DBCD94
void Share(TSharedPtr<PlacementMaterial>* self,
           const TSharedPtr<PlacementMaterial>* other) __asm__("fn_71008A6698");  // 0x71008A6698

typedef TSharedPtr<ModelAnimation> StatePtr;
void Reserve(AnimationStates* states,
             u64 capacity) __asm__("_Z19ReserveKeyedObjRefsP16KeyedObjRefArraym");  // 0x71002F2DD8

// room for `extra` more
// profile: _ZL4GrowP15AnimationStatesm
[[gnu::always_inline]] static inline void Grow(AnimationStates* states, u64 extra) {
    u64 wanted = extra + (s64)states->mCount;
    s64 room = states->mCapacity;
    if (wanted <= (u64)room)
        return;
    u64 capacity = extra > (u64)room * 2 ? extra : (u64)room * 2;  // cold
#pragma nounroll
    while (capacity < wanted)                                                             // cold
        capacity *= 2;                                                                    // cold
    u64 size = capacity * sizeof(StatePtr);                                               // cold
    StatePtr* data = size ? (StatePtr*)operator new[](size, "NA(0)", nullptr) : nullptr;  // cold
    if (states->mCount) {                                                                 // cold
        StatePtr* to = data;                                                              // cold
        StatePtr* end = states->mData + states->mCount;                                   // cold
#pragma nounroll
        for (StatePtr* from = states->mData; from != end; from++, to++)  // cold
            new (to) StatePtr((StatePtr&&)*from);                        // cold
        StatePtr* old = states->mData;                                   // cold
        if (states->mCount) {                                            // cold
            StatePtr* last = old + states->mCount;                       // cold
#pragma nounroll
            do                     // cold
                old->~StatePtr();  // cold
            while (++old != last);  // cold
        }
    }
    HeapFree(states->mData);            // cold
    states->mData = data;               // cold
    states->mCapacity = (s32)capacity;  // cold
}

// adds a state for each animation that has none
// M: registers and the order of the blocks; equiv EQUAL (96 %)
// 0x71000821E0
[[gnu::noinline]] void AddStates(const NodeAnimations* animations, AnimationStates* states) {
    u32 count = animations->mCount;
    u32 have = states->mCount;
    if (count <= have)
        return;  // hot
    Grow(states, count - have);
#pragma nounroll
    for (u64 i = have; i != count; i++) {
        StatePtr state = animations->mData[i].mAnimation->Clone();
        if (states->mCount >= states->mCapacity)
            Reserve(states, (s64)(s32)(states->mCapacity ? (u32)states->mCapacity * 2 : 4));  // cold
        new (&states->mData[states->mCount++]) StatePtr((StatePtr&&)state);
    }
}

// adds the parameters at the end
// profile: _ZL6AppendPN14MaterialParams4ListEPKS0_
[[gnu::always_inline]] static inline void Append(ParamList* list, const ParamList* other) {
    MaterialParam* at = list->mData + list->mCount;
    s64 count = other->mCount;
    const MaterialParam* from = other->mData;
    u64 wanted = count + list->mCount;
    if (wanted > (u64)(s64)list->mCapacity) {
        u64 capacity = (s64)(s32)(list->mCapacity ? (u32)list->mCapacity * 2 : 4);  // cold
#pragma nounroll
        while (capacity < wanted)                                                                       // cold
            capacity *= 2;                                                                              // cold
        u64 size = capacity * sizeof(MaterialParam);                                                    // cold
        MaterialParam* data = size ? (MaterialParam*)operator new[](size, "NA(0)", nullptr) : nullptr;  // cold
        // what stood before, the new ones, what stood behind
        s64 before = at - list->mData;  // cold
        s64 to = 0;                     // cold
#pragma nounroll
        for (; to < before; to++)                                           // cold
            CopyBytes(&data[to], &list->mData[to], sizeof(MaterialParam));  // cold
#pragma nounroll
        for (s64 left = count; left; left--)                        // cold
            CopyBytes(&data[to++], from++, sizeof(MaterialParam));  // cold
#pragma nounroll
        for (u64 i = before; i < (u64)(s64)list->mCount; i++)                // cold
            CopyBytes(&data[to++], &list->mData[i], sizeof(MaterialParam));  // cold
        HeapFree(list->mData);                                               // cold
        list->mData = data;                                                  // cold
        list->mCapacity = (s32)capacity;                                     // cold
    } else {
#pragma nounroll
        for (s64 left = count; left; left--)                 // cold
            CopyBytes(at++, from++, sizeof(MaterialParam));  // cold
    }
    list->mCount += (s32)count;
}

template <bool kIsShareInline, typename Node, typename State>
[[gnu::always_inline]] static inline void WriteChanges(Node* node, State* state, u8& changes) {
    if (changes) {
        state->mChanges = changes;                                            // cold
        if (changes & ImageNode::kChangedColor)                               // cold
            CopyBytes(&state->mColors, &node->mColors, sizeof(ModelColors));  // cold
        if (changes & ImageNode::kChangedAnimations) {                        // cold
            AddStates(&node->mAnimations, &state->mAnimations);               // cold
            u32 count = node->mAnimations.mCount;                             // cold
#pragma nounroll
            for (u64 i = 0; i != count; i++)                                                          // cold
                if (node->mChangedAnimations >> i & 1)                                                // cold
                    node->mAnimations.mData[i].mAnimation->CopyTo(state->mAnimations.mData[i].mPtr);  // cold
            state->mChangedAnimations = node->mChangedAnimations;                                     // cold
            node->mChangedAnimations = 0;                                                             // cold
        }
        if (changes & ImageNode::kChangedGiven) {                                                           // cold
            GivenObjects* given = &state->mGiven;                                                           // cold
            if (given->mCount) {                                                                            // cold
                Insert(given, given->mData + given->mCount, (s64)node->mGiven.mCount, node->mGiven.mData);  // cold
                Clear(&node->mGiven);                                                                       // cold
            } else {                                                                                        // cold
                Move(given, &node->mGiven);                                                                 // cold
            }
        }
        if (changes & ImageNode::kChangedPosition)                                          // cold
            __builtin_memcpy(state->mPosition, node->mPosition, sizeof(state->mPosition));  // cold
        if (changes & ImageNode::kChangedMaterial) {                                        // cold
            if (kIsShareInline)                                                             // cold
                state->mMaterial = node->mMaterial;                                         // cold
            else                                                                            // cold
                Share(&state->mMaterial, &node->mMaterial);                                 // cold
        }
        changes = 0;  // cold
    }
}

template <typename Node, typename State>
[[gnu::always_inline]] static inline void AppendParams(Node* node, State* state) {
    Append(&state->mParams.mValues, &node->mParams.mValues);
    Append(&state->mParams.mTextures, &node->mParams.mTextures);
    node->mParams.mValues.mCount = 0;
    node->mParams.mTextures.mCount = 0;
}

// M: registers and the order of the blocks; no difference on 200 hand-made states (tools/synth/WriteModelNode.py, 91 %)
// 0x7100081B40
void SkinnedNode::WriteState() {
    WriteBase(this);  // inline WriteBase
    SkinnedNodeState* state = (SkinnedNodeState*)mState.mPtr;
    if (state->mPose != mPose) {
        if (state->mPose && __atomic_sub_fetch(&state->mPose->mRefCount, 1, __ATOMIC_ACQ_REL) == 0)
            DestroyPose(state->mPose);  // cold
        JointPose* pose = mPose;
        mPose = nullptr;
        state->mPose = pose;
    }
    if (mValidBounds) {
        state->mValidBounds = &state->mBounds;
        state->mBounds = mBounds;
    }
    state->mBoundsKind = mBoundsKind;
    if (!(mFlags & kDrawn))
        return;
    WriteChanges<true>(this, state, mSkinnedChanges);
    AppendParams(this, state);
}

[[gnu::always_inline]] static inline void WriteModel(ModelNode* self) {
    if (!(self->mFlags & ImageNode::kDrawn))
        return;
    ModelNodeState* state = (ModelNodeState*)self->mState.mPtr;
    WriteChanges<false>(self, state, self->mChanges);
    AppendParams(self, state);
}

// M: registers and the order of the blocks; no difference on 200 hand-made states (tools/synth/WriteModelNode.py, 89 %)
// 0x7100B8791C
void ModelNode::WriteState() {
    WriteBase(this);  // inline WriteBase
    WriteModel(this);
}

// M: registers and the order of the blocks; no difference on 200 hand-made states (tools/synth/WriteModelNode.py, 90 %)
// 0x7100C08310
void ModelNodeC08310::WriteState() {
    WriteBase(this);  // inline WriteBase
    WriteModel(this);
    if ((mFlags & kDrawn) && mMoreChanges) {
        ModelNodeStateC08310* state = (ModelNodeStateC08310*)mState.mPtr;  // cold
        state->mMoreChanges |= mMoreChanges;                               // cold
        if (mMoreChanges & kValues)                                        // cold
            CopyBytes(state->mValues, mValues, sizeof(mValues));           // cold
        mMoreChanges = 0;                                                  // cold
    }
}
