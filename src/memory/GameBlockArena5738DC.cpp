// Bump allocation from a chain of game blocks (GameBlockAlloc.cpp): the first block with enough room,
// or a new one linked behind the last. Names are guesses.
#include "memory/GameBlock.h"
#include "util/Opaque.h"

struct GameBlockArena {
    s32 mUnk00;
    s32 mBlockSize;     // 0x04
    GameBlock* mBlock;  // 0x08
};

void* ArenaAlloc(GameBlockArena* a, s32 extra, s32 size)
    __asm__("_Z16ArenaAlloc5738DCP20GameBlockArena5738DCii");  // 0x71005738DC

// the size asked for a new block grows by the capacity of every full block on the way (plus the size);
// the arena's own header counts as the first (its block size at +0x04)
// 0x71005738DC
[[gnu::cold]] void* ArenaAlloc(GameBlockArena* a, s32 extra, s32 size) {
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
