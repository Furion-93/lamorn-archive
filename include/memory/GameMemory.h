#pragma once
// The game memory allocator. Names are guesses.
#include "types.h"

// The size is passed on as the 64-bit number it was computed as.
void* AllocGameMemory(u64 size, u32 flags, s32 pool, s32* outSize) __asm__("_Z15AllocGameMemoryijiPi");  // 0x71000FB750
// the same for a size that is computed as a 32-bit number
void* AllocGameMemory32(s32 size, u32 flags, s32 pool, s32* outSize) __asm__("_Z15AllocGameMemoryijiPi");
static constexpr u32 kZeroed = 1;  // as `flags`: the memory is cleared

// room for a T that is constructed by hand, already cleared; what the numbers of the pools stand for is not known
template <typename T>
[[gnu::always_inline]] inline T* AllocGameFor(s32 pool) {
    return (T*)AllocGameMemory(sizeof(T), kZeroed, pool, nullptr);
}

// src/auto thunks call it by its placeholder name
void FreeGameMemory(void* ptr) __asm__("Fn_71000FBF14");  // 0x71000FBF14
