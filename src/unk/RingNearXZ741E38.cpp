// Whether any point of a small ring buffer (eight 16-byte points inline at +0xBC, read from the head
// pointer up to the tail pointer) lies within a radius of a position on the XZ plane. Names are guesses.
#include "types.h"

struct Point741E38 {
    f32 x, y, z;
    u32 mUnk0C;
};

struct Pos741E38 {
    f32 x, y, z;
};

struct Ring741E38 {
    u8 _00[0xB8];
    s32 mCount;                 // 0xB8
    Point741E38 mPoints[8];     // 0xBC
    u8 _13C[4];
    Point741E38* mHead;         // 0x140
    Point741E38* mTail;         // 0x148
};

bool RingNearXZ741E38(const Ring741E38& ring, const Pos741E38* pos, f32 radius);  // 0x7100741E38

// m: the early "return false" ends in its own ret here; the original branches to the shared ret
// 0x7100741E38
bool RingNearXZ741E38(const Ring741E38& ring, const Pos741E38* pos, f32 radius) {
    const Ring741E38* r = &ring;
    const Point741E38* it = r->mHead;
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
