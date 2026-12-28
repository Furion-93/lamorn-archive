// Appends a node for an item to the node list an object keeps at +0x158 (vtable 0x71017BD800) and
// returns it: shapes/NewLinkNodePushBack.h with both the tail link and the head store on the hot
// path. Names are guesses.
#include "shapes/NewLinkNodePushBack.h"

extern u8 kHeapTag[] __asm__("g_71013B3A56");
extern u8 G_71017BD800[] __asm__("g_71017BD800");

struct LinkOwner {
    u8 _000[0x158];
    ListRaw16 mNodes;  // 0x158

    LinkNodeIter Append(const LinkItem* item) __asm__("_ZN15LinkOwner8370486AppendEPK8LinkItem");  // 0x7100837048
};

// 0x7100837048
LinkNodeIter LinkOwner::Append(const LinkItem* item) {
    ListRaw16* list = &mNodes;
    LinkNode* n = (LinkNode*)operator new(sizeof(LinkNode), (const char*)kHeapTag, nullptr);
    n->vtable = G_71017BD800;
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
    if (t)
        t->next = n;
    ++list->count;
    if (!list->head)
        list->head = (ListNode16*)n;
    if ((LinkNode*)list->tail == t)
        list->tail = (ListNode16*)n;
    return LinkNodeIter{n};
}
