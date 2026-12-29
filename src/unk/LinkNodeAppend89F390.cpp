// Appends a node for an item to the node list an object keeps at +0x180 (vtable 0x71017DCE90,
// shapes/NewLinkNodePushBack.h) and returns it. Names are guesses.
#include "shapes/NewLinkNodePushBack.h"
#include "unk/HeapTag.h"

extern u8 vt_ColliderListenerB[] __asm__("g_71017DCE90");

struct LinkOwner {
    u8 _000[0x180];
    ListRaw16 mNodes;  // 0x180

    LinkNodeIter Append(const LinkItem* item) __asm__("_ZN15LinkOwner89F3906AppendEPK8LinkItem");  // 0x710089F390
};

// 0x710089F390
LinkNodeIter LinkOwner::Append(const LinkItem* item) {                                 // hot
    return NewLinkNodePushBack<kHeapTag, vt_ColliderListenerB, false>(&mNodes, item);  // inline NewLinkNodePushBack
}
