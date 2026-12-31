#pragma once
// An object with a queue, a list of nodes and a target it is linked to; its destructors have it in common.
// Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct QueuedNode {
    QueuedNode* mNext;
};

struct QueuedNodeList {
    QueuedNode* mHead;
};

class QueuedTarget {
public:
    virtual void Unk00();
    virtual void Forget(void* link);  // vtable +0x08
};

struct QueuedOwner {
    void* mVtable;
    u8 mPad08[0x38];
    u64 mLink40;
    QueuedTarget* mTarget;  // 0x48
    u8 mPad50[0x38];
    u8 mQueue[0x20];        // 0x88
    QueuedNodeList mNodes;  // 0xA8
    u8 mPadB0[0x10];
    s32 mQueued;  // 0xC0
};
