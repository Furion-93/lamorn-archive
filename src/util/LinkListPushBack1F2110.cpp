// Appends a node to an intrusive doubly linked list {head, tail, count}. Names are guesses.
#include "types.h"

struct LinkNode1F2110 {
    LinkNode1F2110* mPrev;  // 0x0
    LinkNode1F2110* mNext;  // 0x8
};

struct LinkList1F2110 {
    LinkNode1F2110* mHead;  // 0x00
    LinkNode1F2110* mTail;  // 0x08
    u64 mCount;             // 0x10
};

void LinkListPushBack1F2110(LinkList1F2110* list, LinkNode1F2110* node);  // 0x71001F2110

// 0x71001F2110
void LinkListPushBack1F2110(LinkList1F2110* list, LinkNode1F2110* node) {
    LinkNode1F2110* tail = list->mTail;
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
