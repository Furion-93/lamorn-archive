// Appends a node for an item to the node list an object keeps at +0x1D0 (vtable 0x71017D1718,
// shapes/NewLinkNodePushBack.h) and returns it. Names are guesses.
#include "shapes/NewLinkNodePushBack.h"

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");
extern u8 G_71017D1718[] __asm__("g_71017D1718");

struct LinkOwner884834 {
    u8 _000[0x1D0];
    ListRaw16 mNodes;  // 0x1D0

    LinkNodeIter Append(const LinkItem* item);  // 0x7100884834
};

// 0x7100884834
LinkNodeIter LinkOwner884834::Append(const LinkItem* item) {  // hot
    return NewLinkNodePushBack<G_71013B3A56, G_71017D1718, false>(&mNodes, item);  // inline NewLinkNodePushBack
}
