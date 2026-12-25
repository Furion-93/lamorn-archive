// ScratchArena::Alloc through an owner's arena pointer, result written through a pointer. Names are guesses.
#include "render/ScratchArena.h"
#include "util/Opaque.h"

struct ScratchArenaOwner16C7CC {
    ScratchArena* mArena;  // 0x00
};

void ScratchAllocOut16C7CC(ScratchArenaOwner16C7CC* owner, void** out, u64 size);  // 0x710016C7CC

// 0x710016C7CC
void ScratchAllocOut16C7CC(ScratchArenaOwner16C7CC* owner, void** out, u64 size) {
    if (size == 0) {
        *out = nullptr;  // cold
        return;
    }
    ScratchArena* arena = owner->mArena;
    u64 used = arena->mUsed;
    u8* base;
    if (size + 7 + used > arena->mBlockSize) {
        if (size + 0xF > arena->mBlockSize)  // warm 900
            arena->mBlockSize = size + 0xF;  // warm 1
        void** block = (void**)AllocScratch(arena->mBlockSize);  // warm 900
        if (!block) {  // warm 900
            *out = nullptr;  // warm 2
            return;
        }
        *block = arena->mHead;  // warm 900
        used = Opaque<u64>(8);  // warm 900
        arena->mHead = block;  // warm 900
        base = (u8*)block;  // warm 900
    } else {
        base = (u8*)arena->mHead;
    }
    u8* ptr = (u8*)(((uintptr_t)base + used + 7) & ~(uintptr_t)7);
    *out = ptr;
    arena->mUsed = size - (uintptr_t)base + (uintptr_t)ptr;  // hot
}

void ScratchAllocOut16C9B4(ScratchArenaOwner16C7CC* owner, void** out, u64 size);  // 0x710016C9B4

// 0x710016C9B4
void ScratchAllocOut16C9B4(ScratchArenaOwner16C7CC* owner, void** out, u64 size) {
    if (size == 0) {
        *out = nullptr;  // warm 500
        return;  // warm 500
    }
    ScratchArena* arena = owner->mArena;
    u64 used = arena->mUsed;
    u8* base;
    if (size + 7 + used > arena->mBlockSize) {
        if (size + 0xF > arena->mBlockSize)  // cold
            arena->mBlockSize = size + 0xF;  // cold
        void** block = (void**)AllocScratch(arena->mBlockSize);  // cold
        if (!block) {  // cold
            *out = nullptr;  // cold
            return;
        }
        *block = arena->mHead;  // cold
        used = Opaque<u64>(8);  // cold
        arena->mHead = block;  // cold
        base = (u8*)block;  // cold
    } else {
        base = (u8*)arena->mHead;
    }
    u8* ptr = (u8*)(((uintptr_t)base + used + 7) & ~(uintptr_t)7);
    *out = ptr;
    arena->mUsed = size - (uintptr_t)base + (uintptr_t)ptr;  // hot 100000
}
