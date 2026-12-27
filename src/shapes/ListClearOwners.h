#pragma once
// shape: 0x7100624698
// member: void (ListRaw* list)
// refs: Erase
// param Erase: ListIter (void*, ListIter)
// profile: hot
//
// Clears a TList (TList.h layout) whose nodes point back at their owner (+0x38): the back pointers
// are cleared, then every node is erased through the out-of-line Erase (one per node type).
// The first loop ran rarely in training, the erase loop never: that keeps the list in x19.
#include "shapes/DeletingTwoLists.h"

template <ListIter (*Erase)(void*, ListIter)>
[[gnu::always_inline]] inline void ListClearOwners(ListRaw* list) {
    for (TwoListsNode* n = (TwoListsNode*)list->head; n; n = n->next)  // warm 1
        n->owner = nullptr;  // warm 1
    ListIter it = {list->head, list};
    while (it.node)  // cold
        it = Erase(list, it);  // cold
}
