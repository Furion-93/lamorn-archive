#pragma once
// Intrusive red-black tree used by the engine's map containers. Names are guesses.
#include "types.h"

enum : s32 { kRBBlack = 0, kRBRed = 1 };

struct RBNode {
    RBNode* left;    // 0x00
    RBNode* right;   // 0x08
    RBNode* parent;  // 0x10
    s32 color;       // 0x18
};

struct RBTreeAnchor {
    RBNode* leftmost;   // 0x00
    RBNode* rightmost;  // 0x08
    RBNode* root;       // 0x10
};

// Unlinks node from the tree, rebalances it and returns node.
RBNode* RBTreeErase(RBTreeAnchor* tree, RBNode* node);  // 0x7100240160

// Restores the red-black properties after the red node x was linked in.
void RBTreeInsertFixup(RBTreeAnchor* tree, RBNode* x);  // 0x71002129E0

// In-order successor of n; the first node for null.
RBNode* RBTreeNext(RBTreeAnchor* tree, RBNode* n);  // 0x7100240100
