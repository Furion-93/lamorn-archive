// Clears the owner pointer of every node of an intrusive list, then unlinks all nodes. Names are guesses.
#include "util/CallbackList.h"
#include "util/TList.h"

void DetachAllNodes(TListBase<CallbackNode>* list)
    __asm__("_Z14DetachAllNodesP9TListBaseI9OwnedNodeE");  // 0x71005C8368
void DetachAllNodes2F7254(TListBase<CallbackNode>* list)
    __asm__("_Z20DetachAllNodes2F7254P9TListBaseI9OwnedNodeE");  // 0x71002F7254

// Both are status M: the original unlinks in a second, duplicated pass (a no-op).
[[gnu::always_inline]] static inline void DetachAll(TListBase<CallbackNode>* list) {
    if (!list->mHead)
        return;
    for (CallbackNode* n = list->mHead; n; n = n->mNext)
        n->mList = nullptr;
    CallbackNode* n = list->mHead;
    while (n) {
        CallbackNode* next = n->mNext;
        list->Remove(n);
        n = next;
    }
}

// 0x71005C8368
[[gnu::cold]] void DetachAllNodes(TListBase<CallbackNode>* list) {  // hot 1000
    if (!list->mHead)
        return;
    for (CallbackNode* n = list->mHead; n; n = n->mNext)
        n->mList = nullptr;
    for (CallbackNode* n = list->mHead; n;) {  // count 300
        CallbackNode* next = n->mNext;  // count 300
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
    for (CallbackNode* n = list->mHead; n;) {  // count 100
        CallbackNode* next = n->mNext;  // count 100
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
void DetachAllNodes2F7254(TListBase<CallbackNode>* list) {
    DetachAll(list);
}

// the same with the empty-list test laid out the other way round (status M)
void DetachAllNodes36B49C(TListBase<CallbackNode>* list) __asm__("Fn_710036B49C");
void DetachAllNodes4173D0(TListBase<CallbackNode>* list) __asm__("fn_71004173D0");

// 0x710036B49C
void DetachAllNodes36B49C(TListBase<CallbackNode>* list) {
    DetachAll(list);
}

// 0x71004173D0
void DetachAllNodes4173D0(TListBase<CallbackNode>* list) {
    DetachAll(list);
}
