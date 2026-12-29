// Clears the owner pointer of every node of an intrusive list, then unlinks all nodes. Names are guesses.
#include "util/TList.h"

struct OwnedNode {
    u8 unk00[8];
    OwnedNode* mPrev;  // 0x08
    OwnedNode* mNext;  // 0x10
    u8 unk18[0x20];
    void* mOwner;      // 0x38
};

void DetachAllNodes(TListBase<OwnedNode>* list);        // 0x71005C8368
void DetachAllNodes2F7254(TListBase<OwnedNode>* list);  // 0x71002F7254

// Both are status M: the original unlinks in a second, duplicated pass (a no-op).
[[gnu::always_inline]] static inline void DetachAll(TListBase<OwnedNode>* list) {
    if (!list->mHead)
        return;
    for (OwnedNode* n = list->mHead; n; n = n->mNext)
        n->mOwner = nullptr;
    OwnedNode* n = list->mHead;
    while (n) {
        OwnedNode* next = n->mNext;
        list->Remove(n);
        n = next;
    }
}

// 0x71005C8368
[[gnu::cold]] void DetachAllNodes(TListBase<OwnedNode>* list) {  // hot 1000
    if (!list->mHead)
        return;
    for (OwnedNode* n = list->mHead; n; n = n->mNext)
        n->mOwner = nullptr;
    for (OwnedNode* n = list->mHead; n;) {  // count 300
        OwnedNode* next = n->mNext;  // count 300
        if (list->mHead == n)  // count 300
            list->mHead = next;
        if (list->mTail == n)  // count 300
            list->mTail = n->mPrev;
        --list->mCount;  // count 300
        if (n->mPrev)  // count 300
            n->mPrev->mNext = n->mNext;  // cold
        if (n->mNext)  // count 300
            n->mNext->mPrev = n->mPrev;  // count 1
        n->mPrev = nullptr;  // count 300
        n->mNext = nullptr;  // count 300
        n = next;  // count 300
    }
    for (OwnedNode* n = list->mHead; n;) {  // count 100
        OwnedNode* next = n->mNext;  // count 100
        if (list->mHead == n)  // count 100
            list->mHead = next;
        if (list->mTail == n)  // count 100
            list->mTail = n->mPrev;
        --list->mCount;  // count 100
        if (n->mPrev)  // count 100
            n->mPrev->mNext = n->mNext;  // cold
        if (n->mNext)  // count 100
            n->mNext->mPrev = n->mPrev;  // count 1
        n->mPrev = nullptr;  // count 100
        n->mNext = nullptr;  // count 100
        n = next;  // count 100
    }
}

// 0x71002F7254
void DetachAllNodes2F7254(TListBase<OwnedNode>* list) {
    DetachAll(list);
}

// the same with the empty-list test laid out the other way round (status M)
void DetachAllNodes36B49C(TListBase<OwnedNode>* list) __asm__("Fn_710036B49C");
void DetachAllNodes4173D0(TListBase<OwnedNode>* list) __asm__("fn_71004173D0");

// 0x710036B49C
void DetachAllNodes36B49C(TListBase<OwnedNode>* list) {
    DetachAll(list);
}

// 0x71004173D0
void DetachAllNodes4173D0(TListBase<OwnedNode>* list) {
    DetachAll(list);
}
