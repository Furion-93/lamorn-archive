// A handle pool behind a spin lock: a handle is an index (low 17 bits) and a generation (above). Bumping
// the generation of a slot that is in the free state (0x18000) and is not the pool's reserved slot
// makes a new handle for it; otherwise the result is -1. Names are guesses.
#include "game/EntityHandle.h"
#include "util/SharedHandle.h"

struct HandlePool {
    SpinLock mLock;              // 0x00
    u16 mGeneration[0x18000];    // 0x08
    u32 mState[0x18000];         // 0x30008
    u32 mUnk90008;               // 0x90008
    u32 mReserved;               // 0x9000C
};

u32 BumpHandle(HandlePool* pool, u32 handle) __asm__("fn_710044F104");

// M: clang peels the spin loop (as in LockWeakView)
// 0x710044F104
u32 BumpHandle(HandlePool* pool, u32 handle) {
    pool->mLock.LockWarm();  // inline LockWarm
    u32 index = SlotOf(handle);
    u32 result = (u32)-1;
    if (pool->mState[index] == 0x18000 && pool->mReserved != index) {
        u32 generation = (handle >> 17) + 1;
        result = index | (generation << 17);
        pool->mGeneration[index] = generation & 0x7FFF;
    }
    pool->mLock.Unlock();
    return result;
}
