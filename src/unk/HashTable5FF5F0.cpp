// Lookup of a name hash in a static table of 0x18-byte records (hash, 16 bytes, value). The original
// compiled the search into a switch on the hash. Names are guesses.
#include "types.h"

struct HashRecord {
    u32 mHash;      // 0x00
    u8 mUnk04[0x14 - 0x04];
    s32 mValue;     // 0x14
};

extern HashRecord gHashRecords5FF5F0[40];  // 0x71013CFE94

s32 LookupHashRecord(const u32* hash);  // 0x71005FF5F0

// 0x71005FF5F0
s32 LookupHashRecord(const u32* hash) {
    const HashRecord* r;
    switch (*hash) {
    case 0xE31AE0EC: r = &gHashRecords5FF5F0[0]; break;
    case 0x9D899E7A: r = &gHashRecords5FF5F0[1]; break;
    case 0x4695D7F9: r = &gHashRecords5FF5F0[2]; break;
    case 0x63894A71: r = &gHashRecords5FF5F0[3]; break;
    case 0x5AFE07DD: r = &gHashRecords5FF5F0[4]; break;
    case 0x3991820B: r = &gHashRecords5FF5F0[5]; break;
    case 0xAEE18CFE: r = &gHashRecords5FF5F0[6]; break;
    case 0x894788C6: r = &gHashRecords5FF5F0[7]; break;
    case 0xFD1D18FC: r = &gHashRecords5FF5F0[8]; break;
    case 0x85874BC3: r = &gHashRecords5FF5F0[9]; break;
    case 0xBA387781: r = &gHashRecords5FF5F0[10]; break;
    case 0xD9FAA7B2: r = &gHashRecords5FF5F0[11]; break;
    case 0xD5A1486E: r = &gHashRecords5FF5F0[12]; break;
    case 0xC30124D0: r = &gHashRecords5FF5F0[13]; break;
    case 0x21AF149A: r = &gHashRecords5FF5F0[14]; break;
    case 0x9E9E9C0F: r = &gHashRecords5FF5F0[15]; break;
    case 0xA5EE2DC3: r = &gHashRecords5FF5F0[16]; break;
    case 0x28FF7B14: r = &gHashRecords5FF5F0[17]; break;
    case 0x29814D00: r = &gHashRecords5FF5F0[18]; break;
    case 0x15D24E96: r = &gHashRecords5FF5F0[19]; break;
    case 0xC4E8474C: r = &gHashRecords5FF5F0[20]; break;
    case 0x615A6EC1: r = &gHashRecords5FF5F0[21]; break;
    case 0x4A1FDE47: r = &gHashRecords5FF5F0[22]; break;
    case 0x4C6B9406: r = &gHashRecords5FF5F0[23]; break;
    case 0x80395CEE: r = &gHashRecords5FF5F0[24]; break;
    case 0x89FC43B2: r = &gHashRecords5FF5F0[25]; break;
    case 0xB3F89318: r = &gHashRecords5FF5F0[26]; break;
    case 0x31D85433: r = &gHashRecords5FF5F0[27]; break;
    case 0x85468D5E: r = &gHashRecords5FF5F0[28]; break;
    case 0x35842924: r = &gHashRecords5FF5F0[29]; break;
    case 0x258BCDC8: r = &gHashRecords5FF5F0[30]; break;
    case 0xCDB5DE3E: r = &gHashRecords5FF5F0[31]; break;
    case 0x1DB0A521: r = &gHashRecords5FF5F0[32]; break;
    case 0xF8C316A7: r = &gHashRecords5FF5F0[33]; break;
    case 0x41ABD89E: r = &gHashRecords5FF5F0[34]; break;
    case 0xD66DD800: r = &gHashRecords5FF5F0[35]; break;
    case 0x9F84668C: r = &gHashRecords5FF5F0[36]; break;
    case 0x9ED6A7D7: r = &gHashRecords5FF5F0[37]; break;
    case 0x92F4ACBC: r = &gHashRecords5FF5F0[38]; break;
    case 0x38F9D6F0: r = &gHashRecords5FF5F0[39]; break;
    default: return -1;
    }
    return r->mValue;
}
