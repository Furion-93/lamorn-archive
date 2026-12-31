// Puts a callback under an s32 key into a map over a pool (util/TreePool.h). A key that is there already keeps its
// callback. Names are guesses.
#include "util/BoundCallback.h"
#include "util/Opaque.h"
#include "util/TreePool.h"

struct KeyedCallback {
    s32 mKey;
    BoundCallback mCallback;  // 0x08
};

// a node: the key at 0x1C, the callback at 0x24
static constexpr u32 kCallbackInNode = 0x24;

struct InsertResult {
    RBTreeIter mPlace;
    bool mInserted;
};

static inline RBNode* NewNode(AnyTreePool* pool, RBNode* parent, s32 color, const KeyedCallback* value) {
    RBNode* n = pool->Take();
    n->left = nullptr;
    n->right = nullptr;
    n->parent = parent;
    n->color = color;
    BoundCallback* cb = Opaque((BoundCallback*)((u8*)n + kCallbackInNode));
    ((s32*)cb)[-2] = value->mKey;
    cb->CopyFrom(value->mCallback);
    if (cb->mPlain)
        cb->mSelf = cb;
    return n;
}

InsertResult Insert(AnyTreePool* pool, RBNode* node, const KeyedCallback* value)
    __asm__("_Z12InsertA75000P13PoolMapA75000P6RBNodePK19KeyedCallbackA75000");  // 0x7100A75000

// M: loop rotation, node init store pairing and the self-pointer block placement differ
// 0x7100A75000
InsertResult Insert(AnyTreePool* pool, RBNode* node, const KeyedCallback* value) {
    if (!node) {
        RBNode* root = NewNode(pool, nullptr, kRBBlack, value);
        pool->mMap.mTree.leftmost = root;
        pool->mMap.mTree.rightmost = root;
        pool->mMap.mTree.root = root;
        pool->mMap.mCount++;
        return {{root, &pool->mMap.mTree}, true};
    }
    RBNode* added;
    for (;;) {
        if (value->mKey < KeyOf<s32>(node)) {
            if (!node->left) {
                added = NewNode(pool, node, kRBRed, value);
                node->left = added;
                if (node == pool->mMap.mTree.leftmost)
                    pool->mMap.mTree.leftmost = added;
                break;
            }
            node = node->left;
        } else if (KeyOf<s32>(node) < value->mKey) {
            if (!node->right) {
                added = NewNode(pool, node, kRBRed, value);
                node->right = added;
                if (node == pool->mMap.mTree.rightmost)
                    pool->mMap.mTree.rightmost = added;
                break;
            }
            node = node->right;
        } else {
            return {{node, &pool->mMap.mTree}, false};
        }
    }
    pool->mMap.mCount++;
    RBTreeInsertFixup(&pool->mMap.mTree, added);
    return {{added, &pool->mMap.mTree}, true};
}
