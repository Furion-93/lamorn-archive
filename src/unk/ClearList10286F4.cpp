// Clears a {head, tail, count} list of nodes after resetting each node's +0x38 field. Names are guesses.
#include "util/CallbackList.h"

// EraseNode8AD0DFC, which takes the iterator {node, list} by value
CallbackList::Iterator EraseIter(CallbackList* list, CallbackList::Iterator it)
    __asm__("_Z16EraseNode8AD0DFCP8LinkListI9LinkNode8EPS0_");

void ClearList(CallbackList* list) __asm__("_Z16ClearList10286F4P11List10286F4");  // 0x71010286F4

// 0x71010286F4
[[gnu::cold]] void ClearList(CallbackList* list) {  // hot 10000
    CallbackNode* n = list->mHead;
    if (!n)
        return;
    do
        n->mList = nullptr;
    while ((n = n->mNext));
    CallbackList::Iterator it = {list->mHead, list};
    while (it.mNode)
        it = EraseIter(list, it);  // warm 1
}
