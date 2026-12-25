// Frees a binary tree whose nodes hold a packed pointer to a refcounted block at +0x24. Names are guesses.
#include "util/Heap.h"

struct RefBlock {
    char unk00[8];
    int refCount;  // 0x08, atomic
};

struct RefTreeNode {
    RefTreeNode* left;   // 0x00
    RefTreeNode* right;  // 0x08
    char unk10[0x14];
    RefBlock* ref __attribute__((packed));  // 0x24
};

void FreeRefTree(void* unused, RefTreeNode* node);  // 0x71002A9728

// 0x71002A9728
void FreeRefTree(void* unused, RefTreeNode* node) {
    if (node->left)
        FreeRefTree(unused, node->left);
    if (node->right)
        FreeRefTree(unused, node->right);
    RefBlock* ref = node->ref;
    if (ref) {
        if (__atomic_fetch_sub(&ref->refCount, 1, __ATOMIC_ACQ_REL) == 1 && node->ref)  // count 400
            HeapFree(node->ref);  // count 400
    }
    HeapFree(node);
}
