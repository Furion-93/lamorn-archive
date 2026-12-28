// Unlinks a node from an intrusive list (head, tail, count) with prev/next links inside the node.
// Names are guesses.
#include "util/LinkedNodes.h"

void UnlinkNodeB4BD04(LinkedNodes<0x120>* list, LinkedNode<0x120>* node)
    __asm__("_ZN10ListB4BD046UnlinkEP10NodeB4BD04");  // 0x7100B4BD04

// m: the original loads node->mNext only after the prev test and reloads it after the store (forwarding)
// 0x7100B4BD04
void UnlinkNodeB4BD04(LinkedNodes<0x120>* list, LinkedNode<0x120>* node) { // hot
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

void UnlinkNodeB4BE2C(LinkedNodes<0x40>* list, LinkedNode<0x40>* node)
    __asm__("_ZN10ListB4BE2C6UnlinkEP10NodeB4BE2C");  // 0x7100B4BE2C

// m: as UnlinkNodeB4BD04
// 0x7100B4BE2C
void UnlinkNodeB4BE2C(LinkedNodes<0x40>* list, LinkedNode<0x40>* node) { // hot
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

void UnlinkNodeB4C07C(LinkedNodes<0x50>* list, LinkedNode<0x50>* node)
    __asm__("_ZN10ListB4C07C6UnlinkEP10NodeB4C07C");  // 0x7100B4C07C

// m: as UnlinkNodeB4BD04
// 0x7100B4C07C
void UnlinkNodeB4C07C(LinkedNodes<0x50>* list, LinkedNode<0x50>* node) { // hot
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

void UnlinkNodeB4C2CC(LinkedNodes<0x48>* list, LinkedNode<0x48>* node)
    __asm__("_ZN10ListB4C2CC6UnlinkEP10NodeB4C2CC");  // 0x7100B4C2CC

// m: as UnlinkNodeB4BD04
// 0x7100B4C2CC
void UnlinkNodeB4C2CC(LinkedNodes<0x48>* list, LinkedNode<0x48>* node) { // hot
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

void UnlinkNodeB4C3F4(LinkedNodes<0x38>* list, LinkedNode<0x38>* node)
    __asm__("_ZN10ListB4C3F46UnlinkEP10NodeB4C3F4");  // 0x7100B4C3F4

// m: as UnlinkNodeB4BD04
// 0x7100B4C3F4
void UnlinkNodeB4C3F4(LinkedNodes<0x38>* list, LinkedNode<0x38>* node) { // hot
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

void UnlinkNodeB4C51C(LinkedNodes<0x88>* list, LinkedNode<0x88>* node)
    __asm__("_ZN10ListB4C51C6UnlinkEP10NodeB4C51C");  // 0x7100B4C51C

// m: as UnlinkNodeB4BD04
// 0x7100B4C51C
void UnlinkNodeB4C51C(LinkedNodes<0x88>* list, LinkedNode<0x88>* node) { // hot
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

void UnlinkNodeB4C76C(LinkedNodes<0x2E0>* list, LinkedNode<0x2E0>* node)
    __asm__("_ZN10ListB4C76C6UnlinkEP10NodeB4C76C");  // 0x7100B4C76C

// m: as UnlinkNodeB4BD04
// 0x7100B4C76C
void UnlinkNodeB4C76C(LinkedNodes<0x2E0>* list, LinkedNode<0x2E0>* node) { // hot
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
}
