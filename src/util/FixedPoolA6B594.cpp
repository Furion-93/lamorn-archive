// Fixed pool of 96 nodes of 0x58 bytes linked into a free list (constructor). Names are guesses.
#include "types.h"

struct FixedPoolNode58 {
    FixedPoolNode58* next;  // 0x00
    u8 _08[0x50];
};

struct FixedPool58 {
    FixedPoolNode58* head;  // 0x00
    FixedPoolNode58* first;  // 0x08
    u32 unk10;
    struct {
        u32 lo;
        u32 hi;
    } unk14[3];
    u32 unk2C;
    FixedPoolNode58 nodes[96];  // 0x30
};
OFFSET_ASSERT(FixedPool58, nodes, 0x30);

void InitFixedPool58(FixedPool58* pool);  // 0x7100A6B594

// 0x7100A6B594
void InitFixedPool58(FixedPool58* pool) {
    pool->nodes[95].next = nullptr;
#pragma clang loop unroll(full)
    for (s32 i = 0; i < 95; i++)
        pool->nodes[i].next = &pool->nodes[i + 1];
    pool->unk14[0] = {};
    pool->unk14[1] = {};
    pool->unk14[2] = {};
    pool->unk2C = 0;
    pool->head = pool->nodes;
    pool->first = pool->nodes;
}
