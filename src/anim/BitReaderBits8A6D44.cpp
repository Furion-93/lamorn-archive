// Reads n bits from a bit reader (BitReader::Read written out for the markers). Names are guesses.
#include "anim/BitReader.h"

u32 ReadBits(BitReader* r, s32 n) __asm__("_Z14ReadBits8A6D44P9BitReaderi");  // 0x71008A6D44

// m: the original spills only inside the refill block and stores mBits before mCount
// 0x71008A6D44
u32 ReadBits(BitReader* r, s32 n) {  // hot 100000
    s32 count = r->mCount;
    u64 value = r->mBits;
    u64 rest;
    s32 shift;
    if (count < n) {
        u32 pos = r->mPos;         // warm 300
        if (r->mSize < pos + 8) {  // warm 300
            BitReaderRefill(r);    // warm 1
            count = r->mCount;     // warm 1
            pos = r->mPos;         // warm 1
        }
        u64 word = *(u64*)(r->mData + pos);  // warm 300
        r->mPos = pos + 8;                   // warm 300
        value = word << count | value;       // warm 300
        rest = word;                         // warm 300
        shift = n - count;                   // warm 300
        count += 64;                         // warm 300
    } else {
        rest = value;
        shift = n;
    }
    r->mBits = rest >> shift;
    r->mCount = count - n;
    return (u32)(value & ~(~0ull << n));
}
