// Appends a node to an intrusive doubly linked list {head, tail, count}. Names are guesses.
#include "types.h"

struct LinkNode {
    LinkNode* mPrev;  // 0x0
    LinkNode* mNext;  // 0x8
};

struct LinkList {
    LinkNode* mHead;  // 0x00
    LinkNode* mTail;  // 0x08
    u64 mCount;       // 0x10
};

void LinkListPushBack(LinkList* list, LinkNode* node)
    __asm__("_Z22LinkListPushBack1F2110P14LinkList1F2110P14LinkNode1F2110");  // 0x71001F2110

// 0x71001F2110
void LinkListPushBack(LinkList* list, LinkNode* node) {
    LinkNode* tail = list->mTail;
    node->mPrev = tail;
    if (tail)
        tail->mNext = node;  // warm 1
    node->mNext = nullptr;
    ++list->mCount;
    if (!list->mHead)
        list->mHead = node;
    if (list->mTail == tail)
        list->mTail = node;  // warm 2
}
