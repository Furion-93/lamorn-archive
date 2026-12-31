#pragma once
// The array allocation with the tag "NA(0)", as many element types of the game call it. Names are guesses.
#include "types.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void* AllocArrayTagged(u64 size, void* tag, void* arena) __asm__("_ZnamPKcPv");
