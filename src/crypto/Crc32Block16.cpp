// CRC-32 (table driven, init and final xor 0xFFFFFFFF) over exactly 16 bytes. Names are guesses.
#include "types.h"
#include "util/Crc32.h"

extern const u32 kCrc32Table[256];  // 0x71013C416C

u32 Crc32Block16(const u8* data);  // 0x710052F2FC

// 0x710052F2FC
u32 Crc32Block16(const u8* data) {
    u32 crc = kCrc32Start;
    for (int i = 0; i < 16; i++)
        crc = kCrc32Table[(data[i] ^ crc) & 0xFF] ^ (crc >> 8);
    return crc;
}

u32 Crc32UpdateString(const char* str, u32 crc);  // 0x7100017BD4

// 0x7100017BD4: continues a CRC-32 over a zero-terminated string (no init or final xor)
u32 Crc32UpdateString(const char* str, u32 crc) {
    for (; *str; str++)
        crc = kCrc32Table[((u8)*str ^ crc) & 0xFF] ^ (crc >> 8);
    return crc;
}

u32 Crc32Update(const u8* data, u32 size, u32 crc) __asm__("_Z17Crc32Update8CCA6CPKhjj");  // 0x71008CCA6C

// 0x71008CCA6C: continues a CRC-32 over size bytes (no init or final xor)
u32 Crc32Update(const u8* data, u32 size, u32 crc) {
#pragma nounroll
    for (; size; size--)
        crc = kCrc32Table[(u8)(*data++ ^ crc)] ^ (crc >> 8);
    return crc;
}
