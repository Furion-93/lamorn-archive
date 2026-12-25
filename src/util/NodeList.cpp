// Out-of-line NodeList methods (include/util/NodeList.h). Names are guesses.
#include "util/NodeList.h"

// 0x7100503AFC
ListNode* NodeList::PopBack() {  // hot 1
    ListNode* node = mTail;
    Remove(node);
    return node;
}

// 0x7100155E40
void NodeList::PushFront(ListNode* node) {
    ListNode* head = mHead;
    node->mPrev = nullptr;
    node->mNext = head;
    if (head)
        head->mPrev = node;
    ++mCount;
    if (mHead == head)
        mHead = node;
    if (!mTail)
        mTail = node;  // cold
}
