// CRC-32 of a GUID given as text ("xxxxxxxx-xxxx-xxxx-xxxx-xxxxxxxxxxxx"): the 16 bytes in memory order
// (the first three groups little-endian), no final inversion. Names are guesses.
#include "types.h"
#include "util/Crc32.h"

extern const u32 kCrc32Table[256] __asm__("kCrc32Table3C3D14");  // 0x71013C3D14

u32 HashGuidString(const char* s);  // 0x7100DA52C0

static inline u32 HexLetter(u8 c) {
    if ((u32)(c - 'A') < 6)
        return c - 'A' + 10;
    if ((u32)(c - 'a') < 6)
        return c - 'a' + 10;
    return 0;
}

// 0x7100DA52C0
u32 HashGuidString(const char* s) {
    static const u8 kOffsets[16] = {6, 4, 2, 0, 11, 9, 16, 14, 19, 21, 24, 26, 28, 30, 32, 34};
    u32 crc = kCrc32Start;
#pragma clang loop unroll(full)
    for (s32 i = 0; i < 16; i++) {
        const char* p = s + kOffsets[i];
        u32 hi = (u8)p[0] - '0';
        if (hi >= 10)
            hi = HexLetter(p[0]);  // cold
        u32 lo = (u8)p[1] - '0';
        if (lo >= 10)
            lo = HexLetter(p[1]);  // cold
        u8 b = (u8)(hi << 4 | lo);
        crc = kCrc32Table[(crc ^ b) & 0xFF] ^ (crc >> 8);
    }
    return crc;
}
