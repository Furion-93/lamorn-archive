// Unlinks a node from an intrusive {head, tail, count} list. Names are guesses.
#include "util/CallbackList.h"
#include "util/LinkedNodes.h"

void UnlinkNode(LinkedNodes<0x620>* list, LinkedNode<0x620>* node)
    __asm__("_ZN10ListB1A0606RemoveEP10NodeB1A060");  // 0x7100B1A060

// m: LLVM 19 forwards node->mNext across the prev->mNext store instead of reloading it
// 0x7100B1A060
void UnlinkNode(LinkedNodes<0x620>* list, LinkedNode<0x620>* node) { // hot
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
void UnlinkNode(LinkedNodes<0x10E0>* list, LinkedNode<0x10E0>* node)
    __asm__("_ZN10ListAA06986RemoveEP10NodeAA0698");  // 0x7100AA0698

// 0x7100AA0698
void UnlinkNode(LinkedNodes<0x10E0>* list, LinkedNode<0x10E0>* node) {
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
void UnlinkEAD81C(CallbackNode* node) __asm__("Fn_7100EAD81C");
// 0x7100EAD81C
void UnlinkEAD81C(CallbackNode* node) { // hot
    CallbackList* list = node->mList;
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

void UnlinkEFB1A8(CallbackNode* node) __asm__("Fn_7100EFB1A8");
// the same with other block weights
// 0x7100EFB1A8
[[gnu::cold]] void UnlinkEFB1A8(CallbackNode* node) {  // hot 1000
    CallbackList* list = node->mList;
    if (!list)
        return;
    if (list->mHead == node)       // count 300
        list->mHead = node->mNext;  // count 300
    if (list->mTail == node)       // count 300
        list->mTail = node->mPrev;  // count 300
    list->mCount--;                // count 300
    if (node->mPrev)               // count 300
        node->mPrev->mNext = node->mNext;  // count 84
    if (node->mNext)                       // count 300
        node->mNext->mPrev = node->mPrev;  // count 92
    node->mPrev = nullptr;  // count 300
    node->mNext = nullptr;  // count 300
    asm("" : "+r"(node));   // count 300
    node->mList = nullptr;  // count 300
}

// --- a node (links at +0x08/+0x10) that knows its list (+0x38): taken out and forgotten
void UnlinkE72EAC(CallbackNode* node) __asm__("Fn_7100E72EAC");
// m: like UnlinkNode (0x7100B1A060; node->mNext is not loaded again after the prev store)
// 0x7100E72EAC
void UnlinkE72EAC(CallbackNode* node) {  // hot
    CallbackList* l = node->mList;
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
void UnlinkE833B8(CallbackNode* node) __asm__("Fn_7100E833B8");
// m: like UnlinkNode (0x7100B1A060; node->mNext is not loaded again after the prev store)
// 0x7100E833B8
void UnlinkE833B8(CallbackNode* node) {  // hot
    CallbackList* l = node->mList;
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
