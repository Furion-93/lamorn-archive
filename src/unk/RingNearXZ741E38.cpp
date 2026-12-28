// Whether any point of a small ring buffer (eight 16-byte points inline at +0xBC, read from the head
// pointer up to the tail pointer) lies within a radius of a position on the XZ plane. Names are guesses.
#include "types.h"

struct Point {
    f32 x, y, z;
    u32 mUnk0C;
};

struct Pos {
    f32 x, y, z;
};

struct Ring {
    u8 _00[0xB8];
    s32 mCount;        // 0xB8
    Point mPoints[8];  // 0xBC
    u8 _13C[4];
    Point* mHead;      // 0x140
    Point* mTail;      // 0x148
};

bool RingNearXZ(const Ring& ring, const Pos* pos, f32 radius)
    __asm__("_Z16RingNearXZ741E38RK10Ring741E38PK9Pos741E38f");  // 0x7100741E38

// m: the early "return false" ends in its own ret here; the original branches to the shared ret
// 0x7100741E38
bool RingNearXZ(const Ring& ring, const Pos* pos, f32 radius) {
    const Ring* r = &ring;
    const Point* it = r->mHead;
    if (!r->mCount || !it)
        return false;
    f32 r2 = radius * radius;
    do {
        f32 dx = it->x - pos->x;
        f32 dz = it->z - pos->z;
        if (dx * dx + dz * dz < r2)
            return true;
        ++it;
        if (it == &r->mPoints[8])
            it = r->mPoints;
        asm("" : "+r"(it));
    } while (it != r->mTail);
    return false;
}
