// Four hex digits to a 16-bit value. Names are guesses.
#include "types.h"

u32 ParseHexByte11241C(const u8* s);  // 0x710011241C

u32 ParseHexWord112474(const u8* s);  // 0x7100112474

// 0x7100112474
u32 ParseHexWord112474(const u8* s) {
    u32 hi = ParseHexByte11241C(s);
    return hi << 8 | (u8)ParseHexByte11241C(s + 2);
}
