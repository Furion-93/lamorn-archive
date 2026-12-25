// std::find over a ring buffer of u32 (iterator = {ring, index}). Names are guesses.
#include "types.h"

struct RingDB8F00 {
    u32* mData;    // 0x00
    u64 mHead;     // 0x08
    u64 mTail;     // 0x10
    s32 mCapacity; // 0x18
    s32 mCount;    // 0x1C
};

struct RingItDB8F00 {
    RingDB8F00* mRing;
    u64 mIndex;
};

RingItDB8F00 RingFindDB8F00(RingDB8F00* r, u64 i, RingDB8F00* endRing, u64 endIndex, const u32* value);  // 0x7100DB8F00

// m: register choice differs and the end path branches back to the first ret instead of its own
// 0x7100DB8F00
[[gnu::cold]] RingItDB8F00 RingFindDB8F00(RingDB8F00* r, u64 i, RingDB8F00* endRing, u64 endIndex, const u32* value) {
    for (; r != endRing || i != endIndex; ++i) {
        u64 cap = (s64)r->mCapacity;  // warm 1
        u64 idx = i + r->mHead;  // warm 1
        if (r->mData[idx - (idx >= cap ? cap : 0)] == *value)  // warm 1
            break;  // warm 1
    }
    return {r, i};
}
