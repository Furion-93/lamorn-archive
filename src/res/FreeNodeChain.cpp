// FreeNodeChain::Erase (see res/HeapSet.h).
#include "res/HeapSet.h"

// 0x71008EFCA4
FreeNodeChain::Iterator FreeNodeChain::Erase(const Iterator& it) {  // hot 2
    FreeNode* node = it.mNode;  // count 100000
    FreeNode* next;  // count 100000
    if (node)  // count 100000
        next = node->mNext;  // count 100000
    else  // count 100000
        next = nullptr;  // cold
    if (mHead == node)  // count 2
        mHead = node->mNext;  // count 10000
    if (mTail == node)  // count 1000
        mTail = node->mPrev;  // count 5
    --mCount;  // count 5
    if (node->mPrev)  // count 5
        node->mPrev->mNext = node->mNext;  // cold
    if (node->mNext)  // count 10000
        node->mNext->mPrev = node->mPrev;  // count 1
    node->mPrev = nullptr;  // count 1
    node->mNext = nullptr;  // count 1
    return {next, this};  // count 5
}
