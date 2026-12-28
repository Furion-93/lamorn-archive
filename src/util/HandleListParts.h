#pragma once
// Handles that are compared and taken over. Names are guesses.
#include "types.h"

// give a handle back: from the type's used list to its free channel, or else from its pending set
struct HandleList {
    u8 unk00[0x68];
};

// removes the first node the predicate accepts and returns it (0 if none)
void* TakeIf(HandleList* list, bool (*pred)(void* item, const u64* key),
             const u64* key) __asm__("Fn_71008EFBA8");
bool HandleEquals(void* item, const u64* key) __asm__("Fn_7100E76A6C");
