// Four hex digits to a 16-bit value. Names are guesses.
#include "types.h"

u32 ParseHexByte(const u8* s) __asm__("_Z18ParseHexByte11241CPKh");  // 0x710011241C

u32 ParseHexWord(const u8* s) __asm__("_Z18ParseHexWord112474PKh");  // 0x7100112474

// 0x7100112474
u32 ParseHexWord(const u8* s) {
    u32 hi = ParseHexByte(s);
    return hi << 8 | (u8)ParseHexByte(s + 2);
}
