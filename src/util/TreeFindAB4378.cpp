// Finds a u32 key in a binary tree (root at +0x18, header at +0x08); returns {node or null, header}.
// Same pattern as Find555CB0 (src/unk/SmallW2r13.cpp). Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct NodeAB4378 {
    NodeAB4378* mLeft;   // 0x00
    NodeAB4378* mRight;  // 0x08
    u8 _pad10[0x1C - 0x10];
    u32 mKey;            // 0x1C
};

struct TreeAB4378 {
    u8 _pad0[0x08];
    u8 mHeader[0x10];    // 0x08
    NodeAB4378* mRoot;   // 0x18
};

struct IterAB4378 {
    NodeAB4378* mNode;
    void* mTree;
};

IterAB4378 FindAB4378(TreeAB4378* t, u32 key);  // 0x7100AB4378

// 0x7100AB4378
[[gnu::cold]] IterAB4378 FindAB4378(TreeAB4378* t, u32 key) {
    NodeAB4378* node = t->mRoot;
    NodeAB4378* found = nullptr;
    if (!node)
        __asm__ volatile("");  // hot
    else {  // warm 10
#pragma nounroll
        do {
            u32 k = node->mKey;
            NodeAB4378** next = Opaque(&node->mRight);
            if (!(k < key)) {
                found = node;
                next = &node->mLeft;
            }
            node = *next;
        } while (node);
        if (found)
            found = key < found->mKey ? nullptr : found;
    }
    return {found, t->mHeader};
}
