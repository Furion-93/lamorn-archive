// Erase from a list of nodes that each hold up to n 16-byte items: shifts the rest of the node down;
// a node that runs empty is unlinked and freed. Returns the position after
// the erased item. Names are guesses.
#include "util/Heap.h"

struct ItemB19C18 {
    u64 a, b;
};

struct NodeB19C18 {
    NodeB19C18* mPrev;     // 0x00
    NodeB19C18* mNext;     // 0x08
    u64 mCount;            // 0x10
    ItemB19C18 mItems[1];  // 0x18
};

struct ListB19C18 {
    NodeB19C18* mHead;  // 0x00
    u8 unk08[0x20];
    s32 mSize;          // 0x28
};

struct PosB19C18 {
    NodeB19C18* mNode;
    u64 mIndex;
};

// 0x7100B19C18
[[gnu::cold]] PosB19C18 EraseB19C18(ListB19C18* list, NodeB19C18* node, u64 index) {
    list->mSize--;
    for (u64 i = index; i < node->mCount - 1; i++)
        node->mItems[i] = node->mItems[i + 1];
    u64 count = node->mCount - 1;
    node->mCount = count;
    if (count != 0) {
        if (count != index)
            return {node, index};
        return {node->mNext, 0};
    }
    NodeB19C18* next = node->mNext;
    if (list->mHead == node)
        list->mHead = next;
    node->mPrev->mNext = node->mNext;
    node->mNext->mPrev = node->mPrev;
    HeapFree(node);
    return {next, 0};
}
