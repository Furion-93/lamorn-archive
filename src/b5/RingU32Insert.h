#pragma once
// Ring buffer insert shared by RingU32InsertB/C (src/b5/RingU32Insert.cpp). Names are guesses.
#include "math/MinMax.h"
#include "types.h"

// same layout as in util/RingU32Reserve.cpp
struct RingU32 {
    u32* mData;     // 0x00
    u64 mHead;      // 0x08
    u64 mTail;      // 0x10
    s32 mCapacity;  // 0x18
    s32 mCount;     // 0x1C
};

void RingU32ReserveB(RingU32* ring, u64 capacity);
void RingU32ReserveC(RingU32* ring, u64 capacity);

namespace b5 {

[[gnu::always_inline]] inline u64 Wrap(const RingU32* r, u64 i) {
    u64 cap = (s64)r->mCapacity;
    u64 idx = i + r->mHead;
    return idx - (idx >= cap ? cap : 0);
}

[[gnu::always_inline]] inline s64 WrapSigned(const RingU32* r, s64 i) {
    s64 cap = r->mCapacity;
    s64 idx = i + (s64)r->mHead;
    return idx + (idx < 0 ? cap : -(idx >= cap ? cap : 0));
}

template <void (*Reserve)(RingU32*, u64)>
inline void RingInsert(RingU32* ring, s64 pos, u64 n, const u32* value) {
    u64 need = (s64)ring->mCount + n;
    if (need >= (u64)ring->mCapacity) {
        if (need <= 4)  // warm
            need = 4;  // warm
        if (need > (u64)ring->mCapacity) {  // warm
            s32 doubled = ring->mCapacity * 2;  // warm
            u64 cap = (u32)LargerOf(doubled, 4);  // warm
            while (cap < need)  // warm
                cap <<= 1;  // warm
            Reserve(ring, cap);  // warm
        }
    }
    if (pos == 0) {
        u64 cap = (s64)ring->mCapacity;
        u64 head = cap - n + ring->mHead;
        ring->mHead = head - (head >= cap ? cap : 0);
#pragma nounroll
        for (u64 i = 0; i != n; ++i)
            ring->mData[Wrap(ring, i)] = *value;
        ring->mCount += n;
        return;
    }
    if (pos == ring->mCount) {
#pragma nounroll
        for (u64 i = 0; i != n; ++i) {
            u64 cap = (s64)ring->mCapacity;
            u64 idx = i + ring->mTail;
            ring->mData[idx - (idx >= cap ? cap : 0)] = *value;
        }
    } else if (pos < ring->mCount / 2) {
#pragma nounroll
        for (s64 i = 0; i < pos; ++i)
            ring->mData[WrapSigned(ring, i - (s64)n)] = ring->mData[Wrap(ring, i)];
        s64 at = pos - 1;
#pragma nounroll
        for (u64 k = n; k != 0; --k, ++at)
            ring->mData[WrapSigned(ring, at)] = *value;
        u64 cap = (s64)ring->mCapacity;
        u64 head = cap - n + ring->mHead;
        ring->mHead = head - (head >= cap ? cap : 0);
        ring->mCount += n;
        return;
    } else {
#pragma nounroll
        for (s64 i = ring->mCount - 1; i >= pos; --i)
            ring->mData[Wrap(ring, i + n)] = ring->mData[Wrap(ring, i)];
#pragma nounroll
        for (u64 k = n; k != 0; --k, ++pos)
            ring->mData[Wrap(ring, pos)] = *value;
    }
    u64 cap = (s64)ring->mCapacity;
    u64 tail = ring->mTail + n;
    ring->mTail = tail - (tail >= cap ? cap : 0);
    ring->mCount += n;
}

}  // namespace b5
