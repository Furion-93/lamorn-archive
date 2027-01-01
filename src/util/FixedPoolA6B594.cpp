// Constructor of a pool for 96 nodes, with its memory behind it (util/TreePool.h). Names are guesses.
#include "util/TreePool.h"

typedef TreePoolWithRoom<0x58, 96> Pool96;

void InitPool(Pool96* pool) __asm__("_Z15InitFixedPool58P11FixedPool58");  // 0x7100A6B594

// 0x7100A6B594
void InitPool(Pool96* pool) {
#pragma clang loop unroll(full)
    for (s32 i = 0; i < 95; i++)
        pool->mSlots[i].mNextFree = &pool->mSlots[i + 1];
    pool->UseSlots();
    pool->mSlots[95].mNextFree = nullptr;
    pool->mMap.Clear();
}
