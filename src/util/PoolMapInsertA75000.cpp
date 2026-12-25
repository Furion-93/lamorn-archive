// Unique insert into a red-black tree map (s32 key -> inline callback) whose nodes come from a free
// list. Names are guesses.
#include "util/Opaque.h"
#include "util/RBTree.h"

struct CallbackDataA75000 {
    u64 a;
    u64 b;
};

struct InlineCallbackA75000 {
    void* mSelf;               // 0x00, points at itself when mFunc is set
    CallbackDataA75000 mData;  // 0x08
    u64 mFunc;                 // 0x18
};

struct KeyedCallbackA75000 {
    s32 mKey;
    InlineCallbackA75000 mCallback;  // 0x08
};

struct [[gnu::packed, gnu::aligned(8)]] PoolMapNodeA75000 {
    PoolMapNodeA75000* mNextFree;  // 0x00
    RBNode* left;                  // 0x08
    RBNode* right;                 // 0x10
    RBNode* parent;                // 0x18
    s32 color;                     // 0x20
    s32 mKey;                      // 0x24
    u32 pad28;
    InlineCallbackA75000 mCallback;  // 0x2C
};

struct PoolMapA75000 {
    u64 unk00;
    PoolMapNodeA75000* mFree;  // 0x08
    u32 unk10;
    s32 mCount;                // 0x14
    RBTreeAnchor mTree;        // 0x18
};

struct PoolMapInsertResultA75000 {
    RBNode* mNode;
    RBTreeAnchor* mTree;
    bool mInserted;
};

static inline s32 NodeKey(RBNode* n) { return ((PoolMapNodeA75000*)((u8*)n - 8))->mKey; }

static inline RBNode* NewNode(PoolMapA75000* map, RBNode* parent, s32 color, const KeyedCallbackA75000* value) {
    PoolMapNodeA75000* n = map->mFree;
    map->mFree = n->mNextFree;
    n->mNextFree = nullptr;
    n->left = nullptr;
    n->right = nullptr;
    n->parent = parent;
    n->color = color;
    InlineCallbackA75000* cb = Opaque((InlineCallbackA75000*)((u8*)n + 0x2C));
    cb->mSelf = nullptr;
    cb->mData = {};
    cb->mFunc = 0;
    ((s32*)cb)[-2] = value->mKey;
    cb->mSelf = value->mCallback.mSelf;
    cb->mData = value->mCallback.mData;
    cb->mFunc = value->mCallback.mFunc;
    if (cb->mFunc)
        cb->mSelf = cb;
    return (RBNode*)&n->left;
}

PoolMapInsertResultA75000 InsertA75000(PoolMapA75000* map, RBNode* node, const KeyedCallbackA75000* value);  // 0x7100A75000

// M: loop rotation, node init store pairing and the self-pointer block placement differ
// 0x7100A75000
PoolMapInsertResultA75000 InsertA75000(PoolMapA75000* map, RBNode* node, const KeyedCallbackA75000* value) {
    if (!node) {
        RBNode* root = NewNode(map, nullptr, kRBBlack, value);
        map->mTree.leftmost = root;
        map->mTree.rightmost = root;
        map->mTree.root = root;
        map->mCount++;
        return {root, &map->mTree, true};
    }
    RBNode* added;
    for (;;) {
        if (value->mKey < NodeKey(node)) {
            if (!node->left) {
                added = NewNode(map, node, kRBRed, value);
                node->left = added;
                if (node == map->mTree.leftmost)
                    map->mTree.leftmost = added;
                break;
            }
            node = node->left;
        } else if (NodeKey(node) < value->mKey) {
            if (!node->right) {
                added = NewNode(map, node, kRBRed, value);
                node->right = added;
                if (node == map->mTree.rightmost)
                    map->mTree.rightmost = added;
                break;
            }
            node = node->right;
        } else {
            return {node, &map->mTree, false};
        }
    }
    map->mCount++;
    RBTreeInsertFixup(&map->mTree, added);
    return {added, &map->mTree, true};
}
