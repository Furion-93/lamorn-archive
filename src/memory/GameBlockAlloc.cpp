// A block from game memory with a 16-byte header {used, capacity, next}: at least `wanted` bytes
// (clamped to 256..64K) and room for `minData` bytes, rounded up to 64. Names are guesses.
#include "types.h"

// AllocGameMemory (memory/SmallAllocator.h) with the size passed sign-extended, as this caller does
void* AllocGameMemoryWide(s64 size, u32 flags, s32 unk, s32* outSize) __asm__("_Z15AllocGameMemoryijiPi");

struct GameBlock {
    s32 mUsed;      // 0x00
    s32 mCapacity;  // 0x04, bytes after the header
    GameBlock* mNext;  // 0x08
};

GameBlock* AllocGameBlock(s32 wanted, s32 minData);  // 0x71004C4744

// Status M: clang knows the size is positive (signed compare, 31-bit mask, no sxtw); the original
// does not.
// 0x71004C4744
GameBlock* AllocGameBlock(s32 wanted, s32 minData) {
    s32 size = wanted > 0x100 ? wanted : 0x100;
    size = (u32)size <= 0x10000 ? size : 0x10000;
    s32 need = minData + 0x10;
    size = need > size ? need : size;
    size = (size + 0x3F) & ~0x3F;
    GameBlock* b = (GameBlock*)AllocGameMemoryWide(size, 1, 10, nullptr);
    b->mNext = nullptr;
    b->mUsed = 0;
    b->mCapacity = size - 0x10;
    return b;
}
