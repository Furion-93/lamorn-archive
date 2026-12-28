// Empties an intrusive list: first clears every node's owner pointer, then unlinks the nodes front to back
// (twice, as in the original: two inlined clears). Names are guesses.
#include "types.h"

struct Node {
    u8 unk00[8];
    Node* mPrev;   // 0x08
    Node* mNext;   // 0x10
    u8 unk18[0x20];
    void* mOwner;  // 0x38
};

struct List {
    Node* mHead;  // 0x00
    Node* mTail;  // 0x08
    u64 mCount;   // 0x10
};

void ClearList(List* list) __asm__("_Z15ClearList5548A8P10List5548A8");

// 0x71005548A8
[[gnu::cold]] void ClearList(List* list) {  // hot 100
    for (Node* n = list->mHead; n; n = n->mNext)
        n->mOwner = nullptr;
        for (Node *n = list->mHead, *next; n; n = next) {
        next = n->mNext;
        if (list->mHead == n)
            list->mHead = n->mNext;
        if (list->mTail == n)
            list->mTail = n->mPrev;
        list->mCount--;
        if (n->mPrev)
            n->mPrev->mNext = n->mNext;  // cold
        if (n->mNext)
            n->mNext->mPrev = n->mPrev;  // cold
        n->mPrev = nullptr;
        n->mNext = nullptr;
    }
        for (Node *n = list->mHead, *next; n; n = next) {
        next = n->mNext;
        if (list->mHead == n)
            list->mHead = n->mNext;
        if (list->mTail == n)
            list->mTail = n->mPrev;
        list->mCount--;
        if (n->mPrev)
            n->mPrev->mNext = n->mNext;  // cold
        if (n->mNext)
            n->mNext->mPrev = n->mPrev;  // cold
        n->mPrev = nullptr;
        n->mNext = nullptr;
    }
}
