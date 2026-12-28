// Copy-constructs a range of 0x28-byte records whose link at +8 points at itself while the count at +0x20
// is non-zero. Names are guesses.
#include "types.h"

struct Pair {
    u64 a, b;
};

struct Record {
    u32 mUnk00;   // 0x00
    void* mLink;  // 0x08
    Pair mPair;   // 0x10
    u64 mCount;   // 0x20
};

void CopyRange(const Record* first, const Record* last, Record* dst)
    __asm__("_Z15CopyRangeA0CCA0PK12RecordA0CCA0S1_PS_");  // 0x7100A0CCA0

// m: the loop latch branches to the exit (b.eq) and jumps back unconditionally in the original
// 0x7100A0CCA0
void CopyRange(const Record* first, const Record* last, Record* dst) {
    if (first == last)
        return;  // hot
#pragma nounroll
    for (; first != last; ++first, ++dst) {  // warm 10
        dst->mUnk00 = first->mUnk00;  // warm 10
        dst->mCount = 0;  // warm 10
        dst->mLink = nullptr;  // warm 10
        *(unsigned __int128*)&dst->mPair = 0;  // warm 10
        dst->mLink = first->mLink;  // warm 10
        dst->mPair = first->mPair;  // warm 10
        dst->mCount = first->mCount;  // warm 10
        if (dst->mCount)  // warm 10
            dst->mLink = &dst->mLink;  // cold
    }
}
