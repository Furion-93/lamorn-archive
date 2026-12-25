// The nodes of a scene and their states: see include/ui/NodeState.h.
#include "ui/NodeState.h"

#include "ui/SetNodeDrawn.h"
#include "ui/SimpleModelRenderer.h"

extern u8 vt_SceneNode[] __asm__("g_7101784070");  // 0x7101784070

// puts the node in the scene's list and the part in the queue for the thread that draws; empties `part`
TSharedPtr<void> AddPart(ImageScene* scene, ImageNode* node,
                         OwnedNodePart* part) __asm__("Fn_71001C0D7C");  // 0x71001C0D7C

// M: the order of the blocks; equiv EQUAL (100 %)
// 0x71001C0968
void ConstructSceneNode(ImageNode* self, const TSharedPtr<ImageScene>* scene, OwnedNodePart* part, bool isDrawn) {
    self->mPreviousNode = nullptr;
    self->mNextNode = nullptr;
    self->mPrevious = nullptr;
    self->mNext = nullptr;
    self->mVtable = vt_SceneNode;
    new (&self->mScene) TSharedPtr<ImageScene>(*scene);
    new (&self->mHandle) TSharedPtr<void>();
    u8 flags = (self->mFlags & ~(ImageNode::kSceneDrawn | ImageNode::kDrawn | ImageNode::kAdded)) |
               (isDrawn ? ImageNode::kDrawn : 0);
    self->mFlags = flags | ImageNode::kSceneDrawn;
    self->mFlags = flags | (*scene)->mIsDrawn;
    self->mHandle.MoveFromCold(AddPart(scene->mPtr, self, part));
    if ((~self->mFlags & (ImageNode::kSceneDrawn | ImageNode::kDrawn)) != 0)
        return;  // cold
    self->AddToScene(scene->mPtr);
}

// m: the disabled branch jumps to the ret after the cold block instead of the hot ret before it.
// 0x7100DB9A98
void ImageNode::WriteState() {
    WriteBase(this);  // inline WriteBase
}

// M: the order of the blocks; equiv EQUAL (100 %)
// 0x7101154634
[[gnu::cold]] void QuadNode::WriteState() {
    WriteBase(this);  // inline WriteBase
    if (!(mFlags & kDrawn))
        return;  // cold
    QuadNodeState* state = (QuadNodeState*)mState.mPtr;
    if (mChanges) {
        if (mChanges & kChangedColor) {
            state->mColor = mColor;                    // cold
            state->mChanges |= QuadNodeState::kColor;  // cold
            mChanges &= ~kChangedColor;                // cold
        }
        if (mChanges & kChangedPicture) {
            state->mPicture = mPicture;                  // cold
            state->mChanges |= QuadNodeState::kPicture;  // cold
            mChanges &= ~kChangedPicture;                // cold
        }
    }
    // what the other side has found out about the picture
    if (state->mChanges) {
        if (state->mChanges & QuadNodeState::kUnk58) {
            mUnkB0 = state->mUnk58;                     // cold
            state->mChanges &= ~QuadNodeState::kUnk58;  // cold
        }
        if (state->mChanges & QuadNodeState::kBounds) {
            mLocalBounds = state->mBounds;               // cold
            mChanges |= kChangedPosition;                // cold
            state->mChanges &= ~QuadNodeState::kBounds;  // cold
        }
    }
}

// M: the order of the blocks; equiv EQUAL (100 %)
// 0x71012F3818
[[gnu::cold]] void SimpleModelNode::WriteState() {
    WriteBase(this);  // inline WriteBase
    if (!(mFlags & kDrawn))
        return;  // cold
    if (!mChanges)
        return;
    SimpleModelNodeState* state = (SimpleModelNodeState*)mState.mPtr;  // warm 5
    if (mChanges & kChangedColor) {
        state->mModelFlags = mModelFlags;                      // cold
        state->mChanges |= SimpleModelNodeState::kModelFlags;  // cold
        mChanges &= ~kChangedColor;                            // cold
    }
    if (mChanges & kChangedAnimations) {
        state->mUvRate = mUvRate;                      // warm 5
        state->mUvPhase = mUvPhase;                    // warm 5
        state->mChanges |= SimpleModelNodeState::kUv;  // warm 5
        mChanges &= ~kChangedAnimations;               // warm 5
    }
}
