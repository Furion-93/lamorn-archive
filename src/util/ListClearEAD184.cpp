// Clears a mark on every node of an intrusive list {head, tail, count}, then unlinks all nodes (two
// passes, as in the original). Names are guesses.
#include "types.h"

struct Node {
    u64 unk00;
    Node* mPrev;  // 0x08
    Node* mNext;  // 0x10
    u8 unk18[0x20];
    u64 mMark;    // 0x38
};

struct List {
    Node* mHead;  // 0x00
    Node* mTail;  // 0x08
    u64 mCount;   // 0x10

    [[gnu::always_inline]] Node* Erase(Node* node) {
        Node* next = node->mNext;
        if (mHead == node)
            mHead = next;
        if (mTail == node)
            mTail = node->mPrev;
        mCount--;
        Node** links = &node->mPrev;
        asm("" : "+r"(links));
        if (links[0])
            links[0]->mNext = node->mNext;
        Node* n = *(Node* volatile*)&node->mNext;
        if (n)
            n->mPrev = links[0];
        links[0] = nullptr;
        links[1] = nullptr;
        return next;
    }
};

void ClearList(List* l) __asm__("_Z15ClearListEAD184P10ListEAD184");  // 0x7100EAD184

// M: block layout of the head update and the link base address (add instead of a pre-indexed load)
// 0x7100EAD184
void ClearList(List* l) {  // hot
    for (Node* n = l->mHead; n; n = n->mNext)
        n->mMark = 0;
    for (Node* n = l->mHead; n;)
        n = l->Erase(n);
    for (Node* n = l->mHead; n;)
        n = l->Erase(n);
}
