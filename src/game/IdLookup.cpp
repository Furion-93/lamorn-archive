// Lookup of an entry by id: non-negative ids index a table, ids from -10000 down are kept in a
// sorted tree (lower bound by key). Names are guesses.
#include "types.h"

struct IdTreeNode {
    IdTreeNode* left;    // 0x00
    IdTreeNode* right;   // 0x08
    u8 _10[0xC];
    s32 key;             // 0x1C
    u8 _20[4];
    void* value;         // 0x24 (unaligned)
} __attribute__((packed));

struct IdEntry {
    u8 data[0x158];
};

struct IdRegistry {
    void* Find(s32 id);  // 0x710022CBB8

    u8 _00000[0x14AD8];
    IdEntry* entries;    // 0x14AD8
    u8 _14AE0[0x155A0 - 0x14AE0];
    IdTreeNode* root;    // 0x155A0
};

// 0x710022CBB8
[[gnu::cold]] void* IdRegistry::Find(s32 id) {
    if (id >= 0)
        return &entries[(u32)id];
    if ((u32)id > 0xFFFFD8F0u)  // count 1
        return nullptr;
    IdTreeNode* best = nullptr;
    for (IdTreeNode* n = root; n;) {  // count 1
        if (n->key < id) {
            n = n->right;
        } else {
            best = n;
            n = n->left;
        }
    }
    if (best && !(id < best->key))  // count 5
        return best->value;
    return nullptr;
}
