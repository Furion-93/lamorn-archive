#pragma once
// The game memory allocator. Names are guesses.
#include "types.h"

// The size is passed on as the 64-bit number it was computed as; memory/Alloc.h and others have the 32-bit form.
void* AllocGameMemory(u64 size, u32 flags, s32 pool, s32* outSize) __asm__("_Z15AllocGameMemoryijiPi");  // 0x71000FB750
// src/auto thunks call it by its placeholder name
void FreeGameMemory(void* ptr) __asm__("Fn_71000FBF14");  // 0x71000FBF14
