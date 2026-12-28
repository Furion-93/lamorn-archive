// Appends a node for an item to the node list an object keeps at +0x10C8 (vtable 0x71017B7610,
// shapes/NewLinkNodePushBack.h) and returns it. Names are guesses.
#include "shapes/NewLinkNodePushBack.h"

extern u8 kHeapTag[] __asm__("g_71013B3A56");
extern u8 vt_ValueListener[] __asm__("g_71017B7610");

struct LinkOwner {
    u8 _000[0x10C8];
    ListRaw16 mNodes;  // 0x10C8

    LinkNodeIter Append(const LinkItem* item) __asm__("_ZN15LinkOwner9944C46AppendEPK8LinkItem");  // 0x71009944C4
};

// 0x71009944C4
LinkNodeIter LinkOwner::Append(const LinkItem* item) {                             // hot
    return NewLinkNodePushBack<kHeapTag, vt_ValueListener, false>(&mNodes, item);  // inline NewLinkNodePushBack
}
