// Bump allocation from a chain of game blocks (GameBlockAlloc.cpp): the first block with enough room,
// or a new one linked behind the last. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct GameBlock {
    s32 mUsed;      // 0x00
    s32 mCapacity;  // 0x04, bytes after the header
    GameBlock* mNext;  // 0x08
};

GameBlock* AllocGameBlock(s32 wanted, s32 minData);  // 0x71004C4744

struct GameBlockArena5738DC {
    s32 mUnk00;
    s32 mBlockSize;     // 0x04
    GameBlock* mBlock;  // 0x08
};

void* ArenaAlloc5738DC(GameBlockArena5738DC* a, s32 extra, s32 size);  // 0x71005738DC

// the size asked for a new block grows by the capacity of every full block on the way (plus the size);
// the arena's own header counts as the first (its block size at +0x04)
// 0x71005738DC
[[gnu::cold]] void* ArenaAlloc5738DC(GameBlockArena5738DC* a, s32 extra, s32 size) {
    s32 wanted = extra;
    // the arena and the blocks both keep the next block at +0x08
    GameBlock* prev = (GameBlock*)a;
    for (;;) {
        wanted = Opaque(prev->mCapacity + size) + wanted;
        GameBlock* b = prev->mNext;
        if (!b) {
            b = AllocGameBlock(wanted, size);  // cold
            prev->mNext = b;  // cold
        }
        s32 used = b->mUsed;
        if (used + size <= b->mCapacity) {
            void* p = (u8*)b + 0x10 + used;
            b->mUsed = used + size;
            return p;
        }
        prev = b;
    }
}
