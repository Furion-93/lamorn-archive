// Frees the nodes of a binary tree below a root (iteratively, with a fixed stack of 100) and resets
// the root. Children whose first word is -1 are inner nodes; nodes are freed only when they own
// their memory (+0x48). Names are guesses.
#include "util/Heap.h"

struct TreeBounds {
    u64 v[3];
};

extern const TreeBounds kEmptyTreeBounds __asm__("g_71013C2E70");

struct TreeNode {
    static constexpr s32 kInner = -1;

    s32 mKind;           // 0x00, -1: inner node
    u8 unk04[4];
    TreeBounds mBounds;  // 0x08
    TreeNode* mLeft;     // 0x20
    TreeNode* mRight;    // 0x28
    u8 unk30[0x18];
    u64 mOwned;          // 0x48
    u64 mUnk50;          // 0x50
};

struct TreeStack {
    s32 count;
    TreeNode* items[100];
};

void ClearTree(TreeNode* root);  // 0x710027C538

// M: block layout (the child and free blocks sit after the ret in the original) and the count register
// 0x710027C538
void ClearTree(TreeNode* root) {  // hot
    TreeStack stack;
    stack.count = 1;
    stack.items[0] = root;
#pragma nounroll
    do {
        TreeNode* n = stack.items[--stack.count];
        TreeNode* l = n->mLeft;
        TreeNode* r = n->mRight;
        if (l) {
            if (l->mKind == TreeNode::kInner)
                stack.items[stack.count++] = l;
            else
                HeapFree(l);
        }
        if (r) {
            if (r->mKind == TreeNode::kInner)
                stack.items[stack.count++] = r;
            else
                HeapFree(r);
        }
        if (n->mOwned)
            HeapFree(n);
    } while (stack.count != 0);
    root->mUnk50 = 0;
    root->mLeft = nullptr;
    root->mRight = nullptr;
    root->mBounds = kEmptyTreeBounds;
}
