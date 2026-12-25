// Frees a heap-allocated chain hanging off +0x10, deepest link first. Names are guesses.
#include "util/Heap.h"

struct ChainLink3C1554 {
    u8 unk00[0x10];
    ChainLink3C1554* mNext;  // 0x10
};

void FreeChain3C1554(ChainLink3C1554* link);  // 0x71003C1554

// 0x71003C1554
void FreeChain3C1554(ChainLink3C1554* link) {  // hot
    if (ChainLink3C1554* next = link->mNext) {
        FreeChain3C1554(next);  // warm 400
        HeapFree(next);  // warm 400
        link->mNext = nullptr;  // warm 400
    }
}
