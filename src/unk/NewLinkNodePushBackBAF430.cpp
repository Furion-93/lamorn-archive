// Creates a list node (the LinkNode of shapes/NewLinkNodePushBack.h, vtable 0x71017B8208) from item,
// appends it to list and returns it (through x8). Unlike the shape, the empty list is the hot path
// and prev/next are written once per branch. Names are guesses.
#include "shapes/NewLinkNodePushBack.h"

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");
extern u8 G_71017B8208[] __asm__("g_71017B8208");
extern u8 G_71017C7FD8[] __asm__("g_71017C7FD8");
extern u8 G_71017725F8[] __asm__("g_71017725F8");

// 0x7100BAF430
LinkNodeIter NewLinkNodePushBackBAF430(ListRaw16* list, const LinkItem* item);

// 0x7100BAF430
LinkNodeIter NewLinkNodePushBackBAF430(ListRaw16* list, const LinkItem* item) {
    LinkNode* n = (LinkNode*)operator new(sizeof(LinkNode), (const char*)G_71013B3A56, nullptr);
    n->vtable = G_71017B8208;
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
    if (t) {
        n->prev = t;  // cold
        n->next = nullptr;  // cold
        t->next = n;  // cold
    } else {
        n->prev = nullptr;
        n->next = nullptr;
    }
    ++list->count;
    if (!list->head)
        list->head = (ListNode16*)n;
    if ((LinkNode*)list->tail == t)
        list->tail = (ListNode16*)n;
    return LinkNodeIter{n};
}

LinkNodeIter NewLinkNodePushBack54AE34(ListRaw16* list, const LinkItem* item) __asm__("Fn_710054AE34");
// 0x710054AE34
LinkNodeIter NewLinkNodePushBack54AE34(ListRaw16* list, const LinkItem* item) {
    LinkNode* n = (LinkNode*)operator new(sizeof(LinkNode), (const char*)G_71013B3A56, nullptr);
    n->vtable = G_71017C7FD8;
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
    if (t) {
        n->prev = t;  // cold
        n->next = nullptr;  // cold
        t->next = n;  // cold
    } else {
        n->prev = nullptr;
        n->next = nullptr;
    }
    ++list->count;
    if (!list->head)
        list->head = (ListNode16*)n;
    if ((LinkNode*)list->tail == t)
        list->tail = (ListNode16*)n;
    return LinkNodeIter{n};
}

LinkNodeIter NewLinkNodePushBack8B63B0(ListRaw16* list, const LinkItem* item) __asm__("Fn_71008B63B0");
// 0x71008B63B0
LinkNodeIter NewLinkNodePushBack8B63B0(ListRaw16* list, const LinkItem* item) {
    LinkNode* n = (LinkNode*)operator new(sizeof(LinkNode), (const char*)G_71013B3A56, nullptr);
    n->vtable = G_71017725F8;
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
    if (t) {
        n->prev = t;  // cold
        n->next = nullptr;  // cold
        t->next = n;  // cold
    } else {
        n->prev = nullptr;
        n->next = nullptr;
    }
    ++list->count;
    if (!list->head)
        list->head = (ListNode16*)n;
    if ((LinkNode*)list->tail == t)
        list->tail = (ListNode16*)n;
    return LinkNodeIter{n};
}
