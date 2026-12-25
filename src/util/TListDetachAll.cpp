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
void DetachAllNodes(TListBase<OwnedNode>* list) {
    DetachAll(list);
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
