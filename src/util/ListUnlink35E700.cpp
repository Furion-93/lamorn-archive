// Unlinks a node from an intrusive doubly linked list {head, tail, count} and returns an iterator
// {node that followed it, list}. Names are guesses.
#include "util/LinkedNodes.h"

LinkedPos<0x8> UnlinkNode35E700(LinkedNodes<0x8>* list, LinkedNode<0x8>* node)
    __asm__("_ZN10List35E7006RemoveEP10Node35E700");  // 0x710035E700

// m: the original reloads node->mNext after the prev->next store (load forwarding, see docs/compiler.md).
// 0x710035E700
LinkedPos<0x8> UnlinkNode35E700(LinkedNodes<0x8>* list, LinkedNode<0x8>* node) {  // hot
    LinkedNode<0x8>* next = nullptr;  // cold
    if (node)
        next = node->mNext;
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;  // warm
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 200
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return {next, list};
}

// --- the same with the links at +0 / +8, taking and returning an iterator {node, list}
LinkedPos<0> EraseAt40A624(LinkedNodes<0>* list, const LinkedPos<0>* it)
    __asm__("_ZN10List40A6245EraseEPK10Iter40A624");  // 0x710040A624

// M: load forwarding as above, and the null-node block sits after the link updates.
// 0x710040A624
LinkedPos<0> EraseAt40A624(LinkedNodes<0>* list, const LinkedPos<0>* it) {  // hot 10000
    LinkedNode<0>* node = it->mNode;
    LinkedNode<0>* next = nullptr;  // warm 1
    if (node)
        next = node->mNext;
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 1
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;  // warm 1
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return {next, list};
}

// --- links at +8 / +0x10, node passed directly, returns an iterator {node, list}
LinkedPos<0x8> EraseNode4174D8(LinkedNodes<0x8>* list, LinkedNode<0x8>* node)
    __asm__("_ZN10List4174D85EraseEP10Node35E700");  // 0x71004174D8

// 0x71004174D8
LinkedPos<0x8> EraseNode4174D8(LinkedNodes<0x8>* list, LinkedNode<0x8>* node) {  // hot
    LinkedNode<0x8>* next = nullptr;  // warm 300
    if (node)
        next = node->mNext;
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // cold
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;  // warm 200
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return {next, list};
}
