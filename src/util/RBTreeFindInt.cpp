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

// 0x71002C006C
IntTreeIter IntKeyMap::Find(s32 key) {
    IntKeyNode* result = nullptr;
    IntKeyNode* n = (IntKeyNode*)mTree.root;
    while (n) {  // count 100000
        bool less = n->mKey < key;  // count 100000
        // an integer: as a pointer, clang computes it after the compare
        u64 right = (u64)n + 8;  // count 100000
        IntKeyNode* found = less ? result : n;  // count 100000
        IntKeyNode** next = less ? (IntKeyNode**)right : &n->left;  // count 100000
        result = found;  // count 100000
        n = *next;  // count 100000
    }  // count 100000
    if (result && key < result->mKey)
        result = nullptr;
    return {result, &mTree};
}
