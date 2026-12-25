// Doubly linked list {head, ..., count at +0x20} of {prev, next, value} nodes: insert before a node.
// Names are guesses.
#include "memory/Alloc.h"

struct NodeDEAF60 {
    NodeDEAF60* mPrev;
    NodeDEAF60* mNext;
    u64 mValue;
};

struct ListDEAF60 {
    NodeDEAF60* mHead;  // 0x00
    u8 mUnk08[0x18];
    s32 mCount;         // 0x20
};

NodeDEAF60* InsertBeforeDEAF60(ListDEAF60* list, NodeDEAF60* pos, u64 value);  // 0x7100DEAF60

// 0x7100DEAF60
NodeDEAF60* InsertBeforeDEAF60(ListDEAF60* list, NodeDEAF60* pos, u64 value) {
    NodeDEAF60* prev = pos->mPrev;
    NodeDEAF60* n = (NodeDEAF60*)operator new[](sizeof(NodeDEAF60), "NA(0)", nullptr);
    n->mPrev = prev;
    n->mNext = pos;
    n->mValue = value;
    if (list->mHead == pos)
        list->mHead = n;
    n->mPrev->mNext = n;
    n->mNext->mPrev = n;
    list->mCount++;
    return n;
}
