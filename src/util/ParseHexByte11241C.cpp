// Two hex digits to a byte (no validation; anything below '1' counts as 0). Names are guesses.
#include "types.h"

static inline u32 HexDigit11241C(u8 c) {
    if (c < '1')
        return 0;
    if (c <= '9')
        return c - '0';
    if (c <= 'Z')
        return c - 'A' + 10;
    return c - 'a' + 10;
}

u32 ParseHexByte11241C(const u8* s);  // 0x710011241C

// 0x710011241C
u32 ParseHexByte11241C(const u8* s) {
    return HexDigit11241C(s[0]) << 4 | HexDigit11241C(s[1]);
}
