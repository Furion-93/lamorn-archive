// FrameClockTree (main/MainLoop.h): a node list like NodeListA (shutdown/NodeLists.cpp). Names are
// guesses.
#include "main/MainLoop.h"
#include "shutdown/Shutdown.h"

// the list view of the tree: head, tail, count
struct FrameClockNodes {
    ListNode* mHead;
    ListNode* mTail;
    u64 mCount;

    void Unlink(ListNode* node) __asm__("Fn_7100E438B0");  // 0x7100E438B0

    void UnlinkAll() {
        for (ListNode* node = mHead; node;) {
            ListNode* next = node->mNext;
            Unlink(node);
            node = next;
        }
    }
};

// 0x7100E43864
[[gnu::noinline]] void FrameClockTree::Clear() {
    FrameClockNodes* self = reinterpret_cast<FrameClockNodes*>(this);
    for (ListNode* node = self->mHead; node; node = node->mNext)
        node->mOwner = nullptr;
    self->UnlinkAll();
}

// 0x7100E43828
[[gnu::noinline]] FrameClockTree::~FrameClockTree() {
    Clear();
    reinterpret_cast<FrameClockNodes*>(this)->UnlinkAll();
}
