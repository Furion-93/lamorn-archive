// Unlinks a node from an intrusive {head, tail, count} list. Names are guesses.
#include "util/LinkedNodes.h"

void UnlinkNodeB1A060(LinkedNodes<0x620>* list, LinkedNode<0x620>* node)
    __asm__("_ZN10ListB1A0606RemoveEP10NodeB1A060");  // 0x7100B1A060

// m: LLVM 19 forwards node->mNext across the prev->mNext store instead of reloading it
// 0x7100B1A060
void UnlinkNodeB1A060(LinkedNodes<0x620>* list, LinkedNode<0x620>* node) { // hot
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // cold
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;  // cold
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

// --- the same with the links at +0x10E0 / +0x10E8
void UnlinkNodeAA0698(LinkedNodes<0x10E0>* list, LinkedNode<0x10E0>* node)
    __asm__("_ZN10ListAA06986RemoveEP10NodeAA0698");  // 0x7100AA0698

// 0x7100AA0698
void UnlinkNodeAA0698(LinkedNodes<0x10E0>* list, LinkedNode<0x10E0>* node) {
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm
    if (*(LinkedNode<0x10E0>* volatile*)&node->mNext)
        node->mNext->mPrev = node->mPrev;  // warm
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

// --- a node that knows its list (+0x38), links at +0x08 / +0x10; the list pointer is cleared at the end
// M: the original loads node->mNext again inside each branch and clears mList after the links
struct OwnedNodes;
struct OwnedNode {
    u8 _00[8];
    OwnedNode* mPrev;   // 0x08
    OwnedNode* mNext;   // 0x10
    u8 _18[0x20];
    OwnedNodes* mList;  // 0x38
};

struct OwnedNodes {
    OwnedNode* mHead;  // 0x00
    OwnedNode* mTail;  // 0x08
    u64 mCount;        // 0x10
};

void UnlinkEAD81C(OwnedNode* node) __asm__("Fn_7100EAD81C");
// 0x7100EAD81C
void UnlinkEAD81C(OwnedNode* node) { // hot
    OwnedNodes* list = node->mList;
    if (!list)
        return;
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;  // cold
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    asm volatile("" ::: "memory");
    node->mList = nullptr;
}

void UnlinkEFB1A8(OwnedNode* node) __asm__("Fn_7100EFB1A8");
// the same with other block weights; M like UnlinkEAD81C
// 0x7100EFB1A8
void UnlinkEFB1A8(OwnedNode* node) { // hot
    OwnedNodes* list = node->mList;
    if (!list)
        return;
    if (list->mHead == node)
        list->mHead = node->mNext;
    if (list->mTail == node)
        list->mTail = node->mPrev;
    list->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // cold
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;  // cold
    node->mPrev = nullptr;
    node->mNext = nullptr;
    node->mList = nullptr;
}

// --- a node (links at +0x08/+0x10) that knows its list (+0x38): taken out and forgotten
void UnlinkE72EAC(OwnedNode* node) __asm__("Fn_7100E72EAC");
// m: like UnlinkNodeB1A060 (node->mNext is not loaded again after the prev store)
// 0x7100E72EAC
void UnlinkE72EAC(OwnedNode* node) {  // hot
    OwnedNodes* l = node->mList;
    if (!l)
        return;
    if (l->mHead == node)
        l->mHead = node->mNext;
    if (l->mTail == node)
        l->mTail = node->mPrev;  // cold
    l->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // cold
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    asm volatile("" ::: "memory");
    node->mList = nullptr;
}

// the same with the tail update inline
void UnlinkE833B8(OwnedNode* node) __asm__("Fn_7100E833B8");
// m: like UnlinkNodeB1A060 (node->mNext is not loaded again after the prev store)
// 0x7100E833B8
void UnlinkE833B8(OwnedNode* node) {  // hot
    OwnedNodes* l = node->mList;
    if (!l)
        return;
    if (l->mHead == node)
        l->mHead = node->mNext;
    if (l->mTail == node)
        l->mTail = node->mPrev;
    l->mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // cold
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    asm volatile("" ::: "memory");
    node->mList = nullptr;
}
