#pragma once
#include "util/LinkedList.h"

// the original reads the next link again after every store through a node
template <typename Node>
[[gnu::always_inline]] inline Node* LoadNext(Node* node) {
    return *(Node* volatile*)&node->mNext;
}

// LinkedList::Unlink (util/LinkedList.h) with such reads
template <typename Node>
[[gnu::always_inline]] inline void UnlinkNode(LinkedList<Node>* list, Node* node) {
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    --list->mCount;
    if (node->mPrev)
        node->mPrev->mNext = LoadNext(node);
    if (LoadNext(node))
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
}
