// Frees a heap-allocated chain hanging off +0x10, deepest link first. Names are guesses.
#include "util/Heap.h"

struct ChainLink {
    u8 unk00[0x10];
    ChainLink* mNext;  // 0x10
};

void FreeChain(ChainLink* link) __asm__("_Z15FreeChain3C1554P15ChainLink3C1554");  // 0x71003C1554

// 0x71003C1554
void FreeChain(ChainLink* link) {  // hot
    if (ChainLink* next = link->mNext) {
        FreeChain(next);  // warm 400
        HeapFree(next);  // warm 400
        link->mNext = nullptr;  // warm 400
    }
}
