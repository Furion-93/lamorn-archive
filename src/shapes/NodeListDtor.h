#pragma once
// shape: 0x7100DC77F8
// member: void (NodeListA* self)
// refs: Clear Unlink
// param Clear: void (NodeListA*)
// param Unlink: void (NodeListA*, ListNode*)
//
// ~NodeListA (src/shutdown/NodeLists.cpp) of other node lists: Clear (out of line), unlink the rest.
#include "shutdown/Shutdown.h"

template <void (*Clear)(NodeListA*), void (*Unlink)(NodeListA*, ListNode*)>
[[gnu::always_inline]] inline void NodeListDtor(NodeListA* self) {
    Clear(self);
    for (ListNode* node = self->mHead; node;) {
        ListNode* next = node->mNext;
        Unlink(self, node);
        node = next;
    }
}
