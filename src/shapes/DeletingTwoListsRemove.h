#pragma once
// shape: 0x71011E4458 args: 0x48
// shape: 0x71011E65E4 args: 0x68
// shape: 0x71011F6EFC args: 0x90
// shape: 0x71011F6860 args: 0x40
// shape: 0x71011E6910 args: 0x58
// shape: 0x71011E2BD0 args: 0x50
// shape: 0x71011F9068 args: 0x10e8
// shape: 0x71011F8ED4 args: 0xe50
// shape: 0x71011F8C84 args: 0x628
// shape: 0x71011F8624 args: 0x2a0
// shape: 0x71011F8184 args: 0xa10
// shape: 0x71011F7BE4 args: 0x178
// shape: 0x71011F7794 args: 0x2e8
// shape: 0x71011EA808 args: 0x2228
// shape: 0x71011E93FC args: 0xa8
// shape: 0x71011E90CC args: 0x348
// shape: 0x71011E8338 args: 0x1c8
// shape: 0x71011E81A4 args: 0xb8
// shape: 0x71011E6D5C args: 0x110
// shape: 0x71011E6004 args: 0x218
// shape: 0x71011E33F0 args: 0x128
// member: void (void* self)
// refs: Vtbl _ _ Remove _ _
// param Remove: void (void*, void*)
//
// DeletingTwoLists.h where the list at +0x10 holds nodes linked through +0x48 that are removed one
// by one (Remove, one per member type) instead of erased by iterator; the next pointer is at NextOff
// (NextOff, per node type).
#include "shapes/DeletingTwoLists.h"

template <u8* Vtbl, void (*Remove)(void*, void*), u64 NextOff>
[[gnu::always_inline]] inline void DeletingTwoListsRemove(void* self) {  // hot 100000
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
    TwoListsFree(self);
}
