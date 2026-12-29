// Finds a u32 key in a binary tree (root at +0x18, header at +0x08); returns {node or null, header}.
// Same pattern as Find (0x7100555CB0, src/unk/SmallW2r13.cpp). Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct Node {
    Node* mLeft;   // 0x00
    Node* mRight;  // 0x08
    u8 _pad10[0x1C - 0x10];
    u32 mKey;      // 0x1C
};

struct Tree {
    u8 _pad0[0x08];
    u8 mHeader[0x10];  // 0x08
    Node* mRoot;       // 0x18
};

struct Iter {
    Node* mNode;
    void* mTree;
};

Iter Find(Tree* t, u32 key) __asm__("_Z10FindAB4378P10TreeAB4378j");  // 0x7100AB4378

// 0x7100AB4378
[[gnu::cold]] Iter Find(Tree* t, u32 key) {
    Node* node = t->mRoot;
    Node* found = nullptr;
    if (!node)
        __asm__ volatile("");  // hot
    else {  // warm 10
#pragma nounroll
        do {
            u32 k = node->mKey;
            Node** next = Opaque(&node->mRight);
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
