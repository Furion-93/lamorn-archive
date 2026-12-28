// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct Key1357714 {
    s32 k;
};

struct Node1357714 {
    Node1357714* left;
    Node1357714* right;
    Node1357714* parent;
    s32 color;
    Key1357714 v;
};

struct Item1357714 {
    Item1357714* next;
    Node1357714 node;
};

struct Anchor1357714 {
    Node1357714* leftmost;
    Node1357714* rightmost;
    Node1357714* root;
};

struct Tree1357714 {
    u64 mUnk00;           // 0x00
    Item1357714* free;    // 0x08
    u32 mUnk10;           // 0x10
    s32 count;            // 0x14
    Anchor1357714 tree;   // 0x18
};

struct Inserted1357714 {
    Node1357714* node;
    Anchor1357714* tree;
    bool isNew;
};

void RBTreeInsertFixup(Anchor1357714* tree, Node1357714* node)
    __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

Inserted1357714 Insert1357714(Tree1357714* self, Node1357714* at, const Key1357714& v)
    __asm__("_Z11Init1357714P10Obj1357714mPh");

// 0x7101357714
[[gnu::cold]] Inserted1357714 Insert1357714(Tree1357714* self, Node1357714* at, const Key1357714& v) {  // hot 100000
    auto make = [&](Node1357714* parent, s32 color) -> Node1357714* {  // count 1
        Item1357714* item = self->free;  // count 1
        self->free = item->next;  // count 1
        item->next = nullptr;  // count 1
        item->node.left = nullptr;  // count 1
        item->node.right = nullptr;  // count 1
        item->node.parent = parent;  // count 1
        item->node.color = color;  // count 1
        item->node.v = v;  // count 1
        return &item->node;  // count 10000
    };  // count 5
    Node1357714* parentNode;  // count 1
    Node1357714* node;  // count 1
    Anchor1357714* tree;  // count 1
    bool isNew;
    if (!at) {  // count 10000
        node = make(nullptr, 0);  // count 2
        tree = &self->tree;  // count 2
        tree->root = node;  // count 2
        tree->rightmost = node;  // count 2
        tree->leftmost = node;  // count 2
        ++self->count;  // count 2
        isNew = true;  // count 2
    } else {  // count 20
        s32 k = v.k;  // count 5
        tree = &self->tree;  // count 5
        for (;;) {  // count 5
            parentNode = at;  // count 100000
            if (k < parentNode->v.k) {  // count 2
                at = parentNode->left;  // count 1000
                if (at)  // count 500
                    continue;  // cold
                node = make(parentNode, 1);  // count 500
                parentNode->left = node;  // count 500
                if (parentNode == self->tree.leftmost)  // count 500
                    self->tree.leftmost = node;
            } else if (parentNode->v.k < k) {  // count 1
                at = parentNode->right;  // count 1000
                if (at)  // count 500
                    continue;  // count 1
                node = make(parentNode, 1);  // count 20
                parentNode->right = node;  // count 20
                if (parentNode == self->tree.rightmost)  // count 10000
                    self->tree.rightmost = node;  // count 5
            } else {  // count 100
                node = parentNode;  // count 100
                isNew = false;  // count 100
                break;  // count 2
            }
            ++self->count;  // count 1000
            RBTreeInsertFixup(tree, node);  // count 1000
            isNew = true;  // count 1000
            break;  // count 1
        }
    }
    return {node, tree, isNew};  // count 2
}
