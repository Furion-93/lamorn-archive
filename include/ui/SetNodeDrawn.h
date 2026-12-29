#pragma once
// Shows or hides a node; the first time it is shown the scene gets it. Names are guesses.
#include "ui/ImageRenderer.h"

// nodes that the scene's thread has to look at
struct NodeQueue;
NodeQueue** GetNodeQueue(ImageScene* scene) __asm__("Fn_7100063580");              // 0x7100063580
void PushNode(NodeQueue* queue, TSharedPtr<void>* node) __asm__("Fn_71001C0B60");  // 0x71001C0B60

// lets the outermost scene know of the node
[[gnu::always_inline]] inline void ImageNode::AddToScene(ImageScene* scene) {
    ImageScene* root;
    do {
        root = scene;
        scene = scene->mParent;
    } while (scene);
    nn::os::LockMutex(&root->mMutex);
    ImageNode* last = root->mLast;
    mPrevious = last;
    mNext = nullptr;
    if (last)
        last->mNext = this;
    root->mCount++;
    if (!root->mFirst)
        root->mFirst = this;  // cold
    if (root->mLast == last)
        root->mLast = this;
    PushNode(*GetNodeQueue(root), &mHandle);
    nn::os::UnlockMutex(&root->mMutex);
    mFlags |= kAdded;
}

// `old`: the node's flags, in which kDrawn is not yet as wanted
[[gnu::always_inline]] static inline void ChangeNodeDrawn(ImageNode* node, u8 old, bool drawn) {
    u32 flags = (old & ~ImageNode::kDrawn) | (drawn ? ImageNode::kDrawn : 0);
    node->mFlags = flags;
    constexpr u32 kBothDrawn = ImageNode::kSceneDrawn | ImageNode::kDrawn;
    if (!(old & ImageNode::kAdded) && (flags & kBothDrawn) == kBothDrawn)
        node->AddToScene(node->mScene.mPtr);
}

[[gnu::always_inline]] static inline void SetNodeDrawn(ImageNode* node, bool drawn) {
    u8 old = node->mFlags;
    if (drawn != ((old & ImageNode::kDrawn) != 0))
        ChangeNodeDrawn(node, old, drawn);
}
