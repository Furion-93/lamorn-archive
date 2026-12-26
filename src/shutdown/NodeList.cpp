// The intrusive node list that ShutdownStepB empties (gNodesC). Names are guesses.
#include "shutdown/Shutdown.h"

// 0x710074B154: detach every node, then unlink them; the list is emptied twice, probably once by a
// Clear() and once more by the destructor of a base list class
NodeListC::~NodeListC() {
    Iterator it;
    for (ListNode* node = mHead; node; node = node->mNext)  // count 5
        node->mOwner = nullptr;
    for (it = Begin(); it.mNode;)  // cold
        it = Erase(it);
    for (it = Begin(); it.mNode;)
        it = Erase(it);
}

// 0x710074B1D4
NodeListC::Iterator NodeListC::Erase(Iterator it) {
    ListNode* node = it.mNode;
    ListNode* next;
    if (node)
        next = node->mNext;
    else
        next = nullptr;
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;
    mCount--;
    if (ListNode* prev = node->mPrev)
        prev->mNext = node->mNext;  // count 5
    if (ListNode* after = node->mNext)
        after->mPrev = node->mPrev;  // count 300
    node->mPrev = nullptr;
    node->mNext = nullptr;
    return {next, this};
}

// --- two more lists of the same shape with their own Erase
struct NodeList8C60A0 : NodeListC {
    void Destroy() __asm__("Fn_71008C60A0");
    Iterator EraseOwn(Iterator it) __asm__("fn_71008C6120");
};
struct NodeList91F0C4 : NodeListC {
    void Destroy() __asm__("Fn_710091F0C4");
    Iterator EraseOwn(Iterator it) __asm__("Fn_710091F384");
};

// 0x71008C60A0
void NodeList8C60A0::Destroy() {
    Iterator it;
    for (ListNode* node = mHead; node; node = node->mNext)
        node->mOwner = nullptr;  // count 5
    for (it = Begin(); it.mNode;)
        it = EraseOwn(it);  // cold
    for (it = Begin(); it.mNode;)
        it = EraseOwn(it);
}

// 0x710091F0C4
void NodeList91F0C4::Destroy() {
    Iterator it;
    for (ListNode* node = mHead; node; node = node->mNext)
        node->mOwner = nullptr;  // count 5
    for (it = Begin(); it.mNode;)
        it = EraseOwn(it);  // cold
    for (it = Begin(); it.mNode;)
        it = EraseOwn(it);
}
