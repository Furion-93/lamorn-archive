// Clears a {head, tail, count} list of nodes after resetting each node's +0x38 field. Names are guesses.
#include "types.h"

struct Node {
    u64 mUnk00;
    Node* mPrev;  // 0x08
    Node* mNext;  // 0x10
    u8 mUnk18[0x20];
    u64 mUnk38;   // 0x38
};

struct List {
    Node* mHead;  // 0x00
    Node* mTail;  // 0x08
    s64 mCount;   // 0x10
};

struct Iter {
    Node* mNode;
    List* mList;
};

// EraseNode8AD0DFC, which takes the iterator {node, list} by value
Iter EraseIter(List* list, Iter it) __asm__("_Z16EraseNode8AD0DFCP8LinkListI9LinkNode8EPS0_");

void ClearList(List* list) __asm__("_Z16ClearList10286F4P11List10286F4");  // 0x71010286F4

// 0x71010286F4
[[gnu::cold]] void ClearList(List* list) {  // hot 10000
    Node* n = list->mHead;
    if (!n)
        return;
    do
        n->mUnk38 = 0;
    while ((n = n->mNext));
    Iter it = {list->mHead, list};
    while (it.mNode)
        it = EraseIter(list, it);  // warm 1
}
