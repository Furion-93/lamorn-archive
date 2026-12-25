#pragma once
// The first four characters of a name as a big-endian FourCC, padded with spaces (names shorter than
// four characters are rare: cold). Used by fn_71002D3DE0 (src/util/BuildKeySet2D3DE0.cpp).
#include "types.h"

[[gnu::always_inline]] inline u32 NameFourCC(const u8* data, u64 size) {
    u8 c0 = ' ', c1 = ' ', c2 = ' ', c3 = ' ';
    if (size != 0) {
        c0 = data[0];
        if (size != 1) {
            c1 = data[1];
            if (size >= 3) {
                c2 = data[2];
                if (size != 3)
                    c3 = data[3];
            }
        }
    }
    return __builtin_bswap32(c0 | c1 << 8 | c2 << 16 | (u32)c3 << 24);
}
