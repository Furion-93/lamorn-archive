#pragma once
// shape: 0x71005AD13C args: false
// shape: 0x710059A08C args: true
// member: LinkNodeIter (ListRaw16* list, const LinkItem* item)
// refs: Tag _ Vtbl
// profile: hot
//
// Creates a list node (vtable, prev, next, a LinkItem copy at +0x18, the owning list at +0x38; the
// node of DeletingNodeUnlinkHeap.h) from item, appends it to list and returns it (through x8). Names
// are guesses. Filled: the list usually has items already (appending to the tail is the hot path).
#include "shapes/ListRemove.h"
#include "shapes/ReserveLinkItems.h"
#include "util/Heap.h"

struct LinkNode {
    void* vtable;
    LinkNode* prev;   // 0x08
    LinkNode* next;   // 0x10
    LinkItem item;    // 0x18
    ListRaw16* owner; // 0x38
};

struct LinkNodeIter {
    LinkNode* node;
    ~LinkNodeIter();
};

template <u8* Tag, u8* Vtbl, bool Filled>
[[gnu::always_inline]] inline LinkNodeIter NewLinkNodePushBack(ListRaw16* list, const LinkItem* item) {
    LinkNode* n = (LinkNode*)operator new(sizeof(LinkNode), (const char*)Tag, nullptr);
    n->vtable = Vtbl;
    n->prev = nullptr;
    n->next = nullptr;
    n->item.mLink = nullptr;
    n->item.mC = 0;
    n->item.mAB = {};
    n->item.mLink = item->mLink;
    n->item.mAB = item->mAB;
    n->item.mC = item->mC;
    if (n->item.mC)
        n->item.mLink = &n->item;  // cold
    n->owner = list;
    LinkNode* t = (LinkNode*)list->tail;
    n->prev = t;
    n->next = nullptr;
    if (Filled) {
        if (t)
            t->next = n;
        ++list->count;
        if (!list->head)
            list->head = (ListNode16*)n;  // warm 1
    } else {
        if (t)
            t->next = n;  // warm 1
        ++list->count;
        if (!list->head)
            list->head = (ListNode16*)n;
    }
    if ((LinkNode*)list->tail == t)
        list->tail = (ListNode16*)n;
    return LinkNodeIter{n};
}
