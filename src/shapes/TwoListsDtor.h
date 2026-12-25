#pragma once
// shape: 0x7100B4D4CC
// member: void (void* self)
// refs: Vtbl EraseB _ _
// param EraseB: ListIter (void*, ListIter)
//
// The complete-object destructor that DeletingTwoLists.h wraps: the same list teardown without the
// free. `// hot 1000000` makes the warm 2 erase loop of +0x10 rare enough that the list pointer is
// spilled inside the loop (before each call) like in the original.
#include "shapes/DeletingTwoLists.h"

template <u8* Vtbl, ListIter (*EraseB)(void*, ListIter)>
[[gnu::always_inline]] inline void TwoListsDtor(void* self) {  // hot 1000000
    TwoLists* o = (TwoLists*)self;
    o->vtable = Vtbl;
    for (TwoListsNode* n = (TwoListsNode*)o->list28.head; n; n = n->next)  // warm 1
        n->owner = nullptr;  // warm 1
    TwoListsEraseAllA(&o->list28);
    TwoListsEraseAllA(&o->list28);
    TwoListsEraseB<EraseB>(&o->list10);
}
