// Walks a node's parent chain to the nearest node of kind 2 (work3). Names are guesses.
#include "types.h"

struct KindInfo {
    u64 unk00;
    s32 mKind;  // 0x08
};

struct Desc {
    u8 unk00[0x18];
    KindInfo* mInfo;  // 0x18
};

struct Node {
    u64 unk00;
    Desc* mDesc;  // 0x08
    u8 unk10[0x40];
    Node* mParent;  // 0x50
};

Node* FindKind2(Node* n) __asm__("_Z15FindKind2DDD49CP10NodeDDD49C");  // 0x7100DDD49C

// M: block layout (the original routes the null-parent return through its own mov + branch)
// 0x7100DDD49C
Node* FindKind2(Node* n) {
    if (n->mDesc && n->mDesc->mInfo->mKind == 2)
        return n;  // hot
    for (;;) {
        Node* p = n->mParent;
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
