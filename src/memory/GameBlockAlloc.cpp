// A block from game memory with a 16-byte header {used, capacity, next}: at least `wanted` bytes
// (clamped to 256..64K) and room for `minData` bytes, rounded up to 64. Names are guesses.
#include "math/MinMax.h"
#include "memory/GameBlock.h"
#include "memory/GameMemory.h"

// Status M: clang knows the size is positive (signed compare, 31-bit mask, no sxtw); the original
// does not.
// 0x71004C4744
GameBlock* AllocGameBlock(s32 wanted, s32 minData) {
    s32 size = LargerOf(wanted, 0x100);
    size = (u32)size <= 0x10000 ? size : 0x10000;
    s32 need = minData + 0x10;
    size = LargerOf(need, size);
    size = (s32)(((u32)size + 0x3F) & ~0x3Fu);
    GameBlock* b = (GameBlock*)AllocGameMemory(size, kZeroed, 10, nullptr);
    b->mNext = nullptr;
    b->mUsed = 0;
    b->mCapacity = size - 0x10;
    return b;
}
