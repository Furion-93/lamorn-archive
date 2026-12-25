// Copy-constructs a range of 0x28-byte records whose link at +8 points at itself while the count at +0x20
// is non-zero. Names are guesses.
#include "types.h"

struct PairA0CCA0 {
    u64 a, b;
};

struct RecordA0CCA0 {
    u32 mUnk00;        // 0x00
    void* mLink;       // 0x08
    PairA0CCA0 mPair;  // 0x10
    u64 mCount;        // 0x20
};

void CopyRangeA0CCA0(const RecordA0CCA0* first, const RecordA0CCA0* last, RecordA0CCA0* dst);  // 0x7100A0CCA0

// m: the loop latch branches to the exit (b.eq) and jumps back unconditionally in the original
// 0x7100A0CCA0
void CopyRangeA0CCA0(const RecordA0CCA0* first, const RecordA0CCA0* last, RecordA0CCA0* dst) {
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
