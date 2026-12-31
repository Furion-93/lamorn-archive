// The node lists that ShutdownStepB empties (gNodesA, gNodesB1/B2, gNodesC). Names are guesses.
#include "shutdown/Shutdown.h"

// 0x7100DC8C40
[[gnu::noinline]] void NodeListA::Clear() {
    for (ListNode* node = mHead; node; node = node->mNext)
        node->mOwner = nullptr;
    UnlinkAll();
}

// 0x7100DC77F8
[[gnu::noinline]] NodeListA::~NodeListA() {
    Clear();
    UnlinkAll();
}

// 0x7100611B18
[[gnu::noinline]] void NodeListA::Unlink(ListNode* node) {
    if (mHead == node)
        mHead = node->mNext;  // cold
    if (mTail == node)
        mTail = node->mPrev;
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;  // warm 1
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

// 0x7100DC8D94
[[gnu::noinline]] void StealIntoNodesA(NodeListA* value) {
    gNodesA.UnlinkAll();
    ListNode* head = value->mHead;
    ListNode* tail = value->mTail;
    value->mHead = nullptr;
    value->mTail = nullptr;
    gNodesA.mHead = head;
    gNodesA.mTail = tail;
    u64 count = value->mCount;
    value->mCount = 0;
    gNodesA.mCount = count;
}

// 0x7100DC7DF0
[[gnu::noinline]] void AssignNodesA(NodeListA* value) {
    gNodesA.Clear();
    StealIntoNodesA(value);
    for (ListNode* node = gNodesA.mHead; node; node = node->mNext)
        node->mOwner = &gNodesA;
}

// 0x7100DC8C8C
[[gnu::noinline]] void NodeListB::Clear() {
    for (ListNode* node = mHead; node; node = node->mNext)
        node->mOwner = nullptr;
    UnlinkAll();
}

// 0x7100DC783C
[[gnu::noinline]] NodeListB::~NodeListB() {
    Clear();
    UnlinkAll();
}

// 0x7100DC8CD8
[[gnu::noinline]] void NodeListB::Unlink(ListNode* node) {  // hot
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

// 0x7100DC8E00
[[gnu::noinline]] NodeListB& NodeListB::Steal(NodeListB* other) {
    UnlinkAll();
    ListNode* head = other->mHead;
    other->mHead = nullptr;
    mHead = head;
    ListNode* tail = other->mTail;
    other->mTail = nullptr;
    mTail = tail;
    u64 count = other->mCount;
    other->mCount = 0;
    mCount = count;
    return *this;
}

// 0x7100DC7E38
[[gnu::noinline]] NodeListB& NodeListB::operator=(NodeListB&& other) {
    Clear();
    Steal(&other);
    for (ListNode* node = mHead; node; node = node->mNext)
        node->mOwner = this;
    return *this;
}

// 0x7100DC8D38
[[gnu::noinline]] void ClearNodesC() {
    ListNode* head = gNodesC.mHead;
    if (!head)
        return;
    ListNode* node = head;  // cold
    do {
        node->mOwner = nullptr;  // cold
        node = node->mNext;  // cold
    } while (node);  // cold
    NodeListC::Iterator it = gNodesC.Begin();  // cold
    do {
        it = gNodesC.Erase(it);  // cold
    } while (it.mNode);  // cold
}

// 0x7100DC8E6C
[[gnu::cold]] [[gnu::noinline]] void StealIntoNodesC(NodeListC* value) {  // hot 1
    for (NodeListC::Iterator it = gNodesC.Begin(); it.mNode;)
        it = gNodesC.Erase(it);
    ListNode* head = value->mHead;
    ListNode* tail = value->mTail;
    value->mHead = nullptr;
    value->mTail = nullptr;
    gNodesC.mHead = head;
    gNodesC.mTail = tail;
    u64 count = value->mCount;
    value->mCount = 0;
    gNodesC.mCount = count;
}

// 0x7100DC7E80
[[gnu::noinline]] void AssignNodesC(NodeListC* value) {
    ClearNodesC();
    StealIntoNodesC(value);
    for (ListNode* node = gNodesC.mHead; node; node = node->mNext)
        node->mOwner = &gNodesC;
}
