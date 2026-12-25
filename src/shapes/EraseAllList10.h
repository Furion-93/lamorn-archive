#pragma once
// shape: 0x7100E88A08
// member: void (void* self)
// refs: Erase
// param Erase: ListIter (void*, ListIter)
// profile: hot
//
// Destructor of a TList (TList.h layout) at +0x10 of its owner, out of line: every node is erased
// through the out-of-line Erase (one per node type, DeletingTwoLists.h's TwoListsEraseB).
// The loop is spelled out with cold lines (DeletingTwoLists.h's warm 2 one keeps the list pointer
// in a register): the original spills it inside the loop and reloads it after the call.
#include "shapes/DeletingTwoLists.h"

template <ListIter (*Erase)(void*, ListIter)>
[[gnu::always_inline]] inline void EraseAllList10(void* self) {
    ListRaw* list = &((TwoLists*)self)->list10;  // hot 100000
    ListIter it = {list->head, list};
    while (it.node)  // cold
        it = Erase(list, it);  // cold
}
