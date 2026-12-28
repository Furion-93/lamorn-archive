// Rewrites a list of up to 29 records for the next function: the kind of each becomes a number from a table, and a mask
// gets a bit for each record. The numbers fit the formats of NVN (1: one byte), so these are probably the attributes of
// vertices with their places. Names are guesses.
#include "types.h"

typedef u64 u64a4 __attribute__((aligned(4)));

// one input record (28 bytes)
struct SrcEntry {
    u64a4 mValue;  // 0x00
    u32 mUnk08;    // 0x08
    s32 mKind;     // 0x0C, index into g_71013C2588
    u32 mBit;      // 0x10, bit of the mask
    u32 mUnk14;    // 0x14, not copied
    u32 mUnk18;    // 0x18
};
SIZE_ASSERT(SrcEntry, 0x1C);

// the record handed on to Fn_710010F924 (28 bytes)
struct Entry {
    u32 mBit;      // 0x00
    u8 mFlag;      // 0x04
    u64a4 mValue;  // 0x08
    u32 mUnk10;    // 0x10
    u32 mMapped;   // 0x14
    u32 mUnk18;    // 0x18
};
SIZE_ASSERT(Entry, 0x1C);

u32 Fn_710010F924(void* self, u64 mask, Entry* entries, u32 count) __asm__("Fn_710010F924");

// kind -> format code; the compiler turns this into the table at 0x71013C2588
static inline u32 MapKind(s32 kind) {
    switch (kind) {
    case 0: return 0x01;
    case 1: return 0x03;
    case 2: return 0x02;
    case 3: return 0x04;
    case 4: return 0x06;
    case 5: return 0x08;
    case 6: return 0x07;
    case 7: return 0x09;
    case 8: return 0x05;
    case 9: return 0x0D;
    case 10: return 0x0F;
    case 11: return 0x0E;
    case 12: return 0x10;
    case 13: return 0x0B;
    case 14: return 0x0C;
    case 15: return 0x0A;
    case 16: return 0x12;
    case 17: return 0x14;
    case 18: return 0x13;
    case 19: return 0x15;
    case 20: return 0x11;
    case 21: return 0x25;
    case 22: return 0x27;
    case 23: return 0x26;
    case 24: return 0x28;
    case 25: return 0x3D;
    case 26: return 0x3E;
    case 27: return 0x17;
    case 28: return 0x18;
    case 29: return 0x16;
    case 30: return 0x2A;
    case 31: return 0x2C;
    case 32: return 0x2B;
    case 33: return 0x2D;
    case 34: return 0x29;
    case 35: return 0x23;
    case 36: return 0x24;
    case 37: return 0x22;
    case 38: return 0x2F;
    case 39: return 0x30;
    case 40: return 0x2E;
    default: return 0x9D;
    }
}

u32 BuildEntries(void* self, const SrcEntry* src, u32 count)
    __asm__("_Z18BuildEntries10F870PvPK14SrcEntry10F870j");  // 0x710010F870

// 0x710010F870
[[gnu::cold]] u32 BuildEntries(void* self, const SrcEntry* src, u32 count) {
    Entry entries[29];
    u32 mask = 0;
    u64 bits = 0;
    for (u32 i = 0; i < count; i++) {
        const SrcEntry& s = src[i];
        Entry& e = entries[i];
        e.mFlag = 0;
        e.mValue = s.mValue;
        e.mBit = s.mBit;
        e.mUnk10 = s.mUnk08;
        e.mMapped = MapKind(s.mKind);
        e.mUnk18 = s.mUnk18;
        bits = mask | (1ull << s.mBit);
        mask = bits;
    }
    return Fn_710010F924(self, bits, entries, count);
}
