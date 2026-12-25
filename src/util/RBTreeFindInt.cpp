// Lookup in an RBTree map keyed by an s32 at node +0x1C; the iterator is {node, tree}. Names are
// guesses.
#include "util/RBTree.h"

struct IntKeyNode {
    IntKeyNode* left;    // 0x00
    IntKeyNode* right;   // 0x08
    IntKeyNode* parent;  // 0x10
    s32 color;           // 0x18
    s32 mKey;            // 0x1C
};

struct IntTreeIter {
    IntKeyNode* mNode;    // null: end
    RBTreeAnchor* mTree;
};

struct IntKeyMap {
    u8 mUnk00[0x18];
    RBTreeAnchor mTree;  // 0x18

    IntTreeIter Find(s32 key);  // 0x71002C006C
};

// M: clang selects the child offset (0/8) instead of the child address, and duplicates the return
// 0x71002C006C
IntTreeIter IntKeyMap::Find(s32 key) {
    IntKeyNode* result = nullptr;
    for (IntKeyNode* n = (IntKeyNode*)mTree.root; n;) {
        if (n->mKey < key) {
            n = n->right;
        } else {
            result = n;
            n = n->left;
        }
    }
    if (result && key < result->mKey)
        result = nullptr;
    return {result, &mTree};
}
