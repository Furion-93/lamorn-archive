// Walks a node's parent chain to the nearest node of kind 2 (work3). Names are guesses.
#include "types.h"

struct KindInfoDDD49C {
    u64 unk00;
    s32 mKind;  // 0x08
};

struct DescDDD49C {
    u8 unk00[0x18];
    KindInfoDDD49C* mInfo;  // 0x18
};

struct NodeDDD49C {
    u64 unk00;
    DescDDD49C* mDesc;  // 0x08
    u8 unk10[0x40];
    NodeDDD49C* mParent;  // 0x50
};

NodeDDD49C* FindKind2DDD49C(NodeDDD49C* n);  // 0x7100DDD49C

// M: block layout (the original routes the null-parent return through its own mov + branch)
// 0x7100DDD49C
NodeDDD49C* FindKind2DDD49C(NodeDDD49C* n) {
    if (n->mDesc && n->mDesc->mInfo->mKind == 2)
        return n;  // hot
    for (;;) {
        NodeDDD49C* p = n->mParent;
        if (!p || !p->mDesc)
            return n;
        s32 kind = p->mDesc->mInfo->mKind;
        if (kind != 0) {
            if (kind == 2)
                n = p;
            return n;
        }
        n = p;
    }
}
