// Appends a node for an item to the node list an object keeps at +0x38 (vtable 0x710180CAE8,
// shapes/NewLinkNodePushBack.h) and returns it. Names are guesses.
#include "shapes/NewLinkNodePushBack.h"
#include "unk/HeapTag.h"

extern u8 vt_ScoreListener[] __asm__("g_710180CAE8");
extern u8 kLinkNodeVtable[] __asm__("g_71017D1718");

struct LinkOwner881FE0 {
    u8 _000[0x38];
    ListRaw16 mNodes;  // 0x38

    LinkNodeIter Append(const LinkItem* item);  // 0x7100881FE0
};

// 0x7100881FE0
LinkNodeIter LinkOwner881FE0::Append(const LinkItem* item) {                       // hot
    return NewLinkNodePushBack<kHeapTag, vt_ScoreListener, false>(&mNodes, item);  // inline NewLinkNodePushBack
}

struct LinkOwner {
    u8 _000[0x38];
    ListRaw16 mNodes;  // 0x38

    LinkNodeIter Append(const LinkItem* item) __asm__("Fn_7100C2C5A4");  // 0x7100C2C5A4
};

// 0x7100C2C5A4
LinkNodeIter LinkOwner::Append(const LinkItem* item) {                         // hot
    return NewLinkNodePushBack<kHeapTag, kLinkNodeVtable, false>(&mNodes, item);  // inline NewLinkNodePushBack
}
