// Unlinks a node (links at +0x620/+0x628) from an intrusive {head, tail, count} list. Names are guesses.
#include "types.h"

struct NodeB1A060 {
    u8 _00[0x620];
    NodeB1A060* mPrev;  // 0x620
    NodeB1A060* mNext;  // 0x628
};

struct ListB1A060 {
    NodeB1A060* mHead;  // 0x00
    NodeB1A060* mTail;  // 0x08
    u64 mCount;         // 0x10

    void Remove(NodeB1A060* node);  // 0x7100B1A060
};

// m: LLVM 19 forwards node->mNext across the prev->mNext store instead of reloading it
// 0x7100B1A060
void ListB1A060::Remove(NodeB1A060* node) { // hot
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // cold
    if (node->mNext)
        node->mNext->mPrev = node->mPrev;  // cold
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

// --- the same with the links at +0x10E0 / +0x10E8
struct NodeAA0698 {
    u8 _00[0x10E0];
    NodeAA0698* mPrev;  // 0x10E0
    NodeAA0698* mNext;  // 0x10E8
};

struct ListAA0698 {
    NodeAA0698* mHead;  // 0x00
    NodeAA0698* mTail;  // 0x08
    u64 mCount;         // 0x10

    void Remove(NodeAA0698* node);  // 0x7100AA0698
};

// 0x7100AA0698
void ListAA0698::Remove(NodeAA0698* node) {
    if (mHead == node)
        mHead = node->mNext;
    if (mTail == node)
        mTail = node->mPrev;
    mCount--;
    if (node->mPrev)
        node->mPrev->mNext = node->mNext;  // warm
    if (*(NodeAA0698* volatile*)&node->mNext)
        node->mNext->mPrev = node->mPrev;  // warm
    node->mPrev = nullptr;
    node->mNext = nullptr;
}

// --- a node that knows its list (+0x38), links at +0x08 / +0x10; the list pointer is cleared at the end
// M: the original loads node->mNext again inside each branch and clears mList after the links
struct ListEAD81C;
struct NodeEAD81C {
    u8 _00[8];
    NodeEAD81C* mPrev;   // 0x08
    NodeEAD81C* mNext;   // 0x10
    u8 _18[0x20];
    ListEAD81C* mList;   // 0x38
};

struct ListEAD81C {
    NodeEAD81C* mHead;  // 0x00
    NodeEAD81C* mTail;  // 0x08
    u64 mCount;         // 0x10
};

void UnlinkEAD81C(NodeEAD81C* node) __asm__("Fn_7100EAD81C");
// 0x7100EAD81C
void UnlinkEAD81C(NodeEAD81C* node) { // hot
    ListEAD81C* list = node->mList;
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

void UnlinkEFB1A8(NodeEAD81C* node) __asm__("Fn_7100EFB1A8");
// the same with other block weights; M like UnlinkEAD81C
// 0x7100EFB1A8
void UnlinkEFB1A8(NodeEAD81C* node) { // hot
    ListEAD81C* list = node->mList;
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
struct ListE72EAC;
struct NodeE72EAC {
    u8 _00[8];
    NodeE72EAC* mPrev;  // 0x08
    NodeE72EAC* mNext;  // 0x10
    u8 _18[0x20];
    ListE72EAC* mList;  // 0x38
};

struct ListE72EAC {
    NodeE72EAC* mHead;  // 0x00
    NodeE72EAC* mTail;  // 0x08
    u64 mCount;         // 0x10
};

void UnlinkE72EAC(NodeE72EAC* node) __asm__("Fn_7100E72EAC");
// m: like ListB1A060::Remove (node->mNext is not loaded again after the prev store)
// 0x7100E72EAC
void UnlinkE72EAC(NodeE72EAC* node) {  // hot
    ListE72EAC* l = node->mList;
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
void UnlinkE833B8(NodeE72EAC* node) __asm__("Fn_7100E833B8");
// m: like ListB1A060::Remove (node->mNext is not loaded again after the prev store)
// 0x7100E833B8
void UnlinkE833B8(NodeE72EAC* node) {  // hot
    ListE72EAC* l = node->mList;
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
