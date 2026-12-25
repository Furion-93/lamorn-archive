// Appends a node for an item to the node list an object keeps at +0x180 (vtable 0x71017DCE90,
// shapes/NewLinkNodePushBack.h) and returns it. Names are guesses.
#include "shapes/NewLinkNodePushBack.h"

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");
extern u8 G_71017DCE90[] __asm__("g_71017DCE90");

struct LinkOwner89F390 {
    u8 _000[0x180];
    ListRaw16 mNodes;  // 0x180

    LinkNodeIter Append(const LinkItem* item);  // 0x710089F390
};

// 0x710089F390
LinkNodeIter LinkOwner89F390::Append(const LinkItem* item) {  // hot
    return NewLinkNodePushBack<G_71013B3A56, G_71017DCE90, false>(&mNodes, item);  // inline NewLinkNodePushBack
}
