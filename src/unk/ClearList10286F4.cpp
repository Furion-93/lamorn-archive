// Clears a {head, tail, count} list of nodes after resetting each node's +0x38 field. Names are guesses.
#include "types.h"

struct Node10286F4 {
    u64 mUnk00;
    Node10286F4* mPrev;  // 0x08
    Node10286F4* mNext;  // 0x10
    u8 mUnk18[0x20];
    u64 mUnk38;          // 0x38
};

struct List10286F4 {
    Node10286F4* mHead;  // 0x00
    Node10286F4* mTail;  // 0x08
    s64 mCount;          // 0x10
};

struct Iter10286F4 {
    Node10286F4* mNode;
    List10286F4* mList;
};

// EraseNode8AD0DFC, which takes the iterator {node, list} by value
Iter10286F4 EraseIter10286F4(List10286F4* list, Iter10286F4 it) __asm__("_Z16EraseNode8AD0DFCP8LinkListI9LinkNode8EPS0_");

void ClearList10286F4(List10286F4* list);  // 0x71010286F4

// 0x71010286F4
[[gnu::cold]] void ClearList10286F4(List10286F4* list) {  // hot 10000
    Node10286F4* n = list->mHead;
    if (!n)
        return;
    do
        n->mUnk38 = 0;
    while ((n = n->mNext));
    Iter10286F4 it = {list->mHead, list};
    while (it.mNode)
        it = EraseIter10286F4(list, it);  // warm 1
}
