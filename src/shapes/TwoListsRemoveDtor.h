#pragma once
// shape: 0x7100B4BD64 args: 0x48
// shape: 0x7100CA54C0 args: 0x68
// shape: 0x7100B4C454 args: 0x90
// shape: 0x7100B4C32C args: 0x40
// shape: 0x7100B4C204 args: 0x50
// shape: 0x7100B4BFB4 args: 0x58
// shape: 0x7100CA91E4 args: 0x10e8
// shape: 0x7100CA9028 args: 0xe50
// shape: 0x7100CA8F28 args: 0x628
// shape: 0x7100CA8E28 args: 0x2a0
// shape: 0x7100CA8C28 args: 0xa10
// shape: 0x7100CA8A6C args: 0x178
// shape: 0x7100CA606C args: 0x2228
// shape: 0x7100CA5D20 args: 0xa8
// shape: 0x7100CA5C58 args: 0x348
// shape: 0x7100CA5A90 args: 0x1c8
// shape: 0x7100CA58D4 args: 0xb8
// shape: 0x7100CA5588 args: 0x110
// shape: 0x7100CA5304 args: 0x218
// shape: 0x7100B4C6A4 args: 0x2e8
// shape: 0x7100B4BC3C args: 0x128
// member: void (void* self)
// refs: Vtbl Remove _ _
// param Remove: void (void*, void*)
// keep: mismatch
//
// DeletingTwoListsRemove.h without the free (the complete-object destructor): the nodes of the list
// at +0x28 lose their back pointer and are erased, those of the list at +0x10 (next pointer at
// NextOff) are removed one by one. Status M: the original spills the list pointer inside the remove
// loop and reloads it after the call (EraseAllList10.h has the same difference).
#include "shapes/DeletingTwoLists.h"

template <u8* Vtbl, void (*Remove)(void*, void*), u64 NextOff>
[[gnu::always_inline]] inline void TwoListsRemoveDtor(void* self) {  // hot 100000
    TwoLists* o = (TwoLists*)self;
    o->vtable = Vtbl;
    for (TwoListsNode* n = (TwoListsNode*)o->list28.head; n; n = n->next)  // warm 1
        n->owner = nullptr;  // warm 1
    TwoListsEraseAllA(&o->list28);
    TwoListsEraseAllA(&o->list28);
    for (u8* n = (u8*)o->list10.head; n;) {  // warm 2
        u8* next = *(u8**)(n + NextOff);  // warm 2
        Remove(&o->list10, n);  // warm 2
        n = next;  // warm 2
    }
}
