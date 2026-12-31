#pragma once
// Intrusive red-black tree used by the engine's map containers. Names are guesses.
//
// The maps and sets are an RBTreeMap: how many nodes there are and the tree. A node is an RBNode and behind it, without
// a gap, the key and the value. The nodes come from the heap or from a pool of fixed size (util/TreePool.h).
#include "types.h"
#include "util/Opaque.h"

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

// A place in a tree. A null node is the end.
struct RBTreeIter {
    RBNode* mNode;
    RBTreeAnchor* mTree;

    [[gnu::always_inline, gnu::nodebug]] bool operator==(const RBTreeIter& o) const {
        return mNode == o.mNode && mTree == o.mTree;
    }
    [[gnu::always_inline, gnu::nodebug]] bool operator!=(const RBTreeIter& o) const { return !(*this == o); }
    [[gnu::always_inline, gnu::nodebug]] RBTreeIter& operator++() {
        mNode = RBTreeNext(mTree, mNode);
        return *this;
    }
};

struct RBTreeMap {
    u32 _00;
    s32 mCount;          // 0x04
    RBTreeAnchor mTree;  // 0x08

    // forgets the nodes; the original clears the count and the anchor as seven words
    [[gnu::always_inline, gnu::nodebug]] void Clear() {
        u32* words = (u32*)&mCount;
        for (s32 i = 0; i < 7; i++)
            words[i] = 0;
    }
};
static_assert(sizeof(RBTreeMap) == 0x20);

// the start of a node with a key of four bytes. Not derived from RBNode: that is a POD, so the key would land at 0x20.
template <class Key>
struct RBKeyNode {
    RBNode* mLeft;    // 0x00
    RBNode* mRight;   // 0x08
    RBNode* mParent;  // 0x10
    s32 mColor;       // 0x18
    Key mKey;         // 0x1C
};

template <class Key>
[[gnu::always_inline, gnu::nodebug]] inline Key KeyOf(const RBNode* node) {
    return ((const RBKeyNode<Key>*)node)->mKey;
}

// The first node below `node` whose key is not less than `key`, null when there is none. `node` is not null.
template <class Key>
[[gnu::always_inline, gnu::nodebug]] inline RBNode* FirstNotLess(RBNode* node, Key key) {
    RBNode* found = nullptr;
#pragma nounroll
    do {
        Key k = KeyOf<Key>(node);
        RBNode** next = Opaque(&node->right);
        if (!(k < key)) {
            found = node;
            next = &node->left;
        }
        node = *next;
    } while (node);
    return found;
}

// The node with a key, null when there is none. Compiles differently from FirstNotLess: the next node is chosen without
// a branch.
template <class Key>
[[gnu::always_inline]] inline RBNode* FindNode(const RBTreeAnchor& tree, Key key) {
    RBNode* result = nullptr;
    RBNode* n = tree.root;
    while (n) {  // count 100000
        bool less = KeyOf<Key>(n) < key;  // count 100000
        // an integer: as a pointer, clang computes it after the compare
        u64 right = (u64)n + 8;  // count 100000
        RBNode* found = less ? result : n;  // count 100000
        RBNode** next = less ? (RBNode**)right : &n->left;  // count 100000
        result = found;  // count 100000
        n = *next;  // count 100000
    }  // count 100000
    if (result && key < KeyOf<Key>(result))
        result = nullptr;
    return result;
}

// Give a node and everything below it back to the heap. The maps are not looked at.
void FreeTree(RBTreeMap* map, RBNode* node) __asm__("_Z14FreeTreeE7264CPvP14TreeNodeE7264C");  // 0x7100E7264C
void FreeTree(RBNode* node) __asm__("_Z14FreeTreeA16C60P14TreeNodeA16C60");  // 0x7100A16C60, the same without the map
// the same for values that begin with a string (String at 0x1C of the node)
void FreeStringTree(RBTreeMap* map, RBNode* node) __asm__("_Z11FreeRefTreePvP11RefTreeNode");  // 0x71002A9728
