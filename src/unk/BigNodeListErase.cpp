// Intrusive list of large objects linked at +0xDC8 (prev) / +0xDD0 (next): erase returning the
// iterator of the next node. Names are guesses.
#include "types.h"

struct BigListNode {
    u8 unk000[0xDC8];
    BigListNode* mPrev;  // 0xDC8
    BigListNode* mNext;  // 0xDD0
};

struct BigNodeList {
    struct Iterator {
        BigListNode* mNode;
        BigNodeList* mList;
    };

    BigListNode* mHead;  // 0x00
    BigListNode* mTail;  // 0x08
    s64 mCount;          // 0x10

    Iterator Erase(BigListNode* node);  // 0x7100173F60
};

// 0x7100173F60
BigNodeList::Iterator BigNodeList::Erase(BigListNode* node) {
    BigListNode* after;
    if (node)
        after = node->mNext;
    else
        after = nullptr;  // cold
    Iterator next = {after, this};
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;
    --mCount;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm 100
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return next;
}
