// Puts all entries of a pool into its free list. Names are guesses.
#include "types.h"

struct Pool {
    static constexpr s32 kNumNodes = 32;

    struct Node {
        Node* mNext;  // 0x00
        u8 _08[0x20];
    };

    Node* mNodes;      // 0x00
    Node* mFirstFree;  // 0x08
};
SIZE_ASSERT(Pool::Node, 0x28);

void LinkFreeNodes(Pool* self) __asm__("Fn_710081F728");

// 0x710081F728
void LinkFreeNodes(Pool* self) {
    Pool::Node* node = self->mNodes;
    #pragma clang loop unroll(full)
    for (s32 i = 0; i < Pool::kNumNodes - 1; i++)
        node[i].mNext = &self->mNodes[i + 1];
    node[Pool::kNumNodes - 1].mNext = nullptr;
    self->mFirstFree = self->mNodes;
}
