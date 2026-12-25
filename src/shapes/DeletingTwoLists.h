#pragma once
// shape: 0x7100E888D8
// member: void (void* self)
// refs: Vtbl _ _ EraseB _ _
// param EraseB: ListIter (void*, ListIter)
//
// Deleting destructor of an object with two intrusive lists (TList.h layout: head, tail, count;
// nodes with mPrev at +0x08, mNext at +0x10): the nodes of the list at +0x28 get their back pointer
// (+0x38) cleared, then that list is cleared and destroyed (two erase loops), then the list at
// +0x10 (its own node type: EraseB) is destroyed and the object freed through the owning heap.
// Both lists were almost always empty: the original keeps no callee-saved register and spills
// `self` and the list around the Erase calls (`// hot 100000`, pgo.py), the +0x10 loop first.
#include "util/Heap.h"

struct ListIter {
    void* node;
    void* list;
};

struct ListRaw {
    void* head;   // 0x00
    void* tail;   // 0x08
    u64 count;    // 0x10
};

struct TwoListsNode {
    void* vtable;
    void* prev;          // 0x08
    TwoListsNode* next;  // 0x10
    u8 unk18[0x20];
    void* owner;         // 0x38
};

struct TwoLists {
    void* vtable;
    u64 unk08;
    ListRaw list10;  // 0x10
    ListRaw list28;  // 0x28
};

// TList<TwoListsNode>::Erase (out of line, shared by every member)
ListIter TwoListsEraseA(void* list, ListIter it) __asm__("Fn_7100E88CE4");

// TList::~TList with the out-of-line Erase
template <ListIter (*Erase)(void*, ListIter)>
[[gnu::always_inline]] inline void TwoListsEraseB(ListRaw* list) {  // hot 100000
    ListIter it = {list->head, list};
    while (it.node)  // warm 2
        it = Erase(list, it);  // warm 2
}

[[gnu::always_inline]] inline void TwoListsEraseAllA(ListRaw* list) {  // hot 100000
    ListIter it = {list->head, list};
    while (it.node)  // warm 1
        it = TwoListsEraseA(list, it);  // warm 1
}

[[gnu::always_inline]] inline void TwoListsFree(void* ptr) {  // hot 100000
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];
    owner = owner ? owner : gDefaultAllocator;
    if (!owner)
        return;  // cold
    owner->Free(ptr);
}

template <u8* Vtbl, ListIter (*EraseB)(void*, ListIter)>
[[gnu::always_inline]] inline void DeletingTwoLists(void* self) {  // hot 100000
    TwoLists* o = (TwoLists*)self;
    o->vtable = Vtbl;
    for (TwoListsNode* n = (TwoListsNode*)o->list28.head; n; n = n->next)  // warm 1
        n->owner = nullptr;  // warm 1
    TwoListsEraseAllA(&o->list28);
    TwoListsEraseAllA(&o->list28);
    TwoListsEraseB<EraseB>(&o->list10);
    TwoListsFree(self);
}
