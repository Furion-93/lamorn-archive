#pragma once
// The two sides of a node. The game changes the node (ImageNode and what is made from it); the thread that draws the
// scene reads a copy of its values, the NodeState. WriteState brings the copy up to date. The scene gets a NodePart
// for each node, from which that thread makes its own object. Names are guesses.
#include "ui/ImageRenderer.h"
#include "util/PlacementNew.h"

extern const Mtx34 kIdentityMatrix __asm__("g_71013C0168");  // 0x71013C0168

// the values of an ImageNode
struct NodeState {
    // the states made from it use the bytes after mChanges
    NodeState() {}
    [[gnu::always_inline]] void Init() {
        mToWorld = kIdentityMatrix;
        mVolume = ~0u;
        mUnk94 = 0;
        mFlags96 = 0;
        mIsDrawn = false;
        mLayer = 0;
        mUnk98 = false;
        mChanges = 0;
    }

    const void* mVtable;  // 0x00
    Mtx34 mToWorld;       // 0x08
    u32 mVolume;          // 0x38
    u16 mUnk94;           // 0x3C
    u8 mFlags96;          // 0x3E
    bool mIsDrawn;        // 0x3F, the node and its scene are to be seen
    u8 mLayer;            // 0x40
    bool mUnk98;          // 0x41
    u8 mChanges;          // 0x42, what has changed besides the values above, each kind of node has its own bits
};
OFFSET_ASSERT(NodeState, mVolume, 0x38);
OFFSET_ASSERT(NodeState, mChanges, 0x42);

struct QuadNodeState : NodeState {
    enum StateChanges : u8 {
        kColor = 1 << 0,
        kPicture = 1 << 1,
        // from the other side
        kUnk58 = 1 << 2,
        kBounds = 1 << 3,
    };

    ImageColor mColor;  // 0x44
    u32 mPicture;       // 0x54
    bool mUnk58;        // 0x58, for QuadNode::mUnkB0
    Aabb mBounds;       // 0x5C, for QuadNode::mLocalBounds
};
OFFSET_ASSERT(QuadNodeState, mColor, 0x44);
OFFSET_ASSERT(QuadNodeState, mBounds, 0x5C);
SIZE_ASSERT(QuadNodeState, 0x78);

// a state with its reference count in front
template <typename T>
struct CountedState {
    const void* mVtable;
    s32 mRefCount;
    T mState;
};

// `vtable`: the block's; the state is not yet set
template <typename T>
[[gnu::always_inline]] static inline CountedState<T>* AllocState(const void* vtable) {
    auto* block = (CountedState<T>*)::operator new(sizeof(CountedState<T>), "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtable = vtable;
    return block;
}
template <typename T>
[[gnu::always_inline]] static inline TSharedPtr<T> Share(CountedState<T>* block) {
    return TSharedPtr<T>(&block->mState, (RefCounted*)block, typename TSharedPtr<T>::AdoptTag());
}

// what the scene gets for a node: a copy of the node's description and its state
struct NodePart {
    virtual void V00();
    virtual void Delete();  // +0x08
    virtual u32 V10();      // +0x10, 0
    virtual void V18();     // +0x18, makes the drawing thread's object
};
struct OwnedNodePart {
    [[gnu::always_inline]] OwnedNodePart(NodePart* part) : mIsOwned(true), mPart(part) {}
    [[gnu::always_inline]] ~OwnedNodePart() {
        if (mIsOwned && mPart)
            mPart->Delete();
    }

    bool mIsOwned;    // 0x00, no more when the scene has taken it
    NodePart* mPart;  // 0x08
};

// what all nodes have in common: adds the node to the scene. ImageNode is not the only class that is made from it.
void ConstructSceneNode(ImageNode* self, const TSharedPtr<ImageScene>* scene, OwnedNodePart* part, bool isDrawn);

extern ENGINE_API const void* const vt_ImageNode[] __asm__("g_7101784F08");  // GOT entry 0x7101823BE8

// ImageNode's constructor, inline in those of the kinds of nodes
[[gnu::always_inline]] static inline void ConstructImageNode(ImageNode* self, const TSharedPtr<ImageScene>* scene,
                                                             OwnedNodePart* part, TSharedPtr<NodeState> state,
                                                             const Mtx34* transform, bool isDrawn) {
    ConstructSceneNode(self, scene, part, isDrawn);
    new (&self->mState) TSharedPtr<NodeState>(state);
    *(const void**)self = &vt_ImageNode[2];
    *(Mtx34*)self->mToWorld = *transform;
    self->mVolume = ~0u;
    self->mUnk94 = 0;
    self->mFlags96 = state->mFlags96;
    self->mLayer = self->mScene->mLayer;
    self->mUnk98 = false;
}

// the values that all nodes have; those of a node that is not seen stay as they were
// profile: _ZL9WriteBasePK9ImageNode
[[gnu::always_inline]] static inline void WriteBase(const ImageNode* node) {
    u8 flags = node->mFlags;
    if (flags & ImageNode::kDrawn) {
        node->mState->mIsDrawn = flags & ImageNode::kSceneDrawn;
        if (flags & ImageNode::kSceneDrawn) {
            NodeState* state = node->mState.mPtr;
            state->mToWorld = *(const Mtx34*)node->mToWorld;
            state->mFlags96 = node->mFlags96;
            state->mUnk94 = node->mUnk94;
            state->mLayer = node->mLayer;
            state->mVolume = node->mVolume;
            state->mUnk98 = node->mUnk98;
        }
    } else {
        node->mState->mIsDrawn = false;  // cold
    }
}
