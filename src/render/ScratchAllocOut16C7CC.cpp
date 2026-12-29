// ScratchArena::Alloc for the arena of an owner, with the result in `out`. The two copies differ in which paths are
// rare. Names are guesses.
#include "render/ScratchArena.h"
#include "util/Opaque.h"

struct ScratchArenaOwner {
    ScratchArena* mArena;  // 0x00
};

void ScratchAllocOut16C7CC(ScratchArenaOwner* owner, void** out, u64 size)
    __asm__("_Z21ScratchAllocOut16C7CCP23ScratchArenaOwner16C7CCPPvm");  // 0x710016C7CC

// 0x710016C7CC
void ScratchAllocOut16C7CC(ScratchArenaOwner* owner, void** out, u64 size) {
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
    arena->SetUsedTo(base, ptr, size);  // hot
}

void ScratchAllocOut16C9B4(ScratchArenaOwner* owner, void** out, u64 size)
    __asm__("_Z21ScratchAllocOut16C9B4P23ScratchArenaOwner16C7CCPPvm");  // 0x710016C9B4

// 0x710016C9B4
void ScratchAllocOut16C9B4(ScratchArenaOwner* owner, void** out, u64 size) {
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
    arena->SetUsedTo(base, ptr, size);  // hot 100000
}
