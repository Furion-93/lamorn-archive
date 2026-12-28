// Unique insert into a red-black tree map (s32 key -> inline callback) whose nodes come from a free
// list. Names are guesses.
#include "util/Opaque.h"
#include "util/RBTree.h"

struct CallbackData {
    u64 a;
    u64 b;
};

struct InlineCallback {
    void* mSelf;         // 0x00, points at itself when mFunc is set
    CallbackData mData;  // 0x08
    u64 mFunc;           // 0x18
};

struct KeyedCallback {
    s32 mKey;
    InlineCallback mCallback;  // 0x08
};

struct [[gnu::packed, gnu::aligned(8)]] PoolMapNode {
    PoolMapNode* mNextFree;  // 0x00
    RBNode* left;                  // 0x08
    RBNode* right;                 // 0x10
    RBNode* parent;                // 0x18
    s32 color;                     // 0x20
    s32 mKey;                      // 0x24
    u32 pad28;
    InlineCallback mCallback;  // 0x2C
};

struct PoolMap {
    u64 unk00;
    PoolMapNode* mFree;  // 0x08
    u32 unk10;
    s32 mCount;          // 0x14
    RBTreeAnchor mTree;  // 0x18
};

struct PoolMapInsertResult {
    RBNode* mNode;
    RBTreeAnchor* mTree;
    bool mInserted;
};

static inline s32 NodeKey(RBNode* n) { return ((PoolMapNode*)((u8*)n - 8))->mKey; }

static inline RBNode* NewNode(PoolMap* map, RBNode* parent, s32 color, const KeyedCallback* value) {
    PoolMapNode* n = map->mFree;
    map->mFree = n->mNextFree;
    n->mNextFree = nullptr;
    n->left = nullptr;
    n->right = nullptr;
    n->parent = parent;
    n->color = color;
    InlineCallback* cb = Opaque((InlineCallback*)((u8*)n + 0x2C));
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

PoolMapInsertResult Insert(PoolMap* map, RBNode* node, const KeyedCallback* value)
    __asm__("_Z12InsertA75000P13PoolMapA75000P6RBNodePK19KeyedCallbackA75000");  // 0x7100A75000

// M: loop rotation, node init store pairing and the self-pointer block placement differ
// 0x7100A75000
PoolMapInsertResult Insert(PoolMap* map, RBNode* node, const KeyedCallback* value) {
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
