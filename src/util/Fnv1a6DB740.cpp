// 32-bit FNV-1a over a byte buffer, continuing from a given hash. Names are guesses.
// build-flags: -falign-loops=16
#include "types.h"

u32 Fnv1a6DB740(const u8* data, s32 size, u32 hash);  // 0x71006DB740

// 0x71006DB740
u32 Fnv1a6DB740(const u8* data, s32 size, u32 hash) {
    for (s32 i = 0; i < size; i++)
        hash = (hash ^ *data++) * 0x01000193;
    return hash;
}
