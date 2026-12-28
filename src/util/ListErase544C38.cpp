// Erase from an intrusive doubly linked list {head, tail, count}: unlinks the node and returns the
// iterator {next node, list}. Names are guesses.
#include "util/LinkedNodes.h"

LinkedPos<0> EraseNode544C38(LinkedNodes<0>* list, LinkedNode<0>* node)
    __asm__("_ZN10List544C385EraseEP10Node544C38");  // 0x7100544C38

// 0x7100544C38
LinkedPos<0> EraseNode544C38(LinkedNodes<0>* list, LinkedNode<0>* node) {
    LinkedNode<0>* next;  // count 100000
    if (node)  // count 100000
        next = node->mNext;  // count 100000
    else  // count 100000
        next = nullptr;  // cold
    if (list->mHead == node)  // count 100000
        list->mHead = node->mNext;  // count 100000
    if (list->mTail == node)  // count 100000
        list->mTail = node->mPrev;  // count 100000
    --list->mCount;  // count 100000
    if (node->mPrev)  // count 100000
        node->mPrev->mNext = node->mNext;  // cold
    if (node->mNext)  // count 100000
        node->mNext->mPrev = node->mPrev;  // count 100000
    node->mPrev = nullptr;  // count 100000
    node->mNext = nullptr;  // count 100000
    return {next, list};  // count 100000
}
