// Looks up a node by its u32 key in a map (util/RBTree.h). The same for the map of a pool: 0x7100555CB0 in
// src/unk/SmallW2r13.cpp. Names are guesses.
#include "util/RBTree.h"

RBTreeIter Find(RBTreeMap* map, u32 key) __asm__("_Z10FindAB4378P10TreeAB4378j");  // 0x7100AB4378

// 0x7100AB4378
[[gnu::cold]] RBTreeIter Find(RBTreeMap* map, u32 key) {
    RBNode* node = map->mTree.root;
    RBNode* found = nullptr;
    if (!node)
        __asm__ volatile("");  // hot
    else {  // warm 10
        // FirstNotLess, written out: the weights of the lines count here
#pragma nounroll
        do {
            u32 k = KeyOf<u32>(node);
            RBNode** next = Opaque(&node->right);
            if (!(k < key)) {
                found = node;
                next = &node->left;
            }
            node = *next;
        } while (node);
        if (found)
            found = key < KeyOf<u32>(found) ? nullptr : found;
    }
    return {found, &map->mTree};
}
