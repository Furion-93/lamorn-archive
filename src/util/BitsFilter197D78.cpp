// Resolves a flag filter into a 256-bit set: either the filter's own bits, or the union of the bits of
// the table entries the filter's ids map to; optionally inverted and limited to the table's valid
// bits. Names are guesses.
#include "types.h"
#include "util/Bits.h"
#include "util/Opaque.h"

struct Bits256 {
    u32 mWords[8];

    void And(const Bits256& other);  // 0x7100197EF8
    void Invert();                   // 0x7100197EB0
};

struct BitsEntry {
    u32 mUnk00;
    Bits256 mBits;  // 0x04
    u8 unk24[0xA4 - 0x24];
};

struct BitsTable {
    s32 mCount;           // 0x00
    BitsEntry* mEntries;  // 0x08
    u8 mIndex[0x100];     // 0x10, entry of each id (0xFF: none)
    Bits256 mValid;       // 0x110

    Bits256 Resolve(const struct BitsFilter* f)
        __asm__("_ZN15BitsTable197D787ResolveEPK16BitsFilter197D78");  // 0x7100197D78
};

struct BitsFilter {
    enum Flags : u16 {
        kBitsAreIds = 1 << 0,
        kIsInverted = 1 << 1,
    };
    u16 mFlags;     // 0x00
    u8 unk02[0xA];
    Bits256 mBits;  // 0x0C
};

// m: orr operand order, the filter-bits copy and the zeroing are scheduled differently
// 0x7100197D78
[[gnu::cold]] Bits256 BitsTable::Resolve(const BitsFilter* f) {  // hot
    u16 flags = f->mFlags;
    const Bits256* bits = Opaque(&f->mBits);
    Bits256 r = {};
    if (flags & BitsFilter::kBitsAreIds) {
        if (mCount != 0 && mEntries) {
            for (u64 i = 1; i != 0xFF; i++) {
                if (TestBit(bits->mWords, i)) {
                    u8 idx = mIndex[i];  // warm 300
                    if (idx != 0xFF) {  // warm 300
                        const BitsEntry* e = &mEntries[idx];  // warm 300
                        r.mWords[0] |= e->mBits.mWords[0];  // warm 300
                        r.mWords[1] |= e->mBits.mWords[1];  // warm 300
                        r.mWords[2] |= e->mBits.mWords[2];  // warm 300
                        r.mWords[3] |= e->mBits.mWords[3];  // warm 300
                        r.mWords[4] |= e->mBits.mWords[4];  // warm 300
                        r.mWords[5] |= e->mBits.mWords[5];  // warm 300
                        r.mWords[6] |= e->mBits.mWords[6];  // warm 300
                        r.mWords[7] |= e->mBits.mWords[7];  // warm 300
                    }  // warm 300
                }  // warm 300
            }
        }
    } else {
        __builtin_memcpy(&r, bits, sizeof(r));  // warm 100
    }
    if (flags & BitsFilter::kIsInverted) {
        r.Invert();  // warm 50
        r.And(mValid);  // warm 50
    }
    return r;
}
