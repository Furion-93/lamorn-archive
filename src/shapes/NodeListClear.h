#pragma once
// shape: 0x7100DC8C40
// member: void (NodeListA* self)
// refs: Unlink
// param Unlink: void (NodeListA*, ListNode*)
//
// NodeListA::Clear (src/shutdown/NodeLists.cpp) of other node lists: detach every node, unlink all.
#include "shutdown/Shutdown.h"

template <void (*Unlink)(NodeListA*, ListNode*)>
[[gnu::always_inline]] inline void NodeListClear(NodeListA* self) {
    for (ListNode* node = self->mHead; node; node = node->mNext)
        node->mOwner = nullptr;
    for (ListNode* node = self->mHead; node;) {
        ListNode* next = node->mNext;
        Unlink(self, node);
        node = next;
    }
}
