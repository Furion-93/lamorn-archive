// Detaches every node of an owner's list (clears the node's back pointer at +0x38), then erases them
// one by one. Names are guesses.
#include "types.h"

struct Node49E260 {
    u8 unk00[8];
    Node49E260* mPrev;  // 0x08
    Node49E260* mNext;  // 0x10
    u8 unk18[0x20];
    void* mOwner;       // 0x38
};
struct Owner49E260 {
    u8 unk00[0x28];
    Node49E260* mHead;  // 0x28
    Node49E260* mTail;  // 0x30
    u64 mCount;         // 0x38
};

void ClearList49E260(Owner49E260* self) __asm__("Fn_710049E260");

// 0x710049E260
void ClearList49E260(Owner49E260* self) {
    for (Node49E260* n = self->mHead; n; n = n->mNext)
        n->mOwner = nullptr;
    for (Node49E260* node = self->mHead; node;) {
        Node49E260* next = node ? node->mNext : nullptr;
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
