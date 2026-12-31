#pragma once
// A map (util/RBTree.h) whose nodes come from a block of memory of fixed size instead of the heap. The memory is cut
// into slots; a slot is a link and then the node. The free slots are a list. Most pools have their memory right behind
// them (TreePoolWithRoom). Names are guesses.
#include "util/RBTree.h"

struct PoolSlot {
    PoolSlot* mNextFree;  // null while the slot is in use

    [[gnu::always_inline, gnu::nodebug]] static PoolSlot* Of(void* node) { return (PoolSlot*)node - 1; }
    [[gnu::always_inline, gnu::nodebug]] RBNode* Node() { return (RBNode*)(this + 1); }
};

struct AnyTreePool {
    // a free slot's node; there has to be one
    [[gnu::always_inline, gnu::nodebug]] RBNode* Take() {
        PoolSlot* slot = mFree;
        mFree = slot->mNextFree;
        slot->mNextFree = nullptr;
        return slot->Node();
    }

    u8* mMemory;      // 0x00
    PoolSlot* mFree;  // 0x08
    RBTreeMap mMap;   // 0x10
};
static_assert(sizeof(AnyTreePool) == 0x30);

// `Size`: of the memory, in bytes
template <u32 Size>
struct TreePool : AnyTreePool {
    // a node comes back; one that is not from here is left alone
    [[gnu::always_inline, gnu::nodebug]] void GiveBack(void* node) {
        if (mMemory <= (u8*)node && (u8*)node < mMemory + Size) {
            PoolSlot* slot = PoolSlot::Of(node);
            slot->mNextFree = mFree;
            mFree = slot;
        }
    }
};

template <u32 SlotSize, u32 NumSlots>
struct TreePoolWithRoom : TreePool<SlotSize * NumSlots> {
    struct Slot : PoolSlot {
        u8 mNode[SlotSize - sizeof(PoolSlot)];
    };

    // every slot is free
    [[gnu::always_inline, gnu::nodebug]] void LinkSlots() {
        for (u32 i = 0; i < NumSlots - 1; i++)
            mSlots[i].mNextFree = &mSlots[i + 1];
        mSlots[NumSlots - 1].mNextFree = nullptr;
    }
    [[gnu::always_inline, gnu::nodebug]] void UseSlots() {
        this->mMemory = (u8*)mSlots;
        this->mFree = mSlots;
    }

    Slot mSlots[NumSlots];  // 0x30
};

// Give a node and everything below it back. One function for each size:
void FreeTree(TreePool<0x70>* pool, RBNode* node)
    __asm__("_ZN14TreePool7E194C8FreeTreeEP14TreeNode7E194C");  // 0x71007E194C
void FreeTree(TreePool<0x1C0>* pool, RBNode* node)
    __asm__("_ZN14TreePool6C7D988FreeTreeEP14TreeNode7E194C");  // 0x71006C7D98
void FreeTree(TreePool<0x1E0>* pool, RBNode* node)
    __asm__("_ZN14NodePoolB3B26C8FreeTreeEP14TreeNodeB3B26C");  // 0x7100B3B26C
void FreeTree(TreePool<0x280>* pool, RBNode* node)
    __asm__("_ZN15NodePool135739C8FreeTreeEP14TreeNodeB3B26C");  // 0x710135739C
void FreeTree(TreePool<0xA00>* pool, RBNode* node)
    __asm__("_Z9GetE72604P9ObjE72604Ph");  // 0x7100E72604, the nodes hold a map themselves
void FreeTree(TreePool<0x1000>* pool, RBNode* node)
    __asm__("_Z18PoolTreeFree5C846CP14NodePool5C846CP14PoolNode5C846C");  // 0x71005C846C
void FreeTree(TreePool<0x12C0>* pool, RBNode* node)
    __asm__("_ZN10Pool4CC3388FreeTreeEP10Node4CC338");  // 0x71004CC338
void FreeTree(TreePool<0x2100>* pool, RBNode* node)
    __asm__("_Z18PoolTreeFree54C0D8P14NodePool54C0D8P14PoolNode54C0D8");  // 0x710054C0D8
void FreeTree(TreePool<0xA000>* pool, RBNode* node)
    __asm__("_ZN14NodePool4341E48FreeTreeEP14TreeNode4341E4");  // 0x71004341E4
void FreeTree(TreePool<0xE000>* pool, RBNode* node) __asm__("_Z10InitE725A0P9ObjE725A0Ph");  // 0x7100E725A0
void FreeTree(TreePool<0x5EE00>* pool, RBNode* node) __asm__("_ZN8NodePool8FreeTreeEP12PoolTreeNode");  // 0x7100017A9C

// what most of them do
template <u32 Size>
[[gnu::always_inline, gnu::nodebug]] inline void FreeTreeInline(TreePool<Size>* pool, RBNode* node) {
    if (node->left)
        FreeTree(pool, node->left);
    if (node->right)
        FreeTree(pool, node->right);
    pool->GiveBack(node);
}
