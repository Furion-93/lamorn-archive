#pragma once
// memcpy and memset by names of their own, so that the compiler keeps the calls instead of writing the copy out.
#include "types.h"

void CopyMemory(void* dst, const void* src, size_t size);  // 0x7100022260, the engine's own copy

void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");
void FillBytes(void* dst, int value, size_t size) __asm__("memset");
