#pragma once
// A 20-byte id (five u32, 4-byte aligned) whose default/empty value is the constant at 0x71013CB294
// (other files see it as ListenerId, kSharedVal20Default, kDefaultAudioSettings). Names are guesses.
#include "types.h"

struct DefaultId20 {
    u32 w[5];
};
extern const DefaultId20 kDefaultId20 __asm__("g_71013CB294");

// kDefaultId20 again; the classes with an empty value of 4 to 20 bytes all use this one block
const void* GetDefaultBlock() __asm__("Fn_71001CFE90");  // 0x71001CFE90
