// Detaches every node of an owner's list (clears the node's back pointer at +0x38), then erases them
// one by one. Names are guesses.
#include "types.h"

struct Node {
    u8 unk00[8];
    Node* mPrev;   // 0x08
    Node* mNext;   // 0x10
    u8 unk18[0x20];
    void* mOwner;  // 0x38
};
struct Owner {
    u8 unk00[0x28];
    Node* mHead;  // 0x28
    Node* mTail;  // 0x30
    u64 mCount;   // 0x38
};

void ClearList(Owner* self) __asm__("Fn_710049E260");

// 0x710049E260
void ClearList(Owner* self) {
    for (Node* n = self->mHead; n; n = n->mNext)
        n->mOwner = nullptr;
    for (Node* node = self->mHead; node;) {
        Node* next = node ? node->mNext : nullptr;
        if (self->mHead == node)
            self->mHead = node->mNext;
        if (self->mTail == node)
            self->mTail = node->mPrev;
        --self->mCount;
        if (node->mPrev)
            node->mPrev->mNext = node->mNext;
        if (node->mNext)
            node->mNext->mPrev = node->mPrev;
        node->mPrev = nullptr;
        node->mNext = nullptr;
        node = next;
    }
}
