// Two hex digits to a byte (no validation; anything below '1' counts as 0). Names are guesses.
#include "types.h"

static inline u32 HexDigit(u8 c) {
    if (c < '1')
        return 0;
    if (c <= '9')
        return c - '0';
    if (c <= 'Z')
        return c - 'A' + 10;
    return c - 'a' + 10;
}

u32 ParseHexByte(const u8* s) __asm__("_Z18ParseHexByte11241CPKh");  // 0x710011241C

// 0x710011241C
u32 ParseHexByte(const u8* s) {
    return HexDigit(s[0]) << 4 | HexDigit(s[1]);
}
