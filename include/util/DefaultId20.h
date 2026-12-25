#pragma once
// A 20-byte id (five u32, 4-byte aligned) whose default/empty value is the constant at 0x71013CB294
// (other files see it as ListenerId, kSharedVal20Default, kDefaultAudioSettings). Names are guesses.
#include "types.h"

struct DefaultId20 {
    u32 w[5];
};
extern const DefaultId20 kDefaultId20 __asm__("g_71013CB294");
