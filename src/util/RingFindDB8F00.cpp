// std::find over a ring buffer of u32 (iterator = {ring, index}). Names are guesses.
#include "types.h"

struct Ring {
    u32* mData;    // 0x00
    u64 mHead;     // 0x08
    u64 mTail;     // 0x10
    s32 mCapacity; // 0x18
    s32 mCount;    // 0x1C
};

struct RingIt {
    Ring* mRing;
    u64 mIndex;
};

RingIt RingFind(Ring* r, u64 i, Ring* endRing, u64 endIndex, const u32* value)
    __asm__("_Z14RingFindDB8F00P10RingDB8F00mS0_mPKj");  // 0x7100DB8F00

// m: register choice differs and the end path branches back to the first ret instead of its own
// 0x7100DB8F00
[[gnu::cold]] RingIt RingFind(Ring* r, u64 i, Ring* endRing, u64 endIndex, const u32* value) {
    for (; r != endRing || i != endIndex; ++i) {
        u64 cap = (s64)r->mCapacity;  // warm 1
        u64 idx = i + r->mHead;  // warm 1
        if (r->mData[idx - (idx >= cap ? cap : 0)] == *value)  // warm 1
            break;  // warm 1
    }
    return {r, i};
}
