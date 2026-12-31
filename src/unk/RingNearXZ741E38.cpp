// Whether any point of a small ring buffer (eight 16-byte points inline at +0xBC, read from the head
// pointer up to the tail pointer) lies within a radius of a position on the XZ plane. Names are guesses.
#include "math/Types.h"
#include "util/Ring.h"

struct Point {
    f32 x, y, z;
    u32 mUnk0C;
};

struct Ring {
    u8 _00[0xB8];
    InlineRing<Point, 8> mPoints;  // 0xB8
};

bool RingNearXZ(const Ring& ring, const Vec3* pos, f32 radius)
    __asm__("_Z16RingNearXZ741E38RK10Ring741E38PK9Pos741E38f");  // 0x7100741E38

// 0x7100741E38
[[gnu::cold]] bool RingNearXZ(const Ring& ring, const Vec3* pos, f32 radius) {
    const InlineRing<Point, 8>* r = &ring.mPoints;
    const Point* it = r->mHead;
    if (!r->mCount || !it)
        return false;
    f32 r2 = radius * radius;  // count 500
    do {
        f32 dx = it->x - pos->x;
        f32 dz = it->z - pos->z;
        if (dx * dx + dz * dz < r2)
            return true;
        ++it;
        if (it == &r->mItems[8])
            it = r->mItems;
        asm("" : "+r"(it));
    } while (it != r->mTail);
    return false;
}
