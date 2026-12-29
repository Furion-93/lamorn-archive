// Appends a node for an item to the node list an object keeps at +0x1D0 (vtable 0x71017D1718,
// shapes/NewLinkNodePushBack.h) and returns it. Names are guesses.
#include "shapes/NewLinkNodePushBack.h"
#include "unk/HeapTag.h"

extern u8 kLinkNodeVtable[] __asm__("g_71017D1718");

struct LinkOwner {
    u8 _000[0x1D0];
    ListRaw16 mNodes;  // 0x1D0

    LinkNodeIter Append(const LinkItem* item) __asm__("_ZN15LinkOwner8848346AppendEPK8LinkItem");  // 0x7100884834
};

// 0x7100884834
LinkNodeIter LinkOwner::Append(const LinkItem* item) {                         // hot
    return NewLinkNodePushBack<kHeapTag, kLinkNodeVtable, false>(&mNodes, item);  // inline NewLinkNodePushBack
}
