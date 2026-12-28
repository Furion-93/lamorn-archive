// Doubly linked list {head, ..., count at +0x20} of {prev, next, value} nodes: insert before a node.
// Names are guesses.
#include "memory/Alloc.h"

struct Node {
    Node* mPrev;
    Node* mNext;
    u64 mValue;
};

struct List {
    Node* mHead;  // 0x00
    u8 mUnk08[0x18];
    s32 mCount;   // 0x20
};

Node* InsertBefore(List* list, Node* pos, u64 value)
    __asm__("_Z18InsertBeforeDEAF60P10ListDEAF60P10NodeDEAF60m");  // 0x7100DEAF60

// 0x7100DEAF60
Node* InsertBefore(List* list, Node* pos, u64 value) {
    Node* prev = pos->mPrev;
    Node* n = (Node*)operator new[](sizeof(Node), "NA(0)", nullptr);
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
