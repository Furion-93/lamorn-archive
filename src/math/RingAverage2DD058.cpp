// Average of the points in a ring buffer (from the head up to the tail, wrapping at the end of the
// storage); `fallback` when it is empty. The count comes from the iterator distance (Fn_71002DD124).
// Names are guesses.
#include "types.h"

struct Vec3 {
    f32 x, y, z;
};

struct Ring {
    s32 mCount;     // 0x00
    u8 _04[4];
    u64 mCapacity;  // 0x08
    Vec3* mData;    // 0x10
    Vec3* mHead;    // 0x18
    Vec3* mTail;    // 0x20, one past the newest
};

// nullptr marks the end
struct RingIter {
    const Ring* mRing;
    Vec3* mPos;

    RingIter(const Ring* ring, Vec3* pos) : mRing(ring), mPos(pos) {}
    RingIter(const RingIter& o) : mRing(o.mRing), mPos(o.mPos) {}

    RingIter operator+(s64 n) const {
        const Ring* r = mRing;
        s64 left = r->mData + r->mCapacity - mPos;
        Vec3* p = mPos + (n >= left ? n - (s64)r->mCapacity : n);
        return {r, p == r->mTail ? nullptr : p};
    }
    RingIter& operator++() {
        Vec3* p = mPos + 1;
        if (p == mRing->mData + mRing->mCapacity)
            p = mRing->mData;
        mPos = p == mRing->mTail ? nullptr : p;
        return *this;
    }
    bool operator!=(const RingIter& o) const { return mPos != o.mPos; }
};

s64 RingDistance(RingIter end, const RingIter& begin)
    __asm__("_Z10Init2DD124P9Obj2DD124Ph");  // 0x71002DD124

Vec3 RingAverage(const Ring* ring, const Vec3* fallback) __asm__("fn_71002DD058");

// 0x71002DD058
Vec3 RingAverage(const Ring* ring, const Vec3* fallback) {
    if (ring->mCount == 0)
        return *fallback;
    Vec3* head = ring->mHead;
    RingIter first(ring, head);
    RingIter end(ring, nullptr);
    s64 n = RingDistance(end, first);
    RingIter begin(ring, head);
    Vec3 sum = *begin.mPos;
    for (RingIter it = begin + 1; it != end; ++it) {
        sum.x = sum.x + it.mPos->x;
        sum.y = sum.y + it.mPos->y;
        sum.z = sum.z + it.mPos->z;
    }
    f32 inv = 1.0f / (f32)n;
    return {inv * sum.x, inv * sum.y, inv * sum.z};
}
