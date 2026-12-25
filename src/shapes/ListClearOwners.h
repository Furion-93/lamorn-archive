#pragma once
// shape: 0x7100624698
// member: void (ListRaw* list)
// refs: Erase
// param Erase: ListIter (void*, ListIter)
// profile: hot
// keep: mismatch
//
// Clears a TList (TList.h layout) whose nodes point back at their owner (+0x38): the back pointers
// are cleared, then every node is erased through the out-of-line Erase (one per node type).
// Status M: the original keeps the list in x19 from the start and lays the erase loop out after the
// return; no marker on the erase loop changed the layout.
#include "shapes/DeletingTwoLists.h"

template <ListIter (*Erase)(void*, ListIter)>
[[gnu::always_inline]] inline void ListClearOwners(ListRaw* list) {
    for (TwoListsNode* n = (TwoListsNode*)list->head; n; n = n->next)  // cold
        n->owner = nullptr;  // cold
    TwoListsEraseB<Erase>(list);
}
