// Clears a mark on every node of an intrusive list {head, tail, count}, then unlinks all nodes (two
// passes, as in the original). Names are guesses.
#include "types.h"

struct NodeEAD184 {
    u64 unk00;
    NodeEAD184* mPrev;  // 0x08
    NodeEAD184* mNext;  // 0x10
    u8 unk18[0x20];
    u64 mMark;          // 0x38
};

struct ListEAD184 {
    NodeEAD184* mHead;  // 0x00
    NodeEAD184* mTail;  // 0x08
    u64 mCount;         // 0x10

    [[gnu::always_inline]] NodeEAD184* Erase(NodeEAD184* node) {
        NodeEAD184* next = node->mNext;
        if (mHead == node)
            mHead = next;
        if (mTail == node)
            mTail = node->mPrev;
        mCount--;
        NodeEAD184** links = &node->mPrev;
        asm("" : "+r"(links));
        if (links[0])
            links[0]->mNext = node->mNext;
        NodeEAD184* n = *(NodeEAD184* volatile*)&node->mNext;
        if (n)
            n->mPrev = links[0];
        links[0] = nullptr;
        links[1] = nullptr;
        return next;
    }
};

void ClearListEAD184(ListEAD184* l);  // 0x7100EAD184

// M: block layout of the head update and the link base address (add instead of a pre-indexed load)
// 0x7100EAD184
void ClearListEAD184(ListEAD184* l) {  // hot
    for (NodeEAD184* n = l->mHead; n; n = n->mNext)
        n->mMark = 0;
    for (NodeEAD184* n = l->mHead; n;)
        n = l->Erase(n);
    for (NodeEAD184* n = l->mHead; n;)
        n = l->Erase(n);
}
