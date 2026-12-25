// Three fixed-size block pools (0x58 bytes each at 0x710182C868): a block that lies in one of them
// goes back onto its free list, anything else to the owning heap. Names are guesses.
#include "util/Heap.h"

namespace nn::os {
struct MutexType;
void LockMutex(MutexType* mutex);
void UnlockMutex(MutexType* mutex);
}  // namespace nn::os

struct FixedBlockPool {
    u8 unk00[0x10];
    void* mFree;   // 0x10, singly linked through the first word of each block
    u8* mBase;     // 0x18
    u64 mSize;     // 0x20
    u8 unk28[0x10];
    u8 mMutex[0x20];  // 0x38, nn::os::MutexType

    nn::os::MutexType* Mutex() { return (nn::os::MutexType*)mMutex; }
};
static_assert(sizeof(FixedBlockPool) == 0x58);

extern FixedBlockPool gFixedBlockPools[3];  // 0x710182C868

void FreeFixedBlock(void* block);                 // 0x71001C1210
void FreeFixedBlockUnused(void* unused, void* block);  // 0x71001C1200

// 0x71001C1210
void FreeFixedBlock(void* block) {
    for (FixedBlockPool& pool : gFixedBlockPools) {
        if (pool.mBase <= block && block < pool.mBase + pool.mSize) {
            nn::os::MutexType* mutex = pool.Mutex();
            nn::os::LockMutex(mutex);
            *(void**)block = pool.mFree;
            pool.mFree = block;
            nn::os::UnlockMutex(mutex);
            return;
        }
    }
    HeapFree(block);
}

// 0x71001C1200
void FreeFixedBlockUnused(void* unused, void* block) {
    [[clang::noinline]] FreeFixedBlock(block);
}
