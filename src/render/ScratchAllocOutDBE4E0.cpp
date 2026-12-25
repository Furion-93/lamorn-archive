// ScratchArena::Alloc with the result written through a pointer. Names are guesses.
#include "render/ScratchArena.h"

void ScratchAllocOutDBE4E0(ScratchArena* arena, void** out, u64 size);  // 0x7100DBE4E0

// Status M: clang forwards the new block to the pointer computation and folds 8 + 7; the original
// reloads mHead after the join.
// 0x7100DBE4E0
void ScratchAllocOutDBE4E0(ScratchArena* arena, void** out, u64 size) {
    if (size == 0) {
        *out = nullptr;  // cold
        return;
    }
    u64 used = arena->mUsed;
    if (size + 7 + used > arena->mBlockSize) {
        if (size + 0xF > arena->mBlockSize)
            arena->mBlockSize = size + 0xF;
        void** block = (void**)AllocScratch(arena->mBlockSize);
        if (!block) {
            *out = nullptr;  // cold
            return;
        }
        *block = arena->mHead;
        arena->mHead = block;
        used = 8;
    }
    u8* base = (u8*)arena->mHead;
    u8* ptr = (u8*)(((uintptr_t)base + used + 7) & ~(uintptr_t)7);
    *out = ptr;
    arena->mUsed = size - (uintptr_t)base + (uintptr_t)ptr;  // hot
}
