// A tree of nodes that pushes a 16-bit value down to every node's target. Names are guesses.
#include "types.h"

struct NodeTreeOwner {
    u8 unk00[0x6C];
    u8 mFlags;  // 0x6C, bit 3: force
};

struct NodeTreeTarget {
    u8 unk00[0x94];
    s16 mValue;  // 0x94
};

struct NodeTreeNode {
    u8 unk00[0x18];
    NodeTreeOwner* mOwner;      // 0x18
    u8 unk20[0x40];
    NodeTreeNode** mChildren;   // 0x60
    s32 mChildCount;            // 0x68
    u8 unk6C[0x5E];
    s16 mValue;                 // 0xCA
    u8 mStateLow : 7;
    u8 mLocked : 1;             // 0xCC bit 7: locked unless the owner forces it
    u8 unkCD[0x43];
    NodeTreeTarget* mTarget;    // 0x110

    void SetValue(s16 value);  // 0x710008607C
    void Accept(class NodeTreeVisitor* visitor);  // 0x710014F5BC
};

// 0x710008607C
void NodeTreeNode::SetValue(s16 value) {
    if ((!mLocked || (mOwner->mFlags >> 3 & 1)) && mTarget) {
        mTarget->mValue = value;  // cold
        mValue = value;           // cold
    }
#pragma nounroll
    for (NodeTreeNode **it = mChildren, **end = mChildren + mChildCount; it != end; ++it)  // warm
        (*it)->SetValue(value);  // warm
}

class NodeTreeVisitor {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Visit(NodeTreeNode* node);  // +0x10
};

// 0x710014F5BC
void NodeTreeNode::Accept(NodeTreeVisitor* visitor) {
    visitor->Visit(this);
#pragma nounroll
    for (NodeTreeNode **it = mChildren, **end = mChildren + mChildCount; it != end; ++it)  // warm
        (*it)->Accept(visitor);  // warm
}
