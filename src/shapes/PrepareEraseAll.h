#pragma once
// shape: 0x7100624650
// member: void (void** list)
// refs: Prepare Erase
// param Prepare: void (void**)
// param Erase: ListIter (void*, void*, void*)
// profile: hot
//
// Clears a list: Prepare, then erase from the first node on (Erase returns the iterator to the next
// node). Names are guesses.
#include "types.h"

struct ListIter {
    void* node;
    void* list;
};

template <void (*Prepare)(void**), ListIter (*Erase)(void*, void*, void*)>
[[gnu::always_inline]] inline void PrepareEraseAll(void** list) {
    Prepare(list);
    ListIter it = {*list, list};
    while (it.node)  // cold
        it = Erase(list, it.node, it.list);  // cold
}
