// Gives the entry of a free handle a new number without taking it from the list of free ones (world/HandlePool.h); -1
// when the handle is in use or cannot be told from one that is: the last one of the list. Names are guesses.
#include "game/EntityHandle.h"
#include "world/HandlePool.h"

u32 BumpHandle(HandlePool* pool, u32 handle) __asm__("fn_710044F104");

// M: clang peels the spin loop (as in LockWeakView)
// 0x710044F104
u32 BumpHandle(HandlePool* pool, u32 handle) {
    pool->mLock.LockWarm();  // inline LockWarm
    u32 index = SlotOf(handle);
    u32 result = (u32)-1;
    if (pool->mNext[index] == HandlePool::kNone && pool->mLastFree != index) {
        u32 generation = (handle >> 17) + 1;
        result = index | (generation << 17);
        pool->mGeneration[index] = generation & 0x7FFF;
    }
    pool->mLock.Unlock();
    return result;
}
