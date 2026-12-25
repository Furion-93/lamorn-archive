// Average of the points in a ring buffer (from the head up to the tail, wrapping at the end of the
// storage); `fallback` when it is empty. The count comes from the iterator distance (Fn_71002DD124).
// Names are guesses.
#include "types.h"

struct Vec3_2DD058 {
    f32 x, y, z;
};

struct Ring2DD058 {
    s32 mCount;            // 0x00
    u8 _04[4];
    u64 mCapacity;         // 0x08
    Vec3_2DD058* mData;    // 0x10
    Vec3_2DD058* mHead;    // 0x18
    Vec3_2DD058* mTail;    // 0x20, one past the newest
};

// nullptr marks the end
struct RingIter2DD058 {
    const Ring2DD058* mRing;
    Vec3_2DD058* mPos;

    RingIter2DD058(const Ring2DD058* ring, Vec3_2DD058* pos) : mRing(ring), mPos(pos) {}
    RingIter2DD058(const RingIter2DD058& o) : mRing(o.mRing), mPos(o.mPos) {}

    RingIter2DD058 operator+(s64 n) const {
        const Ring2DD058* r = mRing;
        s64 left = r->mData + r->mCapacity - mPos;
        Vec3_2DD058* p = mPos + (n >= left ? n - (s64)r->mCapacity : n);
        return {r, p == r->mTail ? nullptr : p};
    }
    RingIter2DD058& operator++() {
        Vec3_2DD058* p = mPos + 1;
        if (p == mRing->mData + mRing->mCapacity)
            p = mRing->mData;
        mPos = p == mRing->mTail ? nullptr : p;
        return *this;
    }
    bool operator!=(const RingIter2DD058& o) const { return mPos != o.mPos; }
};

s64 RingDistance2DD058(RingIter2DD058 end, const RingIter2DD058& begin)
    __asm__("_Z10Init2DD124P9Obj2DD124Ph");  // 0x71002DD124

Vec3_2DD058 RingAverage2DD058(const Ring2DD058* ring, const Vec3_2DD058* fallback) __asm__("fn_71002DD058");

// 0x71002DD058
Vec3_2DD058 RingAverage2DD058(const Ring2DD058* ring, const Vec3_2DD058* fallback) {
    if (ring->mCount == 0)
        return *fallback;
    Vec3_2DD058* head = ring->mHead;
    RingIter2DD058 first(ring, head);
    RingIter2DD058 end(ring, nullptr);
    s64 n = RingDistance2DD058(end, first);
    RingIter2DD058 begin(ring, head);
    Vec3_2DD058 sum = *begin.mPos;
    for (RingIter2DD058 it = begin + 1; it != end; ++it) {
        sum.x = sum.x + it.mPos->x;
        sum.y = sum.y + it.mPos->y;
        sum.z = sum.z + it.mPos->z;
    }
    f32 inv = 1.0f / (f32)n;
    return {inv * sum.x, inv * sum.y, inv * sum.z};
}
