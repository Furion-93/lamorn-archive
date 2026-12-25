// FreeNodeChain::Erase (see res/HeapSet.h).
#include "res/HeapSet.h"

// 0x71008EFCA4
FreeNodeChain::Iterator FreeNodeChain::Erase(const Iterator& it) {
    FreeNode* node = it.mNode;
    FreeNode* next = node ? node->mNext : nullptr;
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;
    --mCount;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // cold
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;  // cold
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return {next, this};
}
